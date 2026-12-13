// Variant sweep family B (expression/type/cast forms)
// for 0x0047b970 ?Func0047B970@@YAHPAXPAH@Z
// (PAWN native GameTextForPlayer, src/smallfuncs41.cpp,
// orig 394B), batch 20 round 8.  Standalone TU; select
// with -DVARIANT=0..11.  VC7.1 /O2 /Ob2 /GF /Gy /MT
// /EHsc, C++03.
//
// Diff snapshot (394B vs 394B): the only non-relocation
// divergence is the three BitStream writes.  Orig
// reloads/restores style in its own slot -0x14
// (mov edx,[ebp-0x14]; lea eax,[ebp-0x14];
// mov [ebp-0x14],edx; call Write), then time the same
// way in -0x10, then slen stored into the dead time
// slot -0x10.  The obj snapshot instead materialised
// by-value temps in the dead params slot [ebp+0xc]
// (lea eax,[ebp+0xc]) and loaded time before style.
// V0 is the current source verbatim (volatile frame
// members, self-assign reload/restore, direct slot
// Writes).  V1-V11 permute only the expression form,
// member type, or cast spelling of those three writes
// (direct slot, by-value temp, params-slot temp like
// the 0x0047b810 sibling, reference alias, volatile
// pointer deref, unsigned/long members, array/union
// frame layout, cast spellings, char* pointer temp);
// guard, extraction, fallback, strlen and Send are
// identical in every variant.

#include <string.h>
#pragma intrinsic(strlen)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern int Helper00403100(void *amx, int addr, int *out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, int size);

struct CBitA41 {
    char _pad[0x114];
    CBitA41();
    ~CBitA41();
    void Write(char *data, int bits, int flag); // 0x0044df40
    void Write2(char *data, int len);           // 0x0044dff0
};

struct CPlayerPoolA41 {
    char _pad[0x24de4];
    void *m_24de4[1000];
};

struct CNetA41 {
    char _pad[8];
    CPlayerPoolA41 *m_8;
};

struct CNetA41u {
    void Send00493C10(const char *rpc, CBitA41 *bs,
                      unsigned short id, unsigned char type);
};

#if defined(_MSC_VER)
#define VAR_FORCEINLINE __forceinline
#else
#define VAR_FORCEINLINE inline
#endif

// RakNet BitStream::Write<T> by-value temp shape.
static VAR_FORCEINLINE void Write32A41(CBitA41 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}

