// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 12: 0x00471fe0-0x00472160 (player race checkpoint /
// interior / special action / camera pos / camera front
// vector).  Placeholder names encode addresses; owning
// modules not identified yet.  Never run the original
// binary; static only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

#pragma pack(push, 1)
struct CVectorW12 {
    float x;
    float y;
    float z;
};

struct CPlayerW12 {
    char _pad[0x1];
    CVectorW12 m_1;                 // camera front vector
    CVectorW12 m_d;                 // camera position
    char _pad2[0xa3 - 0x19];
    unsigned char m_a3;             // special action
    char _pad3[0x2f95 - 0xa4];
    unsigned char m_2f95;           // player state
    char _pad4[0x2fc7 - 0x2f96];
    int m_2fc7;                     // in race checkpoint
    char _pad5[0x3030 - 0x2fcb];
    int m_3030;                     // interior
};
#pragma pack(pop)

struct CPlayerPoolW12 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW12 *m_25d84[1000];
    // Positive form (w5 GetPlayerPos template): orig
    // re-checks ax<1000 after the slot test in all three
    // users below; the early-return >= form let VC7.1
    // delete that re-check in the camera getters and
    // cost +2 bytes in GetPlayerSpecialAction.
    CPlayerW12 *GetPlayer(unsigned short id)
    {
        if (id < 1000) {
            return m_25d84[id];
        }
        return 0;
    }
};

struct CNetW12 {
    char _pad[8];
    CPlayerPoolW12 *m_8;
};

extern CNetW12 *g_004FC438;

// 0x00471fe0 (PAWN native: IsPlayerInRaceCheckpoint)
int Func00471FE0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW12 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            return player->m_2fc7;
        }
    }
    return 0;
}

// 0x00472010 (PAWN native: GetPlayerInterior)
int Func00472010(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW12 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            return player->m_3030;
        }
    }
    return 0;
}

// 0x00472040 (PAWN native: GetPlayerSpecialAction)
int Func00472040(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW12 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player && player->m_2f95 == 1) {
        return player->m_a3;
    }
    return 0;
}

// 0x00472090 (PAWN native: GetPlayerCameraPos)
int Func00472090(void *amx, int *params)
{
    CVectorW12 vec;
    int *addr;
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW12 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player) {
        vec = player->m_d;
        Helper00403100(amx, params[2], (int *)&addr);
        *addr = *(int *)&vec.x;
        Helper00403100(amx, params[3], (int *)&addr);
        *addr = *(int *)&vec.y;
        Helper00403100(amx, params[4], (int *)&addr);
        *addr = *(int *)&vec.z;
        return 1;
    }
    return 0;
}

// 0x00472160 (PAWN native: GetPlayerCameraFrontVector)
int Func00472160(void *amx, int *params)
{
    CVectorW12 vec;
    int *addr;
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW12 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player) {
        vec = player->m_1;
        Helper00403100(amx, params[2], (int *)&addr);
        *addr = *(int *)&vec.x;
        Helper00403100(amx, params[3], (int *)&addr);
        *addr = *(int *)&vec.y;
        Helper00403100(amx, params[4], (int *)&addr);
        *addr = *(int *)&vec.z;
        return 1;
    }
    return 0;
}
