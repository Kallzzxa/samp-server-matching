// Variant sweep family A gen2 (statement order) for
// 0x00487730 ?Wrap@CUnk00487730@@QAEXXZ, batch 20 round 8.
// Orig 166B = obj 166B, same-insns-reordered; round 7 best
// diffbytes=34.  Orig tail: loads z/x/y into ECX/EDX/EAX,
// z pair (8c/2d05), push 0 / mov ecx,esi, x/y dest-grouped
// (84/88/2cfd/2d01), m_3022=0, m_2cf9=1, call 00484290,
// push 8, call 00483630 (ecx kept, no reload).  Current obj
// colors z=EAX, y=EDI and hoists the 00484290 call + push 8
// ahead of / among the x/y stores.  VARIANT=0 is verbatim
// current source (src/smallfuncs22.cpp: y/x/z register-param
// helper, source-grouped x/y stores, call between z pair
// and x/y pairs).  V1..V11 permute statement order around
// that best form only: dest-grouping, call placement among
// the pairs, tail stores moved inside the helper, split
// helpers, interleaved load/store placement, register
// locals, m_3022 hoisted ahead of the copy.  The same-TU
// noinline Method00484290 body is kept in every variant:
// orig has no mov ecx,this before the 00483630 call, so
// VC7.1 must know 00484290 preserves ECX (stores via ECX).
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
#if VARIANT == 0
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
#elif VARIANT == 1 || VARIANT == 11
    // Same y/x/z params, x/y stores dest-grouped
    // (84/88 then 2cfd/2d01, orig store order).
    __forceinline void Copy00487730(register int y,
                                    register int x,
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
    // Dest-grouped but second dest first (2cfd/2d01
    // then 84/88); scheduler may flip to orig order
    // with different coloring of x/y.
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        m_84.m_0 = x;
        m_84.m_4 = y;
    }
#elif VARIANT == 3
    // Call sequenced between the x pair and the y
    // pair (source-grouped); only y stays live across
    // the call in source order, x may seat in EDX.
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        m_84.m_0 = x;
        m_2cfd.m_0 = x;
        Method00484290(0);
        m_84.m_4 = y;
        m_2cfd.m_4 = y;
    }
#elif VARIANT == 4
    // Call sequenced between the two dest pairs
    // (84/88, call, 2cfd/2d01); both x and y stay
    // live across it but with a shorter first span.
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        m_84.m_0 = x;
        m_84.m_4 = y;
        Method00484290(0);
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
    }
#elif VARIANT == 5
    // Tail stores m_3022/m_2cf9 moved inside the
    // helper after dest-grouped x/y; Wrap keeps only
    // the 00483630 call after the copy.
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        m_3022 = 0;
        m_2cf9 = 1;
    }
#elif VARIANT == 6
    // Whole tail inside the helper, including the
    // 00483630(8) call; Wrap ends at the copy call.
    __forceinline void Copy00487730(register int y,
                                    register int x,
                                    register int z)
    {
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
#elif VARIANT == 7
    // Split helpers: z pair and x/y pairs in separate
    // forceinline units, call sequenced between them
    // in Wrap (locals preloaded z/x/y there).
    __forceinline void CopyZ00487730(register int z)
    {
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
    }
    __forceinline void CopyXY00487730(register int y,
                                      register int x)
    {
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
    }
#endif
    void Wrap();
};
#pragma pack(pop)

// Same-TU body (noinline), verbatim in all variants.
__declspec(noinline) void CUnk00487730::Method00484290(int a)
{
    m_2cf9 = a;
}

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
#if VARIANT == 0 || VARIANT == 1 || VARIANT == 2 || \
    VARIANT == 3 || VARIANT == 4
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0, m_2ff3.m_8);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
#elif VARIANT == 5
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0, m_2ff3.m_8);
        Method00483630(8);
#elif VARIANT == 6
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0, m_2ff3.m_8);
#elif VARIANT == 7
        // Locals loaded z/x/y, split-helper stores with
        // the call between the z pair and x/y pairs.
        int z = m_2ff3.m_8;
        int x = m_2ff3.m_0;
        int y = m_2ff3.m_4;
        CopyZ00487730(z);
        Method00484290(0);
        CopyXY00487730(y, x);
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
#elif VARIANT == 8
        // Interleaved load/store: z loaded and stored
        // first, x/y loaded after the z pair, then the
        // call, then dest-grouped x/y stores.
        int z = m_2ff3.m_8;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        int x = m_2ff3.m_0;
        int y = m_2ff3.m_4;
        Method00484290(0);
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
#elif VARIANT == 9
        // z pair and call first, x/y loads sequenced
        // after the call (scheduler may hoist them
        // ahead of push 0 to orig position, coloring
        // x=EDX/y=EAX by first store use).
        int z = m_2ff3.m_8;
        m_84.m_8 = z;
        m_2cfd.m_8 = z;
        Method00484290(0);
        int x = m_2ff3.m_0;
        int y = m_2ff3.m_4;
        m_84.m_0 = x;
        m_84.m_4 = y;
        m_2cfd.m_0 = x;
        m_2cfd.m_4 = y;
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
#elif VARIANT == 10
        // Register locals z/x/y, no helper, dest-grouped
        // x/y stores after the call.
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
        m_3022 = 0;
        m_2cf9 = 1;
        Method00483630(8);
#elif VARIANT == 11
        // m_3022 = 0 hoisted ahead of the copy loads,
        // dest-grouped helper (V1); m_2cf9 = 1 stays
        // after the copy (00484290 zeroes it).
        m_3022 = 0;
        Copy00487730(m_2ff3.m_4, m_2ff3.m_0, m_2ff3.m_8);
        m_2cf9 = 1;
        Method00483630(8);
#endif
    }
}
