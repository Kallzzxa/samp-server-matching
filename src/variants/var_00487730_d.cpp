// Variant sweep family B gen2 (expression/type/cast) for
// 0x00487730 ?Wrap@CUnk00487730@@QAEXXZ (orig 166B, obj
// 166B, same-insns-reordered; best diff 34).  Orig loads
// z/x/y into ECX/EDX/EAX, z pair (8c/2d05), push 0 /
// mov ecx,esi, x/y dest-grouped (84/88/2cfd/2d01),
// m_3022=0, m_2cf9=1, call Method00484290, push 8, call
// Method00483630 (ecx kept, no reload).  Current obj
// colors z=EAX, y=EDI and interleaves the Method00484290
// call / push 8 among the x/y stores.  VARIANT=0 is the
// verbatim current source (src/smallfuncs22.cpp); 1..11
// are new expression/type/cast forms not tried in the
// _a (statement-order) or _b (family B gen1) sweeps:
// register/const locals, const/unsigned/long/reference/
// struct helper parameter types, a free-function helper,
// char*-offset deref addressing, and functional /
// static_cast / reinterpret_cast forms.  The same-TU
// noinline Method00484290 body is kept in every variant:
// orig has no mov ecx,this before the Method00483630
// call, so VC7.1 must know Method00484290 preserves ECX.
// VC7.1 C++03, /O2 /Ob2 /GF /Gy /MT /EHsc, no extra flags.
#ifndef _MSC_VER
#define __forceinline inline
#define __declspec(x)
#endif

struct CPool00487730 {
    void Method00465EA0(unsigned short id);
};

struct CNet00487730 {
    char _pad[8];
    void *m_8;
};

extern CNet00487730 *g_p004FC438;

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
#if VARIANT == 3
    // Const-qualified register params (gen1 cast the
    // values, never the parameter types themselves).
    __forceinline void Copy00487730(register const int y,
                                    register const int x,
                                    register const int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
    }
#elif VARIANT == 4
    // Unsigned int params, cast back at the stores
    // (gen1 used unsigned temps feeding int params).
    __forceinline void Copy00487730(register unsigned int y,
                                    register unsigned int x,
                                    register unsigned int z)
    {
        m_84.m_8 = (int)z;
        m_2cfd.m_8 = (int)z;
        Method00484290(0);
        m_84.m_0 = (int)x;
        m_2cfd.m_0 = (int)x;
        m_84.m_4 = (int)y;
        m_2cfd.m_4 = (int)y;
    }
#elif VARIANT == 5
    // Long params, cast back at the stores (gen1 used
    // long temps feeding int params).
    __forceinline void Copy00487730(register long y,
                                    register long x,
                                    register long z)
    {
        m_84.m_8 = (int)z;
        m_2cfd.m_8 = (int)z;
        Method00484290(0);
        m_84.m_0 = (int)x;
        m_2cfd.m_0 = (int)x;
        m_84.m_4 = (int)y;
        m_2cfd.m_4 = (int)y;
    }
#elif VARIANT == 6
    // Const-reference params: claimant order and the
    // deref-at-store shape differ from value params.
    __forceinline void Copy00487730(const int &y,
                                    const int &x,
                                    const int &z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
    }
#elif VARIANT == 7
    // Whole source vector by const reference; stores
    // read src fields z pair first, x/y dest-grouped.
    __forceinline void Copy00487730(const CVec00487730 &src)
    {
        m_84.m_8 = src.m_8;
        m_2cfd.m_8 = src.m_8;
        Method00484290(0);
        m_84.m_0 = src.m_0;
        m_84.m_4 = src.m_4;
        m_2cfd.m_0 = src.m_0;
        m_2cfd.m_4 = src.m_4;
    }
#elif VARIANT == 8
    // Whole source vector by value (12-byte packed
    // struct param); stores as in variant 7.
    __forceinline void Copy00487730(CVec00487730 v)
    {
        m_84.m_8 = v.m_8;
        m_2cfd.m_8 = v.m_8;
        Method00484290(0);
        m_84.m_0 = v.m_0;
        m_84.m_4 = v.m_4;
        m_2cfd.m_0 = v.m_0;
        m_2cfd.m_4 = v.m_4;
    }
