// Batch 20 round 9 worker 11: PAWN checkpoint natives
// 0x00471e80-0x00471fa0.  Placeholder names encode
// addresses.  Never run the original binary; static only.

#pragma pack(push, 1)
struct CPlayerW11 {
    char _pad[0x2fa6];
    int m_2fa6;
    void Method004879B0(int a, int b, int c, int d);
    void Method00485950(int a);
    void Method004879F0(int a, int b, int c, int d, int e, int f,
                        int g, int h);
    void Method00485A80(int a);
};
#pragma pack(pop)

struct CPlayerPoolW11 {
    char _pad[0x25d84];
    CPlayerW11 *m_25d84[1000];
};

struct CNetW11 {
    char _pad[8];
    CPlayerPoolW11 *m_8;
};

extern CNetW11 *g_004FC438;

// 0x00471e80 (PAWN native: SetPlayerCheckpoint)
int Func00471E80(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW11 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            player->Method004879B0(params[2], params[3], params[4],
                                   params[5]);
            return 1;
        }
    }
    return 0;
}

// 0x00471ed0 (PAWN native: DisablePlayerCheckpoint)
int Func00471ED0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW11 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            player->Method00485950(0);
            return 1;
        }
    }
    return 0;
}

// 0x00471f10 (PAWN native: IsPlayerInCheckpoint)
int Func00471F10(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW11 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            return player->m_2fa6;
        }
    }
    return 0;
}

// 0x00471f40 (PAWN native: SetPlayerRaceCheckpoint)
int Func00471F40(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW11 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            player->Method004879F0(params[2], params[3], params[4],
                                   params[5], params[6], params[7],
                                   params[8], params[9]);
            return 1;
        }
    }
    return 0;
}

// 0x00471fa0 (PAWN native: DisablePlayerRaceCheckpoint)
int Func00471FA0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW11 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            player->Method00485A80(0);
            return 1;
        }
    }
    return 0;
}