extern CNetA41 *g_004FC438_A41;
extern char g_004FC400_A41[];
extern char g_sz004BE8E8_A41[];

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current verbatim (volatile members, self-assign + direct slot Writes)

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    fr41.style = fr41.style;
    bs.Write((char *)(int *)&fr41.style, 32, 1);
    fr41.time = fr41.time;
    bs.Write((char *)(int *)&fr41.time, 32, 1);
    fr41.time = slen;
    bs.Write((char *)(int *)&fr41.time, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==1
// V1: direct slot Writes, no self-assign reload/restore

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    bs.Write((char *)(int *)&fr41.style, 32, 1);
    bs.Write((char *)(int *)&fr41.time, 32, 1);
    fr41.time = slen;
    bs.Write((char *)(int *)&fr41.time, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==2
// V2: by-value Write32 temp (RakNet Write<T> shape), style/time/slen order

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    Write32A41(&bs, fr41.style);
    Write32A41(&bs, fr41.time);
    Write32A41(&bs, slen);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==3
// V3: params-slot temps (0x0047b810 sibling form)

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    params = (int *)fr41.style;
    bs.Write((char *)&params, 32, 1);
    params = (int *)fr41.time;
    bs.Write((char *)&params, 32, 1);
    params = (int *)slen;
    bs.Write((char *)&params, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==4
// V4: volatile reference aliases for style/time slots

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    volatile int &style41 = fr41.style;
    volatile int &time41 = fr41.time;
    style41 = style41;
    bs.Write((char *)(int *)&style41, 32, 1);
    time41 = time41;
    bs.Write((char *)(int *)&time41, 32, 1);
    time41 = slen;
    bs.Write((char *)(int *)&time41, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==5
// V5: volatile pointer deref self-assign + volatile-cast address

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    *(volatile int *)&fr41.style = *(volatile int *)&fr41.style;
    bs.Write((char *)(volatile int *)&fr41.style, 32, 1);
    *(volatile int *)&fr41.time = *(volatile int *)&fr41.time;
    bs.Write((char *)(volatile int *)&fr41.time, 32, 1);
    *(volatile int *)&fr41.time = slen;
    bs.Write((char *)(volatile int *)&fr41.time, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==6
// V6: volatile unsigned int style/time members

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile unsigned int style;
        volatile unsigned int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    fr41.style = fr41.style;
    bs.Write((char *)(unsigned int *)&fr41.style, 32, 1);
    fr41.time = fr41.time;
    bs.Write((char *)(unsigned int *)&fr41.time, 32, 1);
    fr41.time = (unsigned int)slen;
    bs.Write((char *)(unsigned int *)&fr41.time, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==7
// V7: volatile long style/time members

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile long style;
        volatile long time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    fr41.style = fr41.style;
    bs.Write((char *)(long *)&fr41.style, 32, 1);
    fr41.time = fr41.time;
    bs.Write((char *)(long *)&fr41.time, 32, 1);
    fr41.time = (long)slen;
    bs.Write((char *)(long *)&fr41.time, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==8
// V8: style/time as volatile int array members v[0]/v[1]

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int v[2]; // v[0]=style, v[1]=time
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.v[1] = par[3];
    fr41.v[0] = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    fr41.v[0] = fr41.v[0];
    bs.Write((char *)(int *)&fr41.v[0], 32, 1);
    fr41.v[1] = fr41.v[1];
    bs.Write((char *)(int *)&fr41.v[1], 32, 1);
    fr41.v[1] = slen;
    bs.Write((char *)(int *)&fr41.v[1], 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==9
// V9: union raw[4] overlay, writes via raw[2]/raw[3]

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        struct Inner41b {
            int len;
            volatile int cell;
            volatile int style;
            volatile int time;
        };
        union {
            Inner41b f;
            int raw[4];
        };
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.f.cell);
    Helper004031D0(fr41.f.cell, (int *)&fr41.f.len);
    register char *str;
    register int len1;
    if (fr41.f.len > 0 && (str = (char *)_alloca(len1 = fr41.f.len + 1)) != 0) {
        Helper00403350(str, fr41.f.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.f.time = par[3];
    fr41.f.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    fr41.raw[2] = fr41.raw[2];
    bs.Write((char *)&fr41.raw[2], 32, 1);
    fr41.raw[3] = fr41.raw[3];
    bs.Write((char *)&fr41.raw[3], 32, 1);
    fr41.raw[3] = slen;
    bs.Write((char *)&fr41.raw[3], 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==10
// V10: cast/paren spellings ((int) self-assign, (void*) address)

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    fr41.style = (int)(fr41.style);
    bs.Write((char *)(void *)&fr41.style, 32, 1);
    fr41.time = (int)(fr41.time);
    bs.Write((char *)(void *)&fr41.time, 32, 1);
    fr41.time = (int)slen;
    bs.Write((char *)(void *)&fr41.time, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#elif VARIANT==11
// V11: char* pointer temp reused for all three slot Writes

int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int style;
        volatile int time;
    } fr41;
    CPlayerPoolA41 *pool = g_004FC438_A41->m_8;
    register int *par = params;
    if (pool && (unsigned short)par[1] < 1000 &&
        pool->m_24de4[(unsigned short)par[1]]) {
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
    fr41.time = par[3];
    fr41.style = par[4];
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
    CBitA41 bs;
    char *p41 = (char *)&fr41.style;
    *(volatile int *)p41 = *(volatile int *)p41;
    bs.Write(p41, 32, 1);
    p41 = (char *)&fr41.time;
    *(volatile int *)p41 = *(volatile int *)p41;
    bs.Write(p41, 32, 1);
    *(volatile int *)p41 = slen;
    bs.Write(p41, 32, 1);
    bs.Write2(str, slen);
    ((CNetA41u *)g_004FC438_A41)
        ->Send00493C10(g_sz004BE8E8_A41, &bs,
                       (unsigned short)par[1], 3);
    return 1;
    }
    }
    return 0;
}
#endif
