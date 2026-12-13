// Batch 20 round 9 worker 35: PAWN natives
// 0x00476360 TextDrawSetProportional,
// 0x004763b0 TextDrawSetSelectable,
// 0x004763f0 TextDrawSetPreviewModel,
// 0x00476430 TextDrawSetPreviewRot,
// 0x004764b0 TextDrawSetPreviewVehCol.
// Placeholder names encode addresses. Static analysis only.
// Guard shape follows matched 0x00476010 (TextDrawSetString)
// in src/smallfuncs32.cpp: pool local, id local, flat returns.

#pragma pack(push, 1)
struct CElemW35 {
    unsigned char _lo : 4;
    unsigned char m_b4 : 1; // proportional flag, bit 4 of byte 0
    unsigned char _hi : 3;
    char _pad[0x28];
    unsigned short m_29;    // preview model
    float m_2b;             // preview rot x
    float m_2f;             // preview rot y
    float m_33;             // preview rot z
    float m_37;             // preview zoom
    unsigned short m_3b;    // preview vehicle colour 1
    unsigned short m_3d;    // preview vehicle colour 2
};
#pragma pack(pop)

struct CPoolW35 {
    int m_0[0x800];         // slot state
    CElemW35 *m_2000[0x800];
    void Method00466EB0(unsigned short id, unsigned char v);
};

struct CNetW35 {
    char _pad[0x1c];
    CPoolW35 *m_1c;
};

extern CNetW35 *g_004FC438;

// 0x00476360 TextDrawSetProportional
int Func00476360(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_0[id]) {
        return 0;
    }
    pool->m_2000[id]->m_b4 = (unsigned char)params[2];
    return 1;
}

// 0x004763b0 TextDrawSetSelectable
int Func004763B0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_0[id]) {
        return 0;
    }
    pool->Method00466EB0(id, params[2]);
    return 1;
}

// 0x004763f0 TextDrawSetPreviewModel
int Func004763F0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_0[id]) {
        return 0;
    }
    pool->m_2000[id]->m_29 = params[2];
    return 1;
}

// 0x00476430 TextDrawSetPreviewRot
// Orig copies params[2..5] to stack locals (one reusing the
// params arg slot) before the pool-null branch, so the float
// locals are declared before the guard; each store reloads
// m_2000[id] (slot address CSE'd in eax).
int Func00476430(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    float x = *(float *)&params[2];
    float y = *(float *)&params[3];
    float z = *(float *)&params[4];
    float zoom = *(float *)&params[5];
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_0[id]) {
        return 0;
    }
    pool->m_2000[id]->m_2b = x;
    pool->m_2000[id]->m_2f = y;
    pool->m_2000[id]->m_33 = z;
    pool->m_2000[id]->m_37 = zoom;
    return 1;
}

// 0x004764b0 TextDrawSetPreviewVehCol
int Func004764B0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_0[id]) {
        return 0;
    }
    pool->m_2000[id]->m_3b = params[2];
    pool->m_2000[id]->m_3d = params[3];
    return 1;
}
