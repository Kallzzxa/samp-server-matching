// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), main & callbacks (0x00491da0..0x00492d9d)
#include "main.h"
#include "plugins.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

FILE *pLogFile = NULL;
HANDLE hConsoleExecuteEvent = NULL;
CNetGame *pNetGame = NULL;
CConsole *pConsole = NULL;
CPlugins *pPlugins = NULL;
CArtwork *pArtwork = NULL;

bool bQuitApp = false;
int iUpdateTick = 0;
bool bLogQueries = false;
int iMaxNPC = 0;
int iMinConnectionTime = 0;
int iDbLogging = 0;
int iDbLogQueries = 0;
bool bUseArtwork = false;
int iTimeStart = 0;
int iCurrentTime = 0;
DWORD dwLastNetUpdate = 0;
int iCookieLogging = 0;

WORD wRconUser = 0xFFFF;
BOOL bOutputDebug = FALSE;

int iOnFootRate = 30;
int iInCarRate = 30;
int iWeaponRate = 30;
float fStreamDistance = 200.0f;
int iStreamRate = 1000;
int iSleepTime = 5;
int bChatLogging = 1;
int iMessageHoleLimit = 3000;
int iMessagesLimit = 500;
int iAcksLimit = 3000;
int iPlayerTimeout = 10000;
int iLagCompMode = 1;
int iMTU = 576;
int iConnSeedTime = 300000;
int iConnCookies = 1;

extern DWORD GetTickCountMS(); // 0x0044e910
extern LONG WINAPI ServerExceptionHandler(EXCEPTION_POINTERS *pExceptionInfo); // 0x00468200

// 0x00491da0
BOOL WINAPI CtrlHandler(DWORD fdwCtrlType)
{
    switch (fdwCtrlType) {
    case CTRL_C_EVENT:
    case CTRL_BREAK_EVENT:
    case CTRL_CLOSE_EVENT:
    case CTRL_LOGOFF_EVENT:
    case CTRL_SHUTDOWN_EVENT:
        bQuitApp = true;
        return TRUE;
    default:
        return FALSE;
    }
}

// 0x00491e50
void ServerMaxPlayersChanged()
{
    int maxplayers = pConsole->GetIntVariable("maxplayers");
    if (maxplayers < 0) {
        pConsole->SetIntVariable("maxplayers", 0);
    }
    if (maxplayers > 1000) {
        pConsole->SetIntVariable("maxplayers", 1000);
    }

    if (pNetGame) {
        if (pConsole->GetIntVariable("maxplayers") > 1000) {
            pConsole->SetIntVariable("maxplayers", 1000);
        }
        RakServerInterface *pRak = pNetGame->m_pRak;
        pRak->SetAllowedPlayers((unsigned short)pConsole->GetIntVariable("maxplayers"));
    }
}

// 0x00491ef0
void ServerStreamRateChanged()
{
    int rate = pConsole->GetIntVariable("stream_rate");
    if (rate < 500) {
        pConsole->SetIntVariable("stream_rate", 500);
    }
    if (rate > 5000) {
        pConsole->SetIntVariable("stream_rate", 5000);
    }
}

// 0x00491f40
void ServerStreamDistanceChanged()
{
    float dist = pConsole->GetFloatVariable("stream_distance");
    if (dist < 50.0f) {
        pConsole->SetFloatVariable("stream_distance", 50.0f);
    }
    if (dist > 400.0f) {
        pConsole->SetFloatVariable("stream_distance", 400.0f);
    }
}

// 0x00492300
void ServerPasswordChanged()
{
    if (!pNetGame) {
        return;
    }

    char *szPass = pConsole->GetStringVariable("password");

    if (szPass && szPass[0] != '\0' && szPass[0] != '0') {
        logprintf("Setting server password to: \"%s\"", szPass);
        pNetGame->m_pRak->SetPassword(szPass);
    } else {
        logprintf("Server password has been removed.");
        pConsole->SetStringVariable("password", "");
        pNetGame->m_pRak->SetPassword(NULL);
    }
}

// 0x00492270
DWORD WINAPI ConsoleInputThread(LPVOID lpThreadParameter)
{
    // Orig is a single loop (jbe back to the ReadConsoleA call)
    // with dwRead below buf in the frame, so buf is declared
    // first and the short-read retry is a continue.
    char buf[512];
    DWORD dwRead;
    for (;;) {
        ReadConsoleA(GetStdHandle(STD_INPUT_HANDLE), buf, 255,
                     (DWORD *)&dwRead, NULL);
        if (dwRead <= 2)
            continue;

        buf[dwRead - 2] = '\0';
        WaitForSingleObject(hConsoleExecuteEvent, INFINITE);
        flogprintf("Console input: %s", buf);
        pConsole->Execute(buf);
        SetEvent(hConsoleExecuteEvent);
    }
}

