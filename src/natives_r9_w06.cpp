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
    union {
        volatile int m_used[1000];
        void *m_usedp[1000];
    };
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
        /* B20R31: asm 0x4710d7 shows bound-only recheck
           (cmp ax,1000 / jb load / xor ecx,ecx / jmp join),
           no used[] reload/test in At(). */
        if (i < 1000) {
            return m_players[i];
        }
        return 0;
    }
};
#pragma pack(pop)

/* B20R34: static free helpers with explicit pool arg.
   Member-call form let VC7 delete the if(pool) test
   (this assumed non-null: obj +0xb push ebx vs orig
   test ecx/jne +4/xor eax/pop ecx/ret).  Explicit-arg
   inlined helpers keep pool in ecx and the test. */
static int IsShotW6(CShotPoolW6 *pool, unsigned short i)
{
    if (i < 1000) {
        return pool->m_used[i];
    }
    return 0;
}
static CPlayerW6 *AtShotW6(CShotPoolW6 *pool,
                            unsigned short i)
{
    /* B20R36: asm 0x4710d7 cmp ax,1000 / jb +4 to the
       movzx+load block, xor ecx,ecx fallthrough, jmp
       join at lea esi,[ecx+0x307f].  Early-return
       positive form flipped layout in obj (jae over
       the load, xor after: +0x3b 73 0c 0f b7 vs orig
       72 04 33 c9).  If/else with p assigned in both
       arms, bound-fail arm first, emits branch-if-
       false (jb) to the else load with xor ecx as
       fallthrough, matching orig block order. */
    CPlayerW6 *p;
    if (i >= 1000) {
        p = 0;
    } else {
        p = pool->m_players[i];
    }
    return p;
}

// 0x004710a0 GetPlayerLastShotVectors
int Func004710A0(void *amx, int *params)
{
    int *cell;
    /* B20R35: asm 0x4710a9 test ecx,ecx / jne +4 over
       inline xor eax/pop ecx/ret, THEN push ebx /
       mov ebx,params / ax=params[1] / cmp / push esi /
       jae fail.  Positive if(pool){...}return 0 let VC
       hoist push ebx/push esi above the pool test and
       merge it into the shared fail tail (obj +0xb
       53 56 0f 84 vs orig 75 04 33 c0).  Early-return
       pool guard (proven w20 GetVehicleZAngle shape)
       keeps the pool-null return inline before any
       callee-saved push; Is/At static helpers and the
       separate params[1] casts unchanged. */
    CShotPoolW6 *pool = (CShotPoolW6 *)g_004FC438->m_8;
    if (!pool) {
        return 0;
    }
    char *shot;
    if (IsShotW6(pool, (unsigned short)params[1]) &&
        (shot = AtShotW6(pool, (unsigned short)params[1])
                    ->GetShotW6())) {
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
int Func00471370(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    /* B20R38: asm mov edx,params / mov ax,[edx+4] /
       cmp ax,1000 / jae shared xor-eax tail, only then
       pool load, movzx eax,ax, push esi / esi=used[id]
       / test esi / pop esi / je tail, imul eax,25 /
       lea names[id], ecx=params[3], edx=params[2].
       R37 goto form kept jae but VC hoisted push esi
       above it (+0xc 56 vs orig 73, obj 76 vs 75):
       pool/e declared at function top made esi's save
       function-scoped.  Scoping pool/e inside the
       positive bound block (GetPlayerHealth shape in
       this file, which flips to jae-to-tail) confines
       esi's live range to that block so its push/pop
       shrink-wraps around the used load after jae.
       e stays a named int: eax=id, ecx=pool, edx=params
       all live across the test, forcing e into esi. */
    if (id < 1000) {
        /* B20R39: volatile pool-chain load.  Asm: cmp
           ax,1000 / jae fail at +0xc, THEN mov ecx,[g] /
           mov ecx,[ecx+8] / movzx eax,ax / push esi /
           esi=m_used[id] / test / pop esi / je fail.
           Every guard shape (nested/flat/early-return/
           goto/helper/scoped R34-R38) leaves obj 76 vs
           orig 75 with push esi hoisted to +0xc above
           the jae: the save is scheduled up across the
           branch and the plain pool loads.  A volatile
           read of m_8 is a sequenced access between
           the jae and the esi temp's birth that the
           stack push cannot be scheduled across, so
           push esi should stay below the pool load /
           movzx, shrink-wrapped around the m_used
           load+test as in orig.  Same bytes for the
           two pool loads, same values/order. */
        CShotPoolW6 *pool = (CShotPoolW6 *)
            ((volatile CNetW6 *)g_004FC438)->m_8;
        int e = pool->m_used[id];
        if (e) {
            return Helper0046FCB0(amx, params[2],
                pool->m_names[id], params[3]);
        }
    }
    return 0;
}
