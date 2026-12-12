// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), console commands (0x0048fbc0..0x00490295)
#include "main.h"
#include "concmds.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern void con_exec();
extern void con_varlist();
extern void con_cmdlist();

// 0x0048fbc0
void con_exit()
{
    bQuitApp = true;
}

// 0x0048fbd0
void con_echo()
{
    char *szText = strtok(NULL, "");
    if (szText) {
        logprintf("%s", szText);
    } else {
        logprintf("");
    }
}

// 0x0048fc00
void con_kick()
{
    char *szArg = strtok(NULL, "");
    if (!szArg) {
        return;
    }

    CPlayerPool *pPlayerPool = pNetGame->m_pPlayerPool;
    WORD wPlayerId = (WORD)atoi(szArg);
    if (wPlayerId < 1000 && pPlayerPool->m_bPlayerSlotState[wPlayerId]) {
        unsigned char player_id[8] = {0};
        void **vtable = *(void ***)pNetGame->m_pRak;
        typedef void (__fastcall *GetPlayerIDFromIndexFn)(void *, void *, void *, int);
        ((GetPlayerIDFromIndexFn)vtable[0xe8 / 4])(pNetGame->m_pRak, 0, player_id, (int)wPlayerId);

        struct in_addr in;
        in.S_un.S_addr = *(unsigned long *)player_id;
        logprintf("%s <#%d - %s> has been kicked.", pPlayerPool->m_szPlayerName[wPlayerId], (int)wPlayerId, inet_ntoa(in));
        pNetGame->KickPlayer(wPlayerId);
    }
}

// 0x0048fca0
void con_ban()
{
    char *szArg = strtok(NULL, " ");
    if (!szArg) {
        return;
    }

    CPlayerPool *pPlayerPool = pNetGame->m_pPlayerPool;
    WORD wPlayerId = (WORD)atoi(szArg);
    if (wPlayerId < 1000 && pPlayerPool->m_bPlayerSlotState[wPlayerId]) {
        unsigned char player_id[8] = {0};
        void **vtable = *(void ***)pNetGame->m_pRak;
        typedef void (__fastcall *GetPlayerIDFromIndexFn)(void *, void *, void *, int);
        ((GetPlayerIDFromIndexFn)vtable[0xe8 / 4])(pNetGame->m_pRak, 0, player_id, (int)wPlayerId);

        struct in_addr in;
        in.S_un.S_addr = *(unsigned long *)player_id;
        logprintf("%s <#%d - %s> has been banned.", pPlayerPool->m_szPlayerName[wPlayerId], (int)wPlayerId, inet_ntoa(in));
        pNetGame->AddBan(pPlayerPool->m_szPlayerName[wPlayerId], inet_ntoa(in), "CONSOLE BAN");
        pNetGame->KickPlayer(wPlayerId);
    }
}

// 0x0048fd60
bool IsValidIP(char *szIP)
{
    char szIPCopy[16];
    memcpy(szIPCopy, szIP, sizeof(szIPCopy));

    int iParts = 0;
    char *szToken = strtok(szIP, ".");
    while (szToken) {
        iParts++;
        if (szToken != "*") {
            if (atoi(szToken) < 0 || atoi(szToken) > 255) {
                return false;
            }
        }
        szToken = strtok(NULL, ".");
    }

    if (iParts == 4) {
        memcpy(szIP, szIPCopy, sizeof(szIPCopy));
        return true;
    }
    return false;
}

// 0x0048fe10
void con_banip()
{
    char *szIP = strtok(NULL, " ");
    if (szIP && IsValidIP(szIP)) {
        logprintf("IP %s has been banned.", szIP);
        pNetGame->AddBan("NONE", szIP, "IP BAN");
    }
}

// 0x0048fe60
void con_unbanip()
{
    char *szIP = strtok(NULL, " ");
    if (szIP && IsValidIP(szIP)) {
        pNetGame->RemoveBan(szIP);
    }
}

