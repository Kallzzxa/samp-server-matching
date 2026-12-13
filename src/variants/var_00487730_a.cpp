// Variant sweep family A (statement-order / temp-placement)
// for 0x00487730 ?Wrap@CUnk00487730@@QAEXXZ (orig 166B,
// obj 166B, same-insns-reordered).  Orig: loads z/x/y into
// ECX/EDX/EAX, z pair (8c/2d05), push 0 / mov ecx,esi, x/y
// dest-grouped (84/88/2cfd/2d01), m_3022=0, m_2cf9=1, call
// Method00484290, push 8, call Method00483630 (ecx kept).
// Current obj colors z=EAX, y=EDI and interleaves the
// Method00484290 call / push 8 among the x/y stores.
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
#if VARIANT == 0 || VARIANT == 9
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
#elif VARIANT == 1
    // Natural x/y/z params, dest-grouped x/y stores.
    __forceinline void Copy00487730(register int x,
                                    register int y,
                                    register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
    }
#elif VARIANT == 2
    // z/x/y params (right-to-left eval loads y,x,z),
    // dest-grouped x/y stores.
    __forceinline void Copy00487730(register int z,
                                    register int x,
                                    register int y)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
    }
#elif VARIANT == 3
    // z/y/x params, source-grouped x/y stores.
    __forceinline void Copy00487730(register int z,
                                    register int y,
                                    register int x)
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
    // x/z/y params (untried permutation), dest-grouped.
    __forceinline void Copy00487730(register int x,
                                    register int z,
                                    register int y)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
    }
#endif
    void Wrap();
};
#pragma pack(pop)

// Same-TU body (noinline), verbatim from smallfuncs22.cpp:
// orig has no mov ecx,this before the Method00483630 call,
// so VC7.1 must know Method00484290 preserves ECX.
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
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0, m_2ff3.m_8);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 1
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
        Copy00487730(m_2ff3.m_0, m_2ff3.m_4, m_2ff3.m_8);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 2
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
        Copy00487730(m_2ff3.m_8, m_2ff3.m_0, m_2ff3.m_4);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 3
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
        Copy00487730(m_2ff3.m_8, m_2ff3.m_4, m_2ff3.m_0);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 4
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
        Copy00487730(m_2ff3.m_0, m_2ff3.m_8, m_2ff3.m_4);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 5
// No helper: locals declared/initialized z/x/y, call
// sequenced between z pair and dest-grouped x/y stores.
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
        int z = m_2ff3.m_8;
        int x = m_2ff3.m_0;
        int y = m_2ff3.m_4;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 6
// Locals declared x/y/z, assigned z/x/y separately,
// source-grouped x/y stores after the call.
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
        int x;
        int y;
        int z;
        z = m_2ff3.m_8;
        x = m_2ff3.m_0;
        y = m_2ff3.m_4;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 7
// Direct chained field assignments, no temps; call
// between the z chain and dest-grouped x/y chains.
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
        m_84.m_8 = m_2cfd.m_8 = m_2ff3.m_8;
        Method00484290(0);
        m_84.m_0 = m_2cfd.m_0 = m_2ff3.m_0;
        m_84.m_4 = m_2cfd.m_4 = m_2ff3.m_4;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 8
// Locals z/x/y; z pair reversed (2cfd first), y stores
// before x stores after the call -- scheduler may flip
// both pairs back to orig order with different coloring.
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
        int z = m_2ff3.m_8;
        int x = m_2ff3.m_0;
        int y = m_2ff3.m_4;
        m_2cfd.m_8 = z;
        m_84.m_8 = z;
        Method00484290(0);
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 9
// Verbatim helper call, but independent m_3022 = 0 block
// hoisted ahead of the copy loads (m_2cf9 = 1 must stay
// after Method00484290(0), which zeroes it).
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
        m_3022 = 0;
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0, m_2ff3.m_8);
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 10
// Temps declared at top of the if-block (before the pool
// call and loop), assigned z/x/y after the loop; call
// between z pair and dest-grouped x/y stores.
void CUnk00487730::Wrap()
{
    if (m_301b) {
        int x;
        int y;
        int z;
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
        z = m_2ff3.m_8;
        x = m_2ff3.m_0;
        y = m_2ff3.m_4;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#elif VARIANT == 11
// Call sequenced after all copy stores (arg setup may
// hoist between the z pair and x/y pairs, call itself
// sinking to orig position); locals z/x/y, dest-grouped.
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
        int z = m_2ff3.m_8;
        int x = m_2ff3.m_0;
        int y = m_2ff3.m_4;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        Method00484290(0);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
    }
}
#endif
