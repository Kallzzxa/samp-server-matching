// Variant sweep family B (expression-form permutations) for
// 0x0048e760 ?Func0048E760@@YAXPAUCEnc43a@@@Z (LZMA encoder
// FinishInit), batch 20 round 7. Standalone TU; VARIANT=0 is
// the current src/smallfuncs43.cpp body verbatim (comments
// stripped). Orig 303B = obj 303B, same-insns-reordered: the
// only diffs are zero/i seated ebx/ebp instead of orig
// ebp/ebx and push edi + lea rc hoisted above the [enc+0x44]
// zero store. Helpers keep the original static declarations
// (VC7.1 register-argument convention: BDA0 eax=rc, C230
// edx=lenEnc); declarations only, no definitions.
struct CEnc43a {
    char _raw[0x3bb00];
};

#define EU43a(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EP43a(p, o) ((void *)((char *)(p) + (o)))

static void Helper43a0048BDA0(void *rc); // eax=rc
static void Helper43a0048C230(void *lenEnc); // edx=lenEnc


// VARIANT 0: verbatim current body
#if VARIANT == 0
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 1: word-pointer index head stores w[off/4], (char*)enc+0x98 call arg
#elif VARIANT == 1
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    {
        unsigned int *w = (unsigned int *)enc;
        w[0x44 / 4] = zero;
        w[0x34 / 4] = zero;
        w[0x38 / 4] = zero;
        w[0x3c / 4] = zero;
        w[0x40 / 4] = zero;
    }
    Helper43a0048BDA0((void *)((char *)enc + 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 2: reference temps for head + tail stores, zero reused in tail
#elif VARIANT == 2
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    {
        unsigned int &r44 = EU43a(enc, 0x44);
        unsigned int &r34 = EU43a(enc, 0x34);
        unsigned int &r38 = EU43a(enc, 0x38);
        unsigned int &r3c = EU43a(enc, 0x3c);
        unsigned int &r40 = EU43a(enc, 0x40);
        r44 = zero;
        r34 = zero;
        r38 = zero;
        r3c = zero;
        r40 = zero;
    }
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        {
            unsigned int &r18 = EU43a(enc, 0x18);
            unsigned int &r1c = EU43a(enc, 0x1c);
            unsigned int &r30 = EU43a(enc, 0x30);
            unsigned int &r58 = EU43a(enc, 0x58);
            unsigned int &r54 = EU43a(enc, 0x54);
            r18 = zero;
            r1c = zero;
            r30 = zero;
            r58 = mask58;
            r54 = mask54;
        }
    }
}

// VARIANT 3: comma-sequenced head + tail stores, zero reused in tail
#elif VARIANT == 3
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    (EU43a(enc, 0x44) = zero, EU43a(enc, 0x34) = zero,
     EU43a(enc, 0x38) = zero, EU43a(enc, 0x3c) = zero,
     EU43a(enc, 0x40) = zero);
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        (EU43a(enc, 0x18) = zero, EU43a(enc, 0x1c) = zero,
         EU43a(enc, 0x30) = zero, EU43a(enc, 0x58) = mask58,
         EU43a(enc, 0x54) = mask54);
    }
}

