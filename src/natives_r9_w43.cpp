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
    if (!g_004FC438->m_8) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 1000 || !g_004FC438->m_8->m_24de4[id]) {
        return 0;
    }
    CPlayerW43 *player = g_004FC438->m_8->GetPlayer(params[1]);
    if (player) {
        if ((unsigned short)params[2] >= 0x400 ||
            !player->m_2d4f->m_8400[(unsigned short)params[2]]) {
            return 0;
        }
        player->m_2d4f->Method00487F60(
            (unsigned short)params[2]);
        return 1;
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
    if (g_004FC438 && g_004FC438->m_8 &&
        (unsigned short)params[1] < 1000 &&
        g_004FC438->m_8->m_24de4[(unsigned short)params[1]] &&
        g_004FC438->m_8->m_2de6c[(unsigned short)params[1]]) {
        return 1;
    }
    return 0;
}
