// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), console commands (0x0048fbc0..0x00490295)
// inet_ntoa is called through the IAT in the original binary, so it
// needs dllimport linkage; rename the winsock.h declaration away and
// declare it ourselves (VC7.1 rejects dllimport redeclaration).
#define inet_ntoa inet_ntoa_winsock_decl
#include "main.h"
#undef inet_ntoa
__declspec(dllimport) char *__stdcall inet_ntoa(struct in_addr in);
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
    char *szArg = strtok(NULL, " ");
    if (!szArg) {
        return;
    }

    CPlayerPool *pPlayerPool = pNetGame->m_pPlayerPool;
    WORD wPlayerId = (WORD)atoi(szArg);
    // Same shape as matched con_ban: combined guard and inet_ntoa
    // inline in the logprintf call (orig loads the address, copies
    // the id for the name imul, then calls inet_ntoa; a szIP local
    // let the scheduler call inet_ntoa first with a 3-operand imul).
    if (wPlayerId < 1000 && pPlayerPool->m_bPlayerSlotState[wPlayerId]) {
        PlayerID player_id;
        pNetGame->m_pRak->GetPlayerIDFromIndex(&player_id, (int)wPlayerId);

        struct in_addr in = *(struct in_addr *)&player_id;
        // Orig materializes the name pointer into ebx (pool dead
        // after) before the inet_ntoa call: mov ecx,[esp+0xc] /
        // mov eax,esi / imul eax,eax,25 / push ecx /
        // lea ebx,[eax+ebx+0x26d24] / call inet_ntoa.  Inline
        // inet_ntoa (rounds 1-3, incl. a mutable offset local)
        // let the scheduler sink the imul/lea past the call and
        // destroy esi in place (145 vs 147).  Both values as
        // sequenced locals, with the id kept in an int local
        // live for the %d push after the call, is the untried
        // shape: name statement before the inet_ntoa statement,
        // esi preserved so the imul must copy to eax.
        // Round 5: sequenced name/IP locals (round 4) but the
        // subscript index stays the WORD wPlayerId, as in
        // matched con_ban -- round 4's int iPlayerId subscript
        // kept the 3-operand imul (145 vs 147).
        char *szPlayerName = pPlayerPool->m_szPlayerName[wPlayerId];
        char *szIP = inet_ntoa(in);
        logprintf("%s <#%d - %s> has been kicked.", szPlayerName,
                  (int)wPlayerId, szIP);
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
        PlayerID player_id;
        pNetGame->m_pRak->GetPlayerIDFromIndex(&player_id, (int)wPlayerId);

        struct in_addr in = *(struct in_addr *)&player_id;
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

    if (iParts != 4) {
        return false;
    }
    memcpy(szIP, szIPCopy, sizeof(szIPCopy));
    return true;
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
#pragma pack(push, 1)
struct CPlayerId6 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

// VC7.1 has no __thiscall keyword for casts; a vtable-shaped struct
// gives the same thiscall + pack(1) by-value call (slot 0x4c).
struct CRakPing {
    virtual void V00(); virtual void V01(); virtual void V02();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18();
    virtual int GetLastPing(CPlayerId6 playerId); // vtable +0x4c
};

void con_players()
{
    RakServerInterface *pRak = pNetGame->m_pRak;
    if (pRak->GetConnectedPlayers()) {
        CPlayerPool *pPlayerPool = pNetGame->m_pPlayerPool;
        logprintf("ID\tName\tPing\tIP");

        for (int i = 0; i < 1000; i++) {
            if ((unsigned short)i < 1000 &&
                pPlayerPool->m_bPlayerSlotState[(unsigned short)i] == 1) {
                PlayerID player_id;
                pRak->GetPlayerIDFromIndex(&player_id, i);
                // Orig evaluation order is name, inet_ntoa,
                // GetLastPing, then the logprintf pushes:
                // imul esi,esi,25 / mov ecx,[esp+0x10] / push ecx /
                // lea esi,[esi+ebp+0x26d24] / call inet_ntoa /
                // ... GetLastPing ... / push eax / push esi.
                // Inline inet_ntoa/GetLastPing arguments (and the
                // round-3 offset local) let the scheduler sink
                // the imul/lea past both calls (same size,
                // +0x5a).  All three values as sequenced locals
                // in orig order is the untried shape (pre-round-1
                // had name+szIP locals but ping inline).
                // Round-4 sequenced locals FALSIFIED: 192 vs
                // orig 172 (round 3 was same-size, +0x5a
                // scheduling only).  Round 5 reverts to inline
                // ping/IP arguments with a twist: subscript
                // name local (round 2 had it with a comma
                // expression, round 3 an offset local).
                char *szPlayerName =
                    pPlayerPool->m_szPlayerName[(unsigned short)i];
                logprintf("%d\t%s\t%d\t%s", i, szPlayerName,
                          ((CRakPing *)pRak)->GetLastPing(
                              *(CPlayerId6 *)&player_id),
                          inet_ntoa(*(struct in_addr *)&player_id));
            }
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
char *TrimTrailingSpaces(char *szString)
{
    int iPos = (int)strlen(szString) - 1;
    while (iPos >= 0) {
        if (szString[iPos] != ' ' && szString[iPos] != '\t') {
            break;
        }
        szString[iPos] = '\0';
        iPos--;
    }
    return szString;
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
    if (szFile) {

    char szLine[1025];
    char szVar[1025];
    sprintf(szLine, "%s.cfg", szFile);
    FILE *f = fopen(szLine, "r");
    if (!f) {
        logprintf("Unable to exec file '%s'.", szLine);
        return;
    }
    memset(szLine, 0, sizeof(szLine));
    while (fgets(szLine, 1024, f)) {
        int iLen = (int)strlen(szLine);
        if (iLen > 1024) {
            continue;
        }
        if (iLen > 0 && szLine[iLen - 1] == '\n') {
            szLine[strlen(szLine) - 1] = '\0';
        }
        iLen = (int)strlen(szLine);
        if (iLen > 0 && szLine[iLen - 1] == '\r') {
            szLine[strlen(szLine) - 1] = '\0';
        }
        if (!szLine[0]) {
            continue;
        }

        for (unsigned int i = 0; i < strlen(szLine) - 1; i++) {
            if ((szLine[i] == '/' && szLine[i + 1] == '/') || szLine[i] == '#') {
                szLine[i] = '\0';
                break;
            }
        }

        if (strlen(szLine) > 2 && szLine[0] != '/' && szLine[1] != '/') {
            memset(szVar, 0, sizeof(szVar));
            for (int i = 0; szLine[i] != '\0'; i++) {
                if (szLine[i] == ' ') {
                    szVar[i] = '\0';
                    break;
                }
                szVar[i] = szLine[i];
            }
            if (pConsole->FindVariable(szVar)) {
                pConsole->Execute(szLine);
            }
        }
        memset(szLine, 0, sizeof(szLine));
    }

    fclose(f);
    } else {
        logprintf("Usage:");
        logprintf("  exec <filename>");
    }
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
