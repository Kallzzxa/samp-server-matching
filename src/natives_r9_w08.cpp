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
            float range = *(float *)&params[2];
            float x = *(float *)&params[3];
            float y = *(float *)&params[4];
            float z = *(float *)&params[5];
            if (player->Method004714C0(range, x, y, z)) {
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
    // B20R10F: upstream shape copied from the
    // sibling's B20R10 dose (plain pool/id/fDistance/
    // coords + two inline getters, getter re-check
    // elimination), replacing the volatile
    // frame-struct scaffolding and B20R10 flat-&&
    // guard restyle, both stuck at obj 123 vs orig
    // 121 with push esi hoisted to +0x1d where orig
    // has push esp in the call tail.  Plain params
    // kept (this row mangles PAH, sibling RAH).
    CPlayerPoolW8 *pool = g_004FC438->m_8;
    float fDistance = 0.0f;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        CPlayerW8 *player =
            pool->GetPlayerW8((unsigned short)params[1]);
        if (player) {
            float x = *(float *)&params[2];
            float y = *(float *)&params[3];
            float z = *(float *)&params[4];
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
    // B20R11F: R9 fix2 flat all-inline shape (exact
    // size 112, entry net edx/params eax/ppool ecx
    // through +0xf; sole flaw was push esi/id loads
    // scheduled before the vpool load at +0xf) with
    // the B20R11 raw-params axis kept: no ushort id
    // locals born before the condition, ids enter as
    // (unsigned short)params[] casts inside the &&
    // chain, so the si/ax id loads should sink below
    // mov edx,[edx+0xc] into their orig slots after
    // push esi.  Nested-getter B20R10F+B20R11 gave
    // obj 117 vs orig 112, a1 net load at +0x0.
    if (g_004FC438->m_8 && g_004FC438->m_c &&
        (unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_2014[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[2]]) {
        CPlayerW8 *player =
            g_004FC438->m_8->Method00463D80(
                (unsigned short)params[2]);
        if (player &&
            player->Method00465B90(
                (unsigned short)params[1])) {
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
    // B20R11F: same flat all-inline + raw-cast dose
    // as 0x004716c0 (actor pool at net+0x28, bound
    // 1000); nested-getter shape gave obj 116 vs
    // orig 112, a1 net load at +0x0.
    if (g_004FC438->m_8 && g_004FC438->m_28 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_28->m_fa0[(unsigned short)params[1]] &&
        (unsigned short)params[2] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[2]]) {
        CPlayerW8 *player =
            g_004FC438->m_8->Method00463D80(
                (unsigned short)params[2]);
        if (player &&
            player->Method00465BD0(
                (unsigned short)params[1])) {
            return 1;
        }
    }
    return 0;
}
