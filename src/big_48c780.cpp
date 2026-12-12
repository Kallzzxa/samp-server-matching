// Decompiled samp-server function 0x0048c780 (4548 bytes), MEGA
// batch 16 worker b4: LZMA encoder GetOptimum (LzmaEnc.c shape,
// SDK encoder region 0x48aad0-0x48e760).  Candidate only; not
// CI-verified yet.
//
// Signature evidence: all three arguments on the stack, plain RET
// (arg1 = encoder in EBP, arg2 = position, arg3 = backRes), as
// declared by the caller in src/smallfuncs43.cpp (CodeOneBlock).
// The whole LZMA TU is /Ob1: every neighbouring unit in
// src/smallfuncs34.cpp (0x48bd40-0x48ecc0) and the matched callee
// 0x48c670 carry /Ob1, and the small price helpers below are
// called, never inlined, in the original.  Recommended row:
// samp-server,0x0048c780,?GetOptimum@@YAIPAUCLzmaEnc@@IPAI@Z,src/big_48c780.cpp,/Ob1
//
// Encoder object layout (byte offsets, from this function and the
// already-decompiled neighbours in smallfuncs34/43):
//   0x00 matchFinderObject, 0x08 GetNumAvailableBytes,
//   0x0c GetPointerToCurrentPos, 0x10 GetMatches, 0x14 Skip
//   0x18 optimumEndIndex, 0x1c optimumCurrentIndex,
//   0x20 saved lenMain, 0x24 saved numPairs,
//   0x28 numAvailableBytes, 0x2c numFastBytes,
//   0x30 additionalOffset, 0x34 reps[4], 0x44 state,
//   0x48 lc, 0x4c lp, 0x50 pb, 0x54 literalPosMask,
//   0x58 posStateMask, 0x60 literalProbs,
//   0x534 optimum[4096] (stride 0x30, see COptimum below),
//   0x30534 fastPos table, 0x30d34 ProbPrices,
//   0x30f34 matchDistances[], 0x317c8 distSlotPrices,
//   0x31bc8 distPrices, 0x323c8 alignPrices,
//   0x32408 IsMatch probs, 0x32588 IsRep probs,
//   0x325a0 IsRepG0 probs, 0x325b8 IsRepG1, 0x325d0 IsRepG2,
//   0x325e8 IsRepLong probs, 0x32e6c lenPrices,
//   0x376b4 repLenPrices (both [posState][len], stride 0x110)
//
// Callees are static definitions in this TU (register-argument
// convention in the original; dummy bodies mirror the real
// callees already decompiled in smallfuncs34.cpp / smallfuncs7.cpp
// so VC7.1 register allocation at the call sites is steered the
// same way).  Under /Ob1 they are not inlined.

struct COptimum {
    unsigned int Price;       // 0x00
    unsigned int State;       // 0x04
    unsigned int Prev1IsChar; // 0x08
    unsigned int Prev2;       // 0x0c
    unsigned int PosPrev2;    // 0x10
    unsigned int BackPrev2;   // 0x14
    unsigned int PosPrev;     // 0x18
    unsigned int BackPrev;    // 0x1c
    unsigned int Backs[4];    // 0x20
};

struct CLzmaEnc {
    char _pad0[0x534];
    COptimum optimum[4096];
    char _raw[0x3bb00 - 0x534 - 4096 * 48];
};

#define EU(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EW(p, o) (*(unsigned short *)((char *)(p) + (o)))
#define EP(p, o) ((void *)((char *)(p) + (o)))

// state transition tables in .rdata
extern unsigned int g_004BF13C[]; // kStateUpdateChar
extern unsigned int g_004BF16C[]; // kStateUpdateMatch
extern unsigned int g_004BF19C[]; // kStateUpdateRep
extern unsigned int g_004BF1CC[]; // kStateUpdateShortRep

#define kNumReps 4
#define kNumOpts (1 << 12)
#define kInfinityPrice 0x40000000

// ---- callees (static, same TU in the original) ----

