// Variant sweep family A (statement order / temp placement)
// for 0x00484eb0 ?Wrap@CUnk00484EB0@@QAEXPADE@Z.
// Orig 359B = obj 359B, pure register rotation: orig
// self=EBP (push ebp/mov ebp,ecx at +0x1c), pool=EBX
// (mov ebx,[ecx+8]), pp=EDI (push edi late at +0x9a,
// lea edi,[ebx+0x24de4]); current self=EDI, pool=EBP
// (push ebp late), pp=EBX. i=ESI and ra=BL/EBX (dies
// before pool is born) already agree. Variants permute
// claimant birth order (self/i/ra/pp/pool/dist/bs) and
// branch/loop statement order to rotate the colouring.
// Decls copied minimally from src/smallfuncs41.cpp part D
// (exact offsets); helpers/globals are extern only.
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc.
// VARIANT=0 is the current smallfuncs41.cpp Wrap verbatim
// (body only).
#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CBitD41 {
    char _pad[0x114];
    CBitD41();
    ~CBitD41();
    void Write(char *data, int bits, int flag);      // 0x44df40
    void Wrap44DFF0(char *data, int len);            // 0x44dff0
};

static __forceinline void Write8D41(CBitD41 *bs, unsigned char v)
{
    bs->Write((char *)&v, 8, 1);
}
static __forceinline void Write16UD41(CBitD41 *bs, unsigned short v)
{
    bs->Write((char *)&v, 16, 1);
}

#pragma pack(push, 1)
struct CPlayerD41 {
    char _pad0[0x2d53];
    unsigned short m_2d53;
};

struct CPoolD41 {
    char _pad1[0x24de4];
    void *m_24de4[1000];
    float Method465D60(unsigned short a, unsigned short b);
};

struct CNetD41 {
    void *m_0;
    void *m_4;
    CPoolD41 *m_8;
    char _pad1[0x6c - 0xc];
    unsigned char m_6c;
    char _pad2[1];
    float m_6e;
    void Wrap493C10(const char *str, void *bs, unsigned short id,
                    unsigned char a);
    void Wrap493960(const char *str, void *bs, unsigned short id,
                    unsigned char a);
};
#pragma pack(pop)

extern CNetD41 *g_004FC438_D41;
extern char g_004BE8E0_D41[];

struct CUnk00484EB0 : CPlayerD41 {
    void Wrap(char *str, unsigned char a);
};

#if VARIANT == 0
// Current source verbatim.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 1
// i claimant declared before self (ra, i, self order);
// assignments unchanged.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register unsigned short i;
    register CUnk00484EB0 *self = this;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 2
// pp register claimant declared at function top, before
// ra/self/i; assigned inside the m_6c block as before.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    register void **pp;
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 3
// pool+pp register claimants both declared at function
// top before ra/self/i; assigned inside the block.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    register CPoolD41 *pool;
    register void **pp;
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 4
// Self alias born late: first Write16 reads this->m_2d53,
// self claimant created after it (before i=0/ra load).
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, m_2d53);
    register CUnk00484EB0 *self = this;
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 5
// Self alias born inside the m_6c block, just before
// pool; everything before the branch reads this->.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CUnk00484EB0 *self = this;
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 6
// bs constructed first, before ra/self/i claimants.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    CBitD41 bs;
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 7
// ra load and i zero both moved before the first Write16
// (ra first, then i), so both claimants are live across
// the bs writes from the start.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra = a;
    register CUnk00484EB0 *self = this;
    register unsigned short i = 0;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 8
// Block order dist, pool, pp (dist load before pool
// claimant is born).
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        float dist = g_004FC438_D41->m_6e;
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 9
// Block order pool, pp, dist (pp claimant born before
// the dist temp).
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        void **pp = &pool->m_24de4[0];
        float dist = g_004FC438_D41->m_6e;
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#elif VARIANT == 10
// Inverted branch: else arm (Wrap493960) first under
// if (!m_6c), loop arm second.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (!g_004FC438_D41->m_6c) {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    } else {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    }
}
#elif VARIANT == 11
// While-loop form: increments as last statements of the
// loop body instead of the for increment clause.
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        while (i != 1000) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
            i++;
            pp++;
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}
#endif
