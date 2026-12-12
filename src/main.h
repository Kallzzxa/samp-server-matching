// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), global declarations (0x00491da0..0x00492d9d)
#pragma once

#include <windows.h>
#include <mmsystem.h>
#include <stdio.h>

#include "console.h"

struct PlayerID {
    unsigned long binaryAddress;
    unsigned short port;

    PlayerID() {}
    PlayerID(const PlayerID &other)
    {
        binaryAddress = other.binaryAddress;
        port = other.port;
    }
};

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
    virtual void Stub14() = 0;
    virtual unsigned short GetConnectedPlayers() = 0; // vtable +0x3c
    virtual void Stub16() = 0;
    virtual void Stub17() = 0;
    virtual void Stub18() = 0;
    virtual int GetLastPing(PlayerID playerId) = 0; // vtable +0x4c
    virtual void Stub20() = 0;
    virtual void Stub21() = 0;
    virtual void Stub22() = 0;
    virtual void Stub23() = 0;
    virtual void Stub24() = 0;
    virtual void Stub25() = 0;
    virtual void Stub26() = 0;
    virtual void Stub27() = 0;
    virtual void Stub28() = 0;
    virtual void Stub29() = 0;
    virtual void Stub30() = 0;
    virtual void Stub31() = 0;
    virtual void Stub32() = 0;
    virtual void Stub33() = 0;
    virtual void Stub34() = 0;
    virtual void Stub35() = 0;
    virtual void Stub36() = 0;
    virtual void Stub37() = 0;
    virtual void Stub38() = 0;
    virtual void Stub39() = 0;
    virtual void Stub40() = 0;
    virtual void Stub41() = 0;
    virtual void Stub42() = 0;
    virtual void Stub43() = 0;
    virtual void Stub44() = 0;
    virtual void Stub45() = 0;
    virtual void Stub46() = 0;
    virtual void Stub47() = 0;
    virtual void Stub48() = 0;
    virtual void Stub49() = 0;
    virtual void Stub50() = 0;
    virtual void Stub51() = 0;
    virtual void Stub52() = 0;
    virtual void Stub53() = 0;
    virtual void Stub54() = 0;
    virtual void Stub55() = 0;
    virtual void Stub56() = 0;
    virtual void Stub57() = 0;
    virtual void GetPlayerIDFromIndex(struct PlayerID *playerId, int index) = 0; // vtable +0xe8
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
    unsigned char _pad1[0xfa0];         // 0x26d24 - (0x24de4 + 4000) = 0xfa0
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
