// Variant sweep family A (statement order / temp placement)
// for 0x0047b970 ?Func0047B970@@YAHPAXPAH@Z (PAWN native
// GameTextForPlayer), orig 394B obj 394B, structural.
// Only real diff (reloc operands ignored): orig style slot
// [ebp-0x14], time slot [ebp-0x10], each Write reloads and
// restores its OWN slot (mov edx,[-14] / lea eax,[-14] /
// mov [-14],edx; then ecx/[-10]); obj seats style at -0x10
// and time at -0x14 and puts the Write temp in the params
// arg slot [ebp+0xc]. Variants permute store order, frame
// member order, Write temp form (direct slot vs by-value),
// volatile reload placement, time/style store timing, and
// the slen temp slot. VARIANT=0 is the current
// src/smallfuncs41.cpp Func0047B970 body verbatim.

#include <string.h>
#ifndef _MSC_VER
#define __forceinline inline
#endif

extern "C" void *_alloca(unsigned int size);
#ifdef _MSC_VER
#pragma intrinsic(_alloca)
#pragma intrinsic(strlen)
#endif

extern int Helper00403100(void *amx, int addr, int *out); // amx_GetAddr
extern int Helper004031D0(int addr, int *len);            // amx_StrLen
extern int Helper00403350(char *buf, int addr, int pack, int size);

struct CBitA41 {
    char _pad[0x114];
    CBitA41();
    ~CBitA41();
    void Write(char *data, int bits, int flag); // 0x0044df40
    void Write2(char *data, int len);           // 0x0044dff0
    void Write1();                              // 0x0044de90
    void Write0();                              // 0x0044de70
};

struct CPlayerPoolA41 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    void *m_25d84[1000];
    char m_26d24[1000][25];
    char _pad2[0x2de6c - (0x26d24 + 1000 * 25)];
    void *m_2de6c[1000];
};

struct CObjPoolA41 {
    char _pad[0x3f54];
    void *m_3f54[2000];
};

struct CPool28A41 {
    char _pad[0xfa0];
    void *m_fa0[1000];
};

struct CNetA41 {
    char _pad[8];
    CPlayerPoolA41 *m_8;
    CObjPoolA41 *m_c;
    char _pad2[0x28 - 0x10];
    CPool28A41 *m_28;
    void Send00493C10(const char *rpc, CBitA41 *bs, int id, int type);
};

struct CNetA41u {
    void Send00493C10(const char *rpc, CBitA41 *bs,
                      unsigned short id, unsigned char type);
};

// RakNet BitStream::Write<T> by-value temp (proven shape)
static __forceinline void Write32A41(CBitA41 *bs, int v)
{
    bs->Write((char *)&v, 32, 1);
}

extern CNetA41 *g_004FC438_A41;
extern char g_004FC400_A41[];
extern char g_sz004BE8E8_A41[];

#if VARIANT == 0
// V0: current source verbatim (direct slot Writes, volatile self-assign reload/restore).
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
#elif VARIANT == 1
// V1: style store before time store (first-use seating flip).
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
    fr41.style = par[4];
    fr41.time = par[3];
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
#elif VARIANT == 2
// V2: frame members len/cell/time/style (style/time swapped).
int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        int len;
        volatile int cell;
        volatile int time;
        volatile int style;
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
#elif VARIANT == 3
// V3: frame members fully reversed time/style/cell/len.
int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        volatile int time;
        volatile int style;
        volatile int cell;
        int len;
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
#elif VARIANT == 4
// V4: frame members cell/len/style/time (len/cell swapped).
int Func0047B970(void *amx, int *params)
{
    struct Frame41b {
        volatile int cell;
        int len;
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
#elif VARIANT == 5
// V5: by-value Write32A41 temps for style/time/slen.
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
#elif VARIANT == 6
// V6: by-value temps + style store first.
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
    fr41.style = par[4];
    fr41.time = par[3];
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
#elif VARIANT == 7
// V7: both volatile reload/restores before bs construction.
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
    fr41.style = fr41.style;
    fr41.time = fr41.time;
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
#elif VARIANT == 8
// V8: both reload/restores after bs ctor, before both Writes.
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
    fr41.time = fr41.time;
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
#elif VARIANT == 9
// V9: time/style stores first inside guard, before string extraction.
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
    fr41.time = par[3];
    fr41.style = par[4];
    Helper00403100(amx, par[2], (int *)&fr41.cell);
    Helper004031D0(fr41.cell, (int *)&fr41.len);
    register char *str;
    register int len1;
    if (fr41.len > 0 && (str = (char *)_alloca(len1 = fr41.len + 1)) != 0) {
        Helper00403350(str, fr41.cell, 0, len1);
    } else {
        str = 0;
    }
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
#elif VARIANT == 10
// V10: time/style stores late, inside slen block before bs.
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
    if (!str)
        str = g_004FC400_A41;
    register int slen = strlen(str);
    if (slen) {
        fr41.time = par[3];
        fr41.style = par[4];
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
#elif VARIANT == 11
// V11: slen temp via dead cell slot, assigned before style Write.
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
    fr41.cell = slen;
    fr41.style = fr41.style;
    bs.Write((char *)(int *)&fr41.style, 32, 1);
    fr41.time = fr41.time;
    bs.Write((char *)(int *)&fr41.time, 32, 1);
    bs.Write((char *)(int *)&fr41.cell, 32, 1);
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
