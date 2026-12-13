// Variant sweep family A (statement order / temp placement)
// for 0x0047b730 ?Func0047B730@@YAHPAXPAUCParams0047B730@@@Z.
// Orig 213B, current obj 213B: only frame-slot order differs.
// Orig w slot at [esp+0x10] / y byte slot at [esp+0xc] (y below
// w); current source seats w at [esp+0xc] and y at [esp+0x10].
// All other bytes (xor/mov-ax materialisations, pushes, SEH,
// Send arg order) already match. Variants permute declaration
// and statement order only -- same dummy shapes, same writes
// in the same order -- hunting the allocation order that seats
// y one slot below w without moving bs. VARIANT=0 is the
// current src/smallfuncs33.cpp body verbatim (comments aside).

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

#if VARIANT == 0
// Current source verbatim: bs, w, volatile fr;
// yr bound late, after both 16-bit writes.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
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
// fr declared before w (bs, fr, w): allocation
// order swap of the two small slots only.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    volatile CFrame0047B730 fr;
    unsigned short w;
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
#elif VARIANT == 2
// yr bound and y assigned before the first 16-bit
// write (byte store hoisted, Write8 stays last):
// y's home is touched before w's first store.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w;
    volatile CFrame0047B730 fr;
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}
#elif VARIANT == 3
// y assigned between the two 16-bit writes:
// yr bound mid-sequence, Write8 still last.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}
#elif VARIANT == 4
// w initialised at declaration (w = m_8 merged
// into the decl statement), second write as-is.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w = params->m_8;
    volatile CFrame0047B730 fr;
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
// bs declared last (w, fr, bs): ctor still the
// first emitted call, small slots claimed first.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    unsigned short w;
    volatile CFrame0047B730 fr;
    CBit0047B730 bs;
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
// fr first, then w, then bs (fr, w, bs).
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    volatile CFrame0047B730 fr;
    unsigned short w;
    CBit0047B730 bs;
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
#elif VARIANT == 7
// net pointer loaded into a local before the
// writes and used at the Send: extra early
// claimant may reseat w/y below bs.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w;
    volatile CFrame0047B730 fr;
    CNet0047B730 *net = g0047B730_004FC438;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    net->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}
#elif VARIANT == 8
// net local split out just before the Send
// (load statement separated from the call).
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    CNet0047B730 *net = g0047B730_004FC438;
    net->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}
#elif VARIANT == 9
// retval local claimed at entry (int ret = 1
// before bs), returned at the end.
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    int ret = 1;
    CBit0047B730 bs;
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
    return ret;
}
#elif VARIANT == 10
// id loaded into an int local before the byte
// write and passed to the Send (materialisation
// statement moved ahead of Write8).
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    w = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    int id = params->m_4;
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, (unsigned short)id, 3);
    return 1;
}
#elif VARIANT == 11
// second 16-bit write through its own w2 declared
// after the first write (temp placement split;
// w2 may take the slot above y).
int Func0047B730(void *amx, CParams0047B730 *params)
{
    struct CFrame0047B730 {
        CByte0047B730 y;
    };
    CBit0047B730 bs;
    unsigned short w;
    volatile CFrame0047B730 fr;
    w = params->m_8;
    bs.Write0047B730_0044DF40((char *)&w, 16, 1);
    unsigned short w2 = params->m_c;
    bs.Write0047B730_0044DF40((char *)&w2, 16, 1);
    CByte0047B730 &yr = *(CByte0047B730 *)&fr.y;
    yr.m_0 = params->m_10;
    bs.Write0047B730_0044DF40((char *)&yr, 8, 1);
    g0047B730_004FC438->Send0047B730_00493C10(
        g0047B730_004BE8E4, &bs, params->m_4, 3);
    return 1;
}
#endif
