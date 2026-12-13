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
    CPlayerW6 *GetPlayer(unsigned short id)
    {
        // B20R11: ternary select instead of named p in
        // both arms (matched twin 0x00465d60 uses the
        // id >= 1000 ? 0 : m_pp[id] shape).  The select
        // result temp has no named-local/return-reg
        // coalescing preference, so it should color
        // with the dead this=ecx: xor ecx / mov ecx,
        // [ecx+eax*4+0x25d84] / lea esi,[ecx+0x307f]
        // instead of obj eax at +0x3e/+0x45/+0x4c.
        return id >= 1000 ? 0 : m_25d84[id];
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
    // B20R11F: named pool local (fresh axis over the
    // B20R11 ternary in GetPlayer, which left the player
    // temp in eax at +0x3e/+0x45/+0x4c).  Inline
    // g->m_8 CSE kept pool as an anonymous ecx temp and
    // the GetPlayer result took the return-reg eax
    // preference; a named pool local pinned to ecx
    // (matched pool-local natives e.g. natives_r9_w04)
    // makes the player temp coalesce with the dead
    // pool/this=ecx: xor ecx / mov ecx,[ecx+eax*4+
    // 0x25d84] / lea esi,[ecx+0x307f] as in orig.
    /* B20R15: union alias home for pool/player. Prior
       axes (named p/ternary in getter, this-chain, named
       pool, manual-inline named player, ternary-into-pool,
       if/else-into-pool) all kept ONE variable whose type
       changed by cast, so allocator still gave player phi
       eax preference. Distinct union members sharing one
       home force player value into pool's ecx slot as a
       real overlapping live range, not a cast reuse. */
    union { CPlayerPoolW6 *pool; CPlayerW6 *player; } u;
    u.pool = g_004FC438->m_8;
    if (!u.pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !u.pool->m_24de4[id]) {
        return 0;
    }
    // Fix4: size exact, only player register differed
    // (obj xor eax / mov eax,[ecx+eax*4+0x25d84] /
    // lea esi,[eax+0x307f]; orig xor ecx / mov ecx,... /
    // lea esi,[ecx+0x307f]).  The named player local kept
    // the GetPlayer return value pinned in eax; inlining
    // the deref into shot's initializer alone did not
    // move it (B20R10: named p inside GetPlayer instead;
    // still eax at +0x3e/+0x45/+0x4c).  B20R10F: chain
    // through a CPlayerW6 method -- orig xor ecx /
    // mov ecx,[ecx+eax*4+0x25d84] / lea esi,[ecx+0x307f]
    // is the this=ecx preference chain: GetPlayer's
    // result feeds GetShotW6's this, so the player temp
    // coalesces with ecx (pool/this) instead of taking
    // the return-register eax preference a plain member
    // access gave it.
    /* B20R12: manual inline of the GetPlayer ternary
       into a named player local (fresh axis over
       B20R10 named p inside GetPlayer, B20R11 ternary
       inside GetPlayer, B20R10F GetShotW6 this-chain,
       B20R11F named pool -- player temp stayed in eax
       at +0x3e/+0x45/+0x4c in all).  The inlined
       getter still materialises an anonymous return-
       value temp with the eax preference; a named
       player local holding the ternary phi directly
       has no return-reg preference, so it should
       coalesce with the dead pool=ecx: xor ecx /
       mov ecx,[ecx+eax*4+0x25d84] / lea esi,[ecx+
       0x307f].  pid reloads params[1] so the bound
       re-check (cmp ax,1000 / jb load / xor / jmp)
       is not proven away by the id guard above. */
    /* B20R17: register hint on the index pid, not on
       player (register player B20R16, union B20R15,
       if/else-into-pool B20R14, ternary-into-pool,
       manual-inline named player, named pool, this-
       chain, ternary/named-p in GetPlayer all left
       player in eax at +0x3e/+0x45/+0x4c vs orig ecx;
       size exact).  Orig index lives in eax through
       the load (mov ecx,[ecx+eax*4+0x25d84]); claiming
       eax for pid first in colouring order bars the
       player phi from coalescing with the dying index
       eax, so it takes the dead pool=ecx home: xor ecx
       / mov ecx,[ecx+eax*4+0x25d84] / lea esi,[ecx+
       0x307f].  Bound re-check reload semantics and
       branch layout unchanged. */
    register unsigned short pid = (unsigned short)params[1];
    /* B20R13: player value assigned back into the pool
       variable itself (obj size exact, player temp in
       eax at +0x3e/+0x45/+0x4c vs orig ecx in all
       three; named p / ternary inside GetPlayer,
       GetShotW6 this-chain, named pool and the B20R12
       manual-inline named player all left the temp
       with the return-register eax preference.  Pool
       is dead after the load and pinned to ecx, so
       reusing its variable forces the player value
       into pool's home: xor ecx / mov ecx,[ecx+eax*4+
       0x25d84] / lea esi,[ecx+0x307f] as orig). */
    /* B20R14: control-flow if/else both-arms assignment
       into pool instead of the B20R13 ternary-select
       into pool (named p/ternary inside GetPlayer,
       GetShotW6 this-chain, named pool, manual-inline
       named player and ternary-into-pool all left the
       player temp in eax at +0x3e/+0x45/+0x4c vs orig
       ecx).  A ternary materialises a select phi with
       the return-register eax preference even when its
       home is pool; explicit branches assign pool in
       each arm (xor ecx in the bound arm, mov ecx,
       [ecx+eax*4+0x25d84] in the load arm, jmp join),
       so the phi is pool's own ecx home with no select
       temp to colour eax.  Branch sense kept pid>=1000
       first so layout stays jb-load/xor-fallthrough
       equivalent after block placement. */
    /* B20R16: register claimant player local instead
       of the B20R15 union member (named p / ternary
       inside GetPlayer, GetShotW6 this-chain, named
       pool, B20R12 manual-inline named player,
       ternary-into-pool, B20R14 if/else-into-pool
       and the union alias all left the player temp
       in eax at +0x3e/+0x45/+0x4c vs orig ecx; none
       used the register keyword on the player value
       itself).  A register local is coloured ahead
       of the anonymous index/base temps, so player
       should take the dead pool=ecx home (xor ecx /
       mov ecx,[ecx+eax*4+0x25d84] / lea esi,[ecx+
       0x307f]) instead of reusing the dead index
       eax.  Branch sense, arm order and shot init
       unchanged, so layout/size stay exact. */
    register CPlayerW6 *player;
    if (pid >= 1000) {
        player = 0;
    } else {
        player = u.pool->m_25d84[pid];
    }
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
    if (id >= 1000) {
        goto fail;
    }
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
    CPlayerPoolW6 *pool = g_004FC438->m_8;
    /* B20R15: register slot inside the post-jae block.
       B20R12 register slot was at function scope (live
       range seen by prologue, push esi hoisted +0xc);
       B20R14 block scope dropped register keyword.
       Combining both: register hint confined to block
       entered after jae should shrink-wrap push/pop esi
       between jae and je, single pop, obj 76->75. */
    /* B20R16: register slot INITIALISED at declaration
       inside the post-jae block (fresh axis: B20R12/B20R15
       register slot was declared uninitialised and assigned
       in a separate statement, B20R14 block scope likewise;
       every form hoisted push esi to +0xc, obj 76 vs orig
       75, duplicated pop).  An uninitialised named local
       gets a frame home/live range spanning the whole
       block, which the shrink-wrapper treats as live at
       block entry; birth-by-initialiser confines the esi
       live range to load+test between jae and je, so
       push/pop esi should shrink-wrap there with a single
       pop as in orig. */
    /* B20R17: volatile deref of the slot, no named
       slot local (prior: dropped e plain test B20R10,
       pool-in-block B20R10F, goto-fail B20R11F, block
       scope B20R14, register slot B20R15, register
       slot initialised at declaration B20R16 -- all
       hoisted push esi to +0xc vs orig jae, obj 76
       vs 75, duplicated pop).  A volatile load is an
       observable access that cannot be speculated or
       hoisted above the jae bound branch, so the
       load+test temp's esi save/restore must shrink-
       wrap between jae and je (push esi / mov esi,
       [ecx+eax*4+0x24de4] / test / pop esi / je fail,
       single pop) as in orig.  No named local means
       no frame home/live range spanning the block.
       Same value tested, semantics unchanged. */
    if (!*(void *volatile *)&pool->m_24de4[id]) {
        goto fail;
    }
    return Helper0046FCB0(amx, params[2],
                          pool->m_26d24[id],
                          params[3]);
    }
fail:
    return 0;
}
