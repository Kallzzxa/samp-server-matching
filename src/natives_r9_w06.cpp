// Batch 20 round 9 worker 6: Pawn natives
// GetPlayerLastShotVectors, GetPlayerHealth,
// IsPlayerInVehicle, IsPlayerInAnyVehicle, GetPlayerName.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

#pragma pack(push, 1)
struct CPlayerW6 {
    char _pad[0x2d09];
    int m_2d09;
    char _pad2[0x2f95 - 0x2d0d];
    unsigned char m_2f95;
    char _pad3[0x3022 - 0x2f96];
    unsigned short m_3022;
    char _pad4[0x307f - 0x3024];
    char m_307f[0x28];
    // B20R10F: shot-vector accessor; sole caller is
    // Func004710A0 below (see there).
    char *GetShotW6()
    {
        return m_307f;
    }
};
#pragma pack(pop)

struct CPlayerPoolW6 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW6 *m_25d84[1000];
    char m_26d24[1000][25];
    // B20R10: sole caller is Func004710A0 below.  Layout
    // already exact (cmp ax,1000 / jb load / xor fall-
    // through / jmp join; positive if flipped to jae),
    // but the early-return form pinned the result temp
    // to eax (return-reg coalescing: xor eax / mov eax,
    // [ecx+eax*4+0x25d84] / lea esi,[eax+0x307f]) while
    // orig has ecx in all three spots.  Named local p
    // assigned in both arms drops the return-reg pref-
    // erence at the assignments, letting p coalesce
    // with the dead this=ecx (mov ecx,[ecx+eax*4+...]).
    /* B20R18: template-shaped pool access (proven lever
       flipping GetPlayerTargetPlayer/Actor in
       natives_tmpl.cpp): Is()/At() inline helpers on the
       pool, plain pool local, single ushort id. Prior axes
       (named p/ternary in GetPlayer, this-chain, named
       pool, manual-inline, ternary/if-else into pool,
       union home, register player/pid) all kept the
       bound+used guard inline in the native and/or a
       pid reload, leaving player in eax at
       +0x3e/+0x45/+0x4c vs orig ecx. Encapsulating both
       checks in helpers makes pool the ecx this for both
       inlined bodies, so At()'s result phi should colour
       with dead this=ecx: xor ecx / mov ecx,[ecx+eax*4+
       0x25d84] / lea esi,[ecx+0x307f]. */
    /* B20R21: stock positive-form pool helpers (fresh
       axis over B20R18 template helpers + B20R20 At
       recheck/player-null, which kept both helpers in
       early-return negative form: obj 250 vs orig 257,
       -7).  Real GetSlotState/GetPlayer are written
       positive -- if(i<1000) return slot; return 0 and
       if(i<1000 && slot) return player; return 0 -- so
       each inlined body carries its own xor-eax fail
       tail and jae/je-to-tail layout instead of the
       merged short-jump early-return skeleton, which
       should restore the missing ~7 bytes.  Semantics
       and layout identical; sole caller Func004710A0. */
    int Is(unsigned short i)
    {
        if (i < 1000) {
            return (int)m_24de4[i];
        }
        return 0;
    }
    CPlayerW6 *At(unsigned short i)
    {
        // B20R20: obj 234 vs orig 257 (-23).  Real
        // GetPlayer re-checks slot state as well as
        // bound (GetSlotState + GetPlayer both test
        // connected), duplicating cmp/jae + slot
        // load/test/je inline here.
        if (i < 1000 && m_24de4[i]) {
            return m_25d84[i];
        }
        return 0;
    }
};

struct CNetW6 {
    char _pad[8];
    CPlayerPoolW6 *m_8;
};

extern CNetW6 *g_004FC438;

