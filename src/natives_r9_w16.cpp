// Batch 20 round 9 worker 16: Pawn natives
// GetVehicleParamsCarWindows, SetPlayerScore, GetPlayerScore,
// GetPlayerMoney, GetPlayerAmmo.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

#pragma pack(push, 1)
struct CPlayerW16 {
    char _pad[0x3034];
    struct {
        short m_0;
        short m_2;
    } m_3034[13];
    char _pad2[0x3075 - (0x3034 + 13 * 4)];
    unsigned char m_3075;
    int Method004841A0(unsigned char weapon); // weapon -> slot, -1 if none
};
#pragma pack(pop)

struct CPlayerPoolW16 {
    char _pad[0x1394];
    int m_1394[1000]; // score
    int m_2334[1000]; // money
    char _pad2[0x24de4 - (0x2334 + 1000 * 4)];
    void *m_24de4[1000]; // slot state
    CPlayerW16 *m_25d84[1000];
};

struct CVehW16 {
    char *Method004899C0(); // vehicle params block (this + 0xef)
};

struct CVehPoolW16 {
    char _pad[0x2014];
    int m_2014[2000]; // slot state
    CVehW16 *m_3f54[2000];
    CVehW16 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CNetW16 {
    char _pad[8];
    CPlayerPoolW16 *m_8;
    CVehPoolW16 *m_c;
};

extern CNetW16 *g_004FC438;

// 0x00472a00 (PAWN native: GetVehicleParamsCarWindows)
int Func00472A00(void *amx, int *params)
{
    if (g_004FC438->m_c && (unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_2014[(unsigned short)params[1]]) {
        char *s = g_004FC438->m_c->Get(params[1])
                      ->Method004899C0();
        int *cell;
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = s[0xc];
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = s[0xd];
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = s[0xe];
        Helper00403100(amx, params[5], (int *)&cell);
        *cell = s[0xf];
        return 1;
    }
    return 0;
}

// 0x00472ad0 (PAWN native: SetPlayerScore)
int Func00472AD0(void *amx, int *params)
{
    int score = params[2];
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        g_004FC438->m_8->m_1394[(unsigned short)params[1]] = score;
        return 1;
    }
    return 0;
}

// 0x00472b10 (PAWN native: GetPlayerScore)
int Func00472B10(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000) {
        if (g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
            return g_004FC438->m_8->m_1394[(unsigned short)params[1]];
        }
    }
    return 0;
}

// 0x00472b40 (PAWN native: GetPlayerMoney)
int Func00472B40(void *amx, int *params)
{
    CPlayerPoolW16 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        return pool->m_2334[(unsigned short)params[1]];
    }
    return 0;
}

// 0x00472c50 (PAWN native: GetPlayerAmmo)
int Func00472C50(void *amx, int *params)
{
    CPlayerPoolW16 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CPlayerW16 *player = pool->m_25d84[(unsigned short)params[1]];
        int slot = player->Method004841A0(player->m_3075);
        if (slot == -1) {
            return 0;
        }
        return player->m_3034[slot].m_0;
    }
    return 0;
}
