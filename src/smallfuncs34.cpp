// Decompiled samp-server functions, batch 9 worker 34:
// 0x0048bd40-0x0048f600 (LZMA range encoder + encoder core,
// LzmaEnc.c shapes) plus a quaternion-to-matrix helper, one
// SA-MP member function and one EH catch funclet.
//
// Batch 10: VC7.1 /O2 static free functions use a register
// convention (arg1=EAX, arg2=ECX, arg3=EDX, rest stack, plain
// RET), proven by the CI probe.  Functions whose original takes
// an argument in EAX are written as static free functions below,
// parameter order following the original register/stack order
// (e.g. 0x48c5b0: state=EAX, enc=ECX, posState=EDX, len=stack);
// anchor34 at the end keeps them emitted.  Functions whose first
// argument sits in ESI/EDI/EBX (0x48bdd0, 0x48beb0, 0x48c020,
// 0x48c070, 0x48c1a0, 0x48c430, 0x48c4f0, 0x48dd50, 0x48e900,
// 0x48ea50) or entirely on the stack (0x48dc50, 0x48dd90,
// 0x48df80, 0x48e040, 0x48e890, 0x48e9c0, 0x48eb80, 0x48f000)
// stay cdecl/fastcall as before.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

struct CAlloc34 {
    void *(*Alloc)(CAlloc34 *self, unsigned int size);
    void (*Free)(CAlloc34 *self, void *p);
};

struct CStream34 {
    int (*Write)(CStream34 *self, unsigned int a, unsigned int b,
                 unsigned int c, unsigned int d);
};

// CLzmaRangeEnc shape
struct CRange34 {
    unsigned int m_0;              // range
    unsigned char m_4;             // cache
    char _pad5[3];
    unsigned __int64 m_8;          // low
    unsigned __int64 m_10;         // cache size
    unsigned char *m_18;           // buf cur
    unsigned char *m_1c;           // buf end
    unsigned char *m_20;           // buf base
    CStream34 *m_24;               // out stream
    unsigned __int64 m_28;         // processed
    int m_30;                      // error
};

// big encoder object; fields accessed by byte offset
struct CEnc34 {
    char _raw[0x3bb00];
};

struct CLen34 {
    char _raw[0x4810];
};

#define EI(p, o) (*(int *)((char *)(p) + (o)))
#define EU(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EB(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define EW(p, o) (*(unsigned short *)((char *)(p) + (o)))
#define EP(p, o) ((void *)((char *)(p) + (o)))
#define EPROB(p, o) ((unsigned short *)((char *)(p) + (o)))

extern unsigned int g_004BF16C[];

// ---- range encoder ----

// 0x0048bd40
__declspec(noinline) static void Func0048BD40(CRange34 *rc)
{
    rc->m_24 = 0;
    rc->m_20 = 0;
}

// 0x0048bd50
__declspec(noinline) static int Func0048BD50(CAlloc34 *alloc, CRange34 *rc)
{
    if (!rc->m_20) {
        rc->m_20 = (unsigned char *)alloc->Alloc(alloc, 0x10000);
        if (!rc->m_20) {
            return 0;
        }
        rc->m_1c = rc->m_20 + 0x10000;
    }
    return 1;
}

// 0x0048bd80
__declspec(noinline) static void Func0048BD80(CAlloc34 *alloc, CRange34 *rc)
{
    alloc->Free(alloc, rc->m_20);
    rc->m_20 = 0;
}

// 0x0048bda0
static void Func0048BDA0(CRange34 *rc)
{
    unsigned char *buf = rc->m_20;
    rc->m_8 = 0;
    rc->m_0 = 0xffffffff;
    rc->m_10 = 1;
    rc->m_4 = 0;
    rc->m_18 = buf;
    rc->m_28 = 0;
    rc->m_30 = 0;
}

// 0x0048bdd0
__declspec(noinline) static void Func0048BDD0(CRange34 *rc)
{
    if (!rc->m_30) {
        unsigned int size = (unsigned int)(rc->m_18 - rc->m_20);
        CStream34 *stream = rc->m_24;
        int r = ((int (*)(CStream34 *, unsigned char *, unsigned int))
                 stream->Write)(stream, rc->m_20, size);
        if ((unsigned int)r != size) {
            rc->m_30 = 9;
        }
        rc->m_28 += size;
        rc->m_18 = rc->m_20;
    }
}

