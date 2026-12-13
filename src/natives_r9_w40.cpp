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
// B20R9 fix3: obj still 109 vs orig 112 after the plain
// inline GetSlotState guard -- the occupancy test still
// folds into cmp dword ptr [ecx+esi*4+0x24de4],0 (8B)
// instead of orig push edi / mov edi,[ecx+esi*4+
// 0x24de4] / test edi,edi / pop edi (11B), exactly -3
// (same fold as w39 Show/Hide, identical asm; w38
// BackgroundColor/SetSelectable matched only because
// their two-arg tails kept edi live).  Dose: pool local
// inside the g check (w14/w15/w17 matched template:
// pool=this in ecx through GetSlotState/GetPlayer, load
// sunk after the id jae) + __forceinline GetSlotState
// (w04 IsPlayerAdmin matched shape: register temp seats
// in a dying callee-saved register with transient
// push/pop) + separate player/sub locals (w38/w39
// sibling shape).  Raw params[1] pass to GetPlayer kept
// so its bound re-check survives; tail unchanged.
// Predicted +3 -> 112.
int Func00477130(void *amx, int *params)
{
    if (g_004FC438) {
        CPlayerPoolW40 *pool = g_004FC438->m_8;
        if (pool->GetSlotState((unsigned short)params[1])) {
            CPlayerW40 *player = pool->GetPlayer(params[1]);
            CSubW40 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method00488D40((unsigned short)params[2]);
                return 1;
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
