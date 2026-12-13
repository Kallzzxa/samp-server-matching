// Batch 20 round 9 worker 13: PAWN natives
// EnablePlayerCameraTarget / GetPlayerCameraTarget*
// (0x00472230-0x00472390).  Placeholder names encode
// addresses.  Never run the original binary; static only.

#pragma pack(push, 1)
struct CPlayerW13 {
    char _pad[0x1f];
    unsigned short m_1f;
    unsigned short m_21;
    unsigned short m_23;
    unsigned short m_25;
    void Method00483790(int enable);
};
#pragma pack(pop)

struct CPlayerPoolW13 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW13 *m_25d84[1000];
    void *EntryW13(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_24de4[id];
    }
    CPlayerW13 *GetPlayerW13(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW13 {
    char _pad[8];
    CPlayerPoolW13 *m_8;
};

extern CNetW13 *g_004FC438;

// 0x00472230 (PAWN native: EnablePlayerCameraTarget)
int Func00472230(void *amx, int *params)
{
    CPlayerW13 *player;
    if (g_004FC438 && g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW13((unsigned short)params[1]) &&
        (player = g_004FC438->m_8->GetPlayerW13(
             (unsigned short)params[1]))) {
        if (params[2]) {
            player->Method00483790(1);
        } else {
            player->Method00483790(0);
        }
        return 1;
    }
    return 0;
}

// 0x004722a0 (PAWN native: GetPlayerCameraTargetObject)
int Func004722A0(void *amx, int *params)
{
    CPlayerW13 *player;
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW13((unsigned short)params[1]) &&
        (player = g_004FC438->m_8->GetPlayerW13(
             (unsigned short)params[1]))) {
        return player->m_1f;
    }
    return 0xffff;
}

// 0x004722f0 (PAWN native: GetPlayerCameraTargetVehicle)
int Func004722F0(void *amx, int *params)
{
    CPlayerW13 *player;
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW13((unsigned short)params[1]) &&
        (player = g_004FC438->m_8->GetPlayerW13(
             (unsigned short)params[1]))) {
        return player->m_21;
    }
    return 0xffff;
}

// 0x00472340 (PAWN native: GetPlayerCameraTargetPlayer)
int Func00472340(void *amx, int *params)
{
    CPlayerW13 *player;
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW13((unsigned short)params[1]) &&
        (player = g_004FC438->m_8->GetPlayerW13(
             (unsigned short)params[1]))) {
        return player->m_23;
    }
    return 0xffff;
}

// 0x00472390 (PAWN native: GetPlayerCameraTargetActor)
int Func00472390(void *amx, int *params)
{
    CPlayerW13 *player;
    if (g_004FC438->m_8 &&
        g_004FC438->m_8->EntryW13((unsigned short)params[1]) &&
        (player = g_004FC438->m_8->GetPlayerW13(
             (unsigned short)params[1]))) {
        return player->m_25;
    }
    return 0xffff;
}
