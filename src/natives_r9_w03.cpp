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
    CVehW3 *GetW3(unsigned short id)
    {
        if (id < 2000) {
            return m_3f54[id];
        }
        return 0;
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
    if (g_004FC438->m_c && (unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_2014[(unsigned short)params[1]]) {
        return g_004FC438->m_c->GetW3((unsigned short)params[1])
            ->Method004899C0()
            ->m_7;
    }
    return 0;
}

// 0x00470740 (PAWN native: GetVehicleComponentInSlot)
int Func00470740(void *amx, int *params)
{
    if (g_004FC438->m_c && (unsigned short)params[1] < 2000 &&
        g_004FC438->m_c->m_2014[(unsigned short)params[1]]) {
        unsigned char slot = (unsigned char)params[2];
        CVehW3 *veh = g_004FC438->m_c->GetW3((unsigned short)params[1]);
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
    if ((unsigned short)params[1] >= 1000 &&
        (unsigned short)params[1] <= 1193) {
        return g_004BE3C0[(unsigned char)((unsigned short)params[1] - 1000)];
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
