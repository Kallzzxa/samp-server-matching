// Variant sweep family B (expression-form permutations) for
// 0x00487550 ?Wrap422@CUnk00487550@@QAEXPAUCPass422@@@Z
// (src/smallfuncs42.cpp, same-insns-reordered, orig 332B =
// obj 332B). Standalone TU, VC7.1 C++03, flags
// /O2 /Ob2 /GF /Gy /MT /EHsc (no extra flags). Diff clusters:
// b4 spill + mov ecx,esi order and fstp m_2d0d position in the
// float block; tail register rotation (orig ax=m_8, dx=m_6,
// cl=kb, eax=flags vs obj dx=m_8, al=kb, ecx=flags, dx=m_6).
// VARIANT 0 = verbatim current source, comments stripped.
#include <string.h>

#pragma pack(push, 1)
struct CPass422 {
    unsigned short m_0;
    unsigned char m_2;
    unsigned char m_3;
    unsigned char m_4;
    unsigned char m_5;
    unsigned short m_6;
    unsigned short m_8;
    unsigned short m_a;
    char _pad[0x18 - 0xc];
};
#pragma pack(pop)

struct CObj422 {
    float m_0;
    float m_4;
    float m_8;
    char _pad[0x4c - 0xc];
    float m_4c;
    float m_50;
    float m_54;
    void SetAll422_00489AE0();
};
struct CPool422 {
    char _pad[0x2014];
    void *m_2014[2000];
    CObj422 *m_3f54[1];  // at 0x3f54
};
struct CNet422 {
    char _pad[0xc];
    CPool422 *m_c;
};
extern CNet422 *g422_004FC438;

#pragma pack(push, 1)
struct CUnk00487550 {
    char _pad[0x66];
    CPass422 m_pass;
    char _pad2[0x2d09 - 0x7e];
    float m_2d09;
    float m_2d0d;
    char _pad3[0x2d31 - 0x2d11];
    unsigned short m_2d31;
    unsigned short m_2d33;
    int m_2d35;
    char _pad4[0x2d55 - 0x2d39];
    int m_2d55;
    char _pad5[0x3021 - 0x2d59];
    unsigned char m_3021;
    unsigned short m_3022;
    void SetPos422_00486620(float x, float y, float z, int a);
    void Set422_00484290(unsigned char a);
    void Wrap422_00484080();
    void Wrap422_00483630(unsigned char a);
    void Wrap422(CPass422 *src);
};
#pragma pack(pop)


#if VARIANT==0
// V0: verbatim current source (comments stripped)
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = (unsigned short)s8;
        flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==1
// V1: reference temp pass=m_pass, all tail/float reads via pass.
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        CPass422 &pass = m_pass;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = pass.m_4, b5 = pass.m_5,
             masked = (unsigned char)pass.m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = pass.m_8;
        s6 = pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = pass.m_3;
        m_2d33 = (unsigned short)s8;
        flags = pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==2
