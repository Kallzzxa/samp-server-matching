// natives_r9_w36.cpp -- Batch 20 round 9 worker 36
// Global TextDraw pool (g_004FC438->m_1c) show/hide/destroy
// natives and player TextDraw letter/text size natives.
// Shapes copied from matched Func00476010 / Func00476770
// in src/smallfuncs32.cpp, structs renamed with W36 suffix.

struct CTextDrawPoolW36 {
    void *m_pp[0x800];
    // Caller view: unsigned short id (orig PUSH EAX with
    // AX=id, upper bits still the g_004FC438 pointer).
    void Method00467000(unsigned short id);
    void Method00467200(unsigned short id);
    void Method00467410(unsigned short id);
};

struct CPlayerTextDrawPoolW36 {
    void *m_pp[256];
    void Method00488890(unsigned short id, int a, int b);
    void Method004888C0(unsigned short id, int a, int b);
};

#pragma pack(push, 1)
struct CPlayerW36 {
    char _pad[0x2d4b];
    CPlayerTextDrawPoolW36 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW36 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    CPlayerW36 *m_25d84[1000];
    CPlayerW36 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW36 {
    char _pad[8];
    CPlayerPoolW36 *m_8;
    char _pad2[0x1c - 0xc];
    CTextDrawPoolW36 *m_1c;
};

extern CNetW36 *g_004FC438;

// 0x004765c0 (PAWN native: TextDrawShowForAll)
int Func004765C0(void *amx, int *params)
{
    CTextDrawPoolW36 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->Method00467000(id);
    return 1;
}

// 0x00476600 (PAWN native: TextDrawHideForAll)
int Func00476600(void *amx, int *params)
{
    CTextDrawPoolW36 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->Method00467200(id);
    return 1;
}

// 0x00476640 (PAWN native: TextDrawDestroy)
int Func00476640(void *amx, int *params)
{
    CTextDrawPoolW36 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->Method00467410(id);
    return 1;
}

// 0x00476870 (PAWN native: PlayerTextDrawLetterSize)
int Func00476870(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW36 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CPlayerTextDrawPoolW36 *sub = player->m_2d4b;
            if (sub) {
                if ((unsigned short)params[2] < 256 &&
                    sub->m_pp[(unsigned short)params[2]]) {
                    sub->Method00488890(params[2], params[3],
                                          params[4]);
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x004768f0 (PAWN native: PlayerTextDrawTextSize)
int Func004768F0(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW36 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CPlayerTextDrawPoolW36 *sub = player->m_2d4b;
            if (sub) {
                if ((unsigned short)params[2] < 256 &&
                    sub->m_pp[(unsigned short)params[2]]) {
                    sub->Method004888C0(params[2], params[3],
                                          params[4]);
                    return 1;
                }
            }
        }
    }
    return 0;
}
