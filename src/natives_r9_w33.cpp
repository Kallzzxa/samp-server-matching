// Decompiled samp-server functions, batch 20 round 9 worker 33:
// 0x004760d0-0x004761d0 (PAWN natives: global TextDraw
// letter size / text size / alignment / color / use box).
// Placeholder names encode addresses; owning modules not
// identified yet. Never run the original binary; static only.

struct CElemW33 {
    bool m_useBox : 1;
};

struct CTextDrawPoolW33 {
    void *m_pp[0x800];
    CElemW33 *m_2000[0x800];
    void Method00466D40(unsigned short id, int a, int b);
    void Method00466D70(unsigned short id, int a, int b);
    void Method00466DA0(unsigned short id, unsigned char mode);
    void Method00466DF0(unsigned short id, int color);
    void SetUseBox(unsigned short id, bool v)
    {
        m_2000[id]->m_useBox = v;
    }
};

struct CNetW33 {
    char _pad[0x1c];
    CTextDrawPoolW33 *m_1c;
};

extern CNetW33 *g_004FC438;

// 0x004760d0 (PAWN native: TextDrawLetterSize)
int Func004760D0(void *amx, int *params)
{
    CTextDrawPoolW33 *pool = g_004FC438->m_1c;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->Method00466D40(id, params[2], params[3]);
            return 1;
        }
    }
    return 0;
}

// 0x00476110 (PAWN native: TextDrawTextSize)
int Func00476110(void *amx, int *params)
{
    CTextDrawPoolW33 *pool = g_004FC438->m_1c;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->Method00466D70(id, params[2], params[3]);
            return 1;
        }
    }
    return 0;
}

// 0x00476150 (PAWN native: TextDrawAlignment)
int Func00476150(void *amx, int *params)
{
    CTextDrawPoolW33 *pool = g_004FC438->m_1c;
    if (pool) {
        unsigned short id = (unsigned short)params[1];
        if (id < 0x800 && pool->m_pp[id]) {
            pool->Method00466DA0(id, (unsigned char)params[2]);
            return 1;
        }
    }
    return 0;
}

// 0x00476190 (PAWN native: TextDrawColor)
int Func00476190(void *amx, int *params)
{
    CTextDrawPoolW33 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    unsigned short id = (unsigned short)params[1];
    if (id >= 0x800 || !pool->m_pp[id]) {
        return 0;
    }
    pool->Method00466DF0(id, params[2]);
    return 1;
}

// 0x004761d0 (PAWN native: TextDrawUseBox)
// Fix dose: keep the inline pool setter (this=ecx pins
// pool ecx / params edx; plain inline-cast field write
// got size 75 but rotated registers) but drop the local
// id (CI 49081239590: obj 70 vs orig 75). A local let VC
// CSE one movzx for the slot test and the element index,
// deleting orig's push/pop esi scratch + second
// movzx eax,ax (= 5 bytes, the w35 SetProportional
// lesson). Inline (unsigned short)params[1] at the guard
// and as the setter arg keeps id in ax across the slot
// test, so the scratch push/pop and re-movzx survive;
// cl = byte params[2], setne-normalized after the
// element load, via (bool)(unsigned char).
int Func004761D0(void *amx, int *params)
{
    CTextDrawPoolW33 *pool = g_004FC438->m_1c;
    if (!pool) {
        return 0;
    }
    if ((unsigned short)params[1] >= 0x800 ||
        !pool->m_pp[(unsigned short)params[1]]) {
        return 0;
    }
    pool->SetUseBox((unsigned short)params[1],
                    (bool)(unsigned char)params[2]);
    return 1;
}