// 0x0048fea0
void con_gmx()
{
    char *szNext = pNetGame->GetNextScriptFile();
    if (szNext && pNetGame->SetNextScriptFile(szNext)) {
        iUpdateTick = 1;
    }
}

// 0x0048fed0
void con_changemode()
{
    char *szMode = strtok(NULL, "");
    if (szMode && pNetGame->SetNextScriptFile(szMode)) {
        iUpdateTick = 1;
    }
}

// 0x0048ff00
void con_say()
{
    char *szText = strtok(NULL, "");
    if (szText) {
        char szMsg[256];
        sprintf(szMsg, "* Admin: %.230s", szText);
        pNetGame->SendClientMessageToAll(0x2587CEAA, szMsg);
    }
}

// 0x0048ff50
void con_reloadbans()
{
    pNetGame->LoadBanList();
}

// 0x0048ff60
void con_reloadlog()
{
    LoadLogFile();
}

// 0x0048ff70
void con_players()
{
    void *pRak = pNetGame->m_pRak;
    void **vtable = *(void ***)pRak;
    typedef WORD (__fastcall *GetConnectedPlayersFn)(void *, void *);
    typedef void (__fastcall *GetPlayerIDFromIndexFn)(void *, void *, void *, int);
    typedef int (__fastcall *GetLastPingFn)(void *, void *, DWORD, WORD);

    if (((GetConnectedPlayersFn)vtable[0x3c / 4])(pRak, 0) == 0) {
        return;
    }

    CPlayerPool *pPlayerPool = pNetGame->m_pPlayerPool;
    logprintf("ID\tName\tPing\tIP");

    for (int i = 0; i < 1000; i++) {
        if (pPlayerPool->m_bPlayerSlotState[i] == 1) {
            unsigned char player_id[8] = {0};
            ((GetPlayerIDFromIndexFn)vtable[0xe8 / 4])(pRak, 0, player_id, i);
            struct in_addr in;
            in.S_un.S_addr = *(unsigned long *)player_id;
            int ping = ((GetLastPingFn)vtable[0x4c / 4])(pRak, 0, *(DWORD *)player_id, *(WORD *)(player_id + 4));
            logprintf("%d\t%s\t%d\t%s", i, pPlayerPool->m_szPlayerName[i], ping, inet_ntoa(in));
        }
    }
}

// 0x00490020
void con_gravity()
{
    char *szArg = strtok(NULL, " ");
    if (szArg) {
        pNetGame->SetGravity((float)atof(szArg));
    }
}

// 0x00490050
void con_weather()
{
    char *szArg = strtok(NULL, " ");
    if (szArg) {
        pNetGame->SetWeather(atoi(szArg));
    }
}

// 0x00490080
void con_loadfs()
{
    WORD wOldRcon = wRconUser;
    wRconUser = 0xFFFF;
    char *szName = strtok(NULL, "");
    if (szName) {
        bool ok = pNetGame->m_pFilterScripts->LoadFilterScript(szName);
        if (!ok) {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' load failed.", szName);
        } else {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' loaded.", szName);
        }
    }
}

// 0x004900f0
void con_reloadfs()
{
    WORD wOldRcon = wRconUser;
    wRconUser = 0xFFFF;
    char *szName = strtok(NULL, "");
    if (szName) {
        bool unloaded = pNetGame->m_pFilterScripts->UnloadFilterScript(szName);
        if (unloaded) {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' unloaded.", szName);
        } else {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' unload failed.", szName);
        }

        wRconUser = 0xFFFF;
        bool loaded = pNetGame->m_pFilterScripts->LoadFilterScript(szName);
        if (!loaded) {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' load failed'.", szName);
        } else {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' loaded.", szName);
        }
    }
}

