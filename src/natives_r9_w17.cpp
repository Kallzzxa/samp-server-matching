// Batch 20 round 9 worker 17: PAWN natives
// 0x00472cb0-0x00472e00 (player target/weapon/state).
// Placeholder names encode addresses.  Never run the
// original binary; static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

struct CPlayerW17 {
    char _pad[0x2f95];
    unsigned char m_2f95;
    char _pad2[0x3034 - 0x2f96];
    int m_3034[13];
    unsigned char m_3068[13];
    char _pad3[0x3076 - (0x3068 + 13)];
    unsigned short m_3076;
    unsigned short m_3078;
};

struct CPlayerPoolW17 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW17 *m_25d84[1000];
    // w14/w16 matched template: register temp forces the
    // slot load + test (orig mov edx,[ecx+eax*4+0x24de4]
    // / test edx,edx, pool=this in ecx loaded between
    // cmp ax,1000 and jae); a plain named entry local
    // still folded to cmp dword ptr [mem],0 (1B short).
    // B20R10F: __forceinline (proven GetSlotState
    // register-temp axis); only used by Func00472D30
    // in this file, so no matched shape is touched.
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
    // B20R10F: forceinline getter; its return temp
    // seats EAX for the player load (orig 8b 84 81 /
    // movzx eax,[eax+0x3076]), where a named local
    // and a direct return temp both took EDX.
    __forceinline CPlayerW17 *GetPlayer(unsigned short id)
    {
        return m_25d84[id];
    }
};

struct CNetW17 {
    char _pad[8];
    CPlayerPoolW17 *m_8;
};

extern CNetW17 *g_004FC438;

// 0x00472cb0 (PAWN native: GetPlayerTargetPlayer)
// Fix4: pool local + GetSlotState accessor gave obj 62
// vs orig 58, prefix a1 (g loaded into eax first) vs
// orig 8b (params first, pool in ecx between cmp ax,
// 1000 and jae).  The pre-accessor direct shape was
// 57 = exact except the cmp-mem fold of the entry
// test.  Dose: w16 GetPlayerMoney seating (unsigned
// short id local first, then pool local: id in ax/eax,
// pool in ecx speculated between cmp and jae) plus an
// in-function register entry temp to materialise
// mov edx,[ecx+eax*4+0x24de4] / test edx,edx instead
// of the accessor (whose inlining rescheduled the g
// load to a1 and reloaded params for the body index).
// Nested-positive keeps the merged 0xffff fail at end.
int Func00472CB0(void *amx, int *params)
{
    /* B20R15: R14 goto-fail inverted the layout
       (+0x23 jne, fail block fallthrough) vs orig
       je-to-merged-fail.  Restore the nested-positive
       shape that was size/prefix exact, but add the
       fresh lever prior doses lacked: a named result
       temp plus an entry re-check AFTER the field
       load.  Named/register player temps and the
       forceinline getter all let the player coalesce
       onto entry's dead EDX; keeping e live across
       the player load (re-test of e) should deny EDX
       and seat the player in EAX (orig 84/80), while
       the re-test itself is provably true in the
       if(e) arm and should be eliminated. */
    /* B20R17: single-exit result variable instead of
       early returns + e re-check (B20R15 re-check was
       inert: player still EDX, +0x26 94 vs orig 84,
       +0x2e 82 vs 80).  Prior axes (named/register
       player, getter, ternary, goto, e-recheck) all
       returned the field directly from the inner arm,
       letting the player reuse dead e's EDX.  Here r
       is born before the guards with the fail value
       and is the sole return, so r's home (AX/EAX)
       is live across the player load and the field
       extraction must seat the player base in EAX
       overwriting the dead id index (orig 8b 84 81 /
       movzx eax,[eax+0x3076]); the fail init folds
       into the merged tail. */
    unsigned short r = 0xffff;
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            r = pool->m_25d84[id]->m_3076;
        }
    }
    return r;
}

