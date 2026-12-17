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
    /* B20R33: const float& parameters + plain
       dz/dy/dx locals, nested DistSq/volatile
       members/mz temp dropped (obj 166 vs orig
       144).  Orig flds range/x/y/z in parameter
       order from the params cells and keeps
       range/x/y x87-resident (leftover fstp pops
       after fcompp), dz computed first and
       spilled to the dead params slot, z popped,
       dy via fsubr mem, dx fld+fsub st(2), squares
       summed dx+dy+dz, fcompp range^2 vs sum.
       By-value params substituted through to the
       cells and folded (88-130 through every
       volatile dose); reference params have no
       substitutable home, so the scheduler should
       preload all four cell values resident in
       declaration order, then plain dz/dy/dx
       locals in that birth order give dz the
       spill home while dy/dx stay resident.
       Same values/summation order. */
    /* B20R37: by-value float parameters again, now
       paired with the R36 caller shape (range/x/y/z
       locals declared at function top, assigned from
       the params cells inside the player branch).
       Orig flds range/x/y/z in that order from the
       cells [edx+8..0x14] and keeps range/x/y
       x87-resident under dz (spilled to the dead
       params slot), dy (fsubr mem) and dx (fld+fsub
       st(2)), squares dx+dy+dz, range squared last
       off the resident copy, fcompp, four leftover
       fstp pops -- the materialisation of inlined
       by-value parameter temps evaluated
       left-to-right.  By-value was only tried with
       ctof cell expressions at the call site (R9,
       substituted through and folded); const-ref
       params (R33) with locals-at-top caller (R36)
       still obj 130 vs orig 144, the ref loads
       folding into fsub operands.  By-value params
       fed from named locals is the untried pairing:
       the locals cannot substitute into the method,
       so the four argument values should preload
       resident in declaration order.  Same values. */
    /* B20R59: register x/y/z params dropped (R58 register params + volatile x/y/z arg reads regressed obj 138->174 vs orig 144, prefix +0x8 obj 8b params load vs orig 85 test eax). Orig fld range/x/y/z [edx+8..0x14] plain preloads, no frame; plain by-value params are the 138 shape. */
    __forceinline int Method004714C0(float range,
                       float x, float y,
                       float z)
    {
        /* B20R38: volatile dz local (obj 130 vs
           orig 144). Orig: fld range/x/y/z resident,
           fld m_2d05 / fsub st(1) dz FIRST, fstp
           dz to dead params slot [esp+8], fstp pop
           z, fsubr m_2d01 dy, fld m_2cfd / fsub
           st(2) dx, squares dx+dy, then fld [esp+8]
           / fmul [esp+8] dz^2 off the spill home,
           faddp, fld st(4)/fmul st(5) range^2,
           fcompp, leftover fstp pops. dz is the
           only delta with a memory home, stored and
           reloaded exactly as a volatile local;
           dy/dx stay x87-resident. Prior volatile
           axes were on args/member reads, never the
           dz local itself. Same values/order. */
        /* B20R39: volatile dy local too, continuing
           the B20R38 volatile-dz axis (130 -> 136,
           orig 144). Orig keeps range/x/y x87-resident
           under dz (spilled to dead params slot), dy
           via fsubr mem and dx via fld+fsub st(2),
           squares dx+dy+dz with dz^2 off its spill
           home, range squared last, fcompp, leftover
           fstp pops. Volatile dz alone restored its
           store+reload; dy is the next delta whose
           square orig takes off a resident copy
           (fld st(2)/fmul st(3)) while the current
           tree folds the y load into the fsub
           operand, losing the preload/pop bytes.
           A volatile dy home forces dy materialise
           (fstp home, fld/fmul home for its square)
           exactly as dz, keeping y resident for the
           fsubr. Same values/order. */
        const float dz = m_2d05 - z; /* R153: const write-once dz (dz volatile B20R38, plain since; dy/dx register/grouped/plain-grouped R45/R48/R102/R150/R152, const never on any delta). Orig dz computed first fld [eax+0x2d05]/fsub st(1) 0x471502-08, alone spilled fstp [esp+8] 0x47150a, square fld/fmul [esp+8] 0x471528-2c, dy/dx x87-resident. Confirm=obj ~151 toward 144, dz spill home kept, dy/dx resident, four fstp pops; refute=inert ~151, dz resident/no spill, dy/dx home appears, or grows. */
        /* B20R45: dy register, volatile dropped (obj still starts 51 push ecx vs orig a1 global load after register range/x/y/z R43/R44 -- a 4-byte frame home orig lacks). Orig dy has NO memory home: fsubr m_2d01 leaves dy x87-resident, its square is fld st(2)/fmul st(3) resident, while dz alone spills fstp [esp+8] to the dead params slot and reloads fld/fmul [esp+8]. Volatile dy claims the push ecx frame home; register dy must stay resident as orig, dz volatile keeping its spill. Same values/order. */
        const float dy = m_2d01 - y, /* R155: const write-once grouped dy/dx (const dz R153 first delta const, dy/dx const never; plain grouped R152, register grouped R150 oversize ~151); orig dy fsubr [eax+0x2d01] 0x471510/dx fld [eax+0x2cfd]/fsub st(2) 0x471516-1c x87-resident, squares fld st(0)/fmul st(1)+fld st(2)/fmul st(3) 0x47151e-24, dz alone spilled [esp+8] 0x47150a, obj 138 vs orig 144. Confirm dy/dx resident no home, push/pop esi slot temp 0x4714de-e8 appears, 138 toward 144; refute inert 138/home appears/grows. Same values/order/sum. */ /* R152: register dropped, plain grouped dy/dx */ /* B20R150: register grouped dy/dx (obj ~151 vs orig 144; grouped plain R102, separate register R45/R48 pre-grouping). Orig dy/dx x87-resident, dz alone spilled fstp [esp+8] 0x47150a. Confirm toward 144 resident dy/dx dz spill kept; refute inert ~151/home appears/grows. */ /* B20R102: grouped declarators dy/dx (orig dy fsubr m_2d01 resident, dx fld m_2cfd/fsub st(2) resident, squares fld st(0)/fmul st(1) dx then fld st(2)/fmul st(3) dy summed dx+dy, dz alone spilled [esp+8], range/x/y resident under all, four fstp pops; two separate register declarations since R45/R48 rank dy/dx as independent claimants and can reseat one delta or drop a resident copy, folding the push/pop esi slot temp in the caller, obj 138 vs orig 144. One grouped declaration is a single claimant family in dy-then-dx birth order, steering both deltas x87-resident as a set; values/order/summation unchanged, no frame/EH change, method used only by 0x4714c0. Confirm: dy/dx both resident with dx+dy square order and push/pop esi slot temp in caller, 138 toward 144; refute: unchanged seating, a dy/dx home slot appears, or size grows) */
            dx = m_2cfd - x; /* B20R48: register dx like dy R45, grouped R102 */
        /* B20R34: named sum local + flipped polarity
           (obj 130 vs orig 144).  Orig preloads
           range/x/y/z x87-resident, dz spilled, dy/dx
           resident, squares summed dx+dy+dz, range
           squared last off the resident copy, fcompp
           range^2 vs sum, four leftover fstp pops.
           The bare return expression lets the
           scheduler fold ref loads into fsub memory
           operands; a named fSum born before the
           range square is a separate live value that
           should keep range/x/y resident under it
           and restore the preload + leftover pops.
           Same values/order. */
        /* B20R35: range-squared as the LHS of >=,
           named fSum dropped (obj 130 vs orig 144).
           Orig flds range/x/y/z in that order and
           keeps range/x/y x87-resident under dz
           (spilled to dead params slot), dy (fsubr
           mem) and dx (fld+fsub st(2)); squares
           summed dx+dy+dz in x87 with no sum home,
           then fld st(4)/fmul st(5) squares the
           resident range LAST and fcompp compares
           range^2 (st0) vs sum (st1), fail on CF
           (range^2 < sum) -- i.e. success is
           range*range >= sum with range the first-
           materialised operand.  B20R34 fSum <=
           range*range makes the sum the LHS, so
           range need not preload and the scheduler
           folds the ref loads into fsub operands;
           >= polarity with range LHS is untried.
           Same values/summation order. */
        /* B20R40: named fSum local (obj 142 vs orig
           144; volatile dz R38 130->136, volatile dy
           R39 136->142, continuing but dx volatile
           would overshoot -- orig dx square is fld
           st(0)/fmul st(1) resident). Orig keeps
           range/x/y resident under dz/dy/dx, squares
           dx+dy+dz, range squared last fld st(4)/fmul
           st(5), fcompp, then FOUR leftover fstp pops
           around fnstsw/test ah,1. A named sum born
           before the range square is a separate live
           value keeping one more operand resident,
           restoring the missing 2-byte fstp pop.
           Same values/order/polarity. */
        /* B20R41: named range-squared local, fSum
           dropped (CI obj starts push ecx vs orig
           a1 global load: the named fSum claimed a
           4-byte frame home orig lacks -- orig has
           no frame, dz spills to the dead params
           slot, sum and range stay x87-resident,
           range squared last fld st(4)/fmul st(5),
           fcompp, four leftover fstp pops).  A plain
           fRangeSq born after the deltas is a
           separate live value that should keep
           range/x/y resident under dz/dy/dx and
           restore the missing leftover pop without
           a stack home, while the bare sum
           expression stays resident.  Same values,
           summation order and polarity. */
        /* B20R42: register float fSum, fRangeSq dropped (obj 154 vs orig 144, +0x8 obj 8b params load vs orig 85 test eax). Orig squares dx/dy/dz summed resident first, range squared LAST fld st(4)/fmul st(5), fcompp, four leftover fstp pops, no frame. Plain named fSum/fRangeSq claimed a frame home (+12 over bare 142); register fSum must stay x87-resident as orig sum, keeping range resident under it for the last square + extra pop, no frame store/reload. Same values/order/polarity. */
        /* R148: fSum claimant dropped, sum inline in
           return (obj 151 vs orig 144 after R147 pragma
           drop; named fSum added R40/R42 to grow the old
           138-142 shape). Orig squares summed x87-resident
           faddp/faddp, range squared last fld st(4)/fmul
           st(5), fcompp, no sum home/frame. Confirm 151
           toward 144, resident sum; refute inert/grows.
           Method used only by 0x4714c0. Same order. */
        return range * range >= dx * dx + dy * dy + dz * dz;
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
    /* B20R47: int 0/1 result with register e INSIDE
       the helper (caller-side register e B20R46 inert:
       obj 138/116 unchanged). Orig push esi / mov
       esi,[eax+ecx*4+0x24de4] / test esi,esi / pop esi
       / je fail is the helper-local dying temp while
       pool=eax, params=edx, id=ecx stay live -- the
       matched-template shape (smallfuncs15 twin
       0x004715d0 B20R46, natives_r9_w03/w04). Returning
       the pointer lets it die caller-saved and folds
       push/pop. Ushort bound kept (orig cmp cx,0x3e8).
       Only 0x004714c0/0x00471550 use this getter. */
    /* B20R51: __forceinline helpers + register slot
       temp returning 1 (R47 register-e/0-1 was NOT
       forceinline and R48 direct (int) return left
       obj 138/116, now 138/104; matched template
       helpers in natives_r9_w04/w06 are exactly
       __forceinline + register void *e + return 1).
       Orig both fns: cmp cx,0x3e8/jae, push esi /
       mov esi,[eax+ecx*4+0x24de4] / test esi,esi /
       pop esi / je fail, then player load
       [eax+ecx*4+0x25d84] -- slot value is a dying
       helper-local temp in callee-saved esi while
       pool=eax, params=edx, id=ecx live. Only
       0x4714c0/0x471550 use these getters. */
    /* B20R56: plain inline getters, slot value returned as (int) directly -- exact current twin 0x004715d0 helper shape (forceinline + helper-local register e + 0/1 return R47/R51 inert, obj 138/116 vs orig 144/121). Orig tests the slot dword itself: push esi / mov esi,[eax+ecx*4+0x24de4] / test esi,esi / pop esi / je fail, never materialising a 1; the (int) return makes that dying value the caller register-e claimant (see callers), and plain inline matches twin GetObject. Only 0x4714c0/0x471550 use these. */
    /* B20R57: __forceinline pair + helper-local register e returning (int)e, exact twin 0x004715d0 R56 helper shape (R56 here went plain-inline + caller register e, inert obj 138/116 vs orig 144/121; R51 forceinline returned 1, never (int)e). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je with pool=eax/params=edx/id=ecx live: dying slot temp is helper-local register claimant, caller tests result directly. Only 0x4714c0/0x471550 use these. */
    /* B20R76: combined getter -- slot-state test
       moved inside GetPlayerW8 (separate
       SlotStateW8 + GetPlayerW8 pair R47-R75 inert,
       obj 138/116 vs orig 144/121). Orig sequence
       cmp cx,0x3e8/jae, push esi/mov
       esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/
       je fail, player load [eax+ecx*4+0x25d84]/test
       is exactly one upstream GetPlayer(id) that
       bounds-checks, tests the slot array, then
       returns the object array entry (or 0): the
       dying slot temp is a helper-local while
       this=pool, id and caller params stay live,
       so it needs callee-saved esi. Two separate
       helpers let the slot value die caller-saved
       between the two inline expansions. Only
       0x4714c0/0x471550 use this getter. */
    /* B20R78: split combined getter back into the
       matched-sibling pair (w04/w06/w07 GetSlotState
       int + object getter; twin 0x4715d0 same pair).
       Combined GetPlayerW8 R76/R77 inert obj 138/116
       vs orig 144/121, and the pair was last tried
       before top-declared register player R75/R77.
       Orig cmp cx,0x3e8/jae, push esi/mov
       esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je,
       player [eax+ecx*4+0x25d84]: slot value returned
       as (int) is the dying helper-local register
       claimant while pool/params/id stay live and the
       early-born player reserves its seat. Only
       0x4714c0/0x471550 use these. */
    /* B20R79: exact matched w04 template pair --
       plain int bounds + register e with explicit
       0/1 return (ushort bounds B20R32 and
       return (int)e R56/R57/R78 inert, obj
       138/116 vs orig 144/121). Orig cmp
       cx,0x3e8/jae, push esi/mov
       esi,[eax+ecx*4+0x24de4]/test esi,esi/pop
       esi/je, player [eax+ecx*4+0x25d84]: the
       0/1 result materialisation makes the slot
       value the helper-local dying temp needing
       esi while pool=eax/params=edx/id=ecx live,
       as in matched w04 0x00470bc0. Only
       0x4714c0/0x471550 use these. */
    __forceinline int GetSlotState(unsigned short id)
    {
        /* R86 (0x4714c0): return slot dword as int
           directly, register-e/0-1 dropped (R56 direct
           (int) was plain-inline + caller e; R57 (int)e
           kept register temp; R79 0/1 inert obj 138 vs
           orig 144). Orig push esi/mov
           esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi
           materialises the slot value itself with
           pool=eax/p=edx/id=ecx live; 0/1 form folds to
           a memory compare. Shared with sibling
           0x471550 (116 vs 121, same deficit) -- watch
           both in CI; split helper if one regresses.
           Confirm push/pop esi, 138 toward 144. */
        if (id >= 1000) {
            return 0;
        }
        return (int)m_24de4[id];
    }
    __forceinline CPlayerW8 *GetPlayerW8(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register CPlayerW8 *o = m_25d84[id]; /* R84: helper-local register player temp mirroring twin 0x4715d0 GetObject R83 (this getter returned array element directly through all caller register doses R75-R83). Orig player=mov ecx,[eax+ecx*4+0x25d84]/test ecx,ecx retained as this across coord loads while slot temp dies push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi with pool=eax/p=edx/id=ecx live; register claimant inside inlinee strengthens id->player ecx chain at birth, forcing dying slot value to esi. Confirm push/pop esi, 116 toward 121; refute stays 116. */
        return o;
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
// R147: optimize pragma dropped, plain-form completion like siblings 0x471550 R143 / 0x471c40 R144 (xatwgpyi scoped R138 inert at obj 138 vs orig 144 in pre-plain context; plain guard R140, plain id R143, register slot temp R145 landed since, drop untried in current context). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi 0x4714de-e8 with pool eax/params edx/id ecx live, fstp pops interleaved fnstsw/test ah 0x471538-45. Confirm push/pop esi slot temp, 138 toward 144, following units unchanged (restore pragma below kept); refute inert 138 or shrink, revert.
int Func004714C0(void *amx, int *params) /* R137: register-hinted params formal, p copy claimant dropped below (formal never hinted in this TU; volatile-fed register p since R54, obj 138 vs orig 144 slot folded to memory compare). Orig single edx=params load 0x4714ca live through mov cx,[edx+4] id, push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp and fld range/x/y/z [edx+8..0x14], no second params identity. Hinting the formal itself claims that edx seat directly instead of via a substitutable copy, renumbering pool eax/id ecx so the dying slot value needs esi. Confirm: push/pop esi slot temp, 138 toward 144, single edx params load; refute: stays 138 memory compare or params reloads from its slot. Same values/checks/order, mangling unchanged. */
{
    // B20R10F: reference-cell CtofW8 arguments (see
    // its definition); guard and call shape unchanged
    // from B20R10, which stayed obj 92 vs orig 144.
    /* B20R36: range/x/y/z float locals declared at
       function top (uninitialised, assigned inside
       the player branch below), mirroring the
       coord declared-at-top shape that flipped the
       twin 0x004715d0 in R35.  Orig flds range/x/y/z
       in that order from the params cells and keeps
       range/x/y x87-resident under dz (spilled to
       the dead params slot), dy (fsubr mem) and dx
       (fld+fsub st(2)), squares dx+dy+dz, range
       squared last off the resident copy, fcompp,
       four leftover fstp pops.  Passing the cells
       directly to the const-ref method (obj 130 vs
       orig 144) lets the scheduler substitute
       through to the cells and fold the loads into
       fsub memory operands; named locals declared
       at top are distinct identities with homes, so
       their assignments/uses should materialise as
       the four preload flds and stay resident.
       Same values/order. */
    /* B20R43: register range local (obj starts 51 push ecx vs orig a1 global load; register fSum R42 left a 4-byte frame home). Orig has NO frame: fld range FIRST from [edx+8], range stays x87-resident deepest under x/y/z/dz/dy/dx, squared last fld st(4)/fmul st(5), fcompp, leftover fstp pops. A plain range local claims the push ecx home; register range must stay resident as orig, dropping the frame while dz/dy volatile homes reuse dead arg slots. Same value/order. */
    /* B20R44: register x/y/z too (register range R43
       left obj starting 51 push ecx vs orig a1 global
       load, a 4-byte frame home orig lacks). Orig has
       NO frame: fld range/x/y/z from [edx+8..0x14] in
       that order, all four x87-resident (range deepest,
       squared last fld st(4)/fmul st(5), fcompp, four
       leftover fstp pops), dz alone spilling to the
       dead params slot [esp+8]. Plain x/y/z locals
       still claim the push ecx home; register x/y/z
       must stay resident as orig, dropping the frame.
       Same values/order. */
    /* B20R50: range/x/y/z declarations moved below pool/id (see note there); birth order per orig asm. */
    /* B20R49: register pool+id (plain here; register trio only tried in 0x471550, inert there but this fn has register range/x/y/z float claimants instead). Orig seats pool=eax live through slot [eax+ecx*4+0x24de4] and player [eax+ecx*4+0x25d84] loads, params=edx, id cx->ecx movzx chain, so dying slot value needs push esi/mov esi/test/pop esi (obj 138 vs orig 144). Plain pool/id are weak claimants letting slot die caller-saved; register pool/id claim eax/ecx priority as orig. Same values/order. */
    /* B20R75: player declared at function top, assigned
       in slot branch (obj 138 vs orig 144; register/plain
       player born inside branch R52/R56 inert). Orig player
       load mov eax,[eax+ecx*4+0x25d84]/test eax, eax retained
       as member base across fld range/x/y/z, while slot temp
       dies push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi
       with pool=eax/params=edx/id=ecx live. Early-born player
       claimant (twin 0x4715d0 obj-at-top R57 shape) reserves
       its seat from entry so dying slot temp needs esi. */
    /* R140: plain guard, union/enum/idx soup dropped (obj 138 vs orig 144 slot folded to mem compare; orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop/je dying slot temp). Confirm push/pop esi toward 144; refute inert 138/shrink revert. w08: only this unit dosed r140 (TU coupling). */ /* B20R127: e declaration moved to function top, first claimant (e always branch-born here; sibling 471550 tried e positions R105, this unit only player top-declared R75/R77; obj 138 vs orig 144 slot folded to memory compare, orig push/pop esi slot temp). Assignment/test unchanged. Confirm: push/pop esi, 138 toward 144; refute: inert 138, then axes-exhausted. */
    /* B20R160: player declaration moved to its load point below as register const, top split declaration dropped (top-declared since R75, register R157; const pool R158/id R159/e R154 current, player the only non-const claimant; obj 138 vs orig 144 slot folded to memory compare). Orig player is one write-once eax chain mov eax,[eax+ecx*4+0x25d84]/test eax,eax 0x4714eb-f4 retained as member base across fld preloads, dying slot temp push/pop esi 0x4714de-e8 with pool eax params edx id ecx live. Birth-at-load const claimant completes the set and may force the slot value into esi. Confirm push/pop esi, 138 toward 144; refute inert 138 memory compare or player spills, revert. Same value/checks/order, confirm/refute pending CI. */ /* R157: register top-declared player on plain-guard base (plain since R140, register player only pre-plain R77, sibling 0x471550 register player R151; current register pool R151/id R156/const e R154/const deltas R153-R155). Orig player eax chain mov eax,[eax+ecx*4+0x25d84]/test eax,eax 0x4714eb-f4 retained as member base across fld preloads, dying slot temp push/pop esi 0x4714de-e8 with pool eax params edx id ecx live, obj 138 vs orig 144 slot folded. Confirm push/pop esi slot temp, 138 toward 144; refute inert 138 memory compare. Same value/checks/order. */ /* R140: plain */ /* B20R77: register hint on top-declared player (plain top-declared R75 + combined getter R76 inert, obj 138 vs orig 144; register player R52 was inside-branch birth). Orig player=mov eax,[eax+ecx*4+0x25d84]/test eax,eax, eax retained as member base across fld range/x/y/z and member fsubs, while slot temp dies push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi with pool=eax/params=edx/id=ecx live. Register hint on the early-born player (twin 0x4715d0 register-obj-at-top R75 shape) strengthens its eax-chain claim from entry, forcing dying slot temp into esi. Same value/checks/order. Confirm: push/pop esi appears, size toward 144; refute: obj stays 138. */
    register CPlayerPoolW8 *const pool = g_004FC438->m_8; /* R158: const write-once pool added to register pool R151 (const pool only R90 old skeleton, never plain guard R140 + register id R156/player R157/const e R154/const deltas R153-R155; sibling 0x471550 const pool R155, obj 138 vs orig 144 slot folded to memory compare). Orig pool=eax write-once mov eax,[g]/mov eax,[eax+8] live through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi 0x4714de-e8 and player load [eax+ecx*4+0x25d84], params=edx/id=ecx live. Confirm push/pop esi slot temp, 138 toward 144; refute inert 138 or reshuffle, revert. Same value/checks/order. */ /* B20R151: register pool on plain-guard base (obj 138 vs orig 144 slot folded to memory compare; pool plain since R140, register pool only pre-plainification skeletons, register e R145 + register params formal R137 current). Orig pool=eax chained mov eax,[g]/mov eax,[eax+8] live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi 0x4714de-e8 and player load, params=edx id=ecx; completing eax/edx/ecx claimants forces dying slot value into esi. Confirm push/pop esi slot temp, 138 toward 144; refute inert 138. Same values/order, no pragma change. */ /* R140: plain decl-init */ /* B20R120: pool split declaration/assignment, const dropped with it (decl-init in every form through R119 direct-return, const register pool since R90; twin 0x4715d0 pool split R113, never here). Orig pool=eax chained mov eax,[g]/mov eax,[eax+8]/test eax retained through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp and player load, p=edx id=ecx, obj 138 vs orig 144 slot folded to memory compare. Split moves pool claimant birth to the assignment node, renumbering entry set so pool retains eax and dying slot value needs esi. Confirm push/pop esi, 138 toward 144; refute inert or pool reseats/size moves. Same value/checks/order. */ /* B20R90: const register pool (orig pool eax, params edx, id ecx, push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi, player [eax+ecx*4+0x25d84]; obj 138 vs orig 144 slot test folded to memory compare through getter variants, direct slot R88, int-cast R89, register pool/p/id/player R75-R84; pool plain/register only, never const here). Write-once const strengthens pool eax seat so dying slot needs esi. Confirm push/pop esi 138 toward 144; refute stays 138. */ /* R83: register pool on R82 slot-first/R81 register-p/R79 getter/top register-player skeleton (register pool R49 was pre-top-player/pre-template-getter, demoted R56; sibling 0x471550 got register pool R82, this fn did not). Orig pool=eax live through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi and player load [eax+ecx*4+0x25d84], p=edx, id=ecx; register pool completes eax/edx/ecx claimants so dying slot temp needs esi. Confirm push/pop esi, 138 toward 144; refute stays 138. */
    /* B20R53: register params copy p between pool and id (register player R52 inert, obj 138 vs orig 144). Orig params pointer lives in edx across the whole guard: mov edx,[esp+8] / mov cx,[edx+4] id / cmp cx,1000 / push esi slot temp (pool eax + id ecx + params edx live, slot needs esi) / player eax / fld range/x/y/z [edx+8..0x14]. This fn alone of the trio reads params directly with no p identity, so compiler can reload params from its arg slot after the player test, freeing edx at the slot test and folding push/pop esi. Register p (twin 0x471550 shape) claims edx live id-through-coords. Same values/order. */
    /* B20R54: register p fed by a volatile read of params itself (plain register p R53 inert, obj 138 vs orig 144). Orig mov edx,[esp+8] once at entry, edx live through mov cx,[edx+4] id, cmp cx,1000, push esi slot temp (pool eax + id ecx + params edx live, slot needs esi), player eax, then fld range/x/y/z [edx+8..0x14]. Plain p=params is substitutable, so compiler can reload params from its arg slot after the player test, freeing edx at the slot test and folding push/pop esi; a volatile read gives p the fresh non-substitutable identity twin 0x471550's volatile-fed p has, claiming edx id-through-coords. Same values/order. */
    /* R137: p dropped, params formal used directly, see signature */ /* B20R100: const register p (register p R53/R54/R81, const pool R90, const id R94/R96, int e R97, comma slot R99; p constness never varied, p never reassigned). Orig edx=params loaded once 004714ca and live through id mov cx,[edx+4], push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp and fld range/x/y/z [edx+8..0x14], obj 138 vs orig 144 slot folded to memory compare; write-once const strengthens edx claimant alongside pool eax/id ecx so dying slot value needs esi. Confirm: push/pop esi, 138 toward 144; refute: stays 138. Semantics identical. */ /* R81: register p restored on the R79-getter/R80-player-first skeleton (register p R53/R54 inert and demoted R56, all before top-declared register player R77, exact-template getter R79 and player-load-before-slot-test R80). Orig mov edx,[esp+8] params, edx live through mov cx,[edx+4]/cmp cx,0x3e8, push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp with pool=eax/id=ecx live, then fld range/x/y/z [edx+8..0x14]; with player now loaded before the slot test pool must also survive that load, so a register p claiming edx id-through-coords leaves no caller-saved seat for the dying slot value, forcing push/pop esi. Confirm: push/pop esi appears, size 138 toward 144; refute: stays 138. Same values/order. */
    register const unsigned short id = *(unsigned short *)&params[1]; /* B20R162: word-load id, dword-load-plus-truncate cast dropped (cast form through register id R156/const R159; load width never varied). Orig mov edx,[esp+8]/mov cx,[edx+4]/cmp cx,0x3e8/movzx ecx,cx 0x4714ca-db, pool eax/params edx/id ecx live at push esi slot temp. Confirm mov cx word load + push/pop esi, 138 toward 144; refute inert 138. */ /* R159: const write-once id completing register id R156 (const pool R158, const e R154, const deltas R153/R155, register player R157 current; const id only pre-plainification skeletons, sibling 0x471550 const id R156, obj 138 vs orig 144 slot folded to memory compare). Orig id one write-once cx-to-ecx chain mov cx,[edx+4]/cmp cx,0x3e8/jae/movzx ecx,cx 0x4714ce-db, ecx live across push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je 0x4714de-e9 with pool eax params edx live. Confirm push/pop esi slot temp, 138 toward 144, sibling unchanged; refute inert 138 memory compare or sibling moves. Same id value/checks/order, mangling unchanged. */ /* R156: register id restored on plain-guard base (obj 138 vs orig 144 slot folded to memory compare; plain cast id R143, register id only pre-plainification R49/R84, current context register pool R151 + register const e R154 + const dy/dx R155, sibling 0x471550 register id R154 under its plain guard). Orig mov cx,[edx+4]/cmp cx,0x3e8/jae/movzx ecx,cx 0x4714ce-db, then push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je 0x4714de-e9 with pool=eax/params=edx/id=ecx live because the player load still needs pool+id. Confirm: push/pop esi slot temp materialises, 138 toward 144, sibling 0x471550 unchanged; refute: inert 138 memory compare or sibling moves (same TU). Same id value/checks/order, mangling unchanged. */ /* R143: plain cast id, ushort-lvalue dropped (lvalue R96 pre-plain-guard R140; sibling 0x471550 cast form; obj138 slot folded to memory compare vs orig mov cx,[edx+4]/cmp cx,0x3e8/jae/movzx ecx,cx, push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi/je fail, pool=eax/params=edx/id=ecx). Cast claimant reseeds entry live set, may force dying slot value into esi. Confirm push/pop esi slot temp, 138 toward 144; refute stays 138 memory compare. Same id value/checks/order. */ /* B20R109: enum-typed id claimant (obj 138 vs orig 144 slot folded to memory compare; id type class never varied, only slot temp R105/R106). Orig mov cx,[edx+4]/cmp cx,0x3e8/jae/movzx ecx,cx, push esi slot test with pool/p/id live. Confirm push/pop esi, 138 toward 144; refute stays 138 */ /* B20R96: id via genuine ushort lvalue (cast-of-int-cell in every form, const register id R94, direct slot R88, explicit !=0 R95; lvalue id never tried in this TU). Orig a1 mov eax,ds:g/mov eax,[eax+8] pool/test eax/mov edx,[esp+8] params/mov cx,[edx+4] id/je fail/cmp cx,0x3e8/jae/movzx ecx,cx/push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi 0x4714c0-0x4714e8, size 144; obj 138 slot test folded to memory compare. Word-field lvalue is the cx claimant orig shows, distinct from cast movzx claimant, strengthening pool eax/p edx/id ecx live set so dying slot value needs esi. No frame/EH change. Confirm: push/pop esi appears, 66 8b 4a 04, 138 toward 144; refute: stays 138 memory compare. Same id/checks/order. */ /* B20R94: const register id, coordinator fill-in worker 429 (obj 116 vs orig 121, orig pool eax/params edx/id ecx live across push esi slot temp; const pool R90, nested split R91, direct player R92 inert, id claimant never const, sibling 0x4715d0 register id). Write-once const strengthens ecx chain so dying slot value needs esi. Confirm push/pop esi toward 121; refute stays 116. Semantics identical. */ /* R84: register id completing pool/p/player register set on R82 slot-first/R83 register-pool skeleton (plain id since R56 demotion; register id R49 was pre-top-player/pre-template-getter; twin 0x4715d0 register id R82). Orig pool=eax/params=edx/id=cx->ecx all live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp, player load [eax+ecx*4+0x25d84] after; register id claims ecx chain so dying slot value needs esi. Confirm push/pop esi, 138 toward 144; refute stays 138. */
    /* B20R50: register range/x/y/z born after pool/id, mirroring orig fld range/x/y/z last after pool/id/slot/player tests; same values/order. */
    /* B20R46: explicit register slot-state temp e in nested ifs (obj 138 vs orig 144). Orig slot value is a dying temp in callee-saved esi while pool=eax, params=edx, id=ecx stay live: push esi / mov esi,[eax+ecx*4+0x24de4] / test esi,esi / pop esi / je fail, then player load. The && inline test lets it die in a caller-saved seat folding those bytes; register e as its own statement should claim esi as orig (twin 0x004715d0 R45 axis). Same checks/order. */
    if (pool == 0) goto fail004714C0; /* B20R103: goto extraction to one shared fail label for all four guards (pool/bound/slot/player), replacing R101 early returns (obj 138 vs orig 144, slot folded to memory compare; nested-positive/&& R88-R100 and early-return R101 fold the dying slot value, goto form never tried here, sibling 0x471550 R102 axis). Orig every failing test jumps to the single shared tail 0x47154d xor eax,eax/ret, push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je that tail 0x4714de-e9 with pool=eax/p=edx/id=ecx live. One labelled fail block matches that shared-tail block graph instead of four return statements VC7.1 can split/coalesce per guard, which may force the slot value into callee-saved esi. Confirm: push/pop esi slot temp, 138 toward 144; refute: stays 138 memory compare. Same loads/tests/order/values. */ /* B20R101: early-return guards, nested-positive dropped (orig pool eax test 0x4714c8, edx=params 0x4714ca, cx=id 0x4714ce, je fail 0x47154d, cmp cx,0x3e8 0x4714d4 jae fail, movzx ecx,cx 0x4714db, push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi 0x4714de-0x4714e8 je fail, player eax 0x4714eb test je fail; obj 138 vs orig 144 slot folded to memory compare). Every failing test jumps to the shared fail tail, the early-return polarity; nested-positive/&& forms R88-R100 fold the dying slot value. Early returns under current const register pool/p/id + int e shape never tried. Confirm push/pop esi slot temp, 138 toward 144; refute stays 138 memory compare. Same loads/tests/order, id still loaded before pool branch. */
        /* B20R47: test helper int result directly;
           register e moved inside GetSlotState (see
           helper note; caller e B20R46 inert). */
        /* B20R56: plain pool/p/id/player + dead register range/x/y/z locals dropped (R55 direct cell args left them unused) + explicit caller register e, mirroring twin 0x004715d0 R53-R55 allocator shape; this fn still had 8 register claimants saturating priority ahead of e. Orig pool=eax/params=edx/id=ecx live at slot test so dying slot value needs push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi (obj 138 vs orig 144, deficit 6); e sole register claimant claims esi, coords single-copy fld [edx+8..0x14] kept. Same values/order. */
        { /* B20R76: slot test inside GetPlayerW8 (see getter) */
        /* B20R52: register player (forceinline helper R51 inert, obj 138 vs orig 144). Orig player load mov eax,[eax+ecx*4+0x25d84] / test eax,eax, then eax stays live as member base across fld range/x/y/z [edx+8..0x14] and fld [eax+0x2d05]/fsubr [eax+0x2d01]/fld [eax+0x2cfd], while pool dies and params=edx. Player is the only plain live claimant (pool/id/range/x/y/z all register); register player claims that eax seat so the slot temp (pool eax/params edx/id ecx live at its test) needs push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi. Same value/checks. */
        /* B20R82: slot test before player load again,
           orig source order (player-first R80/R81 left
           obj 138 vs orig 144: loading the player first
           kills pool/id, freeing a caller-saved seat for
           the dying slot temp and folding push/pop esi).
           Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test
           esi,esi/pop esi/je, then player load
           [eax+ecx*4+0x25d84]: pool=eax/params=edx/id=ecx
           live across the slot test because the player
           load still needs pool+id after it, so the slot
           value needs callee-saved esi. Slot-first was
           last tried at R79, before register p was
           restored R81 claiming edx id-through-coords;
           with R79 exact-template getter + top register
           player + register p this pairing is untried.
           Same values/checks/order. */
        /* B20R127: e declared at function top, see there */ /* B20R112: register hint on union-long e (union R110/R111 plain, register e only on older int/void-ptr forms, obj 138 vs orig 144 slot folded to memory compare). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 004714de-e9 with pool eax/p edx/id ecx live; register-plus-union claimant may finally materialise dying slot value in callee-saved esi. Confirm: push/pop esi, 138 toward 144; refute: stays 138 memory compare. Same slot value/checks/order. */ /* B20R111: long union member (int v in union R110; e int/enum/struct/union/void-ptr tried, long claimant never). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 004714de-e9 with pool eax/p edx/id ecx live, obj 138 vs orig 144 slot folded to memory compare. Confirm push/pop esi toward 144; refute stays 138 memory compare. */ /* B20R110: union-typed slot temp (orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 0x4714de-e9, pool eax/p edx/id ecx live; e void-ptr/int/enum R105/struct R106, union type-pun claimant never tried, obj 138 vs orig 144 slot folded to memory compare); confirm push/pop esi, 138 toward 144; refute stays 138 memory compare. Same slot value/checks/order. */ /* B20R106: struct-wrapped slot temp (obj 138 vs orig 144 slot folded memory compare; e int R97-R104 enum R105 void* earlier aggregate never tried; orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi/je). Confirm push/pop esi toward 144; refute 138 memory compare frame appears. Same slot/checks. */ /* B20R105: enum-typed slot temp (obj 138 vs orig 144, slot folded to memory compare; e int R97-R104 / void* earlier, type class never varied here, enum claimant precedent 0x4732a0 id/bits). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je with pool eax/p edx/id ecx live. Distinct enum claimant may materialise in esi instead of folding to cmp mem,0. Confirm push/pop esi 138 toward 144; refute stays 138. Same slot/checks/order. */ /* B20R97: slot temp typed int, cast at assignment below (obj 138 vs orig 144; lvalue id R96, explicit !=0 slot R95, void* register e in every direct form, int-cast test R89, named int e never tried here, sibling 0x471550 int e R96). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je with pool eax, p edx, id ecx live, size 144; obj folds slot to memory compare. Plain integer claimant has no pointer provenance for VC7.1 to fold into cmp dword [eax+ecx*4+0x24de4],0, so e should materialise in callee-saved esi. Frame/EH unchanged, e dead before player load. Confirm: push/pop esi mov/test esi, 138 toward 144; refute: stays 138. Same slot/checks/order. */ /* B20R92: direct-fed register slot temp, assignment fused into test (obj 138 vs orig 144; register e only getter-fed earlier, direct slot and direct player load have no named slot temp, sibling 0x471550 got direct register e). Orig cmp cx,0x3e8/jae then push esi/mov esi,slot/test esi/pop esi/je with pool/p/id live and player load after, dying slot value needs callee-saved esi; named register claimant for exact value should materialise it instead of folding to memory compare. Confirm: push/pop esi mov/test esi, 138 toward 144; refute: stays 138 memory compare. */
        if (id >= 0x3e8) /* R165: hex bound literal, orig cmp cx,0x3e8 0x4714d4 (decimal 1000 in every dose; obj 138 vs orig 144). Confirm seating toward 144; refute inert 138. */ goto fail004714C0; /* B20R118: bound and slot split into separate goto guards (combined bound-or-slot R104-R116 inert obj 138 vs orig 144 slot folded to memory compare; separate guards last at R101-R103 before union-register e, word-cast bound and void-null cast claimant set). Orig has two distinct branches: cmp cx,0x3e8/jae fail, movzx ecx,cx, then push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je fail with pool eax/p edx/id ecx live. Separate guards mirror that branch structure exactly, slot read only if id in bound, same checks/order. Confirm push/pop esi, 138 toward 144; refute stays 138 memory compare. */
        register void *const e = pool->m_24de4[id]; if (!e) goto fail004714C0; /* R154: const write-once slot temp added to register e R145 (obj 138 vs orig 144 slot folded to memory compare; e int/enum/struct/union/volatile-read/direct-test tried, const e only on sibling 0x471550 R153, never here; register pool R151 + plain id R143 current). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je 0x4714de-e9 with pool=eax/params=edx/id=ecx live. Confirm=push/pop esi slot temp materialises, 138 toward 144, sibling 0x471550 unchanged; refute=inert 138 memory compare or sibling moves (same TU). Same slot value/checks/order, mangling unchanged. */ { /* R145: matched-template register slot temp under plain guard/id/method (orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi 0x4714de-e8, pool/params/id live; direct test folds cmp-mem obj 138 vs orig 144, untried since plain completion, R144 getter form reverted. Confirm esi materialise toward 144; refute inert) */
        /* R85: player assignment inside the test condition (orig mov eax,[eax+ecx*4+0x25d84]/test eax,eax/je fail is one load-test value; separate assign+if lets VC split player identity from the test and free a caller-saved seat for the dying slot temp instead of push/pop esi). */
        register CPlayerW8 *const player = pool->m_25d84[id] /* B20R160: const player born at load, see top note */ /* R140: plain id index */; /* R139: plain player load after slot test, orig order, see slot line */ if (!player) /* B20R161: plain negation player test (obj 138 vs orig 144 slot folded to memory compare; explicit ==0 kept through plain guard R140, register/const pool R151/R158, id R156/R159, e R145/R154, player register R157 and const birth-at-load R160, negation form never dosed in this unit, sibling 0x471550 dosed it R148). Orig player load mov eax,[eax+ecx*4+0x25d84] / test eax,eax / je fail 0x4714eb-f4 right after push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp 0x4714de-e8 with pool eax, params edx, id ecx live: a bare test of the loaded value, no compare against a materialised zero. Negation form renumbers the player claimant against the dying slot temp and may force it into esi. Confirm push/pop esi slot temp, 138 toward 144; refute inert 138 memory compare, revert. Same value/checks/order. */ goto fail004714C0; /* B20R108: player load pointer-arith (obj138 orig144 slot folded; subscript here since R91, sibling R107 axis; orig slot push/pop esi then mov eax,[eax+ecx*4+0x25d84] pool/p/id live) Confirm push/pop esi toward 144; refute 138. Same player/checks. */ { /* B20R91: direct player-array load, GetPlayerW8 getter dropped (getter with its own bound re-check + helper register temp used through R90, obj 138 vs orig 144; direct slot R88/R89 and const pool R90 inert, direct player load never tried here, matched siblings 0x471650 et al. read m_25d84 directly). Orig mov eax,[eax+ecx*4+0x25d84]/test eax,eax right after push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi with pool=eax/p=edx/id=ecx live across slot test because player load still needs pool+id; removing the inline getter identity should keep pool/id live exactly that way and force dying slot value into esi. Bound already checked by caller if. Confirm push/pop esi, 138 toward 144; refute stays 138. Same value/checks/order. */ /* B20R87: explicit null test on fused player assignment (R85 fused assignment with bare truthiness; twin 0x4715d0 R85 and sibling 0x471550 R86 both use != 0, this unit never did; obj 138 vs orig 144). Orig mov eax,[eax+ecx*4+0x25d84]/test eax,eax/je fail is one load-test value retained as member base across fld range/x/y/z [edx+8..0x14], while slot temp dies push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi with pool=eax/p=edx/id=ecx live. Explicit != 0 makes the player load itself the tested value in one expression, strengthening the id->player eax chain and forcing the dying slot value into esi. Same value/checks/order. Confirm: push/pop esi appears, size 138 toward 144; refute: stays 138. */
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
            /* B20R53: coord cells read via register p (see p note above), orig fld [edx+8]/[edx+0xc]/[edx+0x10]/[edx+0x14] range/x/y/z order. Same values/order. */
            /* B20R55: method args read directly from p cells, caller range/x/y/z locals bypassed (volatile-fed register p R54 inert, obj 138 vs orig 144). Orig has ONE copy of each coord: fld [edx+8]/[edx+0xc]/[edx+0x10]/[edx+0x14] range/x/y/z, range/x/y stay x87-resident under dz/dy/dx, range squared last fld st(4)/fmul st(5), fcompp, four leftover fstp pops. Caller locals assigned then passed by value give compiler a second substitutable identity per coord, letting it fold/reload instead of keeping the single resident copy + pops; direct cell args to the by-value method params are the single-copy shape (untried since register dy/dx/fSum + volatile dz + register pool/p/id/player landed). Same values/order. */
            /* B20R59: volatile read on range cell only, x/y/z plain (R58 volatile x/y/z regressed 138->174). Orig fld range [edx+8] FIRST, range deepest x87-resident under x/y/z/dz/dy/dx, squared last fld st(4)/fmul st(5), fcompp, four fstp pops; a volatile range read forces that first materialisation/residency while plain x/y/z keep single-copy fld preloads. Same values/order. */
            /* B20R119: direct return of the inlined
               method result, if+return-1 dropped (obj
               138 vs orig 144, slot folded to memory
               compare; branch form in every dose since
               the method shape landed, direct boolean
               return never tried). Orig fcompp / fstp
               pops / fnstsw / test ah,1 / jne shared
               fail tail 0x47154d / mov eax,1 / ret is
               the materialisation of a returned int
               comparison result, not a branch to a
               constant return: the method value is the
               function result claimant itself, which
               renumbers the guard claimants (pool eax,
               p edx, id ecx, dying slot temp) against
               it and may force push esi/mov
               esi,[eax+ecx*4+0x24de4]/test/pop esi.
               Same values/checks/order. Confirm:
               push/pop esi slot temp, 138 toward 144;
               refute: stays 138 memory compare. */
            const float dz167 = player->m_2d05 - *(float *)(params + 5); /* R167: helper body expanded inline at sole call site, param materialisation dropped; confirm fld range/x/y/z cells resident 0x4714f6-ff, push/pop esi slot temp, size 138 toward 144; refute inert 138 or cell reloads grow past 144. */
            const float dy167 = player->m_2d01 - *(float *)(params + 4),
                dx167 = player->m_2cfd - *(float *)(params + 3);
            return *(float *)(params + 2) * *(float *)(params + 2) >= dx167 * dx167 + dy167 * dy167 + dz167 * dz167; /* R139: e live-range extension dropped with the preload restore above, e dies at its guard as orig esi temp does; result unchanged (guard proved e.v != 0). */ /* R135: e live range extended to the return (guard already proved e.v != 0, method returns 0/1, result unchanged), orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi at 0x4714de-e8 with pool=eax/p=edx/id=ecx live while obj folds slot to a memory compare at 138 vs orig 144; confirm push/pop esi slot temp appears and size moves 138 toward 144, refute e rematerialised as a tail memory compare or size grows past 144. */
        }
        }
        }
fail004714C0: /* B20R103: shared fail tail, see pool guard */
    return 0;
}
#pragma optimize("", on) // R138: restore command-line defaults, following units unaffected (not the R134 off-restore)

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
/* R143: optimize pragma dropped, plain macro-form completion (body plainified R141/R142, pragma R138 inert 116 in old claimant context; orig 121 push/pop esi slot temp 0x471578-82, [esp]=0 sunk 0x471565, dead z spill 0x4715a7). Confirm 116 toward 121 with push/pop esi; refute inert 116 or reshuffle. Restore below unchanged. */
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
    /* B20R33: twin 0x004715d0 transplant -- local
       volatile params alias + slot tested as
       pointer, (int) cast dropped (obj 115 vs
       orig 121).  The twin's identical plain shape
       only reaches 121 with int *volatile params
       (its row mangling RAH) and pointer slot test
       (its B20R32); this row is PAH, so the
       volatility moves to a local alias read for
       id/coords, forcing the coord dword homes
       x->[esp+4], y->[esp] over the zero, z pushed
       + stored to the dead params slot and y/x
       reload pushes orig has.  Same values/order. */
    /* B20R34: register plain params copy, volatile
       alias dropped (obj 130 vs orig 121, frame 12
       vs 8).  The matched twin 0x004715d0 reaches
       121 with exactly register int *p = params +
       pointer slot test + pool/id/fDistance birth;
       the volatile alias here forced extra homes.
       Mirror the twin verbatim.  Same values. */
    /* B20R35: exact transplant of the matched
       twin 0x004715d0 entry (smallfuncs15.cpp):
       pool local first, then PLAIN int *p copy,
       then id -- replacing register p born before
       pool (obj 115 vs orig 121).  Orig: sub
       esp,8 / mov eax,[g] / mov eax,[eax+8] pool /
       test eax / mov edx,[esp+0x10] params / mov
       cx,[edx+4] id / mov [esp],0 / je / cmp
       cx,1000 / push esi dying slot temp.  The
       twin only reaches 121 with pool-first +
       plain (non-register) p: register hint
       over-boosts p and coords fold into direct
       pushes, dropping x->[esp+4], y->[esp] over
       the zero, z pushed + stored to dead params
       slot and y/x reload pushes.  Plain p after
       pool is untried here (R33 volatile alias,
       R34 register-first).  Same values/order. */
    /* B20R44: register pool, completing the register
       trio pool/p/id (obj 116 vs orig 121; register p
       R43 inert at 116, register id R42 inert; twin
       0x004715d0 register pool R42 moved 114->116).
       Orig three live values at the slot test: pool=eax
       (mov eax,[g] / mov eax,[eax+8] / test eax, live
       through both slot load [eax+ecx*4+0x24de4] and
       player load [eax+ecx*4+0x25d84]), params=edx,
       id=cx->ecx; the dying slot value then needs
       push esi / mov esi,... / test / pop esi and
       coords take x->[esp+4], y->[esp] homes + z spill
       mov [esp+0x14],edx. Plain pool is the weak
       claimant letting coords fold into direct pushes
       (5 short); register pool gives the eax claimant
       equal priority so those orig bytes materialise.
       Same values/order. */
    /* B20R53: register hints dropped from pool/p/id/player (each proven inert singly R42-R44/R49, obj 116 vs orig 121; volatile z restored R51 + forceinline helper also 116). Orig dying slot temp needs callee-saved esi (push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi) because pool=eax, params=edx, id=ecx are live; helper register e is the value that must claim esi, but four caller register hints saturate VC7.1 register priority ahead of it. Plain pool/p/id/player (matched-template w04 caller shape) leave e sole register claimant. Same values/order. */
    /* B20R105: e declaration moved below id, see there */ /* B20R104: e born at function top before player/pool/p/id (branch-born e in every form R46-R103, top-birth only on player R78; obj 116 vs orig 121 slot folded to memory compare). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi with pool=eax/p=edx/id=ecx live. Entry-born register e claims priority ahead of pool/p/id, may seat in callee-saved esi. Confirm: push/pop esi, 116 toward 121; refute: stays 116 or e gains a frame home (frame >8), revert. Same value/checks/order. */ register CPlayerW8 *player; /* B20R151: register player restored under plain guard + volatile x/y R145 + register e R146/z R147 (obj 122 vs orig 121; plain player since R141, register player only in old skeletons R49/R56/R78). Orig player=ecx retained as this across coord loads/pushes 0x471585-0x4715b1, slot temp dying push/pop esi 0x471578-83 with pool eax/params edx/id ecx live. Confirm 122->121, ecx=this kept, sibling 0x4714c0 unchanged; refute inert 122 or sibling moves, revert. Same value/checks/order. */ /* R141: plain guard (see pool line) */ /* B20R78: top-declared register player, twin 0x4715d0 register-obj-at-top shape (branch-born register player R49/R56 inert obj 116 vs orig 121). Orig player=mov ecx,[eax+ecx*4+0x25d84]/test ecx,ecx, ecx retained as this across coord loads/pushes while slot temp dies push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi with pool=eax/params=edx/id=ecx live. Early-born claimant reserves the ecx chain from entry so the dying slot temp needs esi. Same value/checks/order. */
    register CPlayerPoolW8 *const pool = g_004FC438->m_8; /* R155: const added to register pool R152 (const register pool R94 old skeleton dropped R122, never plain guard+volatile x/y R145+register e R146/z R147/player R151/id R154+const e R153; obj 122 vs orig 121); orig pool=eax mov eax,[g]/mov eax,[eax+8]/test eax 0x471553-5b live through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi 0x471578-82 and player load [eax+ecx*4+0x25d84] 0x471585, write-once. Confirm 122->121 pool eax chain+push/pop esi kept; refute inert 122/grows. Same values/order. */ /* R152: register pool restored under plain guard + volatile x/y R145 + register e R146/z R147/player R151 (obj 122 vs orig 121; plain since R141, register pool only in old skeletons R44/R82). Orig pool=eax live through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi and player load [eax+ecx*4+0x25d84], params=edx, id=ecx. Confirm 121 push/pop esi kept; refute inert 122. Hint only, semantics/mangling unchanged. */ /* R141: plain guard, register/enum/e/idx/volatile-ptr soup dropped, slot test before player load as orig 0x471578-8e (obj 116 vs orig 121 slot folded; r140 plain dosed only 0x4714c0 in this TU). Confirm push/pop esi toward 121; refute inert 116/shrink revert. */ /* B20R122: pool split declaration/assignment, const dropped with it (decl-init in every form through R121, const register pool since R94; sibling 0x4714c0 pool split R120, never here). Orig pool=eax chained mov eax,[g]/mov eax,[eax+8]/test eax retained through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp and player load, p=edx id=ecx, obj 116 vs orig 121 slot folded to memory compare. Split moves pool claimant birth to the assignment node, renumbering entry set so pool retains eax and dying slot value needs esi. Confirm push/pop esi, 116 toward 121; refute inert or pool reseats/size moves. Same value/checks/order. */ /* B20R94: const register pool (obj 116 vs orig 121; register pool R82, register p/id R83/R87, direct slot R88, register e R90, nested split R91, direct player R92 all inert; const pool only on sibling 0x4714c0 R90, never here). Orig pool=eax live through push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi and player load [eax+ecx*4+0x25d84], p=edx, id=ecx; write-once const strengthens the eax seat so the dying slot value needs esi instead of folding to a memory compare. Confirm: push/pop esi appears, 116 toward 121; refute: stays 116. Same value/checks/order. */ /* R82: register pool on the R78-R81 skeleton (register pool R44 was old-skeleton, demoted R53; twin 0x4715d0 R81 axis). Orig pool=eax live through slot load push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi and player load [eax+ecx*4+0x25d84], params=edx, id/player=ecx; register pool + top-declared register player claim eax/ecx from entry so the dying slot temp needs esi. Confirm: push/pop esi appears, size 116 toward 121; refute: stays 116. Same values/order. */
    /* B20R37: plain p copy fed by a single volatile
       read of the params variable itself.  Orig is
       byte-identical in shape to the matched twin
       0x004715d0 (121 bytes: sub esp,8 / pool eax
       test / edx=params / cx=id / [esp]=0 / cmp
       cx,1000 / push esi dying slot temp / player
       ecx / x->[esp+4], y->[esp] over the zero, z
       in edx pushed + stored to dead params slot,
       y/x reload pushes, call, fstp result to
       params slot), and the twin reaches it with a
       top-level volatile params (row RAH) read once
       into plain p plus coord locals declared at
       top.  This row is PAH, so params cannot be
       volatile; the R36 exact transplant (plain p,
       coords at top) stayed obj 115 vs orig 121,
       p substituting through to params and coords
       folding into direct pushes.  A volatile read
       of params once gives p the same fresh,
       non-substitutable identity the twin's volatile
       parameter read gives it, without the repeated
       volatile p reads of the R33 volatile alias
       (obj 130, frame 12).  Same values/order. */
    /* B20R43: register p fed by volatile params read (obj 116 vs orig 121; register id R42 inert at 116). Orig params pointer lives in edx throughout: mov edx,[esp+0x10] entry, mov cx,[edx+4] id, coord loads mov eax,[edx+8]/[edx+0xc], mov edx,[edx+0x10] z last destroying edx. Plain p substitutes/folds coord homes into direct pushes losing 5 bytes; register p after pool (register-first R34 was before pool, obj 130) claims edx priority keeping x->[esp+4], y->[esp], z push+spill [esp+0x14], y/x reload pushes. Same values/order. */
    /* R142: p copy dropped, params direct */ /* R141: plain p */ /* B20R103: const register p (obj 116 vs orig 121, slot folded to memory compare; register p R43/R83, const pool R94, const id R100, goto fail R102 all inert, p constness never varied here, sibling 0x4714c0 const p R100, p never reassigned). Orig edx=params loaded once 0x47155d and live through mov cx,[edx+4] id, push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp 0x471578-83 and coord loads [edx+8..0x10]; write-once const strengthens the edx claimant alongside pool eax/id ecx so the dying slot value needs esi. Confirm: push/pop esi, 116 toward 121; refute: stays 116 memory compare. Semantics identical. */ /* R83: register p on R82 register-pool/R81 player-first/top register-player skeleton (register p R43 was old skeleton, demoted R53 before top-player/player-first/register-pool; twin 0x4715d0 register p R80). Orig p=edx live id-through-coords across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi with pool=eax/id-player=ecx; register p completes eax/edx/ecx claimants so dying slot temp needs esi. Confirm push/pop esi, 116 toward 121; refute stays 116. */
    /* B20R42: register id, mirroring twin 0x004715d0 R41 (obj 114 vs orig 121; int fDistance R41 regressed 116->114, reversed below). Orig id is ecx-chain: mov cx,[edx+4]/cmp cx,1000/movzx ecx,cx, ecx reused player load/this, edx params for coord loads. Register id gives that chain priority claim. Same value. */
    register const unsigned short id = *(unsigned short *)&params[1]; /* R156: const added to register id R154 (const-register id only R100 old skeleton, never under volatile x/y R145 + register e R146/z R147/player R151/pool R152 + const e R153/const pool R155; obj 122 vs orig 121). Orig id is one write-once cx->ecx chain: mov cx,[edx+4] 0x471561, cmp cx,0x3e8, movzx ecx,cx 0x471575, ecx live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp 0x471578-83, reused for player load [eax+ecx*4+0x25d84] 0x471585. Write-once const completes the const claimant set (pool/e/id) against params edx. Confirm=122->121, push/pop esi slot temp + player ecx kept; refute=inert 122 or sibling moves, revert. Hint/const only, same id value/checks/order, mangling unchanged. */ /* R154: register id restored under plain guard + volatile x/y R145 + register e R146/z R147/player R151/pool R152 + const e R153 (obj 122 vs orig 121; plain since R141, register id only in old skeletons R42/R83/R87, const-register R100). Orig id cx->ecx chain: mov cx,[edx+4] 0x471561, cmp cx,0x3e8, movzx ecx,cx 0x471575, ecx live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp 0x471578-83 and reused for player load [eax+ecx*4+0x25d84]. Confirm=122->121, push/pop esi slot temp and player=ecx kept, sibling 0x4714c0 unchanged; refute=inert 122 or sibling moves (same TU), revert. Hint only, same id value/checks/order, mangling unchanged. */ /* B20R110: enum-typed id claimant (orig mov cx,[edx+4]/cmp cx,0x3e8/jae/movzx ecx,cx, push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi slot temp with pool eax/p edx/id ecx live, obj 116 vs orig 121 slot folded to memory compare; id ushort in every form incl const R100/lvalue R97, type class never varied here, sibling 0x4714c0 enum id R109); confirm push/pop esi, 116 toward 121; refute stays 116. Same id value/bound/index/order. */ /* B20R100: const register id (register id R83/R87, lvalue id R97, const pool R94, int e R96, explicit !=0 R98, pointer-arith slot R99; id constness never varied here, sibling 0x4714c0 const id R94, id never reassigned). Orig cx=id 00471561, cmp cx,0x3e8/jae, movzx ecx,cx 00471575, ecx live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi and player load [eax+ecx*4+0x25d84], obj 116 vs orig 121 slot folded to memory compare; write-once const strengthens ecx chain alongside pool eax/p edx so dying slot value needs esi. Confirm: push/pop esi, 116 toward 121; refute: stays 116. Semantics identical. */ /* B20R97: id via genuine ushort lvalue (obj 116 vs orig 121; int e R96, slot assignment own statement R95, cast-of-int-cell id in every form here, lvalue id sibling 0x4714c0 R96, never here). Orig mov cx,[edx+4] id, cmp cx,0x3e8/jae, movzx ecx,cx, push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi 0x47156e-83 with pool eax, p edx, id ecx live, size 121; obj folds slot to memory compare. Word-field lvalue is the cx claimant orig shows, distinct from cast movzx claimant, strengthening pool/p/id live set so dying slot value needs esi. No frame/EH change. Confirm: push/pop esi, 66 8b 4a 04, 116 toward 121; refute: stays 116. Same id/checks/order. */ /* B20R87: register id completing pool/p/player register set on R78 top-player/R82 register-pool/R83 register-p/R86 slot-first+fused-assignment skeleton (plain id since R54 demotion, all before that skeleton; register id R42 was old volatile-coord era; twin 0x4715d0 register id R82, sibling 0x4714c0 R84). Orig pool=eax/params=edx/id=cx->ecx all live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp, ecx reused for player load [eax+ecx*4+0x25d84]/this across coord loads; register id claims the ecx chain so the dying slot value needs esi. Confirm: push/pop esi appears, size 116 toward 121; refute: stays 116. Same value/order. */ /* B20R54: plain id, completing R53 register demotion (pool/p/player demoted R53 but id stayed register, obj 116 vs orig 121). Orig dying slot temp needs callee-saved esi (push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi = part of 5-byte deficit with z spill mov [esp+0x14],edx) because pool=eax, params=edx, id=ecx live; helper register e must be sole register claimant to claim esi, and register id (inert alone R42) still saturates VC7.1 priority ahead of it. Plain id keeps cx->ecx chain as a plain temp. Same value/order. */
    /* R141: e dropped, direct slot test below */ /* B20R128: unsigned-long slot temp, union-long e dropped (e void-ptr/int/enum/struct/union-long tried, unsigned claimant never; obj 116 vs orig 121 slot folded to memory compare). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je with pool eax/p edx/id ecx live, sign-agnostic test of the raw slot dword; an unsigned claimant is a distinct compare node that may materialise the dying value in callee-saved esi instead of cmp mem,0. Confirm push/pop esi, 116 toward 121; refute stays 116. Same value/checks/order. */ /* B20R113: register hint union-long e (union R111/long member R112 plain here, register e only older int/void-ptr forms, register union-long only sibling 0x4714c0 R112; obj 116 vs orig 121 slot folded). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je 0x471578-83 pool eax/p edx/id ecx live; register+union claimant may materialise callee-saved esi dying temp vs memory compare. Same value/checks/order. Confirm push/pop esi toward 121; refute stays 116. */ /* B20R112: long union member (int v in union R111 here; long claimant only on sibling 0x4714c0 R111, obj 116 vs orig 121 slot folded to memory compare). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 00471578-83 with pool eax/p edx/id ecx live. Confirm: push/pop esi, 116 toward 121; refute: stays 116 memory compare. Same slot value/checks/order. */ /* B20R111: union-typed slot temp, replacing R109 struct-wrapped e (obj 116 vs orig 121, slot folded to memory compare; e void-ptr/int/enum/struct tried here, union type-pun claimant only on sibling 0x4714c0 R110, never here). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 0x471578-83 with pool eax/p edx/id ecx live. Confirm push/pop esi, 116 toward 121; refute stays 116 memory compare. Same slot value/checks/order. */ /* B20R109: struct-wrapped slot temp (obj 116 vs orig 121 slot folded to memory compare; aggregate e only on sibling R106, never here). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je. Confirm push/pop esi, 116 toward 121; refute stays 116/frame appears */ /* B20R105: e born last, after pool/p/id claimants (branch-born R46-R103, top-first R104, obj 116 vs orig 121 slot folded to memory compare; top-last birth never tried). Orig pool eax/p edx/id ecx all live across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp. Late-born e is the extra claimant arriving after eax/edx/ecx are seated, so it should take callee-saved esi. Confirm push/pop esi 116 toward 121; refute stays 116. Same slot/checks/order. */
    /* B20R41: fDistance as INT home, mirroring
       twin 0x004715d0 B20R40 (obj 116 vs orig
       121; volatile int coord homes moved
       115->116).  Orig fDistance traffic is pure
       dword: mov [esp],0 zero before pool jz,
       fail tail mov eax,[esp], success fstp
       float to a dword slot then mov eax reload,
       no fld/fcom on it.  A float local lets the
       result stay x87/fold zero+reload; an int
       home written via *(float*)&fDistance must
       materialise dword zero, fstp store and eax
       reload exactly as orig/twin.  Same bits. */
    /* B20R75: fDistance decl moved below z/x/y (see z note) */ /* B20R42: float home restored, int home R41 regressed 116->114 (same as twin); orig fstp result to dword slot + mov eax reload is *(int*)&fDistance return, fail tail mov eax,[esp] zero home */
    /* B20R36: coord locals x/y/z declared at top
       (uninitialised, assigned inside the player
       branch), exact transplant of the matched
       twin 0x004715d0's R35 flip.  Orig frame is
       sub esp,8 with named stack homes: x stored
       [esp+4], y stored [esp] over the fDistance
       zero, z in edx pushed + spilled to the dead
       params slot, y/x reload pushes, call, fstp
       result to params slot.  Coords born inside
       the branch (obj 115 vs orig 121) fold into
       direct pushes from the cells; homes declared
       at function top force the orig store+reload
       sequence while loads still happen only after
       the player test.  Same values/order. */
    /* B20R38: coord locals as INT bit homes,
       transplant of matched twin 0x004715d0 B20R37
       (obj 115 vs orig 121). Orig coord traffic is
       pure dword copy, no x87 until final fstp:
       mov eax,[edx+8] / mov [esp+4],eax (x home),
       mov eax,[edx+0xc] / mov [esp],eax (y home
       over fDistance zero), mov edx,[edx+0x10] (z)
       pushed + mov [esp+0x14],edx spill to dead
       params slot, y/x dword reload pushes, call,
       fstp result to params slot; push/pop esi
       dying slot temp. Float homes fold into direct
       pushes from cells losing store/reload bytes;
       int homes whose address is taken by the
       *(float*)& call casts must materialise in
       [esp]/[esp+4] with dword stores/reloads, as
       in the twin. Same bit values/order. */
    /* B20R39: float x/y homes + volatile int z
       home, transplant of twin 0x004715d0 B20R38
       (int homes B20R38 collapsed obj 115 -> 93,
       orig 121; same collapse in the twin). Orig
       coord traffic is dword bit-copy into named
       homes: x->[esp+4], y->[esp] over the
       fDistance zero, z in edx pushed AND spilled
       mov [esp+0x14],edx to the dead params slot,
       then y/x dword reload pushes, fstp result
       to params slot; slot temp dying in esi
       push/pop (pool eax + id ecx + params edx
       live). Int homes with *(float*)& casts fold
       into direct pushes from the cells (93).
       Float x/y restore the store/reload-push
       homes (115 shape); z alone as volatile int
       must materialise its home store (the orig
       dead spill) and reload for the call, without
       the fld/fstp pair a volatile float adds.
       Same bit values/order. */
    /* B20R40: x/y as volatile int homes like z
       (obj 116 vs orig 121; volatile-int z R39
       moved 115->116, continue direction, mirror
       twin 0x004715d0 R39). Orig coord traffic is
       pure dword bit-copy with named homes: mov
       eax,[edx+8]/mov [esp+4],eax x, mov eax,
       [edx+0xc]/mov [esp],eax y over fDistance
       zero, mov edx,[edx+0x10] z pushed + spilled
       mov [esp+0x14],edx, mov eax,[esp+8] x reload,
       mov edx,[esp+4] y reload, push edx/push eax,
       no x87 until fstp result. Plain float x/y
       fold partly into direct cell pushes (5 short);
       volatile int homes materialise dword stores
       and reloads as z's did, no fld/fstp.
       Same bit values/order. */
    /* B20R48: declare y before x per orig slot
       order: y home [esp] (over fDistance zero),
       x home [esp+4], z spill dead params slot
       [esp+0x14]; loads still x then y then z.
       Declaration x/y/z R36-R40 never swapped. */
    /* B20R50: x/y volatile homes in x,y declaration order, z register (decl-order swap R48 + register player R49 inert, obj 116 vs orig 121). Orig coord traffic is asymmetric: x mov eax,[edx+8]/mov [esp+4],eax and y mov eax,[edx+0xc]/mov [esp],eax are volatile stack homes reloaded for pushes, but z is mov edx,[edx+0x10] register-resident, pushed via mov eax,edx/push eax and only dead-spilled mov [esp+0x14],edx to the params slot, never reloaded. Volatile z forces a home reload orig lacks and folds the eax-copy push+spill; register z claims edx materialising that sequence while volatile x/y keep store/reload homes. Same values/order. */
    /* R137: z137 branch-born below, no entry home claimant */ /* R80: plain z home (volatile z since
       R39/R51, obj 116 vs orig 121; orig z is
       register traffic mov edx,[edx+0x10] / mov
       eax,edx / push eax / mov [esp+0x14],edx dead
       spill to the params slot AFTER the push,
       never reloaded -- a volatile home forces its
       store sequenced at the assignment, blocking
       that sink past the push; plain z, address
       taken via *(float*)&z at the call, should
       materialise register push + sunk dead spill
       with frame still sub esp,8. Twin 0x4715d0
       R78 form; untried here in the shared y/zero
       home shape (register z R50 was a different
       claimant and regressed to 104). Confirm:
       spill after push eax, size toward 121;
       refute: z folds to direct push with no spill
       (size drops) or frame grows. Same values.
       B20R75: decl order z,x,y before fDistance, mirror twin 0x4715d0 R72/R73 (obj 116 vs orig 121; fDistance,x,y,z here never reordered). Orig homes z=dead params slot spill mov [esp+0x14],edx, x=[esp+4], y/fDistance=[esp]; descending decl order maps homes to that layout. Same values/order. */
    register int y; y = 0; /* R165: grouped y,x split, x sunk to assignment in success block (x used only in-block, obj 122 vs orig 121). Confirm homes kept, toward 121; refute inert/home flip. */ /* B20R162: assign-after zero home, grouped decl-init dropped (grouped x,y R158, flipped y,x R159, register R160; split assignment untried in shared y/zero-home shape). Orig mov cx,[edx+4]/mov [esp],0/je fail 0x471561-6c, y store over zero home, x home [esp+4]. Confirm 122 toward 121, [esp]=0 position and homes kept; refute inert 122 or home swap. */ /* B20R160: register hint on grouped y/x frame-home declarators (grouped x,y R158, flipped y,x R159, register never on this home pair; obj 122 vs orig 121). Orig one adjacent home pair sub esp,8: x store mov [esp+4],eax 0x471593, y store mov [esp],eax over zero home 0x47159d, reload pushes 0x4715a3-ab, fail tail mov eax,[esp] 0x4715c2, z register-only dead spill mov [esp+0x14],edx. Both homes are address-taken so they must stay stack homes; the hint only renumbers this claimant family against pool/player/id/e/z and may shed the 1-byte overshoot. Confirm 122 toward 121, y/x homes, zero/fail tail and z spill kept, sibling 0x4714c0 unchanged; refute inert 122, homes swap/fold, or sibling moves, revert. Same bits/order, confirm/refute pending CI. */ /* R159: grouped declarator order flipped to y,x (grouped x,y R158 just landed obj 122 vs orig 121; declarator order inside one grouped declaration never flipped here, y-before-x R48 was separate declarations in an old skeleton). Orig home pair y at [esp] store 0x47159d over the zero home with fail tail mov eax,[esp] 0x4715c2, x at [esp+4] store 0x471593, reload pushes 0x4715a3-ab, z register-only dead spill mov [esp+0x14],edx 0x4715a7. Confirm 122 toward 121, y/x homes and reload pushes kept, sibling 0x4714c0 unchanged; refute inert 122, homes swap, or sibling moves. Same values/order, no pragma change. */ /* R158: grouped x/y frame-home declarators, separate int x/int y=0 dropped (grouped declarators only sibling dy/dx R102-R155, x/y homes separate in every form here; obj 122 vs orig 121). Orig one adjacent home pair sub esp,8: x store mov [esp+4],eax 0x471593, y store mov [esp],eax over zero home 0x47159d, reload pushes 0x4715a3-ab, fail tail mov eax,[esp] 0x4715c2; one grouped declaration is a single frame claimant family in x-then-y birth order. Confirm 122 toward 121, homes x=[esp+4]/y=[esp] and zero/fail tail kept; refute inert 122, home order swaps, or frame grows, revert. Same bits/order, y still 0 on fail paths. */ /* B20R118: plain int x home, volatile dropped (volatile int x since R40, volatile cell read R59, obj 116 vs orig 121 slot folded; plain z R80 axis, plain x in current claimant set untried). Orig x traffic is plain dword store/reload x to [esp+4] then reload push, no volatile sequencing; plain address-taken int home mirrors orig and may reseat coord claimants so dying slot temp needs push/pop esi. Same bits/order. Confirm push/pop esi or x store/reload orig shape, 116 toward 121; refute stays 116 or x folds to direct push and size drops. */
    /* B20R51: volatile int z restored (register z
       R50 regressed obj 116 -> 104 vs orig 121).
       Orig z: mov edx,[edx+0x10] / mov eax,edx /
       push eax / mov [esp+0x14],edx dead spill to
       params slot, y/x reload pushes -- a volatile
       home store+reload shape (R39-R40 volatile-int
       coords reached 116), register z folded the
       homes. Combined with B20R51 forceinline
       helper above for the push/pop esi slot temp. */
    /* R158: y declared grouped with x above */ /* B20R78: plain y=0 shared zero/fail home, fDistance dropped (twin 0x4715d0 R76/R77; volatile y + separate fDistance here since R40, obj 116 vs orig 121). Orig mov [esp],0 zero before pool je, y store mov [esp],eax overwrites it after the z load, fail tail mov eax,[esp]; plain y lets the store sink past the z load as orig, home still forced by =0 init, fail return and *(float*)&y at the call. y is 0 on every fail path. Same values/order. */
    /* B20R46: explicit register slot-state temp e in nested ifs (obj 116 vs orig 121; volatile z read R45 inert). Orig slot value is a dying temp in callee-saved esi while pool=eax, params=edx, id=ecx stay live: push esi / mov esi,[eax+ecx*4+0x24de4] / test esi,esi / pop esi / je fail, then player load into ecx. The && inline test lets it die in a caller-saved seat folding the 5 deficit bytes; register e as its own statement should claim esi as orig (twin 0x004715d0 R45 axis). Same checks/order. */
    if (!pool) goto fail00471550; /* B20R102: goto extraction to one shared fail label for all four guards (pool/bound/slot/player), replacing the R101 early returns (obj 116 vs orig 121, slot folded to memory compare; nested-positive/&& R88-R100 and early-return R101 both fold the dying slot value, goto form never tried here). Orig every failing test jumps to the single shared tail 0x4715c2 mov eax,[esp]/add esp,8/ret, with push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je that tail at 0x471578-83 while pool=eax/p=edx/id=ecx live. A single labelled fail block makes e's live region and the guard block graph match that shared-tail shape instead of four return statements VC7.1 can split/coalesce per guard, which may force the slot value to materialise in callee-saved esi. Confirm: push/pop esi slot temp, 116 toward 121; refute: stays 116 memory compare. Same loads/tests/order/values, y still 0 on every fail path. */ /* B20R101: early-return guards, nested-positive dropped (orig pool eax test 0x47155b, edx=params 0x47155d, cx=id 0x471561, [esp]=0 0x471565, je fail 0x4715c2, cmp cx,0x3e8 0x47156e jae fail, movzx ecx,cx 0x471575, push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi 0x471578-0x471582 je fail, player ecx 0x471585 test je fail, fail tail mov eax,[esp] 0x4715c2; obj 116 vs orig 121 slot folded to memory compare). Twin 0x4715d0 current shape is early-return guards returning the zero home; nested-positive forms R88-R100 here fold the dying slot value. Confirm push/pop esi slot temp, 116 toward 121; refute stays 116 memory compare. Same loads/tests/order, id/y still born before pool branch. */
        /* B20R47: test helper int result directly;
           register e moved inside GetSlotState (see
           helper note; caller e B20R46 inert). */
        /* B20R56: explicit caller register e + register player + plain z=p[4], exact current twin 0x004715d0 caller shape (demotions R53/R54 + branch-local r R55 inert, obj 116 vs orig 121). Orig pool=eax/params=edx/id=ecx live at slot test, dying slot value in push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi, player ecx this across coord loads, z mov edx,[edx+0x10]/mov eax,edx/push eax/mov [esp+0x14],edx spill never reloaded; twin keeps register e/obj with plain z assignment into volatile home. Same values/order. */
        { /* B20R76: slot test inside GetPlayerW8 (see getter) */
        /* B20R49: register player (untried; register pool/p/id R42-R44 inert obj 116 vs orig 121). Orig player is ecx chain: mov ecx,[eax+ecx*4+0x25d84] reusing id's ecx, test ecx,ecx, ecx stays this for call 0x4840f0 while p=edx coord loads x->[esp+4]/y->[esp]/z edx push+spill [esp+0x14]. Plain player is weak claimant letting coords fold to direct pushes; register player claims ecx/this priority forcing orig coord homes+reload pushes. Same values/order. */
         /* B20R104: e declaration moved to function top, see there */ /* B20R96: slot temp typed int, cast at assignment below (void* register e R90-R95, getter int return era, sibling 0x4714c0 int-cast test R89; named int e never tried here). Orig cmp cx,0x3e8/jae/movzx ecx,cx/push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je fail 0x47156e-0x471583 with pool eax/p edx/id ecx live, player load after, size 121; obj 116 slot folded to memory compare. Plain integer claimant has no pointer provenance for VC7.1 to fold into cmp dword [eax+ecx*4+0x24de4],0, so e should materialise in callee-saved esi. Frame/EH unchanged (e dead before coord homes). Confirm: push/pop esi mov/test esi, 116 toward 121; refute: stays 116. Same slot/checks/order. */ /* B20R90: register slot temp fed directly by m_24de4, assignment fused into test (orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je pool eax p edx id ecx live, player load after; obj 116 vs orig 121, register e R46/R56 fed by getter int return, direct slot R88 no named temp folds to memory compare, direct void-pointer register temp untried). Dying e extra claimant must take esi while eax/edx/ecx live. Confirm push/pop esi mov/test esi 116 toward 121; refute 116 memory compare. e unread when bound fails. */
        if (1000 <= id) /* B20R161: bound comparison commute, constant-first form (orig 121; bound split into its own goto guard R120, plain guard R141, register/const pool R152/R155, id R154/R156, e R146, z const R157, grouped y/x register R158-R160, comparison operand order never varied in this unit). Orig cmp cx,0x3e8 / jae fail 0x47156e-73 then movzx ecx,cx and push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp 0x471578-82 with pool eax, params edx, id ecx live: unsigned bound test against the 0x3e8 constant claimant before the dying slot value. Constant-first commute renumbers id against the constant and the slot temp without touching checks or order, and may force the slot value into esi. Confirm push/pop esi slot temp, size toward 121; refute inert memory compare or size grows, revert. Same unsigned test, id is unsigned short so 1000 <= id is identical to id >= 1000. */ goto fail00471550; /* R141: plain guard */ /* B20R120: bound and slot split into separate goto guards (combined bound-or-slot since R106, plain x/y reads R119, obj 116 vs orig 121 slot folded to memory compare; separate goto guards only sibling 0x4714c0 R118, nested split R91 predates goto/union-register-e/word-cast claimant set). Orig two distinct branches cmp cx,0x3e8/jae fail, movzx ecx,cx, then push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je fail with pool eax/p edx/id ecx live. Separate guards mirror that branch structure, slot read only if id in bound. Confirm push/pop esi, 116 toward 121; refute stays 116 memory compare. Same checks/order. */ /* R141: idx dropped */ /* R136: unsigned-int widening idx claimant, unsigned long dropped, copy-init kept (idx born R127, direct-init collapsed R129, copy-init restored R130, type class never varied; obj 116 vs orig 121 slot folded to memory compare). Orig movzx ecx,cx 0x471575, ecx live SIB index across push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi slot temp and player load, pool eax/p edx live. Plain unsigned-int index claimant renumbers entry set so dying slot value needs esi. Confirm push/pop esi, 116 toward 121; refute stays 116. Same id/index/checks. */ /* R130: copy-init idx restored, direct-init R129 collapsed 116->97 (obj 116 vs orig 121 slot folded, orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi). Confirm toward 121; refute inert. */ /* B20R127: named widening idx after bound guard, mirror sibling 4714c0 R125 never applied here (enum id indexed direct; orig movzx ecx,cx own node live as SIB index across slot test/player load; obj 116 vs orig 121). Confirm: push/pop esi, 116 toward 121; refute: inert 116, then axes-exhausted. */ register void *const e = pool->m_24de4[id]; if (e == 0 || !(player = pool->m_25d84[id])) goto fail00471550; /* R153: const write-once slot temp added to register e R146 (e int/enum/struct/union/unsigned, volatile slot read, direct test all tried; const pool/id/p dosed, const e never in either sibling). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je 0x471578-83 with pool=eax/params=edx/id=ecx live, player reuses ecx. Confirm=122 toward 121, push/pop esi slot temp kept, player=ecx, coord homes unchanged; refute=inert 122, slot folds to cmp-mem, or guard/coord reshuffle. */ /* R146: register slot temp, sibling 0x4714c0 r145 form untried here under volatile x/y (obj 122 vs orig 121; orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 0x471578-83, pool eax/params edx/id ecx live, player reuses ecx). Confirm 121 push/pop esi slot test, x/y homes kept; refute inert 122/overshoot. Watch sibling stays 138. */ /* R141: direct slot test, orig order */ /* B20R123: volatile slot-element read, sibling 0x4714c0 R122 form (obj 116 vs orig 121, slot folded to memory compare through R121 both-loads-before-tests; volatile never on the slot read here). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je 0x471578-83 with pool eax/p edx/id ecx live: a sequenced volatile load held across the player load cannot fold to cmp mem,0, so the dying value should materialise in callee-saved esi. Confirm: push/pop esi, 116 toward 121; refute: stays 116 memory compare. Same value/checks/order. */  /* R141: plain player load after slot test */ /* B20R126: volatile player-element read, sibling 0x4714c0 R123 form (volatile slot read R123 here, player load plain in every form; obj 116 vs orig 121 slot folded to memory compare). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi/je 0x471578-83 then mov ecx,[eax+ecx*4+0x25d84]/test ecx,ecx pool eax/p edx/id ecx live: a sequenced volatile player load that e must span, retained as this across coord loads, may force the dying slot value into callee-saved esi instead of cmp mem,0. Confirm: push/pop esi, 116 toward 121; refute: stays 116 memory compare. Same value/checks/order, player load in-bounds after bound guard. */ /* R141: e test folded into direct slot guard above */ /* R132 */ /* B20R124: switch dispatch on e.v (obj 116 vs orig 121 slot folded cmp mem,0 thru R123; no switch ever in this TU). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi/pop esi/je 0x471578-83 pool eax/p edx/id ecx live: switch forces register materialisation, esi seat. Confirm push/pop esi 116 toward 121; refute stays 116. */ /* B20R121: both slot and player loads before either test, e live across player load (all prior forms tested e before player load, obj 116 vs orig 121 slot folded to memory compare). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi then player ecx, pool eax/p edx/id ecx live: e spanning player load cannot fold to cmp mem and cannot take eax/edx/ecx, so callee-saved esi. Confirm push/pop esi 116 toward 121; refute stays 116 or loads/tests reorder. Same checks/values, player load in-bounds after bound guard. */ /* B20R116: word-cast bound compare, sibling 0x4714c0 R115 axis never tried here (enum id R110 is an int claimant inviting cmp ecx,1000; obj 116 vs orig 121 slot folded to memory compare). Orig cmp cx,0x3e8/jae then movzx ecx,cx, push esi slot temp with pool eax/p edx/id ecx live. Confirm 66 81 f9 e8 03 + movzx, push/pop esi, 116 toward 121; refute stays 116. Same id/bound/index/order. */ /* B20R109: member test, see decl */ /* B20R108: SIB operand swap id+base slot (obj116 orig121 slot folded; base+id since R99, sibling R107 axis; orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi pool/p/id live) Confirm push/pop esi toward 121; refute 116. Same slot/short-circuit. */ { /* B20R106: combined short-circuit bound||slot assignment-in-condition (separate gotos R91/R95/R102 e top-last R105 obj 116 vs orig 121 slot folded; combined only sibling 0x4714c0 R104; orig cmp cx,0x3e8/jae push esi/mov esi,slot/test/pop/je). Confirm push/pop esi toward 121; refute 116 memory compare. Same checks short-circuit. */ /* B20R91: bound and slot test split into nested ifs, flat && dropped (direct register e R90 on flat && inert obj 116 vs orig 121; nested ifs only tried R46 with getter-fed e, never with direct-fed register e). Orig cmp cx,0x3e8/jae fail and push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je fail are two separate branch blocks with movzx ecx,cx between, pool=eax/p=edx/id=ecx live across the slot test because player load [eax+ecx*4+0x25d84] follows; nested shape should keep e a dying value inside its own block needing callee-saved esi instead of folding to a memory compare in the && chain. Confirm push/pop esi, 116 toward 121; refute stays 116. Same checks/order/values. */
        /* B20R106: slot assignment+test merged into bound condition above */ /* B20R99: slot via pointer-arith deref vs subscript, sibling R98 axis (orig push/mov/test/pop esi). Confirm toward 121; refute 116 */ /* B20R98: explicit !=0 fused test on int e + lvalue id (untried combo), orig push/pop esi test slot, obj116 orig121; nests existing if(e). Confirm esi toward 121; refute memory cmp. */ /* B20R95: slot assignment own statement, test separate (fused in-condition R86/R88/R90/R91/R92 + getter-fed inert obj 116 orig 121; direct-fed statement never tried). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi/je pool=eax/p=edx/id=ecx live player load after: statement store register e named live range spanning branch must materialise callee-saved esi instead memory compare fold. Confirm push/pop esi 116 toward 121; refute 116) */ { /* B20R88: direct slot-array test + caller bound, matched-sibling transplant (getter variants inert, obj 116 vs orig 121; orig cmp cx,0x3e8/jae, push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi, player mov ecx,[eax+ecx*4+0x25d84] after; direct m_24de4[id] materialises dying slot in callee-saved push/pop temp, getter (int) return folds to memory compare. Confirm push/pop esi, 116 toward 121; refute stays 116) */ /* R86: slot test first in orig order, player assignment fused into its test condition (player-first separate assign R81 + coord order R85 inert obj 116 vs orig 121; twin 0x4715d0 and sibling 0x4714c0 both got assignment-in-condition at R85, this unit never did). Orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi/je slot temp, then mov ecx,[eax+ecx*4+0x25d84]/test ecx,ecx/je player as one load-test value retained as this across coord loads; separate player-first assignment lets VC split player identity from the test and free a caller-saved seat for the dying slot value, folding push/pop esi. Same values/checks/order. */
 /* R148: plain negation player test (obj 122 vs orig 121; explicit ==0 kept through plainification R141 + volatile x/y R145 + register z R147). Orig test ecx,ecx/je 0x47158c-8e, 2-byte test; ==0 form may emit cmp ecx,0 (+1). Confirm 122->121 test/je; refute inert. Same check/order. */ /* B20R121: player pre-loaded above, see slot line */ /* B20R107: player load pointer-arith, subscript dropped (obj 116 vs orig 121 slot folded; combined || R106, e top-last R105 inert; orig push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi then mov ecx,[eax+ecx*4+0x25d84] pool eax p edx id ecx live). Confirm push/pop esi toward 121; refute 116 memory compare. Same player/checks/order. */ { /* B20R92: direct player-array load, GetPlayerW8 getter dropped (obj 116 vs orig 121; getter with bound re-check plus helper register temp through R91, direct slot register e and nested bound/slot split inert, direct player load never tried here, sibling 0x4714c0 got it R91). Orig player load/test right after slot push/mov/test/pop with pool/p/id live across slot test because player load still needs pool+id; removing inline getter identity should keep pool/id live that way forcing dying slot into esi. Bound already checked. Confirm: push/pop esi, 116 toward 121; refute: stays 116. */
            /* B20R59: x/y fed by volatile cell reads (volatile z read R45 / plain z R56 tried, x/y volatile reads untried; obj 116 vs orig 121 at R57 shape). Orig x mov eax,[edx+8]/mov [esp+4],eax and y mov eax,[edx+c]/mov [esp],eax are materialised dword load+store homes reloaded for pushes; plain reads substitute through the *(float*)&x/y casts folding homes. Same values/order. */
            register int x = params[2]; y = params[3]; /* R165: x born here, see y decl above */ /* R167: z137 sunk into call argument below; confirm size 122->121, push/pop esi slot temp and x/y homes [esp+4]/[esp] kept; refute inert 122. */ /* R157: const write-once z137 declared at assignment point (register z R147, const never on coord seat; const pool R155/id R156/e R153 current). Orig z register-only mov edx,[edx+0x10] 0x47159a, y store sunk after, push z plus dead spill mov [esp+0x14],edx 0x4715a2-a7, x/y homes and reload pushes retained, obj 122 vs orig 121. Load order x/y/z unchanged. Confirm 122 toward 121 z push/spill kept; refute inert 122 or homes fold/growth. Same values/order. */ /* B20R150: separate coord assignments, comma dropped (obj 122 vs orig 121; comma R142, split untried under volatile x/y R145/register e R146/register z R147). Orig y store sunk after z edx load, push z + dead spill 0x471590-a7. Confirm 121 that interleave; refute inert 122/homes collapse. */ /* R147: register z claimant restored under plain guard + volatile x/y reloads (obj 122 vs orig 121; plain z137 since plainification, register z top-declared R50 regressed / branch R137 inert in old skeletons, matched twin 0x4715d0 register long z). Orig z retained edx: mov edx,[edx+0x10]/mov eax,edx/push eax/dead spill mov [esp+0x14],edx 0x47159a-a7, x/y homes [esp+4]/[esp] reload pushes. Confirm 122 toward 121 with z push+spill sequence; refute inert 122 or grows, revert. */ /* R139: e live-range extension (R135 +(e==0)) dropped, branch-born register z137 (R137) kept -- that pairing never tested clean, and R138 optimize xatwgpyi landed after both. Orig z is a plain dword copy: mov edx,[edx+0x10] retained, mov eax,edx/push eax, dead spill mov [esp+0x14],edx, while the slot value dies at its test push esi/mov esi,[eax+ecx*4+0x24de4]/test/pop esi 0x471578-82 with pool eax/p edx/id ecx live; keeping e artificially live into the coord comma gives VC a second slot identity to rematerialise as a memory compare (obj 116 vs orig 121). Confirm push/pop esi slot temp, 116 toward 121, frame sub esp,8; refute stays 116. Same values/order, z bits unchanged. */ /* R137: branch-born register z137, top int z home dropped (register z R50 was top-declared in the volatile-home skeleton and regressed, branch-local z2 R58 was confounded with the fDistance merge; obj 116 vs orig 121 slot folded). Orig z has no frame home and is born only after the player test: mov edx,[edx+0x10] retained, mov eax,edx/push eax, dead spill mov [esp+0x14],edx to the params slot, never reloaded, while x/y take [esp+4]/[esp] homes. An entry-born z home claimant competes with pool eax/p edx/id ecx through the guard; branch birth matches orig claimant order and the address-taken register local should spill to the dead params slot as orig. Confirm: push/pop esi slot temp and/or z push+spill sequence, 116 toward 121, frame still sub esp,8; refute: stays 116, frame grows, or z folds to a direct push. Same values/order. */ /* R135: e live range extended into the coord comma (slot guard already proved e != 0, so the added term is 0 and z bits unchanged; no pragma), orig push esi/mov esi,[eax+ecx*4+0x24de4]/test esi,esi/pop esi at 0x471578-83 with pool=eax/p=edx/id=ecx live and player load following, while obj folds slot to a memory compare at 116 vs orig 121; confirm push/pop esi slot temp appears and size moves 116 toward 121, refute e rematerialised from the slot array at the comma or an extra test/add grows size past 121. */ /* B20R125: coord assignments merged into one comma expression in orig load order x,y,z (separate statements in every form, orders z,x,y since R89 / x,z,y R85 inert, obj 116 vs orig 121 slot folded to memory compare; coord comma never tried here, twin 0x4715d0 R102/R107 axis). Orig mov eax,[edx+8]/mov [esp+4],eax x home, mov eax,[edx+0xc] y, mov edx,[edx+0x10] z retained, mov [esp],eax y over zero home, z push/spill, y/x reload pushes: one sequenced comma node born after the player test renumbers x/y/z home claimants against pool/p/id/e, which may force the dying slot value into push/pop esi. Confirm: push/pop esi slot temp, 116 toward 121, coord traffic unchanged; refute: stays 116 memory compare. Same values/order of reads x,y,z. */ /* B20R89: coord assignment order z,x,y (x,z,y since R85 inert obj 116 vs orig 121; twin 0x4715d0 R87 z,x,y, never tried here). Orig z is retained-register coord: mov edx,[edx+0x10] held across y store mov [esp],eax, then mov eax,edx/push eax/mov [esp+0x14],edx dead spill, x=[esp+4]/y=[esp] home store+reload pushes. Assigning z first makes it longest-lived coord claimant across x/y volatile reads/stores, so it should take retained edx seat+spill instead of folding to direct push, extra live value pressuring slot temp toward push/pop esi. Confirm z spill after push, 116 toward 121; refute stays 116. Same values. */ /* B20R59: plain z into volatile home restored (R58 branch-local z2 + fDistance merge regressed obj 116->104 vs orig 121; orig z mov edx,[edx+10]/mov eax,edx/push eax/mov [esp+14],edx spill, volatile-home store shape) */
            /* B20R119: plain x/y coord cell reads, volatile reads dropped (volatile reads since B20R59, plain x home B20R118, obj 116 vs orig 121 slot folded to memory compare; plain reads in the shared y/zero-home shape never tried). Orig coord traffic is plain dword copies with a free interleave: mov eax,[edx+8]/mov [esp+4],eax x, mov eax,[edx+0xc] y load, mov edx,[edx+0x10] z load, mov [esp],eax y store sunk AFTER the z load, mov eax,edx/push eax/mov [esp+0x14],edx z spill, y/x reload pushes. Volatile x/y reads are sequenced accesses the z load and y store cannot freely cross, blocking that interleave; plain reads spell the orig copies exactly and reseat the coord claimants against pool eax/p edx/id ecx, aiming the dying slot temp into push/pop esi. Same bit values/order. Confirm: y store after z load, push/pop esi, 116 toward 121; refute: stays 116 or coord homes fold and size drops. */ /* R85: coord assignment order x,z,y (was x,y,z through all register/volatile doses, obj 116 vs orig 121); orig stores y to [esp] only after z is loaded into edx, then push z / mov [esp+0x14],edx dead spill / y,x reload pushes -- z assigned before y stays live in edx across y load/store, forcing push+spill+reload instead of folding z to a direct push. Same values. */
            /* B20R119: plain y read, see x above */
            /* B20R55: success result in branch-local r with early return (plain id demotion R54 inert, obj 116 vs orig 121). Orig has TWO tails/homes: success fstp [esp+0x10] dead params slot / mov eax,[esp+0x10] / add esp,8 / ret, fail mov eax,[esp] fDistance zero home / add esp,8 / ret. Assigning into fDistance with one merged return lets compiler coalesce tails/homes (~5 short: push/pop esi + z spill mov [esp+0x14],edx); branch-local r address-taken by bit-cast spells separate fstp home + duplicate tail, fDistance fail-only zero. Same value. */
            /* B20R59: branch-local r + early return restored (R58 fDistance merge regressed 116->104). Orig two tails: success fstp [esp+10] params slot/mov eax,[esp+10]/add esp,8/ret, fail mov eax,[esp] zero home/add esp,8/ret. */
            /* B20R77: result written to the params parameter home (branch-local r R55/R59 + combined getter R76 inert, obj 116 vs orig 121). Orig success tail is fstp float [esp+0x10] (dead params slot, same home as z spill mov [esp+0x14],edx before pushes) / mov eax,[esp+0x10] / add esp,8 / ret, fail tail mov eax,[esp] zero home; a branch-local r home lets compiler coalesce r with fDistance/y homes and fold the params-slot store. Volatile params-home write+reload (twin 0x4715d0 R74 shape, untried here) forces fstp+mov eax reload on the params slot exactly as orig. Same value/order. Confirm: fstp [esp+0x10]/mov eax,[esp+0x10] tail, size toward 121; refute: obj stays 116. */
            *(float *)&params = /* R149: plain dead-slot store, volatile dropped (obj 122 vs orig 121; orig fstp [esp+0x10]/mov eax,[esp+0x10] plain round-trip, volatile B20R77 scaffolding). Confirm 121 reload kept; refute inert/folds revert. */
                player->Method004840F0(
                    *(volatile float *)(int *)&x, /* R145: volatile x/y call-site reloads (orig homes mov [esp+4]/[esp] 0x471593/9d, reload pushes 0x4715a3-ab, z register-only; pragma drop R143 collapsed ~99 vs orig 121, plain reads push cells direct. Confirm homes+reloads toward 121; refute inert) */
                    *(volatile float *)(int *)&y,
                    *(float *)(params + 4));
            return *(int *)&params; /* R149: plain reload, see store above */
        }
        }
        }
        }
fail00471550:
    return *(volatile int *)&y; /* B20R115: volatile fail-tail home read (orig mov eax,[esp] 0x4715c2 loads the zero/y home slot; plain return y lets VC prove y==0 on fail paths and xor eax, folding the home load; volatile read at fail tail untried). Confirm mov eax,[esp] fail tail, 116 toward 121; refute inert. Same value, y is 0 on every fail path. */ /* B20R102: shared fail label, see pool guard */ /* B20R78: fail tail mov eax,[esp], the y/zero home */
}
#pragma optimize("", on) // R138: restore command-line defaults, following units unaffected (not the R134 off-restore)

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
    /* B20R33: pool locals born first, ids born
       after them, flat chain over the locals
       (obj 113 vs orig 112, entry a1 mov eax,[g]
       vs orig 8b 15 mov edx,[g] / params eax /
       ppool ecx test / vpool edx / push esi /
       si/ax id loads / push edi / je / test
       vpool).  Repeated-deref shapes let net
       claim eax; with ppool/vpool as named locals
       net's last use is the vpool load, so net
       should die into edx (reused by vpool),
       ppool take ecx and params eax for the id
       loads scheduled below both pool loads.
       Pool-locals-before-ids was only tried with
       getters/named slot temps; with direct array
       accesses and dying slot temps it is untried.
       Same short-circuit order/values. */
    /* B20R34: named net local feeding both pool
       locals (size now 112, entry a1 mov eax,[g] /
       mov ecx,[eax+8] vs orig 8b 15 mov edx,[g] /
       mov eax,params / mov ecx,[edx+8] / test ecx /
       mov edx,[edx+0xc]).  Without a net identity
       the global load claims eax; a named net whose
       last use is the vpool load should die into
       edx (reused by vpool), ppool ecx, params eax
       for the si/ax id loads.  Net local was only
       tried with repeated derefs, never feeding
       pool locals in the flat direct shape.
       Same values/test order. */
    /* B20R35: id locals declared (uninitialised)
       BEFORE net/pools, assigned after the pool
       loads.  Orig entry: mov edx,[g] / mov
       eax,[esp+8] params / mov ecx,[edx+8] ppool /
       test ecx / mov edx,[edx+0xc] vpool / push
       esi / mov si,[eax+4] / mov ax,[eax+8] / push
       edi / je / test edx -- net seats edx (reused
       by vpool), params eax (playerid dies into
       ax), vehicleid esi, ppool ecx.  With ids
       initialised after the pools (B20R34, size
       112) net claims eax (a1) because no earlier
       claimant reserves eax/esi; declaring the ids
       first reserves their seats while the split
       assignments keep the si/ax loads below the
       vpool load as in orig.  Split declaration
       untried (prior: ids first initialised,
       ids inside guard, assignment in chain,
       volatile reads, pool-order swaps).
       Same values/test order. */
    /* B20R36: register hint on both split-declared
       id locals (obj size 112, entry a1 mov eax,[g]
       / mov ecx,[eax+8] vs orig 8b 15 mov edx,[g] /
       mov eax,[esp+8] params / mov ecx,[edx+8] /
       test ecx / mov edx,[edx+0xc]).  Orig seats
       vehicleid in callee-saved esi (push esi, si
       load, pushed again for Method00465B90 after
       the GetPlayer call) and playerid in eax (ax
       load, cmp ax,1000, push eax GetPlayer), so
       net must take edx, reused by vpool.  Plain
       split declarations R35 left eax/esi unclaimed
       at allocation time and net claimed eax;
       register hints reserve the esi/eax seats for
       the ids before net is allocated, while the
       split assignments after the pool loads keep
       the si/ax loads below the vpool load as in
       orig.  Register id locals untried here (prior:
       register pools/slot temp, split decl, volatile
       reads, pool-order swaps, nested/flat guards).
       Same values/test order. */
    /* B20R37: both ids born first (initialised),
       pool locals declared uninitialised and
       ASSIGNED inside the && chain in orig test
       order (ppool, then vpool).  Orig entry: mov
       edx,[g] / mov eax,[esp+8] params / mov
       ecx,[edx+8] ppool / test ecx / mov
       edx,[edx+0xc] vpool / push esi / mov
       si,[eax+4] / mov ax,[eax+8] / push edi / je /
       test edx -- net seats edx (reused by vpool),
       params eax, ppool ecx, vehicleid esi,
       playerid ax.  Ids-first with repeated derefs
       (R31) already matched the entry seats through
       test ecx but push esi/si/ax scheduled BEFORE
       the vpool load (CI +0xf obj 56 vs orig
       8b 52 0c) because the repeated m_c deref load
       could sink to its test; pool locals born
       before the ids (R33-R36, incl. split/register
       id declarations) let net claim eax (a1 entry,
       obj size 112).  Sequencing the pool loads as
       assignments in the chain anchors the vpool
       load ahead of the id-load block while ids-
       first keeps params claiming eax and net edx.
       Pool assignment-in-chain untried (R32 assigned
       the ids in the chain, not the pools).
       Same short-circuit order/values. */
    /* B20R38: pool loads comma-sequenced before
       any test. Orig: mov edx,[g] / mov eax,params
       / mov ecx,[edx+8] ppool / test ecx / mov
       edx,[edx+0xc] vpool / push esi / mov
       si,[eax+4] / mov ax,[eax+8] / push edi / je
       ppool / test edx vpool -- BOTH pool loads
       and both id loads hoist above the branches,
       vpool load before push esi/si/ax. R37
       assignment-in-&&-chain matched entry through
       test ecx but push esi/si/ax still scheduled
       before the conditional vpool load (CI +0xf
       obj 56 vs orig 8b 52 0c). Comma sequencing
       makes the vpool load unconditional and
       sequenced ahead of the tests (as orig, which
       loads it before je ppool), anchoring it
       before the id-load block; ids-first keeps
       params eax / net edx. Same tests/values. */
    unsigned short vehicleid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CPlayerPoolW8 *ppool;
    CVehiclePoolW8 *vpool;
    if ((ppool = g_004FC438->m_8),
        (vpool = g_004FC438->m_c), ppool && vpool &&
        vehicleid < 2000 &&
        vpool->m_2014[vehicleid] && playerid < 1000 &&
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
    /* B20R33: pool locals born first, ids born
       after them, flat chain over the locals
       (vehicle twin dose; obj 113 vs orig 112,
       entry a1 mov eax,[g] vs orig 8b 15 mov
       edx,[g] / params eax / ppool ecx test /
       apool edx / push esi / si/ax / push edi /
       je / test apool).  Named pool locals make
       net's last use the apool load, so net
       should die into edx (reused by apool),
       ppool ecx, params eax.  Same order/values. */
    /* B20R34: actor pool local declared BEFORE
       player pool local in the flat direct shape
       (size now 112, entry a1 mov eax,[g] vs orig
       8b 15 mov edx,[g] / params eax / ppool ecx /
       apool edx=[edx+0x28]).  Apool-first was only
       tried with ids-inside-guard + getters (R25);
       here net's last use becomes the m_8 load, so
       net should die into edx (reused by apool)
       while eax stays free for params/ids and
       ppool takes ecx, tested first as in orig.
       Same values/test order. */
    /* B20R35: id locals declared (uninitialised)
       BEFORE the pools, assigned after the pool
       loads (vehicle twin dose).  Orig entry: mov
       edx,[g] / mov eax,[esp+8] params / mov
       ecx,[edx+8] ppool / test ecx / mov
       edx,[edx+0x28] apool / push esi / mov
       si,[eax+4] / mov ax,[eax+8] / push edi / je /
       test edx -- net seats edx (reused by apool,
       8b 15 encoding, 6 bytes), params eax
       (playerid dies into ax), actorid esi, ppool
       ecx.  Obj 111 vs orig 112 is exactly the
       a1 (5-byte mov eax,[g]) vs 8b 15 (6-byte mov
       edx,[g]) entry; declaring the ids first
       reserves esi/eax so net must take edx, and
       the split assignments keep si/ax loads below
       the apool load.  Same values/test order. */
    /* B20R36: register hint on both split-declared
       id locals (vehicle twin dose; obj 111 vs
       orig 112, exactly the a1 5-byte mov eax,[g]
       vs 8b 15 6-byte mov edx,[g] entry).  Orig
       seats actorid in callee-saved esi (push esi,
       si load, pushed again for Method00465BD0
       after the GetPlayer call) and playerid in
       eax (ax load, cmp ax,1000, push eax
       GetPlayer), so net must take edx, reused by
       apool ([edx+0x28]).  Plain split declarations
       R35 left eax/esi unclaimed and net claimed
       eax; register hints reserve those seats
       before net allocation, split assignments keep
       si/ax loads below the apool load.  Register
       id locals untried here.  Same values/order. */
    /* B20R37: both ids born first (initialised),
       pool locals declared uninitialised and
       ASSIGNED inside the && chain in orig test
       order (ppool, then apool) -- vehicle twin
       dose.  Orig entry: mov edx,[g] / mov
       eax,[esp+8] params / mov ecx,[edx+8] ppool /
       test ecx / mov edx,[edx+0x28] apool / push
       esi / mov si,[eax+4] / mov ax,[eax+8] / push
       edi / je / test edx -- net seats edx (reused
       by apool, 8b 15 encoding), params eax, ppool
       ecx, actorid esi, playerid ax.  Obj 111 vs
       orig 112 is exactly the a1 5-byte mov eax,[g]
       vs 8b 15 6-byte mov edx,[g] entry.  Ids-first
       repeated derefs (R31) matched the entry seats
       through test ecx but push esi/si/ax scheduled
       before the apool load (CI +0xf obj 56 vs orig
       8b 52 28); pool locals before ids (R33-R36,
       incl. split/register id declarations) let net
       claim eax.  Pool assignments sequenced in the
       chain anchor the apool load ahead of the
       id-load block while ids-first keeps params in
       eax and net in edx.  Pool assignment-in-chain
       untried (R32 assigned the ids in the chain).
       Same short-circuit order/values. */
    /* B20R38: pool loads comma-sequenced before
       any test (vehicle twin dose). Orig: mov
       edx,[g] / mov eax,params / mov ecx,[edx+8]
       ppool / test ecx / mov edx,[edx+0x28] apool
       / push esi / mov si,[eax+4] / mov ax,[eax+8]
       / push edi / je ppool / test edx apool --
       both pool loads and id loads above the
       branches, apool load before push esi/si/ax.
       R37 assignment-in-&&-chain matched entry
       through test ecx but push esi/si/ax scheduled
       before the conditional apool load (CI +0xf
       obj 56 vs orig 8b 52 28). Comma sequencing
       makes apool load unconditional/sequenced
       ahead of tests as orig; ids-first keeps
       params eax / net edx. Same tests/values. */
    unsigned short actorid = (unsigned short)params[1];
    unsigned short playerid = (unsigned short)params[2];
    CPlayerPoolW8 *ppool;
    CActorPoolW8 *apool;
    if ((ppool = g_004FC438->m_8),
        (apool = g_004FC438->m_28), ppool && apool &&
        actorid < 1000 &&
        apool->m_fa0[actorid] && playerid < 1000 &&
        ppool->m_24de4[playerid]) {
        CPlayerW8 *player =
            ppool->Method00463D80(playerid);
        if (player &&
            player->Method00465BD0(actorid)) {
            return 1;
        }
    }
    return 0;
}
