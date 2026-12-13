// Batch 20 round 9 worker 3: Pawn natives
// GetVehicleParamsSirenState, GetVehicleComponentInSlot,
// GetVehicleComponentType, DestroyPickup, Kick.

struct CParamsW3 {
    char _pad[7];
    signed char m_7;
};

struct CVehW3 {
    char _pad[0xb7];
    unsigned char m_b7[14];
    CParamsW3 *Method004899C0();
};

struct CVehPoolW3 {
    char _pad[0x2014];
    void *m_2014[2000];
    CVehW3 *m_3f54[2000];
    // Shape copied from matched natives_r9_w27
    // (IsTrailerAttachedToVehicle/GetVehicleTrailer):
    // GetSlotState's register temp gives orig push esi /
    // mov esi,m_2014[id] / test / pop esi, and the separate
    // GetAt bounds check is NOT CSE'd against it (orig
    // re-cmps ax,2000 after the slot-state test).
    int GetSlotState(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    CVehW3 *GetAt(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        return m_3f54[id];
    }
};

struct CPickupPoolW3 {
    int Method00465960(int id);
};

struct CNetW3 {
    char _pad[0xc];
    CVehPoolW3 *m_c;
    CPickupPoolW3 *m_10;
    void Method00494040(unsigned short id);
};

extern CNetW3 *g_004FC438;
extern unsigned char g_004BE3C0[];

// 0x004706e0 (PAWN native: GetVehicleParamsSirenState)
int Func004706E0(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        // No veh null check in orig: GetAt's >=2000 arm
        // falls through with ecx=0 into the Method call,
        // duplicating the call/movsx tail.
        return g_004FC438->m_c->GetAt((unsigned short)params[1])
            ->Method004899C0()
            ->m_7;
    }
    return 0;
}

// 0x00470740 (PAWN native: GetVehicleComponentInSlot)
int Func00470740(void *amx, int *params)
{
    if (g_004FC438->m_c &&
        g_004FC438->m_c->GetSlotState((unsigned short)params[1])) {
        // slot read before GetAt: orig loads dl=params[2]
        // byte between GetAt's cmp ax,2000 and its jae.
        unsigned char slot = (unsigned char)params[2];
        CVehW3 *veh = g_004FC438->m_c->GetAt((unsigned short)params[1]);
        if (veh && slot < 14) {
            unsigned char comp = veh->m_b7[slot];
            if (comp) {
                return comp + 999;
            }
        }
    }
    return 0;
}

// 0x004707b0 (PAWN native: GetVehicleComponentType)
int Func004707B0(void *amx, int *params)
{
    // Single local id: orig keeps params in eax (mov
    // eax,[esp+8] / mov ax,[eax+4]); repeated inline
    // (unsigned short)params[1] put params in ecx.
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 && id <= 1193) {
        return g_004BE3C0[(unsigned char)(id - 1000)];
    }
    return -1;
}

// 0x004708a0 (PAWN native: DestroyPickup)
int Func004708A0(void *amx, int *params)
{
    if (!g_004FC438->m_10) {
        return 0;
    }
    return g_004FC438->m_10->Method00465960(params[1]);
}

// 0x004708c0 (PAWN native: Kick)
int Func004708C0(void *amx, int *params)
{
    g_004FC438->Method00494040(*(unsigned short *)&params[1]);
    return 1;
}