// 0x00492420
int main(int argc, char **argv, char **envp)
{
    bool bAnnounce = true;
    int iMaxPlayers = 50;
    int iPort = 8192;
    bool bLanMode = false;
    bool bQuery;
    bool bRcon;
    bool bTimestamp;
    bool bMyriad;
    // Orig init order: timestamp, myriad, query, rcon
    // (slots stay query/rcon/timestamp/myriad).
    bTimestamp = true;
    bMyriad = false;
    bQuery = true;
    bRcon = true;

    LoadLogFile();
    logprintf("");
    logprintf("SA-MP Dedicated Server");
    logprintf("----------------------");
    logprintf("v0.3.DL-R1, (C)2005-2018 SA-MP Team\n");

    srand((unsigned int)time(NULL));
    iTimeStart = rand();
    iCurrentTime = rand();
    dwLastNetUpdate = GetTickCountMS();

    pConsole = new CConsole();

    pConsole->AddVariable("announce", CON_VARTYPE_BOOL, 0, &bAnnounce);
    pConsole->AddVariable("maxplayers", CON_VARTYPE_INT, 0, &iMaxPlayers, ServerMaxPlayersChanged);
    pConsole->AddVariable("mtu", CON_VARTYPE_INT, 0, &iMTU);
    pConsole->AddVariable("port", CON_VARTYPE_INT, 0, &iPort);
    pConsole->AddVariable("lanmode", CON_VARTYPE_BOOL, 0, &bLanMode);
    pConsole->AddVariable("query", CON_VARTYPE_BOOL, 0, &bQuery);
    pConsole->AddVariable("rcon", CON_VARTYPE_BOOL, 0, &bRcon);
    pConsole->AddVariable("logqueries", CON_VARTYPE_BOOL, 0, &bLogQueries);
    pConsole->AddVariable("stream_rate", CON_VARTYPE_INT, 0, &iStreamRate, ServerStreamRateChanged);
    pConsole->AddVariable("stream_distance", CON_VARTYPE_FLOAT, 0, &fStreamDistance, ServerStreamDistanceChanged);
    pConsole->AddVariable("sleep", CON_VARTYPE_INT, 0, &iSleepTime);
    pConsole->AddVariable("maxnpc", CON_VARTYPE_INT, 0, &iMaxNPC);
    pConsole->AddVariable("onfoot_rate", CON_VARTYPE_INT, 0, &iOnFootRate);
    pConsole->AddVariable("incar_rate", CON_VARTYPE_INT, 0, &iInCarRate);
    pConsole->AddVariable("weapon_rate", CON_VARTYPE_INT, 0, &iWeaponRate);
    pConsole->AddVariable("chatlogging", CON_VARTYPE_INT, 0, &bChatLogging);
    pConsole->AddVariable("timestamp", CON_VARTYPE_BOOL, 0, &bTimestamp);
    pConsole->AddStringVariable("bind", 0, NULL);
    pConsole->AddStringVariable("password", 0, NULL, ServerPasswordChanged);
    pConsole->AddStringVariable("hostname", 0, "SA-MP Server");
    pConsole->AddStringVariable("language", 0, NULL);
    pConsole->AddStringVariable("mapname", CON_VARFLAG_RULE, "San Andreas");
    pConsole->AddStringVariable("weburl", CON_VARFLAG_RULE, "www.sa-mp.com");
    pConsole->AddStringVariable("rcon_password", 0, "changeme");
    pConsole->AddStringVariable("gravity", 0, "0.008");
    pConsole->AddStringVariable("weather", CON_VARFLAG_RULE, "10");
    pConsole->AddStringVariable("gamemodetext", 0, "Unknown");
    pConsole->AddStringVariable("filterscripts", 0, "");
    pConsole->AddStringVariable("plugins", 0, "");
    pConsole->AddStringVariable("nosign", 0, ""); // check 0x4bb9ac string
    pConsole->AddStringVariable("logtimeformat", 0, "[%H:%M:%S]");
    pConsole->AddVariable("messageholelimit", CON_VARTYPE_INT, 0, &iMessageHoleLimit);
    pConsole->AddVariable("messageslimit", CON_VARTYPE_INT, 0, &iMessagesLimit);
    pConsole->AddVariable("ackslimit", CON_VARTYPE_INT, 0, &iAcksLimit);
    pConsole->AddVariable("playertimeout", CON_VARTYPE_INT, 0, &iPlayerTimeout);
    pConsole->AddVariable("minconnectiontime", CON_VARTYPE_INT, 0, &iMinConnectionTime);
    pConsole->AddVariable("myriad", CON_VARTYPE_BOOL, 0, &bMyriad);
    pConsole->AddVariable("lagcompmode", CON_VARTYPE_INT, 0, &iLagCompMode);
    pConsole->AddVariable("connseedtime", CON_VARTYPE_INT, 0, &iConnSeedTime);
    pConsole->AddVariable("db_logging", CON_VARTYPE_INT, 0, &iDbLogging);
    pConsole->AddVariable("db_log_queries", CON_VARTYPE_INT, 0, &iDbLogQueries);
    pConsole->AddVariable("conncookies", CON_VARTYPE_INT, 0, &iConnCookies);
    pConsole->AddVariable("cookielogging", CON_VARTYPE_INT, 0, &iCookieLogging);
    pConsole->AddVariable("useartwork", CON_VARTYPE_BOOL, 0, &bUseArtwork);
    pConsole->AddStringVariable("artpath", 0, "models");

    char szTemp[64];
    for (int i = 0; i != 16; i++) {
        sprintf(szTemp, "gamemode%d", i);
        pConsole->AddStringVariable(szTemp, 0, "");
    }

    pConsole->Execute("exec server");

    if (strcmp(pConsole->GetStringVariable("rcon_password"), "changeme") == 0) {
        logprintf("Error: Your password must be changed from the default password, please change it.");
        return 0;
    }

    pConsole->SetVariableFlags("maxplayers", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("mtu", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("bind", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("port", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("rcon_bind", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("rcon_port", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("filterscripts", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("plugins", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("nosign", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("onfoot_rate", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("incar_rate", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("weapon_rate", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("logtimeformat", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("lagcompmode", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("useartwork", CON_VARFLAG_READONLY);
    pConsole->SetVariableFlags("artpath", CON_VARFLAG_READONLY);

    if (pConsole->GetIntVariable("lagcompmode") > 0) {
        pConsole->AddStringVariable("lagcomp", CON_VARFLAG_READONLY | CON_VARFLAG_RULE, "On");
    } else {
        pConsole->AddStringVariable("lagcomp", CON_VARFLAG_READONLY | CON_VARFLAG_RULE, "Off");
    }

    if (bUseArtwork) {
        pConsole->AddStringVariable("artwork", CON_VARFLAG_READONLY | CON_VARFLAG_RULE, "Yes");
    } else {
        pConsole->AddStringVariable("artwork", CON_VARFLAG_READONLY | CON_VARFLAG_RULE, "No");
    }

    pConsole->AddStringVariable("version", CON_VARFLAG_READONLY | CON_VARFLAG_RULE, "0.3.DL-R1");

    SetConsoleCtrlHandler(CtrlHandler, TRUE);
    hConsoleExecuteEvent = CreateEventA(NULL, TRUE, FALSE, NULL);
    DWORD dwThreadId;
    HANDLE hConsoleInputThread = CreateThread(NULL, 0, ConsoleInputThread, NULL, 0, &dwThreadId);
    SetUnhandledExceptionFilter(ServerExceptionHandler);
    timeBeginPeriod(1);

    pPlugins = new CPlugins();
    pPlugins->LoadPlugins("plugins");

    if (bUseArtwork) {
        pArtwork = new CArtwork(pConsole->GetStringVariable("artpath"));
        pArtwork->LoadArtConfig("artconfig.txt");
    }

    pNetGame = new CNetGame();
    pNetGame->Init(TRUE);

    char *szRconBind = pConsole->GetStringVariable("rcon_bind");
    if (!szRconBind || !szRconBind[0]) {
        pConsole->GetStringVariable("bind");
    }

    while (!bQuitApp) {
        pNetGame->Process();

        if (iUpdateTick == 1) {
            pNetGame->LoadBanList();
            iUpdateTick = 0;
        }

        SetEvent(hConsoleExecuteEvent);
        WaitForSingleObject(hConsoleExecuteEvent, INFINITE);

        DWORD now = GetTickCountMS();
        if ((int)(now - dwLastNetUpdate) > iConnSeedTime) {
            iCurrentTime = rand();
            dwLastNetUpdate = GetTickCountMS();
        }

        Sleep(iSleepTime);
    }

    delete pNetGame;
    delete pPlugins;

    TerminateThread(hConsoleInputThread, 0);
    CloseHandle(hConsoleExecuteEvent);

    delete pConsole;
    fclose(pLogFile);

    return 0;
}
