// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), console commands (0x0048fbc0..0x00490295)
#include "main.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern void con_exec();    // 0x00491150 (pending)
extern void con_varlist(); // 0x004909c0 (pending)

#pragma pack(push, 1)
struct ConsoleCommand_s {
    char szCmd[255];         // +0x000
    BYTE bFlags;             // +0x0ff
    void (*pfnCmd)(void);    // +0x103
}; // wait: 255 + 4? No: 0x107 total = 255 + 4-byte flags? Let's verify: 0xff + 4 + 4 = 0x107!
#pragma pack(pop)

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
        typedef void (__thiscall *GetPlayerIDFromIndexFn)(void *, void *, int);
        ((GetPlayerIDFromIndexFn)vtable[0xe8 / 4])(pNetGame->m_pRak, player_id, (int)wPlayerId);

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
        typedef void (__thiscall *GetPlayerIDFromIndexFn)(void *, void *, int);
        ((GetPlayerIDFromIndexFn)vtable[0xe8 / 4])(pNetGame->m_pRak, player_id, (int)wPlayerId);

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
    char szCopy[16];
    memcpy(szCopy, szIP, sizeof(szCopy));

    int parts = 0;
    char *tok = strtok(szCopy, ".");
    while (tok) {
        parts++;
        if (strcmp(tok, "*") != 0) {
            int val = atoi(tok);
            if (val < 0 || val > 255) {
                return false;
            }
        }
        tok = strtok(NULL, ".");
    }
    return parts == 4;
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
    typedef WORD (__thiscall *GetConnectedPlayersFn)(void *);
    typedef void (__thiscall *GetPlayerIDFromIndexFn)(void *, void *, int);
    typedef int (__thiscall *GetLastPingFn)(void *, DWORD, WORD);

    if (((GetConnectedPlayersFn)vtable[0x3c / 4])(pRak) == 0) {
        return;
    }

    CPlayerPool *pPlayerPool = pNetGame->m_pPlayerPool;
    logprintf("ID\tName\tPing\tIP");

    for (int i = 0; i < 1000; i++) {
        if (pPlayerPool->m_bPlayerSlotState[i] == 1) {
            unsigned char player_id[8] = {0};
            ((GetPlayerIDFromIndexFn)vtable[0xe8 / 4])(pRak, player_id, i);
            struct in_addr in;
            in.S_un.S_addr = *(unsigned long *)player_id;
            int ping = ((GetLastPingFn)vtable[0x4c / 4])(pRak, *(DWORD *)player_id, *(WORD *)(player_id + 4));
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
        wRconUser = wOldRcon;
        if (!ok) {
            logprintf("  Filterscript '%s.amx' load failed.", szName);
        } else {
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
        wRconUser = wOldRcon;
        if (unloaded) {
            logprintf("  Filterscript '%s.amx' unloaded.", szName);
        } else {
            logprintf("  Filterscript '%s.amx' unload failed.", szName);
        }

        wRconUser = 0xFFFF;
        bool loaded = pNetGame->m_pFilterScripts->LoadFilterScript(szName);
        wRconUser = wOldRcon;
        if (!loaded) {
            logprintf("  Filterscript '%s.amx' load failed'.", szName);
        } else {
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
        wRconUser = wOldRcon;
        if (unloaded) {
            logprintf("  Filterscript '%s.amx' unloaded.", szName);
        } else {
            logprintf("  Filterscript '%s.amx' unload failed.", szName);
        }
    }
}

// 0x00490260
void TrimTrailingSpaces(char *s)
{
    size_t len = strlen(s);
    for (int i = (int)len - 1; i >= 0; i--) {
        if (s[i] == ' ' || s[i] == '\t') {
            s[i] = '\0';
        } else {
            break;
        }
    }
}
