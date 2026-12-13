// Batch 20 round 9 worker 40: PAWN natives
// PlayerTextDrawDestroy, GangZoneCreate, GangZoneDestroy,
// GangZoneShowForAll, GangZoneHideForAll.
// Shapes copied from the matched natives Func00471210 /
// Func00472B70 and the player-sub-object natives in
// src/smallfuncs32.cpp (inline (unsigned short) params casts,
// pool m_24de4 occupancy test, inline GetPlayer re-check,
// transient push/pop around the occupancy test value);
// TU-local structs carry the W40 suffix.  The gang-zone pool
// hangs off the net object at +0x24 (not declared in
// smallfuncs32's CNet32, where that slot is padding), its
// used-flag array sits at +0x4000, and its create method
// 0x00464970 is viewed here as returning unsigned short
// (orig CMP AX,0xffff / MOVZX EAX,AX; smallfuncs3 declares
// the callee itself as returning short).

struct CSubW40 {
    void *m_pp[256];
    void Method00488D40(int id);
};

#pragma pack(push, 1)
struct CPlayerW40 {
    char _pad[0x2d4b];
    CSubW40 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW40 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW40 *m_25d84[1000];
    // w26/w14 matched template: register temp seats the
    // slot value in a dying callee-saved register (orig
    // push edi / mov edi,m_24de4[id] / test edi,edi /
    // pop edi, index in esi), and GetPlayer's bound
    // re-check is not CSE'd against it.
    // B20R10F: __forceinline (sole user Func00477130,
    // scope-checked; fix3's 108 paired it with a pool
    // local, never with the g-null-first form below).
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
    CPlayerW40 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CGangZonePoolW40 {
    char _pad[0x4000];
    int m_4000[1024];
    unsigned short Method00464970(int a, int b, int c, int d);
    void Method004649D0(unsigned short id);
    void Method00464BD0(unsigned short id, int color);
    void Method00464DC0(unsigned short id);
};

struct CNetW40 {
    char _pad[8];
    CPlayerPoolW40 *m_8;
    char _pad2[0x24 - 0xc];
    CGangZonePoolW40 *m_24;
};

extern CNetW40 *g_004FC438;

// 0x00477130 (PAWN native: PlayerTextDrawDestroy)
// B20R9 fix4: fix3 (pool local + __forceinline
// GetSlotState + separate player/sub) regressed 109 ->
// 108: the pool local lets VC load g into eax (a1, 5B)
// instead of orig mov ecx,g (8b 0d, 6B), and the
// occupancy test still folds to cmp-mem (8B vs orig
// push edi / mov edi,[ecx+esi*4+0x24de4] / test edi /
// pop edi, 11B).  Failed shapes: id-local direct test
// with chained sub (fix1, 109), plain GetSlotState
// chained (fix2, 109), pool-local GetSlotState separate
// locals (fix3, 108).  Dose: exact w38 matched
// BackgroundColor/SetSelectable shape, never tried
// whole here -- id local + direct m_24de4[id] test +
// separate player/sub locals + inline td casts, no pool
// local, no accessor guard; the separate locals are the
// allocator pressure that seats the occupancy value in
// edi in w38 (fix1's chained sub folded it).  Raw
// params[1] to GetPlayer keeps its re-check.
// Predicted +4 -> 112.
// B20R10: fix4 direct m_24de4[id] test folded to
// cmp-mem (8B vs orig push edi / mov edi,[ecx+esi*4
// +0x24de4] / test edi / pop edi = 11B, exactly the
// -3).  Untried combo: plain-inline GetSlotState
// (register e seats edi) with separate player/sub
// locals, no pool local (g null test keeps orig
// mov ecx,g; pool CSE'd in ecx), same inline cast
// to GetPlayer so ax survives for its re-check
// (cmp ax,1000 / jb / xor ecx,ecx / movzx eax,ax).
// fix2 chained the sub deref in the condition.
// B20R10F: plain-inline dose still obj 109 vs 112
// (CI 49085288425) -- slot test still folds -3.
// Fresh axis: __forceinline GetSlotState (proven
// w04/w07/w34 register-temp seating) keeping the
// g-null-first / no-pool-local / separate-locals
// form; fix3's forceinline 108 had the pool local
// (a1 g-load -1, slot fold -3), so forceinline
// without pool local is untried.  Predicted +3
// (push edi / mov edi,slot / test / pop edi).
int Func00477130(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000) {
            register void *e = g_004FC438->m_8->m_24de4[id];
            if (e) {
                CPlayerW40 *player =
                    g_004FC438->m_8->GetPlayer(params[1]);
                CSubW40 *sub = player->m_2d4b;
                if (sub) {
                    if ((unsigned short)params[2] < 256 &&
                        sub->m_pp[(unsigned short)params[2]]) {
                        sub->Method00488D40(
                            (unsigned short)params[2]);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// 0x004771a0 (PAWN native: GangZoneCreate)
int Func004771A0(void *amx, int *params)
{
    CGangZonePoolW40 *pool = g_004FC438->m_24;
    if (!pool) {
        return -1;
    }
    unsigned short id = pool->Method00464970(params[1], params[2],
                                             params[3], params[4]);
    if (id == 0xffff) {
        return -1;
    }
    return id;
}

// 0x004771e0 (PAWN native: GangZoneDestroy)
int Func004771E0(void *amx, int *params)
{
    CGangZonePoolW40 *pool = g_004FC438->m_24;
    if (pool && (unsigned short)params[1] < 0x400 &&
        pool->m_4000[(unsigned short)params[1]]) {
        pool->Method004649D0((unsigned short)params[1]);
        return 1;
    }
    return 0;
}

// 0x00477290 (PAWN native: GangZoneShowForAll)
int Func00477290(void *amx, int *params)
{
    CGangZonePoolW40 *pool = g_004FC438->m_24;
    if (pool && (unsigned short)params[1] < 0x400 &&
        pool->m_4000[(unsigned short)params[1]]) {
        pool->Method00464BD0((unsigned short)params[1], params[2]);
        return 1;
    }
    return 0;
}

// 0x00477330 (PAWN native: GangZoneHideForAll)
int Func00477330(void *amx, int *params)
{
    CGangZonePoolW40 *pool = g_004FC438->m_24;
    if (pool && (unsigned short)params[1] < 0x400 &&
        pool->m_4000[(unsigned short)params[1]]) {
        pool->Method00464DC0((unsigned short)params[1]);
        return 1;
    }
    return 0;
}