// 0x0048c070 GetLiteralPrice
static unsigned int GetLiteralPrice(unsigned int symbol,
                                    unsigned short *probs,
                                    unsigned int *prices)
{
    unsigned int price = 0;
    unsigned int m = symbol | 0x100;
    do {
        unsigned int bit = (m >> 7) & 1;
        unsigned int prob = probs[m >> 8];
        price += prices[(prob >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
        m <<= 1;
    } while (m < 0x10000);
    return price;
}

// 0x0048c0b0 GetMatchedLiteralPrice
static unsigned int GetMatchedLiteralPrice(unsigned int match,
                                           unsigned int symbol,
                                           unsigned short *probs,
                                           unsigned int *prices)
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

// 0x0048c4d0 MovePos
static void MovePos(CLzmaEnc *p, unsigned int num)
{
    if (num) {
        EU(p, 0x30) += num;
        ((void (*)(void *, unsigned int))*(void **)EP(p, 0x14))(
            *(void **)p, num);
    }
}

// 0x0048c4f0 ReadMatchDistances (encoder in ESI in the original)
static unsigned int ReadMatchDistances(CLzmaEnc *p,
                                       unsigned int *numPairs)
{
    unsigned int len = 0;
    unsigned int dist;
    void *mf = *(void **)p;
    EU(p, 0x28) = ((unsigned int (*)(void *))*(void **)EP(p, 8))(mf);
    dist = ((unsigned int (*)(void *, void *))*(void **)EP(p, 0x10))(
        mf, EP(p, 0x30f34));
    if (dist > 0 && EU(p, 0x30f2c + dist * 4) == EU(p, 0x2c)) {
        unsigned int limit = EU(p, 0x28);
        unsigned char *cur;
        unsigned char *data;
        unsigned char *end;
        if (limit > 0x111)
            limit = 0x111;
        cur = ((unsigned char *(*)(void *))*(void **)EP(p, 0xc))(mf) - 1;
        data = cur + EU(p, 0x30f2c + dist * 4);
        end = cur + limit;
        while (data != end) {
            if (*data != *(data - EU(p, 0x30f30 + dist * 4) - 1))
                break;
            data++;
        }
        len = (unsigned int)(data - cur);
    }
    EU(p, 0x30)++;
    *numPairs = dist;
    return len;
}

// 0x0048c570 GetShortRepPrice (state=EAX, enc=ECX, posState=stack)
static unsigned int GetShortRepPrice(unsigned int state, CLzmaEnc *p,
                                     unsigned int posState)
{
    unsigned int a =
        EW(p, 0x325e8 + ((state << 4) + posState) * 2) >> 4;
    unsigned int b = EW(p, 0x325a0 + state * 2) >> 4;
    return EU(p, 0x30d34 + a * 4) + EU(p, 0x30d34 + b * 4);
}

// 0x0048c5b0 GetRepPrice (repIndex=EAX, enc=ECX, state=EDX,
// posState=stack)
static unsigned int GetRepPrice(unsigned int repIndex, CLzmaEnc *p,
                                unsigned int state,
                                unsigned int posState)
{
    if (repIndex == 0) {
        unsigned int b = EW(p, 0x325a0 + state * 2) >> 4;
        unsigned int a =
            (EW(p, 0x325e8 + ((state << 4) + posState) * 2) ^ 0x7f0) >>
            4;
        return EU(p, 0x30d34 + a * 4) + EU(p, 0x30d34 + b * 4);
    }
    {
        unsigned int a =
            (EW(p, 0x325a0 + state * 2) ^ 0x7f0) >> 4;
        unsigned int price = EU(p, 0x30d34 + a * 4);
        if (repIndex == 1) {
            unsigned int b = EW(p, 0x325b8 + state * 2) >> 4;
            return price + EU(p, 0x30d34 + b * 4);
        }
        {
            unsigned int b = EW(p, 0x325d0 + state * 2) >> 4;
            unsigned int c =
                (EW(p, 0x325b8 + state * 2) ^ 0x7f0) >> 4;
            b ^= (unsigned int)(((int)(2 - repIndex) >> 4) & 0x7f);
            return price + EU(p, 0x30d34 + b * 4) +
                   EU(p, 0x30d34 + c * 4);
        }
    }
}

// 0x0048c670 GetRepLenPrice (repIndex=EAX, enc=ECX, state=EDX,
// len/posState on stack); matched from src/smallfuncs7.cpp
static unsigned int GetRepLenPrice(unsigned int repIndex, CLzmaEnc *p,
                                   unsigned int state, unsigned int len,
                                   unsigned int posState)
{
    return GetRepPrice(repIndex, p, state, posState) +
           EU(p, 0x376b4 + (posState * 0x110 + len) * 4);
}

// 0x0048c6a0 Backward (cur=EAX, enc=ECX, backRes=stack); returns
// optimum[0].PosPrev, i.e. the length of the first symbol
static unsigned int Backward(unsigned int cur, CLzmaEnc *p,
                             unsigned int *backRes)
{
    unsigned int next = p->optimum[cur].PosPrev;
    unsigned int nextBack = p->optimum[cur].BackPrev;
    EU(p, 0x18) = cur;
    for (;;) {
        if (p->optimum[cur].Prev1IsChar) {
            p->optimum[next].PosPrev = next - 1;
            p->optimum[next].BackPrev = 0xffffffff;
            p->optimum[next].Prev1IsChar = 0;
            if (p->optimum[cur].Prev2) {
                p->optimum[next - 1].Prev1IsChar = 0;
                p->optimum[next - 1].PosPrev =
                    p->optimum[cur].PosPrev2;
                p->optimum[next - 1].BackPrev =
                    p->optimum[cur].BackPrev2;
            }
        }
        {
            unsigned int nn = p->optimum[next].PosPrev;
            unsigned int nnBack = p->optimum[next].BackPrev;
            p->optimum[next].PosPrev = cur;
            p->optimum[next].BackPrev = nextBack;
            if (next == 0)
                break;
            cur = next;
            next = nn;
            nextBack = nnBack;
        }
    }
    *backRes = p->optimum[0].BackPrev;
    EU(p, 0x1c) = p->optimum[0].PosPrev;
    return p->optimum[0].PosPrev;
}

// ---- price helpers (inlined in the original) ----

static __inline unsigned int GetPrice(CLzmaEnc *p, unsigned int prob)
{
    return EU(p, 0x30d34 + (prob >> 4) * 4);
}

static __inline unsigned int GetPrice1(CLzmaEnc *p, unsigned int prob)
{
    return EU(p, 0x30d34 + ((prob ^ 0x7f0) >> 4) * 4);
}

static __inline unsigned short *LiteralProbs(CLzmaEnc *p,
                                             unsigned int position,
                                             unsigned char prevByte)
{
    unsigned int index = ((position & EU(p, 0x54)) << EU(p, 0x48)) +
                         (prevByte >> (8 - EU(p, 0x48)));
    return (unsigned short *)EU(p, 0x60) + index * 0x300;
}

static __inline unsigned int GetPosSlot(CLzmaEnc *p, unsigned int dist)
{
    unsigned int shift = (dist < 0x20000) ? 6 : 16;
    return *(unsigned char *)EP(p, 0x30534 + (dist >> shift)) +
           (shift << 1);
}

// price of a match distance for a given length slot
static __inline unsigned int GetDistPrice(CLzmaEnc *p, unsigned int len,
                                          unsigned int dist,
                                          unsigned int slot)
{
    unsigned int lenSlot = len - 2;
    if (lenSlot >= 3)
        lenSlot = 3;
    if (dist < 0x80)
        return EU(p, 0x31bc8 + ((lenSlot << 7) + dist) * 4);
    return EU(p, 0x317c8 + ((lenSlot << 6) + slot) * 4) +
           EU(p, 0x323c8 + (dist & 0xf) * 4);
}

static __inline unsigned char *GetData(CLzmaEnc *p)
{
    return ((unsigned char *(*)(void *))*(void **)EP(p, 0xc))(
               *(void **)p) -
           1;
}

// ---- 0x0048c780 GetOptimum ----

unsigned int GetOptimum(CLzmaEnc *p, unsigned int position,
                        unsigned int *backRes)
{
    unsigned int lenMain;
    unsigned int numPairs;
    unsigned int repLens[kNumReps];
    unsigned int reps[kNumReps];
    unsigned int repMaxIndex;
    unsigned int repMaxLen;
    unsigned int numAvailableBytes;
    unsigned int state;
    unsigned int posState;
    unsigned int price;
    unsigned int matchPrice;
    unsigned int repMatchPrice;
    unsigned int optimumEndIndex;
    unsigned int cur;
    unsigned int i;
    unsigned char *data;
    unsigned char curByte;
    unsigned char matchByte;

    if (EU(p, 0x18) != EU(p, 0x1c)) {
        unsigned int len = p->optimum[EU(p, 0x1c)].PosPrev - EU(p, 0x1c);
        *backRes = p->optimum[EU(p, 0x1c)].BackPrev;
        EU(p, 0x1c) = p->optimum[EU(p, 0x1c)].PosPrev;
        return len;
    }
    EU(p, 0x18) = 0;
    EU(p, 0x1c) = 0;

    if (EU(p, 0x30) == 0) {
        lenMain = ReadMatchDistances(p, &numPairs);
    } else {
        lenMain = EU(p, 0x20);
        numPairs = EU(p, 0x24);
    }
    numAvailableBytes = EU(p, 0x28);
    if (numAvailableBytes < 2) {
        *backRes = 0xffffffff;
        return 1;
    }
    if (numAvailableBytes > 0x111)
        numAvailableBytes = 0x111;

    data = GetData(p);
    curByte = data[0];
    repMaxIndex = 0;
    for (i = 0; i < kNumReps; i++) {
        unsigned char *repData;
        unsigned int len;
        reps[i] = EU(p, 0x34 + i * 4);
        repData = data - reps[i] - 1;
        if (data[0] != repData[0] || data[1] != repData[1]) {
            repLens[i] = 0;
            continue;
        }
        len = 2;
        while (len < numAvailableBytes && data[len] == repData[len])
            len++;
        repLens[i] = len;
        if (len > repLens[repMaxIndex])
            repMaxIndex = i;
    }
    repMaxLen = repLens[repMaxIndex];
    if (repMaxLen >= EU(p, 0x2c)) {
        *backRes = repMaxIndex;
        MovePos(p, repMaxLen - 1);
        return repMaxLen;
    }
    if (lenMain >= EU(p, 0x2c)) {
        *backRes = EU(p, 0x30f30 + numPairs * 4) + 4;
        MovePos(p, lenMain - 1);
        return lenMain;
    }

    matchByte = data[-1 - (int)reps[0]];
    if (lenMain < 2 && curByte != matchByte && repMaxLen < 2) {
        *backRes = 0xffffffff;
        return 1;
    }

    state = EU(p, 0x44);
    p->optimum[0].State = state;
    posState = position & EU(p, 0x58);
    price = GetPrice(p, EW(p, 0x32408 + ((state << 4) + posState) * 2));
    if (state >= 7) {
        price += GetMatchedLiteralPrice(
            matchByte, curByte,
            LiteralProbs(p, position, data[-1]),
            (unsigned int *)EP(p, 0x30d34));
    } else {
        price += GetLiteralPrice(curByte,
                                 LiteralProbs(p, position, data[-1]),
                                 (unsigned int *)EP(p, 0x30d34));
    }
    p->optimum[1].Price = price;
    p->optimum[1].BackPrev = 0xffffffff;
    p->optimum[1].Prev1IsChar = 0;

    matchPrice =
        GetPrice1(p, EW(p, 0x32408 + ((state << 4) + posState) * 2));
    repMatchPrice = matchPrice + GetPrice1(p, EW(p, 0x32588 + state * 2));
    if (matchByte == curByte) {
        price = repMatchPrice + GetShortRepPrice(state, p, posState);
        if (price < p->optimum[1].Price) {
            p->optimum[1].Price = price;
            p->optimum[1].BackPrev = 0;
            p->optimum[1].Prev1IsChar = 0;
        }
    }

    optimumEndIndex = lenMain;
    if (optimumEndIndex < repMaxLen)
        optimumEndIndex = repMaxLen;
    if (optimumEndIndex < 2) {
        *backRes = p->optimum[1].BackPrev;
        return 1;
    }
    p->optimum[1].PosPrev = 0;
    for (i = 0; i < kNumReps; i++)
        p->optimum[0].Backs[i] = reps[i];
    for (i = optimumEndIndex; i >= 2; i--)
        p->optimum[i].Price = kInfinityPrice;

    // initial rep match prices
    for (i = 0; i < kNumReps; i++) {
        unsigned int repLen = repLens[i];
        unsigned int len;
        if (repLen < 2)
            continue;
        price = repMatchPrice + GetRepPrice(i, p, state, posState);
        for (len = repLen; len >= 2; len--) {
            unsigned int price2 =
                price + EU(p, 0x376b4 + (posState * 0x110 + len) * 4);
            if (price2 < p->optimum[len].Price) {
                p->optimum[len].Price = price2;
                p->optimum[len].PosPrev = 0;
                p->optimum[len].BackPrev = i;
                p->optimum[len].Prev1IsChar = 0;
            }
        }
    }

    // initial main match prices
    {
        unsigned int len = repLens[0] + 1;
        unsigned int pairIndex = 0;
        if (len < 2)
            len = 2;
        price = matchPrice + GetPrice(p, EW(p, 0x32588 + state * 2));
        while (len <= lenMain) {
            unsigned int dist;
            unsigned int price2;
            while (len > EU(p, 0x30f34 + pairIndex * 4))
                pairIndex += 2;
            dist = EU(p, 0x30f38 + pairIndex * 4);
            price2 = price +
                     EU(p, 0x32e6c + (posState * 0x110 + len) * 4) +
                     GetDistPrice(p, len, dist, GetPosSlot(p, dist));
            if (price2 < p->optimum[len].Price) {
                p->optimum[len].Price = price2;
                p->optimum[len].PosPrev = 0;
                p->optimum[len].BackPrev = dist + 4;
                p->optimum[len].Prev1IsChar = 0;
            }
            if (len == EU(p, 0x30f34 + pairIndex * 4)) {
                pairIndex += 2;
                if (pairIndex == numPairs)
                    break;
            }
            len++;
        }
    }

    cur = 1;
    if (optimumEndIndex == 1)
        return Backward(cur, p, backRes);

    for (;;) {
        unsigned int newLen;
        unsigned int numFastBytes;
        unsigned int litPrice;

        lenMain = ReadMatchDistances(p, &numPairs);
        if (lenMain >= EU(p, 0x2c)) {
            EU(p, 0x24) = numPairs;
            EU(p, 0x20) = lenMain;
            break;
        }
        position++;

        // reconstruct state and reps for optimum[cur]
        {
            unsigned int posPrev = p->optimum[cur].PosPrev;
            unsigned int backPrev = p->optimum[cur].BackPrev;
            int done = 0;
            if (p->optimum[cur].Prev1IsChar) {
                posPrev--;
                if (p->optimum[cur].Prev2) {
                    unsigned int posPrev2 = p->optimum[cur].PosPrev2;
                    unsigned int backPrev2 = p->optimum[cur].BackPrev2;
                    state = p->optimum[posPrev2].State;
                    if (backPrev2 < kNumReps)
                        state = g_004BF19C[state];
                    else
                        state = g_004BF16C[state];
                    state = g_004BF13C[state];
                    if (posPrev == cur - 1) {
                        if (backPrev == 0)
                            state = g_004BF1CC[state];
                        else
                            state = g_004BF13C[state];
                    } else {
                        state = g_004BF19C[state];
                        // reps from optimum[posPrev2] with backPrev2
                        if (backPrev2 < kNumReps) {
                            reps[0] =
                                p->optimum[posPrev2].Backs[backPrev2];
                            for (i = 1; i <= backPrev2; i++)
                                reps[i] =
                                    p->optimum[posPrev2].Backs[i - 1];
                            for (i = backPrev2 + 1; i < kNumReps; i++)
                                reps[i] = p->optimum[posPrev2].Backs[i];
                        } else {
                            reps[0] = backPrev2 - kNumReps;
                            reps[1] = p->optimum[posPrev2].Backs[0];
                            reps[2] = p->optimum[posPrev2].Backs[1];
                            reps[3] = p->optimum[posPrev2].Backs[2];
                        }
                    }
                    done = 1;
                } else {
                    state = g_004BF13C[p->optimum[posPrev].State];
                }
            } else {
                state = p->optimum[posPrev].State;
            }
            if (!done) {
                if (posPrev == cur - 1) {
                    if (backPrev == 0)
                        state = g_004BF1CC[state];
                    else
                        state = g_004BF13C[state];
                } else {
                    if (backPrev < kNumReps)
                        state = g_004BF19C[state];
                    else
                        state = g_004BF16C[state];
                    if (backPrev < kNumReps) {
                        reps[0] = p->optimum[posPrev].Backs[backPrev];
                        for (i = 1; i <= backPrev; i++)
                            reps[i] = p->optimum[posPrev].Backs[i - 1];
                        for (i = backPrev + 1; i < kNumReps; i++)
                            reps[i] = p->optimum[posPrev].Backs[i];
                    } else {
                        reps[0] = backPrev - kNumReps;
                        reps[1] = p->optimum[posPrev].Backs[0];
                        reps[2] = p->optimum[posPrev].Backs[1];
                        reps[3] = p->optimum[posPrev].Backs[2];
                    }
                }
            }
        }
        p->optimum[cur].State = state;
        for (i = 0; i < kNumReps; i++)
            p->optimum[cur].Backs[i] = reps[i];
        price = p->optimum[cur].Price;
        newLen = 0;

        data = GetData(p);
        curByte = data[0];
        matchByte = data[-1 - (int)reps[0]];
        posState = position & EU(p, 0x58);

        // literal
        {
            unsigned int price2 =
                price +
                GetPrice(p, EW(p, 0x32408 + ((state << 4) + posState) * 2));
            if (state >= 7) {
                price2 += GetMatchedLiteralPrice(
                    matchByte, curByte,
                    LiteralProbs(p, position, data[-1]),
                    (unsigned int *)EP(p, 0x30d34));
            } else {
                price2 += GetLiteralPrice(
                    curByte, LiteralProbs(p, position, data[-1]),
                    (unsigned int *)EP(p, 0x30d34));
            }
            litPrice = price2; // saved for the rep+char path below
            if (price2 < p->optimum[cur + 1].Price) {
                p->optimum[cur + 1].Price = price2;
                p->optimum[cur + 1].PosPrev = cur;
                p->optimum[cur + 1].BackPrev = 0xffffffff;
                p->optimum[cur + 1].Prev1IsChar = 0;
                newLen = 1;
            }
        }

        matchPrice =
            price +
            GetPrice1(p, EW(p, 0x32408 + ((state << 4) + posState) * 2));
        repMatchPrice =
            matchPrice + GetPrice1(p, EW(p, 0x32588 + state * 2));

        // short rep
        if (matchByte == curByte &&
            !(p->optimum[cur + 1].PosPrev < cur &&
              p->optimum[cur + 1].BackPrev == 0)) {
            unsigned int price2 =
                repMatchPrice + GetShortRepPrice(state, p, posState);
            if (price2 <= p->optimum[cur + 1].Price) {
                p->optimum[cur + 1].Price = price2;
                p->optimum[cur + 1].PosPrev = cur;
                p->optimum[cur + 1].BackPrev = 0;
                p->optimum[cur + 1].Prev1IsChar = 0;
                newLen = 1;
            }
        }

        numAvailableBytes = EU(p, 0x28);
        if (numAvailableBytes > kNumOpts - 1 - cur)
            numAvailableBytes = kNumOpts - 1 - cur;
        if (numAvailableBytes < 2)
            goto nextCur;
        numFastBytes = EU(p, 0x2c);
        if (numFastBytes > numAvailableBytes)
            numFastBytes = numAvailableBytes;

        // literal + short rep match
        if (!newLen && matchByte != curByte) {
            unsigned int limit = EU(p, 0x2c) + 1;
            unsigned int len = 1;
            if (limit > numAvailableBytes)
                limit = numAvailableBytes;
            while (len < limit && data[len] == data[len - reps[0] - 1])
                len++;
            len--;
            if (len >= 2) {
                unsigned int stateNext = g_004BF13C[state];
                unsigned int posStateNext =
                    (position + 1) & EU(p, 0x58);
                unsigned int price2 = litPrice;
                price2 +=
                    GetPrice1(p, EW(p, 0x32408 +
                                               ((stateNext << 4) +
                                                posStateNext) *
                                                   2)) +
                    GetPrice1(p, EW(p, 0x32588 + stateNext * 2));
                if (optimumEndIndex < cur + 1 + len) {
                    for (i = optimumEndIndex + 1; i <= cur + 1 + len;
                         i++)
                        p->optimum[i].Price = kInfinityPrice;
                    optimumEndIndex = cur + 1 + len;
                }
                price2 += GetRepLenPrice(0, p, stateNext, len,
                                         posStateNext);
                if (price2 < p->optimum[cur + 1 + len].Price) {
                    p->optimum[cur + 1 + len].Price = price2;
                    p->optimum[cur + 1 + len].PosPrev = cur + 1;
                    p->optimum[cur + 1 + len].BackPrev = 0;
                    p->optimum[cur + 1 + len].Prev1IsChar = 1;
                    p->optimum[cur + 1 + len].Prev2 = 0;
                }
            }
        }

        // rep matches, and rep + literal + rep
        newLen = 2;
        for (i = 0; i < kNumReps; i++) {
            unsigned char *repData = data - reps[i] - 1;
            unsigned int repLen;
            unsigned int priceRep;
            unsigned int len;
            if (data[0] != repData[0] || data[1] != repData[1])
                continue;
            repLen = 2;
            while (repLen < numFastBytes &&
                   data[repLen] == repData[repLen])
                repLen++;
            if (optimumEndIndex < cur + repLen) {
                unsigned int j;
                for (j = optimumEndIndex + 1; j <= cur + repLen; j++)
                    p->optimum[j].Price = kInfinityPrice;
                optimumEndIndex = cur + repLen;
            }
            priceRep = repMatchPrice + GetRepPrice(i, p, state, posState);
            for (len = repLen; len >= 2; len--) {
                unsigned int price2 =
                    priceRep +
                    EU(p, 0x376b4 + (posState * 0x110 + len) * 4);
                if (price2 < p->optimum[cur + len].Price) {
                    p->optimum[cur + len].Price = price2;
                    p->optimum[cur + len].PosPrev = cur;
                    p->optimum[cur + len].BackPrev = i;
                    p->optimum[cur + len].Prev1IsChar = 0;
                }
            }
            if (i == 0)
                newLen = repLen + 1;

            // rep match + literal + rep match
            {
                unsigned int limit = EU(p, 0x2c) + repLen + 1;
                unsigned int len2 = repLen + 1;
                if (limit > numAvailableBytes)
                    limit = numAvailableBytes;
                while (len2 < limit && data[len2] == repData[len2])
                    len2++;
                len2 -= repLen + 1;
                if (len2 >= 2) {
                    unsigned int stateNext = g_004BF19C[state];
                    unsigned int posStateNext =
                        (position + repLen) & EU(p, 0x58);
                    unsigned int stateNext2 = g_004BF13C[stateNext];
                    unsigned int posStateNext2 =
                        (position + repLen + 1) & EU(p, 0x58);
                    unsigned int price2 =
                        priceRep +
                        EU(p, 0x376b4 + (posState * 0x110 + repLen) * 4) +
                        GetMatchedLiteralPrice(
                            repData[repLen], data[repLen],
                            LiteralProbs(p, position + repLen,
                                         data[repLen - 1]),
                            (unsigned int *)EP(p, 0x30d34)) +
                        GetPrice(p, EW(p, 0x32408 +
                                                  ((stateNext << 4) +
                                                   posStateNext) *
                                                      2)) +
                        GetPrice1(p, EW(p, 0x32408 +
                                                   ((stateNext2 << 4) +
                                                    posStateNext2) *
                                                       2)) +
                        GetPrice1(p, EW(p, 0x32588 + stateNext2 * 2));
                    if (optimumEndIndex < cur + repLen + 1 + len2) {
                        unsigned int j;
                        for (j = optimumEndIndex + 1;
                             j <= cur + repLen + 1 + len2; j++)
                            p->optimum[j].Price = kInfinityPrice;
                        optimumEndIndex = cur + repLen + 1 + len2;
                    }
                    price2 += GetRepLenPrice(0, p, stateNext2, len2,
                                             posStateNext2);
                    if (price2 <
                        p->optimum[cur + repLen + 1 + len2].Price) {
                        COptimum *opt =
                            &p->optimum[cur + repLen + 1 + len2];
                        opt->Price = price2;
                        opt->PosPrev2 = cur;
                        opt->PosPrev = cur + repLen + 1;
                        opt->BackPrev = 0;
                        opt->Prev1IsChar = 1;
                        opt->Prev2 = 1;
                        opt->BackPrev2 = i;
                    }
                }
            }
        }

        // main match, and match + literal + rep
        if (lenMain > numFastBytes) {
            unsigned int pairIndex = 0;
            while (numFastBytes > EU(p, 0x30f34 + pairIndex * 4))
                pairIndex += 2;
            EU(p, 0x30f34 + pairIndex * 4) = numFastBytes;
            numPairs = pairIndex + 2;
            lenMain = numFastBytes;
        }
        if (lenMain >= newLen) {
            unsigned int pairIndex = 0;
            unsigned int dist;
            unsigned int slot;
            unsigned int len;
            price = matchPrice + GetPrice(p, EW(p, 0x32588 + state * 2));
            if (optimumEndIndex < cur + lenMain) {
                unsigned int j;
                for (j = optimumEndIndex + 1; j <= cur + lenMain; j++)
                    p->optimum[j].Price = kInfinityPrice;
                optimumEndIndex = cur + lenMain;
            }
            while (newLen > EU(p, 0x30f34 + pairIndex * 4))
                pairIndex += 2;
            dist = EU(p, 0x30f38 + pairIndex * 4);
            slot = GetPosSlot(p, dist);
            for (len = newLen;; len++) {
                unsigned int price2 =
                    price +
                    EU(p, 0x32e6c + (posState * 0x110 + len) * 4) +
                    GetDistPrice(p, len, dist, slot);
                if (price2 < p->optimum[cur + len].Price) {
                    p->optimum[cur + len].Price = price2;
                    p->optimum[cur + len].PosPrev = cur;
                    p->optimum[cur + len].BackPrev = dist + 4;
                    p->optimum[cur + len].Prev1IsChar = 0;
                }
                if (len == EU(p, 0x30f34 + pairIndex * 4)) {
                    // match + literal + rep match
                    unsigned int limit = EU(p, 0x2c) + len + 1;
                    unsigned int len2 = len + 1;
                    if (limit > numAvailableBytes)
                        limit = numAvailableBytes;
                    while (len2 < limit &&
                           data[len2] == data[len2 - dist - 1])
                        len2++;
                    len2 -= len + 1;
                    if (len2 >= 2) {
                        unsigned int stateNext = g_004BF16C[state];
                        unsigned int posStateNext =
                            (position + len) & EU(p, 0x58);
                        unsigned int stateNext2 =
                            g_004BF13C[stateNext];
                        unsigned int posStateNext2 =
                            (position + len + 1) & EU(p, 0x58);
                        unsigned int price3 =
                            price2 +
                            GetMatchedLiteralPrice(
                                data[len - dist - 1], data[len],
                                LiteralProbs(p, position + len,
                                             data[len - 1]),
                                (unsigned int *)EP(p, 0x30d34)) +
                            GetPrice(p, EW(p, 0x32408 +
                                                      ((stateNext << 4) +
                                                       posStateNext) *
                                                          2)) +
                            GetPrice1(p, EW(p, 0x32408 +
                                                       ((stateNext2
                                                         << 4) +
                                                        posStateNext2) *
                                                           2)) +
                            GetPrice1(p,
                                      EW(p, 0x32588 + stateNext2 * 2));
                        if (optimumEndIndex < cur + len + 1 + len2) {
                            unsigned int j;
                            for (j = optimumEndIndex + 1;
                                 j <= cur + len + 1 + len2; j++)
                                p->optimum[j].Price = kInfinityPrice;
                            optimumEndIndex = cur + len + 1 + len2;
                        }
                        price3 += GetRepLenPrice(0, p, stateNext2, len2,
                                                 posStateNext2);
                        if (price3 <
                            p->optimum[cur + len + 1 + len2].Price) {
                            COptimum *opt =
                                &p->optimum[cur + len + 1 + len2];
                            opt->Price = price3;
                            opt->PosPrev2 = cur;
                            opt->PosPrev = cur + len + 1;
                            opt->BackPrev = 0;
                            opt->Prev1IsChar = 1;
                            opt->Prev2 = 1;
                            opt->BackPrev2 = dist + 4;
                        }
                    }
                    pairIndex += 2;
                    if (pairIndex == numPairs)
                        break;
                    dist = EU(p, 0x30f38 + pairIndex * 4);
                    if (dist >= 0x80)
                        slot = GetPosSlot(p, dist);
                }
            }
        }

    nextCur:
        cur++;
        if (cur == optimumEndIndex)
            break;
    }
    return Backward(cur, p, backRes);
}
