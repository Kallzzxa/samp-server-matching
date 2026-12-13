// Batch 20 round 9 worker 7: PAWN natives
// GetPlayerVersion / gpci / GetPlayerPoolSize /
// GetVehiclePoolSize / GetActorPoolSize.
// Placeholder names encode addresses; static analysis only.

extern int Helper0046FCB0(void *amx, int addr, char *buf, int size);

struct CPlayerPoolW7 {
    char _p1[0x5214];
    char m_5214[1000][101];
    char m_1dc9c[1000][25];
    char _p2[0x24de4 - 0x23e44];
    void *m_24de4[1000];
    char _p3[0x30d50 - (0x24de4 + 1000 * 4)];
    int m_30d50;
    // Shape copied from matched natives_r9_w27
    // (IsTrailerAttachedToVehicle/GetVehicleTrailer):
    // register e gives orig push esi / mov esi,m_24de4[id] /
    // test esi,esi / pop esi, with the push sunk past the
    // bound-check jae. The flat `id < 1000 && m_24de4[id]`
    // form hoisted push esi above the jae and duplicated
    // pop esi at both exits (obj 76 vs orig 75).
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

struct CVehiclePoolW7 {
    char _p1[0x5e94];
    int m_5e94;
};

struct CActorPoolW7 {
    char _p1[0x2ee0];
    int m_2ee0;
};

struct CNetW7 {
    char _pad[8];
    CPlayerPoolW7 *m_8;
    CVehiclePoolW7 *m_c;
    char _pad2[0x28 - 0x10];
    CActorPoolW7 *m_28;
};

extern CNetW7 *g_004FC438;

// 0x004713c0 (PAWN native: GetPlayerVersion)
int Func004713C0(void *amx, int *params)
{
    if (g_004FC438->m_8->GetSlotState(
            (unsigned short)params[1])) {
        return Helper0046FCB0(
            amx, params[2],
            g_004FC438->m_8->m_1dc9c[(unsigned short)params[1]],
            params[3]);
    }
    return 0;
}

// 0x00471410 (PAWN native: gpci)
int Func00471410(void *amx, int *params)
{
    if (g_004FC438->m_8->GetSlotState(
            (unsigned short)params[1])) {
        return Helper0046FCB0(
            amx, params[2],
            g_004FC438->m_8->m_5214[(unsigned short)params[1]],
            params[3]);
    }
    return 0;
}

// 0x00471460 (PAWN native: GetPlayerPoolSize)
int Func00471460(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_8) {
        return g_004FC438->m_8->m_30d50;
    }
    return -1;
}

// 0x00471480 (PAWN native: GetVehiclePoolSize)
int Func00471480(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_c) {
        return g_004FC438->m_c->m_5e94;
    }
    return -1;
}

// 0x004714a0 (PAWN native: GetActorPoolSize)
int Func004714A0(void *amx, int *params)
{
    if (g_004FC438 && g_004FC438->m_28) {
        return g_004FC438->m_28->m_2ee0;
    }
    return -1;
}
