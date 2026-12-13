// Batch 20 round 9 worker 35: PAWN natives
// 0x00476360 TextDrawSetProportional,
// 0x004763b0 TextDrawSetSelectable,
// 0x004763f0 TextDrawSetPreviewModel,
// 0x00476430 TextDrawSetPreviewRot,
// 0x004764b0 TextDrawSetPreviewVehCol.
// Placeholder names encode addresses. Static analysis only.
// Guard shape follows matched 0x00476010 (TextDrawSetString)
// in src/smallfuncs32.cpp: pool local, flat returns.
// Round 9 fix dose: inline-cast id at each use (orig keeps id
// in ax across the slot test: push/pop esi scratch index,
// second movzx eax,ax for the element; a local id let VC
// movzx eax once, -5 bytes), bool-normalized bitfield store
// (orig test/setne/shl/xor-and-xor), params local hoisted
// above the pool test where orig pushes esi before the je
// (obj sank the push behind a jne, +3), rot floats hoisted
// above the pool load (orig frame 0xc, copies before je).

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
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_0[(unsigned short)params[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)params[1]]->m_b4 =
        (bool)(unsigned char)params[2];
    return 1;
}

// 0x004763b0 TextDrawSetSelectable
int Func004763B0(void *amx, int *params)
{
    int *p = params;
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)p[1];
    if (id >= 0x800 || !pool->m_0[id]) {
        return 0;
    }
    pool->Method00466EB0(id, p[2]);
    return 1;
}

// 0x004763f0 TextDrawSetPreviewModel
int Func004763F0(void *amx, int *params)
{
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_0[(unsigned short)params[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)params[1]]->m_29 = params[2];
    return 1;
}

// 0x00476430 TextDrawSetPreviewRot
// Orig copies params[2..5] to stack locals (one reusing the
// params arg slot) before the pool-null branch, so the float
// locals are declared before the guard; each store reloads
// m_2000[id] (slot address CSE'd in eax).
int Func00476430(void *amx, int *params)
{
    float x = *(float *)&params[2];
    float y = *(float *)&params[3];
    float z = *(float *)&params[4];
    float zoom = *(float *)&params[5];
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_0[(unsigned short)params[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)params[1]]->m_2b = x;
    pool->m_2000[(unsigned short)params[1]]->m_2f = y;
    pool->m_2000[(unsigned short)params[1]]->m_33 = z;
    pool->m_2000[(unsigned short)params[1]]->m_37 = zoom;
    return 1;
}

// 0x004764b0 TextDrawSetPreviewVehCol
int Func004764B0(void *amx, int *params)
{
    int *p = params;
    CPoolW35 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)p[1] >= 0x800 ||
        !pool->m_0[(unsigned short)p[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)p[1]]->m_3b = p[2];
    pool->m_2000[(unsigned short)p[1]]->m_3d = p[3];
    return 1;
}
