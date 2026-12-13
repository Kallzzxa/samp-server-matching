// Batch 20 round 9 worker 42: Pawn natives
// SetNameTagDrawDistance, DisableNameTagLOS,
// GetPlayerVelocity, GetVehicleVelocity,
// GetPlayerDrunkLevel.
// Placeholder names encode addresses. Static analysis only.

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr

#pragma pack(push, 1)
struct CPlayerW42 {
    char _pad[0x2d25];
    float m_2d25;
    float m_2d29;
    float m_2d2d;
    char _pad2[0x2f95 - 0x2d31];
    unsigned char m_2f95;
};
#pragma pack(pop)

struct CPlayerPoolW42 {
    char _pad[0x32d4];
    int m_32d4[1000];
    char _pad2[0x24de4 - (0x32d4 + 1000 * 4)];
    void *m_24de4[1000];
    CPlayerW42 *m_25d84[1000];
    int IsConnected(unsigned short id)
    {
        return id < 1000 && m_24de4[id];
    }
    CPlayerW42 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
    int GetDrunkLevel(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_32d4[id];
    }
};

struct CVehicleW42 {
    char _pad[0x4c];
    int m_4c;
    int m_50;
    int m_54;
};

struct CVehiclePoolW42 {
    char _pad[0x3f54];
    CVehicleW42 *m_3f54[2000];
};

#pragma pack(push, 1)
struct CNetW42 {
    char _pad[8];
    CPlayerPoolW42 *m_8;
    CVehiclePoolW42 *m_c;
    char _pad2[0x72 - 0x10];
    int m_72;
    char _pad3[0x77 - 0x76];
    unsigned char m_77;
};
#pragma pack(pop)

extern CNetW42 *g_004FC438;

// 0x00477800 SetNameTagDrawDistance
int Func00477800(void *amx, int *params)
{
    g_004FC438->m_72 = params[1];
    return 1;
}

// 0x00477820 DisableNameTagLOS
int Func00477820(void *amx, int *params)
{
    g_004FC438->m_77 = 0;
    return 1;
}

// 0x00477830 GetPlayerVelocity
// R9 fix: orig keeps a memory zero local (mov [esp+0xc],0
// after test esi, loaded into EBX in the fail path) -- an
// address-taken float zero written via *(int *)&zero
// (amx_ftoc style); int zero let VC shrink it (obj -4).
// R9 fix2: orig cmp ax,1000 / jb load-block / xor esi,esi
// fallthrough / jmp join, with g->m_8 loaded inside the
// load block. The ternary form flipped it (jae over the
// load, xor after).
// R9 fix3: positive-form getter also flipped it (CI
// 49079888636: obj jae +0x15 over load, xor after load).
// VC lays the then-branch fallthrough, so >= early-return
// getter puts xor esi fallthrough + jb to the load block
// (majority sibling shape w04/w06/w14...). GetPlayer is
// used only here, so matched siblings are unaffected.
int Func00477830(void *amx, int *params)
{
    CPlayerW42 *player =
        g_004FC438->m_8->GetPlayer(params[1]);
    float zero = 0.0f;
    int *cell;
    if (player && player->m_2f95 == 1) {
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = *(int *)&player->m_2d25;
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = *(int *)&player->m_2d29;
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = *(int *)&player->m_2d2d;
        return 1;
    }
    Helper00403100(amx, params[2], (int *)&cell);
    *cell = *(int *)&zero;
    Helper00403100(amx, params[3], (int *)&cell);
    *cell = *(int *)&zero;
    Helper00403100(amx, params[4], (int *)&cell);
    *cell = *(int *)&zero;
    return 0;
}

// 0x00477930 GetVehicleVelocity
int Func00477930(void *amx, int *params)
{
    CVehicleW42 *vehicle;
    if ((unsigned short)params[1] < 2000 &&
        (vehicle = g_004FC438->m_c->m_3f54[(unsigned short)params[1]])) {
        int *cell;
        Helper00403100(amx, params[2], (int *)&cell);
        *cell = vehicle->m_4c;
        Helper00403100(amx, params[3], (int *)&cell);
        *cell = vehicle->m_50;
        Helper00403100(amx, params[4], (int *)&cell);
        *cell = vehicle->m_54;
        return 1;
    }
    return 0;
}

// 0x004779c0 GetPlayerDrunkLevel
int Func004779C0(void *amx, int *params)
{
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->IsConnected((unsigned short)params[1])) {
        return g_004FC438->m_8->GetDrunkLevel(
            (unsigned short)params[1]);
    }
    return 0;
}
