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
        /* B20R31: no rangeSq local (see return). */
        /* B20R30: dz member bound to a named mz temp
           before the subtraction, dy/dx volatile
           member reads in place (obj 172 vs orig
           144; B20R29 pack(1) pos copy overshot the
           138-byte B20R28 shape by +34, so the copy
           goes). The matched 0x00484130 twin reads
           the pack(1) position members in place;
           orig differs by spilling dz first to the
           dead params slot. A named mz identity
           (never tried: member values were only
           read inline into the diffs, plain or
           volatile) forces that first materialised
           home plus reload, aiming +6 over the
           138 shape toward 144, while dy/dx stay
           resident via fsubr. Same values/order. */
        /* B20R32: two-level inline -- range*range is
           the comparison LHS and x/y/z are arguments
           to a nested inlined squared-distance calc.
           Orig flds range,x,y,z in that order and
           keeps x/y/range x87-resident as leftovers
           (fstp pops after fcompp), dz computed
           first and spilled to the dead params slot,
           dy via fsubr, dx, squares summed
           dx+dy+dz; the single-level method (obj 130
           vs orig 144) substitutes the plain argument
           cells and folds dy/dx into fsub memory
           operands, so x/y/range never materialise
           resident.  A nested inline call boundary
           for x/y/z under the range LHS should
           materialise all four floats resident as
           in orig.  Same values/summation order. */
        struct DistSqW8 {
            CPlayerW8 *self;
            __forceinline float Calc(float x, float y,
                                     float z)
            {
                float mz =
                    *(volatile float *)&self->m_2d05;
                float dz = mz - z;
                float dy =
                    *(volatile float *)&self->m_2d01 - y;
                float dx =
                    *(volatile float *)&self->m_2cfd - x;
                return dx * dx + dy * dy + dz * dz;
            }
        };
        DistSqW8 distSq;
        distSq.self = this;
        return range * range >= distSq.Calc(x, y, z);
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
    /* B20R32: 16-bit bound in both getters (orig
       cmp cx,0x3e8 / jae, then movzx ecx,cx; plain
       int bound invites cmp ecx,1000 and reseats
       params/id).  Only 0x004714c0/0x00471550 use
       these getters, both orig cmp cx. */
    void *GetSlotState(unsigned short id)
    {
        if (id >= (unsigned short)1000) {
            return 0;
        }
        return m_24de4[id];
    }
    CPlayerW8 *GetPlayerW8(unsigned short id)
    {
        if (id >= (unsigned short)1000) {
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
    /* B20R31: plain upstream shape, all volatile/
       register/comma/result-temp/Ftoc scaffolding
       dropped. Orig has NO x87 except the final
       fstp: coords are dword bit copies (x->[esp+4],
       y->[esp] over the fDistance zero, z in edx
       pushed + stored to dead params slot, y/x dword
       reload pushes), slot dying temp in esi push/pop
       (pool eax + id ecx + params edx live), player
       ecx, result fstp to dead params slot + eax
       reload, fail tail mov eax,[esp]. Volatile
       x/z homes+reads force fld/fstp pairs orig
       lacks; plain float locals born from the cells
       bit-copy exactly as orig. id born first, then
       pool, then fDistance=0 (orig sub esp,8 / pool
       eax test / cx=id / [esp]=0), slot tested as
       int via getter (bounds cmp cx,1000 once,
       GetPlayerW8 re-check eliminates). */
    /* B20R32: birth order pool/id/fDistance per
       orig asm (sub esp,8 / mov eax,[g] / mov
       eax,[eax+8] pool / test eax / mov edx,params
       / mov cx,[edx+4] id / mov [esp],0 fDistance
       / je fail / cmp cx,1000), mirroring the
       byte-identical-shape twin 0x004715d0.
       Id-first B20R31 (obj 115 vs orig 121) lets
       params/id claim the entry seats and the
       coord locals fold into direct pushes;
       pool-first with the int slot test and
       16-bit getter bound is untried here and
       should restore x->[esp+4], y->[esp] over
       the zero, z pushed + stored to dead params
       slot, y/x reload pushes, fstp result to
       params slot.  Same values/order. */
    CPlayerPoolW8 *pool = g_004FC438->m_8;
    unsigned short id = (unsigned short)params[1];
    float fDistance = 0.0f;
    if (pool && (int)pool->GetSlotState(id)) {
        CPlayerW8 *player = pool->GetPlayerW8(id);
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
    /* B20R31: flat && chain with repeated global
       derefs, ids first, direct array accesses, no
       net/pool locals, no named slot temps -- the
       matched IsPlayerStreamedIn (0x00471650) shape
       in this file. Orig check order: ppool ecx
       tested, vpool edx, si=vehicleid/ax=playerid,
       cmp si,2000, vehicle slot dying temp ebx
       push/pop, cmp ax,1000, player slot edi,
       push eax GetPlayer, push esi Method00465B90,
       test al. Net/pool locals + nested guard +
       named/register slot temps + raw-cast slot
       keep extra identities live and net claims
       eax (obj114, entry a1 vs orig 8b 15 mov
       edx,[g]); repeated derefs let net die into
       edx (reused for vpool), params claim eax,
       ppool ecx, ids esi/eax, index edi, slot ebx. */
    /* B20R32: ids assigned inside the && chain
       after both pool tests.  Orig order: net edx,
       params eax, ppool ecx/test, vpool edx=
       [edx+0xc], THEN push esi / si=params[1] /
       ax=params[2] / push edi / je ppool / test
       vpool; flat ids-first B20R31 emits push esi
       + si/ax loads BEFORE the vpool load (CI
       +0xf obj 56 vs orig 8b 52 0c).  Sequencing
       the id assignments after the pool tests in
       the chain should sink push esi/si/ax below
       the vpool load while the plain loads still
       hoist above the je/test branches as orig.
       Same short-circuit order/values. */
    unsigned short vehicleid;
    unsigned short playerid;
    if (g_004FC438->m_8 && g_004FC438->m_c &&
        (vehicleid = (unsigned short)params[1]) < 2000 &&
        g_004FC438->m_c->m_2014[vehicleid] &&
        (playerid = (unsigned short)params[2]) < 1000 &&
        g_004FC438->m_8->m_24de4[playerid]) {
        CPlayerW8 *player =
            g_004FC438->m_8->Method00463D80(playerid);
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
    /* B20R31: flat && chain with repeated global
       derefs, ids first, direct array accesses, no
       net/pool locals, no named slot temps, no
       actorSlot re-check -- matched IsPlayerStreamedIn
       (0x00471650) shape. Orig check order: ppool
       ecx tested, apool edx (net+0x28), si=actorid/
       ax=playerid, cmp si,1000, actor slot dying
       temp ebx push/pop, cmp ax,1000, player slot
       edi, push eax GetPlayer, push esi
       Method00465BD0, test al. Named/register slot
       temps plus the B20R28 re-check keep actorSlot
       live across both calls, changing the dying-
       temp allocation (obj111 vs orig112); in the
       flat chain every slot value dies at its test
       exactly as orig. */
    /* B20R32: ids assigned inside the && chain
       after both pool tests (vehicle twin dose).
       Orig order: net edx, params eax, ppool
       ecx/test, apool edx=[edx+0x28], THEN push
       esi / si=params[1] / ax=params[2] / push
       edi / je ppool / test apool; flat ids-first
       B20R31 emits push esi + si/ax loads BEFORE
       the apool load (CI +0xf obj 56 vs orig
       8b 52 28).  Sequencing the id assignments
       after the pool tests should sink push
       esi/si/ax below the apool load while plain
       loads still hoist above je/test as orig.
       Same short-circuit order/values. */
    unsigned short actorid;
    unsigned short playerid;
    if (g_004FC438->m_8 && g_004FC438->m_28 &&
        (actorid = (unsigned short)params[1]) < 1000 &&
        g_004FC438->m_28->m_fa0[actorid] &&
        (playerid = (unsigned short)params[2]) < 1000 &&
        g_004FC438->m_8->m_24de4[playerid]) {
        CPlayerW8 *player =
            g_004FC438->m_8->Method00463D80(playerid);
        if (player &&
            player->Method00465BD0(actorid)) {
            return 1;
        }
    }
    return 0;
}
