// Variant sweep family B (expression/type/cast permutations)
// for 0x0047b650 ?Func0047B650@@YAHPAXPAUCParams0047B650@@@Z,
// batch 20 round 8.  Standalone TU; select with
// -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Orig 211B = obj 211B, structural: every instruction
// matches except the w/y stack slots are swapped --
// orig w at [esp+0x10]/[esp+0x14], byte y at [esp+0xc];
// obj w at [esp+0xc]/[esp+0x10], y at [esp+0x10].
// VARIANT=0 is verbatim current source
// (src/smallfuncs33.cpp, w declared before volatile fr,
// byte through the yr reference alias).  V1..11 permute
// expression forms, local/alias types and casts only
// (no declaration-order or statement-order changes):
// a different type claimant or cast shape for w/yr may
// reseat the two slots into orig order (y below w).
#ifndef _MSC_VER
#define __forceinline inline
#endif

struct CBit0047B650 {
    char _pad[0x114];
    CBit0047B650();
    ~CBit0047B650();
    void Write0047B650_0044DF40(char *data, int bits, int flag);
    __forceinline void Write16(unsigned short v)
    {
        unsigned short w = v;
        Write0047B650_0044DF40((char *)&w, 16, 1);
    }
};
struct CByte0047B650 {
    unsigned char m_0;
    char _pad[3];
};
// V2 only: 4-byte struct wrapper claimant for w.
struct CW0047B650 {
    unsigned short m_0;
    char _pad[2];
};
struct CNet0047B650 {
    void SendAll0047B650_00493960(const char *rpc, CBit0047B650 *bs,
                                  int id, int type);
};
extern CNet0047B650 *g0047B650_004FC438;
extern char g0047B650_004BE8E4[];

static __forceinline void Write16U0047B650(unsigned short v,
                                           CBit0047B650 *bs,
                                           int *slot)
{
    unsigned short w = v;
    *slot = *(int *)&w;
    bs->Write0047B650_0044DF40((char *)slot, 16, 1);
}

struct CParams0047B650 {
    int m_0;
    unsigned short m_4;
    char _pad4[2];
    unsigned short m_8;
    char _pad8[2];
    unsigned char m_c;
};

#ifndef VARIANT
#define VARIANT 0
#endif


#if VARIANT==0
// V0: verbatim current (ushort w, yr ref alias)
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==1
// V1: w as signed short claimant
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    short w;
    volatile CFrame0047B650 fr;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==2
// V2: w as 4-byte struct CW0047B650, member assign
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    CW0047B650 w;
    volatile CFrame0047B650 fr;
    w.m_0 = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w.m_0 = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==3
// V3: explicit (unsigned short)/(unsigned char) casts
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = (unsigned short)params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = (unsigned short)params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = (unsigned char)params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==4
// V4: int-cell casts *(int *)&params->m_4 truncated
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = (unsigned short)*(int *)&params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = (unsigned short)*(int *)&params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==5
// V5: (*params). field access form
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = (*params).m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = (*params).m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = (*params).m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==6
// V6: params reference alias par bound after fr
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    CParams0047B650 &par = *params;
    w = par.m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = par.m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = par.m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==7
// V7: yr alias via (char *)&fr cast chain
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)(char *)&fr;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==8
// V8: byte store via *(unsigned char *)&yr lvalue cast
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    *(unsigned char *)&yr = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==9
// V9: Write args via (char *)(void *) casts, (int) literals
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)(void *)&w, (int)16, (int)1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)(void *)&w, (int)16, (int)1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)(void *)&yr, (int)8, (int)1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==10
// V10: (*&bs). member-access form on all Writes
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    w = params->m_4;
    (*&bs).Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    (*&bs).Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    (*&bs).Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}

#elif VARIANT==11
// V11: comma-sequenced assign+Write pairs, (*net). Send, (int)1
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    (w = params->m_4,
     bs.Write0047B650_0044DF40((char *)&w, 16, 1));
    (w = params->m_8,
     bs.Write0047B650_0044DF40((char *)&w, 16, 1));
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    (yr.m_0 = params->m_c,
     bs.Write0047B650_0044DF40((char *)&yr, 8, 1));
    CNet0047B650 *net = (CNet0047B650 *)g0047B650_004FC438;
    (*net).SendAll0047B650_00493960(
        (const char *)g0047B650_004BE8E4,
        (CBit0047B650 *)&bs, (int)0xffff, (int)3);
    return (int)1;
}

#endif
