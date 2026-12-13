// Variant sweep family B (expression/type/cast permutations)
// for 0x00484eb0 ?Wrap@CUnk00484EB0@@QAEXPADE@Z
// (src/smallfuncs41.cpp, orig 359B = obj 359B). Standalone
// TU, VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc. Diff is a
// pure callee-saved rotation, same size/insns: orig
// self=ebp (push ebp/mov ebp,ecx at 0x1c), pool=ebx,
// pp=edi (push edi late at 0x9a, lea edi,[ebx+0x24de4]);
// current self=edi early, pool=ebp, pp=ebx. i=esi and
// ra=bl agree. Family B keeps declaration order/register
// keywords and permutes only expression form, local types
// and casts around self/pool/pp/ra/i to re-steer the
// allocator. V0 = verbatim current source (comments
// stripped, helper/type scaffolding reduced to the fields
// and callees this function touches, offsets preserved).
#if defined(_MSC_VER)
#define VAR_FORCEINLINE __forceinline
#else
#define VAR_FORCEINLINE inline
#endif

struct CBitD41 {
    char _pad[0x114];
    CBitD41();
    ~CBitD41();
    void Write(char *data, int bits, int flag);      // 0x44df40
    void Wrap44DFF0(char *data, int len);            // 0x44dff0
};
static VAR_FORCEINLINE void Write8D41(CBitD41 *bs, unsigned char v)
{
    bs->Write((char *)&v, 8, 1);
}
static VAR_FORCEINLINE void Write16UD41(CBitD41 *bs, unsigned short v)
{
    bs->Write((char *)&v, 16, 1);
}

#pragma pack(push, 1)
struct CPoolD41 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    float Method465D60(unsigned short a, unsigned short b);
};
struct CNetD41 {
    char _pad0[8];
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
struct CUnk00484EB0 {
    char _pad[0x2d53];
    unsigned short m_2d53;
    void Wrap(char *str, unsigned char a);
};
#pragma pack(pop)

extern CNetD41 *g_004FC438_D41;
extern char g_004BE8E0_D41[];

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: verbatim current source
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

#elif VARIANT==1
// V1: pp via array decay, *pp != 0 test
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
        void **pp = pool->m_24de4;
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp != 0 &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

#elif VARIANT==2
// V2: pp via char* cast + byte offset 0x24de4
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
        void **pp = (void **)((char *)pool + 0x24de4);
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

#elif VARIANT==3
// V3: guard deref as pp[0], pp via &pool->m_24de4[0] kept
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
                (unsigned short)i < 1000 && pp[0] &&
                pool->Method465D60(self->m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

#elif VARIANT==4
// V4: self field via (*self). everywhere
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, (*self).m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != (*self).m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                pool->Method465D60((*self).m_2d53, i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, (*self).m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

#elif VARIANT==5
// V5: explicit unsigned short casts on i bound/method arg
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
            if ((unsigned short)i != (unsigned short)self->m_2d53 &&
                (unsigned short)i < (unsigned short)1000 && *pp &&
                pool->Method465D60(self->m_2d53, (unsigned short)i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

#elif VARIANT==6
// V6: dist cast (float) at init and compare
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
        float dist = (float)g_004FC438_D41->m_6e;
        void **pp = &pool->m_24de4[0];
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != self->m_2d53 &&
                (unsigned short)i < 1000 && *pp &&
                (float)pool->Method465D60(self->m_2d53, i) <= (float)dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, self->m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

#elif VARIANT==7
// V7: ra as int (Write8 cast back to unsigned char)
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    int ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, (unsigned char)ra);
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

#elif VARIANT==8
// V8: ra as unsigned int
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned int ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, self->m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, (unsigned char)ra);
    bs.Wrap44DFF0(str, (int)ra);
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

#elif VARIANT==9
// V9: pp as char** (cast at init, *pp test)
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
        char **pp = (char **)&pool->m_24de4[0];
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

#elif VARIANT==10
// V10: pool/m_6c/dist via char* cast offsets off the global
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
    if (*(unsigned char *)((char *)g_004FC438_D41 + 0x6c)) {
        register CPoolD41 *pool = *(CPoolD41 **)((char *)g_004FC438_D41 + 8);
        float dist = *(float *)((char *)g_004FC438_D41 + 0x6e);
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

#elif VARIANT==11
// V11: combined decay pp + pp[0] + (*self) + ushort casts
void CUnk00484EB0::Wrap(char *str, unsigned char a)
{
    unsigned char ra;
    register CUnk00484EB0 *self = this;
    register unsigned short i;
    CBitD41 bs;
    Write16UD41(&bs, (*self).m_2d53);
    i = 0;
    ra = a;
    Write8D41(&bs, ra);
    bs.Wrap44DFF0(str, ra);
    if (g_004FC438_D41->m_6c) {
        register CPoolD41 *pool = g_004FC438_D41->m_8;
        float dist = g_004FC438_D41->m_6e;
        void **pp = pool->m_24de4;
        for (; i != 1000; i++, pp++) {
            if ((unsigned short)i != (unsigned short)(*self).m_2d53 &&
                (unsigned short)i < (unsigned short)1000 && pp[0] != 0 &&
                pool->Method465D60((*self).m_2d53, (unsigned short)i) <= dist)
                g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, i, 3);
        }
        g_004FC438_D41->Wrap493C10(g_004BE8E0_D41, &bs, (*self).m_2d53, 3);
    } else {
        g_004FC438_D41->Wrap493960(g_004BE8E0_D41, &bs, 0xffff, 3);
    }
}

#endif
