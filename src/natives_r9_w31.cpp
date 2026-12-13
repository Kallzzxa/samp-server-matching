// Decompiled samp-server functions, batch 20 round 9 worker 31:
// PAWN natives DestroyMenu / IsValidMenu / DisableMenu /
// DisableMenuRow / GetPlayerMenu.  Placeholder names encode
// addresses.  Never run the original binary; static only.

#pragma pack(push, 1)
struct CMenuW31 {
    char _pad[0x1301];
    int m_1301;                     // menu enabled flag
    int m_1305[12];                 // row enabled flags
};
#pragma pack(pop)

struct CMenuPoolW31 {
    CMenuW31 *m_0[128];             // menu pointers
    int m_200[128];                 // slot state
    unsigned char m_400[1000];      // per-player menu id
    CMenuW31 *Get(unsigned char id)
    {
        if (id >= 0x80) {
            return 0;
        }
        return m_0[id];
    }
    int Method00465260(unsigned char id);   // destroy menu
};

struct CNetW31 {
    char _pad[0x18];
    CMenuPoolW31 *m_18;             // menu pool
};

extern CNetW31 *g_004FC438;

// 0x00475b20 (PAWN native: DestroyMenu)
int Func00475B20(void *amx, int *params)
{
    CMenuPoolW31 *pool = g_004FC438->m_18;
    if (pool) {
        return pool->Method00465260((unsigned char)params[1]) != 0;
    }
    return 0;
}

// 0x00475da0 (PAWN native: IsValidMenu)
int Func00475DA0(void *amx, int *params)
{
    CMenuPoolW31 *pool = g_004FC438->m_18;
    if (!pool) {
        return 0;
    }
    unsigned char id = (unsigned char)params[1];
    if (id >= 0x80) {
        return 0;
    }
    if (pool->m_200[id]) {
        return 1;
    }
    return 0;
}

// 0x00475dd0 (PAWN native: DisableMenu)
int Func00475DD0(void *amx, int *params)
{
    CMenuPoolW31 *pool = g_004FC438->m_18;
    if (!pool) {
        return 0;
    }
    pool->Get((unsigned char)params[1])->m_1301 = 0;
    return 1;
}

// 0x00475e10 (PAWN native: DisableMenuRow)
int Func00475E10(void *amx, int *params)
{
    CMenuPoolW31 *pool = g_004FC438->m_18;
    if (!pool) {
        return 0;
    }
    pool->Get((unsigned char)params[1])->m_1305[(unsigned char)params[2]] = 0;
    return 1;
}

// 0x00475e50 (PAWN native: GetPlayerMenu)
int Func00475E50(void *amx, int *params)
{
    CMenuPoolW31 *pool = g_004FC438->m_18;
    if (!pool) {
        return 0xff;
    }
    unsigned short id = (unsigned short)params[1];
    unsigned char menu;
    if (id >= 1000) {
        menu = 0xff;
    } else {
        menu = pool->m_400[id];
    }
    return menu;
}