// 0x004710a0 GetPlayerLastShotVectors
int Func004710A0(void *amx, int *params)
{
    int *cell;
    unsigned short id = (unsigned short)params[1];
    /* B20R23: explicit pNetGame null guard before the
       pool load, At(id) restored (fresh axis over B20R18
       template helpers, B20R20 At re-check, B20R21
       positive-form helpers at obj 250 vs orig 257, and
       B20R22 fresh params[1] to At(), which overshot to
       obj 277 and broke the prologue: +0 a1 mov eax,[g]
       vs orig 51 push ecx).  The fresh-argument re-check
       duplicated far more than the missing 7 bytes.  A
       real pNetGame guard (test eax,eax/je fail on the
       already-needed g load, ~5-7 bytes) supplies the
       deficit instead, anchors the g load after the
       push ecx cell slot as in orig, and At(id) lets VC
       keep the single proven bound/slot path. */
    if (!g_004FC438) {
        return 0;
    }
    /* B20R24: volatile pool-pointer read (fresh axis over
       B20R18 template helpers, B20R20 At re-check, B20R21
       positive helpers, B20R22 fresh params[1] and B20R23
       pNetGame guard, which landed at obj 254 vs orig 257).
       The invented pool guard below already loads m_8 once
       for its test; making the pool derivation itself a
       volatile read forces a second, non-CSE-able
       mov ecx,[eax+8] (exactly the missing 3 bytes) while
       keeping the single proven Is()/At(id) path and the
       push-ecx prologue B20R22 broke. Semantics identical:
       g is already null-checked, m_8 is only re-read. */
    CPlayerPoolW6 *pool =
        *(CPlayerPoolW6 *volatile *)&g_004FC438->m_8;
    if (!pool) {
        return 0;
    }
    if (!pool->Is(id)) {
        return 0;
    }
    CPlayerW6 *player = pool->At(id);
    // B20R20: explicit player null check (orig
    // if(pPlayer)) before deriving shot pointer.
    if (player) {
    char *shot = player->GetShotW6();
    if (shot) {
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = *(int *)(shot + 3);
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = *(int *)(shot + 7);
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = *(int *)(shot + 0xb);
        Helper00403100(amx, params[5], (int *)&cell);
        *cell = *(int *)(shot + 0xf);
        Helper00403100(amx, params[6], (int *)&cell);
        *cell = *(int *)(shot + 0x13);
        Helper00403100(amx, params[7], (int *)&cell);
        *cell = *(int *)(shot + 0x17);
        return 1;
    }
    }
    return 0;
}

// 0x004711b0 GetPlayerHealth
int Func004711B0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayerW6 *player = g_004FC438->m_8->m_25d84[id];
        if (player) {
            int *cell;
            Helper00403100(amx, params[2], (int *)&cell);
            *cell = player->m_2d09;
            return 1;
        }
    }
    return 0;
}

// 0x004712e0 IsPlayerInVehicle
int Func004712E0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000) {
        return 0;
    }
    CPlayerW6 *player = g_004FC438->m_8->m_25d84[id];
    if (!player) {
        return 0;
    }
    if ((player->m_2f95 == 2 || player->m_2f95 == 3) &&
        player->m_3022 == params[2]) {
        return 1;
    }
    return 0;
}

// 0x00471330 IsPlayerInAnyVehicle
int Func00471330(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000) {
        return 0;
    }
    CPlayerW6 *player = g_004FC438->m_8->m_25d84[id];
    if (!player) {
        return 0;
    }
    if (player->m_2f95 == 2 || player->m_2f95 == 3) {
        return 1;
    }
    return 0;
}

