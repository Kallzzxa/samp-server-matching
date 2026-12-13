// Variant sweep family B (expression-form permutations) for
// 0x00487730 ?Wrap@CUnk00487730@@QAEXXZ, batch 20 round 7.
// Orig 166B = obj 166B, same-insns-reordered: orig loads
// z/x/y into ECX/EDX/EAX, z pair, push 0/mov ecx,esi, x/y
// dest-grouped, m_3022/m_2cf9, call 00484290, push 8, call
// 00483630 (no ecx reload).  Current obj colors z=EAX,
// y=EDI and hoists the 00484290 call + push 8 ahead of the
// x/y pairs.  VARIANT=0 is verbatim current source
// (src/smallfuncs22.cpp); 1..11 permute expression forms
// only (member access, casts, comma sequencing, temp
// types, reference temps, ternary vs if).  The same-TU
// noinline Method00484290 body is kept in every variant:
// orig has no mov ecx,this before the 00483630 call, so
// VC7.1 must know 00484290 preserves ECX.
#ifndef _MSC_VER
#define __forceinline inline
#define __declspec(x)
#endif

struct CNet00487730B {
    void *m_0;
    void *m_4;
    void *m_8;
};

extern CNet00487730B *g_p004FC438;

struct CPool00487730 {
    void Method00465EA0(unsigned short id);
};

#pragma pack(push, 1)
struct CVec00487730 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk00487730 {
    char _pad[0x84];
    CVec00487730 m_84;
    char _pad2[0x2cf9 - 0x90];
    int m_2cf9;
    CVec00487730 m_2cfd;
    char _pad3[0x2d53 - 0x2d09];
    unsigned short m_2d53;
    char _pad4[0x2f61 - 0x2d55];
    int m_2f61[10];
    char _pad5[0x2ff3 - (0x2f61 + 40)];
    CVec00487730 m_2ff3;
    char _pad6[0x301b - 0x2fff];
    int m_301b;
    char _pad7[0x3022 - 0x301f];
    unsigned short m_3022;
    void Method00486270(int i);
    void Method00484290(int a);
    void Method00483630(unsigned char a);
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
#if VARIANT == 1
        this->m_84.m_8 = z;
        this->m_2cfd.m_8 = z;
        this->Method00484290(0);
        this->m_84.m_0 = x;
        this->m_2cfd.m_0 = x;
        this->m_84.m_4 = y;
        this->m_2cfd.m_4 = y;
#elif VARIANT == 2
        (*this).m_84.m_8 = z;
        (*this).m_2cfd.m_8 = z;
        (*this).Method00484290(0);
        (*this).m_84.m_0 = x;
        (*this).m_2cfd.m_0 = x;
        (*this).m_84.m_4 = y;
        (*this).m_2cfd.m_4 = y;
#elif VARIANT == 5
        m_84.m_8 = (int)z;
        m_2cfd.m_8 = (int)z;
        Method00484290((int)0);
        m_84.m_0 = (int)x;
        m_2cfd.m_0 = (int)x;
        m_84.m_4 = (int)y;
        m_2cfd.m_4 = (int)y;
#elif VARIANT == 6
        (m_84.m_8 = z, m_2cfd.m_8 = z);
        Method00484290(0);
        (m_84.m_0 = x, m_2cfd.m_0 = x,
         m_84.m_4 = y, m_2cfd.m_4 = y);
#elif VARIANT == 10
        int &rz84 = m_84.m_8;
        int &rz2c = m_2cfd.m_8;
        rz84 = z;
        rz2c = z;
        Method00484290(0);
        int &rx84 = m_84.m_0;
        int &rx2c = m_2cfd.m_0;
        int &ry84 = m_84.m_4;
        int &ry2c = m_2cfd.m_4;
        rx84 = x;
        rx2c = x;
        ry84 = y;
        ry2c = y;
#else
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
#endif
    }
    void Wrap();
};
#pragma pack(pop)

// Same-TU body (noinline), verbatim in all variants.
__declspec(noinline) void CUnk00487730::Method00484290(int a)
{
    m_2cf9 = a;
}

