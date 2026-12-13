// Variant sweep family A (statement order / temp placement)
// for 0x0047b650 ?Func0047B650@@YAHPAXPAUCParams0047B650@@@Z.
// Orig 211B, obj 211B; only real diff is w/y slot swap:
// orig w lea [esp+0x10] store [esp+0x14], y lea/store
// [esp+0xc]; obj w at 0xc, y at 0x10 (reloc operands
// ignored). Variants permute declaration/statement order
// of bs/w/fr/yr/net to flip slot seating. VARIANT=0 is the
// current src/smallfuncs33.cpp body verbatim (statements).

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

#if VARIANT == 0
// Current source verbatim.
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
#elif VARIANT == 1
// Decl order swapped: volatile fr before w.
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    volatile CFrame0047B650 fr;
    unsigned short w;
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
#elif VARIANT == 2
// fr non-volatile, w before fr (current order).
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    CFrame0047B650 fr;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    fr.y.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&fr.y, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 3
// fr non-volatile before w, direct fr.y access.
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    CFrame0047B650 fr;
    unsigned short w;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    fr.y.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&fr.y, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 4
// bs declared after w/fr (ctor after temp decls).
int Func0047B650(void *amx, CParams0047B650 *params)
{
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    CBit0047B650 bs;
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
#elif VARIANT == 5
// bs last, fr before w.
int Func0047B650(void *amx, CParams0047B650 *params)
{
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    volatile CFrame0047B650 fr;
    unsigned short w;
    CBit0047B650 bs;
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
#elif VARIANT == 6
// net declared (uninit) at entry, assigned at Send;
// extra early claimant may shift w/fr seating.
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CNet0047B650 *net;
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
    net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 7
// yr reference bound right after fr decl, before writes.
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 8
// Byte value loaded into named c before the w writes,
// stored into fr.y after (load reordered ahead).
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w;
    volatile CFrame0047B650 fr;
    unsigned char c = params->m_c;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 9
// Distinct w1/w2 temps for the two 16-bit writes.
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    struct CFrame0047B650 {
        CByte0047B650 y;
    };
    unsigned short w1;
    unsigned short w2;
    volatile CFrame0047B650 fr;
    w1 = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w1, 16, 1);
    w2 = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w2, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&fr.y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 10
// Standalone volatile CByte y before w (no frame struct).
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    volatile CByte0047B650 y;
    unsigned short w;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CByte0047B650 &yr = *(CByte0047B650 *)&y;
    yr.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&yr, 8, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#elif VARIANT == 11
// Standalone CByte y before w; net loaded before byte
// write (Send this materialised ahead of byte store).
int Func0047B650(void *amx, CParams0047B650 *params)
{
    CBit0047B650 bs;
    CByte0047B650 y;
    unsigned short w;
    w = params->m_4;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    w = params->m_8;
    bs.Write0047B650_0044DF40((char *)&w, 16, 1);
    CNet0047B650 *net = g0047B650_004FC438;
    y.m_0 = params->m_c;
    bs.Write0047B650_0044DF40((char *)&y, 8, 1);
    net->SendAll0047B650_00493960(g0047B650_004BE8E4, &bs,
                                  0xffff, 3);
    return 1;
}
#endif
