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
// Orig loads pool into ECX between cmp ax,1000 and jae:
// pool is an unconditional local (scheduler interleaves
// it into the cmp shadow), not a conditional CSE inside
// the && chain (which loaded it after the jae).
// Fix2: obj was 57 vs orig 58 -- direct && array test
// folds to CMP DWORD PTR [ecx+eax*4+0x24de4],0 (8B);
// orig materialises entry in EDX + TEST EDX,EDX (9B).
// Named entry local still folded (57 again); the
// GetSlotState accessor (register temp, this=ecx) is
// the w14/w16 matched shape for that load+test.
int Func00472CB0(void *amx, int *params)
{
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        return pool->m_25d84[(unsigned short)params[1]]
            ->m_3076;
    }
    return 0xffff;
}

// 0x00472cf0 (PAWN native: GetPlayerTargetActor)
// Same pool local + GetSlotState accessor as above.
int Func00472CF0(void *amx, int *params)
{
    CPlayerPoolW17 *pool = g_004FC438->m_8;
    if (pool->GetSlotState((unsigned short)params[1])) {
        return pool->m_25d84[(unsigned short)params[1]]
            ->m_3078;
    }
    return 0xffff;
}

// 0x00472d30 (PAWN native: GetPlayerWeaponData)
// Orig: slot cmp/jae first, then pool loaded into ECX
// between cmp ax,1000 and its jae, and slot spilled to
// a stack home (params arg slot), reloaded into EDI
// after the first call.  Nested slot-if with pool as a
// local inside it reproduces that placement/pressure;
// the flat && chain kept slot in ESI (push esi at +0xb)
// and loaded pool conditionally after the jae (+3 bytes).
// Fix2: obj 145 vs orig 146, same CMP-mem fold as above;
// named entry local still folded, so GetSlotState
// accessor for MOV EDX,[...]+TEST EDX,EDX (this=ecx).
int Func00472D30(void *amx, int *params)
{
    unsigned char slot = (unsigned char)params[2];
    if (slot < 13) {
        CPlayerPoolW17 *pool = g_004FC438->m_8;
        if (pool->GetSlotState((unsigned short)params[1])) {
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
