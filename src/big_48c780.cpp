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

#include <string.h>
#pragma intrinsic(memcpy)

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

// Orig extension shape (e.g. 0x48d19e): optimum pointer in a
// slot, count = target - optimumEndIndex, optimumEndIndex
// advanced up front, then a dec-count pointer loop.  The
// index do-while form keeps both index and pointer live in
// the loop (inc/cmp/add per iteration).
// Batch 18 round 2: bind target and optimumEndIndex once,
// as orig (one slot load, e.g. 0x48d176 mov ecx,[esp+0x18],
// target already in EBX, one store back at 0x48d198).
// optimumEndIndex itself is now volatile (see GetOptimum
// header): without the bind, the macro's four mentions
// would force four volatile loads per extend site.
/* Batch 18 round 5 (obj 4470 vs orig 4548, -78, /Ob1):
 * round-4 explicit Backs unrolls were inert (VC already
 * unrolled).  The EXTEND sites are the remaining chunk:
 * orig keeps index, count and pointer all live per site
 * (0x48d176 load optimumEndIndex slot, lea target, cmp,
 * lea &optimum[oe], store pointer to scratch slot
 * [esp+0x80], count = target - oe, store optimumEndIndex
 * advanced up front, reload pointer, dec-count loop,
 * restore cur from its slot) -- the transform of the
 * upstream index-while macro, not of a hand-shaped
 * pointer loop.  The pointer form above strength-reduces
 * leaner than orig at all 5 sites.  Restore the upstream
 * index form (bind target/index once for the volatile
 * optimumEndIndex, store advanced value before the loop
 * as orig does): expected +8..15 per site, +40..75
 * total, landing ~4510-4545.  Risk: VC strength-reduces
 * it back to the same pointer loop (inert, like the
 * unrolls), then the gap is reconstruction allocation. */
/* Batch 18 round 6 (obj 4477 vs orig 4548, -71, /Ob1):
 * round-5 index do-while EXTEND gained only +7 -- VC
 * strength-reduced it leaner than orig at all 5 sites.
 * Orig's per-site shape (0x48d176-0x48d1af: oe load,
 * cmp target, lea &optimum[oe], pointer stored to the
 * dead p-arg scratch slot [esp+0x80], count =
 * target - oe, oe advanced and stored up front,
 * pointer reloaded, add-0x30/dec-count/store loop,
 * len restored from its slot) is VC's loop transform
 * of the upstream while form
 *   while (oe < target) optimum[++oe].Price = INF;
 * not of a hand-bound do-while.  Write exactly that
 * (local bind only because optimumEndIndex is
 * volatile; target bound once as orig computes it in
 * a register): the pre-increment subscript is what
 * lets VC derive count+pointer and advance oe up
 * front.  Expected +8..14 per site, +40..70 total,
 * landing ~4517-4547; if inert, the -71 is
 * reconstruction/main-loop allocation. */
/* Batch 18 round 7 (obj 4495 vs orig 4548, -53, /Ob1):
 * round-6 upstream while form gained only +18 -- the
 * bound _oe local still strength-reduces leaner than
 * orig's per-site shape (oe slot load, cmp, lea
 * &optimum[oe], pointer to scratch slot, count =
 * target - oe, oe stored advanced up front, pointer
 * reload, dec-count loop).  That transform needs the
 * loop variable to be a memory object VC may advance
 * up front, which volatile optimumEndIndex forbids
 * and the bound local makes unnecessary.  Write the
 * upstream while through a non-volatile alias pointer
 * to the optimumEndIndex slot (cf. the amx_Exec alt
 * alias): VC sees a plain memory loop variable, so it
 * can derive count+pointer and store the advanced
 * value before the loop as orig does, while every
 * other mention stays volatile.  Expected +8..12 per
 * site x5, landing ~4535-4555; risk: the alias
 * address materializes per site or VC keeps per-
 * iteration load/store through the pointer (then
 * size grows past orig and the bind form returns). */
#define EXTEND_OPTIMUM(target)                                     \
    do {                                                           \
        unsigned int _tgt = (target);                              \
        unsigned int *_oe = (unsigned int *)&optimumEndIndex;      \
        while (*_oe < _tgt)                                        \
            p->optimum[++*_oe].Price = kInfinityPrice;             \
    } while (0)

// ---- callees (static, same TU in the original) ----

// R6 opaque-callee anchor (undefined on purpose; compile/check
// only, never linked).  The two literal-price dummies below call
// it on an impossible price so VC7.1's interprocedural analysis
// must treat them as possibly modifying globals and *p.  Without
// it the scheduler hoists the rep+lit / main+lit state-table,
// posStateMask and price loads above the GetMatchedLiteralPrice
// call and spills them (R4 obj 0xbb1-0xbf3 / 0xf65-0xfad, slots
// 0x50-0x68, frame sub 0x7c vs orig 0x6c); orig loads them only
// after the call (0x48d3d4, 0x48d410, 0x48d77e).  R5's volatile
// table read was a no-op (4561 both rounds), so it is removed.
void LzmaLiteralPriceAnchor();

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
    if (price == kInfinityPrice)
        LzmaLiteralPriceAnchor();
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
    if (price == kInfinityPrice)
        LzmaLiteralPriceAnchor();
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

// price of a match distance for a given length slot; the
// initial-match site computes the slot only in the dist >= 0x80
// branch (orig 0x48cc39), the main loop caches it per distance
// (orig slot slot [ESP+0x24], recomputed only for dist >= 0x80
// at 0x48d8bc)
static __inline unsigned int GetDistPrice(CLzmaEnc *p, unsigned int len,
                                          unsigned int dist)
{
    unsigned int lenSlot = len >= 5 ? 3 : len - 2; /* R86: clamp guard tests len>=5 directly (orig cmp edi,5/lea eax,[edi-2] initial, cmp ecx,5/lea ecx,[edi-3] main; len-2>=3 form cannot canonicalise to len>=5 for len<2, both sites len>=2) */
    if (dist < 0x80)
        return EU(p, 0x31bc8 + ((lenSlot << 7) + dist) * 4);
    return EU(p, 0x317c8 + ((lenSlot << 6) + GetPosSlot(p, dist)) * 4) +
           EU(p, 0x323c8 + (dist & 0xf) * 4);
}