// 0x00471370 GetPlayerName
// Orig checks bound before loading pool (jae fail, then
// mov ecx,g / mov ecx,[ecx+8] / movzx eax,ax / push esi /
// mov esi,[ecx+eax*4+0x24de4] / test / pop esi / je fail /
// imul eax,eax,25 / lea eax,[eax+ecx+0x26d24]).  Flat
// id<1000 && m_24de4[id] hoisted push esi above the jae
// and duplicated pop esi (obj 76 vs orig 75).  Sequential
// early-return guard + register e after the guard flipped
// to jb over an inline fail block (obj 79, +0xc jb vs
// orig jae).  Nested-positive + register e still hoisted
// push esi above the jae (obj 76, +0xc push vs orig jae).
// B20R10: drop the named/register e entirely -- test the
// slot load directly in the inner condition.  eax=id
// (needed for imul), ecx=pool (lea), edx=params, so the
// load temp is forced to esi, but as a short-lived temp
// its push/pop should shrink-wrap around load+test past
// the jae (single pop, je to fail) instead of hoisting.
// B20R10F: that still hoisted push esi above the jae
// (obj 76, +0xc 56 vs orig 73 jae).  Pool local declared
// inside the bound block instead of inline g->m_8 twice:
// the named pool live range starts after the jae (pool
// load mov ecx,g / mov ecx,[ecx+8] stays behind it, pool
// pinned ecx for slot load + name lea), anchoring the
// esi slot temp's save/restore inside the bound-pass
// block (push esi / mov esi,[ecx+eax*4+0x24de4] / test /
// pop esi / je fail) rather than hoisting it over the
// bound branch with a duplicated pop.
int Func00471370(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    // B20R11F: goto-fail merged tail (fresh axis over
    // B20R11 sequential early returns, which flipped to
    // jb over an inline fail block: obj 79 vs orig 75,
    // +0xc 72 vs orig 73 jae).  An explicit fail label
    // at the end gives both guards a direct branch to
    // the shared xor eax tail (jae fail / je fail as in
    // orig) and confines the esi slot temp between the
    // jae and je so push/pop esi shrink-wraps there.
    /* B20R21: nested-positive bound enclosing the
       B20R18 helper + B20R20 ternary body (fresh combo:
       nested-positive was only tried pre-helper, where
       push esi hoisted; goto-fail/ternary forms flip to
       jb at +0xc over an inline xor/ret fail block,
       obj 79 vs orig 75 -- exactly the +4 duplicated
       tail).  if(id<1000){...} return 0 restores orig
       cmp ax,1000 / jae (73) short to the shared tail,
       and the this=ecx helper shape should now seat
       push esi after the jae as in orig. */
    if (id < 1000) {
    {
    /* B20R14: pool/slot declared inside a block entered
       only after the jae, in the goto-fail form (fresh
       axis over B20R10 dropped e, B20R10F pool inside
       the nested bound block, B20R11 sequential
       returns, B20R11F goto-fail and B20R12 named slot
       -- in the last two pool/slot were declared at
       function scope before the jae, so the esi slot
       temp's save was hoisted into the prologue at
       +0xc (56 vs orig 73 jae) with a duplicated pop,
       obj 76 vs orig 75).  Block-scoped declarations
       whose live ranges begin after the bound branch
       confine the esi save/restore between jae and je
       (push esi / mov esi,[ecx+eax*4+0x24de4] / test /
       pop esi / je fail, single pop) as in orig.  The
       block also keeps goto fail legal (exiting scope,
       no skipped initialization). */
    /* B20R18: template-shaped pool access via Is()/Name()
       inline helpers (proven lever: GetPlayerTargetPlayer/
       Actor flipped with pack(1) structs + Is()/At() helpers
       + ushort id in natives_tmpl.cpp).  Every direct form
       here -- flat &&, nested, goto-fail, block scope,
       register slot, register slot initialised, volatile
       deref (B20R10..B20R17) -- hoisted push esi above the
       jae at +0xc (56 vs orig 73) with a duplicated pop,
       obj 76 vs orig 75: the anonymous slot-load temp is
       the allocator's to place, and it shrink-wraps badly.
       Routing the slot test and the name lea through
       this=ecx inline helpers makes the slot value a helper
       return/test inside a this-chain (pool pinned ecx for
       [ecx+eax*4+0x24de4] and the imul/lea name), the shape
       that seated orig push esi / mov esi,slot / test /
       pop esi / je fail between jae and je.  Local derived
       view keeps the dose inside this function; layout and
       semantics identical, id stays unsigned short. */
    /* B20R23: combined NameIf() helper (fresh axis over
       B20R18 separate Is()/Name() helpers, B20R20 ternary
       and B20R22 register slot, which re-hoisted push esi
       above the jae at +0xc: obj 76 vs orig 75, orig 73).
       Separate helpers leave the slot value as a named
       native local whose esi save the allocator hoists
       into the prologue with a duplicated pop.  Folding
       slot test + name lea into one this=ecx helper makes
       the slot a purely internal temp of the inlined body
       entered only after the jae, so its push/pop esi
       should shrink-wrap between jae and je as in orig
       (push esi/mov esi,slot/test/pop esi/je fail), while
       id stays in eax for the imul inside the helper --
       no params[1] reload (the B20R21 ternary cost). */
    /* B20R24: continuation helper -- fold the Helper call
       itself into the this=ecx helper (fresh axis over
       B20R18 separate Is()/Name(), B20R20 ternary, B20R22
       register slot and B20R23 NameIf returning a pointer).
       B20R23 finally seated the jae at +0xc but overshot
       obj 79 vs orig 75 with jae displacement 0x3e vs orig
       0x3a: exactly +4 inside the bound block, i.e. the
       second null test on the returned name pointer
       (test eax,eax / je fail) after NameIf's own slot
       test already branched to its xor-eax return.  Orig
       has one slot test whose je goes straight to the
       shared fail tail.  Returning the Helper result (or
       0) from inside the helper removes the redundant
       test/je pair (-4) while keeping the slot temp
       internal to a body entered only after the jae, so
       push/pop esi stays shrink-wrapped there. */
    struct PoolViewW6 : CPlayerPoolW6 {
        int NameCall(void *amx, int *params,
                     unsigned short i)
        {
            if (m_24de4[i]) {
                return Helper0046FCB0(amx, params[2],
                                       m_26d24[i],
                                       params[3]);
            }
            return 0;
        }
    };
    PoolViewW6 *pool = (PoolViewW6 *)g_004FC438->m_8;
    return pool->NameCall(amx, params, id);
    }
    }
    return 0;
}
