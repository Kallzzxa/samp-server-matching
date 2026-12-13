// Variant sweep family B (expression / type / cast
// permutations) for 0x0047b730
// ?Func0047B730@@YAHPAXPAUCParams0047B730@@@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Orig 213B, obj 213B; only real diff is the w/y
// slot swap: orig w lea [esp+0x10] / store
// [esp+0x14], y lea/store [esp+0xc]; obj w at
// 0xc/0x10, y at 0x10 (reloc operands ignored).
// Family B permutes types, casts and expression
// forms of w/fr/yr/params/Send to flip slot seating
// without changing statement order.  VARIANT=0 is
// the current src/smallfuncs33.cpp body verbatim
// (statements).

#ifndef VARIANT
#define VARIANT 0
#endif

#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CBit0047B730 {
    char _pad[0x114];
    CBit0047B730();
    ~CBit0047B730();
    void Write0047B730_0044DF40(char *data, int bits, int flag);
    __forceinline void Write16(unsigned short v)
    {
        unsigned short w = v;
        Write0047B730_0044DF40((char *)&w, 16, 1);
    }
    __forceinline void Write8(unsigned char v)
    {
        unsigned char w = v;
        Write0047B730_0044DF40((char *)&w, 8, 1);
    }
};
struct CByte0047B730 {
    unsigned char m_0;
    char _pad[3];
};
struct CNet0047B730 {
    void Send0047B730_00493C10(const char *rpc, CBit0047B730 *bs,
                               unsigned short id,
                               unsigned char type);
};
extern CNet0047B730 *g0047B730_004FC438;
extern char g0047B730_004BE8E4[];

static __forceinline void Write16U0047B730(unsigned short v,
                                           CBit0047B730 *bs,
                                           int *slot)
{
    unsigned short w = v;
    *slot = *(int *)&w;
    bs->Write0047B730_0044DF40((char *)slot, 16, 1);
}

#if VARIANT == 7
// V7 params: int cells at m_4/m_8/m_c (casts at uses).
struct CParams0047B730 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    unsigned char m_10;
};
#else
struct CParams0047B730 {
    int m_0;
    unsigned short m_4;
    char _pad4[2];
    unsigned short m_8;
    char _pad8[2];
    unsigned short m_c;
    char _padc[2];
    unsigned char m_10;
};
#endif


#if VARIANT == 0
// V0: current source verbatim (statements).
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 1
// V1: w as signed short, (short) casts at assigns.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    short w;
    volatile CFrame0047B730 fr;
    w = (short)params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = (short)params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 2
// V2: w as unsigned int, (unsigned short) casts at assigns.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned int w;
    volatile CFrame0047B730 fr;
    w = (unsigned short)params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = (unsigned short)params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 3
// V3: w as volatile unsigned short.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    volatile unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 4
// V4: volatile y member inside plain (non-volatile) fr.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        volatile CByte0047B730 y;
    };
    unsigned short w;
    CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 5
// V5: fr.y as unsigned char + pad[3] (volatile fr kept).
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        unsigned char y;
        char _pad[3];
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 6
// V6: yr as unsigned char& instead of CByte&.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    unsigned char &yr = *(unsigned char *)&fr.y;
    yr = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#elif VARIANT == 7
// V7: params m_4/m_8/m_c int cells, (unsigned short) casts.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = (unsigned short)params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = (unsigned short)params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs,
        (unsigned short)params->m_4, 3);
    return 1;
}

#elif VARIANT == 8
// V8: params fields via raw (char *)params + offset casts.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = *(unsigned short *)((char *)params + 8);
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = *(unsigned short *)((char *)params + 0xc);
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = *(unsigned char *)((char *)params + 0x10);
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs,
        *(unsigned short *)((char *)params + 4), 3);
    return 1;
}

#elif VARIANT == 9
// V9: (*params). / (&bs)-> / (*net). expression forms.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = (*params).m_8;
    (&bs)->Write0047B730_0044DF40((char *)&w, 16, 1);
    w = (*params).m_c;
    (&bs)->Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = (*params).m_10;
    (&bs)->Write0047B730_0044DF40((char *)&yr, 8, 1);
    (*g0047B730_004FC438).Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, (*params).m_4, 3);
    return 1;
}

#elif VARIANT == 10
// V10: explicit static_cast/reinterpret_cast everywhere.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = static_cast<unsigned short>(params->m_8);
    bs.Write0047B730_0044DF40(
        reinterpret_cast<char *>(&w),
        static_cast<int>(16), static_cast<int>(1));
    w = static_cast<unsigned short>(params->m_c);
    bs.Write0047B730_0044DF40(
        reinterpret_cast<char *>(&w),
        static_cast<int>(16), static_cast<int>(1));
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = static_cast<unsigned char>(params->m_10);
    bs.Write0047B730_0044DF40(
        reinterpret_cast<char *>(&yr),
        static_cast<int>(8), static_cast<int>(1));
    g0047B730_004FC438->Send0047B730_00493C10(
        static_cast<const char *>(g0047B730_004BE8E4),
        static_cast<CBit0047B730 *>(&bs),
        static_cast<unsigned short>(params->m_4),
        static_cast<unsigned char>(3));
    return static_cast<int>(1);
}

#elif VARIANT == 11
// V11: assignment-in-argument / comma expression forms.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    CBit0047B730 bs;
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    bs.Write0047B730_0044DF40(
        (char *)&(w = params->m_8), 16, 1);
    bs.Write0047B730_0044DF40(
        (char *)&(w = params->m_c), 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    bs.Write0047B730_0044DF40(
        (yr.m_0 = params->m_10, (char *)&yr), 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}

#endif