// 0x00490190
void con_unloadfs()
{
    WORD wOldRcon = wRconUser;
    wRconUser = 0xFFFF;
    char *szName = strtok(NULL, "");
    if (szName) {
        bool unloaded = pNetGame->m_pFilterScripts->UnloadFilterScript(szName);
        if (unloaded) {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' unloaded.", szName);
        } else {
            wRconUser = wOldRcon;
            logprintf("  Filterscript '%s.amx' unload failed.", szName);
        }
    }
}

// 0x00490200
void con_cmdlist()
{
    logprintf("Console Commands:");
    ConsoleCommand_s *pCmd = ConsoleCommands;
    for (int i = 0; i < 20; i++, pCmd++) {
        logprintf(
            "  %s%s",
            pCmd->szCmd,
            (pCmd->dwFlags & CON_VARFLAG_DEBUG) ? " (DEBUG)" : ""
        );
    }
    logprintf("");
}

// 0x00490260
void TrimTrailingSpaces(char *s)
{
    int i;
    for (i = (int)strlen(s) - 1; i >= 0; i--) {
        if (s[i] == ' ' || s[i] == '\t') {
            s[i] = '\0';
        } else {
            break;
        }
    }
}

// 0x004909c0
void con_varlist()
{
    pConsole->PrintVariableList();
}

// 0x00491150
void con_exec()
{
    char *szFile = strtok(NULL, " ");
    if (!szFile) {
        logprintf("Usage:");
        logprintf("  exec <filename>");
        return;
    }

    char szFilename[1024];
    sprintf(szFilename, "%s.cfg", szFile);
    FILE *f = fopen(szFilename, "r");
    if (!f) {
        logprintf("Unable to exec file '%s'.", szFilename);
        return;
    }

    char szLine[1025];
    char szVar[1025];
    memset(szLine, 0, sizeof(szLine));
    while (fgets(szLine, 1024, f)) {
        int len = (int)strlen(szLine);
        if (len > 1024) {
            memset(szLine, 0, sizeof(szLine));
            continue;
        }
        if (len > 0 && szLine[len - 1] == '\n') {
            szLine[len - 1] = '\0';
        }
        len = (int)strlen(szLine);
        if (len > 0 && szLine[len - 1] == '\r') {
            szLine[len - 1] = '\0';
        }
        if (!szLine[0]) {
            continue;
        }

        int lineLen = (int)strlen(szLine);
        for (int i = 0; i < lineLen - 1; i++) {
            if ((szLine[i] == '/' && szLine[i + 1] == '/') || szLine[i] == '#') {
                szLine[i] = '\0';
                break;
            }
        }

        if (strlen(szLine) > 2 && szLine[0] != '/' && szLine[1] != '/') {
            memset(szVar, 0, sizeof(szVar));
            for (int i = 0; szLine[i] != '\0' && szLine[i] != ' '; i++) {
                szVar[i] = szLine[i];
            }
            if (pConsole->FindVariable(szVar)) {
                pConsole->Execute(szLine);
            }
        }
        memset(szLine, 0, sizeof(szLine));
    }

    fclose(f);
}

// 0x004ea848
ConsoleCommand_s ConsoleCommands[20] = {
    { "echo",       0, con_echo },
    { "exec",       0, con_exec },
    { "cmdlist",    0, con_cmdlist },
    { "varlist",    0, con_varlist },
    { "exit",       0, con_exit },
    { "kick",       0, con_kick },
    { "ban",        0, con_ban },
    { "gmx",        0, con_gmx },
    { "changemode", 0, con_changemode },
    { "say",        0, con_say },
    { "reloadbans", 0, con_reloadbans },
    { "reloadlog",  0, con_reloadlog },
    { "players",    0, con_players },
    { "banip",      0, con_banip },
    { "unbanip",    0, con_unbanip },
    { "gravity",    0, con_gravity },
    { "weather",    0, con_weather },
    { "loadfs",     0, con_loadfs },
    { "unloadfs",   0, con_unloadfs },
    { "reloadfs",   0, con_reloadfs },
};
