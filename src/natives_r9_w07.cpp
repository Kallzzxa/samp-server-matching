// Batch 20 round 9 worker 7: PAWN natives
// GetPlayerVersion / gpci / GetPlayerPoolSize /
// GetVehiclePoolSize / GetActorPoolSize.
// Placeholder names encode addresses; static analysis only.

extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

struct CPlayerPoolW7 {
    char _p1[0x5214];
    char m_5214[1000][101];
    char m_1dc9c[1000][25];
    char _p2[0x24de4 - 0x23e44];
    void *m_24de4[1000];
    char _p3[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
    // w04 IsPlayerAdmin matched template: __forceinline
    // accessor, register temp = transient push/pop esi
    // around the slot load/test.
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    /* B20R22: template-exact Is (natives_tmpl.cpp
       GetPlayerTargetPlayer/Actor): int used[] return,
       no register slot temp.  Every prior accessor form
       kept register void *e, whose hint forces esi
       allocation early and hoists push esi above the
       jae (obj 76 vs orig 75, +0xc 56 vs 73).  A plain
       int return lets the allocator materialise the
       slot in esi only on the bound-pass path and
       shrink-wrap push/pop past the jae (orig single
       pop before je to the merged fail), as in the
       flipped template twins. */
    /* B20R24: plain inline IsW7, byte-for-byte the
       natives_tmpl.cpp Is() shape (R22/R23 claimed
       template-exact but kept __forceinline, and the
       pool load still emits before the jae: obj 76 vs
       orig 75, +0xc 8b vs 73).  The flipped
       GetPlayerTargetPlayer/Actor twins use a plain
       in-class inline accessor with a hex bound; the
       __forceinline instance boundary is the one
       remaining difference and can pin this-> (pp)
       evaluation ahead of the bound test.  Dropping
       it lets VC sink the pp load past the jae and
       shrink-wrap push/pop esi around the slot
       load+test as in orig.  Same semantics. */
    /* B20R27: IsW7 returns the slot pointer itself (void*) instead of an int cast load; every prior form returned int/bool through GetSlotState or IsW7 and hoisted push esi above the jae (obj 76 vs orig 75, +0xc 56 vs 73). A pointer-typed result makes the slot value a transient test-only pointer with no int result to materialise across the bound branch, so VC can shrink-wrap push/pop esi around load+test past the jae (orig single pop). Sole caller Func004713C0; semantics identical. */
    void *IsW7(unsigned short id) { if (id >= 0x3e8) return 0; return m_24de4[id]; }
    // B20R10F: sole caller is Func00471410 below.
    // Forceinline string getter (register slot temp,
    // bound re-check eliminated by the caller's
    // identical id<1000 guard): the slot test and the
    // imul/lea both live inside the getter, so the
    // esi temp's live range is the getter body only
    // and its push/pop can shrink-wrap around the
    // load+test past the caller's jae, with the
    // getter's null return threading the je straight
    // to the merged fail (orig).  Direct slot test
    // in the caller (B20R10) hoisted push esi above
    // the jae and duplicated the pop (obj 76).
    __forceinline char *GetGpciW7(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        register void *e = m_24de4[id];
        if (!e) {
            return 0;
        }
        return m_5214[id];
    }
};

struct CVehiclePoolW7 {
    char _p1[0x5e94];
    int m_5e94;
};

struct CActorPoolW7 {
    char _p1[0x2ee0];
    int m_2ee0;
};

struct CNetW7 {
    char _pad[8];
    CPlayerPoolW7 *m_8;
    CVehiclePoolW7 *m_c;
    char _pad2[0x28 - 0x10];
    CActorPoolW7 *m_28;
};

extern CNetW7 *g_004FC438;

// Fix round 4: orig checks the bound BEFORE loading the
// pool (mov ax,[edx+4] / cmp ax,1000 / jae fail, then
// mov ecx,g_004FC438 / mov ecx,[ecx+8] / movzx eax,ax /
// push esi / mov esi,[ecx+eax*4+0x24de4] / test / pop esi /
// je fail / imul eax,eax,stride / lea eax,[eax+ecx+off]),
// merged fail (xor eax,eax / ret) at end.  Failed shapes:
// GetSlotState alone (this=g->m_8 evaluated first, params[1]
// reloaded for tail index, obj 81); flat
// `id < 1000 && m_24de4[id]` (push esi hoisted above jae,
// duplicated pop esi, obj 76); sequential early returns +
// register e (CI 49081239590: obj 79, first branch flipped
// to jb +0xc with duplicated fail block).  Dose: guard
// `id < 1000 && g->m_8->GetSlotState(id)` with local id --
// short-circuit forces the pool load after the jae, the
// identical id in guard+accessor lets VC prove the bound
// and delete the accessor re-check (no second cmp in
// orig), register e inside the accessor keeps push/pop
// esi after the jae with both fails jumping to the single
// merged return-0, local id in ax/eax is reused for the
// tail imul (no params reload), inline g->m_8 twice CSEs
// pool into ecx across slot test and lea.  Predicted 75.
// B20R10F: B20R10 direct slot test in nested-positive
// form still hoisted push esi between cmp and jae
// (obj 76, +0xc 56 vs orig 73, duplicated pop).
// Fresh axis: block layout -- negated guards with an
// explicit goto to the single merged fail block at
// the end.  The label pins both exits as forward
// jae/je to the trailing xor eax/ret (orig layout,
// no fallthrough fail for VC to duplicate the pop
// into), so the esi slot temp (eax=id for the imul,
// ecx=pool for the lea, edx=params) only needs its
// push/pop shrink-wrapped around load+test after
// the jae.  Inline g->m_8 twice CSEs pool into ecx
// across slot test and lea.
// 0x004713c0 (PAWN native: GetPlayerVersion)
int Func004713C0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    /* B20R12: block-scoped register slot temp after a
       lone bound early-return (flat &&, De Morgan ||,
       nested-positive, goto-merged-fail and function-
       scope register e all hoisted push esi above the
       jae, obj 76 vs orig 75, +0xc 56 vs 73).  The
       inner block gives e a lexical live range that
       begins only past the jae and ends before the
       Helper tail, so VC shrink-wraps push/pop esi
       around just the slot load+test inside the block
       (orig push after jae, single pop before je to
       the merged fail) instead of hoisting the push
       into the prologue and duplicating the pop on
       the bound-fail path.  Inline g->m_8 twice CSEs
       pool into ecx across slot test and lea; local
       id in ax/eax reused for the tail imul. */
    /* B20R14: split the compound condition -- lone
       bound guard as an early return, slot test alone
       in the ternary (flat && ternary, nested-positive,
       goto-merged, getter and register-e forms all
       hoisted push esi above the jae, obj 76 vs orig
       75, +0xc 56 vs 73; sequential early returns for
       BOTH tests flipped to jb with a duplicated fail,
       obj 79).  Here only the bound exits early, so
       its jae can target the single merged return-0
       shared with the ternary's je, and the slot temp
       is born strictly after the guard in a separate
       statement, letting VC shrink-wrap push/pop esi
       around the load+test past the jae (orig single
       pop) instead of hoisting it into the prologue.
       Inline g->m_8 twice CSEs pool into ecx; id in
       ax/eax reused for the tail imul. */
    /* B20R15: while-loop guard form (flat &&, De Morgan,
       nested-positive, goto-merged, getter, register-e,
       block-scoped e and split early-return+ternary all
       missed; the split form flipped to jb +0xc, obj 79).
       A loop header keeps the bound test as a forward
       jae to the single return-0 after the loop (orig
       73 at +0xc) with the slot test inside the loop
       body, so the esi slot temp is born past the jae
       and shrink-wraps push/pop around load+test; both
       exits merge on the trailing return 0.  Inline
       g->m_8 twice CSEs pool into ecx; id in ax/eax is
       reused for the tail imul.  Body always returns,
       so no back-edge is emitted. */
    /* B20R16: nested inverted ternaries, direct slot
       test (while-loop R15 obj 79, +0xd prefix flip;
       flat &&, De Morgan, nested-positive, goto-merged,
       getter, register/block e and split early-return
       all missed on this function).  Twin gpci R15
       shape: outer ternary false arm is the merged 0
       so bound emits jae straight to it; inner inverted
       slot ternary (==0 ? 0 : Helper) makes slot
       load/test a je to same merged 0, esi temp live
       only between branches, shrink-wrapping push/pop
       past jae (orig single pop, 75).  Inline g->m_8
       twice CSEs pool into ecx; id ax/eax reused imul. */
    /* B20R17: positive outer ternary (inverted nested
       ternaries B20R16 obj 79 vs orig 75, jb 72 at +0xc
       vs orig jae 73; flat &&, De Morgan, nested-positive
       if, goto-merged, getter/accessor, register/block e,
       split early-return and while-loop all missed).  The
       positive bound arm holds the slot/Helper work and
       the merged 0 is the outer false arm, so VC should
       invert the bound to a forward jae straight to the
       trailing merged fail (orig layout) instead of the
       jb-to-body layout the inverted form produced, with
       the slot je to the same fail and esi push/pop
       shrink-wrapped between the branches.  Positive-arm
       ternary nesting untried here.  Inline g->m_8 twice
       CSEs pool into ecx; id ax/eax reused for imul. */
    /* B20R18: template-shaped pool access, the proven
       natives_tmpl.cpp shape (positive ternary R17 obj
       79 vs orig 75, jae disp +0xd 3e vs orig 3a = body
       4 too long; flat &&/getter-with-caller-guard/
       nested ternaries all duplicated the esi pop).
       Named pool local pp seated before the Is-style
       GetSlotState(id) call -- no caller bound guard,
       bound+register slot temp live only inside the
       forceinline accessor, pp in ecx reused for the
       m_1dc9c lea, id ax/eax reused for the imul, and
       the single trailing return 0 is the merged fail
       for both jae and je.  Distinct from R10 guard &&
       accessor (pool load forced after jae, no pp
       local) and R17 direct-slot ternary. */
    /* B20R20: named pool local pp actually seated
       (obj 76 vs orig 75, +0xc push esi 56 vs jae 73;
       R18 note described pp but code still loaded
       g->m_8 twice inline).  pp claims ecx before the
       forceinline accessor, so the bound jae is the
       first branch and the register slot temp's
       push/pop shrink-wraps past it; pp reused for
       the m_1dc9c lea, id ax/eax for the imul. */
    /* B20R21: pool assignment inside the short-circuit
       && (obj 76 vs orig 75, +0xc 8b pool load vs orig
       jae 73; pp decl-init R20 loads g->m_8 before the
       bound test, inline g->m_8 twice / guard&&accessor
       R10 / getter / ternary / goto / loop forms all
       hoisted push esi or duplicated the pop).  pp is
       declared uninitialised and assigned as the second
       && operand, so the bound jae is emitted first
       (orig order) and the pool load is control-dependent
       on it, while pp still seats in ecx across the
       accessor slot test and the m_1dc9c lea and id
       stays in ax/eax for the imul.  The assignment-
       expression form is untried here; accessor bound
       re-check still eliminated by the caller id<1000. */
    /* B20R23: actually call the R22 IsW7 accessor in
       the exact natives_tmpl.cpp twin shape (pp
       decl-init before the test, no caller bound
       guard, plain int used[] return). IsW7 was added
       in R22 but never called; every dose that ran
       still went through GetSlotState, whose register
       void *e hint forces esi allocation early and
       hoists push esi above the jae (obj 76 vs orig
       75, +0xc 56 vs 73), including the R21
       assignment-inside-&& form. The flipped
       GetPlayerTargetPlayer/Actor twins prove the
       plain-int Is() lets VC sink the pp load past
       the jae and shrink-wrap push/pop esi around
       the slot load+test only, single pop before je
       to the merged fail; pp seats in ecx for the
       m_1dc9c lea, id ax/eax for the imul. */
    /* B20R25: pool assignment inside the short-circuit
       &&, now through the plain-inline IsW7 (obj 76 vs
       orig 75, +0xc 8b pool load vs orig jae 73; R24
       dropped __forceinline but pp decl-init still
       loads g->m_8 before the bound test, and R21's
       assignment-inside-&& ran through GetSlotState
       whose register slot temp hoisted push esi --
       that combination was never run with IsW7).
       The caller bound guard emits the jae first
       (orig order), the pool load is control-dependent
       on it, the accessor re-check is eliminated by
       the identical id bound, and pp still seats in
       ecx across the slot test and m_1dc9c lea with
       id in ax/eax for the imul; esi push/pop can
       shrink-wrap around load+test past the jae. */
    /* B20R26: nested-positive statement split through
       plain-inline IsW7 (obj 76 vs orig 75, +0xc push
       esi 56 vs orig jae 73; R25 assignment-inside-&&
       still hoists push esi, R23 pp decl-init loads
       pool before jae, and every flat-&&/ternary/goto/
       loop/GetSlotState form duplicated the pop).
       The bound if owns a block whose first statement
       seats pp and whose inner if runs IsW7, so the
       jae to the merged return-0 is emitted before any
       pool/slot traffic and the esi slot temp is born
       strictly inside the block, letting VC shrink-wrap
       push/pop esi around load+test past the jae (orig
       single pop before je).  Nested-positive was only
       run with direct slot test / register-e accessor,
       never with IsW7 + pp assignment statement; pp
       seats in ecx for the m_1dc9c lea, id ax/eax imul. */
    /* B20R28: exact natives_tmpl twin shape with the
       R27 void*-returning IsW7: pp decl-init, flat
       if (pp->IsW7(id)), no caller bound guard. R23 ran
       this flat shape only with int-return IsW7, R27
       void* only inside R26 nested-positive caller
       guard (obj 76 vs orig 75, push esi hoisted above
       jae at +0xc). The flipped twins prove VC sinks
       the pp load past the accessor jae in this shape;
       pointer result keeps slot a transient test value
       so push/pop esi shrink-wraps past jae, pp in ecx
       for m_1dc9c lea, id ax/eax for imul. */
    /* B20R29: cloned template-layout pool struct for
       this function only (obj 76 vs orig 75, +0xc pool
       load 8b vs orig jae 73). R23/R28 claimed template
       shape but kept the shared CPlayerPoolW7 layout:
       void* m_24de4[1000] slot array with the version
       strings in a separate earlier member, accessed
       through void*-returning IsW7. The flipped
       natives_tmpl twins instead load an int used[]
       array sitting after the string block in one
       compact struct, Is() returning that int. Clone
       that exact layout here (names[1000][25] at
       0x1dc9c, int used[1000] at 0x24de4, plain inline
       int Is) without touching the shared struct used
       by matched neighbours; int-typed used[] load is
       a plain test value, so VC can sink the pp load
       past the bound jae and shrink-wrap push/pop esi
       around the slot load+test as in orig. Same
       offsets, values and semantics. */
#pragma pack(push,1)
    struct PP29 {
        char a[0x1dc9c];
        char names[0x3e8][25];
        char b[0x24de4 - (0x1dc9c + 0x3e8 * 25)];
        int used[0x3e8];
        bool Is(unsigned short i) { if (i >= 0x3e8) return false; return used[i] != 0; }
    };
#pragma pack(pop)
    /* B20R31: asm-guided: orig jae fail is at +0xc,
       BEFORE mov ecx,g_004FC438 / mov ecx,[ecx+8] and
       push esi / mov esi,[ecx+eax*4+0x24de4] / test /
       pop esi / je fail, so the bound test is sequenced
       before the pool pointer is evaluated at all; the
       R29 pp decl-init ahead of Is() lets VC hoist the
       pool load above the jae (obj 76, +0xc 8b vs 73).
       Seat pp decl-init inside a positive bound block
       (single trailing return 0 = merged jae/je fail):
       jae emits first, pool load and the int Is() slot
       test (esi, since eax=id for imul 0x19, ecx=pool
       for lea names, edx=params) follow inside, with
       the accessor re-check eliminated by the guard.
       R26 nested-positive ran only with void* IsW7 on
       the shared struct, never PP29 int-Is + pp
       decl-init inside the block. Same semantics. */
    /* B20R32: single-exit result variable (R31 pp
       decl-init inside bound block still hoists push
       esi above jae, obj 76 vs orig 75, +0xc 56 vs
       73; every early-return/ternary/goto/loop/
       accessor form duplicated the pop). Orig: jae
       fail before pool load, push esi only around
       mov esi,[ecx+eax*4+0x24de4]/test/pop esi, je
       to the single trailing xor eax,eax/ret, Helper
       result returned in eax. The flipped twin
       GetPlayerTargetPlayer needed exactly this
       single-exit r (born with fail value, sole
       return) to fix its layout; r=0 folds into the
       merged fail xor, Helper assignment keeps eax
       as r's home, and with no early return inside
       the guards the esi slot temp's live range is
       strictly inside the bound block so push/pop
       shrink-wraps past the jae. Same semantics. */
    /* B20R33: revert single-exit r (R32 obj 77, push
       esi hoisted to +0x0) to the flat template shape
       (pp decl-init, if (pp->Is(id)) return Helper,
       return 0) and make Is bool-returning under
       pack(1), exactly the flipped natives_tmpl twins
       (R28/R29/R31 flat forms all used int/void* Is
       without pack). Orig: jae fail before pool load,
       push esi around slot load/test/pop, je merged
       fail; eax=id (imul 0x19), ecx=pp (lea names),
       edx=params live across the test, so the slot
       temp is esi. A bool Is result is a pure test
       value with no int result to materialise, so
       VC can sink the pp load past the jae and
       shrink-wrap push/pop esi past it. */
    PP29 *pp = (PP29 *)g_004FC438->m_8;
    if (pp->Is(id)) {
        return Helper0046FCB0(amx, params[2],
                              pp->names[id], params[3]);
    }
    return 0;
}