// 0x0048be10
static void Func0048BE10(CRange34 *rc)
{
    if ((unsigned int)rc->m_8 < 0xff000000 ||
        (unsigned int)(rc->m_8 >> 32) != 0) {
        unsigned char cache = rc->m_4;
        do {
            *rc->m_18 = (unsigned char)(cache +
                                        (unsigned char)(rc->m_8 >> 32));
            rc->m_18++;
            if (rc->m_18 == rc->m_1c) {
                Func0048BDD0(rc);
            }
            cache = 0xff;
            rc->m_10--;
        } while (rc->m_10 != 0);
        rc->m_4 = (unsigned char)(rc->m_8 >> 24);
    }
    rc->m_10++;
    rc->m_8 = (unsigned int)(rc->m_8 << 8);
}

// 0x0048beb0
__declspec(noinline) static void Func0048BEB0(CRange34 *rc)
{
    int i;
    for (i = 5; i != 0; i--) {
        Func0048BE10(rc);
    }
}

// 0x0048bed0
__declspec(noinline) static void Func0048BED0(unsigned int count, unsigned int value, CRange34 *rc)
{
    do {
        count--;
        rc->m_0 >>= 1;
        if ((value >> count) & 1) {
            rc->m_8 += rc->m_0;
        }
        if (rc->m_0 < 0x1000000) {
            rc->m_0 <<= 8;
            Func0048BE10(rc);
        }
    } while (count != 0);
}

// 0x0048bf20
__declspec(noinline) static void Func0048BF20(CRange34 *rc, unsigned short *prob, unsigned int symbol)
{
    unsigned int bound = (rc->m_0 >> 11) * *prob;
    if (!symbol) {
        rc->m_0 = bound;
        *prob = (unsigned short)(*prob + ((0x800 - *prob) >> 5));
    } else {
        rc->m_8 += bound;
        rc->m_0 -= bound;
        *prob = (unsigned short)(*prob - (*prob >> 5));
    }
    if (rc->m_0 < 0x1000000) {
        rc->m_0 <<= 8;
        Func0048BE10(rc);
    }
}

// 0x0048bf80
static void Func0048BF80(unsigned int symbol, CRange34 *rc,
                         unsigned short *probs)
{
    unsigned int m = symbol | 0x100;
    do {
        Func0048BF20(rc, probs + (m >> 8), (m >> 7) & 1);
        m <<= 1;
    } while (m < 0x10000);
}

// 0x0048bfc0
static void Func0048BFC0(unsigned int symbol, CRange34 *rc,
                         unsigned short *probs, unsigned int match)
{
    unsigned int m = symbol | 0x100;
    unsigned int mask = 0x100;
    match <<= 1;
    do {
        unsigned int bit = (m >> 7) & 1;
        unsigned int idx = (m >> 8) + mask + (mask & match);
        Func0048BF20(rc, probs + idx, bit);
        m <<= 1;
        match <<= 1;
        mask &= ~(m ^ match);
    } while (m < 0x10000);
}

// 0x0048c020
static void Func0048C020(unsigned int *prices)
{
    unsigned int i;
    for (i = 8; i < 0x800; i += 0x10) {
        unsigned int v = i;
        unsigned int bits = 0;
        int k;
        for (k = 4; k != 0; k--) {
            v *= v;
            bits <<= 1;
            while (v >= 0x10000) {
                v >>= 1;
                bits++;
            }
        }
        prices[i >> 4] = 0xa1 - bits;
    }
}

