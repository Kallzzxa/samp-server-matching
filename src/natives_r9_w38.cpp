// Batch 20 round 9 worker 38: PlayerTextDraw natives
// (SetOutline / BackgroundColor / Font / SetProportional /
// SetSelectable).  Guard is nested-positive (push esi/edi
// before the g-null je, shared return-0 tail, m_24de4[id]
// loaded into edi): if (g) { id < 1000 && m_24de4[id] {
// GetPlayer(params[1]) inlined (second cmp ax,1000 /
// m_25d84 load), sub at player+0x2d4b, sub && tdid < 256 &&
// sub->m_pp[tdid] { tail; return 1; } } } return 0;

struct CTdW38 {
    unsigned char _f0 : 4;
    unsigned char m_prop : 1;   // byte 0, bit 4
    unsigned char _f1 : 3;
    char _pad[0x19];
    unsigned char m_1a;         // outline
    char _pad2[4];
    unsigned char m_1f;         // font
};

struct CSubW38 {
    void *m_pp[256];
    CTdW38 *m_400[256];
    void Method004889C0(unsigned short id, int value);
    void Method00488A00(unsigned short id, unsigned char value);
};

#pragma pack(push, 1)
struct CPlayerW38 {
    char _pad[0x2d4b];
    CSubW38 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW38 {
    char _p2[0x24de4];
    void *m_24de4[1000];
    CPlayerW38 *m_25d84[1000];
    CPlayerW38 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW38 {
    char _pad[8];
    CPlayerPoolW38 *m_8;
};

extern CNetW38 *g_004FC438;

// 0x00476c00 (PlayerTextDrawSetOutline)
int Func00476C00(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->m_400[(unsigned short)params[2]]->m_1a =
                    params[3];
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476c80 (PlayerTextDrawBackgroundColor)
int Func00476C80(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method004889C0(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476d00 (PlayerTextDrawFont)
int Func00476D00(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->m_400[(unsigned short)params[2]]->m_1f =
                    params[3];
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476d80 (PlayerTextDrawSetProportional)
int Func00476D80(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->m_400[(unsigned short)params[2]]->m_prop =
                    (bool)(unsigned char)params[3];
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476e10 (PlayerTextDrawSetSelectable)
int Func00476E10(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW38 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW38 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method00488A00(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}