#if VARIANT == 0
// Verbatim current source.
void CUnk00487730::Wrap()
{
    if (m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if (*slot) {
                Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0,
                     m_2ff3.m_8);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 1
// Explicit this-> member access everywhere.
void CUnk00487730::Wrap()
{
    if (this->m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)
            ->Method00465EA0(this->m_2d53);
        int i = 0;
        int *slot = this->m_2f61;
        do {
            if (*slot) {
                this->Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        this->Copy00487730(this->m_2ff3.m_4, this->m_2ff3.m_0,
                           this->m_2ff3.m_8);
        this->m_3022 = 0;
        this->m_2cf9 = 1;
        this->Method00483630(8);
    }
}
#elif VARIANT == 2
// (*this). member access everywhere.
void CUnk00487730::Wrap()
{
    if ((*this).m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)
            ->Method00465EA0((*this).m_2d53);
        int i = 0;
        int *slot = (*this).m_2f61;
        do {
            if (*slot) {
                (*this).Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        (*this).Copy00487730((*this).m_2ff3.m_4,
                             (*this).m_2ff3.m_0,
                             (*this).m_2ff3.m_8);
        (*this).m_3022 = 0;
        (*this).m_2cf9 = 1;
        (*this).Method00483630(8);
    }
}
#elif VARIANT == 3
// Reference alias for *this in Wrap.
void CUnk00487730::Wrap()
{
    CUnk00487730 &self = *this;
    if (self.m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)
            ->Method00465EA0(self.m_2d53);
        int i = 0;
        int *slot = self.m_2f61;
        do {
            if (*slot) {
                self.Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        self.Copy00487730(self.m_2ff3.m_4, self.m_2ff3.m_0,
                          self.m_2ff3.m_8);
        self.m_3022 = 0;
        self.m_2cf9 = 1;
        self.Method00483630(8);
    }
}
#elif VARIANT == 4
// Pointer alias for this in Wrap.
void CUnk00487730::Wrap()
{
    CUnk00487730 *p = this;
    if (p->m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)
            ->Method00465EA0(p->m_2d53);
        int i = 0;
        int *slot = p->m_2f61;
        do {
            if (*slot) {
                p->Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        p->Copy00487730(p->m_2ff3.m_4, p->m_2ff3.m_0,
                        p->m_2ff3.m_8);
        p->m_3022 = 0;
        p->m_2cf9 = 1;
        p->Method00483630(8);
    }
}
#elif VARIANT == 5
// Explicit casts on guard, args, and tail stores.
void CUnk00487730::Wrap()
{
    if ((int)m_301b != 0) {
        ((CPool00487730 *)g_p004FC438->m_8)
            ->Method00465EA0((unsigned short)m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if ((int)*slot != 0) {
                Method00486270((int)i);
            }
            i++;
            slot++;
        } while ((int)i < (int)10);
        Copy00487730((int)m_2ff3.m_4, (int)m_2ff3.m_0,
                     (int)m_2ff3.m_8);
        m_3022 = (unsigned short)0;
        m_2cf9 = (int)1;
        Method00483630((unsigned char)8);
    }
}
#elif VARIANT == 6
// Comma sequencing: loop step and tail joined.
void CUnk00487730::Wrap()
{
    if (m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if (*slot) {
                Method00486270(i);
            }
        } while ((i++, slot++, i < 10));
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0,
                     m_2ff3.m_8);
        (m_3022 = 0, m_2cf9 = 1, Method00483630(8));
    }
}
#elif VARIANT == 7
// Named int temps, declared/assigned y/x/z (param order).
void CUnk00487730::Wrap()
{
    if (m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if (*slot) {
                Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        int y = m_2ff3.m_4;
        int x = m_2ff3.m_0;
        int z = m_2ff3.m_8;
        Copy00487730(y, x, z);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 8
// Unsigned int temps, cast back at the call.
void CUnk00487730::Wrap()
{
    if (m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if (*slot) {
                Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        unsigned int y = (unsigned int)m_2ff3.m_4;
        unsigned int x = (unsigned int)m_2ff3.m_0;
        unsigned int z = (unsigned int)m_2ff3.m_8;
        Copy00487730((int)y, (int)x, (int)z);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 9
// Long temps, cast back at the call.
void CUnk00487730::Wrap()
{
    if (m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if (*slot) {
                Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        long y = m_2ff3.m_4;
        long x = m_2ff3.m_0;
        long z = m_2ff3.m_8;
        Copy00487730((int)y, (int)x, (int)z);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 10
// Reference temps for the source components (dest refs in
// the helper above).
void CUnk00487730::Wrap()
{
    if (m_301b) {
        ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
        int i = 0;
        int *slot = m_2f61;
        do {
            if (*slot) {
                Method00486270(i);
            }
            i++;
            slot++;
        } while (i < 10);
        int &y = m_2ff3.m_4;
        int &x = m_2ff3.m_0;
        int &z = m_2ff3.m_8;
        Copy00487730(y, x, z);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 11
// Ternary instead of if for the slot test; inverted
// early-return guard.
void CUnk00487730::Wrap()
{
    if (!m_301b) {
        return;
    }
    ((CPool00487730 *)g_p004FC438->m_8)->Method00465EA0(m_2d53);
    int i = 0;
    int *slot = m_2f61;
    do {
        *slot ? Method00486270(i) : (void)0;
        i++;
        slot++;
    } while (i < 10);
    Copy00487730(m_2ff3.m_4, m_2ff3.m_0,
                 m_2ff3.m_8);
    m_3022 = 0;
    m_2cf9 = 1;
    Method00483630(8);
}
#endif
