// Batch 20 round 9 worker 43: 3D text label / NPC PAWN natives.
// Placeholder names encode addresses. Never run the original
// binary; static only.

struct CSubW43 {
    char _pad[0x8400];
    void *m_8400[1024];
    int Method00487F60(unsigned short id);
};

#pragma pack(push, 1)
struct CPlayerW43 {
    char _pad[0x2d4f];
    CSubW43 *m_2d4f;
};
#pragma pack(pop)

struct CPlayerPoolW43 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW43 *m_25d84[1000];
    char _pad2[0x2de6c - (0x25d84 + 1000 * 4)];
    void *m_2de6c[1000];
    CPlayerW43 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    // R9 fix4: w14 matched template -- plain inline
    // (not __forceinline) GetSlotState, register slot
    // temp (orig push edi / mov edi,m_24de4[esi] /
    // test edi / pop edi), GetPlayer bound re-check
    // not CSEd against it. fix3 (__forceinline +
    // inline g->m_8 + raw params[1] GetPlayer) was
    // obj 115 vs orig 111; fix2 direct guard was 109.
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

struct CPoolW43 {
    void *m_pp[1024];
    int Method00464210(unsigned short id);
    int Method004640F0(unsigned short a1, unsigned short a2,
                       int a3, int a4, int a5);
    int Method00464180(unsigned short a1, unsigned short a2,
                       int a3, int a4, int a5);
};

struct CNetW43 {
    char _pad[8];
    CPlayerPoolW43 *m_8;
    char _pad2[0x20 - 0xc];
    CPoolW43 *m_20;
};

extern CNetW43 *g_004FC438;

// 0x00477bd0 (PAWN native: Delete3DTextLabel)
int Func00477BD0(void *amx, int *params)
{
    if (g_004FC438->m_20 &&
        (unsigned short)params[1] < 0x400 &&
        g_004FC438->m_20->m_pp[(unsigned short)params[1]]) {
        g_004FC438->m_20->Method00464210(
            (unsigned short)params[1]);
        return 1;
    }
    return 0;
}

// 0x00477c10 (PAWN native: DeletePlayer3DTextLabel)
int Func00477C10(void *amx, int *params)
{
    // R9 fix4: pool local (forces a1 g-load, ecx=pool
    // held across slot/player/label tests as orig) +
    // same inline cast to GetPlayer (w14: re-check
    // cmp ax,1000 / jae / movzx eax,ax survives vs
    // GetSlotState; raw params[1] in fix2/fix3 forced
    // a params/ax reload, +4).
    /* B20R12: drop the named register label temp and
       test the slot directly (untried axis: prior
       doses only varied pool local / GetSlotState /
       GetPlayer cast). Obj is +4 vs orig with the
       first je displacement 0x62 vs orig 0x5e; the
       register temp costs push/pop edi on both exits
       plus mov+test reg where orig plausibly cmp-mem
       tests m_8400[labelId], accounting for the 4. */
    CPlayerPoolW43 *pool = g_004FC438->m_8;
    CSubW43 *sub;
    if (pool &&
        pool->GetSlotState((unsigned short)params[1])) {
        /* B20R14: declaration placement / initialized
           locals -- player and labelId are born
           initialized at point of use instead of
           declared uninitialized up front and assigned
           later (prior axes: pool local, GetSlotState
           shape, GetPlayer cast, dropping the register
           label temp B20R12; declaration placement of
           player/labelId untried). Obj is +4 vs orig
           with the first je displacement 0x62 vs orig
           0x5e; upfront uninitialized locals can force
           a separate movzx/mov pair homing labelId
           across the player test, while born-
           initialized locals let VC7.1 keep labelId
           zero-extended in its index register from
           birth, plausibly dropping those 4 bytes. */
        CPlayerW43 *player =
            pool->GetPlayer((unsigned short)params[1]);
        if (player) {
            /* B20R15: inline (unsigned short)params[2]
               casts, no labelId local at all (obj 115
               vs orig 111, first je disp 0x62 vs 0x5e).
               Prior axes dropped the register label
               temp (B20R12) and moved labelId to a
               born-initialized local (B20R14), but both
               kept a named labelId homed across the
               bound/slot tests.  The matched twin
               Delete3DTextLabel above uses bare inline
               casts for bound, index and call; doing
               the same here lets VC reload the word
               per use instead of homing labelId,
               plausibly dropping the extra 4 bytes. */
            if ((unsigned short)params[2] < 0x400 &&
                (sub = player->m_2d4f)->m_8400[
                    (unsigned short)params[2]]) {
                sub->Method00487F60(
                    (unsigned short)params[2]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00477c80 (PAWN native: Attach3DTextLabelToPlayer)
int Func00477C80(void *amx, int *params)
{
    CPoolW43 *pool = g_004FC438->m_20;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x400 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    return pool->Method004640F0((unsigned short)params[1],
                                (unsigned short)params[2],
                                params[3], params[4],
                                params[5]) != 0;
}

// 0x00477cd0 (PAWN native: Attach3DTextLabelToVehicle)
int Func00477CD0(void *amx, int *params)
{
    CPoolW43 *pool = g_004FC438->m_20;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x400 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    return pool->Method00464180((unsigned short)params[1],
                                (unsigned short)params[2],
                                params[3], params[4],
                                params[5]) != 0;
}

// 0x00478120 (PAWN native: IsPlayerNPC)
int Func00478120(void *amx, int *params)
{
    // R9 fix4: split the doubled accessor (fix3 obj 67
    // vs orig 72, register e/n cmp-mem folded inside
    // IsNPC) into GetSlotState (register e forces
    // push edi / mov edi,m_24de4[esi] / test / pop edi
    // as in DeletePlayer3DTextLabel) + register npc
    // local in the caller (orig movzx edx,dx /
    // mov esi,m_2de6c[edx] / test esi, esi pushed
    // before edi as the slot index). Single bound
    // check, ecx=pool held, result preset in eax.
    int result = 0;
    if (g_004FC438 && g_004FC438->m_8 &&
        g_004FC438->m_8->GetSlotState(
            (unsigned short)params[1])) {
        register void *n =
            g_004FC438->m_8->m_2de6c[(unsigned short)params[1]];
        if (n) {
            result = 1;
        }
    }
    return result;
}
