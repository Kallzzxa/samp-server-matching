// Variant sweep for 0x00487550 (batch 20 round 7, family A:
// statement-order / temp-placement permutations).
// Standalone TU; compile with VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc
// and -DVARIANT=n (n=0..11). VARIANT 0 is the current
// src/smallfuncs42.cpp body verbatim (comments stripped);
// 1..11 are semantically identical reorderings aimed at the
// two same-insns-reordered clusters vs the original:
//  (a) float block: orig spills b4 after the masked byte load
//      and loads ecx=this before the first fild, with
//      and/push between the second fild and fstp m_2d0d;
//  (b) tail regalloc: orig ax=s8, dx=s6, cl=kb/k, eax=flags;
//      current dx=s8, al=kb/k, ecx=flags, s6 load sunk late.
// Never run any .exe; CI byte-compare is the only judge.
#ifndef NULL
#define NULL 0
#endif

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


#if VARIANT == 0
// V0: verbatim current body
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

#elif VARIANT == 1
// V1: separate loads+stores; kb/flags decl moved to tail, s8/s6 ushort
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
        {
            register int masked;
            register int b4;
            register int b5;
            b4 = m_pass.m_4;
            b5 = m_pass.m_5;
            masked = (unsigned char)m_pass.m_3;
            m_2d09 = (float)b4;
            m_2d0d = (float)b5;
            Set422_00484290(masked & ~0xc0);
        }
        register unsigned char kb;
        register int flags;
        register unsigned short s8;
        register unsigned short s6;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = s8;
        flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = s6;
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

#elif VARIANT == 2
// V2: self alias cached at float block, self-> stores/Set; flags decl before kb, s8 decl before s6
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
        register int flags;
        register unsigned char kb;
        {
            register CUnk00487550 *self = this;
            register int masked;
            register int b4;
            register int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            self->m_2d09 = (float)b4;
            self->Set422_00484290((self->m_2d0d = (float)b5,
                                   masked & ~0xc0));
        }
        register int s8;
        register int s6;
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

#elif VARIANT == 3
// V3: masked load between float stores; flags cached right after s8/s6 loads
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
            b4 = m_pass.m_4;
            b5 = m_pass.m_5;
            m_2d09 = (float)b4;
            masked = (unsigned char)m_pass.m_3;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        flags = m_pass.m_a;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = (unsigned short)s8;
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

#elif VARIANT == 4
// V4: masked arg temp computed before float stores; kb/k computed before m_2d55 store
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
            register int arg = masked & ~0xc0;
            m_2d09 = (float)b4;
            m_2d0d = (float)b5;
            Set422_00484290((unsigned char)arg);
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        kb = m_pass.m_3;
        unsigned char k = (unsigned char)(kb >> 6);
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        m_2d33 = (unsigned short)s8;
        flags = m_pass.m_a;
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

#elif VARIANT == 5
// V5: direct member float conversions, masked local only; src byte cached with s8/s6, m_3021 store before m_2d55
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
            register int masked = (unsigned char)m_pass.m_3;
            m_2d09 = (float)m_pass.m_4;
            Set422_00484290((m_2d0d = (float)m_pass.m_5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        register unsigned char srcb = srcv->m_2;
        unsigned char k;
        m_3021 = srcb & 0x3f;
        m_2d55 = 3;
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

#elif VARIANT == 6
// V6: float temps fa/fb both computed before stores; m_2d33 store right after s8/s6 loads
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
            float fa = (float)b4;
            float fb = (float)b5;
            m_2d09 = fa;
            Set422_00484290((m_2d0d = fb, masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        m_2d33 = (unsigned short)s8;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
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

#elif VARIANT == 7
// V7: load order masked/b4/b5; kb/flags/s6/s8/k all declared before float block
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
        register int s6;
        register int s8;
        unsigned char k;
        {
            register int masked;
            register int b4;
            register int b5;
            masked = (unsigned char)m_pass.m_3;
            b4 = m_pass.m_4;
            b5 = m_pass.m_5;
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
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

#elif VARIANT == 8
// V8: whole float block one comma expression; kb/k as int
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
        register int flags;
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3,
             m_2d09 = (float)b4, m_2d0d = (float)b5,
             Set422_00484290(masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        int k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = (unsigned short)s8;
        flags = m_pass.m_a;
        k = kb >> 6;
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

#elif VARIANT == 9
// V9: load order b5/b4/masked; flags loaded before m_2d55, m_2d31 store before m_2d33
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
            b5 = m_pass.m_5;
            b4 = m_pass.m_4;
            masked = (unsigned char)m_pass.m_3;
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        flags = m_pass.m_a;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d31 = (unsigned short)s6;
        k = (unsigned char)(kb >> 6);
        m_2d33 = (unsigned short)s8;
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

#elif VARIANT == 10
// V10: decl order b5/masked/b4, comma loads orig order; flags decl+load before s8/s6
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
        {
            register int b5;
            register int masked;
            register int b4;
            (b4 = m_pass.m_4, b5 = m_pass.m_5,
             masked = (unsigned char)m_pass.m_3);
            m_2d09 = (float)b4;
            Set422_00484290((m_2d0d = (float)b5,
                             masked & ~0xc0));
        }
        register int flags = m_pass.m_a;
        register int s6;
        register int s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        m_2d55 = 3;
        m_3021 = srcv->m_2 & 0x3f;
        kb = m_pass.m_3;
        m_2d33 = (unsigned short)s8;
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

#elif VARIANT == 11
// V11: self alias cached at entry, used in float block; s6/s8 ushort decl s6 first, k decl before kb, store swap
void CUnk00487550::Wrap422(CPass422 *src)
{
    register CPass422 *srcv = src;
    register CPool422 *pool = g422_004FC438->m_c;
    register CUnk00487550 *self = this;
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
        {
            register int masked;
            register int b4;
            register int b5;
            (b4 = self->m_pass.m_4, b5 = self->m_pass.m_5,
             masked = (unsigned char)self->m_pass.m_3);
            self->m_2d09 = (float)b4;
            self->Set422_00484290((self->m_2d0d = (float)b5,
                                   masked & ~0xc0));
        }
        register unsigned short s6;
        register unsigned short s8;
        s8 = m_pass.m_8;
        s6 = m_pass.m_6;
        unsigned char k;
        register unsigned char kb;
        register int flags;
        m_3021 = srcv->m_2 & 0x3f;
        m_2d55 = 3;
        kb = m_pass.m_3;
        m_2d33 = s8;
        flags = m_pass.m_a;
        k = (unsigned char)(kb >> 6);
        m_2d31 = s6;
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

#endif
