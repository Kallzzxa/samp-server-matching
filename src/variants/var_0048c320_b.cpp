// Variant sweep family B (expression/type/cast
// permutations) for 0x0048c320
// ?Func0048C320@@YAXAAIPAGIIRAI@Z, batch 20 round 8.
// Standalone TU; select with -DVARIANT=0..11.
// VC7.1 /O2 /Ob1 /GF /Gy /MT /EHsc (units.csv /Ob1).
//
// Baseline V0 is the current src/smallfuncs34.cpp
// body verbatim (comments stripped): orig 261B,
// obj 261B, structural diff -- obj pushes edi early
// and seats edi=probs held across calls (edx=prices
// loads, ecx=p1 copy), orig mov edx,[probs] before
// the pushes, edi=p1, probs reloaded from its stack
// slot at loop heads; loop-2 base orig stored
// (posState<<4)+probs in a slot with +0x104 added
// per iteration, obj lea-computes the pre-offset
// base once.  Each variant permutes the expression
// / type / cast form at the p0/p1 load, prices-index,
// loop-base or out-store sites; everything else is
// identical, selected by #if at the site.
//
// Standalone TU notes: target is static in the home
// TU (VC7.1 register convention: pricesRef=EAX,
// rest stack), so it stays static here, with its
// real caller Func0048C430 copied verbatim plus a
// straight-through extern anchor so both emit with
// the home call shape.  Callee Func0048C1A0 is
// copied verbatim (noinline static) as in the home
// TU.  Mangling of the target is unchanged in every
// variant (volatile pointer out = RAI).

#ifndef VARIANT
#define VARIANT 0
#endif

#ifndef _MSC_VER
#define __declspec(x)
#define __stdcall
#endif

struct CLen34 {
    char _raw[0x4810];
};

#define EU(p, o) (*(unsigned int *)((char *)(p) + (o)))

// Callee verbatim from src/smallfuncs34.cpp.
__declspec(noinline) static unsigned int Func0048C1A0(unsigned short *probs, unsigned int numBits,
                          unsigned int value, unsigned int *prices)
{
    unsigned int price = 0;
    value |= 1u << numBits;
    while (value != 1) {
        price += prices[(probs[value >> 1] >> 4) ^
                        (unsigned int)((-(int)(value & 1) >> 4) & 0x7f)];
        value >>= 1;
    }
    return price;
}

// 0x0048c320 target.
__declspec(noinline) static void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
#if VARIANT==2
    // V2: pr alias bound first, both loads via pr
    register unsigned short *pr = probs;
    unsigned int p0 = pr[0];
    register unsigned int *prices = &pricesRef;
#else
#if VARIANT==1
    // V1: p0 deref form
    unsigned int p0 = *probs;
#elif VARIANT==3
    // V3: p0 unsigned short typed
    unsigned short p0 = probs[0];
#elif VARIANT==4
    // V4: p0 int typed
    int p0 = probs[0];
#else
    unsigned int p0 = probs[0];
#endif
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
#endif
    volatile unsigned int b;
    volatile unsigned int a;
#if VARIANT==5
    // V5: prices loads as *(prices + idx)
    a = *(prices + (p0 >> 4));
#elif VARIANT==6
    // V6: prologue loads via (&pricesRef)[idx]
    a = (&pricesRef)[p0 >> 4];
#elif VARIANT==8
    // V8: explicit cast on the index expression
    a = prices[(unsigned int)(p0 >> 4)];
#else
    a = prices[p0 >> 4];
#endif
#if VARIANT==1
    // V1: p1 deref-add form
    register unsigned int p1 = *(pr + 1);
#elif VARIANT==3
    // V3: p1 unsigned short typed
    register unsigned short p1 = pr[1];
#elif VARIANT==4
    // V4: p1 int typed
    register int p1 = pr[1];
#else
    register unsigned int p1 = pr[1];
#endif
#if VARIANT==4
    int p1c = p1;
#else
    unsigned int p1c = p1;
#endif
#if VARIANT==5
    b = *(prices + ((p1 ^ 0x7f0) >> 4));
    unsigned int t = *(prices + ((p0 ^ 0x7f0) >> 4));
    b += t;
    register unsigned int c = *(prices + (p1c >> 4)) + t;
#elif VARIANT==6
    b = (&pricesRef)[(p1 ^ 0x7f0) >> 4];
    unsigned int t = (&pricesRef)[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = (&pricesRef)[p1c >> 4] + t;
#elif VARIANT==7
    // V7: xor after shift ((p^0x7f0)>>4 == (p>>4)^0x7f)
    b = prices[(p1 >> 4) ^ 0x7f];
    unsigned int t = prices[(p0 >> 4) ^ 0x7f];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
#elif VARIANT==8
    // V8: cast index forms, b = b + t, c = t + load
    b = prices[(unsigned int)((p1 ^ 0x7f0u) >> 4)];
    unsigned int t = prices[(unsigned int)((p0 ^ 0x7f0u) >> 4)];
    b = b + t;
    register unsigned int c =
        t + prices[(unsigned int)(p1c >> 4)];
#elif VARIANT==4
    b = prices[(p1 ^ 0x7f0) >> 4];
    int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
#else
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
#endif
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
#if VARIANT==9
        // V9: loop bases as char* arithmetic
        out[i] = Func0048C1A0(
            (unsigned short *)((char *)probs +
                               (posState << 4) + 4),
            3, i, prices) + a;
#elif VARIANT==10
        // V10: loop bases as ushort-element arithmetic
        out[i] = Func0048C1A0(probs + 2 + (posState << 3),
                              3, i, prices) + a;
#elif VARIANT==11
        // V11: *(out+i) store, addition order flipped
        *(out + i) = a + Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices);
#else
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
#endif
    }
    if (i < 0x10) {
#if VARIANT==9
        // V9: base2 char* stored without 0x104,
        // offset added at the call (orig slot shape)
        char *base2 = (char *)probs + (posState << 4);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(
                         (unsigned short *)(base2 + 0x104),
                         3, i - 8, prices) + c;
        }
#elif VARIANT==10
        unsigned short *base2 = probs + (posState << 3) + 0x82;
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
#elif VARIANT==11
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            *(out + i) =
                c + Func0048C1A0(base2, 3, i - 8, prices);
        }
#else
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
#endif
    }
    c = num;
    if (i < c) {
#if VARIANT==9
        register unsigned short *base3 =
            (unsigned short *)((char *)probs + 0x204);
#elif VARIANT==10
        register unsigned short *base3 = &probs[0x102];
#else
        register unsigned short *base3 = probs + 0x102;
#endif
        for (; i < c; i++) {
#if VARIANT==11
            *(out + i) =
                b + Func0048C1A0(base3, 8, i - 0x10, prices);
#else
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
#endif
        }
    }
}

// Real caller verbatim from src/smallfuncs34.cpp.
__declspec(noinline) static void __stdcall Func0048C430(CLen34 *len, unsigned int index, unsigned int *prices)
{
    unsigned int num = EU(len, 0x404);
    unsigned int *out =
        (unsigned int *)((char *)len + index * 0x440 + 0x408);
    Func0048C320(*prices, (unsigned short *)len, index, num, out);
    EU(len, 0x4808 + index * 4) = EU(len, 0x404);
}

// Straight-through anchor: keeps the static caller
// (and hence the target) emitted with home shape.
extern "C" void anchor_var_0048c320_b(CLen34 *len,
                                      unsigned int index,
                                      unsigned int *prices)
{
    Func0048C430(len, index, prices);
}
