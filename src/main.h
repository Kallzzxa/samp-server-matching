// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), global declarations (0x00491da0..0x00492d9d)
#pragma once

#include <windows.h>
#include <mmsystem.h>
#include <stdio.h>

#include "console.h"

class RakServerInterface {
public:
    virtual void Stub0() = 0;
    virtual void Stub1() = 0;
    virtual void Stub2() = 0;
    virtual void Stub3() = 0;
    virtual void SetPassword(const char *password) = 0; // vtable +0x10
    virtual void Stub5() = 0;
    virtual void Stub6() = 0;
    virtual void Stub7() = 0;
    virtual void Stub8() = 0;
    virtual void Stub9() = 0;
    virtual void Stub10() = 0;
    virtual void Stub11() = 0;
    virtual void Stub12() = 0;
    virtual void SetAllowedPlayers(unsigned short numberAllowed) = 0; // vtable +0x34
};

class CGameMode {
public:
    int OnRconCommand(const char *szCommand); // 0x0046e5a0
    int CallPublic(const char *szFunction);
};

class CFilterScripts {
public:
    bool LoadFilterScript(const char *szName);   // 0x0046a9d0
    int OnRconCommand(const char *szCommand);    // 0x0046b8b0
    bool UnloadFilterScript(const char *szName); // 0x0046d1c0
    bool LoadFilterScriptFromMemory(const char *szName, void *pFileData);
    int CallPublic(const char *szFunction);
};

class CPlayerPool {
public:
    unsigned char _pad0[0x24de4];
    BOOL m_bPlayerSlotState[1000];      // +0x24de4
    unsigned char _pad1[0xf40];         // 0x26d24 - (0x24de4 + 4000) = 0xf40
    char m_szPlayerName[1000][25];      // +0x26d24 (0x19 bytes each)
};

class CNetGame {
public:
    CGameMode *m_pGameMode;           // +0x00
    CFilterScripts *m_pFilterScripts; // +0x04
    CPlayerPool *m_pPlayerPool;       // +0x08
    unsigned char _pad[0x34];         // +0x0c..+0x3f
    RakServerInterface *m_pRak;       // +0x40
    unsigned char _pad2[0x3e94];

    CNetGame();               // 0x004946b0
    ~CNetGame();              // 0x00494ab0
    char *GetNextScriptFile(); // 0x00493460
    BOOL SetNextScriptFile(const char *szFile); // 0x00493520
    void Init(BOOL bIsLAN);   // 0x004935f0
    void KickPlayer(WORD wPlayerId); // 0x00494040
    void AddBan(const char *szName, const char *szIpMask, const char *szReason); // 0x004940e0
    void RemoveBan(const char *szIpMask); // 0x00494180
    void LoadBanList();       // 0x004942b0
    void SendClientMessage(WORD wPlayerId, DWORD dwColor, const char *szMessage); // 0x00495be0
    void __cdecl SendClientMessageToAll(DWORD dwColor, const char *szMessage); // 0x00495cc0
    void SetWeather(int iWeather); // 0x00496240
    void SetGravity(float fGravity); // 0x00496310
    void Process();           // 0x00496a90
}; // sizeof == 0x3ed8

class CPlugins;

class CArtwork {
public:
    unsigned char _pad[0x10d];
    CArtwork(const char *szArtPath);              // 0x00497480
    ~CArtwork();
    void LoadArtConfig(const char *szConfigFile); // 0x004976a0
}; // sizeof == 0x10d

extern FILE *pLogFile;            // 0x004fc430
extern HANDLE hConsoleExecuteEvent;// 0x004fc434
extern CNetGame *pNetGame;        // 0x004fc438
extern CConsole *pConsole;        // 0x004fc43c
extern CPlugins *pPlugins;        // 0x004fc440
extern CArtwork *pArtwork;        // 0x004fc444

extern bool bQuitApp;             // 0x004fc450
extern int iUpdateTick;           // 0x004fc454
extern bool bLogQueries;          // 0x004fc458
extern int iMaxNPC;               // 0x004fc45c
extern int iMinConnectionTime;    // 0x004fc460
extern int iDbLogging;            // 0x004fc464
extern int iDbLogQueries;         // 0x004fc468
extern bool bUseArtwork;          // 0x004fc46c
extern int iTimeStart;            // 0x004fc470
extern int iCurrentTime;          // 0x004fc474
extern DWORD dwLastNetUpdate;     // 0x004fc478
extern int iCookieLogging;        // 0x004fc47c

extern WORD wRconUser;            // 0x004ebce4
extern BOOL bOutputDebug;         // 0x0051c1a0

extern int iOnFootRate;           // 0x004ebcec
extern int iInCarRate;            // 0x004ebcf0
extern int iWeaponRate;           // 0x004ebcf4
extern float fStreamDistance;     // 0x004ebcfc
extern int iStreamRate;           // 0x004ebd00
extern int iSleepTime;            // 0x004ebd04
extern int iMessageHoleLimit;     // 0x004ebd0c
extern int iMessagesLimit;        // 0x004ebd10
extern int iAcksLimit;            // 0x004ebd14
extern int iPlayerTimeout;        // 0x004ebd18
extern int iLagCompMode;          // 0x004ebd1c
extern int iMTU;                  // 0x004ebd20
extern int iConnSeedTime;         // 0x004ebd24
extern int iConnCookies;          // 0x004ebd28

void logprintf(const char *szFormat, ...);
void flogprintf(const char *szFormat, ...);
double GetElapsedTime();
void LoadLogFile();
