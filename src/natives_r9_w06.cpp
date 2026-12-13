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

/* B20R29: cloned pack(1) pool layout for this native
   only: used[] as volatile int (template int used[]
   shape) instead of shared void* m_24de4.  The flat &&
   chain lets VC7 CSE At()'s bound+used re-check against
   Is()'s (obj 244 vs orig 257, -13 = exactly one
   duplicated cmp/jae + slot load/test/je); volatile
   used[] loads cannot be CSE'd, so At() must re-emit
   its slot load/test as orig's GetSlotState+GetPlayer
   pair does.  Shared struct/helpers untouched. */
#pragma pack(push, 1)
struct CShotPoolW6 {
    char _pad[0x24de4];
    volatile int m_used[1000];
    CPlayerW6 *m_players[1000];
    char m_names[1000][25];
    int Is(unsigned short i)
    {
        if (i < 1000) {
            return m_used[i];
        }
        return 0;
    }
    CPlayerW6 *At(unsigned short i)
    {
        if (i < 1000 && m_used[i]) {
            return m_players[i];
        }
        return 0;
    }
};
#pragma pack(pop)

// 0x004710a0 GetPlayerLastShotVectors
int Func004710A0(void *amx, int *params)
{
    int *cell;
    /* B20R26: drop both null guards, keep B20R25 volatile
       re-read (fresh axis: B20R23 added the pNetGame guard
       and B20R25 kept it while adding the re-read, landing
       obj 264 vs orig 257 with test eax,eax at +0x6 where
       orig has 8b -- the mov ecx,[eax+8] pool load right
       after mov eax,g_004FC438).  Matched twins in this
       file (GetPlayerHealth etc.) dereference g->m_8
       directly with no guard, so orig almost certainly
       does too; removing the two test/je guard pairs
       (~7 bytes) should land on 257 and restore the
       push ecx / mov eax,g / mov ecx,[eax+8] prologue,
       with the volatile re-read supplying the second
       pool load B20R25 identified.  Semantics identical
       under the same non-null assumption as the twins. */
    CPlayerPoolW6 *pool =
        *(CPlayerPoolW6 *volatile *)&g_004FC438->m_8;
    /* B20R25: volatile pool re-read + id declaration moved
       after it (fresh axis over B20R18 template helpers,
       B20R20 At re-check, B20R21 positive helpers, B20R22
       fresh params[1], B20R23 pNetGame guard and B20R24
       single volatile pool read, which was inert: obj 254
       vs orig 257, still -3).  B20R24's volatile read was
       the only pool load, so nothing duplicated.  Here the
       pool pointer is re-read through the volatile alias
       a second time, forcing a second non-CSE-able
       mov ecx,[eax+8] -- exactly the missing 3 bytes --
       while id is only declared/loaded afterwards so eax
       still holds g_004FC438 for both pool loads and the
       push-ecx cell-slot prologue is preserved.  The
       single proven Is()/At(id) path below is unchanged;
       semantics identical (g and pool already null-checked,
       m_8 merely re-read into the same local). */
    pool = *(CPlayerPoolW6 *volatile *)&g_004FC438->m_8;
    unsigned short id = (unsigned short)params[1];
    /* B20R27: nested-positive Is() enclosing the At()/
       player/shot body (fresh axis over B20R18 template
       helpers, B20R20 At re-check, B20R21 positive
       helpers, B20R22 fresh params[1], B20R23 guards,
       B20R24/25 volatile pool reads and B20R26 guard
       removal, all keeping the early-return !Is() guard:
       obj 248 vs orig 257, -9).  The early-return form
       lets VC7 merge the Is() fail path into the shared
       xor-eax tail with short branches; enclosing the
       whole body in if(Is()) -- the shape matched twins
       in this file use for their bound guard -- forces
       the positive test's fail branch over the full
       ~200-byte body and keeps a separate fall-through
       return-0 tail, restoring the missing bytes without
       touching the matched prologue pool loads.
       Semantics identical. */
    /* B20R28: flat && assignment chain with uninitialized
       player/shot locals (fresh axis over B20R27 nested-
       positive Is()/player/shot blocks, obj 244 vs orig
       257, -13, and all earlier guard/volatile/helper
       forms).  Nested blocks let VC7 merge the three fail
       branches into one short-jump tail and coalesce the
       player/shot temps away; a single && chain forces a
       separate test/je-to-tail per operand and materialises
       both assignment temps (player tested, then shot
       derived and tested, shot live across the six calls),
       restoring branch/temp bytes toward orig.  Short-
       circuit keeps semantics identical: At() only runs
       when Is() passes, GetShotW6() only when player is
       non-null. */
    CPlayerW6 *player;
    char *shot;
    if (((CShotPoolW6 *)pool)->Is(id) &&
        (player = ((CShotPoolW6 *)pool)->At(id)) &&
        (shot = player->GetShotW6())) {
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
    /* B20R25: bound check and pool load folded into a
       static continuation helper with a single fail tail
       (fresh axis over B20R18 separate Is()/Name(), B20R20
       ternary, B20R22 register slot, B20R23 NameIf and
       B20R24 continuation helper, which seated the jae at
       +0xc but stayed obj 79 vs orig 75, jae displacement
       0x3e vs orig 0x3a).  B20R24 kept the bound test in
       the native and the slot test inside NameCall, so the
       inlined body carries two fail tails (outer return 0
       plus helper return 0: duplicated xor eax / short jmp,
       +4 inside the jae span).  Moving bound + pool load
       inside the helper leaves one shared xor-eax tail that
       both jae and the slot je branch to directly, as in
       orig, and the pool load (mov ecx,g / mov ecx,[ecx+8])
       still sits after the jae because it is only reached
       inside the bound block; the slot temp stays internal
       to that block so push/pop esi shrink-wraps between
       jae and je.  Semantics identical. */
    /* B20R27: do-while(0)/break fail form directly in
       the native body, helper struct removed (fresh axis
       over B20R26, which put the same do-while inside the
       inlined NameCall helper and still hoisted push esi
       above the jae: obj 76 vs orig 75, +0xc 56 vs 73;
       direct-body forms tried before were flat &&,
       early-return, goto-fail and nested-positive, never
       do-while/break).  The inlined helper frame gives
       VC7 a reason to save esi in the prologue; with the
       bound guard, pool load and named slot all in the
       native's own frame, the slot temp's live range is
       confined between jae and the slot je, so push/pop
       esi should shrink-wrap there as in orig and the
       duplicated pop (+1) drops.  Semantics identical. */
    /* B20R28: slot declared in the if-condition itself
       inside nested-positive bound (fresh axis over
       B20R27 do-while/break with separate named slot,
       obj 76 vs orig 75, push esi hoisted to +0xc vs
       orig jae 73; earlier nested-positive forms also
       declared/tested the slot in separate statements).
       A condition-declaration scopes the slot temp's
       live range strictly to the inner if, giving VC7
       no frame-level local to save esi for in the
       prologue: push/pop esi should shrink-wrap around
       the slot load+test between the jae and the slot
       je, dropping the duplicated pop (+1).  Semantics
       identical. */
    if (id < 1000) {
        /* B20R29: cloned pack(1) pool layout accessed via
           a reference local, slot tested as int used[id]
           (template int used[] shape) with no named slot
           temp (fresh axis over B20R28 condition-declared
           void* slot through named pool pointer, obj 76
           vs orig 75, push esi hoisted to +0xc vs orig
           jae).  Reference + int-typed used[] changes the
           access path/register pressure (eax=id, ecx=pool
           base, edx=params) so the esi slot temp should
           shrink-wrap push/pop between jae and je as in
           orig, dropping the duplicated pop.  Shared
           struct untouched; semantics identical. */
#pragma pack(push, 1)
        struct CNamePoolW6 {
            char _pad[0x24de4];
            int m_used[1000];
            void *m_players[1000];
            char m_names[1000][25];
        };
#pragma pack(pop)
        CNamePoolW6 &pool =
            *(CNamePoolW6 *)g_004FC438->m_8;
        if (pool.m_used[id]) {
            return Helper0046FCB0(amx, params[2],
                                   pool.m_names[id],
                                   params[3]);
        }
    }
    return 0;
}
