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

// Round 9 helper for con_kick/con_players: the name pointer
// is passed through the inet_ntoa call so its live range
// crosses that call in the IR (see con_kick).  Forceinline
// so no call remains; the dummy argument is the point.
static __forceinline char *InetNtoaNamed(char *szPlayerName,
                                         struct in_addr in)
{
    (void)szPlayerName;
    return inet_ntoa(in);
}

// Batch 18 R3 helper for con_kick/con_players: name-side
// forceinline (see con_kick).
static __forceinline char *PlayerName45(CPlayerPool *pPlayerPool,
                                        WORD wPlayerId)
{
    return pPlayerPool->m_szPlayerName[wPlayerId];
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
        // Round 8 name-before-GetPlayerID was inert (145 vs
        // 147, imul/lea still sank past inet_ntoa into ecx):
        // a pure lea whose only use is the logprintf push is
        // always sinkable, wherever it is sequenced.  Orig
        // mov eax,esi / imul eax,eax,25 / push ecx /
        // lea ebx,[eax+ebx+0x26d24] / call inet_ntoa has the
        // name in callee-saved ebx (pool register reused)
        // live across inet_ntoa, as in matched con_ban where
        // the name is reused after logprintf.  Round 9: name
        // assigned after GetPlayerID (orig order) and passed
        // through the forceinline inet_ntoa wrapper, so the
        // name value itself crosses the call and must claim
        // ebx before it.
        PlayerID player_id;
        pNetGame->m_pRak->GetPlayerIDFromIndex(&player_id, (int)wPlayerId);
        // Batch 18: register hint on the name local.  The
        // round-9 forceinline wrapper was inert (145 vs 147,
        // imul/lea still sank past inet_ntoa): an unused
        // argument creates no live range.  Orig computes
        // the name into callee-saved ebx before inet_ntoa;
        // a register hint is the remaining lever that speaks
        // to seating without changing semantics or frame.
        // Batch 18 R2 direct name argument expression was
        // inert too (145 vs 147, imul/lea still sank past
        // inet_ntoa; register hint R1 and inet-side wrapper
        // round 9 likewise).  R3: name computed through a
        // forceinline helper taking pool+id as arguments --
        // the helper's argument evaluation (pool in ebx, id
        // copy mov eax,esi / imul eax,eax,25) is sequenced
        // as a call frame before the inet_ntoa argument, so
        // the lea should land in callee-saved ebx before
        // call inet_ntoa, as orig (lea ebx,[eax+ebx+
        // 0x26d24] before the call, push ecx ip first).
        struct in_addr in = *(struct in_addr *)&player_id;
        // B18R4: name bound as a reference to the 25-byte
        // array element (R1 register hint, R2 direct expr,
        // R3 forceinline helper all inert 145/147: a plain
        // char* lea sinks past inet_ntoa).  A reference
        // binding is an address materialization the front
        // end sequences at the declaration, before the
        // logprintf argument pushes, so mov eax,esi / imul
        // eax,eax,25 / lea ebx,[eax+ebx+0x26d24] should land
        // before push ecx / call inet_ntoa as in orig.
        // B18R5: explicit byte arithmetic for the name
        // (reference binding R4, helper R3, direct R2,
        // register R1 all inert 145/147, lea sank past
        // inet_ntoa).  A computed char* value (imul+lea
        // as arithmetic, not a subscript address) is a
        // value the scheduler must materialize at the
        // assignment, before the inet_ntoa push, claiming
        // ebx (orig lea ebx,[eax+ebx+0x26d24] pre-call).
        char *szPlayerName = (char *)pPlayerPool + 0x26d24 +
                             (int)wPlayerId * 25;
        // B18R6: __assume use of the name before the
        // logprintf call (byte arithmetic R5, reference
        // R4, helper R3, direct R2, register R1 all inert
        // 145/147, lea sank past inet_ntoa).  __assume is
        // a sequenced use with no codegen: the name value
        // must be materialized (mov eax,esi / imul
        // eax,eax,25 / lea ebx,[eax+ebx+0x26d24]) before
        // push ecx / call inet_ntoa, as in orig.
        __assume(szPlayerName);
        logprintf("%s <#%d - %s> has been kicked.",
                  szPlayerName,
                  (int)wPlayerId, inet_ntoa(in));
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
                // Round 8 name-before-GetPlayerID was inert
                // (same size, first diff +0x5a: imul/lea still
                // sank past inet_ntoa + GetLastPing into edx).
                // Orig imul esi,esi,25 / lea esi,[esi+ebp+
                // 0x26d24] sits between GetPlayerID and
                // inet_ntoa, name live across both calls in
                // esi (edi keeps i).  Round 9: name assigned
                // after GetPlayerID (orig order) and passed
                // through the forceinline inet_ntoa wrapper
                // (as con_kick), so the name value crosses
                // inet_ntoa and must claim esi before it.
                PlayerID player_id;
                pRak->GetPlayerIDFromIndex(&player_id, i);
                // Batch 18: register hint (see con_kick);
                // round-9 wrapper was inert, same size,
                // imul/lea still after inet_ntoa/GetLastPing
                // instead of orig esi before both calls.
                // Batch 18 R2 direct name expression was
                // inert (same size, imul/lea still after
                // inet_ntoa/GetLastPing).  R3: name through
                // the forceinline PlayerName45 helper (see
                // con_kick); orig imul esi,esi,25 / lea
                // esi,[esi+ebp+0x26d24] before inet_ntoa,
                // inet result pushed before the GetLastPing
                // by-value copy.
                // B18R4: reference-to-array name binding
                // (see con_kick); orig imul esi,esi,25 / lea
                // esi,[esi+ebp+0x26d24] before inet_ntoa.
                // B18R5: explicit byte arithmetic (see
                // con_kick); orig imul esi,esi,25 / lea
                // esi,[esi+ebp+0x26d24] before inet_ntoa.
                char *szPlayerName =
                    (char *)pPlayerPool + 0x26d24 +
                    (unsigned short)i * 25;
                // B18R6: __assume use before logprintf
                // (see con_kick); orig imul esi,esi,25 /
                // lea esi,[esi+ebp+0x26d24] before
                // inet_ntoa/GetLastPing.
                __assume(szPlayerName);
                logprintf("%d\t%s\t%d\t%s", i,
                          szPlayerName,
                          ((CRakPing *)pRak)->GetLastPing(
                              *(CPlayerId6 *)&player_id),
                          inet_ntoa(
                              *(struct in_addr *)&player_id));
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
