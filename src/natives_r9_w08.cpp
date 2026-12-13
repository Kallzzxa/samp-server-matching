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
    // R9 fix3: register pool/p/id claimants (as in
    // 0x471550, whose guard is byte-identical in orig:
    // eax=pool, edx=params, cx=id, dying m_24de4 temp
    // in esi push/pop, player in eax) plus named float
    // locals range/x/y/z assigned in that order after
    // the player test and passed to the 4-arg inline
    // method.  Fix2 flat && with inline casts and
    // params-cell args collapsed to obj 87 vs orig 144:
    // cmp-mem fold in the guard and fsub memory
    // operands in the float test.  Claimants should
    // restore the guard shape and keep p in edx; named
    // float locals should materialise fld range/x/y/z
    // in order and stay x87-resident through the
    // inlined dz/dy/dx computation (dz spilled to the
    // dead params slot), as in orig.  Nested-positive
    // layout kept so the fail tail stays at the end.
    register CPlayerPoolW8 *pool =
        *(CPlayerPoolW8 *volatile *)&g_004FC438->m_8;
    register int *p = params;
    register unsigned short id =
        *(volatile unsigned short *)&p[1];
    if (pool && id < 1000 && pool->m_24de4[id]) {
        CPlayerW8 *player = pool->m_25d84[id];
        if (player) {
            float range = *(float *)&p[2];
            float x = *(float *)&p[3];
            float y = *(float *)&p[4];
            float z = *(float *)&p[5];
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
    register CPlayerPoolW8 *pool =
        *(CPlayerPoolW8 *volatile *)&g_004FC438->m_8;
    register int *p = params;
    register unsigned short id =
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
    register CPlayerW8 *player;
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
    // R9 fix2: net/pool locals dropped, ids first and
    // pools inline via g_004FC438 (fix1 net local:
    // exact size but entry swap persisted -- obj
    // mov eax,[g] / mov ecx,[eax+8] vs orig mov
    // edx,[g] / mov eax,params / mov ecx,[edx+8] /
    // mov edx,[edx+0xc].  Named pool locals claim
    // the allocator's first seats; inline derefs
    // CSE into ecx/edx with net dying in edx and
    // params in eax, as in matched 0x00471650).
    // R9 fix3: named pool locals (no net local)
    // declared before the ids (fix2 exact size, first
    // diff +0xf: obj push esi / mov si,[eax+4] where
    // orig mov edx,[edx+0xc] / push esi -- the vehicle
    // pool load was scheduled after the id loads).
    // Pool locals born first should load ecx=m_8 /
    // edx=m_0c (net dying in edx, params in eax)
    // before si/ax id loads, as in orig; fix1's net
    // local was what seated net in eax.
    CPlayerPoolW8 *ppool = g_004FC438->m_8;
    CVehiclePoolW8 *vpool = g_004FC438->m_c;
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    if (ppool && vpool &&
        vehicleid < 2000 &&
        vpool->m_2014[vehicleid] &&
        playerid < 1000 &&
        ppool->m_24de4[playerid]) {
        CPlayerW8 *player =
            ppool->Method00463D80(playerid);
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
    // R9 fix2: same dose as 0x004716c0 (net/pool
    // locals dropped, ids first, pools inline via
    // g_004FC438; fix1 exact size, entry swap:
    // obj mov eax,[g] vs orig mov edx,[g] / mov
    // eax,params / mov ecx,[edx+8] / mov
    // edx,[edx+0x28]).
    // R9 fix3: same dose as 0x004716c0 (named pool
    // locals, no net local, declared before the ids;
    // fix2 exact size, first diff +0xf: obj push esi
    // where orig mov edx,[edx+0x28] -- actor pool load
    // scheduled after the id loads).
    CPlayerPoolW8 *ppool = g_004FC438->m_8;
    CActorPoolW8 *apool = g_004FC438->m_28;
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    if (ppool && apool &&
        actorid < 1000 &&
        apool->m_fa0[actorid] &&
        playerid < 1000 &&
        ppool->m_24de4[playerid]) {
        CPlayerW8 *player =
            ppool->Method00463D80(playerid);
        if (player && player->Method00465BD0(actorid)) {
            return 1;
        }
    }
    return 0;
}
