// Batch 20 round 9 worker 8: Pawn natives
// IsPlayerInRangeOfPoint / GetPlayerDistanceFromPoint /
// IsPlayerStreamedIn / IsVehicleStreamedIn /
// IsActorStreamedIn.  Placeholder names encode
// addresses.  Static analysis only; never run the
// original binary.

#pragma pack(push, 1)
struct CPlayerW8 {
    char _pad[0x2cfd];
    float m_2cfd;
    float m_2d01;
    float m_2d05;
    float Method004840F0(float x, float y, float z);
    // R9 fix2: inlined range test taking all four
    // floats (range, x, y, z) as parameters.  Orig
    // flds range/x/y/z in that order and keeps them
    // x87-resident (dz first off the stack top,
    // spilled to the params slot, dy via fsubr, dx,
    // squares, fcompp range^2 vs sum, leftover
    // fstp pops) -- the shape of inlined float
    // parameters materialised left-to-right, not of
    // float locals (fix1 locals + 3-arg squared-
    // distance inline folded the loads into fsub
    // memory operands, obj 103 vs orig 144).
    int Method004714C0(float range, float x, float y,
                       float z)
    {
        float dx = m_2cfd - x;
        float dy = m_2d01 - y;
        float dz = m_2d05 - z;
        return dx * dx + dy * dy + dz * dz <=
               range * range;
    }
    unsigned char Method00465BB0(unsigned short id);
    unsigned char Method00465B90(unsigned short id);
    unsigned char Method00465BD0(unsigned short id);
};
#pragma pack(pop)

struct CPlayerPoolW8 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW8 *m_25d84[1000];
    CPlayerW8 *Method00463D80(unsigned short id);
};

struct CVehiclePoolW8 {
    char _pad[0x2014];
    void *m_2014[2000];
};

struct CActorPoolW8 {
    char _pad[0xfa0];
    void *m_fa0[1000];
};

struct CNetW8 {
    char _pad[8];
    CPlayerPoolW8 *m_8;
    CVehiclePoolW8 *m_c;
    char _pad2[0x28 - 0x10];
    CActorPoolW8 *m_28;
};

extern CNetW8 *g_004FC438;

// R9 fix4: amx_ctof-shaped inline (cell by value,
// float by value through x87) for 0x4714c0.
static inline float CtofW8(int c)
{
    return *(float *)&c;
}

// 0x004714c0 IsPlayerInRangeOfPoint(playerid,
// Float:range, Float:x, Float:y, Float:z)
// Orig: pool test, id word in cx, dying m_24de4 temp
// in esi (push/pop), player from m_25d84, then fld
// range/x/y/z, dz computed first and spilled to the
// params slot, dy, dx, squares summed dx+dy+dz and
// fcompp range*range vs sum (fail if range^2 < sum).
// The direct squared-distance expression below is
// the tree that scheduling implies (equivalently an
// inlined squared-distance method compared against
// range*range).
int Func004714C0(void *amx, int *params)
{
    // R9 fix4: guard restyled on matched 0x471650
    // (ushort id local + inline g_004FC438->m_8
    // derefs, flat &&; fix3 register claimants +
    // plain float locals still collapsed to obj 88
    // vs orig 144 -- locals substituted back to the
    // params cells and the float test folded to
    // fsub memory operands).  Floats now come from
    // the by-value CtofW8 inline, so range/x/y/z
    // are x87-resident values with no memory home
    // to fold into; passing them to the 4-arg
    // inline method should materialise fld
    // range/x/y/z in order, dz first spilled to the
    // dead params slot, as in orig.  Predicted 144.
    unsigned short id = (unsigned short)params[1];
    if (g_004FC438->m_8 && id < 1000 &&
        g_004FC438->m_8->m_24de4[id]) {
        CPlayerW8 *player =
            g_004FC438->m_8->m_25d84[id];
        if (player) {
            float range = CtofW8(params[2]);
            float x = CtofW8(params[3]);
            float y = CtofW8(params[4]);
            float z = CtofW8(params[5]);
            if (player->Method004714C0(range, x, y, z)) {
                return 1;
            }
        }
    }
    return 0;
}

