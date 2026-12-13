// Variant sweep family A (statement order / temp placement)
// for 0x0048c320 ?Func0048C320@@YAXAAIPAGIIRAI@Z, B20R8.
// Orig 261B = obj 261B, structural: orig mov edx,[probs]
// before pushes, edi=p1 (push edi late), ecx=b-part /
// eax=t / ebp=c-part, loop2 base slot without 0x104
// (edi=[slot] / add edi,0x104 per iter); obj push edi
// early, edi=probs held, edx=b/c-part, base2+0x104
// hoisted lea once. VARIANT=0 is current
// src/smallfuncs34.cpp body verbatim (code only);
// signature/volatile dose unchanged in all variants.
// Func0048C1A0 dummy is the shaped static definition
// copied verbatim from smallfuncs34.cpp (static
// register-arg convention: probs=edi, numBits=ecx,
// value=edx, prices=esi); an extern decl would reseat
// every call and invalidate the sweep.
#ifndef _MSC_VER
#define __declspec(x)
#endif
#ifndef VARIANT
#define VARIANT 0
#endif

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

#if VARIANT == 0
// V0 current src/smallfuncs34.cpp body verbatim (code only).
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 1
// pr alias bound before p0 load, p0 via pr: claim probs home (orig edx) first.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    register unsigned short *pr = probs;
    unsigned int p0 = pr[0];
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 2
// prices alias bound first (esi), then pr, p0 via pr.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    register unsigned int *prices = &pricesRef;
    register unsigned short *pr = probs;
    unsigned int p0 = pr[0];
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 3
// pr first + a/b declaration order swapped (slot order flip).
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    register unsigned short *pr = probs;
    unsigned int p0 = pr[0];
    register unsigned int *prices = &pricesRef;
    volatile unsigned int a;
    volatile unsigned int b;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 4
// p1 loaded before a assignment (both prob loads before a store).
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    register unsigned int p1 = pr[1];
    a = prices[p0 >> 4];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 5
// c load split before b+=t: c=prices[p1c>>4]; b+=t; c+=t (orig ebp load before ecx+=eax).
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    register unsigned int c = prices[p1c >> 4];
    b += t;
    c += t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 6
// t loaded before b part, b summed in one expression (a/t/b/c order).
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b = prices[(p1 ^ 0x7f0) >> 4] + t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 7
// All three price loads into tb/t/c first, then both sums.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    unsigned int tb = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    register unsigned int c = prices[p1c >> 4];
    b = tb + t;
    c += t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 8
// base2 stored without 0x104, +0x104 at call each iter (orig slot+add shape); prologue current.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    b += t;
    register unsigned int c = prices[p1c >> 4] + t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4));
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0((unsigned short *)((char *)base2 + 0x104), 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 9
// c-split prologue + base2 orig shape.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    unsigned int p0 = probs[0];
    register unsigned short *pr = probs;
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    register unsigned int c = prices[p1c >> 4];
    b += t;
    c += t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4));
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0((unsigned short *)((char *)base2 + 0x104), 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 10
// pr-first + c-split + base2 orig shape.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    register unsigned short *pr = probs;
    unsigned int p0 = pr[0];
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    register unsigned int c = prices[p1c >> 4];
    b += t;
    c += t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4));
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0((unsigned short *)((char *)base2 + 0x104), 3, i - 8, prices) + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
}
#elif VARIANT == 11
// pr-first + c-split + base2 orig shape + named base1/r call-result temps in all loops.
__declspec(noinline) void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    register unsigned short *pr = probs;
    unsigned int p0 = pr[0];
    register unsigned int *prices = &pricesRef;
    volatile unsigned int b;
    volatile unsigned int a;
    a = prices[p0 >> 4];
    register unsigned int p1 = pr[1];
    unsigned int p1c = p1;
    b = prices[(p1 ^ 0x7f0) >> 4];
    unsigned int t = prices[(p0 ^ 0x7f0) >> 4];
    register unsigned int c = prices[p1c >> 4];
    b += t;
    c += t;
    register unsigned int i;
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        unsigned short *base1 =
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4);
        unsigned int r = Func0048C1A0(base1, 3, i, prices);
        out[i] = r + a;
    }
    if (i < 0x10) {
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4));
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            unsigned int r = Func0048C1A0(
                (unsigned short *)((char *)base2 + 0x104),
                3, i - 8, prices);
            out[i] = r + c;
        }
    }
    c = num;
    if (i < c) {
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            unsigned int r = Func0048C1A0(base3, 8, i - 0x10,
                                          prices);
            out[i] = r + b;
        }
    }
}
#endif