// VARIANT 4: signed int i/zero/j/count/masks, (unsigned int)zero stores
#elif VARIANT == 4
void Func0048E760(register CEnc43a *enc)
{
    register int i;
    register int zero = 0;
    EU43a(enc, 0x44) = (unsigned int)zero;
    EU43a(enc, 0x34) = (unsigned int)zero;
    EU43a(enc, 0x38) = (unsigned int)zero;
    EU43a(enc, 0x3c) = (unsigned int)zero;
    EU43a(enc, 0x40) = (unsigned int)zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 5: while(i--) outer, do-while inner, while fills with spec[i++]
#elif VARIANT == 5
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        while (i-- != 0) {
            unsigned int j = 16;
            do {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            } while (--j != 0);
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        i = 0;
        while (i < count)
            spec[i++] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        i = 0;
        while (i < 0x100)
            pw[i++] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        i = 0;
        while (i < 0x72)
            pw[i++] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        i = 0;
        while (i < 16)
            pd[i++] = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 6: explicit casts: count/spec/0x400 stores, 1u mask shifts
#elif VARIANT == 6
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = (unsigned short)0x400;
                *pLong++ = (unsigned short)0x400;
            }
            pG0[-12] = (unsigned short)0x400;
            pG0[0] = (unsigned short)0x400;
            pG0[12] = (unsigned short)0x400;
            pG0[24] = (unsigned short)0x400;
            pG0++;
        }
    }
    unsigned int count =
        (unsigned int)(0x300 << (int)(EU43a(enc, 0x4c) +
                                      EU43a(enc, 0x48)));
    spec = (unsigned short *)*(void **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = (unsigned short)0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = (unsigned short)0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = (unsigned short)0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = (unsigned short)0x400;
    }
    {
        unsigned int mask54 = (1u << EU43a(enc, 0x4c)) - 1u;
        unsigned int mask58 = (1u << EU43a(enc, 0x50)) - 1u;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 7: deref/pointer-arithmetic forms *(p+k), p+=1, *(spec+i) fills
#elif VARIANT == 7
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                *(pLong - 0xf0) = 0x400;
                pLong[0] = 0x400;
                pLong += 1;
            }
            *(pG0 - 12) = 0x400;
            *pG0 = 0x400;
            *(pG0 + 12) = 0x400;
            *(pG0 + 24) = 0x400;
            pG0 += 1;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            *(spec + i) = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            *(pw + i) = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            *(pw + i) = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            *(pd + i) = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 8: comma-sequenced loop bodies and fill increments
#elif VARIANT == 8
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--)
                (pLong[-0xf0] = 0x400, *pLong++ = 0x400);
            (pG0[-12] = 0x400, pG0[0] = 0x400,
             pG0[12] = 0x400, pG0[24] = 0x400, pG0++);
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count;)
            (spec[i] = 0x400, i++);
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100;)
            (pw[i] = 0x400, i++);
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72;)
            (pw[i] = 0x400, i++);
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16;)
            (pd[i] = 0x400, i++);
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 9: reference temps for 0x4c/0x48/0x50 reads and spec pointer
#elif VARIANT == 9
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int &f4c = EU43a(enc, 0x4c);
    unsigned int &f48 = EU43a(enc, 0x48);
    unsigned int count = 0x300 << (f4c + f48);
    {
        unsigned short *&specRef =
            *(unsigned short **)EP43a(enc, 0x60);
        spec = specRef;
    }
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        unsigned int &f50 = EU43a(enc, 0x50);
        unsigned int mask54 = (1 << f4c) - 1;
        unsigned int mask58 = (1 << f50) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 10: head stores comma-sequenced inside BDA0 call argument; comma-joined C230 calls
#elif VARIANT == 10
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    Helper43a0048BDA0(
        (EU43a(enc, 0x44) = zero, EU43a(enc, 0x34) = zero,
         EU43a(enc, 0x38) = zero, EU43a(enc, 0x3c) = zero,
         EU43a(enc, 0x40) = zero, EP43a(enc, 0x98)));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    (Helper43a0048C230(EP43a(enc, 0x32a6c)),
     Helper43a0048C230(EP43a(enc, 0x372b4)));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 11: end-pointer walk fills; count=(1<<(0x48+0x4c))*0x300
#elif VARIANT == 11
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            pG0++;
        }
    }
    unsigned int count =
        (1 << (EU43a(enc, 0x48) + EU43a(enc, 0x4c))) * 0x300;
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        unsigned short *specEnd = spec + count;
        while (spec < specEnd)
            *spec++ = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        unsigned short *pwEnd = pw + 0x100;
        while (pw < pwEnd)
            *pw++ = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        pwEnd = pw + 0x72;
        while (pw < pwEnd)
            *pw++ = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        unsigned short *pdEnd = pd + 16;
        while (pd < pdEnd)
            *pd++ = 0x400;
    }
    {
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

#endif
