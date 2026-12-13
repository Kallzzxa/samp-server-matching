// Batch 20 round 9 worker 51: PAWN natives SetPlayerPos,
// SetPlayerPosFindZ, SetPlayerHealth, PutPlayerInVehicle,
// SetPlayerInterior.  BitStream declared inside the slot-state
// guard (no ctor/dtor on the fail path); the float/vector locals
// are declared before the BitStream (bs highest on the stack,
// value local below it, Write<T> copy temp lowest) and their
// stores are hoisted ahead of the ctor call in the original.
// Send/Get id params are unsigned short: the WORD call
// zero-extends via xor+mov16 (int params gave movzx, -2
// on SetPlayerPos/FindZ/Health; cf. matched smallfuncs32
// Send00493C10 / KickPlayer WORD note).

struct CBitW51 {
    char _pad[0x114];
    CBitW51();
    ~CBitW51();
    void Method0044DF40(char *data, int bits, int flag);
    template <class T> void Method0044DF40(T var)
    {
        Method0044DF40((char *)&var, sizeof(T) * 8, 1);
    }
};

struct CVecW51 {
    float m_0;
    float m_4;
    float m_8;
};

struct CPlayerW51 {
    char _pad[0x3022];
    unsigned short m_3022;
    void Method00483AA0(int id, unsigned char flag);
    void Method00486620(float x, float y, float z,
                        unsigned char flag);
    void Method00483EE0(float x, float y, float z);
};

struct CVehicleW51 {
    char _pad[0x3c];
    float m_3c;
    float m_40;
    float m_44;
    char _pad2[0x6a - 0x48];
    unsigned short m_6a;
};

struct CPlayerPoolW51 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW51 *Method00463D80(unsigned short id);
};

struct CVehiclePoolW51 {
    char _pad[0x2014];
    void *m_2014[2000];
    CVehicleW51 *Method00467470(unsigned short id);
};

struct CNetW51 {
    char _pad[8];
    CPlayerPoolW51 *m_8;
    CVehiclePoolW51 *m_c;
    void Send00493C10(const char *rpc, CBitW51 *bs,
                      unsigned short id, int type);
};

extern CNetW51 *g_004FC438;
extern char g_sz004BE8D0[];
extern char g_sz004BE8D4[];
extern char g_sz004BE8D8[];
extern char g_sz004BE8DC[];
extern char g_sz004BE8EC[];

// 0x0047ae30 (SetPlayerPos)
int Func0047AE30(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CVecW51 vec;
        vec.m_0 = *(float *)&params[2];
        vec.m_4 = *(float *)&params[3];
        vec.m_8 = *(float *)&params[4];
        CBitW51 bs;
        bs.Method0044DF40(vec.m_0);
        bs.Method0044DF40(vec.m_4);
        bs.Method0044DF40(vec.m_8);
        g_004FC438->Send00493C10(g_sz004BE8D0, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047af60 (SetPlayerPosFindZ)
int Func0047AF60(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        CVecW51 vec;
        vec.m_0 = *(float *)&params[2];
        vec.m_4 = *(float *)&params[3];
        vec.m_8 = *(float *)&params[4];
        CBitW51 bs;
        bs.Method0044DF40(vec.m_0);
        bs.Method0044DF40(vec.m_4);
        bs.Method0044DF40(vec.m_8);
        g_004FC438->Send00493C10(g_sz004BE8D4, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047b090 (SetPlayerHealth)
int Func0047B090(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if (pool && (unsigned short)params[1] < 1000 &&
        pool->m_24de4[(unsigned short)params[1]]) {
        float health = *(float *)&params[2];
        CBitW51 bs;
        bs.Method0044DF40(health);
        g_004FC438->Send00493C10(g_sz004BE8D8, &bs,
                                 (unsigned short)params[1], 2);
        return 1;
    }
    return 0;
}

// 0x0047b180 (PutPlayerInVehicle)
// Orig has THREE separate fail epilogues at the end (bs-dtor
// fail jmp to success pops; slot-guard fail pop edi/esi;
// pool fail no pops) with near jumps: that is the early-return
// pool check + inner return 0 + trailing return 0 shape.
// Fully nested-positive single return merged the epilogues
// and short-jumped: 446 (-40).  The early-return shape with
// inline g->m_8/g->m_c guards was 494 (+8): one extra
// g reload (a1 + mov pool,[eax+off] = 8).  Pool locals keep
// ecx=m_8 / edx=m_c from the single a1 load through both
// slot guards (orig: mov ecx,[eax+8] / mov edx,[eax+0xc],
// vehicle slot via [edx+ecx*4+0x2014]); they die at the bs
// ctor, getters/Send reload g fresh (orig ebx=g after writes).
int Func0047B180(void *amx, int *params)
{
    CPlayerPoolW51 *playerPool = g_004FC438->m_8;
    CVehiclePoolW51 *vehiclePool = g_004FC438->m_c;
    if (!playerPool || !vehiclePool) {
        return 0;
    }
    if ((unsigned short)params[1] < 1000 &&
        playerPool->m_24de4[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 2000 &&
        vehiclePool->m_2014[(unsigned short)params[2]]) {
        CBitW51 bs;
        bs.Method0044DF40((unsigned short)params[2]);
        bs.Method0044DF40((unsigned char)params[3]);
        unsigned short vehicleid = (unsigned short)params[2];
        // B20R10: obj was 497 vs orig 486 with two separate
        // g->pool getter exprs.  Orig loads g once into ebx
        // after the writes (mov ebx,[g] / mov ecx,[ebx+0xc]
        // ... mov ecx,[ebx+8], Send reloads g fresh once
        // ebx holds player).  A named net local spanning
        // only the two getters forces that single CSE load
        // into ebx instead of per-getter a1 reloads.
        CNetW51 *net = g_004FC438;
        CVehicleW51 *vehicle =
            net->m_c->Method00467470(vehicleid);
        CPlayerW51 *player = net->m_8->Method00463D80(
            (unsigned short)params[1]);
        if (vehicle && player) {
            player->Method00483AA0(vehicleid, 0);
            if ((unsigned short)params[3] == 0) {
                vehicle->m_6a = (unsigned short)params[1];
            }
            player->m_3022 = (unsigned short)params[2];
            player->Method00486620(vehicle->m_3c, vehicle->m_40,
                                   vehicle->m_44, 1);
            player->Method00483EE0(vehicle->m_3c, vehicle->m_40,
                                   vehicle->m_44);
            g_004FC438->Send00493C10(g_sz004BE8DC, &bs,
                                     (unsigned short)params[1], 2);
            return 1;
        }
        return 0;
    }
    return 0;
}

// 0x0047bb00 (SetPlayerInterior)
// Orig has the merged fail block inline right after the guard
// (jae short to it, jne short over it to the bs body), unlike
// the larger siblings whose fail block is at the end: sequential
// separate early-return guards, not nested-positive / flat ||
// (both gave success-inline + near jumps, +4).
int Func0047BB00(void *amx, int *params)
{
    CPlayerPoolW51 *pool = g_004FC438->m_8;
    if ((unsigned short)params[1] >= 1000) {
        return 0;
    }
    if (!pool->m_24de4[(unsigned short)params[1]]) {
        return 0;
    }
    CBitW51 bs;
    bs.Method0044DF40((unsigned char)params[2]);
    g_004FC438->Send00493C10(g_sz004BE8EC, &bs,
                             (unsigned short)params[1], 2);
    return 1;
}