static __inline unsigned int GetDistPriceSlot(CLzmaEnc *p,
                                              unsigned int len,
                                              unsigned int dist,
                                              unsigned int slot)
{
    unsigned int lenSlot = len >= 5 ? 3 : len - 2; /* R86: clamp guard tests len>=5 directly (orig cmp edi,5/lea eax,[edi-2] initial, cmp ecx,5/lea ecx,[edi-3] main; len-2>=3 form cannot canonicalise to len>=5 for len<2, both sites len>=2) */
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

// Batch 18 round 1 (obj 4523 vs orig 4548, -25, /Ob1):
// `position` is now volatile.  Orig keeps it in its argument
// slot for the whole function ([esp+0x84] after the prolog
// pushes; loaded/incremented/stored in place at 0x48cd0e,
// reloaded for every posState/LiteralProbs computation),
// while obj caches it in a register/local and recomputes
// position+repLen / position+len from the cached value.
// Volatile forces the arg-slot load per mention (initial
// posState, position++, each (position+1/+repLen/+len)
// site in the literal+rep and match+literal paths), which
// is the orig traffic pattern.  Expected +15..+35,
// landing near 4548; frame may also grow 0x68 -> 0x6c if
// the cached copy's slot is replaced by a spill slot.
// Top-level volatile scalar does not change the mangling
// (cf. Wrap(volatile int) = ...H@Z in smallfuncs22), so
// units.csv row is unchanged.  Risk: reloads inside the
// rep loop cascade into tighter allocation elsewhere
// (the R8 optPrev lesson); if obj overshoots, the next
// lever is restoring the optPrev pointer rotation.
//
// Batch 18 round 2: `optimumEndIndex` is now volatile.
// Orig keeps it memory-only in slot [esp+0x18]: loaded
// once and stored once per EXTEND site (0x48d176 /
// 0x48d198 and the four siblings), reloaded for the
// main-loop test, never held in a callee-saved register
// across the loop.  Obj frame is 0x68 vs orig 0x6c --
// exactly one slot short -- consistent with obj
// register-caching optimumEndIndex (or another loop
// variable) and never homing it.  Volatile forces the
// slot (frame 0x68 -> 0x6c expected) plus a load at
// each mention: initial max computation, the
// optimum[i] init loop bound, main-loop test, and one
// bind-once load/store per EXTEND (macro rewritten to
// bind target+index once, orig form, so volatile does
// not multiply loads per mention).  Expected +10..+30
// against the -25 gap.  Round-1 volatile position
// kept: orig-faithful arg-slot traffic, no local
// evidence it hurt (mismatch detail absent in this VM).
// Risk: the freed register caches posState/state and
// offsets the gain, or frame growth shifts every slot
// displacement the wrong way if obj's missing slot is
// a different variable.
//
// Batch 18 round 3 (obj 4438 vs orig 4548, -110, /Ob1):
// the reps rotation is upstream's two memcpy calls, not
// index loops.  Orig 0x48ce4b-0x48ce85: reps[0] =
// Backs[backPrev], then rep movsd of backPrev dwords
// from &Backs[0] to &reps[1] (0x48ce6e, skipped when
// backPrev == 0 via the jc at 0x48ce5a), then rep movsd
// of 4-(backPrev+1) dwords from &Backs[backPrev+1] to
// &reps[backPrev+1] (0x48ce83, skipped when backPrev+1
// >= 4) -- exactly intrinsic memcpy expansion of the
// SDK shape.  The two for loops here strength-reduce to
// a leaner pointer walk; that rotation block is ~106 B
// in orig and is the missing chunk.  Expected +40..+90
// (two guarded rep-movsd expansions with their lea/cmp
// scaffolding, less the loop bodies they replace),
// landing ~4478-4528; the else-branch explicit copy
// and the optCur Backs loop stay (orig shows explicit
// loads/stores there, 0x48ce87 / 0x48cea3).  Round-1/2
// volatile levers kept for the same reason as in
// big_401c90: slot intent, size is not byte identity.
unsigned int GetOptimum(CLzmaEnc *p, volatile unsigned int position,
                        unsigned int *backRes)
{
    /* Batch 18 round 12 (obj 4535 vs orig 4548, -13,
     * /Ob1): round-11 volatile price gained +16 over
     * the 4519 form (price reverts nothing; posState/
     * cur stay plain), leaving +13.  Fresh lever:
     * lenMain is now volatile, mirroring price/
     * position/optimumEndIndex/numAvailableBytes.
     * Orig keeps it slot-resident (saved/restored via
     * EU(p,0x20), reloaded for the numFastBytes and
     * newLen tests, the EXTEND_OPTIMUM(cur+lenMain)
     * target and the len<=lenMain match loops),
     * while obj can hold it in a callee-saved register
     * across the main-loop phases and CSE the loop
     * bounds.  ~14 mentions, most already slot
     * traffic, so expected +8..+25 landing
     * ~4543-4560, bracketing 4548; risk: the
     * posState lesson repeats (freed register
     * tightens allocation elsewhere, size falls) or
     * the cur lesson (reload cascade overshoots) --
     * then lenMain reverts and partial volatile
     * price (volatile only in the main-loop phase)
     * is the tune that remains. */
    volatile unsigned int lenMain;
    /* B19R2 (obj 4539 vs orig 4548, -9, /Ob1): the
     * one hypothesis this round is volatile
     * numPairs, smallest remaining plain local of
     * the slot-resident family (9 mentions: saved/
     * restored via EU(p,0x24), match-loop bounds
     * across price-helper calls; volatile price
     * +16, lenMain +4, numAvailableBytes +16 kept,
     * repMatchPrice -16 / matchPrice inert /
     * matchByte inert reverted, posState/cur stay
     * plain).  Expected +3..+15 bracketing 4548;
     * risk: freed register tightens allocation
     * elsewhere (repMatchPrice lesson) -- then it
     * reverts and the volatile family is closed
     * at 4539. */
    volatile unsigned int numPairs;
    /* B20R101: repLens+reps as one struct local (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; guard shapes R87-R90/R93, shadow newLen R94, volatile matchByte R95, commute adds R96-R100 all land 4552, hoists of litPrice/isMatchProb/newLen/pairIndex inert on frame). Two loose arrays let VC pack byte claimants (curByte/matchByte) into array-adjacent gaps and alias phase temps into the arrays' span, keeping frame two slots short; a struct local forces separate contiguous slots for the pair (proven idiom), expected frame toward 0x6c and size toward 4548. Mentions unchanged via macros (all indexed); GetOptimum is the last function in the TU. Confirm frame 0x6c/size drops; refute inert 4552/0x64, struct axis closed. */
    unsigned int reps[kNumReps], repLens[kNumReps]; /* R145: repPair struct+align(8) claimant dropped, loose upstream grouped arrays (obj 4631 vs orig 4548; price-trio claimant drop r142 -32, byte-pair drop r143 inert, this 32B align(8) aggregate last struct claimant, only ever added inert r101/r110 + member-swapped r112 on old 4552 base). Upstream LzmaEnc.c:933 UInt32 reps[LZMA_NUM_REPS], repLens[LZMA_NUM_REPS]; loose. Orig reps [esp+0x5c] (0x48c85b, 0x48ce4f, lea [esp+0x60]=&reps[1] 0x48ce6a), repLens above [esp+0x6c] (0x48c89c/0x48c8a0/0x48c8e0), no padding gap. Confirm size drops toward 4552/4548; refute inert 4631 claimant family exhausted. */
    /* B19R3 (obj 4539 vs orig 4548, -9, /Ob1):
     * R2 volatile numPairs was size-inert (kept:
     * slot-resident in orig, cast already present
     * at both ReadMatchDistances call sites).
     * Escalate the same family with the two small
     * initial-phase locals not yet dosed:
     * repMaxIndex and repMaxLen are now volatile.
     * Orig keeps both slot-resident (index counter
     * slot [esp+0x28] loaded into repMaxIndex slot
     * [esp+0x34] in the taken branch, repMaxIndex
     * byte-offset companion [esp+0x38]); obj can
     * hold them in registers across the initial
     * rep loop and the lenMain/optimumEndIndex
     * tests. Mentions are confined to the initial
     * phase (~10 total, none in the main loop),
     * so cascade risk is lower than state/cur/
     * posState. Expected +5..+15 bracketing 4548;
     * risk: already slot traffic (inert like
     * numPairs) or freed register tightens the
     * initial rep loop (repMatchPrice lesson). */
    /* B19R4: repMaxIndex/repMaxLen back to plain
     * (R3 volatile dose regressed 4539 -> 4523 vs
     * orig 4548, the repMatchPrice lesson again:
     * freed register tightened the initial rep
     * loop).  Plain restores the 4539 form; the
     * new +9 lever is the ascending optimum-init
     * loop below. */
    unsigned int repMaxIndex, repMaxLen; /* R156: grouped plain declarators for repMaxIndex+repMaxLen (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; volatile pair refuted B19R3, plain separate decls since B19R4, R153 grouped repMatchPrice/litPrice inert is a different pair, R152/R154/R155 register+const price claimants inert). Orig both slot claimants in initial phase: repMaxIndex slot [esp+0x34] zeroed 0x48c830, byte-offset companion [esp+0x38] 0x48c841, stored from counter [esp+0x28] at 0x48c8aa/0x48c8ae, repMaxLen loaded edi,[esp+ecx*4+0x6c] 0x48c8e0. One declaration node reseats initial-phase slot claims toward frame 0x6c. Confirm size toward 4548 and/or frame toward 0x6c; refute inert 4552/0x64, grouping cell closed for this pair. Semantics identical. */
    /* Batch 18 round 8 (obj 4503 vs orig 4548, -45,
     * /Ob1): alias-pointer EXTEND_OPTIMUM kept (+8 in
     * round 7).  Fresh lever for the remaining gap:
     * numAvailableBytes is now volatile, mirroring
     * position/optimumEndIndex.  Orig keeps it slot-
     * resident (stored [esp+0x2c] at 0x48c7f5 and on
     * the 0x111 clamp, reloaded for the initial rep
     * loop bounds at 0x48c86b/0x48c887; in the main
     * loop re-stored at 0x48d09f/0x48d0a7 after the
     * kNumOpts clamp and reloaded at each limit clamp
     * site), while obj can register-cache it across
     * the limit computations.  ~12 mentions, so
     * expected +15..+45, landing ~4518-4548; risk:
     * obj already slots it (inert) or the freed
     * register tightens allocation elsewhere. */
    volatile unsigned int numAvailableBytes; /* R165: state declared at first assignment below */
    /* Batch 18 round 9 (obj 4519 vs orig 4548, -29,
     * /Ob1): alias EXTEND (+8) and volatile
     * numAvailableBytes (+16) kept.  Fresh lever for
     * the remaining +29: posState is now volatile,
     * mirroring position/optimumEndIndex/
     * numAvailableBytes.  Orig keeps it slot-resident
     * (stored [esp+0x1c] at 0x48c990, reloaded after
     * the literal call at 0x48c9e8 for the IsMatch
     * index, and recomputed/reloaded per main-loop
     * phase rather than held in a callee-saved
     * register), while obj can CSE it in a caller-
     * saved register across the price computations
     * within each block.  ~12 mentions in GetOptimum
     * (initial IsMatch/IsRep indices, short-rep and
     * rep-price calls, posState*0x110 derivations,
     * main-match price index), so expected +15..+35,
     * landing ~4534-4554; risk: obj already slots it
     * everywhere (inert, like the R5 table read) or
     * the freed register tightens allocation
     * elsewhere. */
    /* Batch 18 round 10 (obj 4444 vs orig 4548, -104,
     * /Ob1): round-9 volatile posState REGRESSED -75
     * from the 4519 form (freed register tightened
     * allocation elsewhere), so posState reverts to
     * plain, restoring 4519.  New +29 lever: cur is
     * now volatile.  Orig keeps cur slot-resident --
     * restored from its slot after every EXTEND site
     * and reloaded to derive &optimum[cur] per main-
     * loop phase -- while obj can hold it in a callee-
     * saved register and strength-reduce the optimum
     * pointer derivations across phases.  ~50 mentions
     * (29 optimum[cur...] sites), most already slot
     * loads if obj slots it, so expected +15..+45
     * landing ~4534-4564; risk: overshoot, or the
     * posState lesson repeats (freed register tightens
     * elsewhere and size falls). */
    unsigned int posState;
    /* Batch 18 round 11 (obj 4809 vs orig 4548, +261,
     * /Ob1): round-10 volatile cur was catastrophic
     * (+290 over the 4519 form), so cur reverts to
     * plain below and posState stays plain, restoring
     * the 4519 form exactly.  Fresh +29 lever: price
     * is now volatile.  Orig keeps price slot-resident
     * (stored after the initial literal/short-rep
     * computations, reloaded as optCur->Price in the
     * main loop and consumed by the literal price2,
     * matchPrice and main-match price derivations
     * across calls), while obj can hold it in a
     * callee-saved register across the literal calls
     * and CSE it between the price2/matchPrice sites.
     * ~20 mentions, most already slot traffic, so
     * expected +15..+45 landing ~4534-4564; risk: the
     * posState lesson repeats (freed register
     * tightens allocation elsewhere, size falls) or
     * the cur lesson (reload cascade overshoots) --
     * then price reverts and volatile lenMain or the
     * ascending optimum-init loop is next.  (Round
     * 12: volatile price gained +16 to 4535, -13
     * short; volatile lenMain added -- see its
     * declaration.) */
    volatile unsigned int price;
    /* B18R14 (obj 4523 vs orig 4548, -25, /Ob1):
     * round-13 volatile repMatchPrice REGRESSED -16
     * from the 4539 form (volatile price +16 R12,
     * volatile lenMain +4 R13, both kept), so
     * repMatchPrice reverts to plain below,
     * restoring 4539 exactly.  Fresh dose of the
     * same family for the remaining +9: matchPrice
     * is now volatile, mirroring price.  Same
     * mention profile as repMatchPrice (2
     * assignments, 4 reads: initial repMatchPrice
     * derivation and main-match price, main-loop
     * repMatchPrice derivation and match+literal
     * price), all across price-helper calls where
     * obj can hold it in a callee-saved register
     * and CSE it against price/repMatchPrice; orig
     * keeps the price family slot-resident.
     * Expected +5..+20, bracketing 4548; cur
     * (catastrophic +290) and posState (-75) stay
     * plain.  Risk: the repMatchPrice lesson
     * repeats (freed register tightens allocation
     * elsewhere, size falls below 4539) -- then
     * matchPrice reverts too and the price-family
     * volatile route is closed at 4539, leaving
     * partial-volatile price or a structural +9. */
    /* B20R117: matchPrice+repMatchPrice+litPrice as one struct local (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; struct grouping tried on repPair R101 and bytePair R115/R116, align(8) variants inert, commutes R96-R111 land 4552). Orig keeps the price family slot-resident at distinct slots (repMatchPrice slot [esp+0x48] class, load 0x48d2ac; price slot traffic throughout), while three loose phase temps alias initial-phase/loop-temp slots and keep the frame two slots short. One aggregate claimant forces three contiguous distinct slots toward frame 0x6c and reseats price-family displacements. Mentions unchanged via macros; newLen excluded (shadow local at main match). Confirm frame 0x6c and/or size toward 4548; refute inert 4552/0x64. Semantics identical. */
    unsigned int matchPrice; /* R142: price trio struct claimant dropped, loose upstream locals (obj 4663 attractor vs orig 4548; code identical to pre-r133 4552 source, r133-r141 deltas all reverted yet attractor holds, so holder is an accumulated claimant family never removed in this baseline; trio struct added r117 inert at 4552, upstream declares loose matchPrice/repMatchPrice, orig slots independent [esp+0x3c]/[esp+0x40] stores 0x48ca56/0x48ca63). Confirm size drops toward 4552/4548; refute inert 4663, trio not the holder. Mentions unchanged, semantics identical. */
    unsigned int repMatchPrice, litPrice; /* R153: grouped plain declarators for repMatchPrice+litPrice (obj 4552 vs orig 4548, frame 0x64 vs 0x6c; price-trio struct claimant R117 inert/dropped R142, separate plain decls since, grouped declarators never tried). Orig both slot-resident in price family (repMatchPrice store [esp+0x40] 0x48ca63, litPrice partial sum [esp+0x34] 0x48cfaf). Confirm=size toward 4548 and/or frame toward 0x6c; refute=inert 4552/0x64, grouped-declarator cell closed. */
    /* Batch 18 round 13 (obj 4539 vs orig 4548, -9,
     * /Ob1): volatile price gained +16 (R12) and
     * volatile lenMain +4 (4535 -> 4539), leaving
     * +9.  Fresh volatile dose, smallest of the
     * price family: repMatchPrice is now volatile,
     * mirroring price.  Only 2 assignments and 4
     * reads (initial short-rep, initial rep loop,
     * main short-rep, main rep loop), all across
     * price-helper calls where obj can hold it in
     * a callee-saved register and CSE it against
     * matchPrice; orig keeps the price family
     * slot-resident.  Expected +5..+20, bracketing
     * 4548; cur (catastrophic +290) and posState
     * (-75) stay plain.  Risk: already slot
     * traffic (inert) or the freed register
     * tightens allocation elsewhere (posState
     * lesson) -- then repMatchPrice reverts and
     * volatile matchPrice is the next dose. */
    /* B20R117: repMatchPrice decl folded into CPriceTrio117 above */
    /* B19R8: litPrice hoisted to function scope
     * (R7 volatile-read-only in-loop litPrice
     * carried the full R5 dose: 4539 -> 4555 vs
     * orig 4548, +7 overshoot, frame sub 0x64 vs
     * orig 0x6c). An in-loop declaration lets the
     * slot alias another loop temp and keeps the
     * frame two slots short; a function-scope
     * litPrice (upstream SDK versions declare the
     * saved literal price with the other price
     * locals) takes its own frame slot (+4 toward
     * 0x6c) and reseats the price-family slots,
     * expected -4..-12 from 4555 bracketing 4548.
     * Volatile read at the use site kept; store
     * stays plain. Risk: slot reseat cascades the
     * other way (+size) -- then litPrice volatile
     * route is closed and 4539 base + a different
     * +9 local is next. */
    /* B20R117: litPrice decl folded into CPriceTrio117 above */
    /* R84: isMatchProb hoisted to function scope (obj 4545 vs orig 4548, -3, frame sub 0x64 vs orig 0x6c; R83 do-while inert, volatile-read family exhausted). Orig homes the IsMatch prob pointer in slot [esp+0x44] (store 0x48cf1f, reload 0x48cff1) across the literal calls every main-loop iteration; declared inside the loop it can alias an initial-phase temp slot, keeping frame two slots short. Function-scope decl claims its own frame slot toward 0x6c, expected +3. Only volatile isMatchProb (inert, B19R9) was tried, never scope. */
    unsigned short *isMatchProb;
    /* B20R2: newLen hoisted to function scope
     * (B19R14 one volatile read landed 4545 vs
     * orig 4548, -3; three reads were 4561, so
     * another read overshoots). Frame is still
     * sub 0x64 vs orig 0x6c -- two slots short --
     * and the R12 note named a frame-slot/decl-
     * order structural lever next. newLen was
     * declared inside the main loop, letting its
     * slot alias a loop temp; a function-scope
     * declaration claims its own frame slot and
     * reseats the price-family slots, expected
     * +3 toward 4548 with frame toward 0x6c.
     * Volatile len-init read kept, stores plain.
     * Risk inert (litPrice hoist R8 was) -- then
     * the -3 is pad/scheduling, not slot count. */
    unsigned int newLen;
    /* B20R3: numFastBytes hoisted to function scope
     * beside newLen (B20R2 newLen hoist inert, obj
     * 4545 vs orig 4548, -3, frame sub 0x64 vs orig
     * 0x6c -- two slots short). numFastBytes was the
     * last in-loop scalar with a volatile bound read;
     * function-scope decl claims its own slot (+4
     * frame toward 0x6c) and reseats price-family
     * slots, expected +3 toward 4548. Volatile bound
     * read kept, stores plain. Risk inert like
     * litPrice/newLen hoists -- then -3 is pure
     * scheduling/pad and decl-order route closes. */
    volatile unsigned int optimumEndIndex; /* B20R4 numFastBytes loop-local below */
    unsigned int cur;
    unsigned int i;
    /* B20R45: one function-scope pairIndex for all
       three match phases (obj 4545 vs orig 4548, -3,
       frame sub 0x64 vs orig 0x6c; R44 repMaxLen read,
       R43 cur read, R42 register data, R41 end-temp all
       inert). Orig homes pairIndex in ONE slot, the
       dead p-arg slot [esp+0x80] disp32, at every
       phase: initial match stores 0 there before the
       scan (0x48cbd0), stores the scanned index
       (0x48cbee) and reloads it after the inlined
       dist-price (0x48cc85); main match likewise
       (0x48d5c6/0x48d8a3, R7 note). Source declares
       three separate block-local pairIndex variables,
       letting each alias a disp8 loop-temp slot and
       keeping the frame two slots short. One
       function-scope claimant claims its own frame
       slot (toward 0x6c) and reseats the disp32
       arg-slot traffic, expected +3. Semantics
       identical: each phase still assigns 0 first. */
    /* B20R49: pairIndex aliases i -- orig homes both in the
       single dead-arg slot [esp+0x80]: main rep-loop i stored
       0x48d1ef, incremented 0x48d503-0x48d50e; pairIndex zeroed/
       stored/reloaded in that same slot at initial match
       0x48cbd0/0x48cbee, clamp 0x48d54e-0x48d558 (via EAX) and
       main match 0x48d5c6/0x48d5de/0x48d6b6. Live ranges never
       overlap (each phase resets it to 0; rep loop resets i).
       Two function-scope claimants keep an extra frame slot/
       claimant vs orig's one; aliasing drops it toward +13. */
#define pairIndex i
    /* B20R42: register hint on data (obj 4545 vs orig
     * 4548, -3; R41 end-temp inert). Asm: data homed
     * in ESI from 0x48c824 (mov esi,eax / dec esi),
     * push esi staggered at 0x48c7c3, live across
     * calls all main loop; obj keeps data in EAX
     * (R6 head diff). Register hints were only ever
     * tried on enc/back binds, never on data itself.
     * Seating data callee-saved should restore the
     * staggered push + reseat backRes, expected +3. */
    register unsigned char *data;
    /* B20R6 (obj 4545 vs orig 4548, -3, /Ob1; frame
     * sub 0x64 vs orig 0x6c): three head-cluster
     * doses, all upstream SDK shape.  The diff's
     * only cluster is the head (0x00-0xce): orig
     * homes backRes in EDI before the early-exit
     * branch (0x48c78e), data in ESI (0x48c824,
     * dec ESI), curByte in the dead p-arg byte
     * slot [esp+0x80] and matchByte at [esp+0x13];
     * obj homes backRes in ESI after the branch,
     * keeps data in EAX, pushes EDI only at the
     * rep loop, and packs curByte at [esp+0xf].
     * (1) Early exit in index form below, no opt
     * pointer: the pointer form lets VC keep
     * &optimum[cur] in a caller-saved register and
     * schedule the backRes load after the branch;
     * index mentions are the SDK form and may
     * reseat backRes/data into EDI/ESI.
     * (2) Chained optimumEndIndex =
     * optimumCurrentIndex = 0, the SDK idiom:
     * orig interleaves the additionalOffset load/
     * cmp with the two zero stores from EBX
     * (0x48c7bb-0x48c7ca) and reuses that zero for
     * the rep-loop slot inits.
     * (3) curByte/matchByte declared at their
     * first assignments (below) instead of with
     * the function-scope scalars: byte locals
     * declared late take the dead arg-slot /
     * packed-byte homes orig shows, and may claim
     * frame the hoisted decls alias away (two
     * slots short).  Expected net +2..+8,
     * bracketing 4548; risk: all three inert
     * (CSE/slot allocation unchanged, as with the
     * litPrice/newLen/numFastBytes hoists) or a
     * register-rotation cascade either way --
     * then the -3/frame gap is main-loop
     * allocation, not head shape. */
    /* B20R10 (obj 4545 vs orig 4548, -3, /Ob1; frame
     * sub 0x64 vs orig 0x6c; B20R6 head cluster inert):
     * early exit in upstream field-mention form, no
     * cur bind.  Orig loads optimumCurrentIndex once
     * into ECX (0x48c788), compares optimumEndIndex
     * against it, derives &optimum[cur] from ECX, and
     * reloads PosPrev after the *backRes store
     * (0x48c7a5/0x48c7af) while ECX itself is never
     * reloaded -- VC CSE of repeated field mentions,
     * with backRes homed in EDI before the branch
     * (0x48c78e).  The cur bind gives cur an early
     * live range the allocator must home, which is
     * what seats backRes in ESI after the branch and
     * data in EAX in obj; upstream first assigns cur
     * in the main-loop for-init.  Removing the bind
     * (field re-reads at each mention, getter
     * re-check axis) should reseat backRes/data into
     * EDI/ESI and restore the staggered pushes,
     * expected +3 toward 4548.  Risk: VC reloads
     * EU(p,0x1c) after the *backRes store instead of
     * CSE-ing it into ECX (overshoot), or the bind
     * was already free and this is inert like R6 --
     * then the -3 is pure head scheduling. */
    /* B20R10F (obj 4561 vs orig 4548, +13: the B20R10
     * full field-mention form overshot +16 from the
     * 4545 cur-bind form -- VC reloads EU(p,0x1c) at
     * the repeated mentions instead of CSE-ing it
     * into ECX as orig does).  Block-layout dose:
     * keep the field-mention compare (orig loads
     * optimumCurrentIndex once into ECX at 0x48c788
     * and cmps [EBP+0x18] against it) but bind cur
     * inside the branch only, so the index/sub
     * mentions reuse that one load while cur's live
     * range never touches the main path -- unlike
     * the pre-R10 bind before the branch (4545, -3),
     * whose unconditional assignment seats the head
     * allocation.  Expected -10..-16 from 4561,
     * bracketing 4548.  Risk: VC treats the in-branch
     * bind exactly as the pre-branch bind (back to
     * 4545 inert) or reloads EU(p,0x1c) for the bind
     * itself (stays ~4561) -- then the -3/+13 gap is
     * not bind placement. */
    /* B20R20 (obj 4625 vs orig 4548, +77, /Ob1;
     * prefix +0x3 push esi vs orig push ebp): the
     * separate register enc0/back0 early-exit binds
     * (R19) added a second encoder claimant beside
     * the later register enc, seating esi in the
     * prologue and bloating reloads.  One enc bind
     * for the whole function, born at the early
     * exit and live across every call, is orig's
     * single EBP home (mov ebp,[esp+0x74] first);
     * back0 drops its register hint so backRes can
     * take orig's EDI seat.  The later enc
     * declaration is removed; #define p enc below
     * is unchanged. */
    /* B20R27: back bind declared before enc (obj 4561 vs orig 4548, +13). R20/R24 unified each claimant separately but the declaration order of the two register binds was never varied; orig homes backRes in EDI before the early-exit branch (0x48c78e) with enc in EBP. Declaring back first reseats push order/claimant priority, aiming to drop reload traffic toward the +13. */
    /* B20R28: plain back bind, register hint dropped
       (obj 4561 vs orig 4548, +13; back-before-enc
       decl order R27 inert). The unified macro
       claimant R24 was only ever tried WITH the
       register hint; hint-dropping was only tried
       on the early-exit-only back0 copy (R20).
       A plain single claimant still gives backRes
       one home (orig EDI, never reloaded) but
       without the hard claimant forcing push
       order/allocation priority against enc (EBP)
       and data (ESI), which is the +13 reload/
       push traffic the unification added over the
       4545 base. Semantics identical. */
    /* B20R31: parameters mentioned directly, no back/enc
       binds or macro renames (asm: mov ebp,[esp+0x74]
       homes p in EBP from the prologue; backRes is
       loaded into EDI only for the early exit
       0x48c78f and RELOADED from its arg slot at
       0x48c8ef/0x48c91f/0x48c960/0x48cab7/0x48d926 -
       no single callee-saved backRes claimant; data
       takes ESI 0x48c824, curByte the dead p-arg byte
       slot [esp+0x80]). */
    /* B20R24: single register backRes claimant for
       the whole function via macro rename, mirroring
       the enc unification (R20/R21) and the #define
       p enc shape (B20R11F) (obj 4561 vs orig 4548,
       +13). Prior backRes axes only touched the
       early exit: register back0 copy (R19, bloated
       to 4625 as a second claimant beside the
       parameter), hint dropped (R20), copy deleted
       so the parameter is mentioned directly (R23,
       still 4561) -- but the parameter itself is
       then reloaded from its arg slot at all seven
       mentions (early exit, four *backRes stores,
       Backward tail call), while orig homes backRes
       in EDI before the early-exit branch (0x48c78e)
       and never reloads it. Binding one register
       local born beside enc (EBP) and renaming every
       later mention to it gives backRes that single
       EDI claimant, dropping the arg-slot reload
       traffic (~7 sites) toward the +13. Distinct
       from volatile/hoist/bind-placement axes and
       from R19's early-exit-only second claimant:
       no parameter mention remains after the bind. */
    /* B20R23: back0 copy local removed, early-exit store
       mentions the backRes parameter directly (obj 4561
       vs orig 4548, +13).  R19/R20 only dropped back0's
       register hint; the redundant copy still gives the
       allocator a second backRes claimant beside the
       parameter (which the rest of the function mentions
       directly), seating an extra move/register home in
       the head cluster where orig homes backRes itself
       in EDI before the branch.  Removing the copy lets
       that single claimant take the EDI seat and drops
       the copy traffic, aiming at the +13.  Distinct
       from volatile/hoist/bind-placement/enc-unification
       axes: this deletes a local, no mention form of enc
       or cur changes. */
    if (EU(p, 0x18) != EU(p, 0x1c)) {
        cur = EU(p, 0x1c);
        unsigned int len = p->optimum[cur].PosPrev - cur;
        *backRes = p->optimum[cur].BackPrev;
        /* B20R37: volatile reload of PosPrev (asm
           0x48c7a5 mov eax,[edx+0x18] for len, then
           0x48c7af mov edx,[edx+0x18] reloads it
           after the *backRes store instead of
           reusing the first load). */
        EU(p, 0x1c) = *(volatile unsigned int *)&p->optimum[cur].PosPrev;
        return len;
    }
    /* B20R21: pre-#define mentions use enc, not
       the p parameter (obj 4641 vs orig 4548,
       +93, frame sub 0x70 vs orig 0x6c at +0x2).
       B20R20 bound one register enc for the
       whole function but this block, above the
       #define p enc, still mentions the raw
       parameter: two encoder claimants (enc
       held callee-saved plus p reloaded from
       its arg slot at every EU/ReadMatchDistances
       mention), bloating reloads and claiming
       the extra frame slot.  Mentioning enc
       here unifies the claimant as orig's
       single EBP home; curByte's dead-arg-slot
       reference to &p below is untouched.
       Getter/mention unification in this block
       untried (prior doses were volatile
       locals, hoists, bind placement).
       Mangling unchanged. */
    EU(p, 0x18) = EU(p, 0x1c) = 0;

    if (EU(p, 0x30) == 0) {
        lenMain = ReadMatchDistances(p, (unsigned int *)&numPairs);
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

    /* B20R18: enc/curByte bound BEFORE the GetData call
       (obj 4593 vs orig 4548, frame sub 0x68 vs orig
       0x6c; register hint R12 inert because enc was
       born after the call, so nothing forced a
       callee-saved home and EU/EP mentions reload it
       from a frame slot, +45).  Binding enc before
       GetData makes it live across a call, claiming
       orig's EBP home and killing the reloads; the
       curByte dead-arg-slot reference is unchanged.
       GetData argument is the same pointer. */
    /* B20R20: enc already bound above. */
    /* B20R22: curByte plain byte local, p no longer
       address-taken (obj 4641 vs orig 4548, +93, frame
       sub 0x70 vs orig 0x6c at +0x2; prior axes: volatile
       locals, hoists, bind placement, enc unification
       R20/R21 -- B20R11 dead-arg-slot reference never
       revisited).  Taking &p forces parameter a stack
       home distinct from register enc, claiming extra
       frame slot and reload traffic at every enc mention;
       plain curByte (only assigned/read as byte) lets enc
       be single encoder claimant in orig EBP home, frame
       back to 0x6c. */
    /* B20R115: curByte+matchByte as one padded struct
       local (obj 4552 vs orig 4548 +4, frame sub 0x64
       vs orig 0x6c; align(8) repPair R110/curByte
       R113/matchByte R114 and member-swap R112 all
       inert on frame -- VC7.1 satisfies align(8) on
       byte locals inside the existing frame packing).
       An 8-byte aggregate with explicit pad members
       cannot pack into byte gaps or alias phase
       temps the way two loose align(8) bytes can, so
       it claims two full dword slots toward frame
       0x6c and reseats the repPair/array displacements.
       Orig homes matchByte in byte slot [esp+0x13]
       (byte 3 of a dword slot) and curByte in the
       dead-arg byte [esp+0x80]. Mentions unchanged
       via macros (all uses, incl. volatile-cast reads,
       are below this point). Confirm: frame 0x6c
       and/or size toward 4548; refute: inert
       4552/0x64 (aggregate packed into existing
       slots) or frame overshoot past 0x6c. Semantics
       identical, init sites unchanged. */
    /* R143: byte-pair struct claimant dropped, loose
       upstream byte locals (obj 4631 vs orig 4548;
       price-trio claimant drop r142 gave -32, this is
       the next struct claimant). Orig homes curByte
       in the dead-arg byte slot [esp+0x80] (store
       0x48c838, movzx reload 0x48c9bd) and matchByte
       in byte slot [esp+0x13] (0x48c951) -- neither
       is an align(8) padded-pair member. Loose bytes
       can pack into byte gaps/dead-arg slot as orig.
       Confirm size drops toward 4548; refute inert
       4631 or growth. Same init sites/uses. */
    unsigned char curByte;
    unsigned char matchByte;
    data = GetData(p);
    curByte = data[0];
    repMaxIndex = 0;
    // R7: plain index form (SDK source shape).  Orig strength-
    // reduces it into THREE counters: byte offset in EAX
    // (reps/repLens at [esp+eax+0x5c/0x6c]), index counter in
    // slot [esp+0x28] (loaded into repMaxIndex slot [esp+0x34]
    // in the taken branch, 0x48c8a6), repMaxIndex byte-offset
    // companion in slot [esp+0x38] (0x48c898/0x48c8ae), plus a
    // p->reps pointer in slot [esp+0x24] advanced by 4 each
    // iteration (0x48c82d/0x48c8c8).  The R4 char-offset form
    // removed the index/pointer counters and was the leaner
    // initial rep loop (-58, R5 note); with the R6 anchor
    // removing the +lit spill bloat that masked it, obj
    // undershot by 85 (4463 vs orig 4548).  Plain index here
    // plus pairIndex in the main match below (+27 documented
    // for the index form) should restore ~85.
    /* R83: initial rep loop in do-while form (obj 4545 vs
       orig 4548, -3, frame sub 0x64 vs orig 0x6c; every
       volatile/hoist/bind/hint axis inert or +16). Orig
       loop head 0x48c849 carries a 3-byte alignment pad
       (lea esp,[esp]) before 0x48c850, exactly the -3
       gap, and the tail is inc/cmp/jc with no top test --
       VC loop-aligns a do-while whose trip count it can
       prove, where the for form's rotated head may not
       align. Semantics identical: continue still runs
       the ++i test. */
    i = 0;
    do {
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
    } while (++i < kNumReps);
    /* B20R48: single volatile read of repMaxIndex at
       the post-loop repMaxLen load (obj 4545 vs orig
       4548, -3; R47 pairIndex unification, R46
       repMatchPrice read, R45 pairIndex hoist all
       inert). Asm 0x48c8dc mov ecx,[esp+0x34] reloads
       repMaxIndex from its own slot after the initial
       rep loop, indexing repLens[ecx*4+0x6c] and then
       serving *backRes -- slot-resident, not the
       byte-offset companion [esp+0x38] nor a register
       carried from the loop. Full volatile
       repMaxIndex+repMaxLen regressed (B19R3/R4) and
       R44 dosed repMaxLen at the max site; a single
       volatile read of repMaxIndex at this one site
       was never tried. Expected +3..+5. */
    /* B20R51: R48 volatile repMaxIndex read reverted to plain.
       R48 was dosed on the 4545 base expecting +3..+5 but
       overshot +16 to 4561 (R50 note: 'R48 repMaxIndex read
       overshot'); R49 pairIndex-alias and R50 bound-opt were
       then inert only atop that overshoot configuration and
       have never been measured on the 4545 base. Orig asm
       0x48c8dc mov ecx,[esp+0x34] slot reload is already what
       the plain form emitted at 4545, so the volatile read
       bought only cascade traffic. Reverting restores ~4545
       and lets R49+R50 supply any residual toward 4548. */
    repMaxLen = repLens[repMaxIndex];
    if (repMaxLen >= EU(p, 0x2c)) {
        *backRes = repMaxIndex;
        MovePos(p, repMaxLen - 1);
        return repMaxLen;
    }
    if (lenMain >= EU(p, 0x2c)) {
        *backRes = EU(p, 0x30f30 + numPairs * 4) + 4;
        unsigned int lenRet = lenMain; /* R167: lenMain materialized into a named temp before MovePos, used for both the lenRet-1 argument and the return; confirm size drops 4552 toward 4548 with the value held in a callee-saved register across the call and no post-call lenMain slot reload; refute inert. */
        MovePos(p, lenRet - 1);
        return lenRet;
    }

    /* B20R34: head matchByte via bound rep pointer
       (obj 4545 vs orig 4548, -3, /Ob1).  R32/R33
       bound repData0 at the main-loop site only;
       the head site still uses the folded index
       form data[-1-(int)reps[0]] (B20R6 decl-at-use).
       Orig 0x48c943-0x48c951: ebx=reps[0] slot,
       eax=data, sub eax,ebx, cmp lenMain,2
       interleaved, al=[eax-1], matchByte stored to
       its byte slot -- an explicit pointer
       subtraction plus disp8 read, not a folded
       negative index.  Binding data-reps[0] once
       and reading repData[-1] is that source shape;
       expected +1..+3 (sub/disp8 materialisation)
       bracketing 4548.  Semantics identical. */
    unsigned char *repData = data - reps[0];
    matchByte = repData[-1]; /* B20R105 decl hoisted above */
    if (lenMain < 2 && curByte != matchByte && repMaxLen < 2) {
        *backRes = 0xffffffff;
        return 1;
    }

    // orig order (0x48c97a): position into EDI first, posState
    // computed and slotted, then state into EBX; EDI is free
    // to be clobbered by the prices lea in the matched branch.
    // R3 obj had state in EDI (spilled/reloaded around the
    // call) and position reloaded from its arg slot twice.
    posState = position & EU(p, 0x58);
    unsigned int state = EU(p, 0x44); /* R165: state decl sunk from head scalars to first assignment, crossing ~12 intervening decls (orig state slot [esp+0x1c] stores 0x48ce1a/0x48ce35, frame 0x6c vs obj 0x64, obj 4552 vs orig 4548; prior decl doses were hoists/grouped, long sink never tried). Confirm toward 4548 and/or frame 0x6c; refute inert 4552/0x64. Same value/order, plain scalar. */
    /* B20R25: single volatile read of state at the
       optimum[0].State store (obj 4545 vs orig 4548,
       -3, /Ob1).  The volatile family dosed price/
       lenMain/numPairs/numAvailableBytes/position/
       optimumEndIndex and half-doses of litPrice/
       numFastBytes/newLen (+16/+16/+6 read halves),
       but state itself was never dosed -- it was
       only named as a cascade risk.  Orig keeps
       state slot-resident (EBX home, reloaded for
       the price derivations); obj can keep the
       just-loaded EU(p,0x44) value in a register
       and store it straight through.  One volatile
       read forces the slot home + reload at this
       single site, expected +3..+6 bracketing 4548
       without the full-volatile cascade; all other
       state mentions stay plain. */
    p->optimum[0].State = state; /* B20R31: asm mov [ebp+0x538],ebx - state stored direct from its EBX home, no volatile slot reload */
    {
        unsigned short *litProbs = LiteralProbs(p, position, data[-1]);
        // orig: literal call first, IsMatch price added after
        // (0x48c9d3 call, 0x48ca05 price load, add)
        price =
            (state >= 7
                 ? GetMatchedLiteralPrice(matchByte, curByte, litProbs,
                                          (unsigned int *)EP(p, 0x30d34))
                 : GetLiteralPrice(curByte, litProbs,
                                   (unsigned int *)EP(p, 0x30d34))) +
            GetPrice(p, EW(p, 0x32408 + ((state << 4) +
                /* B20R26: single volatile read of posState
                   at the post-literal-call IsMatch index
                   (obj 4545 vs orig 4548, -3, /Ob1).  Full
                   volatile posState regressed -75 (B18R9,
                   freed-register tightening) and state
                   got a single volatile read in B20R25
                   (inert), but posState was never half-
                   dosed.  Orig stores posState in slot
                   [esp+0x1c] and reloads it after the
                   literal call for exactly this index;
                   obj can CSE the just-computed register
                   value across the call.  One volatile
                   read forces the slot home + reload
                   here only (litPrice/newLen read-half
                   precedent: +16/+6), expected +3..+6
                   bracketing 4548; all other posState
                   mentions stay plain. */
                posState) * 2)); /* B20R31: asm mov edx,[esp+0x1c] reloads posState slot after literal call naturally (caller-saved clobber), no volatile needed */
    }
    p->optimum[1].Price = price;
    p->optimum[1].BackPrev = 0xffffffff;
    p->optimum[1].Prev1IsChar = 0;

    matchPrice =
        GetPrice1(p, EW(p, 0x32408 + ((state << 4) + posState) * 2));
    /* R141: sameByte137 bind removed (sole remaining code delta vs pre-r133 4552 source per git diff; added r137 atop r133 volatile shadows on the 4663 baseline, never measured clean; r140 shadow removal inert 4663, so this bind is the holder). Was R137: head matchByte==curByte test bound before the repMatchPrice store (orig mov cl,[esp+0x13] matchByte 0x48ca50, add esi,eax 0x48ca54, mov [esp+0x3c],eax matchPrice store 0x48ca56, mov al,[esp+0x80] curByte 0x48ca5a, cmp cl,al 0x48ca61, mov [esp+0x40],esi repMatchPrice store 0x48ca63, jnz 0x48ca67 -- the byte compare is issued between the two price-family slot stores and the branch after both; obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c, commutes R96-R111/struct R101/R115-R117/align R110/R116/R136 all land 4552 or the 4663 attractor, written order here stores repMatchPrice before the test node exists). Binding the test first gives the scheduler the cmp node ahead of the repMatchPrice store as orig, renumbering the price-family/byte claimants. Confirm size toward 4548 and/or frame toward 0x6c with cmp between the two stores; refute inert 4552/0x64 or 4663 attractor. Same values/order of stores and call, no mangling/EH change. */
    repMatchPrice = GetPrice1(p, EW(p, 0x32588 + state * 2)) + matchPrice; /* B20R108: commute head repMatchPrice add (obj 4552 vs orig 4548 +4 frame 0x64 vs 0x6c; commutes R96-R102/R107 missed this head site). Orig matchPrice EAX 0x48ca3f, GetPrice1 result ESI 0x48ca49, add esi,eax 0x48ca54 -- call result left/destination. Confirm size/frame toward 4548/0x6c; refute inert 4552. */
    if (matchByte == curByte) {
        /* B20R103: head short-rep price in a plain temp,
           not the volatile price local (obj 4552 vs orig
           4548, +4, frame sub 0x64 vs orig 0x6c; volatile
           price B18R11, add commutes R96-R102 and struct
           repPair R101 all land 4552, this head site's
           claimant never varied). Orig 0x48ca69-0x48ca8e:
           call GetShortRepPrice, add eax,esi
           (repMatchPrice), cmp eax,[ebp+0x564]
           optimum[1].Price, store eax straight to
           optimum[1].Price -- no price slot store or
           reload at all, value EAX-resident. Assigning
           through volatile price forces a slot store
           (mov [esp+disp],eax, the +4) plus reload for
           the compare/store. The value is dead after
           this test on every path (price is overwritten
           in the initial rep loop, initial main match
           and main loop before any read), so a plain
           temp is semantics-identical and mirrors the
           orig EAX home; operand order kept to isolate
           the claimant axis. Confirm: 4552 -> 4548 (or
           toward it), frame 0x64/0x6c either way;
           refute: still 4552 (VC already kept EAX and
           sunk the volatile store for free). */
        register const unsigned int shortRepPrice = /* R154: register+const head shortRepPrice (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; plain temp since B20R103, add commute B20R111, hint/const never on this claimant; distinct from r152 register+const repPrice and r151 const-drop on main-loop price2). Orig value EAX-resident only: add eax,esi 0x48ca79, cmp eax,ecx 0x48ca7e, mov [ebp+0x564],eax 0x48ca82, no slot store/reload. Confirm=size toward 4548 and/or frame toward 0x6c, EAX-resident compare/store kept; refute=inert 4552/0x64. Write-once, semantics/call order unchanged. */
            GetShortRepPrice(state, p, posState) + repMatchPrice; /* B20R111: commute head short-rep price add (obj 4552 vs orig 4548, frame 0x64 vs 0x6c; commutes R96-R102/R107-R109 missed site, R103 plain temp kept operand order, R110 align(8) inert). Orig 0x48ca6e call GetShortRepPrice, result EAX, 0x48ca79 add eax,esi esi=repMatchPrice, call result LEFT addend/destination opposite source. Confirm size toward 4548 or frame toward 0x6c; refute inert 4552 canonicalised. Semantics/call order unchanged. */
        if (shortRepPrice < p->optimum[1].Price) {
            p->optimum[1].Price = shortRepPrice;
            p->optimum[1].BackPrev = 0;
            p->optimum[1].Prev1IsChar = 0;
        }
    }

    /* B20R41: optimumEndIndex max via a plain temp +
       ternary, <2 test on the temp (obj 4545 vs orig
       4548, -3; R40 second volatile newLen read inert).
       Asm 0x48ca94-0x48caac: eax=lenMain slot,
       ecx=repMaxLen slot, cmp eax,ecx / jc stores ecx
       and mov eax,ecx, else stores eax -- ONE store to
       the optimumEndIndex slot on either branch, and
       the max stays in EAX for cmp eax,2. The two-step
       form stores volatile optimumEndIndex first, then
       volatile-reads it for the compare and again for
       the <2 test. A plain temp read once from volatile
       lenMain, ternary-selected, stored once, and
       tested directly is that shape. Semantics
       identical (temp == optimumEndIndex). */
    {
        /* B20R44: single volatile read of repMaxLen
           here (obj 4545 vs orig 4548, -3, /Ob1; R43
           cur tail read inert, R42 register data
           inert, R41 end-temp inert). Asm 0x48ca98:
           mov ecx,[esp+0x44] reloads repMaxLen from
           its slot for the max compare, after the
           short-rep price calls -- slot-resident, not
           carried in a callee-saved register from the
           initial rep loop. Full volatile repMaxIndex/
           repMaxLen regressed -16 (B19R3/R4); a single
           volatile read at this one site forces the
           slot home + reload only, expected +3..+5
           bracketing 4548. Semantics identical. */
        unsigned int end = lenMain;
        unsigned int rml = *(volatile unsigned int *)&repMaxLen;
        end = end < rml ? rml : end;
        optimumEndIndex = end;
        if (end < 2) {
            *backRes = p->optimum[1].BackPrev;
            return 1;
        }
    }
    p->optimum[1].PosPrev = 0;
    // Batch 18 round 4 (obj 4470 vs orig 4548, -78):
    // both Backs copies written as explicit 4-element
    // unrolls, as in orig (0x48cacd-0x48cafb for
    // optimum[0].Backs, 0x48cea3-0x48ced5 for
    // optCur->Backs; no loop counter/indexed access).
    // If VC7.1 kept either for loop rolled at /Ob1
    // that is ~30-40 B per site of the -78 gap.
    // Expected +40..+80, landing ~4510-4550; if
    // neutral, VC already unrolled and the gap is in
    // EXTEND/reconstruction allocation.
    p->optimum[0].Backs[0] = reps[0];
    p->optimum[0].Backs[1] = reps[1];
    p->optimum[0].Backs[2] = reps[2];
    p->optimum[0].Backs[3] = reps[3];
    /* B19R4: ascending optimum-init loop, upstream
     * GetOptimum shape (descending form was in the
     * 4539 base; upstream writes for (i = 2; i <=
     * optimumEndIndex; i++).  Ascending needs the
     * bound compare + lea per iteration where the
     * descending form strength-reduces to a dec-
     * count pointer walk, expected +3..+12 toward
     * 4548; risk inert if VC derives count+pointer
     * either way, then the volatile family is
     * closed at 4539 and a structural +9 remains). */
    for (i = 2; i <= optimumEndIndex; i++)
        p->optimum[i].Price = kInfinityPrice;

    // initial rep match prices
    for (i = 0; i < kNumReps; i++) {
        unsigned int repLen = repLens[i];
        unsigned int len;
        if (repLen < 2)
            continue;
        /* B20R46: single volatile read of repMatchPrice
           after the GetRepPrice call (obj 4545 vs orig
           4548, -3; R45 pairIndex hoist inert, R44
           repMaxLen read inert). Asm 0x48cb36 call
           GetRepPrice, then 0x48cb3b mov edx,[esp+0x44]
           reloads repMatchPrice from its slot and
           0x48cb53 add edi,edx -- call first, slot
           reload after. Full volatile repMatchPrice
           regressed -16 (B18R13/R14); a single
           post-call volatile read at this initial-rep
           site only forces that slot home + reload
           without the full-volatile cascade (litPrice/
           newLen read-half precedent). Main-loop
           priceRep site stays plain. */
        /* B20R106: initial-rep price in a plain temp, not
               the volatile price local (obj 4552 vs orig 4548
           +4, frame sub 0x64 vs orig 0x6c; R103 dosed the
               head short-rep site, R104 assignment-in-condition,
               R105 matchByte decl placement -- this site's
               claimant never varied). Orig 0x48cb36-0x48cb68:
               call GetRepPrice, edi=eax, add edi,edx
               (repMatchPrice slot reload), then the len loop
           reads edx=[lenPrice] / add edx,edi per iteration
               -- the sum is EDI-resident across the whole len
               loop with no price slot store and no per-iteration
               reload. Assigning through volatile price forces a
               slot store plus a volatile reload inside every
               len iteration at the price2 derivation, plausibly
               the +4. The value is dead after this loop on every
               path (price is overwritten in the initial main
               match and main loop before any read), so a plain
               temp is semantics-identical; the R46 volatile
               repMatchPrice read and operand order are kept.
               Confirm: size drops 4552 -> 4548 (or toward it)
           with the sum register-resident across the len
               loop; refute: still 4552 (VC already kept EDI and
               sunk the volatile traffic for free) or undershoot
               to ~4545, then the claimant axis is closed. */
        register const unsigned int repPrice = /* B20R152: register+const repPrice (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; plain temp since B20R106, write-once, hint/const never on this claimant; distinct from r151 const-price2 drop). Orig sum is EDI-resident across the whole len loop 0x48cb36-0x48cb68, no slot store/reload. Confirm size toward 4548 and/or frame toward 0x6c; refute inert 4552/0x64. */
            GetRepPrice(i, p, state, posState) +
            *(volatile unsigned int *)&repMatchPrice;
        for (len = repLen; len >= 2; len--) {
            unsigned int price2 =
                repPrice + EU(p, 0x376b4 + (posState * 0x110 + len) * 4);
            /* B20R29: element pointer cached for the
               initial rep-match optimum[len] cluster
               (obj 4561 vs orig 4548, +13). Four
               optimum[len] mentions recompute the
               stride-0x30 element address per field;
               upstream LzmaEnc binds COptimum
               *optimum = &p->optimum[len] once here
               (as optCur already does in the main
               loop). One lea + disp field accesses
               should drop the recomputation traffic
               toward the +13. Layout/access-path
               axis, untried at this site (prior doses
               were volatile/hoist/bind-order of
               scalars and back/enc claimants).
               Semantics identical. */
            {
                COptimum *opt = &p->optimum[len];
                if (price2 < opt->Price) {
                    opt->Price = price2;
                    opt->PosPrev = 0;
                    opt->BackPrev = i;
                    opt->Prev1IsChar = 0;
                }
            }
        }
    }

    // initial main match prices
    {
        unsigned int len = repLens[0] + 1;
        pairIndex = 0; /* B20R45: function-scope pairIndex */
        if (len < 2)
            len = 2;
        price = GetPrice(p, EW(p, 0x32588 + state * 2)) + matchPrice; /* B20R109: commute initial-main-match price add (obj 4552 vs orig 4548, frame 0x64 vs 0x6c; commutes R96-R102/R107/R108 missed site). Orig GetPrice EAX 0x48cba4, matchPrice ECX [esp+0x3c] 0x48cb99, add eax,ecx 0x48cbab. Confirm size/frame toward 4548/0x6c; refute inert 4552. */
        while (len <= lenMain) {
            unsigned int dist;
            unsigned int price2;
            while (len > EU(p, 0x30f34 + pairIndex * 4))
                pairIndex = pairIndex + 2; /* B20R162: expanded assign vs compound (obj 4552 vs orig 4548, frame 0x64 vs 0x6c; compound form in every dose, add-tree commutes R96-R111 were different seats). Orig pairIndex ECX-resident in loop: ADD ECX,0x2 0x48cbe7, slot store mov [esp+0x80],ecx only after loop 0x48cbee. Confirm size toward 4548 and/or frame toward 0x6c; refute inert 4552/0x64. Relay scalars-first layout gives no safe offset dose: offsets here already hardcoded orig. */
            dist = EU(p, 0x30f38 + pairIndex * 4);
            price2 = EU(p, 0x32e6c + (posState * 0x110 + len) * 4) +
                     price +
                     GetDistPrice(p, len, dist); /* B20R107: commute initial main-match price2 add (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; commutes R96-R102 covered main-loop/head sites only, struct repPair R101, plain-temp claimants R103/R106, matchByte decl R105 all land 4552, this site's add-tree order never dosed). Orig 0x48cc15-0x48cc26: price slot mov eax,[esp+0x44], len-price mov edx,[edx] 0x48cc24, add edx,eax -- len-price is LEFT addend/destination, price the right, opposite of source order; dist price added to edx after. Volatile price read/GetDistPrice order unchanged, no new local. Confirm size drops toward 4548 or frame grows toward 0x6c; refute inert 4552 add canonicalised. */
            /* B20R50: initial main-match optimum[len] via bound
               element pointer (obj 4561 vs orig 4548, +13; R49
               pairIndex-alias inert, R48 repMaxIndex read
               overshot). Orig 0x48cc08-0x48cc0e materializes
               &optimum[len] once (lea/shl/lea ebx,[eax+ebp+0x550]
               = &optimum[len]+0x1c), slots it [esp+0x38]
               0x48cc2b, reloads 0x48cc8e and walks it +0x30 per
               iteration 0x48cccc; all four field accesses are
               disp8 off that one pointer (cmp [ebx-0x1c]
               0x48cc94, stores -0x1c/-4/0/-0x14). Source index
               form recomputes the stride-0x30 address per
               mention. Binding COptimum *opt once here (as
               R29 did at the initial-rep site; this site was
               never bound) drops that recomputation toward
               the +13. Semantics identical. */
            {
                COptimum *opt = &p->optimum[len];
                if (price2 < opt->Price) {
                    opt->Price = price2;
                    opt->PosPrev = 0;
                    opt->BackPrev = dist + 4;
                    opt->Prev1IsChar = 0;
                }
            }
            if (len == EU(p, 0x30f34 + pairIndex * 4)) {
                pairIndex += 2;
                if (pairIndex == numPairs)
                    break;
            }
            len++;
        }
    }

    // Orig loop shape is a for with the optimumEndIndex test
    // at the top (entry je to Backward, tail cur++/jne back to
    // the ReadMatchDistances head).  A for(;;) with a bottom
    // break instead gets loop-rotated by VC7.1, duplicating
    // the cur++/ReadMatchDistances head at the tail (~+50).
    for (cur = 1; cur != optimumEndIndex; cur++) {
        /* R147: plain numPairs shadow for the main loop
           (obj 4552 vs orig 4548, +4, frame sub 0x64 vs
           orig 0x6c; volatile lenMain drop r146 regressed,
           struct claimants dropped r142-r145). Orig splits
           numPairs live ranges: head lea [esp+0x14]
           (0x48c7cc, reload 0x48ccb2) vs main-loop lea
           [esp+0x38] (0x48ccf0, clamp store 0x48d558,
           reloads 0x48d8a3/0x48d91c), with cur taking the
           head slot [esp+0x14] (0x48ccdf) -- superseding
           the R140 one-slot claim. The single volatile
           claimant cannot split; the r133 volatile shadow
           pair flipped to the 4663 attractor, but a plain
           numPairs-only shadow is untried: address-taken
           forces its own home slot with orig reload
           traffic, no volatile cascade. Semantics
           identical: written by ReadMatchDistances each
           iteration before any read. Confirm frame toward
           0x6c and/or size toward 4548; refute inert
           4552/0x64 (VC reuses the outer slot) or growth. */
        unsigned int numPairs;
        // B20R2: newLen declared at function scope.
        /* B19R10: numFastBytes is now volatile
         * (R9 volatile isMatchProb was size-inert
         * at 4539 vs orig 4548, -9, reverted below;
         * litPrice volatile-read +16 overshoots to
         * 4555, store-only inert).  numFastBytes is
         * the R9-named next in-loop candidate: set
         * from EU(p,0x2c), clamped to
         * numAvailableBytes, then read as the rep
         * loop bound across EXTEND/price-helper
         * calls and in the main-match clamp, where
         * obj can hold it in a callee-saved
         * register; orig keeps the encoder's
         * numFastBytes slot-resident.  Expected
         * +4..+14 bracketing 4548; risk inert
         * (already slotted, like isMatchProb) or
         * freed-register tightening (repMatchPrice
         * lesson) -- then newLen is the last
         * in-loop candidate. */
        /* B19R11: full volatile numFastBytes (R10)
         * overshot: 4539 -> 4571 vs orig 4548 (+23;
         * frame still sub 0x64 vs orig 0x6c).  Halve
         * the dose litPrice-style (store half inert,
         * read half active, R6/R7): numFastBytes is
         * plain again and only the rep-loop bound
         * read below is volatile.  That read is
         * exactly orig-shaped -- orig loads the
         * numFastBytes slot [esp+0x24] before the
         * rep scan (0x48d237) and reloads it every
         * iteration (0x48d257 mov eax,[esp+0x24] /
         * cmp ebx,eax) -- while the clamp stores
         * and the main-match reads stay plain and
         * can fold/CSE.  Expected: most of the +32
         * full-volatile cascade (clamp + main-match
         * reloads) drops, keeping ~+4..+14 over the
         * 4539 base, bracketing 4548.  Risk: the
         * single volatile read re-triggers the whole
         * allocation cascade (~4571 again, like
         * litPrice read-half carrying the full +16)
         * -- then numFastBytes route is closed and
         * newLen volatile on the 4539 base is next;
         * or inert at 4539 if obj already reloads
         * the bound from its slot. */
        // B20R3: numFastBytes declared at function scope.
        /* B19R5: volatile litPrice (ascending init
         * loop B19R4 inert, 4539 vs orig 4548, -9;
         * volatile family: price/lenMain/numPairs
         * kept, repMax pair regressed, matchPrice/
         * repMatchPrice/matchByte inert). litPrice
         * is the smallest undosed slot candidate:
         * one store per main-loop iteration, one
         * read in the rep+char path across the
         * price-helper calls, where obj can hold
         * it in a callee-saved register; orig keeps
         * the saved literal price slot-resident.
         * Expected +3..+12 bracketing 4548; risk
         * inert (already slotted) or freed register
         * tightens elsewhere. No cast needed: both
         * mentions are plain arithmetic. */
        /* B19R6: half-dose the R5 volatile litPrice
         * (obj 4539 -> 4555 vs orig 4548, overshoot
         * +7; prefix frame sub 0x64 vs orig 0x6c).
         * litPrice is plain again; only the store
         * below is volatile.  The volatile store
         * still materializes the orig slot-resident
         * saved literal price at the literal site,
         * but the single read in the literal+short-
         * rep path is plain, so it can fold into a
         * memory-operand add (orig GetPrice1 +
         * GetPrice1 + litPrice form) instead of the
         * forced volatile reload mov + add, and the
         * allocator may CSE it against price2 where
         * register pressure allows.  Expected -4..-10
         * from 4555, bracketing 4548; risk undershoot
         * ~4543 if the plain read CSEs fully against
         * price2 in a callee-saved register (then
         * volatile-read-only is the remaining half),
         * or inert 4555 if the read already folded. */
        /* B19R7: R6 store-only half was size-INERT
         * (4555 -> 4539, back to the plain base, -9
         * vs orig 4548): the volatile store alone
         * materializes nothing the allocator was not
         * already paying, and the plain read CSEs
         * against price2.  So the active half of the
         * R5 full-volatile +16 is the READ side.
         * Swap halves: plain store below, volatile
         * read at the single literal+short-rep use.
         * A volatile read cannot CSE against the
         * price2 register value across the intervening
         * calls/EXTENDs, so litPrice must be homed
         * in its slot at the literal site and
         * reloaded (mov + add, orig GetPrice1 +
         * GetPrice1 + litPrice form) instead of
         * folding into a memory-operand add or a
         * register CSE.  Expected +4..+12 from 4539,
         * bracketing 4548 (full volatile was +16;
         * store half measured 0, so read half may
         * carry most of it -- risk overshoot ~4555
         * again if the read alone triggers the whole
         * allocation cascade, then litPrice is a
         * scheduling wall at 4539/4555 and the +9
         * must come from a different local). */
        /* B19R8: litPrice declared at function
         * scope (see there); no in-loop decl. */
        unsigned int numFastBytes; /* B20R4 upstream loop scope */
        /* B20R5: posState110 local removed, upstream
         * 2D-index form restored (obj 4545 vs orig
         * 4548, -3, frame sub 0x64 vs orig 0x6c;
         * litPrice/newLen/numFastBytes hoists inert,
         * read-half volatile doses +16 overshoot).
         * Upstream writes repLenPrices[posState][len]
         * at each site; orig's slot [esp+0x4c] holding
         * posState*0x110 (computed 0x48d2b0 after
         * GetRepPrice, reused rep+lit 0x48d3f9, imul
         * recomputed main match 0x48d617) is VC's CSE
         * of that expression, not a named local.  The
         * named local can stay register-resident
         * across the rep len loop, one of the two
         * missing frame slots; expression form at
         * both rep sites (as main match already
         * writes it) lets VC CSE it into its own
         * slot with store/reload traffic, expected
         * +2..+6 bracketing 4548.  Risk inert if VC
         * already CSEs the local identically -- then
         * -3 is scheduling/pad only. */
        /* B19R9: isMatchProb is now a volatile
         * pointer, and the litPrice volatile read
         * below is reverted to plain (R8 hoisting
         * litPrice to function scope was inert:
         * obj still 4555 vs orig 4548, +7, frame
         * sub 0x64 vs orig 0x6c; the volatile-read
         * dose carries the whole +16 over the 4539
         * base, R7).  Reverting it restores ~4539;
         * the replacement +9 dose is isMatchProb:
         * orig keeps the IsMatch prob pointer
         * slot-resident ([esp+0x44] store, reload
         * for matchPrice after the literal calls),
         * one store + two deref reads per main-loop
         * iteration, while obj can hold it in a
         * callee-saved register across those calls.
         * Volatile pointer forces the slot store +
         * reloads, expected +5..+15 from 4539
         * bracketing 4548 and +4 frame toward
         * 0x6c; risk inert (already slotted) or
         * freed-register tightening (repMatchPrice
         * lesson) -- then numFastBytes/newLen are
         * the remaining in-loop candidates. */
        /* B19R10: isMatchProb back to plain (R9
         * volatile pointer inert at 4539); the
         * dose moves to numFastBytes above. */
        /* R84: isMatchProb declared at function scope. */

        /* R140: r133 volatile lenMain/numPairs loop shadows removed
           (obj 4663 vs orig 4548; volatile lenMain shadow alone
           flipped 4552 -> 4663 and was reverted ~r120, r133
           reintroduced the pair unmeasured). Upstream LzmaEnc.c
           declares lenMain/numPairs once at function scope and
           reuses them in the loop; orig likewise homes each in
           one slot. Confirm obj 4663 -> 4552; refute inert 4663
           (then r137 sameByte137 bind is the holder, next dose). */
        if ((lenMain = ReadMatchDistances(p, (unsigned int *)&numPairs)) >=
            EU(p, 0x2c)) { /* R104: assignment-in-condition, orig cmp eax,ecx before lenMain slot store */
            EU(p, 0x24) = numPairs;
            EU(p, 0x20) = lenMain;
            break;
        }
        position++;

        // reconstruct state and reps for optimum[cur]; the
        // Prev1IsChar+Prev2 case reassigns posPrev/backPrev to
        // PosPrev2/BackPrev2 and shares the reps rotation below
        // (orig has a single rep-movsd rotation, at 0x48ce87).
        // R8: explicit optCur/optPrev pointers shrank obj
        // 4545 -> 4491 (orig 4548): the reconstruction segment
        // itself got closer (EBX base, EDI = Prev1IsChar as in
        // orig 0x48cd20, no Prev2 recomputes), but the freed
        // registers cascaded into tighter allocation elsewhere
        // (EDI/ESI mentions 161/168 -> 131/142, frame still
        // 0x68 vs orig 0x6c).  R9 partial revert: keep optCur
        // only (orig keeps &optimum[cur] in EBX for the whole
        // reconstruction: Prev1IsChar [ebx+0x53c], Prev2
        // [ebx+0x540], PosPrev2 [ebx+0x544], BackPrev2
        // [ebx+0x548], BackPrev [ebx+0x550], then
        // State/Backs/Price at 0x48ceb3-0x48ced5 via the same
        // base), but restore the R7 index form for the reps
        // rotation below.  That restores the posPrev*12
        // companion slot (R7 obj 0x69d, [esp+0x7c]) and the
        // rotation recomputes, testing whether optPrev was
        // the half that cascaded; orig rotation instead keeps
        // &optimum[posPrev] in EDX (rep movsd from [edx+0x20],
        // 0x48ce6e) with backPrev in slot [esp+0x80].
        COptimum *optCur = &p->optimum[cur];
        {
            unsigned int posPrev = optCur->PosPrev;
            unsigned int backPrev = optCur->BackPrev;
            if (optCur->Prev1IsChar) {
                posPrev--;
                if (optCur->Prev2) {
                    state = p->optimum[optCur->PosPrev2].State;
                    if (optCur->BackPrev2 < kNumReps)
                        state = g_004BF19C[state];
                    else
                        state = g_004BF16C[state];
                    state = g_004BF13C[state];
                } else {
                    state = g_004BF13C[p->optimum[posPrev].State];
                }
            } else {
                state = p->optimum[posPrev].State;
            }
            if (posPrev == cur - 1) {
                if (backPrev == 0)
                    state = g_004BF1CC[state];
                else
                    state = g_004BF13C[state];
            } else {
                if (optCur->Prev1IsChar && optCur->Prev2) {
                    state = g_004BF19C[state];
                    posPrev = optCur->PosPrev2;
                    backPrev = optCur->BackPrev2;
                } else if (backPrev < kNumReps) {
                    state = g_004BF19C[state];
                } else {
                    state = g_004BF16C[state];
                }
                /* B20R54: single volatile read of backPrev at
                   the rotation test (obj 4545 vs orig 4548, -3;
                   R53 matchPrice read, R52 curByte read inert).
                   Asm 0x48cdf8/0x48ce0a stores backPrev to the
                   dead-arg slot [esp+0x80], then 0x48ce1e/
                   0x48ce2e reloads it into ECX after the state
                   slot store for cmp ecx,4 at 0x48ce3f, and
                   0x48ce5c reloads it again for the memcpy
                   count: slot-resident, not carried in a
                   register from the else-if test above.
                   backPrev was never dosed. One volatile read
                   here forces the slot home + reload, expected
                   +3..+5 bracketing 4548; other mentions plain.
                   Semantics identical. */
                if (backPrev < kNumReps) { /* B20R55: R54 volatile backPrev read reverted -- it overshot +16 (4545 -> 4561 vs orig 4548), cascade not the +3..+5 predicted; plain test restores the 4545 base for the len dose below */
                    // upstream SDK shape: two memcpy calls
                    // (orig rep movsd at 0x48ce6e/0x48ce83)
                    reps[0] = p->optimum[posPrev].Backs[backPrev];
                    memcpy(reps + 1, p->optimum[posPrev].Backs, /* R163: ptr-arith dest (orig lea edi,[esp+0x60] 0x48ce6a); 2nd memcpy subscript control */
                           backPrev * sizeof(unsigned int));
                    memcpy(&reps[backPrev + 1],
                           &p->optimum[posPrev].Backs[backPrev + 1],
                           (kNumReps - 1 - backPrev) *
                               sizeof(unsigned int));
                } else {
                    reps[0] = backPrev - kNumReps;
                    reps[1] = p->optimum[posPrev].Backs[0];
                    reps[2] = p->optimum[posPrev].Backs[1];
                    reps[3] = p->optimum[posPrev].Backs[2];
                }
            }
        }
        /* R85: reconstruction store order as orig
           0x48cea3-0x48cee3 (obj 4545 vs orig 4548, -3,
           frame sub 0x64 vs orig 0x6c; R84 isMatchProb
           hoist and the volatile-read family exhausted).
           Orig interleaves: State store, Backs[1] store,
           Price load, Backs[0]/[2]/[3] stores, then the
           price-slot and newLen=0 stores inside the
           GetData call setup (after push mf). Sequential
           Backs[0..3] then price/newLen lets VC batch the
           four reps loads/stores leaner and home price in
           a register. Splitting Backs around the Price
           load and moving newLen=0 after the GetData
           assignment (scheduler pulls it into the call
           setup, as orig) is a pure store-order axis,
           never dosed here. Semantics identical. */
        optCur->State = state;
        optCur->Backs[1] = reps[1];
        price = optCur->Price;
        optCur->Backs[0] = reps[0];
        optCur->Backs[2] = reps[2];
        optCur->Backs[3] = reps[3];

        data = GetData(p);
        newLen = 0;
        curByte = data[0];
        /* B20R33: repData0 bound WITHOUT the -1 (obj
           4545 vs orig 4548, -3, /Ob1).  R32's
           data-reps[0]-1 / repData0[0] / repData0[len]
           form folded orig's explicit dec away: orig
           0x48cef7-0x48cf16 computes eax=data-reps[0],
           reads matchByte=[eax-1], then dec eax and
           stores the decremented pointer to slot
           [esp+0x40] for the !newLen scan reload at
           0x48d0f6.  Binding data-reps[0] and writing
           the -1 at both use sites (repData0[-1],
           repData0[len-1] in the scan) is the source
           shape that derivation comes from; expected
           +1..+3 (dec and/or disp8) bracketing 4548.
           Semantics identical. */
        unsigned char *repData0 = data - reps[0];
        matchByte = repData0[-1];
        posState = position & EU(p, 0x58);
        // posState*0x110 is NOT computed here: orig computes
        // posState * 0x110 inside the rep loop after the
        // GetRepPrice call (0x48d2b0, slot [ESP+0x4c]), reuses
        // it in rep+lit (0x48d3f9), and recomputes the imul
        // for the main match (0x48d617).  Assigning it before
        // the literal keeps it live across three calls.

        // literal; orig keeps the IsMatch prob pointer in a
        // slot ([ESP+0x44]) and reuses it for matchPrice below
        // (0x48cf1f lea, 0x48cff1 reload) instead of recomputing
        // (state << 4) + posState after the calls
        {
            isMatchProb =
                (unsigned short *)EP(p, 0x32408 +
                                            ((state << 4) + posState) * 2);
            register unsigned short * const litProbs = /* B20R161: register+const main-loop litProbs (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; register+const posStateNext R157-R159, stateNext R160, price temps R152/R154/R155, grouped declarators R153/R156 all inert, litProbs never hinted or const at either seat). Orig value EDI-resident only: lea edi,[eax+eax*2] 0x48cf6f, shl edi,9 0x48cf76, add edi,ecx 0x48cf79, then push edi 0x48cf8d on the matched arm and mov esi,edi 0x48cfa4 on the plain arm, no slot store or reload. Write-once pointer claimant completes the register+const seat sweep. Confirm: size toward 4548 and/or frame toward 0x6c, EDI-resident chain kept; refute: inert 4552, frame 0x64. Semantics and call order unchanged. */
                LiteralProbs(p, position, data[-1]);
            // orig evaluates the IsMatch price before the
            // literal call and keeps the partial sum in a slot
            // (0x48cfad-0x48cfc6), adding the call result after
            litPrice = GetPrice(p, *isMatchProb) + price; /* R148: price2 claimant dropped, literal price computed directly into litPrice (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; litPrice hoist/volatile/read-half and price-trio/repPair/byte-pair claimant drops R142/R143/R145 all land 4552, but the block-local price2 copy into litPrice was never removed). Orig has ONE slot for this value: partial sum [esp+0x34] 0x48cfaf, add call result, store [esp+0x34] 0x48cfbb, cmp vs optimum Price, later add [esp+0x34] at 0x48d16a -- no second claimant/copy. Confirm size toward 4548/frame 0x6c; refute inert 4552. Semantics identical, same reads/call order. */ /* B20R102: commute literal price2 add, the one price-add site R96-R100 commutes missed (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; struct repPair R101, guard shapes, shadow newLen, volatile matchByte all land 4552 class). Orig 0x48cf34-0x48cf46: price slot loaded ECX [esp+0x2c], GetPrice result in EAX (mov eax,[ebp+eax*4+0x30d34] 0x48cf3b), ADD EAX,ECX 0x48cf42, partial sum stored [esp+0x34] -- GetPrice is LEFT addend/destination, price the right, opposite of source order here, same pattern as R96/R97 sites. GetPrice pure inline lookup, price volatile read unchanged, semantics/no new local. Confirm size drops toward 4548 or frame grows toward 0x6c; refute inert 4552 add canonicalised. */
            litPrice +=
                (state >= 7
                     ? GetMatchedLiteralPrice(
                           matchByte, curByte, litProbs,
                           (unsigned int *)EP(p, 0x30d34))
                     : GetLiteralPrice(curByte, litProbs,
                                       (unsigned int *)EP(p, 0x30d34)));
            // B19R7: plain store; the read below is
            // volatile (see decl).
            /* B20R30: literal optimum[cur+1] cluster via
               the already-bound optCur base (optCur[1]),
               twin of the reconstruction segment where
               orig keeps &optimum[cur] in EBX; index form
               recomputes the stride-0x30 address per
               mention. No new claimant local (R29 fresh
               opt cache cost +16). */
            if (litPrice < optCur[1].Price) {
                optCur[1].Price = litPrice;
                optCur[1].PosPrev = cur;
                optCur[1].BackPrev = 0xffffffff;
                optCur[1].Prev1IsChar = 0;
                newLen = 1;
            }
        }

        matchPrice = GetPrice1(p, *isMatchProb) + price; /* B20R97: commute matchPrice add, sibling of R96 repMatchPrice commute (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; R96 commute, R95 volatile matchByte, R94 shadow newLen all land 4552). Orig 0x48cff9-0x48d003: GetPrice1 result in ECX (mov ecx,[ebp+eax*4+0x30d34]), then ADD ECX,[esp+0x2c] price slot -- GetPrice1 is the LEFT addend/destination, price the right, opposite of source order here, exactly as R96 found for repMatchPrice. This add-tree order never dosed. GetPrice1 pure inline lookup, semantics/sequenced reads unchanged, no new local. Confirm size drops toward 4548 or frame grows toward 0x6c; refute inert 4552 add canonicalised, tree closed. */
        /* B20R38: single volatile read of state at the
           main-loop repMatchPrice derivation (obj 4545 vs
           orig 4548, -3, /Ob1). Asm 0x48d007 reloads state
           from its slot [esp+0x1c] for the IsRep index
           after the matchPrice derivation, and 0x48cf72
           reloads the same slot for the state>=7 literal
           branch: state is slot-resident through the main
           loop, stored in reconstruction (0x48cdbe/ce35).
           Source state is plain and can stay in a
           callee-saved register across the literal calls.
           R25 dosed a volatile state read only at the head
           optimum[0].State store (inert, reverted R31 where
           asm shows EBX home); the main-loop slot phase was
           never dosed. One volatile read here forces the
           slot home + reload, expected +3..+6 bracketing
           4548; other state mentions stay plain. */
        /* B20R96: commute main-loop repMatchPrice add (obj
           4552 vs orig 4548, +4, frame sub 0x64 vs orig
           0x6c; R95 volatile matchByte read restored under
           R94 shadow newLen, guard shapes R87-R93 and
           claimant flips R91/R92 all land 4552). Orig
           0x48d01c-0x48d036: IsRep price lands in EDI
           (mov edi,[ebp+edx*4+0x30d34]), matchPrice stays
           in ECX, then ADD EDI,ECX at 0x48d02a -- the
           GetPrice1 result is the LEFT addend, matchPrice
           the right, opposite of source order here -- and
           the two slot stores straddle the guard byte
           loads: mov [esp+0x58],ecx (matchPrice) 0x48d02c,
           mov cl,[esp+0x13] (matchByte) 0x48d030, cmp
           cl,dl 0x48d034, mov [esp+0x48],edi
           (repMatchPrice) 0x48d036. Operand order of this
           add was never dosed (volatile/const/register
           claimants, guard shapes and decl permutations
           extensively, add-tree order at this site not);
           writing GetPrice1(...) + matchPrice hands VC
           the orig left/right tree, reseating which value
           is the add destination and the store/load
           interleave into the guard. GetPrice1 is a pure
           inline prob-table lookup and the volatile state
           read stays inside it, so semantics and the
           sequenced read are unchanged; no new local, so
           frame/EH impact is only via reseated slot
           packing toward 0x6c. Expected -2..-6 bracketing
           4548. Confirm: size drops to 4546-4550 or frame
           grows toward 0x6c. Refute: inert at 4552 (c2
           canonicalizes add operand order, as at the
           StatisticsToString swap) -- then this tree is
           closed and the +4 is elsewhere. */
        repMatchPrice =
            GetPrice1(p, EW(p, 0x32588 +
                *(volatile unsigned int *)&state * 2)) +
            matchPrice;

        /* B20R37: short-rep cluster back to index
           form, correctly braced (obj 4481 vs orig
           4548). Asm 0x48d03c-0x48d087 accesses are
           disp32 off EBX=p+cur*0x30 (cmp [ebx+0x57c],
           test [ebx+0x580], cmp/stores
           [ebx+0x564/0x57c/0x580/0x56c]): VC derives
           that base only while optimum[cur+1] is
           written in index form; naming optCur[1]
           materialises the true optimum pointer and
           every access drops disp32->disp8 (R35
           shrank 4545->4481). Index form restores
           the disp32 traffic; literal cluster above
           keeps optCur[1] as in the 4545 form. */
        /* B20R87: short-rep guard in positive upstream
           form (obj 4545 vs orig 4548, -3, /Ob1; volatile
           family, hoists, bind unification, do-while,
           store order and lenSlot guard all inert or
           overshoot). Orig 0x48d03c-0x48d050: edx=cur
           slot [esp+0x14], cmp [ebx+0x57c],edx
           (optimum[cur+1].PosPrev), jnc body at
           0x48d052, then mov ecx,[ebx+0x580] (BackPrev),
           test ecx,ecx, jz out at 0x48d08f -- i.e.
           PosPrev >= cur || BackPrev != 0, branching
           straight into the body. The De Morgan-negated
           form here was never dosed (R37 touched only
           index-vs-pointer access at this cluster) and
           can emit an inverted test plus a jump over
           the body where orig has none. Index form and
           the volatile matchByte read kept; semantics
           identical (unsigned compares both sides). */
        /* B20R88: short-rep guard nested ifs + plain matchByte read (obj 4552 vs orig 4548 +4; R87 positive && (B||C) cost +7 over 4545 negated base). Orig 0x48d023-0x48d050 plain branch tree: curByte dl=[esp+0x80], matchByte cl=[esp+0x13] cmp/jnz out, PosPrev cmp [ebx+0x57c],cur / jnc body, BackPrev test [ebx+0x580] / jz out, no materialized condition, matchByte plain slot byte. Nested ifs hand VC that tree; dropping R77 volatile read removes forced reload. Expected -4..-7 bracketing 4548; semantics identical. */
        /* B20R93: short-rep guard flattened to the upstream
           single conjunction, plain matchByte read kept
           (obj 4552 vs orig 4548, +4; R92 plain matchPrice
           += inert). Orig 0x48d023-0x48d050 is one branch
           tree off the single EBX=p+cur*0x30 base: dl=curByte
           [esp+0x80], cl=matchByte [esp+0x13], cmp/jnz out,
           cmp [ebx+0x57c],cur / jnc body, test [ebx+0x580] /
           jz out -- VC's transform of the flat upstream
           if, sharing the optimum[cur+1] address across all
           three tests and the body stores. Measured forms:
           flat+volatile matchByte read = 4545 (pre-R87),
           positive disjunction = 4552 (R87, +7), nested
           outer+plain read = 4552 (R88), nested+negated
           inner+const price2 = 4552 (R90); flat+plain read
           was never measured, the volatile-read removal
           having only ever been bundled with nesting.
           Flattening (const price2, R91/R92 matchPrice
           claimant kept, so guard shape is the only change)
           lets VC share the disp32 base and drop the nested
           block's extra branch/layout pad. Expected -4..-7
           from 4552, bracketing 4548. Confirm: size drops
           to 4545-4548. Refute: inert at 4552, meaning the
           +7 is alignment padding elsewhere and the guard
           shape is closed. Semantics identical. */
        if (*(volatile unsigned char *)&matchByte == curByte && /* B20R95: volatile matchByte read restored under the R94 shadow-newLen claimant (obj 4552 vs orig 4548, +4, frame sub 0x64 vs orig 0x6c; flat guard + plain read R93 and guard shapes R87-R90 all land 4552, while flat guard + volatile read was the 4545 pre-R87 base -- but that was before the R91 matchPrice claimant swap and the R94 phase-2 shadow newLen gave phase 2 its own slot claimant). Orig 0x48d023-0x48d050 reloads matchByte from its packed byte slot [esp+0x13] (mov cl,[esp+0x13] / cmp dl,cl / jnz out) off the single EBX=p+cur*0x30 base. Restoring the single volatile read now, with the extra shadow claimant in the frame, should drop the +7 guard-shape cost while keeping the R94 slot, bracketing 4548. Confirm: size drops to 4546-4549; refute: back to 4545 (shadow inert, guard closed) or inert at 4552. Semantics identical. */
            !(p->optimum[cur + 1].PosPrev < cur &&
              p->optimum[cur + 1].BackPrev == 0)) {
            unsigned int price2 = /* B20R151: const dropped on short-rep price2 (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; R148 price2-claimant drop at litPrice site inert, this const claimant never varied). Orig value lives in eax only: add eax,edi 0x48d060, cmp eax,ecx 0x48d065, mov [ebx+0x564],eax 0x48d069, no slot. Confirm size toward 4548 and/or frame toward 0x6c; refute inert 4552/0x64. Semantics identical. */
                GetShortRepPrice(state, p, posState) + repMatchPrice; /* B20R98: commute short-rep price2 add sibling R96/R97 commutes (obj 4552 vs orig 4548 frame 0x64 vs 0x6c; R87-R95 land 4552). Orig GetShortRepPrice eax ADD EAX,EDI repMatchPrice right operand call result left/destination opposite source; this add never dosed. Semantics/call order unchanged no new local. Confirm toward 4548/frame 0x6c; refute inert canonicalised. */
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
            continue;
        numFastBytes = EU(p, 0x2c);
        if (numAvailableBytes < numFastBytes) /* R166: flipped clamp comparison operand order (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; numFastBytes>numAvailableBytes form in every dose, operand order at this clamp never varied, commutes R96-R111 were add trees). Orig 0x48d0b4-0x48d0bf: MOV ESI,[EBP+0x2c] numFastBytes, CMP ECX,ESI (numAvailableBytes left, numFastBytes right), MOV [ESP+0x24],ECX, JBE keep, else MOV [ESP+0x24],ESI -- orig cmp order is numAvailableBytes-vs-numFastBytes, opposite of source. Confirm size toward 4548 and/or frame toward 0x6c; refute inert 4552 cmp canonicalised. */
            numFastBytes = numAvailableBytes;

        // literal + short rep match
        /* B20R52: single volatile read of curByte at the
           literal+short-rep test (obj 4545 vs orig 4548, -3;
           R51 repMaxIndex revert restored 4545, R49/R50 inert
           on that base). Asm 0x48d0cf mov dl,byte [esp+0x80]
           reloads curByte from its dead-arg byte slot for
           cmp [esp+0x13],dl at 0x48d0d6, and 0x48d023
           reloads the same slot for the short-rep compare:
           curByte is slot-resident, never carried in a
           register across the literal/short-rep calls.
           curByte was only ever dosed by declaration
           placement (R6/R22 plain byte local); a volatile
           read was never tried (matchByte full-volatile was
           inert, different local). One volatile byte read
           here forces the slot home + reload, expected
           +3..+5 bracketing 4548; all other curByte
           mentions stay plain. Semantics identical. */
        if (!newLen && matchByte != *(volatile unsigned char *)&curByte) {
            unsigned int limit = EU(p, 0x2c) + 1;
            unsigned int len = 1;
            if (limit > numAvailableBytes)
                limit = numAvailableBytes;
            /* B20R39: scan pointer bound via one volatile
               read of repData0 (obj 4545 vs orig 4548, -3).
               Asm 0x48cf0f-0x48cf16: dec eax / mov
               [esp+0x40],eax homes repData0 in a frame slot
               at the bind site, and 0x48d0f6 mov
               esi,[esp+0x40] reloads it once before the
               literal+short-rep scan (sub esi,data, then
               the byte-compare loop). R33 bound repData0
               without the -1 but left it a plain local the
               allocator can keep in a callee-saved register
               across the literal/short-rep calls, dropping
               the slot store+reload. One volatile read here
               forces the slot home and the single reload,
               expected +3..+6 bracketing 4548; the scan
               itself mentions the plain bound pointer, so
               no per-iteration reload. Semantics identical. */
            unsigned char *repScan =
                *(unsigned char *volatile *)&repData0;
            while (len < limit && data[len] == repScan[len - 1])
                len++;
            len--;
            if (len >= 2) {
                register const unsigned int stateNext = g_004BF13C[state]; /* B20R160: register+const lit+short-rep stateNext (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; register+const posStateNext R157-R159 all three seats, price temps R152/R154/R155, grouped declarators R153/R156 all inert, stateNext never hinted at any seat). Orig value EDX-resident only: mov edx,[esp+0x1c] state 0x48d11b, mov edx,[edx*4+0x4bf13c] 0x48d11f, feeds IsRep prob [ebp+edx*2+0x32588] 0x48d133 and (stateNext<<4) via ecx 0x48d13b-40, survives EXTEND untouched as the EDX state arg to GetRepLenPrice call 0x48d1b9, no slot store or reload. This seat is write-once (rep+lit and match+lit seats reassign stateNext = g_004BF13C[stateNext], so const is legal only here). Confirm: size toward 4548 and/or frame toward 0x6c, EDX-resident chain kept; refute: inert 4552, frame 0x64, register+const claimant family closed. Semantics and call order unchanged. */
                register const unsigned int posStateNext = /* R157: register+const lit+short-rep posStateNext (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; plain write-once at all three posStateNext sites, hint and const never on this claimant; distinct from register+const price temps R152, R154, R155 and grouped declarators R153, R156, all inert). Orig value eax-resident only: mov eax,[esp+0x84] 0x48d126, inc eax and and eax,ebx 0x48d130-31, add ecx,eax 0x48d140, held across the EXTEND loop to push eax 0x48d1b3, no slot store or reload. Confirm: size toward 4548 and/or frame toward 0x6c, eax-resident chain kept; refute: inert 4552, frame 0x64. Write-once, semantics and call order unchanged. */
                    (position + 1) & EU(p, 0x58);
                // orig: GetPrice1 + GetPrice1 + litPrice
                // (0x48d153-0x48d16a)
                unsigned int price2 =
                    GetPrice1(p, EW(p, 0x32408 +
                                               ((stateNext << 4) +
                                                posStateNext) *
                                                   2)) +
                    GetPrice1(p, EW(p, 0x32588 + stateNext * 2)) +
                    // B19R9: plain read (volatile read
                    // reverted, see isMatchProb decl).
                    litPrice;
                EXTEND_OPTIMUM(cur + 1 + len);
                /* B20R79: single volatile read of len at the
                   GetRepLenPrice arg (obj 4545 vs orig 4548,
                   -3; R78 main-match len2 read in tree).
                   Asm: lit+short-rep len is slot-resident at
                   [esp+0x44] -- stored 0x48d111 after the
                   scan, reloaded 0x48d1af mov edi,[esp+0x44]
                   after the EXTEND loop and pushed 0x48d1b4
                   for GetRepLenPrice, not carried in a
                   register across EXTEND. This len was never
                   dosed (R55 dosed main-match len; R76/R78
                   the two len2 EXTEND targets). One volatile
                   read here forces the slot home + reload,
                   expected +3..+5 bracketing 4548; EXTEND
                   target and opt index stay plain. */
                price2 += GetRepLenPrice(0, p, stateNext,
                                         *(volatile unsigned int *)&len,
                                         posStateNext);
                {
                    COptimum *opt = &p->optimum[cur + 1 + len];
                    if (price2 < opt->Price) {
                        opt->Price = price2;
                        opt->PosPrev = cur + 1;
                        opt->BackPrev = 0;
                        opt->Prev1IsChar = 1;
                        opt->Prev2 = 0;
                    }
                }
            }
        }

        // rep matches, and rep + literal + rep
        /* B20R94: phase-2 newLen shadows the function-scope
           flag (obj 4552 vs orig 4548, +4; guard shapes
           R87-R93 all land 4552, frame still sub 0x64 vs
           orig 0x6c). Orig homes the 0/1 flag and the
           rep/main-match value in DIFFERENT slots: flag
           stored [esp+0x30] (0x48cfe5/0x48d087, =0 at
           0x48cee3 with push pending) and tested
           0x48d0c3; phase-2 value stored [esp+0x40]=2 at
           0x48d201, =repLen+1 at 0x48d321, reloaded for
           the lenMain test 0x48d55c and len init
           0x48d5fd. Live ranges are disjoint (flag dead
           after the !newLen test), so one function-scope
           claimant (B20R2 hoist, inert) lets VC coalesce
           both phases into one slot, two frame slots
           short of orig. A shadowing declaration here
           gives phase 2 its own claimant/slot toward
           0x6c and reseats the rep-loop slot packing
           (orig reuses flag slot 0x30 for repData,
           0x48d221). All later mentions (repLen+1 store,
           volatile lenMain/len-init reads) bind to the
           shadow automatically; semantics identical.
           Confirm: frame grows 0x64->0x68 and size moves
           toward 4548. Refute: inert at 4552 (VC coalesces
           the shadow back) or size grows with frame --
           then the two-slot gap is other locals. */
        unsigned int newLen = 2;
        for (i = 0; i < kNumReps; i++) {
            unsigned char *repData = data - reps[i] - 1;
            unsigned int repLen;
            unsigned int priceRep;
            unsigned int len;
            if (data[0] != repData[0] || data[1] != repData[1])
                continue;
            repLen = 2;
            /* B19R12: numFastBytes bound read back to
             * plain (R11 read-half carried +16 over
             * the 4539 base: obj 4555 vs orig 4548,
             * +7 overshoot, frame still sub 0x64 vs
             * orig 0x6c -- same +16 read-half cascade
             * as litPrice R7).  Route change per the
             * R11 queue: the dose moves to newLen
             * volatile reads in the main-match phase
             * below, on the restored 4539 base. */
            while (repLen < numFastBytes &&
                   data[repLen] == repData[repLen])
                repLen++;
            EXTEND_OPTIMUM(cur + repLen);
            /* B20R82: single volatile read of posState at the
               main-loop GetRepPrice argument (obj 4545 vs orig
               4548, -3, /Ob1; R74-R81 volatile reads inert).
               Asm: posState is slot-resident at [esp+0x28] --
               stored 0x48cf69, reloaded 0x48d28f mov
               edx,[esp+0x28] / push edx for GetRepPrice, again
               0x48d2a8 for the posState*0x110 imul and 0x48d613
               in the main match, never held in a callee-saved
               register across EXTEND/price calls. Full volatile
               posState regressed -75 (B18R9) and its only
               half-dose was the head IsMatch read (B20R26,
               inert/reverted); the main-loop slot phase was
               never dosed. One volatile read here forces the
               slot home + reload, expected +3..+5 bracketing
               4548; other posState mentions plain. Semantics
               identical. */
            priceRep =
                GetRepPrice(i, p, state,
                            *(volatile unsigned int *)&posState) +
                repMatchPrice; /* B20R100: commute main-loop priceRep add, sibling of R96-R99 commutes (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; this site only got the R82 volatile posState arg read, add-tree order never dosed). Orig 0x48d2a3 call GetRepPrice, result in EAX; 0x48d2ac mov edx,[esp+0x4c] (repMatchPrice slot 0x48, one push pending), 0x48d2bc add eax,edx, 0x48d2d4 mov [esp+0x50],eax priceRep slot -- call result is LEFT addend/destination, repMatchPrice the right, opposite of source order here. Writing GetRepPrice(...) + repMatchPrice hands VC the orig left/right tree, reseating add destination and priceRep slot store. Call/volatile-read order unchanged, semantics identical, no new local. Confirm: size drops toward 4548 or frame grows toward 0x6c; refute: inert 4552, add canonicalised like R96-R99. */
            for (len = repLen; len >= 2; len--) {
                register const unsigned int price2 = /* R155: register+const main-loop rep price2 (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; plain temp in every form, hint/const never on this claimant; distinct from R152 register+const repPrice, R154 register+const head shortRepPrice, R151 const-drop on short-rep price2). Orig value EDX-resident only in the len loop: mov edx,[edi] table 0x48d2e0, add edx,eax priceRep 0x48d2e2, cmp edx,[ecx-0x1c] 0x48d2e4, mov [ecx-0x1c],edx 0x48d2e9, no slot store/reload. Write-once, semantics identical. Confirm=size toward 4548 and/or frame toward 0x6c; refute=inert 4552/0x64 or overshoot/reseat. */
                    priceRep +
                    EU(p, 0x376b4 + (posState * 0x110 + len) * 4); /* B20R5 */
                if (price2 < p->optimum[cur + len].Price) {
                    p->optimum[cur + len].Price = price2;
                    p->optimum[cur + len].PosPrev = cur;
                    /* B20R74: single volatile read of i at
                       the BackPrev store (obj 4545 vs orig
                       4548, -3, /Ob1; R59 slot read last
                       dose). Asm: i is slot-resident at
                       [esp+0x80] (position arg slot) in the
                       main rep loop -- stored 0 at
                       0x48d1ef, reloaded for GetRepPrice
                       (0x48d293), reloaded inside the len
                       loop for BackPrev (0x48d2f3 mov
                       edx,[esp+0x80] / mov [ecx],edx) and
                       again for the i==0 test (0x48d30f),
                       never held in a callee-saved register
                       across the loop. i/pairIndex was never
                       volatile-dosed (R45/R47/R49 alias/decl
                       only). One volatile read here forces
                       the slot home + per-len-iteration
                       reload, expected +3..+5 bracketing
                       4548; other i mentions plain.
                       Semantics identical. */
                    p->optimum[cur + len].BackPrev =
                        *(volatile unsigned int *)&i;
                    p->optimum[cur + len].Prev1IsChar = 0;
                }
            }
            if (i == 0)
                /* B20R80: single volatile read of repLen at
                   the newLen assignment (obj 4545 vs orig
                   4548, -3, /Ob1; R79 lit-rep len read, R78
                   main-match len2 read, R77 matchByte read
                   already in tree). repLen itself was never
                   volatile-dosed in any phase. Orig scans it
                   in ebx, preserves it in esi across the len
                   loop (mov esi,ebx 0x48d2a1), and derives
                   newLen via lea eax,[esi+1] / mov
                   [esp+0x40],eax (0x48d31e-0x48d321), reusing
                   esi for limit/len2 below. One volatile read
                   here forces a slot home + reload for repLen
                   at this single site, expected +3..+5
                   bracketing 4548; all other repLen mentions
                   stay plain. Semantics identical. */
                newLen = *(volatile unsigned int *)&repLen + 1;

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
                    // Orig order (0x48d3cb-0x48d461): matched-
                    // literal call first, state table loads
                    // only after it (0x48d3d4, 0x48d410), one
                    // stateNext variable reassigned, mask kept
                    // in EDI for both posStates, posStateNext
                    // in ECX across the extend into the
                    // GetRepLenPrice push (0x48d41e-0x48d4b0).
                    // R6: R5 volatile was a no-op; the anchor
                    // in the literal-price dummies (above)
                    // makes the call opaque so the scheduler
                    // cannot hoist these loads above it and
                    // spill them (frame sub 0x7c vs orig 0x6c).
                    // posStateNext is a named local computed
                    // after the call and reused for
                    // GetRepLenPrice instead of recomputing
                    // (position + repLen + 1) & mask, whose
                    // CSE value was one of the spill slots.
                    /* B20R81: single volatile read of the
                       rep-loop repData pointer at the
                       matched-literal arg (obj 4545 vs
                       orig 4548, -3, /Ob1). Orig homes
                       repData in a frame slot [esp+0x30]
                       (stored 0x48d221) and reloads it
                       for the len2 scan (0x48d33f) and
                       again here for repData[repLen]
                       (0x48d370 mov ecx,[esp+0x30] /
                       movzx eax,byte [esi+ecx]), not
                       carried in a callee-saved register
                       across the price loop. This repData
                       was never dosed (R39 dosed the
                       repData0 twin only). One volatile
                       pointer read here forces the slot
                       home + reload, expected +3..+5
                       bracketing 4548; other repData
                       mentions plain. Semantics identical. */
                    unsigned int price2 = GetMatchedLiteralPrice(
                        (*(unsigned char *volatile *)&repData)[repLen],
                        data[repLen],
                        LiteralProbs(p, position + repLen,
                                     data[repLen - 1]),
                        (unsigned int *)EP(p, 0x30d34));
                    unsigned int stateNext = g_004BF19C[state];
                    /* B20R150: rep+lit price2 accumulation in
                       orig left-assoc form (obj 4552 vs orig
                       4548 +4, frame 0x64 vs 0x6c; binary
                       commutes R96-R111 inert, volatile
                       priceRep read R75 +16, price2 claimant
                       kept). Orig keeps the call result in
                       EAX as destination for three sequential
                       adds: add eax,ebx IsMatch price
                       0x48d3fd, add eax,ebx repLenPrice
                       0x48d40c, add eax,edx priceRep slot
                       reload [esp+0x54] 0x48d408/0x48d40e.
                       The += tree price2+((GetPrice+repLen)
                       +priceRep) lets VC build the RHS sum
                       as a temp first. Confirm size drops
                       toward 4548 and/or frame toward 0x6c
                       with sequential EAX adds; refute inert
                       4552/0x64, add-tree assoc canonicalised
                       like the commutes. Semantics identical
                       (unsigned assoc, pure reads). */
                    price2 = price2 +
                        GetPrice(p, EW(p, 0x32408 +
                                                  ((stateNext << 4) +
                                                   ((position + repLen) &
                                                    EU(p, 0x58))) *
                                                      2)) +
                        EU(p, 0x376b4 + (posState * 0x110 + repLen) * 4) + /* B20R5 */
                        priceRep; /* B20R76: R75 volatile priceRep read reverted -- it overshot +16 (4545 -> 4561 vs orig 4548), the usual read-half cascade; plain priceRep restores the 4545 base for the len2 dose below */
                    stateNext = g_004BF13C[stateNext];
                    {
                        register const unsigned int posStateNext = /* R159: register+const rep+lit posStateNext (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; R157/R158 register+const dosed the lit+short-rep and match+lit seats inert, this third seat stayed plain write-once, grouped declarators R153/R156 and register+const price temps R152/R154/R155 inert). Orig value ECX-resident: lea ecx,[esi+ecx+1] 0x48d426, and ecx,edi 0x48d42a, add edi,ecx 0x48d431, held across the EXTEND loop to push ecx 0x48d4b0, no slot store or reload. Confirm: size toward 4548 and/or frame toward 0x6c, ECX-resident chain kept; refute: inert 4552, frame 0x64, register+const posStateNext family closed. Write-once, semantics and call order unchanged. */
                            (position + repLen + 1) & EU(p, 0x58);
                        price2 +=
                            GetPrice1(p, EW(p, 0x32408 +
                                                       ((stateNext
                                                         << 4) +
                                                        posStateNext) *
                                                           2)) +
                            GetPrice1(p,
                                      EW(p, 0x32588 + stateNext * 2));
                        /* B20R76: single volatile read of len2 at
                           the rep+lit EXTEND target (on restored
                           4545 base, -3 vs orig 4548; R75 priceRep
                           read overshot +16 and is reverted above,
                           R74 i read inert). Asm: len2 is slot-
                           resident at [esp+0x3c] -- stored
                           0x48d35f after the scan, reloaded
                           0x48d461 mov eax,[esp+0x40] (one arg push
                           pending) for the EXTEND target and again
                           0x48d4b1 for the GetRepLenPrice arg, not
                           carried in a callee-saved register across
                           the GetMatchedLiteralPrice call. len2 was
                           never dosed in either lit+rep phase. One
                           volatile read here (EXTEND binds target
                           once) forces the slot home + reload,
                           expected +3..+5 bracketing 4548; other
                           len2 mentions plain. Semantics identical. */
                        EXTEND_OPTIMUM(cur + repLen + 1 +
                                       *(volatile unsigned int *)&len2);
                        price2 += GetRepLenPrice(0, p, stateNext,
                                                 len2, posStateNext);
                    }
                    {
                        COptimum *opt =
                            &p->optimum[cur + repLen + 1 + len2];
                        if (price2 < opt->Price) {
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
        }

        // main match, and match + literal + rep
        if (lenMain > numFastBytes) {
            pairIndex = 0; /* B20R45: function-scope pairIndex */
            while (numFastBytes > EU(p, 0x30f34 + pairIndex * 4))
                pairIndex += 2;
            EU(p, 0x30f34 + pairIndex * 4) = numFastBytes;
            numPairs = pairIndex + 2;
            lenMain = numFastBytes;
        }
        /* B19R12: newLen volatile reads in the
         * main-match phase only (numFastBytes
         * read-half reverted above: +16 overshoot
         * to 4555 vs orig 4548; litPrice read-half
         * also +16, store halves inert, isMatchProb
         * inert, repMax pair -16).  newLen is the
         * last undosed in-loop local: assigned
         * 0/1/2/repLen+1 across the literal,
         * short-rep and rep phases, then read here
         * as the main-match start length across
         * EXTEND/GetPosSlot/price-helper calls,
         * where obj can hold it in a callee-saved
         * register; orig keeps it slot-resident.
         * Half-dose (plain stores, volatile reads
         * at the three main-match uses below; the
         * earlier !newLen literal+short-rep test
         * stays plain) expected +4..+12 over the
         * 4539 base, bracketing 4548.  Risk: read
         * half carries a full +16 cascade again
         * (~4555, then newLen route closed and a
         * frame-slot/decl-order structural lever
         * for the 0x64-vs-0x6c frame is next) or
         * inert at 4539 (already slotted). */
        /* B20R40: second volatile newLen read, at the
           lenMain>=newLen test only (obj 4545 vs orig
           4548, -3; R39 repScan volatile read inert).
           Asm 0x48d55c mov edx,[esp+0x40] reloads the
           newLen slot for cmp esi,edx at 0x48d560, and
           that EDX then serves the pairIndex while
           (cmp edx,ecx 0x48d5c4) and len init
           (lea edi,[edx+1] 0x48d5fd): newLen is
           slot-resident at the test, not carried in a
           register from the rep phase assignments.
           R12 dosed three volatile reads (+22 over
           4539) and R14 trimmed to the len-init read
           alone (4545); the two-read intermediate
           (test + len-init, while stays plain) was
           never tried. Expected +3..+6 bracketing
           4548. Semantics identical. */
        if (lenMain >= *(volatile unsigned int *)&newLen) {
            // R7: plain pairIndex index form, as orig: index
            // in slot [esp+0x80] (0x48d5c6/0x48d8a3), dist in
            // slot [esp+0x30] (0x48d600/0x48d8c1), slot in
            // [esp+0x24] recomputed only for dist >= 0x80 at
            // the tail (0x48d8bc).  The pointer-only walk was
            // leaner; the index form measured obj seg +27 in
            // an earlier round (pre-anchor register pressure,
            // when VC7.1 also kept a strength-reduced pair
            // pointer) -- with the R6 anchor's smaller frame
            // it may now allocate as orig.  Either way the
            // +27 is part of the 85-byte undershoot budget.
            /* B20R47: main-match pairIndex is the
               function-scope one (B20R45 unified the
               initial-match and clamp phases but this
               shadowing block-local remained, so obj
               still has two pairIndex claimants).
               Orig homes pairIndex in the single
               dead-arg slot [esp+0x80] here too:
               zero stored 0x48d5c6, scanned index
               stored 0x48d5de, reloaded 0x48d6b6 --
               same slot as the other phases. Assign
               the function-scope variable instead of
               declaring a shadow. Semantics identical:
               still reset to 0 before the scan. */
            pairIndex = 0;
            unsigned int dist;
            unsigned int slot;
            unsigned int len;
            /* B20R53: single volatile read of matchPrice at the
               main-match price derivation (obj 4545 vs orig 4548,
               -3; R52 curByte read inert). Asm 0x48d02c stores
               matchPrice to slot [esp+0x58] in the literal phase
               and 0x48d574 mov edi,[esp+0x58] reloads it here
               after the rep phases, add at 0x48d58a, result
               stored back to the same slot 0x48d58c: slot-resident
               across the rep loops, not carried in a callee-saved
               register. Full volatile matchPrice was inert on the
               old 4539 base (B18R15) and R46 dosed repMatchPrice
               at the initial-rep site; a single read of matchPrice
               at this main-match site was never tried. Expected
               +3..+5 bracketing 4548. Semantics identical. */
            /* B20R91: main-match price derivation reuses the
               matchPrice claimant instead of the volatile price
               claimant (obj 4552 vs orig 4548, +4; guard flips
               and const price2 rejected by CI). Orig stores
               matchPrice to slot [esp+0x58] at 0x48d02c,
               reloads it at 0x48d574, adds the IsRep price at
               0x48d58a and stores the result back to that same
               slot at 0x48d58c; the len loop then folds it as
               a memory operand, add edx,[esp+0x58] at
               0x48d648. There is no second price home in this
               phase. Assigning the volatile price local here
               forces a volatile store plus a volatile reload
               at the price2 derivation in the loop, where a
               plain matchPrice read can fold into the add as
               orig does. The R53 volatile matchPrice read is
               kept, so this is one claimant swap only.
               Semantics identical: matchPrice is dead after
               this derivation until it is reassigned in the
               next iteration literal phase, and price is not
               read again before the reconstruction reload.
               Expected -3..-5 from 4552, bracketing 4548.
               Confirm: size drops toward 4548. Refute: inert
               at 4552, meaning VC already folded the volatile
               price traffic into the same slot shape. */
            /* B20R92: drop the R53 volatile matchPrice read, now that R91 made matchPrice itself the claimant (obj 4552 vs orig 4548, +4; R87-R91 guard/const/claimant flips inert). Orig 0x48d574-0x48d58c reloads matchPrice from slot [esp+0x58], adds the IsRep price and stores back to the same slot, then folds it as a memory operand at 0x48d648 -- the plain upstream += form, with the slot traffic arising naturally because the value must be homed for the len loop. The volatile read was dosed in R53 when the result went to the volatile price local; kept through R91 it forces an explicit reload-plus-store pair on top of that homing. Plain += lets VC emit the single slot add/reload orig shows, expected -3..-6 bracketing 4548. Confirm: size drops to 4546-4549. Refute: inert at 4552, meaning VC already folded the volatile read into the same slot shape and the +4 is elsewhere. Semantics identical; GetPrice has no side effects. */
            matchPrice = GetPrice(p, EW(p, 0x32588 + state * 2)) + matchPrice; /* B20R99: commute main-match matchPrice add, sibling of R96/R97/R98 commutes (obj 4552 vs orig 4548 +4, frame sub 0x64 vs orig 0x6c; this site only got claimant flip R91 and plain += R92, add-tree order never dosed). Orig 0x48d574 mov edi,[esp+0x58] matchPrice slot, GetPrice result in EAX (0x48d583), 0x48d58a add eax,edi, 0x48d58c mov [esp+0x58],eax -- GetPrice is the LEFT addend/destination, matchPrice the right, opposite of fused +=. Writing GetPrice(...) + matchPrice hands VC the orig left/right tree, reseating the add destination and slot store. GetPrice pure inline lookup, semantics unchanged, no new local. Confirm: size drops toward 4548 or frame grows toward 0x6c; refute: inert 4552 add canonicalised. */
            EXTEND_OPTIMUM(cur + lenMain);
            /* B19R14: newLen volatile reads trimmed to
             * the len-init read only (R12 three volatile
             * reads overshot 4539 -> 4561 vs orig 4548,
             * +22; read-half cascades run +16..+22).
             * Keeping one volatile read (len init below)
             * should land ~4539+7..11, bracketing 4548
             * from below/above with frame reshuffle. */
            while (newLen >
                   EU(p, 0x30f34 + pairIndex * 4))
                pairIndex += 2;
            dist = EU(p, 0x30f38 + pairIndex * 4);
            slot = GetPosSlot(p, dist);
            for (len = *(volatile unsigned int *)&newLen;; /* B19R12 */
                 len++) {
                unsigned int price2 =
                    matchPrice + /* B20R91: plain claimant read, folds as orig memory operand */
                    EU(p, 0x32e6c + (posState * 0x110 + len) * 4) +
                    /* B20R59: single volatile read of slot at its sole
                       read site (obj 4545 vs orig 4548, -3; R57 dist
                       read inert, R52-R56 other locals). Asm: slot is
                       loop-invariant in the main-match len loop yet
                       orig stores it to [esp+0x24] at 0x48d60f and
                       reloads mov esi,[esp+0x24] at 0x48d675 on the
                       dist>=0x80 path every iteration, never holding
                       it in a callee-saved register across the loop.
                       slot was never dosed. One volatile read here
                       forces the slot home + per-iteration reload,
                       expected +3..+5 bracketing 4548. Semantics
                       identical; assignment stays plain. */
                    GetDistPriceSlot(p, len, dist,
                                     *(volatile unsigned int *)&slot);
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
                        // orig order as in rep+lit above
                        // (0x48d775-0x48d7f8): call first,
                        // state loads after (0x48d77e,
                        // 0x48d7a6), stateNext reused,
                        // posStateNext in ECX across the
                        // extend (0x48d7ad-0x48d846); R6
                        // opaque-callee anchor + named
                        // posStateNext as there
                        unsigned int price3 = GetMatchedLiteralPrice(
                            data[len - dist - 1], data[len],
                            LiteralProbs(p, position + len,
                                         data[len - 1]),
                            (unsigned int *)EP(p, 0x30d34));
                        unsigned int stateNext = g_004BF16C[state];
                        price3 +=
                            /* B20R56: R55 volatile len read
                               reverted (obj 4491 vs orig 4548;
                               it shrank the 4545 base by 54).
                               Its asm citation misread the slot:
                               with the GetMatchedLiteralPrice
                               arg push pending, 0x48d789 mov
                               edi,[esp+0x44] reloads slot 0x40,
                               which is price2 (stored there
                               0x48d69a), feeding add eax,edi at
                               0x48d7b5 -- not len, whose slot
                               0x44 reloads as [esp+0x48] at
                               0x48d7ee for the EXTEND index.
                               So price2 is the slot-resident
                               local across the call, never
                               dosed; one volatile read of
                               price2 here, len plain again,
                               expected +3..+5 over the restored
                               4545 base bracketing 4548. */
                            GetPrice(p, EW(p, 0x32408 +
                                                      ((stateNext << 4) +
                                                       ((position + len) &
                                                        EU(p, 0x58))) *
                                                          2)) +
                            price2; /* B20R57: R56 volatile price2 read reverted -- it shrank obj 4545 -> 4534 vs orig 4548 (-11, freed-register tightening like R55 len); plain price2 restores the 4545 base for the dist dose below */
                        stateNext = g_004BF13C[stateNext];
                        {
                            register const unsigned int posStateNext = /* R158: register+const match+lit posStateNext (obj 4552 vs orig 4548 +4, frame 0x64 vs 0x6c; R157 register+const dosed only the lit+short-rep seat, this match+lit seat stayed plain write-once, grouped declarators R153/R156 and register+const price temps R152/R154/R155 inert). Orig value ECX-resident across the EXTEND loop 0x48d7ad-0x48d846, no slot store or reload. Confirm: size toward 4548 and/or frame toward 0x6c, ECX-resident chain kept; refute: inert 4552, frame 0x64. Write-once, semantics and call order unchanged. */
                                (position + len + 1) & EU(p, 0x58);
                            price3 +=
                                GetPrice1(p, EW(p, 0x32408 +
                                                           ((stateNext
                                                             << 4) +
                                                            posStateNext) *
                                                               2)) +
                                GetPrice1(p, EW(p, 0x32588 +
                                                           stateNext *
                                                               2));
                            /* B20R78: single volatile read of len2 at
                               the main-match EXTEND target (obj 4545
                               vs orig 4548, -3, /Ob1; R74 i read,
                               R76 rep+lit len2 read, R77 matchByte
                               read already in tree). Asm: main-match
                               len2 is slot-resident at [esp+0x3c] --
                               stored 0x48d716 after the scan,
                               reloaded 0x48d7fa mov eax,[esp+0x40]
                               (one arg push pending) for the EXTEND
                               target and again 0x48d847 for the
                               GetRepLenPrice arg, not carried in a
                               callee-saved register across the
                               GetMatchedLiteralPrice call. This len2
                               (match+lit+rep phase) was never dosed;
                               R76 dosed only the rep+lit twin. One
                               volatile read here (EXTEND binds target
                               once) forces the slot home + reload,
                               expected +3..+5 bracketing 4548; other
                               len2 mentions plain. Semantics
                               identical. */
                            EXTEND_OPTIMUM(cur + len + 1 +
                                           *(volatile unsigned int *)&len2);
                            price3 += GetRepLenPrice(
                                0, p, stateNext, len2, posStateNext);
                        }
                        {
                            COptimum *opt =
                                &p->optimum[cur + len + 1 + len2];
                            if (price3 < opt->Price) {
                                opt->Price = price3;
                                opt->PosPrev2 = cur;
                                opt->PosPrev = cur + len + 1;
                                opt->BackPrev = 0;
                                opt->Prev1IsChar = 1;
                                opt->Prev2 = 1;
                                /* B20R57: single volatile read of dist at the BackPrev2 store (on restored 4545 base, -3 vs orig 4548). Asm: dist is slot-resident at [esp+0x30] -- stored 0x48d600 (loop head) and 0x48d8c1 (tail reload from pair array), reloaded 0x48d87d mov eax,[esp+0x30] / add eax,4 / mov [ecx+0x14],eax for BackPrev2, not carried in a register across the GetMatchedLiteralPrice/GetRepLenPrice calls. dist was never dosed (R52 curByte, R53 matchPrice, R54 backPrev +16, R55 len -54, R56 price2 -11 all other locals). One volatile read here forces slot home + reload, expected +3..+5 bracketing 4548; other dist mentions plain. Semantics identical. */
                                opt->BackPrev2 =
                                    *(volatile unsigned int *)&dist + 4;
                            }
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

    }
    /* B20R43: single volatile read of cur at the
       Backward tail (obj 4545 vs orig 4548, -3, /Ob1;
       R42 register data inert, R41 end-temp inert,
       R40 second newLen read inert). Asm: cur is
       slot-resident at [esp+0x14] -- stored 1 at
       entry 0x48ccdf, tail inc reloads/stores the
       slot 0x48d905-0x48d910, and the shared exit
       (loop end and lenMain break via 0x48d91c)
       reloads it once more at 0x48d92d mov
       eax,[esp+0x14] for Backward, never carried in
       a callee-saved register across the loop.
       Full volatile cur was catastrophic (+290,
       B18R10) and every half-dose since touched
       other locals; a single volatile read at this
       one tail site forces cur's slot home + the
       final reload without touching its ~50 plain
       mentions, expected +3..+6 bracketing 4548.
       Semantics identical. */
    return Backward(*(volatile unsigned int *)&cur, p, backRes);
}
