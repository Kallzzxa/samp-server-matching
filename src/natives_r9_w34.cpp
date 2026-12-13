// Batch 20 round 9 worker 34: global TextDraw natives
// (box color / shadow / outline / background color / font).
// All five share the guard shape of the matched
// Func00476010 (TextDrawSetString): pool = g_004FC438->m_1c
// null-checked first, then (unsigned short)params[1] < 0x800
// and slot m_pp[id] non-null; orig keeps id in ax (eax upper
// bits still hold g_004FC438) across the slot test, using a
// push/pop esi scratch for the movzx index, and pushes eax
// as the unsigned short id argument of the color setters
// (callees 0x00466e30 / 0x00466e70 movzx the word arg).
// Fix round 2: the three direct field writers inline-cast
// (unsigned short)params[1] at each use instead of a local
// id -- a local let VC7.1 movzx eax once and CSE the guard
// and element indices (obj 57 vs orig 62, -5); inline casts
// keep id in ax across the slot test (push/pop esi scratch,
// second movzx eax,ax for m_2000), as in w35's writers. The
// matched color setters keep the local id (push eax arg).

#pragma pack(push, 1)
struct CElemW34 {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    int m_d;
    int m_11;
    int m_15;
    unsigned char m_19;
    unsigned char m_1a;
    int m_1b;
    unsigned char m_1f;
    unsigned char m_20;
    int m_21;
    int m_25;
    unsigned short m_29;
    int m_2b;
    int m_2f;
    int m_33;
    int m_37;
    short m_3b;
    short m_3d;
};
#pragma pack(pop)

struct CPoolW34 {
    void *m_pp[0x800];
    CElemW34 *m_2000[0x800];
    void Method00466E30(unsigned short id, unsigned int value);
    void Method00466E70(unsigned short id, unsigned int value);
};

struct CNetW34 {
    char _pad[0x1c];
    CPoolW34 *m_1c;
};

extern CNetW34 *g_004FC438;

// 0x00476220 (PAWN native: TextDrawBoxColor)
int Func00476220(void *amx, int *params)
{
    CPoolW34 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->Method00466E30(id, params[2]);
    return 1;
}

// 0x00476260 (PAWN native: TextDrawSetShadow)
int Func00476260(void *amx, int *params)
{
    CPoolW34 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)params[1]]->m_19 =
        (unsigned char)params[2];
    return 1;
}

// 0x004762a0 (PAWN native: TextDrawSetOutline)
int Func004762a0(void *amx, int *params)
{
    CPoolW34 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)params[1]]->m_1a =
        (unsigned char)params[2];
    return 1;
}

// 0x004762e0 (PAWN native: TextDrawBackgroundColor)
int Func004762e0(void *amx, int *params)
{
    CPoolW34 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->Method00466E70(id, params[2]);
    return 1;
}

// 0x00476320 (PAWN native: TextDrawFont)
int Func00476320(void *amx, int *params)
{
    CPoolW34 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->m_2000[(unsigned short)params[1]]->m_1f =
        (unsigned char)params[2];
    return 1;
}
