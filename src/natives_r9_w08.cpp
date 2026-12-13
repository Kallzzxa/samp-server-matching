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
    // B20R10F: upstream inline getters (slot-state +
    // object); bounds re-check in the second getter
    // eliminates against the first.  Only the
    // B20R10F functions below use them; matched
    // 0x00471650 keeps its direct array accesses.
    void *GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
    CPlayerW8 *GetPlayerW8(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CVehiclePoolW8 {
    char _pad[0x2014];
    void *m_2014[2000];
    // B20R10F: see CPlayerPoolW8 getters above.
    void *GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_2014[id];
    }
};

struct CActorPoolW8 {
    char _pad[0xfa0];
    void *m_fa0[1000];
    // B20R10F: see CPlayerPoolW8 getters above.
    void *GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_fa0[id];
    }
};

struct CNetW8 {
    char _pad[8];
    CPlayerPoolW8 *m_8;
    CVehiclePoolW8 *m_c;
    char _pad2[0x28 - 0x10];
    CActorPoolW8 *m_28;
};

extern CNetW8 *g_004FC438;

// B20R10F: amx_ctof-shaped inline taking the cell
// by reference (was by value: R9 fix4 locals and
// B20R10 direct by-value calls both collapsed to
// obj 92 vs orig 144, compiler substituting through
// to the params cells and folding the test to fsub
// memory operands).  A reference parameter's float
// return has no substitutable memory home, so the
// four arguments should materialise left-to-right
// as fld [edx+8..0x14] and stay x87-resident as the
// inlined method's parameter temps, dz first
// spilled to the dead params slot, as in orig.
static __forceinline float CtofW8(int &c)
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
    // B20R10F: reference-cell CtofW8 arguments (see
    // its definition); guard and call shape unchanged
    // from B20R10, which stayed obj 92 vs orig 144.
    CPlayerPoolW8 *pool = g_004FC438->m_8;
    unsigned short id = (unsigned short)params[1];
    if (pool && pool->GetSlotState(id)) {
        CPlayerW8 *player = pool->GetPlayerW8(id);
        if (player) {
            if (player->Method004714C0(CtofW8(params[2]),
                                       CtofW8(params[3]),
                                       CtofW8(params[4]),
                                       CtofW8(params[5]))) {
                return 1;
            }
        }
    }
    return 0;
}

// 0x00471550 GetPlayerDistanceFromPoint(playerid,
// Float:x, Float:y, Float:z) -- float bits returned.
// Byte-identical shape to the object sibling
// 0x004715d0 in smallfuncs15.cpp (121 bytes): pool
// in eax tested, edx=params, cx=id, [esp]=0 zero
// result, cmp cx,1000, dying slot temp in esi
// push/pop, player in ecx, x->[esp+4], y->[esp]
// over the zero, z in edx pushed and stored to the
// dead params slot, y/x reload pushes, call,
// fstp result to the params slot; fail tail loads
// [esp].
int Func00471550(void *amx, int *params)
{
    /* B20R12: named ushort id local born between
       pool and fDistance (orig order pool/cx=id/
       [esp]=0), replacing the two (unsigned short)
       params[1] casts.  Prior axes (volatile frame
       struct, flat-&&, nested getters) all re-read
       params[1] for the second getter, keeping the
       params pointer live across GetSlotState and
       forcing the extra spill slot behind sub esp,12
       (obj +0x2 = 0c vs orig 08, obj 123 vs 121).
       A single id identity should let the second
       getter's bounds re-check eliminate, free edx
       for the coord loads, and drop the frame to 8. */
    CPlayerPoolW8 *pool = g_004FC438->m_8;
    unsigned short id = (unsigned short)params[1];
    float fDistance = 0.0f;
    if (pool && pool->GetSlotState(id)) {
        CPlayerW8 *player = pool->GetPlayerW8(id);
        if (player) {
            float x = CtofW8(params[2]);
            float y = CtofW8(params[3]);
            float z = CtofW8(params[4]);
            fDistance = player->Method004840F0(x, y, z);
        }
    }
    return *(int *)&fDistance;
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
    /* B20R12: named net local declared FIRST, then
       ushort id locals, flat chain through net->
       instead of repeated g_004FC438-> derefs.
       Prior axes: R9 flat shape with id locals was
       exact-size 112 but id loads/push esi hoisted
       before the vpool load; B20R11 raw params[]
       casts (no id locals) regressed to obj 117
       with a1 mov eax,[g] at +0x0 vs orig 8b.
       Birthing net first should pin it in edx via
       8b 15 (orig entry net edx/params eax/ppool
       ecx), sink the si/ax id loads below the pool
       loads, and remove the repeated absolute net
       reloads that cost the extra 5 bytes. */
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CPlayerPoolW8 *ppool;
    CVehiclePoolW8 *vpool;
    if ((ppool = g_004FC438->m_8) &&
        (vpool = g_004FC438->m_c) &&
        vehicleid < 2000 &&
        vpool->m_2014[vehicleid] &&
        playerid < 1000 &&
        ppool->m_24de4[playerid]) {
        CPlayerW8 *player =
            ppool->Method00463D80(playerid);
        if (player &&
            player->Method00465B90(vehicleid)) {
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
    /* B20R12: same named-net-first declaration axis
       as 0x004716c0 (actor pool net+0x28, bound
       1000): net local born before the ushort id
       locals, flat chain through net->.  Raw-cast
       B20R11 gave obj 116 vs orig 112 with a1 net
       load at +0x0 vs orig 8b; pinning net in a
       register first should restore the 8b entry,
       sink id loads below the pool loads, and cut
       the repeated absolute net reloads. */
    CNetW8 *net = g_004FC438;
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CPlayerW8 *player;
    if (net->m_8 && net->m_28 && actorid < 1000 &&
        net->m_28->m_fa0[actorid] &&
        playerid < 1000 &&
        net->m_8->m_24de4[playerid] &&
        (player = net->m_8->Method00463D80(playerid)) &&
        player->Method00465BD0(actorid)) {
        return 1;
    }
    return 0;
}
