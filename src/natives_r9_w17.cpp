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
    // B20R14: size/prefix exact, only player reg EDX
    // vs orig EAX (+0x26 94 vs 84, +0x2e 82 vs 80).
    // Prior axes (named/register player, forceinline
    // GetPlayer temp, direct array load) all kept the
    // nested-positive shape and coalesced the player
    // onto entry's dead EDX.  Fresh axis = control
    // shape: flat goto-fail with inverted guards, so
    // the success load is the fallthrough block after
    // je-fail (fail merged at end as in orig) instead
    // of a nested branch arm; block/liveness shape,
    // not the load expression, is the lever for
    // seating the player temp in EAX (index reg).
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id >= 1000) {
        goto fail;
    }
    {
        register void *e = pool->m_24de4[id];
        if (!e) {
            goto fail;
        }
        return pool->m_25d84[id]->m_3076;
    }
fail:
    return 0xffff;
}

// 0x00472cf0 (PAWN native: GetPlayerTargetActor)
// Same dose as GetPlayerTargetPlayer above (obj was
// 62 vs orig 58, a1 prefix): id local first + pool
// local + register entry temp, no accessor.
int Func00472CF0(void *amx, int *params)
{
    // B20R14: size/prefix exact, only player reg EDX
    // vs orig EAX (+0x26 94 vs 84, +0x2e 82 vs 80).
    // Prior axes (named local bound to forceinline
    // GetPlayer, assignment-expression return) kept
    // the nested if(e) return arm and coalesced the
    // player onto entry's dead EDX.  Fresh axis =
    // ternary return as the sole entry test: the
    // result temp of the ?: expression is the int
    // return value, so the field load feeding it
    // should seat its player base in EAX (return/
    // index register) rather than reusing EDX; the
    // 0xffff arm merges with the outer fail return.
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        return e ? pool->GetPlayer(id)->m_3078 : 0xffff;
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
        if ((unsigned short)params[1] < 1000) {
            // B20R14: obj 145 vs orig 146; register
            // void*/int entry temps and a volatile
            // entry read (R11/R12) all folded to
            // cmp dword ptr [mem],0.  Fresh axis =
            // switch on the entry value: a switch
            // scrutinee must materialise in a
            // register (mov edx,[ecx+eax*4+0x24de4]
            // / test edx,edx / je fail, +1B over the
            // cmp-mem fold = 146), with case 0
            // breaking to the merged return 0 and
            // default falling through to the body,
            // matching orig layout.  Semantics
            // unchanged (same single entry read).
            void *e = pool->m_24de4[(unsigned short)params[1]];
            switch ((int)e) {
            case 0:
                break;
            default: {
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
