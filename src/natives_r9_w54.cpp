// Decompiled samp-server PAWN natives, batch 20 round 9
// worker 54: 0x0047c920-0x0047ccf0 (player/vehicle RPC
// senders).  Placeholder names encode addresses; never run
// the original binary, static only.
//
// Fix round 2: the four player natives use sequential
// early-return guards (id >= 1000, then empty slot), which
// places the merged return-0 block between guard and body
// with short jae/jne jumps as in orig; the previous nested
// positive form put the fail block at the end with long
// jumps (+4/+8 bytes).  Pool local loaded at entry (ecx,
// retained across the guard), inline (unsigned short)
// params casts against pool->m_24de4, BitStream declared
// after the guards (no dtor on the return-0 path), writes
// are by-value Write<T> temps in the slot below bs, and
// the Send id parameter is unsigned short (xor/mov16
// materialisation).  Send scheduling fingerprint: a named
// net local loads ecx=g first with the id in edx
// (0x47c920/0x47caf0/0x47ccf0), while the direct
// g_004FC438->Send form materialises the id first and
// loads ecx=g between the arg pushes (0x47ca00/0x47cbd0).

extern char g_sz004BE914[];
extern char g_sz004BE918[];
extern char g_sz004BE91C[];
extern char g_sz004BE920[];
extern char g_sz004BE924[];

struct CBitW54 {
    char _pad[0x114];
    CBitW54();
    ~CBitW54();
    void Write(char *data, int bits, int flag);
    __forceinline void Write(unsigned short v)
    {
        Write((char *)&v, 16, 1);
    }
    __forceinline void Write(int v)
    {
        Write((char *)&v, 32, 1);
    }
};

struct CPlayerPoolW54 {
    char _pad[0x24de4];
    void *m_24de4[1000];
};

struct CVehicleW54 {
    char _pad[0x6a];
    unsigned short m_6a;
};

struct CVehiclePoolW54 {
    char _pad[0x3f54];
    CVehicleW54 *m_3f54[2000];
};

struct CNetW54 {
    char _pad[8];
    CPlayerPoolW54 *m_8;
    CVehiclePoolW54 *m_c;
    void Send00493C10(const char *rpc, CBitW54 *bs,
                      unsigned short id, int type);
};

extern CNetW54 *g_004FC438;

// 0x0047c920 (SetPlayerFacingAngle)
int Func0047C920(void *amx, int *params)
{
    CPlayerPoolW54 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW54 bs;
    bs.Write(params[2]);
    CNetW54 *net = g_004FC438;
    net->Send00493C10(g_sz004BE914, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}

// 0x0047ca00 (GivePlayerWeapon)
int Func0047CA00(void *amx, int *params)
{
    CPlayerPoolW54 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW54 bs;
    bs.Write(params[2]);
    bs.Write(params[3]);
    g_004FC438->Send00493C10(g_sz004BE918, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}

// 0x0047caf0 (SetPlayerArmedWeapon)
int Func0047CAF0(void *amx, int *params)
{
    CPlayerPoolW54 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW54 bs;
    bs.Write(params[2]);
    CNetW54 *net = g_004FC438;
    net->Send00493C10(g_sz004BE91C, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}

// 0x0047cbd0 (SetVehicleZAngle)
int Func0047CBD0(void *amx, int *params)
{
    CVehiclePoolW54 *pool = g_004FC438->m_c;
    if (!pool) {
        return 0;
    }
    CVehicleW54 *veh;
    if ((unsigned short)params[1] < 2000 &&
        (veh = pool->m_3f54[(unsigned short)params[1]])) {
        if (veh->m_6a != 0xffff) {
            CBitW54 bs;
            bs.Write((unsigned short)params[1]);
            bs.Write(params[2]);
            g_004FC438->Send00493C10(g_sz004BE920, &bs,
                                     veh->m_6a, 2);
        }
        return 1;
    }
    return 0;
}

// 0x0047ccf0 (PlayerPlaySound)
int Func0047CCF0(void *amx, int *params)
{
    CPlayerPoolW54 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW54 bs;
    bs.Write(params[2]);
    bs.Write(params[3]);
    bs.Write(params[4]);
    bs.Write(params[5]);
    CNetW54 *net = g_004FC438;
    net->Send00493C10(g_sz004BE924, &bs,
                      (unsigned short)params[1], 2);
    return 1;
}