// 0x00471550 GetPlayerDistanceFromPoint(playerid,
// Float:x, Float:y, Float:z) -- float bits returned.
// Same shape as the object sibling 0x004715d0 in
// smallfuncs15.cpp (still 116 vs orig 121 there):
// two-slot frame, zero cell at [esp] overwritten by
// y, x at [esp+4], z in edx pushed and stored to
// the dead params slot, result fstp over that slot,
// separate fail tail loading [esp].  Steering copied
// from that sibling (volatile frame-struct cells,
// register pool/p/id claimants, volatile iz, int res
// seeded with iz and passed as arg 3), adapted to
// the player pool (m_24de4/m_25d84, id < 1000) and
// Method004840F0; plain params signature kept.
int Func00471550(void *amx, int *params)
{
    // R9 fix: et frame-struct dropped, m_24de4 test
    // folded into the guard below (obj was 131 vs
    // orig 121; the volatile et.p store/reload plus
    // its extra frame slot are the surplus -- pool/
    // id/p claimants alone should seat the dying
    // m_24de4 temp in esi push/pop as in 0x4714c0).
    // R9 fix4: all register claimants dropped
    // (fix2 register player and fix3 split guards
    // both stayed obj 123 vs orig 121, prefix
    // identical through the pool-null je at +0x1d;
    // the +2 surplus sits after it -- a claimant-
    // induced copy, likely player not seating
    // straight into ecx).  Plain pool/p/id/player
    // locals, split guards and c-frame kept;
    // orig entry is a1 net / eax=pool, which a
    // plain pool local already gives.  Predicted
    // 121.
    CPlayerPoolW8 *pool =
        *(CPlayerPoolW8 *volatile *)&g_004FC438->m_8;
    int *p = params;
    unsigned short id =
        *(volatile unsigned short *)&p[1];
    struct {
        volatile int iy;
        volatile int ix;
    } c;
    c.iy = 0;
    // R9 fix2: register player (obj 123 vs orig 121,
    // prefix identical through the pool-null je;
    // orig loads player straight into ecx, the
    // thiscall seat, and keeps it there through the
    // coord loads -- a plain player likely seats in
    // eax with a mov ecx,eax before the call, the
    // exact +2 surplus).
    CPlayerW8 *player;
    // R9 fix3: m_24de4 test split into its own guard
    // (obj 123 vs orig 121, prefix identical through
    // the pool-null je; sibling 0x4715d0 B18R13: the
    // flat && / || chain merges the dying slot temp
    // into a caller-saved seat and frees pool/id for
    // reloads, separate guards keep eax=pool/ecx=id/
    // edx=params live at the m_24de4 load so the temp
    // takes esi push/pop and the player load reuses
    // eax/ecx with no extra copy -- net -2 target).
    if (!pool || id >= 1000) {
        return c.iy;
    }
    if (!pool->m_24de4[id]) {
        return c.iy;
    }
    if (!(player = pool->m_25d84[id])) {
        return c.iy;
    }
    c.ix = p[2];
    c.iy = p[3];
    volatile int iz = p[4];
    int res = iz;
    *(float *)&res = player->Method004840F0(
        *(float *)&c.ix, *(float *)&c.iy, *(float *)&res);
    return res;
}

// 0x00471650 IsPlayerStreamedIn(playerid, forplayerid)
// Orig: both id words loaded first (dx/cx), pool
// test, m_24de4[playerid] dying temp in edi
// (push/pop), m_24de4[forplayerid] in esi, player
// from m_25d84[forplayerid] in ecx, push edx
// (playerid word), call Method00465BB0, test al.
int Func00471650(void *amx, int *params)
{
    unsigned short playerid = (unsigned short)params[1];
    unsigned short forplayerid = (unsigned short)params[2];
    if (g_004FC438->m_8 && playerid < 1000 &&
        g_004FC438->m_8->m_24de4[playerid] &&
        forplayerid < 1000 &&
        g_004FC438->m_8->m_24de4[forplayerid]) {
        CPlayerW8 *player =
            g_004FC438->m_8->m_25d84[forplayerid];
        if (player && player->Method00465BB0(playerid)) {
            return 1;
        }
    }
    return 0;
}

// 0x004716c0 IsVehicleStreamedIn(vehicleid, playerid)
// Orig: ecx=player pool tested first, edx=vehicle
// pool, si=vehicleid / ax=playerid, vehicle slot
// m_2014[vehicleid] dying temp in ebx (push/pop),
// m_24de4[playerid] in edi, GetPlayer call
// 0x00463d80 on the player pool, then
// Method00465B90(vehicleid) on the player.
int Func004716C0(void *amx, int *params)
{
    // R9 fix4: back to fix2 shape (ids first, player
    // pool inline via g_004FC438 -- exact size, entry
    // edx=net/eax=params/ecx=ppool identical through
    // +0xf) plus a named vpool local only.  Fix3
    // named ppool+vpool flipped net into eax (a1 at
    // +0x0); fix2's sole flaw was the vehicle-pool
    // load scheduling after push esi/id loads.  A
    // named vpool born before the condition should
    // pull mov edx,[edx+0xc] ahead of push esi
    // while inline ppool keeps ecx.  Predicted 112.
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CVehiclePoolW8 *vpool = g_004FC438->m_c;
    if (g_004FC438->m_8 && vpool &&
        vehicleid < 2000 &&
        vpool->m_2014[vehicleid] &&
        playerid < 1000 &&
        g_004FC438->m_8->m_24de4[playerid]) {
        CPlayerW8 *player =
            g_004FC438->m_8->Method00463D80(playerid);
        if (player && player->Method00465B90(vehicleid)) {
            return 1;
        }
    }
    return 0;
}

// 0x00471730 IsActorStreamedIn(actorid, playerid)
// Same shape as IsVehicleStreamedIn with the actor
// pool at net+0x28, slot array at +0xfa0, actorid
// < 1000, and Method00465BD0(actorid).
int Func00471730(void *amx, int *params)
{
    // R9 fix4: same dose as 0x004716c0 (ids first,
    // player pool inline, named apool local only;
    // fix3 named pools flipped net into eax, fix2
    // inline-only scheduled the actor-pool load
    // after push esi).  Predicted 112.
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CActorPoolW8 *apool = g_004FC438->m_28;
    if (g_004FC438->m_8 && apool &&
        actorid < 1000 &&
        apool->m_fa0[actorid] &&
        playerid < 1000 &&
        g_004FC438->m_8->m_24de4[playerid]) {
        CPlayerW8 *player =
            g_004FC438->m_8->Method00463D80(playerid);
        if (player && player->Method00465BD0(actorid)) {
            return 1;
        }
    }
    return 0;
}
