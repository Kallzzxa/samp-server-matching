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
            /* B20R14: volatile float reads as the four
               arguments instead of CtofW8 ref calls.
               Prior by-value ctof (obj 92), ref ctof
               (obj 88) and float-local shapes all
               substituted through to the params cells
               and folded the test into fsub memory
               operands, obj 88 vs orig 144.  A volatile
               read must materialise as fld [params+8..
               0x14] in range/x/y/z order and cannot fold
               into an fsubr memory operand, so the
               inlined method should keep the four values
               x87-resident (dz first spilled to the dead
               params slot, dy/dx via fsubr, squares,
               fcompp, leftover fstp pops) as in orig.
               Same values, one read each. */
            if (player->Method004714C0(
                    *(volatile float *)&params[2],
                    *(volatile float *)&params[3],
                    *(volatile float *)&params[4],
                    *(volatile float *)&params[5])) {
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
            /* B20R14: volatile float reads inline as
               the three arguments, xyz locals dropped.
               Obj 115 vs orig 121: named xyz locals let
               the compiler push their homes / bit-copy
               the cells, while orig materialises float
               arg temps (x->[esp+4], y->[esp] over the
               zero, z bits in edx pushed, y/x reload
               pushes) -- the shape of ctof float results
               that cannot fold to push [params+n].  A
               volatile read must fld each cell, so x/y
               fstp to arg temps and z pushes from st,
               restoring the missing ~6 bytes.  Prior
               axes (volatile frame struct, flat-&&,
               getters, id local) never touched argument
               materialisation.  Same values, one read
               each. */
            fDistance = player->Method004840F0(
                *(volatile float *)&params[2],
                *(volatile float *)&params[3],
                *(volatile float *)&params[4]);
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
    /* B20R14: pool locals initialised unconditionally
       BEFORE the ushort id locals, flat chain on the
       locals (was ids first + assignment-in-condition).
       CI +0xf: obj 56 66 8b 70 (push esi; mov si,
       vehicleid) vs orig 8b 52 0c 56 (mov edx,[edx+0xc]
       vpool; push esi) -- the id initialisers let the
       esi/si load hoist above the vpool load.  Birthing
       net/ppool/vpool first should schedule net edx /
       params eax / ppool ecx / test / vpool edx and
       sink the si/ax id loads below both pool loads;
       CSE already held both pools in registers, so
       size should stay exact. */
    CNetW8 *net = g_004FC438;
    CPlayerPoolW8 *ppool = net->m_8;
    CVehiclePoolW8 *vpool = net->m_c;
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    if (ppool && vpool && vehicleid < 2000 &&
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
    /* B20R14: pool locals initialised from net BEFORE
       the ushort id locals, flat chain on the locals
       (was net local + id initialisers + repeated
       net-> derefs in the condition).  CI entry: obj
       8b 4c 24 08 a1 (mov ecx,[esp+8] params; mov eax,
       [g]) vs orig 8b 15 38 c4 4f (mov edx,[g]) -- the
       id initialisers touch params immediately after
       net is born, so the params load jumps first and
       takes ecx.  Consuming net into ppool/apool
       locals before params is touched should pin net
       in edx via 8b 15, params in eax, ppool in ecx,
       apool reloaded into edx, as in the vehicle twin;
       CSE already held both pools, so size stays. */
    CNetW8 *net = g_004FC438;
    CPlayerPoolW8 *ppool = net->m_8;
    CActorPoolW8 *apool = net->m_28;
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CPlayerW8 *player;
    if (ppool && apool && actorid < 1000 &&
        apool->m_fa0[actorid] &&
        playerid < 1000 &&
        ppool->m_24de4[playerid] &&
        (player = ppool->Method00463D80(playerid)) &&
        player->Method00465BD0(actorid)) {
        return 1;
    }
    return 0;
}
