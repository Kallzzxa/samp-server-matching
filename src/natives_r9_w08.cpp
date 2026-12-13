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
    // B20R10: CtofW8 calls passed directly as the
    // inline method's arguments, no float locals
    // (R9 fix4 named locals still collapsed to obj
    // 92 vs orig 144 -- locals substituted back to
    // the params cells, test folded to fsub memory
    // operands).  By-value inline returns have no
    // memory home, so range/x/y/z should stay
    // x87-resident in fld order, dz first spilled
    // to the dead params slot, as in orig.
    unsigned short id = (unsigned short)params[1];
    if (g_004FC438->m_8 && id < 1000 &&
        g_004FC438->m_8->m_24de4[id]) {
        CPlayerW8 *player =
            g_004FC438->m_8->m_25d84[id];
        if (player &&
            player->Method004714C0(CtofW8(params[2]),
                                   CtofW8(params[3]),
                                   CtofW8(params[4]),
                                   CtofW8(params[5]))) {
            return 1;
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
    // B20R10: guard restyled on 0x4714c0's orig
    // entry (ushort id local + inline g_004FC438->m_8
    // derefs, flat &&, nested player test; volatile
    // pool/p/id locals + split guards stayed obj 123
    // vs orig 121 with push esi hoisted into the
    // prefix where orig has mov edx,params).  Inline
    // derefs should give a1 net / eax=pool / test /
    // edx=params / cx=id / mov [esp],0 / je, dying
    // m_24de4 temp in esi push/pop, player straight
    // into ecx.  C-frame call tail kept.
    unsigned short id = (unsigned short)params[1];
    struct {
        volatile int iy;
        volatile int ix;
    } c;
    c.iy = 0;
    if (g_004FC438->m_8 && id < 1000 &&
        g_004FC438->m_8->m_24de4[id]) {
        CPlayerW8 *player =
            g_004FC438->m_8->m_25d84[id];
        if (player) {
            c.ix = params[2];
            c.iy = params[3];
            volatile int iz = params[4];
            int res = iz;
            *(float *)&res = player->Method004840F0(
                *(float *)&c.ix, *(float *)&c.iy,
                *(float *)&res);
            return res;
        }
    }
    return c.iy;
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
    // B20R10: vpool assigned in the second &&
    // operand (R9 fix4 named vpool born before the
    // condition loaded it first, net flipped to ecx
    // -- 8b 0d / 8b 51 0c vs orig 8b 15 / 8b 4a 08 /
    // 85 c9 / 8b 52 0c; fix2 all-inline kept that
    // entry but scheduled the vpool load after push
    // esi/id loads).  Assignment sequenced after the
    // ppool test should speculate mov edx,[edx+0xc]
    // into its orig slot before push esi, net in
    // edx and ppool in ecx.
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CVehiclePoolW8 *vpool;
    if (g_004FC438->m_8 && (vpool = g_004FC438->m_c) &&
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
    // B20R10: same dose as 0x004716c0 (apool
    // assigned in the second && operand; named apool
    // born before the condition loaded it first with
    // net in ecx -- 8b 51 28 vs orig 8b 4a 08 / 85 c9
    // / 8b 52 28).
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CActorPoolW8 *apool;
    if (g_004FC438->m_8 && (apool = g_004FC438->m_28) &&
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