// 0x0048c070
static unsigned int Func0048C070(unsigned int symbol, unsigned short *probs,
                          unsigned int *prices)
{
    unsigned int m = symbol | 0x100;
    unsigned int price = 0;
    do {
        unsigned int bit = (m >> 7) & 1;
        unsigned int prob = probs[m >> 8];
        price += prices[(prob >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
        m <<= 1;
    } while (m < 0x10000);
    return price;
}

// 0x0048c0b0
static unsigned int Func0048C0B0(unsigned int match, unsigned int symbol,
                                 unsigned short *probs, unsigned int *prices)
{
    unsigned int price = 0;
    unsigned int mask = 0x100;
    unsigned int m = symbol | 0x100;
    do {
        unsigned int prob;
        unsigned int bit;
        match <<= 1;
        prob = probs[(m >> 8) + mask + (mask & match)];
        bit = (m >> 7) & 1;
        price += prices[(prob >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
        m <<= 1;
        mask &= ~(m ^ match);
    } while (m < 0x10000);
    return price;
}

// 0x0048c110
__declspec(noinline) static void Func0048C110(unsigned int numBits,
                                              CRange34 *rc,
                                              unsigned short *probs,
                                              unsigned int value)
{
    unsigned int bit;
    unsigned int m = 1;
    while (numBits != 0) {
        bit = (value >> --numBits) & 1;
        Func0048BF20(rc, probs + m, bit);
        m = (m << 1) | bit;
    }
}

// 0x0048c150
__declspec(noinline) static void Func0048C150(int numBits, CRange34 *rc,
                                              unsigned short *probs,
                                              unsigned int value)
{
    unsigned int m = 1;
    while (numBits > 0) {
        unsigned int bit = value & 1;
        Func0048BF20(rc, probs + m, bit);
        m = (m << 1) | bit;
        value >>= 1;
        numBits--;
    }
}

// 0x0048c1a0
__declspec(noinline) unsigned int Func0048C1A0(unsigned int value, unsigned int numBits,
                          unsigned short *probs, unsigned int *prices)
{
    unsigned int m = (1 << numBits) | value;
    unsigned int price = 0;
    while (m != 1) {
        unsigned int bit = m & 1;
        m >>= 1;
        price += prices[(probs[m] >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
    }
    return price;
}

// 0x0048c1e0
__declspec(noinline) static unsigned int Func0048C1E0(unsigned int value, unsigned int numBits,
                          unsigned short *probs, unsigned int *prices)
{
    unsigned int v = value;
    unsigned int n = numBits;
    unsigned int m = 1;
    unsigned int price = 0;
    while (n != 0) {
        unsigned int prob = probs[m];
        unsigned int bit = v & 1;
        price += prices[(prob >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
        m <<= 1;
        v >>= 1;
        m |= bit;
        n--;
    }
    return price;
}

// 0x0048c270
static void Func0048C270(unsigned short *probs, CRange34 *rc,
                         unsigned int symbol, unsigned int posState)
{
    if (symbol < 8) {
        Func0048BF20(rc, probs, 0);
        Func0048C110(3, rc, (unsigned short *)((char *)probs + 4 +
                                               (posState << 4)),
                     symbol);
    } else {
        Func0048BF20(rc, probs, 1);
        if (symbol < 0x10) {
            Func0048BF20(rc, probs + 1, 0);
            Func0048C110(3, rc, (unsigned short *)((char *)probs + 0x104 +
                                                   (posState << 4)),
                         symbol - 8);
        } else {
            Func0048BF20(rc, probs + 1, 1);
            Func0048C110(8, rc, (unsigned short *)((char *)probs + 0x204),
                         symbol - 0x10);
        }
    }
}

// 0x0048c320
static void Func0048C320(unsigned int *prices, unsigned short *probs,
                  unsigned int posState, unsigned int num,
                  unsigned int *out)
{
    unsigned int a = prices[probs[0] >> 4];
    unsigned int b = prices[(probs[1] ^ 0x7f0) >> 4] +
                     prices[(probs[0] ^ 0x7f0) >> 4];
    unsigned int c = prices[probs[1] >> 4] +
                     prices[(probs[0] ^ 0x7f0) >> 4];
    unsigned int i;
    for (i = 0; i < num && i < 8; i++) {
        out[i] = a + Func0048C1A0(i, 3,
            (unsigned short *)((char *)probs + 4 + (posState << 4)),
            prices);
    }
    for (; i < num && i < 0x10; i++) {
        out[i] = c + Func0048C1A0(i - 8, 3,
            (unsigned short *)((char *)probs + 0x104 + (posState << 4)),
            prices);
    }
    for (; i < num; i++) {
        out[i] = b + Func0048C1A0(i - 0x10, 8,
            (unsigned short *)((char *)probs + 0x204), prices);
    }
}

// 0x0048c430 (orig: esi=len, edi=index, stack=prices, ret 4)
__declspec(noinline) static void Func0048C430(CLen34 *len, unsigned int index, unsigned int *prices)
{
    unsigned int *out =
        (unsigned int *)EP(len, 0x408 + index * 0x440);
    Func0048C320(prices, (unsigned short *)len, index, EU(len, 0x404),
                 out);
    EU(len, 0x4808 + index * 4) = EU(len, 0x404);
}

// 0x0048c470
__declspec(noinline) static void Func0048C470(CLen34 *len, unsigned int num, unsigned int *prices)
{
    unsigned int i;
    for (i = 0; i < num; i++) {
        Func0048C430(len, i, prices);
    }
}

// 0x0048c490
__declspec(noinline) static void Func0048C490(unsigned int symbol,
                                              unsigned int posState,
                                              CLen34 *len, CRange34 *rc,
                                              int check, unsigned int *prices)
{
    Func0048C270((unsigned short *)len, rc, symbol, posState);
    if (check && --EU(len, 0x4808 + posState * 4) == 0) {
        Func0048C430(len, posState, prices);
    }
}

// ---- counting allocator wrapper ----

struct CCountAlloc34 {
    void *m_0;
    char _pad4[0x10];
    void (*m_14)(void *self, unsigned int size);
    char _pad18[0x18];
    unsigned int m_30;
};

// 0x0048c4d0
static void Func0048C4D0(CCountAlloc34 *alloc, unsigned int size)
{
    if (size) {
        alloc->m_30 += size;
        alloc->m_14(alloc->m_0, size);
    }
}

// ---- match finder glue ----

// 0x0048c4f0
unsigned int Func0048C4F0(CEnc34 *enc, unsigned int *outDist)
{
    unsigned int len = 0;
    unsigned int dist;
    void *mf = *(void **)enc;
    EI(enc, 0x28) =
        ((int (*)(void *))(*(void **)EP(enc, 8)))(mf);
    dist = ((unsigned int (*)(void *, void *))(*(void **)EP(enc, 0x10)))(
        mf, EP(enc, 0x30f34));
    if (dist > 0 && EU(enc, 0x30f2c + dist * 4) == EU(enc, 0x2c)) {
        unsigned int limit = EU(enc, 0x28);
        unsigned int cur;
        unsigned char *p;
        unsigned char *end;
        if (limit > 0x111) {
            limit = 0x111;
        }
        cur = ((unsigned int (*)(void *))(*(void **)EP(enc, 0xc)))(mf) - 1;
        p = (unsigned char *)(cur + EU(enc, 0x30f2c + dist * 4));
        end = (unsigned char *)(cur + limit);
        while (p != end) {
            if (*p != *(p - EU(enc, 0x30f30 + dist * 4) - 1)) {
                break;
            }
            p++;
        }
        len = (unsigned int)(p - (unsigned char *)cur);
    }
    EI(enc, 0x30)++;
    *outDist = dist;
    return len;
}

// 0x0048c570
static unsigned int Func0048C570(unsigned int posState, CEnc34 *enc,
                                 unsigned int len)
{
    unsigned int a = EW(enc, 0x325e8 + ((posState << 4) + len) * 2) >> 4;
    unsigned int b = EW(enc, 0x325a0 + posState * 2) >> 4;
    return EU(enc, 0x30d34 + a * 4) + EU(enc, 0x30d34 + b * 4);
}

// 0x0048c5b0
static unsigned int Func0048C5B0(unsigned int state, CEnc34 *enc,
                                 unsigned int posState, unsigned int len)
{
    if (state == 0) {
        unsigned int a =
            (EW(enc, 0x325e8 + ((posState << 4) + len) * 2) ^ 0x7f0) >> 4;
        unsigned int b = EW(enc, 0x325a0 + posState * 2) >> 4;
        return EU(enc, 0x30d34 + a * 4) + EU(enc, 0x30d34 + b * 4);
    }
    {
        unsigned int a =
            (EW(enc, 0x325a0 + posState * 2) ^ 0x7f0) >> 4;
        unsigned int price = EU(enc, 0x30d34 + a * 4);
        if (state == 1) {
            unsigned int b = EW(enc, 0x325b8 + posState * 2) >> 4;
            return price + EU(enc, 0x30d34 + b * 4);
        }
        {
            unsigned int b = EW(enc, 0x325d0 + posState * 2) >> 4;
            unsigned int c =
                (EW(enc, 0x325b8 + posState * 2) ^ 0x7f0) >> 4;
            b ^= (unsigned int)(((int)(2 - state) >> 4) & 0x7f);
            return price + EU(enc, 0x30d34 + b * 4) +
                   EU(enc, 0x30d34 + c * 4);
        }
    }
}

// 0x0048c6a0 (optimum path move; elem stride 0x30 at enc+0x53c)
static void Func0048C6A0(unsigned int index, CEnc34 *enc, unsigned int *out)
{
    unsigned int cur = index;
    unsigned int next = EU(enc, 0x54c + index * 0x30);
    unsigned int nextBack = EU(enc, 0x550 + index * 0x30);
    EI(enc, 0x18) = (int)index;
    for (;;) {
        unsigned int base = 0x53c + cur * 0x30;
        if (EU(enc, base) != 0) {
            unsigned int nbase = 0x53c + next * 0x30;
            EU(enc, nbase + 0x10) = next - 1;
            EU(enc, nbase + 0x14) = 0xffffffff;
            EU(enc, nbase) = 0;
            if (EU(enc, 0x53c + (cur + 1) * 0x30 - 0x30 + 0x30) != 0 ||
                EU(enc, base + 0x30) != 0) {
                EU(enc, nbase - 0x30) = 0;
                EU(enc, nbase - 0x20) = EU(enc, base + 8);
                EU(enc, nbase - 0x1c) = EU(enc, base + 0xc);
            }
        }
        {
            unsigned int nbase = 0x53c + next * 0x30;
            unsigned int nn = EU(enc, nbase + 0x10);
            unsigned int nnBack = EU(enc, nbase + 0x14);
            EU(enc, nbase + 0x10) = cur;
            EU(enc, nbase + 0x14) = nextBack;
            if (next == 0) {
                break;
            }
            cur = next;
            next = nn;
            nextBack = nnBack;
        }
    }
    *out = EU(enc, 0x550);
    EI(enc, 0x1c) = EI(enc, 0x54c);
}

// 0x0048dc50 (write end marker)
__declspec(noinline) void Func0048DC50(CEnc34 *enc, unsigned int posState)
{
    unsigned int ps = posState;
    CRange34 *rc = (CRange34 *)EP(enc, 0x98);
    Func0048BF20(rc, EPROB(enc, 0x32408 + ((EU(enc, 0x44) << 4) +
                                           ps) * 2), 1);
    Func0048BF20(rc, EPROB(enc, 0x32588 + EU(enc, 0x44) * 2), 0);
    EU(enc, 0x44) = g_004BF16C[EU(enc, 0x44)];
    Func0048C490(0, ps, (CLen34 *)EP(enc, 0x32a6c), rc,
                 EI(enc, 0x64) == 0, (unsigned int *)EP(enc, 0x30d34));
    Func0048C110(6, rc, EPROB(enc, 0x32768), 0x3f);
    Func0048BED0(0x1a, 0x3ffffff, rc);
    Func0048C150(4, rc, EPROB(enc, 0x32a4c), 0xf);
}

extern void Helper0048DD00(CEnc34 *enc);

// 0x0048dd50 (flush)
static void Func0048DD50(CEnc34 *enc, unsigned int posState)
{
    CRange34 *rc = (CRange34 *)EP(enc, 0x98);
    int has = EI(enc, 0x68);
    EI(enc, 0x6c) = 1;
    if (has) {
        Func0048DC50(enc, EU(enc, 0x58) & posState);
    }
    Func0048BEB0(rc);
    Func0048BDD0(rc);
    Helper0048DD00(enc);
}

// 0x0048dd90
__declspec(noinline) void Func0048DD90(CEnc34 *enc)
{
    unsigned int i = 0;
    unsigned int *prices = (unsigned int *)EP(enc, 0x30d34);
    unsigned short *probs = EPROB(enc, 0x32a4c);
    unsigned int *out = (unsigned int *)EP(enc, 0x323c8);
    for (; i < 0x10; i++) {
        *out = Func0048C1E0(i, 4, probs, prices);
        out++;
    }
    EI(enc, 0x84) = 0;
}

extern void Helper0048A9B0(void *p);
extern void Helper0048BA50(void *p);
extern int Helper0048BC40(CEnc34 *enc, void *p);
extern void Helper0048BBD0(char *p);

// 0x0048df80 (encoder init)
void Func0048DF80(CEnc34 *enc)
{
    int local[0x38 / 4];
    Func0048BD40((CRange34 *)EP(enc, 0x98));
    Helper0048A9B0(EP(enc, 0xd0));
    Helper0048BA50(local);
    Helper0048BC40(enc, local);
    Helper0048BBD0((char *)EP(enc, 0x30534));
    Func0048C020((unsigned int *)EP(enc, 0x30d34));
    EI(enc, 0x60) = 0;
    EI(enc, 0x3bafc) = 0;
}

extern int Helper0048E010(CEnc34 *enc, CAlloc34 *alloc);
extern void Helper0048AA90(void *p, void *q);

// 0x0048e040 (encoder free)
void Func0048E040(CEnc34 *enc, CAlloc34 *alloc)
{
    Helper0048AA90(EP(enc, 0xd0), alloc);
    Helper0048E010(enc, alloc);
    Func0048BD80(alloc, (CRange34 *)EP(enc, 0x98));
}

extern int Helper0048AAD0(void *mf, unsigned int a, unsigned int b,
                          unsigned int c, unsigned int d, void *e);
extern void Helper0048B9E0(void *p, void **table);

// 0x0048e660
static int Func0048E660(CEnc34 *enc, CAlloc34 *alloc, unsigned int size,
                 unsigned int a4)
{
    unsigned int dict = EU(enc, 0x48) + EU(enc, 0x4c);
    if (!Func0048BD50(alloc, (CRange34 *)EP(enc, 0x98))) {
        return 2;
    }
    if (!EI(enc, 0x60) || !EI(enc, 0x3bafc) ||
        EU(enc, 0x5c) != dict) {
        unsigned int n = (0x300 << dict) << 1;
        Helper0048E010(enc, alloc);
        EI(enc, 0x60) = (int)alloc->Alloc(alloc, n);
        EI(enc, 0x3bafc) = (int)alloc->Alloc(alloc, n);
        if (!EI(enc, 0x60) || !EI(enc, 0x3bafc)) {
            Helper0048E010(enc, alloc);
            return 2;
        }
        EU(enc, 0x5c) = dict;
    }
    EB(enc, 0xee) = (unsigned char)(EU(enc, 0x8c) > 0x1000000);
    {
        unsigned int cur = EU(enc, 0x8c);
        unsigned int n = size;
        if (cur + 0x1000 < size) {
            n = size - cur;
        }
        if (!Helper0048AAD0(EP(enc, 0xd0), cur, n, EU(enc, 0x2c),
                            0x111, (void *)a4)) {
            return 2;
        }
    }
    *(void **)enc = EP(enc, 0xd0);
    Helper0048B9E0(EP(enc, 0xd0), (void **)EP(enc, 4));
    return 0;
}

extern void Helper0048DDE0(CEnc34 *enc);

// 0x0048e890
__declspec(noinline) void Func0048E890(CEnc34 *enc)
{
    if (!EI(enc, 0x64)) {
        Helper0048DDE0(enc);
        Func0048DD90(enc);
    }
    {
        unsigned int v = EU(enc, 0x2c) - 1;
        unsigned int num;
        EU(enc, 0x376b8) = v;
        EU(enc, 0x32e70) = v;
        num = 1 << EU(enc, 0x50);
        Func0048C470((CLen34 *)EP(enc, 0x32a6c), num,
                     (unsigned int *)EP(enc, 0x30d34));
        num = 1 << EU(enc, 0x50);
        Func0048C470((CLen34 *)EP(enc, 0x372b4), num,
                     (unsigned int *)EP(enc, 0x30d34));
    }
}

extern void Helper0048E760(CEnc34 *enc);

// 0x0048e900
__declspec(noinline) static int Func0048E900(CEnc34 *enc, unsigned int size, CAlloc34 *alloc,
                 unsigned int a4)
{
    unsigned int dict = EU(enc, 0x8c);
    unsigned int i = 0;
    int r;
    for (i = 0; i < 0x1b; i += 3) {
        if (dict <= (unsigned int)(1 << i)) {
            break;
        }
        if (dict <= (unsigned int)(1 << (i + 1))) {
            i += 1;
            break;
        }
        if (dict <= (unsigned int)(1 << (i + 2))) {
            i += 2;
            break;
        }
    }
    EU(enc, 0x88) = i * 2;
    EI(enc, 0x6c) = 0;
    EI(enc, 0x90) = 0;
    r = Func0048E660(enc, alloc, size, a4);
    if (r == 0) {
        Helper0048E760(enc);
        Func0048E890(enc);
        EI(enc, 0x78) = 0;
        EI(enc, 0x7c) = 0;
        return 0;
    }
    return r;
}

// 0x0048e9a0
__declspec(noinline) static void Func0048E9A0(CEnc34 *enc, unsigned int a, unsigned int b)
{
    EB(enc, 0xef) = 1;
    EU(enc, 0x104) = a;
    EU(enc, 0x11c) = b;
}

// 0x0048e9c0 (orig: enc in eax for e9a0, in esi for e900)
__declspec(noinline) int Func0048E9C0(CEnc34 *enc, unsigned int a, unsigned int b,
                 unsigned int c, unsigned int d, unsigned int e)
{
    Func0048E9A0(enc, a, b);
    EI(enc, 0x74) = 1;
    return Func0048E900(enc, c, (CAlloc34 *)d, e);
}

extern int Helper0048E0B0(CEnc34 *enc, int a, int b, int c);

// 0x0048ea50
__declspec(noinline) static int Func0048EA50(CEnc34 *enc, CStream34 *stream)
{
    for (;;) {
        int r = Helper0048E0B0(enc, 0, 0, 0);
        if (r != 0) {
            return r;
        }
        if (EI(enc, 0x6c) != 0) {
            return 0;
        }
        if (stream) {
            __int64 total = (__int64)(EI(enc, 0xb0) - EI(enc, 0xb8)) +
                            *( __int64 *)EP(enc, 0xc0) +
                            *(__int64 *)EP(enc, 0xa8);
            r = stream->Write(stream, EU(enc, 0x78), EU(enc, 0x7c),
                              (unsigned int)total,
                              (unsigned int)(total >> 32));
            if (r != 0) {
                return 10;
            }
        }
    }
}

// 0x0048eb80 (LzmaEnc_Encode shape, 9 stack args)
int Func0048EB80(CEnc34 *enc, void *dest, unsigned int *destLen,
                 void *src, unsigned int srcLen, int writeEndMark,
                 void *progress, void *alloc, void *allocBig)
{
    struct {
        void *vtbl;
        void *dest;
        unsigned int remaining;
        unsigned int field;
    } local;
    int r;
    local.dest = dest;
    local.remaining = *destLen;
    EI(enc, 0x68) = writeEndMark;
    *(void **)EP(enc, 0xbc) = &local;
    local.vtbl = (void *)0x0048ea00;
    local.field = 0;
    r = Func0048E9C0(enc, (unsigned int)src, srcLen, 0,
                     (unsigned int)alloc, (unsigned int)allocBig);
    if (r == 0) {
        r = Func0048EA50(enc, (CStream34 *)progress);
        if (r == 0) {
            if (EU(enc, 0x78) != srcLen) {
                r = 11;
            } else if (EU(enc, 0x7c) != 0) {
                r = 11;
            }
        }
    }
    *destLen -= local.remaining;
    if (local.field) {
        r = 7;
    }
    return r;
}

extern int Helper0048EC30(int a1, int a2, int a3, int a4, void *props,
                          int a5, int a6, int a7, int a8,
                          void *a9, void *a10);

// 0x0048ecc0 (stdcall, ret 0x34; LzmaCompress shape)
int __stdcall Func0048ECC0(int a1, int a2, int a3, int a4, int a5,
                           int a6, int a7, int a8, int a9, int a10,
                           int a11, int a12, int a13)
{
    struct {
        int level;
        unsigned int dictSize;
        int _2;
        int _3;
        int lc;
        int lp;
        int pb;
        int _7;
        int algo;
        int _9;
        int _10;
        int _11;
        int _12;
        int fb;
    } props;
    Helper0048BA50(&props);
    props.level = a7;
    props.dictSize = (unsigned int)a8;
    props.lc = a9;
    props.lp = a10;
    props.pb = a11;
    props.algo = a12;
    props.fb = a13;
    return Helper0048EC30(a1, a2, a3, a4, &props, a5, a6, 0, 0,
                          (void *)0x004d4938, (void *)0x004d4938);
}

// 0x0048f000 (quaternion to 3x3 matrix, 9 out pointers)
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float *m12,
                  float *m20, float *m21, float *m22)
{
    float ww = w * w;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;
    float t;
    *m00 = xx - yy - zz + ww;
    t = x * y - w * z;
    *m01 = t + t;
    t = x * z + w * y;
    *m02 = t + t;
    t = x * y + w * z;
    *m10 = t + t;
    *m11 = yy - xx - zz + ww;
    t = y * z - w * x;
    *m12 = t + t;
    t = x * z - w * y;
    *m20 = t + t;
    t = y * z + w * x;
    *m21 = t + t;
    *m22 = zz - (yy + xx) + ww;
}

// ---- SA-MP member with EH frame ----

struct CLocal34 {
    char _buf[0x100];
    CLocal34();
    ~CLocal34();
};

extern CEnc34 *g_004FC438;
extern void Helper0044DF40(void *p, void *q, int a, int b);
extern int Helper00493C10(CEnc34 *enc, void *fmt, void *p,
                          unsigned int id, int type);

// 0x0048f600
struct CUnk0048F600 {
    char _pad[0xd5];
    unsigned short m_d5;
    void Method();
};

void CUnk0048F600::Method()
{
    CEnc34 *pool = (CEnc34 *)(*(void **)EP(g_004FC438, 8));
    if (!pool) {
        return;
    }
    {
        CLocal34 local;
        unsigned short w = m_d5;
        int id = w;
        int count;
        unsigned short i;
        EI(&local, 0) = id;
        Helper0044DF40(&local, EP(&local, 4), 0x10, 1);
        count = EI(*(void **)EP(g_004FC438, 8), 0x30d50);
        for (i = 0; i <= count; i++) {
            void *player;
            if (i >= 1000) {
                continue;
            }
            player = *(void **)EP(pool, 0x24de4 + i * 4);
            if (!player) {
                continue;
            }
            player = *(void **)EP(pool, 0x25d84 + i * 4);
            if (!player || m_d5 >= 1000) {
                continue;
            }
            if (!EB(player, 0x28dd + m_d5)) {
                continue;
            }
            Helper00493C10(g_004FC438, (void *)0x004bf210, &local,
                           (unsigned int)i, 2);
        }
        EB(this, 0x21) = 0;
        memset(EP(this, 0x22), 0, 0x23 * 4 + 2);
    }
}

// 0x00491132 (EH catch funclet in orig; standalone closest form)
extern void Helper004A1368(void *p);
extern void Helper004A2300(int a, int b);

void Func00491132(void *p)
{
    Helper004A1368(p);
    Helper004A2300(0, 0);
}

// Anchor: keeps the static register-arg functions emitted.  Statics
// with real in-TU callers (BED0/BF20/C110/C150/C1E0/C270/C320/C470/
// C490/E660) are deliberately not anchored: constant anchor calls
// skew VC7.1's custom register convention away from the original
// (e.g. C1E0 value/numBits swapped, C470 num in EDI not EBX).
extern "C" int anchor34(void *p)
{
    CRange34 *rc = (CRange34 *)p;
    CEnc34 *enc = (CEnc34 *)p;
    unsigned int u = 0;
    return (Func0048BD40(rc), 0) +
           Func0048BD50((CAlloc34 *)p, rc) +
           (Func0048BD80((CAlloc34 *)p, rc), 0) +
           (Func0048BDA0(rc), 0) +
           (Func0048BE10(rc), 0) +
           (Func0048BF80(EB(enc, 0), (CRange34 *)EP(enc, 0x98),
                         (unsigned short *)EU(enc, 0x60)), 0) +
           (Func0048BFC0(EB(enc, 0), (CRange34 *)EP(enc, 0x98),
                         (unsigned short *)EU(enc, 0x60), EB(enc, 1)), 0) +
           (int)Func0048C0B0(EB(enc, 0x13), EB(enc, 0x80),
                             (unsigned short *)EP(enc, 0x60),
                             (unsigned int *)EP(enc, 0x30d34)) +
           (int)Func0048C070(EB(enc, 0), (unsigned short *)EP(enc, 0x60),
                             (unsigned int *)EP(enc, 0x30d34)) +
           (Func0048C150(EB(enc, 0x50), rc,
                         (unsigned short *)EP(enc, 0x60), EB(enc, 1)), 0) +
           (Func0048C430((CLen34 *)EP(enc, 0x32a6c), EB(enc, 0x50),
                         (unsigned int *)EP(enc, 0x30d34)), 0) +
           (Func0048C470((CLen34 *)EP(enc, 0x32a6c),
                         1 << EU(enc, 0x50),
                         (unsigned int *)EP(enc, 0x30d34)), 0) +
           (Func0048C490(EB(enc, 0), EB(enc, 1),
                         (CLen34 *)EP(enc, 0x32a6c), rc,
                         EI(enc, 0x64) == 0,
                         (unsigned int *)EP(enc, 0x30d34)), 0) +
           (Func0048BED0(EB(enc, 0x50), EU(enc, 0x58), rc), 0) +
           (Func0048DD50(enc, EB(enc, 0x58)), 0) +
           (Func0048C4D0((CCountAlloc34 *)p, 0), 0) +
           (int)Func0048C570(0, enc, 0) +
           (int)Func0048C5B0(EB(enc, 0x44), enc, EB(enc, 0x50),
                             EB(enc, 1)) +
           (Func0048C6A0(EB(enc, 0x18), enc, &u), 0) +
           (Func0048E9A0(enc, 0, 0), 0);
}