#elif VARIANT == 10
    // char*-offset deref stores instead of member
    // access (offsets 8c/2d05, then 84/2cfd, 88/2d01).
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        *(int *)((char *)this + 0x8c) = z;
        *(int *)((char *)this + 0x2d05) = z;
        Method00484290(0);
        *(int *)((char *)this + 0x84) = x;
        *(int *)((char *)this + 0x2cfd) = x;
        *(int *)((char *)this + 0x88) = y;
        *(int *)((char *)this + 0x2d01) = y;
    }
#elif VARIANT == 11
    // Functional-cast stores/arg (gen1 used C casts).
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        m_84.m_8 = int(z);
        m_2cfd.m_8 = int(z);
        Method00484290(int(0));
        m_84.m_0 = int(x);
        m_2cfd.m_0 = int(x);
        m_84.m_4 = int(y);
        m_2cfd.m_4 = int(y);
    }
#else
    // Verbatim current helper: y/x/z register params,
    // source-grouped x/y stores after the call.
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
    }
#endif
    void Wrap();
};
#pragma pack(pop)

#if VARIANT == 9
// Free-function helper with explicit self pointer
// instead of a member helper (this travels as a stack
// argument, stores go through self->).
static __forceinline void CopyFree00487730(CUnk00487730 *self,
                                          register int y,
                                          register int x,
                                          register int z)
{
    self->m_84.m_8 = z;
    self->m_2cfd.m_8 = z;
    self->Method00484290(0);
    self->m_84.m_0 = x;
    self->m_2cfd.m_0 = x;
    self->m_84.m_4 = y;
    self->m_2cfd.m_4 = y;
}
#endif

// Same-TU body (noinline), verbatim in all variants.
__declspec(noinline) void CUnk00487730::Method00484290(int a)
{
    m_2cf9 = a;
}

void CUnk00487730::Wrap()
{
#if VARIANT == 11
    // static_cast / reinterpret_cast / functional-cast
    // forms throughout Wrap (gen1 variant 5 used C
    // casts); helper above uses functional casts.
    if (bool(m_301b)) {
        reinterpret_cast<CPool00487730 *>(g_p004FC438->m_8)
            ->Method00465EA0(
                static_cast<unsigned short>(m_2d53));
        int i = int(0);
        int *slot = m_2f61;
        do {
            if (bool(*slot)) {
                Method00486270(int(i));
            }
            i++;
            slot++;
        } while (i < int(10));
        Copy00487730(int(m_2ff3.m_4), int(m_2ff3.m_0),
                     int(m_2ff3.m_8));
        m_3022 = static_cast<unsigned short>(0);
        m_2cf9 = int(1);
        Method00483630(static_cast<unsigned char>(8));
    }
#else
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
#if VARIANT == 1
        // Register locals z/x/y, no helper (gen1/A used
        // plain locals or register params only); call
        // between the z pair and dest-grouped x/y.
        register int z = m_2ff3.m_8;
        register int x = m_2ff3.m_0;
        register int y = m_2ff3.m_4;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
#elif VARIANT == 2
        // Const locals z/x/y, no helper; call between
        // the z pair and dest-grouped x/y stores.
        const int z = m_2ff3.m_8;
        const int x = m_2ff3.m_0;
        const int y = m_2ff3.m_4;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
#elif VARIANT == 4
        Copy00487730((unsigned int)m_2ff3.m_4,
                     (unsigned int)m_2ff3.m_0,
                     (unsigned int)m_2ff3.m_8);
#elif VARIANT == 5
        Copy00487730((long)m_2ff3.m_4, (long)m_2ff3.m_0,
                     (long)m_2ff3.m_8);
#elif VARIANT == 7 || VARIANT == 8
        Copy00487730(m_2ff3);
#elif VARIANT == 9
        CopyFree00487730(this, m_2ff3.m_4, m_2ff3.m_0,
                         m_2ff3.m_8);
#elif VARIANT == 10
        // Source components via char*-offset deref
        // (2ff7/2ff3/2ffb), matching the helper stores.
        Copy00487730(*(int *)((char *)this + 0x2ff7),
                     *(int *)((char *)this + 0x2ff3),
                     *(int *)((char *)this + 0x2ffb));
#else
        // Variants 0 (verbatim current), 3 (const
        // params) and 6 (const-ref params) share the
        // current call expression.
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0,
                     m_2ff3.m_8);
#endif
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
#endif
}
