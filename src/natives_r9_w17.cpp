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
    // B20R12: size/prefix exact, only player reg EDX
    // vs orig EAX (+0x26 94 vs 84, +0x2e 82 vs 80).
    // Declaration-order/register player (R11) was
    // inert.  Fresh axis = drop the named player
    // local entirely and return straight through
    // the forceinline GetPlayer temp: an unnamed
    // getter return value feeding the movzx return
    // expression should seat in EAX (return-value
    // register), instead of a named local coalescing
    // onto entry's dead EDX.  (Named local bound to
    // GetPlayer in the twin below also took EDX, so
    // the unnamed direct-return form is the untried
    // combination.)
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            // B20R13: direct array load instead of
            // the forceinline GetPlayer return temp
            // (still EDX, coalescing with entry);
            // an unnamed direct indexed load feeding
            // the movzx return may reuse the EAX
            // index register as in orig.
            return pool->m_25d84[id]->m_3076;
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
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    // B20R12: size/prefix exact, only player reg EDX
    // vs orig EAX (+0x26 94 vs 84, +0x2e 82 vs 80).
    // Named local bound to forceinline GetPlayer
    // (R11) was inert (coalesced onto entry's dead
    // EDX).  Fresh axis = assignment-expression
    // return: player declared uninitialized inside
    // the branch and assigned within the return
    // expression itself, so the assignment result
    // value (not a separately declared local) feeds
    // the movzx and should seat in EAX.
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            return pool->GetPlayer(id)->m_3078;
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
int Func00472D30(void *amx, int *params)
{
    unsigned char slot = (unsigned char)params[2];
    if (slot < 13) {
        CPlayerPoolW17 *pool = g_004FC438->m_8;
        // B20R11: forceinline GetSlotState dose kept
        // obj 149 vs orig 146, push esi at +0xb (slot
        // seated in esi, orig spills slot byte 88 44
        // 24 10).  Revert to the proven 145B nested
        // shape (slot spill + pool in ecx between cmp
        // ax,1000 and jae) and materialise the entry
        // with an in-function register temp (w14/w16
        // matched template: mov edx,[ecx+eax*4+
        // 0x24de4] / test edx,edx, +1B over cmp-mem
        // fold = 146) instead of the accessor.
        if ((unsigned short)params[1] < 1000) {
            // B20R12: register void* and register int
            // entry temps both folded to cmp-mem
            // (obj 145 vs orig 146).  Fresh axis =
            // volatile read of the entry slot: a
            // volatile load must materialise the
            // value in a register (mov edx,[ecx+eax*4+
            // 0x24de4] / test edx,edx, +1B over the
            // cmp dword ptr [mem],0 fold) instead of
            // letting the optimiser fold the test
            // into memory.  Semantics unchanged (one
            // read of the slot, same null test).
            void *e = pool->m_24de4[(unsigned short)params[1]];
            if (e != 0) {
                CPlayerW17 *player =
                    pool->m_25d84[(unsigned short)params[1]];
                int *cell;
                Helper00403100(amx, params[3], (int *)&cell);
                *cell = player->m_3068[slot];
                Helper00403100(amx, params[4], (int *)&cell);
                *cell = (short)player->m_3034[slot];
                return 1;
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
