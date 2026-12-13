// Batch 20 round 9 worker 37: PlayerTextDraw natives
// Alignment / Color / UseBox / BoxColor / SetShadow.
// Guard is nested-positive (push esi/edi before the g-null
// je, shared return-0 tail, m_24de4[id] loaded into edi):
// if (g) { id < 1000 && m_24de4[id] { GetPlayer(params[1])
// inlined (second cmp ax,1000 / m_25d84 load), sub at
// player+0x2d4b, sub && tdid < 256 && sub->m_pp[tdid] {
// tail; return 1; } } } return 0;  tdid is an inline
// (unsigned short)params[2] cast at each use (orig keeps
// it in ax/cx and re-movzx-es per index), matching the
// sibling natives in natives_r9_w38.cpp.

#pragma pack(push, 1)
struct CTdW37 {
    unsigned char m_0_b0 : 1;
    char _pad[0x19 - 1];
    unsigned char m_19;
};
#pragma pack(pop)

struct CSubW37 {
    void *m_pp[256];
    CTdW37 *m_400[256];
    void Method004888F0(unsigned short id, unsigned char align);
    void Method00488940(unsigned short id, int color);
    void Method00488980(unsigned short id, int color);
};

// B20R10: writer struct duplicated for the two direct
// writers (UseBox same size but no push edi, SetShadow
// -4): flat && guard let VC CSE one movzx for the m_pp
// test and m_400 index and drop edi.  w34-proven
// __forceinline GetSlotState with register slot temp
// claims esi scratch, td stays in cx across
// cmp [eax+esi*4],0, setter re-movzx-es ecx,cx, edi
// allocation (m_24de4[id]) restored.  Matched
// method-call siblings keep CSubW37 untouched.
struct CSubW37W {
    void *m_pp[256];
    CTdW37 *m_400[256];
    __forceinline int GetSlotState(unsigned short id)
    {
        if (id >= 256) {
            return 0;
        }
        register void *e = m_pp[id];
        if (!e) {
            return 0;
        }
        return 1;
    }
    void SetUseBox(unsigned short id, bool v)
    {
        m_400[id]->m_0_b0 = v;
    }
    void SetShadow(unsigned short id, unsigned char v)
    {
        m_400[id]->m_19 = v;
    }
};

#pragma pack(push, 1)
struct CPlayerW37 {
    char _pad[0x2d4b];
    CSubW37 *m_2d4b;
};
#pragma pack(pop)

struct CPlayerPoolW37 {
    char _p2[0x24de4];
    void *m_24de4[1000];
    CPlayerW37 *m_25d84[1000];
    CPlayerW37 *GetPlayer(unsigned short id)
    {
        if (id >= 1000) {
            return 0;
        }
        return m_25d84[id];
    }
};

struct CNetW37 {
    char _pad[8];
    CPlayerPoolW37 *m_8;
};

extern CNetW37 *g_004FC438;

// 0x00476970 PlayerTextDrawAlignment
int Func00476970(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW37 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW37 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method004888F0(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x004769f0 PlayerTextDrawColor
int Func004769F0(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW37 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW37 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method00488940(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476a70 PlayerTextDrawUseBox
int Func00476A70(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW37 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW37W *sub = (CSubW37W *)player->m_2d4b; // B20R10
            if (sub &&
                sub->GetSlotState((unsigned short)params[2])) {
                sub->SetUseBox((unsigned short)params[2],
                               (bool)(unsigned char)params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476b00 PlayerTextDrawBoxColor
int Func00476B00(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW37 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW37 *sub = player->m_2d4b;
            if (sub && (unsigned short)params[2] < 256 &&
                sub->m_pp[(unsigned short)params[2]]) {
                sub->Method00488980(params[2], params[3]);
                return 1;
            }
        }
    }
    return 0;
}

// 0x00476b80 PlayerTextDrawSetShadow
int Func00476B80(void *amx, int *params)
{
    if (g_004FC438) {
        unsigned short id = (unsigned short)params[1];
        if (id < 1000 && g_004FC438->m_8->m_24de4[id]) {
            CPlayerW37 *player =
                g_004FC438->m_8->GetPlayer(params[1]);
            CSubW37W *sub = (CSubW37W *)player->m_2d4b; // B20R10
            if (sub &&
                sub->GetSlotState((unsigned short)params[2])) {
                sub->SetShadow((unsigned short)params[2],
                               (unsigned char)params[3]);
                return 1;
            }
        }
    }
    return 0;
}
