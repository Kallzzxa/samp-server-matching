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
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    /* B20R16: player pointer declared (uninitialised)
       BEFORE the entry temp, assigned only inside
       if(e).  R15's e-recheck was inert (still EDX
       player, +0x26 94 vs orig 84): the re-test folded
       before allocation, freeing EDX.  Prior named/
       register player temps were always declared and
       initialised inside the if(e) arm, after e, so
       they coalesced onto e's dead EDX.  Declaration
       placement ahead of e gives the player the
       earlier allocator claim while its live range
       still starts after the entry test, so it should
       seat in EAX (orig 8b 84 81 / movzx eax,[eax+
       0x3076]) with e keeping EDX; no instruction is
       added, preserving exact size. */
    CPlayerW17 *player;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            player = pool->m_25d84[id];
            unsigned short r = player->m_3076;
            return e ? r : 0xffff;
        }
    }
    return 0xffff;
}

// 0x00472cf0 (PAWN native: GetPlayerTargetActor)
// Same dose as GetPlayerTargetPlayer above (obj was
// 62 vs orig 58, a1 prefix): id local first + pool
// local + register entry temp, no accessor.
int Func00472CF0(void *amx, int *params)
{
    /* B20R16: R15 int-result re-check still EDX
       player (+0x26 94 vs orig 84, +0x2e 82 vs 80):
       r is already loaded when e is re-tested, so the
       player base temp is dead and may reuse e's EDX.
       Fresh lever = named player-pointer local whose
       dereference sits inside the re-check arm, so e
       and player are simultaneously live at the
       ternary and cannot share a register; e keeps
       EDX, player must seat EAX (orig 84/80).  The
       re-test is provably true inside if(e) and
       should fold away at exact size.  Prior named
       player/result temps dereferenced before any
       e use, so no interference edge existed. */
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            CPlayerW17 *player = pool->GetPlayer(id);
            return e ? player->m_3078 : 0xffff;
        }
    }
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
static __forceinline int EntryNonNullW17(void *e)
{
    return e != 0;
}

int Func00472D30(void *amx, int *params)
{
    /* B20R15: obj 145 vs orig 146; register/int entry
       temps, volatile read and the R14 switch
       scrutinee all folded to cmp dword ptr [mem],0.
       Fresh lever = forceinline predicate helper
       shape: passing the entry as a by-value argument
       materialises the argument temp in a register
       (mov edx,[ecx+eax*4+0x24de4] / test edx,edx,
       +1B over the cmp-mem fold = 146) even though
       the helper only compares it to 0.  Nested
       bound/pool/slot shape and inline id casts are
       kept exactly as the proven 145-byte prefix;
       unlike the whole-accessor dose, no slot state
       crosses a call boundary here. */
    unsigned char slot = (unsigned char)params[2];
    if (slot < 13) {
        CPlayerPoolW17 *pool = g_004FC438->m_8;
        if ((unsigned short)params[1] < 1000) {
            void *e = pool->m_24de4[(unsigned short)params[1]];
            if (EntryNonNullW17(e)) {
                CPlayerW17 *player =
                    pool->m_25d84[(unsigned short)params[1]];
                /* B20R16: entry re-check after the player
                   load (predicate-helper B20R15 and every
                   register/int/volatile entry form folded
                   to cmp dword ptr [mem],0, obj 145 vs
                   orig 146). Naming e and re-testing it
                   after the player load keeps e live in a
                   register across that load, so the first
                   test cannot fold to a memory compare:
                   orig mov edx,[ecx+eax*4+0x24de4] / test
                   edx,edx is +1B = 146. The re-test is
                   provably true in this arm and should
                   emit no code; prior doses never kept
                   the entry live past the player load. */
                if (e) {
                int *cell;
                Helper00403100(amx, params[3], (int *)&cell);
                *cell = player->m_3068[slot];
                Helper00403100(amx, params[4], (int *)&cell);
                *cell = (short)player->m_3034[slot];
                return 1;
                }
            }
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