// 0x00472cf0 (PAWN native: GetPlayerTargetActor)
// Same dose as GetPlayerTargetPlayer above (obj was
// 62 vs orig 58, a1 prefix): id local first + pool
// local + register entry temp, no accessor.
int Func00472CF0(void *amx, int *params)
{
    /* B20R15: R14 ternary was inert (still EDX player,
       +0x26 94 vs 84): its condition is evaluated
       before the arm, so e is dead during the player
       load and EDX is free to reuse.  Fresh lever =
       int result temp loaded first, then an entry
       re-check as the return condition, keeping e
       live in EDX across the GetPlayer field load so
       the player base must seat in EAX; the re-test
       is provably true inside if(e) and should fold
       away, preserving exact size.  Prior named-local
       and assignment-expression doses never kept e
       live past the load. */
    /* B20R17: register id (obj size exact, +0x26
       orig 84 obj 94 / +0x2e orig 80 obj 82: player
       load dest EDX vs orig EAX, field base EDX vs
       EAX).  Prior axes were register e/player,
       forceinline getter, ternary and the R15 entry
       re-check -- all left e dead or provably-true
       at the player load, so EDX stayed free for the
       player.  Register was never put on id itself:
       id's index home is EAX (movzx/cmp ax, index
       eax), and a register hint makes that EAX home
       the preferred coalescing target for the player
       load dest (mov eax,[ecx+eax*4+disp] overwriting
       the dead index), while e keeps EDX.  Entry
       test, getter, r temp and re-check unchanged. */
    register unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            int r = pool->GetPlayer(id)->m_3078;
            return e ? r : 0xffff;
        }
    }
    return 0xffff;
}

// 0x00472d30 (PAWN native: GetPlayerWeaponData)
// Orig: slot cmp/jae first, slot byte spilled to its
// stack home (88 44 24 10 at +0xb, reloaded into edi
// after the first call), pool in ecx between cmp ax,
// 1000 and jae, entry in edx + test.  The nested
// slot-if + pool local + direct entry test shape was
// 145 = exact except the cmp-mem fold; the accessor
// dose broke allocation (obj 149, push esi at +0xb:
// slot seated in esi).  Dose: restore that shape and
// materialise the entry with an in-function register
// temp under a nested bound check (merged fail at
// end), keeping inline id casts (CSE proven at 145).
#pragma pack(push, 1)
struct P00472D30 { char z[0x3034]; int w[13]; unsigned char a[13]; };
struct PP00472D30 { char a[0x24de4]; int used[1000]; P00472D30 *pl[1000];
    int Is(unsigned short i) { if (i >= 1000) return 0; return used[i]; }
    P00472D30 *At(unsigned short i) { if (i >= 1000) return 0; return pl[i]; } };
#pragma pack(pop)
int Func00472D30(void *amx, int *params)
{
    /* B20R18: template-shaped pool access, the proven
       lever that flipped GetPlayerTargetPlayer/Actor
       in natives_tmpl.cpp, untried for this native.
       Prior axes here (forceinline predicate, register/
       int entry temps, volatile read, switch, e re-check
       after player load) all kept the direct
       pool->m_24de4[id] test and folded to cmp dword
       ptr [mem],0, obj 145 vs orig 146.  pack(1) structs
       with Is()/At() inline helpers and a ushort id
       local make Is() return used[id] as a value that
       must be materialised/tested (orig mov edx,[mem]/
       test edx,edx, +1B), with At()'s bound re-check
       eliminated.  Slot check stays first (orig slot
       cmp/jae first, slot spilled), id local before pool
       local seats id in AX and pool in ECX between cmp
       ax,1000 and jae as in the flipped twins. */
    unsigned char slot = (unsigned char)params[2];
    if (slot < 13) {
        unsigned short id = (unsigned short)params[1];
        PP00472D30 *pp = (PP00472D30 *)g_004FC438->m_8;
        if (pp->Is(id)) {
            P00472D30 *player = pp->At(id);
            int *cell;
            Helper00403100(amx, params[3], (int *)&cell);
            *cell = player->a[slot];
            Helper00403100(amx, params[4], (int *)&cell);
            *cell = (short)player->w[slot];
            return 1;
        }
    }
    return 0;
}

// 0x00472dd0 (PAWN native: IsPlayerConnected)
int Func00472DD0(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]]) {
        return 1;
    }
    return 0;
}

// 0x00472e00 (PAWN native: GetPlayerState)
int Func00472E00(void *amx, int *params)
{
    if ((unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_25d84[(unsigned short)params[1]]) {
        return g_004FC438->m_8
            ->m_25d84[(unsigned short)params[1]]->m_2f95;
    }
    return 0;
}