// B20R10F: B20R10 direct slot test + pool local inside
// the bound block still hoisted push esi above the
// jae (obj 76, +0xc 56 vs orig 73).  Fresh axis:
// forceinline string getter on the pool (see
// GetGpciW7) -- explicit id<1000 guard first (pool
// load stays after the jae, getter bound re-check
// eliminated), slot test + imul/lea inside the
// getter, named s local tested in the caller so
// the getter null path threads je to the merged
// fail and esi push/pop shrink-wraps inside the
// getter body past the jae (orig single pop).
// 0x00471410 (PAWN native: gpci)
int Func00471410(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    /* B20R12: forceinline string getter with NO caller
       bound guard (B20R10F getter kept an explicit
       id<1000 caller guard and B20R11F named register
       e in flat &&; both hoisted push esi above the
       jae, obj 76 vs orig 75, +0xc 56 vs 73).  With
       the bound check only inside GetGpciW7, the
       inlined body is the sole owner of the jae, so
       the pool load sinks past it and the getter's
       register slot temp shrink-wraps push/pop esi
       around load+test after the jae (orig single
       pop before je); the getter null returns thread
       both fails to the merged return-0, and named s
       carries the lea result into the Helper tail
       with no params/id reload. */
    /* B20R14: boolean slot accessor + caller-side lea
       (string getter GetGpciW7 with/without caller
       guard and the while-loop form all missed, obj
       76-79 vs orig 75; direct slot test and named
       register e also hoisted push esi).  GetSlotState
       is the matched w04 template: its register slot
       temp lives only inside the accessor, the caller
       id<1000 guard lets VC delete the accessor bound
       re-check, and the m_5214 imul/lea stays in the
       caller tail where id (ax/eax) and pool (ecx,
       CSEd from the two inline g->m_8) are already
       seated -- orig order: jae, push esi, slot
       load/test, pop esi, je merged fail, imul/lea. */
    /* B20R15: nested inverted ternaries, direct slot
       test (flat && accessor, string getter with/without
       caller guard, while-loop, direct test in flat &&
       and named register e all hoisted push esi above
       the jae, obj 76 vs orig 75, +0xc 56 vs 73).  The
       outer ternary's false arm is the merged 0, so the
       bound emits jae straight to it; the inner inverted
       slot ternary (==0 ? 0 : Helper) makes the slot
       load/test a je to that same merged 0 with the
       esi temp live only between the two branches,
       shrink-wrapping push/pop esi past the jae (orig
       single pop).  Inline g->m_8 twice CSEs pool into
       ecx across slot test and lea; id in ax/eax reused
       for the tail imul. */
    /* B20R16: do-while(0) break form (flat &&, nested
       ternaries B20R15 obj 79 vs orig 75 with jb at
       +0xc, getter/accessor/while/goto forms all hoisted
       push esi above the jae).  Two breaks to the single
       trailing return 0 give forward jae/je exits like
       orig (73 at +0xc) with the slot temp born strictly
       between them, so push/pop esi can shrink-wrap
       around the slot load+test past the jae instead of
       duplicating the pop; the loop-exit CFG node differs
       from the goto/while forms already tried.  Inline
       g_004FC438->m_8 twice CSEs pool into ecx; id in
       ax/eax reused for the tail imul. */
    /* B20R17: else-block scoped register slot temp
       (do-while R16, nested ternaries, getter/accessor,
       flat &&, goto-merged and named register e in flat
       && all hoisted push esi above the jae, obj 76 vs
       orig 75, +0xc 56 vs 73).  The else block gives e
       a lexical live range that begins only on the
       bound-pass path and ends before the Helper tail,
       so VC can shrink-wrap push/pop esi around just
       the slot load+test past the jae (orig single pop
       before je to the merged fail) instead of hoisting
       the push into the prologue and duplicating the
       pop on the bound-fail path.  Inline g_004FC438->m_8
       twice CSEs pool into ecx; id ax/eax reused imul. */
    /* B20R18: template-shaped pool access, the proven
       natives_tmpl.cpp lever (pool local + Is()-style
       forceinline accessor owning bound+slot, caller
       lea): prior gpci forms kept inline g->m_8 twice
       with a caller bound guard or direct slot test
       (obj 76-79, jb 72 at +0xc vs orig jae 73).  Here
       pp is bound once before the test and GetSlotState
       (register slot temp inside) is the sole owner of
       the jae/je pair, so both fails merge on the
       trailing return 0 and pp seats in ecx across
       slot test and m_5214 lea, id in ax/eax for imul. */
    if (g_004FC438->m_8->GetSlotState(id)) {
        char *s = g_004FC438->m_8->m_5214[id];
        return Helper0046FCB0(amx, params[2], s,
                              params[3]);
    }
    return 0;
}

// 0x00471460 (PAWN native: GetPlayerPoolSize)
int Func00471460(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_8) {
        return g_004FC438->m_8->m_30d50;
    }
    return -1;
}

// 0x00471480 (PAWN native: GetVehiclePoolSize)
int Func00471480(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_c) {
        return g_004FC438->m_c->m_5e94;
    }
    return -1;
}

// 0x004714a0 (PAWN native: GetActorPoolSize)
int Func004714A0(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_28) {
        return g_004FC438->m_28->m_2ee0;
    }
    return -1;
}
