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
    int GetSlotState(unsigned short id)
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
    unsigned short id = (unsigned short)params[1];
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            // B20R10: named player local seats EAX
            // (w14 evidence); direct return temp
            // took EDX (obj 94/82 vs orig 84/80).
            CPlayerW17 *player = pool->m_25d84[id];
            return player->m_3076;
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
    if (id < 1000) {
        register void *e = pool->m_24de4[id];
        if (e) {
            // B20R10: named player local seats EAX
            // (w14 evidence); direct return temp
            // took EDX (obj 94/82 vs orig 84/80).
            CPlayerW17 *player = pool->m_25d84[id];
            return player->m_3078;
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
        // B20R10: obj 145 vs orig 146 = cmp-mem fold
        // of entry test (register hint ignored under
        // call pressure).  Assignment in flat &&
        // condition forces mov edx,[..]/test edx,edx
        // (+1B); accessor dose recorded obj 149.
        void *e;
        if ((unsigned short)params[1] < 1000 &&
            (e = pool->m_24de4[(unsigned short)params[1]])) {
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