// V2: register pointer temp pass=&m_pass, pass-> reads, (*srcv)./(*obj). forms
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620((*obj).m_0, (*obj).m_4, (*obj).m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        register CPass422 *pass = &m_pass;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = pass->m_4, b5 = pass->m_5,
             masked = (unsigned char)pass->m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = pass->m_8;
        s6 = pass->m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = (*srcv).m_2 & 0x3f;
        kb = pass->m_3;
        m_2d33 = (unsigned short)s8;
        flags = pass->m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==3
// V3: explicit casts: (int)(unsigned char/short) loads, (int)m_3022 indices, narrowing stores
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = (unsigned short)srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[(int)m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[(int)m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = (int)(unsigned char)m_pass.m_4,
             b5 = (int)(unsigned char)m_pass.m_5,
             masked = (int)(unsigned char)m_pass.m_3);
            m_2d09 = (float)(int)b4;
            Set422_00484290((m_2d0d = (float)(int)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = (int)(unsigned short)m_pass.m_8;
        s6 = (int)(unsigned short)m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = (unsigned char)(srcv->m_2 & 0x3f);
        kb = (unsigned char)m_pass.m_3;
        m_2d33 = (unsigned short)s8;
        flags = (int)(unsigned short)m_pass.m_a;
        k = (unsigned char)((int)kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==4
// V4: comma-sequenced tail: load group and store group each one comma expression
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        unsigned char k;
        (s8 = m_pass.m_8, s6 = m_pass.m_6, kb = m_pass.m_3,
         m_2d55 = 3, m_3021 = srcv->m_2 & 0x3f);
        (m_2d33 = (unsigned short)s8, flags = m_pass.m_a,
         k = (unsigned char)(kb >> 6),
         m_2d31 = (unsigned short)s6, m_2d35 = flags);
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==5
// V5: temp types: kb int, flags/masked/b4/b5 unsigned int, s6/s8 unsigned short, k unsigned int
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register int kb;
        register unsigned int flags;
        {
            register unsigned int masked;
            register unsigned int b4;
            register unsigned int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register unsigned short s6;
        register unsigned short s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned int k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = s8;
        flags = m_pass.m_a;
        k = (unsigned int)(kb >> 6);
        m_2d31 = s6;
        m_2d35 = (int)flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = (int)flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==6
// V6: ternary flags|= chain + if(k) shared store, no goto
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = (unsigned short)s8;
        flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        flags |= (k == 1) ? 0x10000 :
                 (k == 2) ? 0x20000 :
                 (k == 3) ? 0x40000 : 0;
        if (k != 0)
            m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==7
// V7: explicit this-> on every member access and method call
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    this->m_3022 = srcv->m_0;
    register void *exists;
    if (pool && this->m_3022 < 2000 &&
        (exists = pool->m_2014[this->m_3022]) != NULL) {
        this->m_pass = *srcv;
        if (this->m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[this->m_3022]) != NULL) {
                this->SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = this->m_pass.m_4, b5 = this->m_pass.m_5,
             masked = (unsigned char)this->m_pass.m_3);
            this->m_2d09 = (float)b4;
            this->Set422_00484290((this->m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = this->m_pass.m_8;
        s6 = this->m_pass.m_6;
        unsigned char k;
        this->m_2d55 = 3;
        this->m_3021 = srcv->m_2 & 0x3f;
        kb = this->m_pass.m_3;
        this->m_2d33 = (unsigned short)s8;
        flags = this->m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        this->m_2d31 = (unsigned short)s6;
        this->m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        this->m_2d35 = flags;
    tail:;
        this->Wrap422_00484080();
        this->Wrap422_00483630(3);
    }
}

#elif VARIANT==8
// V8: offset access: ((unsigned char/short *)&m_pass)[n] and ((unsigned char *)srcv)[2]
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = ((unsigned short *)srcv)[0];
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = ((unsigned char *)&m_pass)[4],
             b5 = ((unsigned char *)&m_pass)[5],
             masked = ((unsigned char *)&m_pass)[3]);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = ((unsigned short *)&m_pass)[4];
        s6 = ((unsigned short *)&m_pass)[3];
        unsigned char k;
        m_2d55 = 3;
        m_3021 = ((unsigned char *)srcv)[2] & 0x3f;
        kb = ((unsigned char *)&m_pass)[3];
        m_2d33 = (unsigned short)s8;
        flags = ((unsigned short *)&m_pass)[5];
        k = (unsigned char)(kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==9
// V9: reference temps r33/r31/r35/r21/f09/f0d for destination members
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        unsigned short &r33 = m_2d33;
        unsigned short &r31 = m_2d31;
        int &r35 = m_2d35;
        unsigned char &r21 = m_3021;
        float &f09 = m_2d09;
        float &f0d = m_2d0d;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            f09 = (float)b4;
            Set422_00484290((f0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        r21 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        r33 = (unsigned short)s8;
        flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        r31 = (unsigned short)s6;
        r35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        r35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==10
// V10: float block comma: loads masked/b5/b4, both fstp stores inside Set arg comma
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (masked = (unsigned char)m_pass.m_3,
             b5 = m_pass.m_5, b4 = m_pass.m_4);
            Set422_00484290((m_2d09 = (float)b4,
                             m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = (unsigned short)s8;
        flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = (unsigned short)s6;
        m_2d35 = flags;
        if (k == 1)
            flags |= 0x10000;
        else if (k == 2)
            flags |= 0x20000;
        else if (k == 3)
            flags |= 0x40000;
        else
            goto tail;
        m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#elif VARIANT==11
// V11: combo: pass pointer + widening casts + comma store group + ternary flags
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    m_3022 = srcv->m_0;
    register void *exists;
    if (pool && m_3022 < 2000 &&
        (exists = pool->m_2014[m_3022]) != NULL) {
        m_pass = *srcv;
        if (m_3022 < 2000) {
            CObj422 *obj;
            if ((obj = pool->m_3f54[m_3022]) != NULL) {
                SetPos422_00486620(obj->m_0, obj->m_4, obj->m_8, 0);
                obj->SetAll422_00489AE0();
            }
        }
        register unsigned char kb;
        register int flags;
        register CPass422 *pass = &m_pass;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = pass->m_4, b5 = pass->m_5,
             masked = (unsigned char)pass->m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = (int)(unsigned short)pass->m_8;
        s6 = (int)(unsigned short)pass->m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = (unsigned char)pass->m_3;
        (m_2d33 = (unsigned short)s8,
         flags = (int)(unsigned short)pass->m_a,
         k = (unsigned char)((int)kb >> 6),
         m_2d31 = (unsigned short)s6, m_2d35 = flags);
        flags |= (k == 1) ? 0x10000 :
                 (k == 2) ? 0x20000 :
                 (k == 3) ? 0x40000 : 0;
        if (k != 0)
            m_2d35 = flags;
    tail:;
        Wrap422_00484080();
        Wrap422_00483630(3);
    }
}

#endif
