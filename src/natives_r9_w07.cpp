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
    if (id >= 1000) {
        return 0;
    }
    {
        register void *e = g_004FC438->m_8->m_24de4[id];
        if (!e) {
            return 0;
        }
    }
    return Helper0046FCB0(amx, params[2],
                          g_004FC438->m_8->m_1dc9c[id],
                          params[3]);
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
    char *s = g_004FC438->m_8->GetGpciW7(id);
    if (s) {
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
