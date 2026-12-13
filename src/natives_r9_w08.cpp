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
    __forceinline int Method004714C0(float range, float x, float y,
                       float z)
    {
        /* B20R15: dz-first computation with dz in a
           volatile local plus named distSq/rangeSq
           locals. Orig computes dz first and spills
           it to the dead params slot, keeps dy/dx
           x87-resident, then fcompp range^2 vs sum
           with leftover fstp pops; the dx,dy,dz
           single-expression return folds into fsub
           memory operands (obj 102 vs orig 144)
           through every argument-materialisation
           dose (by-value/ref ctof, volatile args).
           A volatile dz must fstp/fld (the orig
           spill) and named sum/rangeSq force the
           squares and range product to materialise
           as separate fstp/fld temps instead of
           folding. Same order of summation. */
        /* B20R18: volatile reads of the position members
           (obj 102 vs orig 144; volatile was tried on the
           four arguments B20R14, on dz B20R15 and on the
           squares/sums B20R17, but the member reads stayed
           plain, so they still fold into fsub memory
           operands against the parameter temps and the
           x87-resident sequence never materialises).  A
           volatile member read must fld [this+offset] as
           its own x87 value before the subtraction, in
           dz/dy/dx order, mirroring orig's resident dz
           spilled to the dead params slot, dy/dx via
           fsubr, squares and leftover fstp pops.  Same
           values, one read of each member. */
        /* B20R22: dz local plain again, volatile only
           on the member reads (obj 172 vs orig 144).
           Volatile dz dates from B20R15, before volatile
           member reads B20R18 materialised the inputs;
           since then the two volatiles stack: dz gets a
           forced fstp/fld home plus reload in the merged
           B20R21 tree that orig (dz spilled once to the
           dead params slot, then x87-resident) lacks.
           A plain dz born from the volatile member read
           keeps the materialised input but lets the
           square tree keep dz resident, shrinking toward
           144. Prior plain-dz shapes all had plain member
           reads (folded ~102); plain dz + volatile
           member reads + merged tree is untried. */
        /* B20R23: volatile member read on dz only,
           dy/dx members plain again (obj 172 vs
           orig 144). B20R18 made all three member
           reads volatile and B20R22 then un-volatiled
           the dz local, but volatile dy/dx reads
           still force each diff a materialised home
           plus reload in the merged B20R21 tree --
           orig spills only dz (first, to the dead
           params slot) and keeps dy/dx x87-resident
           via fsubr. Anchoring the sequence with the
           volatile dz read while letting dy/dx fold
           against the resident argument temps should
           shrink toward 144. Prior member volatility
           was all-or-none (all B20R18-22, none with
           volatile args B20R14 at obj 88); dz-only
           untried. Same values/order. */
        /* B20R25: volatile member read on dy as well
           as dz, dx member plain (obj 130 vs orig
           144). B20R24 plain args + volatile-dz-only
           shrank 172->130, overshooting downward;
           volatile dy/dx members were only tried
           stacked under volatile args (B20R18-23,
           172). With plain args, adding the dy
           volatile read materialises dy's fld/fsubr
           sequence as its own x87 value (orig keeps
           dz spilled, dy/dx resident via fsubr) while
           dx still folds, aiming +14 toward 144.
           dz+dy-only member volatility with plain
           args untried. Same values/order. */
        /* B20R26: volatile member read on dx as well,
           all three diffs volatile with plain args
           (obj 130 vs orig 144). All-volatile members
           were only tried stacked under volatile args
           B20R18-23 (172); plain args were only paired
           with dz-only B20R24 / dz+dy B20R25 (both 130,
           dy dose inert). Plain dx still folds into an
           fsub memory operand against the resident x
           temp; forcing its fld materialises the last
           diff sequence orig keeps x87-resident via
           fsubr, aiming +14. Same values/order. */
        /* B20R27: named rangeSq temp born BEFORE the
           diffs and used in the comparison (obj 130 vs
           orig 144). Named squares were only tried as
           the full five-temp set stacked under volatile
           args (B20R16/R17/R20, overshoot) or dropped
           for the merged tree B20R21; a single rangeSq
           identity with plain args + volatile member
           reads is untried. Born first it forces range
           to materialise and spill/reload around the
           dz/dy/dx sequence (orig flds range first,
           keeps it x87-resident to the fcompp) instead
           of anonymous range*range folding into the
           comparison, aiming +14. Same arithmetic. */
        /* B20R28: volatile rangeSq home (obj 130 vs
           orig 144). Named plain rangeSq B20R27 was
           inert; volatile squares were only tried as
           the full five-temp set under volatile args
           (B20R17, overshoot). A single volatile
           rangeSq with plain args + volatile member
           reads forces fstp/fld materialisation of
           range*range around the dz/dy/dx sequence
           (orig flds range first, keeps it resident
           to the fcompp) instead of folding into the
           comparison, aiming +14. Same arithmetic. */
        volatile float rangeSq = range * range;
        /* B20R29: position taken as a pack(1) local
           struct copy (obj 138 vs orig 144). Every
           prior dose read the three members in place
           (plain/volatile, dz/dy/dx order axes), so
           VC folds each into the diff tree; orig
           materialises the position values as
           resident temps before the squares. A
           12-byte struct copy of the m_2cfd block
           forces the three fields to materialise
           into a local home first (layout/access-
           path axis, cf. natives_tmpl pack(1)
           structs), then volatile reads off the
           copy feed dz/dy/dx, aiming +6. Same
           values/order. */
#pragma pack(push, 1)
        struct PosW8 { float x; float y; float z; };
#pragma pack(pop)
        PosW8 pos = *(PosW8 *)&m_2cfd;
        float dz = *(volatile float *)&pos.z - z;
        float dy = *(volatile float *)&pos.y - y;
        float dx = *(volatile float *)&pos.x - x;
        /* B20R17: volatile square/sum/range temps
           (obj 102 vs orig 144; plain named squares
           B20R16 still folded into fsub/fmul memory
           operands, volatile dz B20R15 and volatile
           arguments B20R14 only materialised the
           inputs). Volatile dxSq/dySq/dzSq/distSq/
           rangeSq each force an fstp store and fld
           reload, so every square and both sides of
           the comparison materialise as separate
           x87 values with leftover pops, mirroring
           orig resident squares + fcompp instead of
           the folded tree. Same arithmetic/order. */
        /* B20R20: squares/sums plain again, volatile
           only on the dz/dy/dx member reads (obj 214
           vs orig 144: volatile squares B20R17 plus
           volatile member reads B20R18 stacked, each
           volatile square/sum forcing fstp/fld homes
           orig does not have). Plain named squares
           were only tried with plain member reads
           (folded, ~102); volatile diffs materialise
           the resident inputs while plain squares let
           fmul/fadd stay x87-resident toward fcompp,
           shrinking toward 144. Same arithmetic. */
        /* B20R21: merged single-expression comparison,
           dropping the five named square/sum locals
           (obj 174 vs orig 144). Plain named squares
           B20R20 still give each square/sum a schedulable
           identity the allocator homes with fstp/fld
           pairs orig lacks; volatile diffs above already
           materialise the inputs (the part plain-member
           shapes folded away at ~102), so the anonymous
           dx*dx+dy*dy+dz*dz tree should stay x87-resident
           toward fcompp range*range, shrinking ~30.
           Prior single-expression returns had plain
           member reads; merged tree + volatile diffs is
           untried. Same arithmetic/order. */
        return dx * dx + dy * dy + dz * dz <=
            rangeSq;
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
            /* B20R24: plain float argument reads, volatile
               kept only on the dz member read inside the
               method (obj 172 vs orig 144). Volatile args
               B20R14 predated volatile member reads; since
               B20R18-23 the two volatile layers stack, each
               volatile arg forcing an fld/fstp temp plus
               reload orig lacks (orig flds range/x/y/z once,
               x87-resident). Plain args were only tried with
               plain member reads (folded ~92) or ctof shapes;
               plain args + volatile-dz-member anchor +
               merged tree is untried and should shrink ~28
               toward 144. Same values, one read each. */
            if (player->Method004714C0(
                    *(float *)&params[2],
                    *(float *)&params[3],
                    *(float *)&params[4],
                    *(float *)&params[5])) {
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
    /* B20R20: fDistance declared first, before pool/id
       (obj 122 vs orig 121, prefix a1 vs orig 83 sub
       esp). Born last, its zero home is materialised
       after the global/pool load; born first it should
       claim [esp] and emit sub esp,8 + [esp]=0 ahead
       of the pool test as in orig, possibly dropping
       the extra byte. Declaration order untried here. */
    /* B20R21: fDistance declared uninitialised, zero
       assigned as its own statement before the pool
       load (obj 122 vs orig 121, prefix a1 global load
       vs orig 83 sub esp,8). B20R20 moving the
       initialised declaration first was inert: the
       scheduler hoists the global load above the
       initializer's frame store. A separate assignment
       statement is a sequenced store the pool load
       cannot cross as freely, so sub esp,8 + [esp]=0
       should emit first as in orig, possibly dropping
       the extra byte. Volatile frame/args and plain
       xyz/ctof axes differ; split init untried. */
    /* B20R22: zero store folded into pool initializer
       via comma/assignment expression (obj 122 vs orig
       121, prefix a1 global load vs orig 83 sub esp,8).
       B20R21 split init as its own statement was inert:
       the scheduler still hoists the global load above
       the sequenced store. Inside one initializer the
       comma LHS assignment is sequenced before the RHS
       global deref is evaluated, so sub esp,8 + [esp]=0
       must materialise ahead of the pool load as in
       orig, possibly dropping the extra byte. Prior:
       declaration order B20R20, split init B20R21,
       volatile locals/args, ctof helpers; comma-
       sequenced init untried. Same values/order. */
    float fDistance;
    CPlayerPoolW8 *pool =
        (fDistance = 0.0f, g_004FC438->m_8);
    register unsigned short id = (unsigned short)params[1];
    /* B20R29: slot test via explicit bounds +
       direct m_24de4 array access (obj 120 vs
       orig 121). The GetSlotState getter shape
       dates from B20R10F and survived every
       volatility/register/comma dose; its bounds
       re-check eliminates against GetPlayerW8's.
       The matched IsPlayerStreamedIn twin in this
       file uses direct id<1000 && m_24de4[id]
       accesses. Spelling bounds+array out here
       (access-path layout axis) should restore
       the missing cmp/test byte (+1) while
       GetPlayerW8 stays. Same semantics (null
       when out of range). */
    if (pool && id < 1000 && pool->m_24de4[id]) {
        /* B20R27: register hint on the player local
           (obj 120 vs orig 121). Volatility axes on
           x/y/z homes and reads (B20R16-26) and the
           fDistance declaration/comma axes (B20R20-22)
           are exhausted at 1 short; the player pointer
           never got a register identity (only id has
           one). Orig homes the dying slot temp in esi
           push/pop and player in ecx for the call; a
           register claimant at player's birth should
           claim a callee-saved seat across the xyz
           materialisation, restoring the missing
           push/pop byte. Same values/order. */
        register CPlayerW8 *player =
            pool->GetPlayerW8(id);
        if (player) {
            /* B20R15: amx_ctof/amx_ftoc-shaped by-value
               conversion helpers (local struct, implicitly
               inline) for both the three arguments and the
               return, replacing the volatile reads + direct
               bit-cast return.  Volatile shrank obj to 99
               vs orig 121 (reads folded to bit-copy pushes,
               guard compressed); xyz locals were 115.  Orig
               materialises float arg temps (x->[esp+4],
               y->[esp] over the zero, z bits in edx pushed
               and stored to the dead incoming slot, y/x
               reload pushes) and fstps the call result to
               the incoming slot before loading eax, while
               the fail tail loads [esp] -- the shape of
               by-value ctof results evaluated left-to-right
               into temps (each return value needs a home
               before the next) plus a by-value ftoc return
               conversion, neither tried here before (prior:
               volatile frame/args, flat-&&, getters, id
               local, xyz locals, direct *(int*)& return).
               Same values, one read of each cell. */
            /* B20R16: volatile float x/y/z locals born in
               x,y,z order inside the player guard, call
               takes the volatile locals. Prior axes:
               volatile argument reads (99), plain xyz
               locals (115), by-value ctof helpers (88,
               current) -- all let the compiler push the
               params cells as bit copies. Volatile locals
               (never tried; volatile was only on reads/
               frame) have real homes: each init must
               fld/fstp its slot (orig x->[esp+4],
               y->[esp] over the zero, z temp) and each
               by-value argument must fld/fstp reload
               (orig y/x reload pushes), growing obj 88
               toward orig 121. Same values, one read of
               each cell. */
            /* B20R17: volatile x/y/z initialised by
               direct bit-cast reads, dropping the
               by-value CtofW8Local wrapper layer
               (B20R16 volatile locals overshot obj
               88->142 vs orig 121, prefix a1 vs orig
               83 sub esp). Each Convert(int) homes
               its int argument in a temp slot before
               the fld/fstp into the volatile local;
               direct fld [params+8/0xc/0x10] / fstp
               local removes that temp store+reload
               per axis (~-21 total) while keeping the
               volatile homes/reload pushes orig
               shows. Same values, one read each. */
            /* B20R26: volatile cell read into volatile x
               (obj 120 vs orig 121). Volatility sat on
               x/z homes with plain reads, and on y's read
               into a plain local B20R25 (+1 there); a
               volatile read feeding a volatile home was
               never tried on any axis. It forbids folding
               the x init into a bit-copy push of the cell,
               forcing the fld/fstp home orig shows at
               [esp+4] plus its reload, aiming +1. Same
               value, one read. */
            volatile float x =
                *(volatile float *)&params[2];
            /* B20R23: y plain, only x stays volatile
               (obj 122 vs orig 121, prefix a1 vs orig
               83 sub esp,8). B20R18 made z plain
               because orig homes only x->[esp+4] and
               y->[esp]; but a volatile y also forces
               an fld/fstp reload for the by-value
               argument, while orig reloads y with a
               plain push of its [esp] home. A plain y
               local can still take the [esp] argument
               home (born from the params cell, live
               across the x/z materialisation) without
               the volatile reload sequence, dropping
               the extra byte and letting the frame
               store lead. Prior: all-volatile xyz,
               volatile x/y + plain z, plain xyz,
               volatile args; volatile-x-only untried.
               Same values, one read of each cell. */
            /* B20R25: plain y local born from a volatile
               cell read (obj 120 vs orig 121). Prior
               volatility sat on the local's home
               (volatile y B20R17/R18: fld/fstp home plus
               volatile reload, overshoot) or nowhere
               (plain y plain read B20R23/R24, now 1
               short). A volatile read into a plain local
               forces the fld [params+0xc] / fstp [esp]
               materialisation orig shows for y (homed
               over the zero, later plain push reload)
               without the volatile-home reload sequence,
               aiming +1 to 121. Same value, one read. */
            float y = *(volatile float *)&params[3];
            /* B20R18: z plain, x/y stay volatile. R17
               volatile x/y/z direct reads overshot obj
               128 vs orig 121 (+7) with prefix a1 (global
               load) vs orig 83 (sub esp). Orig homes only
               x->[esp+4] and y->[esp] in the frame; z is
               loaded in edx, pushed, and stored to the
               dead params slot -- no frame home. A
               volatile z forces an extra fld/fstp home
               plus fld/fstp reload push (~+7) that orig
               does not have; a plain z local lets VC7.1
               load-and-push it as orig, shrinking the
               frame back toward sub esp,8-first. Prior
               axes made all three volatile or none
               (volatile args 99, plain xyz 115, ctof 88);
               volatile x/y + plain z is untried. */
            /* B20R24: z volatile, y stays plain (obj 117 vs
               orig 121). Making y plain B20R23 overshot
               122->117; volatile z was only tried with
               volatile x AND y (B20R17/R18, +7 overshoot).
               Volatile x+z with plain y is untried: z gets
               the fld/fstp home plus reload push orig shows
               (z pushed, stored to dead params slot) without
               y's volatile reload, aiming +4 to 121.
               Same value, one read. */
            volatile float z = *(float *)&params[4];
            /* B20R28: call result bound to a named
               float temp, then assigned to fDistance
               (obj 120 vs orig 121). Every prior dose
               assigned the call straight into
               fDistance, letting VC fstp the x87
               result directly into its home; orig
               fstps the result to the dead params
               slot and reloads eax, with the fail
               tail loading [esp]. A separate result
               identity forces that extra fstp/fld
               materialisation (+1) while xyz
               volatility/register axes stay as-is.
               Same value/order. */
            float result =
                player->Method004840F0(x, y, z);
            fDistance = result;
        }
    }
    struct FtocW8Local {
        static int Convert(float f)
        {
            return *(int *)&f;
        }
    };
    return FtocW8Local::Convert(fDistance);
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
    /* B20R15: nested pool guard -- ids born INSIDE an
       outer if (net->m_8 && net->m_c) with repeated net
       derefs and NO pool locals, replacing the flat
       chain over ppool/vpool locals.  CI entry: obj
       a1 38 c4 4f 00 8b 48 08 (mov eax,[g]; mov
       ecx,[eax+8]) vs orig 8b 15 38 c4 4f 00 8b 44 24 08
       (mov edx,[g]; mov eax,[esp+8] params).  Pool
       locals let net take eax and params sink; with net
       only a deref base for the two pool loads it should
       take edx (reused for vpool), params hoists to eax,
       ppool stays in ecx for the slot test/GetPlayer
       this, and the si/ax id loads sink below both pool
       tests as in orig.  Prior axes (ids first +
       assignment-in-condition, pool locals before ids,
       flat chain) never nested the id births inside a
       pool-only guard.  Same short-circuit order. */
    /* B20R21: vehicleid born BEFORE the net load,
       playerid stays inside the pool guard (entry byte
       mismatch: obj a1.. mov eax,[g] vs orig 8b 15..
       mov edx,[g]; mov eax,[esp+8] params). Loading
       params[1] first claims eax for params/vehicleid,
       pushing net into edx (reused for vpool) as in
       orig, while the split birth keeps playerid's
       si/ax load below the pool tests. Prior axes
       moved both ids together (both first in flat
       chain, both inside nested guard B20R15) or
       changed slot shape (getters/temp/register
       B20R16-20); split id birth untried. */
    /* B20R22: volatile read of params[1] for vehicleid
       (entry still obj a1 mov eax,[g] vs orig 8b 15 mov
       edx,[g]; mov eax,[esp+8] params). Split id birth
       B20R21 was inert: a plain params[1] load is freely
       reschedulable, so the global load still claims eax
       first. A volatile cell read is a sequenced access
       the net load cannot cross, forcing params into eax
       for the vehicleid word first and net into edx
       (reused for vpool) as in orig. Volatile was never
       tried on the id reads here (prior: nested guard,
       getters, named/register slot temp, pool locals,
       split birth). Same value, one read. */
    /* B20R23: mirror the actor twin's exact entry
       shape -- net load, register pool locals, both
       ids born inside the pool guard, plain reads
       (entry obj a1 mov eax,[g] vs orig 8b 15 mov
       edx,[g]; 8b 44 24 08 mov eax,[esp+8]).
       The actor twin with this shape now reports a
       size-only diff, so its entry already matches;
       vehicle alone hoists a volatile vehicleid
       read before the net load (B20R21 split birth,
       B20R22 volatile), which keeps net claiming
       eax. Ids-inside-guard was tried at B20R15
       only without the register pool locals,
       getters and named slot temp that followed;
       with those in place, params should claim eax
       and net edx (reused for vpool) as in orig.
       Same values/order of tests. */
    /* B20R24: template-shaped entry -- both ushort ids
       born BEFORE the net/pool loads, as in the proven
       natives_tmpl.cpp Is()/At() flips and the matched
       IsPlayerStreamedIn twin above (entry obj a1 mov
       eax,[g] vs orig 8b 15 mov edx,[g]; 8b 44 24 08 mov
       eax,[esp+8] params). Params/ids claim eax first so
       net must take edx (reused for vpool), ppool ecx.
       Prior: both ids first only in the old flat chain
       without register pools/getters/named slot temp;
       split birth B20R21 and volatile read B20R22 moved
       one id; ids-inside-guard B20R15/R23 leaves eax free
       for net. Both-ids-first + current guard/getter/
       slot shape untried. Same values/test order. */
    /* B20R25: volatile read of the net global first,
       ids born inside the pool guard (entry obj
       8b 44 24 08 mov eax,[esp+8] params vs orig
       8b 15 38 c4 4f 00 mov edx,[g]). B20R24 ids-first
       overshot: params now claims eax ahead of the
       net load; ids-inside-guard B20R15/R23 let net
       claim eax (a1) instead. A volatile global read
       is a sequenced access that must emit first yet
       has no substitutable home, so net should take
       the scratch seat edx (reused for vpool) while
       eax stays free for the params/id loads below
       the pool tests, as in orig. Volatile was tried
       on the params cell B20R22, never on the global
       net read. Same values/test order. */
    /* B20R26: vehicle pool local born BEFORE player
       pool local (entry obj a1 mov eax,[g] / 8b 48 08
       vs orig 8b 15 mov edx,[g] / 8b 44 24 08 params
       in eax). Pool birth order never varied here
       (ppool-first through nested guard B20R15, ids
       inside/first B20R21-24, volatile net B20R25 all
       inert on entry); the actor twin's apool-first
       swap B20R25 was never mirrored. Birthing vpool
       first makes net's last use the m_8 load for
       ppool (ecx, tested first as in orig), so net
       can die into the edx seat reused by vpool while
       eax stays free for params/ids. Same test order. */
    /* B20R27: plain net read again, keeping the
       vpool-first declaration order (obj 114 vs orig
       112, entry a1 mov eax,[g] vs orig 8b 15 mov
       edx,[g]). Volatile net B20R25 was paired with
       ppool-first and vpool-first B20R26 was stacked
       on top of the volatile read; plain net +
       vpool-first is untried and is exactly the actor
       twin's entry shape, which reports size-only
       (entry matches). Dropping the volatile cast
       lets net die into the edx seat reused by vpool
       while eax stays free for params/ids, and
       removes the volatile access's extra bytes
       toward 112. Same values/test order. */
    CNetW8 *net = g_004FC438;
    register CVehiclePoolW8 *vpool = net->m_c;
    register CPlayerPoolW8 *ppool = net->m_8;
    if (ppool && vpool) {
        unsigned short vehicleid =
            (unsigned short)params[1];
        unsigned short playerid =
            (unsigned short)params[2];
        /* B20R16: slot tests via inline GetSlotState
           getters (obj 111 vs orig 112; nested-guard/
           pool-local/flat-chain axes recorded, getter
           shape only used by the B20R10F functions
           above -- bounds test plus null return inside
           the getter may restore the missing xor/test
           byte while keeping vehicle-then-player slot
           order and the Method00463D80 GetPlayer call) */
        /* B20R17: vehicle slot bound to a named temp
           local tested on its own, player slot test
           second (obj 111 vs orig 112).  Prior axes:
           nested pool guard (B20R15), inline getter
           slot tests in one && (B20R16), flat chain,
           pool locals -- the slot value was always an
           anonymous && operand, so the compiler homes
           the dying vehicle slot in a caller-saved reg
           and drops orig's push/pop ebx dying-temp
           pair.  A named vehicleSlot identity live
           across the player slot test is the untried
           lever and should restore that callee-saved
           temp (+1..2) while keeping getter bounds
           and vehicle-then-player order. */
        /* B20R18: register hint on the named vehicle
           slot temp (obj 111 vs orig 112; nested pool
           guard B20R15, getter slot tests B20R16 and
           the plain named temp B20R17 all left the
           dying vehicle slot in a caller-saved reg).
           Orig homes it in ebx with a push/pop pair
           across the player slot test; a register
           claimant at the temp's birth should claim
           that callee-saved seat and restore the
           missing byte, order/semantics unchanged. */
        /* B20R20: slot/GetPlayer via the ppool/vpool
           locals instead of repeated net->m_c/m_8
           derefs (obj 111 vs orig 112). The register
           pool locals were only tested, then net was
           re-dereferenced for every use, letting net
           stay live in a register; consuming the pool
           locals kills net after the guard and may
           restore orig's dying-temp push/pop byte.
           Same order/semantics. */
        /* B20R29: vehicle slot via raw base+offset
           cast arithmetic (obj 114 vs orig 112,
           entry a1 vs orig 8b). Getter (B20R16),
           named/register temp (B20R17/18), pool
           locals (B20R20) and entry-order doses
           all kept the typed m_2014 array access
           through the getter; the player slot was
           made direct B20R28 but vehicleSlot never
           was. Computing the slot address as
           (char*)vpool + 0x2014 + vehicleid*4 with
           explicit bounds (layout/access-path
           axis) changes disp/index encoding and
           vpool liveness at entry, aiming -2 and
           params-in-eax. Same semantics. */
        register void *vehicleSlot =
            vehicleid < 2000 ?
                *(void **)((char *)vpool + 0x2014 +
                           vehicleid * 4) : 0;
        /* B20R28: mirror the actor twin's current
           downstream shape -- nested if(vehicleSlot)
           with named register playerSlot via explicit
           bounds + direct array ternary (obj 114 vs
           orig 112, entry a1 vs orig 8b). Vehicle
           kept the single && getter test since
           B20R16 through every entry dose; the actor
           twin with the nested playerSlot shape
           reports size-only (entry matches) at 111.
           The nested named-temp shape changes slot
           liveness/scheduling for the whole guard,
           aiming -2 and params-in-eax entry. Same
           order/semantics (null when out of range). */
        if (vehicleSlot) {
            register void *playerSlot =
                playerid < 1000 ?
                    ppool->m_24de4[playerid] : 0;
            if (playerSlot) {
                CPlayerW8 *player =
                    ppool->Method00463D80(playerid);
                if (player &&
                    player->Method00465B90(vehicleid)) {
                    return 1;
                }
            }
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
    /* B20R15: nested pool guard -- ids born INSIDE an
       outer if (net->m_8 && net->m_28) with repeated net
       derefs and NO pool locals, replacing the flat
       chain over ppool/apool locals (player assignment
       stays in the inner condition).  CI entry: obj
       a1 38 c4 4f 00 8b 48 08 (mov eax,[g]; mov
       ecx,[eax+8]) vs orig 8b 15 38 c4 4f 00 8b 44 24 08
       (mov edx,[g]; mov eax,[esp+8] params).  Pool
       locals let net take eax; with net only a deref
       base for the two pool loads it should take edx
       (reused for apool), params hoists to eax, ppool
       stays in ecx, and the si/ax id loads sink below
       both pool tests as in orig/the vehicle twin.
       Prior axes (net local + ids + repeated derefs in
       one flat chain, pool locals before ids) never
       nested the id births inside a pool-only guard.
       Same short-circuit order. */
    /* B20R24: template-shaped entry -- both ushort ids
       born BEFORE the net/pool loads (proven
       natives_tmpl.cpp Is()/At() shape; matched
       IsPlayerStreamedIn twin above), and call args take
       the id locals again (obj 117 vs orig 112, entry
       a1 mov eax,[g] vs orig 8b 15 mov edx,[g] + params
       in eax). Params/ids claim eax so net takes edx
       (reused for apool); params then dies, so the
       B20R22/R23 params re-reads -- which overshot
       111->117 by keeping params live across both calls
       -- are dropped for the locals, shrinking toward
       112. Ids-first was only tried in the old flat
       chain; with register pools/getters/named slot it
       is untried. Same values/test order. */
    /* B20R25: actor pool local declared BEFORE the
       player pool local, ids born inside the guard
       (entry obj 8b 44 24 08 mov eax,[esp+8] params
       vs orig 8b 15 38 c4 4f 00 mov edx,[g]). B20R24
       ids-first overshot the entry; ids-inside-guard
       with ppool-first declaration (B20R15/R23 shape)
       let net claim eax (a1). Birthing apool first
       makes net's last use the m_8 load for ppool
       (ecx, tested first as in orig), so net can die
       into the edx seat reused by apool while eax
       stays free for params/ids below the tests.
       Pool declaration order never varied before
       (prior: nested guard, getters, named/register
       slot, arg re-reads, ids-first). Same order of
       tests/semantics. */
    CNetW8 *net = g_004FC438;
    register CActorPoolW8 *apool = net->m_28;
    register CPlayerPoolW8 *ppool = net->m_8;
    if (ppool && apool) {
        unsigned short actorid =
            (unsigned short)params[1];
        unsigned short playerid =
            (unsigned short)params[2];
        /* B20R16: player test split out of the flat
           chain into its own nested if, exactly the
           IsVehicleStreamedIn twin shape above (obj
           111 vs orig 112; B20R15 nested pool guard
           kept the player assignment inside the inner
           condition, unlike the twin).  The separate
           player local birth + test should restore
           the missing byte (test eax,eax / je shape
           after the GetPlayer call) instead of the
           folded assignment-in-condition branch.
           Same short-circuit order and semantics. */
        /* B20R17: slot tests via inline GetSlotState
           getters on both pools, exactly the
           IsVehicleStreamedIn twin shape above (obj
           111 vs orig 112; R15 nested pool guard and
           R16 player-local split kept direct
           bounds+array tests here, while the twin's
           R16 getter dose was never mirrored to the
           actor pool, whose GetSlotState already
           exists unused).  The getter-internal
           bounds test plus null return should
           restore the missing byte (xor/test shape
           on the slot temp) while keeping actor-
           then-player order.  Same semantics. */
        /* B20R18: actor slot bound to a named temp
           local tested on its own, player slot test
           second (obj 111 vs orig 112). Mirror of
           the vehicle twin's B20R17 named-temp dose,
           never applied here: R15 nested guard, R16
           player split and R17 getter tests all left
           the actor slot an anonymous && operand, so
           the dying slot homes in a caller-saved reg
           and orig's push/pop dying-temp pair is
           dropped. A named actorSlot identity live
           across the player slot test should restore
           that callee-saved temp (+1) while keeping
           getter bounds and actor-then-player order.
           Same semantics. */
        /* B20R20: register hint on the named actor
           slot temp (obj 111 vs orig 112), mirror of
           the vehicle twin's B20R18 dose never applied
           here. Orig homes the dying slot in a
           callee-saved reg with push/pop across the
           player slot test; a register claimant at
           its birth should claim that seat and
           restore the missing byte. Same semantics. */
        /* B20R21: slot/GetPlayer via the ppool/apool
           register locals instead of repeated
           net->m_28/m_8 derefs (obj 111 vs orig 112).
           Mirror of the vehicle twin's B20R20 dose,
           never applied here: the pool locals were only
           tested, then net re-dereferenced for every
           use, keeping net live in a register and
           dropping orig's dying-temp push/pop byte.
           Consuming the locals kills net after the
           guard. Prior actor axes: nested guard,
           player split, getters, named/register slot
           temp (B20R15-20). Same order/semantics. */
        /* B20R29: actor slot via explicit bounds +
           direct m_fa0 array ternary (obj 111 vs
           orig 112). B20R27 made only the player
           slot direct; actorSlot kept the
           GetSlotState getter from B20R17 through
           named/register temps, pool order and the
           B20R28 re-check, so its bounds test keeps
           eliminating. Mirroring the playerSlot
           direct shape (and matched twin's direct
           accesses) for the actor slot is the
           untried layout/access-path axis, aiming
           +1. Same semantics (null out of range). */
        register void *actorSlot =
            actorid < 1000 ? apool->m_fa0[actorid] : 0;
        /* B20R26: player slot bound to its own named
           register temp in a nested if (obj 111 vs
           orig 112). Only the actor slot ever got a
           named/register identity B20R18/R20; the
           player slot stayed an anonymous && operand
           through nested guard, getters, pool locals
           and arg re-reads B20R15-25, so its test
           folds into the branch and drops a byte. A
           named playerSlot identity forces its own
           test/branch shape (+1) while keeping
           actor-then-player order. Same semantics. */
        if (actorSlot) {
            /* B20R27: player slot via explicit bounds
               test + direct array access in a ternary,
               instead of the inline GetSlotState getter
               (obj 111 vs orig 112). Getter shape dates
               from B20R17 and every later dose (named/
               register temps B20R18-26, pool order,
               ids-first) kept it, so its bounds re-check
               keeps eliminating against the actor
               getter's; the matched IsPlayerStreamedIn
               twin uses explicit id<1000 && m_24de4[id]
               direct accesses. Spelling the bounds and
               array load out for the player slot should
               restore the missing cmp/test byte while
               keeping actor-then-player order and the
               named playerSlot identity. Same semantics
               (null when out of range). */
            register void *playerSlot =
                playerid < 1000 ?
                    ppool->m_24de4[playerid] : 0;
            if (playerSlot) {
            /* B20R22: GetPlayer argument re-read from
               params[2] instead of the playerid local
               (obj 111 vs orig 112). Every prior dose
               passed the named playerid word, letting VC
               reuse the ax/cx slot-test value for the
               call argument and fold away one reload
               byte; the matched w38 siblings pass
               params[1] directly to GetPlayer. Re-reading
               the cell (implicit ushort truncation, same
               value) should restore orig's argument
               reload while slot tests keep playerid.
               Prior: nested guard, player split, getters,
               named/register slot temp, pool locals;
               argument source untried. */
            CPlayerW8 *player =
                ppool->Method00463D80(playerid);
            /* B20R23: Method00465BD0 argument re-read
               from params[1] instead of the actorid
               local (obj 111 vs orig 112). B20R22
               re-read params[2] for the GetPlayer
               argument only; actorid still stays live
               from its slot test across both calls, so
               VC keeps it in a register and folds away
               orig's argument reload byte. Re-reading
               the cell (implicit ushort truncation,
               same value) lets actorid die after the
               slot test and should restore the reload
               push of the actorid word before the
               method call (+1). Prior: nested guard,
               player split, getters, named/register
               slot temp, pool locals, GetPlayer arg
               source; method arg source untried. */
            /* B20R28: actorSlot re-check restored in
               the final condition, after the
               GetPlayer call (obj 111 vs orig 112).
               Named/register actorSlot temps
               B20R18/R20 were inert because the slot
               dies at its test, so VC homes it
               caller-saved and drops orig's push/pop
               dying-temp pair. Re-testing it here
               keeps it live across Method00463D80,
               forcing the callee-saved seat (+1)
               while the value is already known
               non-null. Getter re-check restoration
               untried here. Same semantics. */
            if (player && actorSlot &&
                player->Method00465BD0(actorid)) {
                return 1;
            }
            }
        }
    }
    return 0;
}
