// Variant sweep family B gen2 (expression/type/cast
// permutations) for 0x0048e760
// ?Func0048E760@@YAXPAUCEnc43a@@@Z (LZMA encoder
// FinishInit), batch 20 round 8. Standalone TU;
// select with -DVARIANT=n. VARIANT=0 is the current
// src/smallfuncs43.cpp body verbatim (comments
// stripped). Orig 303B; round7 baseline obj 308B
// (extern-helper dummy in family A cost +5) --
// helpers below keep the exact static register-arg
// declarations from src/smallfuncs43.cpp (VC7.1
// register-argument convention: BDA0 eax=rc, C230
// edx=lenEnc); declarations only, no definitions.
// Diff: same insns reordered, zero/i seated ebx/ebp
// instead of orig ebp/ebx, push edi + lea rc hoisted
// above the [enc+0x44] zero store.
struct CEnc43a {
    char _raw[0x3bb00];
    unsigned int Method0048DD00(); // ecx=enc at orig call sites
};

#define EI43a(p, o) (*(int *)((char *)(p) + (o)))
#define EU43a(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EB43a(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define EW43a(p, o) (*(unsigned short *)((char *)(p) + (o)))
#define EP43a(p, o) ((void *)((char *)(p) + (o)))

static void Helper43a0048BDA0(void *rc); // eax=rc
static void Helper43a0048C230(void *lenEnc); // edx=lenEnc

// VARIANT 0: verbatim current src/smallfuncs43.cpp body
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

// VARIANT 1: signed int zero only (i unsigned), (unsigned int)zero stores head+tail
#elif VARIANT == 1
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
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
        EU43a(enc, 0x18) = (unsigned int)zero;
        EU43a(enc, 0x1c) = (unsigned int)zero;
        EU43a(enc, 0x30) = (unsigned int)zero;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 2: signed int i only (zero/j/count unsigned)
#elif VARIANT == 2
void Func0048E760(register CEnc43a *enc)
{
    register int i;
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
        for (i = 0; (unsigned int)i < count; i++)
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

// VARIANT 3: unsigned long i/zero/j/count/masks
#elif VARIANT == 3
void Func0048E760(register CEnc43a *enc)
{
    register unsigned long i;
    register unsigned long zero = 0;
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
            for (unsigned long j = 16; j != 0; j--) {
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
    unsigned long count =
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
        unsigned long mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned long mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 4: chained assignment head stores + chained tail zero stores (zero reused)
#elif VARIANT == 4
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = EU43a(enc, 0x34) =
        EU43a(enc, 0x38) = EU43a(enc, 0x3c) =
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
        EU43a(enc, 0x18) = EU43a(enc, 0x1c) =
            EU43a(enc, 0x30) = zero;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

// VARIANT 5: register unsigned short prob=0x400 variable for every prob store
#elif VARIANT == 5
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    register unsigned short prob = prob;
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
                pLong[-0xf0] = prob;
                *pLong++ = prob;
            }
            pG0[-12] = prob;
            pG0[0] = prob;
            pG0[12] = prob;
            pG0[24] = prob;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = prob;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = prob;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = prob;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = prob;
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

// VARIANT 6: overlay struct named fields h->f44/f34/... for head, count/mask reads, tail
#elif VARIANT == 6
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    struct CHead43a {
        char _p0[0x18];
        unsigned int f18;
        unsigned int f1c;
        char _p1[0x10];
        unsigned int f30;
        unsigned int f34;
        unsigned int f38;
        unsigned int f3c;
        unsigned int f40;
        unsigned int f44;
        unsigned int f48;
        unsigned int f4c;
        unsigned int f50;
        unsigned int f54;
        unsigned int f58;
    } *h = (CHead43a *)enc;
    h->f44 = zero;
    h->f34 = zero;
    h->f38 = zero;
    h->f3c = zero;
    h->f40 = zero;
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
        0x300 << (h->f4c + h->f48);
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
        unsigned int mask54 = (1 << h->f4c) - 1;
        unsigned int mask58 = (1 << h->f50) - 1;
        h->f18 = 0;
        h->f1c = 0;
        h->f30 = 0;
        h->f58 = mask58;
        h->f54 = mask54;
    }
}

// VARIANT 7: C++ static_cast/reinterpret_cast throughout (no C casts)
#elif VARIANT == 7
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = static_cast<unsigned int>(zero);
    EU43a(enc, 0x34) = static_cast<unsigned int>(zero);
    EU43a(enc, 0x38) = static_cast<unsigned int>(zero);
    EU43a(enc, 0x3c) = static_cast<unsigned int>(zero);
    EU43a(enc, 0x40) = static_cast<unsigned int>(zero);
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
    } *pr = reinterpret_cast<CProbs43a *>(EP43a(enc, 0x32408));
    {
        unsigned short *pG0 = pr->IsRepG0;
        unsigned short *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (unsigned int j = 16; j != 0; j--) {
                pLong[-0xf0] = static_cast<unsigned short>(0x400);
                *pLong++ = static_cast<unsigned short>(0x400);
            }
            pG0[-12] = static_cast<unsigned short>(0x400);
            pG0[0] = static_cast<unsigned short>(0x400);
            pG0[12] = static_cast<unsigned short>(0x400);
            pG0[24] = static_cast<unsigned short>(0x400);
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *reinterpret_cast<unsigned short **>(EP43a(enc, 0x60));
    {
        for (i = 0; i < count; i++)
            spec[i] = static_cast<unsigned short>(0x400);
    }
    {
        unsigned short *pw =
            reinterpret_cast<unsigned short *>(EP43a(enc, 0x32768));
        for (i = 0; i < 0x100; i++)
            pw[i] = static_cast<unsigned short>(0x400);
        pw = reinterpret_cast<unsigned short *>(EP43a(enc, 0x32968));
        for (i = 0; i < 0x72; i++)
            pw[i] = static_cast<unsigned short>(0x400);
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            reinterpret_cast<unsigned short *>(EP43a(enc, 0x32a4c));
        for (i = 0; i < 16; i++)
            pd[i] = static_cast<unsigned short>(0x400);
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

// VARIANT 8: enum constants kZero/kProb/kStates/kInner
#elif VARIANT == 8
void Func0048E760(register CEnc43a *enc)
{
    enum { kZero = 0, kProb = 0x400, kStates = 12, kInner = 16 };
    register unsigned int i;
    register unsigned int zero = kZero;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = kStates;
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
            for (unsigned int j = kInner; j != 0; j--) {
                pLong[-0xf0] = kProb;
                *pLong++ = kProb;
            }
            pG0[-12] = kProb;
            pG0[0] = kProb;
            pG0[12] = kProb;
            pG0[24] = kProb;
            pG0++;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = kProb;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = kProb;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = kProb;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = kProb;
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

// VARIANT 9: local typedefs U32_43a/Prob43a + char *base local for all EU/EP accesses
#elif VARIANT == 9
void Func0048E760(register CEnc43a *enc)
{
    typedef unsigned int U32_43a;
    typedef unsigned short Prob43a;
    register U32_43a i;
    register U32_43a zero = 0;
    char *base = (char *)enc;
    EU43a(base, 0x44) = zero;
    EU43a(base, 0x34) = zero;
    EU43a(base, 0x38) = zero;
    EU43a(base, 0x3c) = zero;
    EU43a(base, 0x40) = zero;
    Helper43a0048BDA0(EP43a(base, 0x98));
    i = 12;
    Prob43a *probs;
    Prob43a *spec;
    struct CProbs43a {
        Prob43a IsMatch[12][16];
        Prob43a IsRep[12];
        Prob43a IsRepG0[12];
        Prob43a IsRepG1[12];
        Prob43a IsRepG2[12];
        Prob43a IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(base, 0x32408);
    {
        Prob43a *pG0 = pr->IsRepG0;
        Prob43a *pLong = pr->IsRepLong[0];
        for (; i != 0; i--) {
            for (U32_43a j = 16; j != 0; j--) {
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
    U32_43a count =
        0x300 << (EU43a(base, 0x4c) + EU43a(base, 0x48));
    spec = *(Prob43a **)EP43a(base, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        Prob43a *pw =
            (Prob43a *)EP43a(base, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (Prob43a *)EP43a(base, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(base, 0x32a6c));
    Helper43a0048C230(EP43a(base, 0x372b4));
    {
        Prob43a *pd =
            (Prob43a *)EP43a(base, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        U32_43a mask54 = (1 << EU43a(base, 0x4c)) - 1;
        U32_43a mask58 = (1 << EU43a(base, 0x50)) - 1;
        EU43a(base, 0x18) = 0;
        EU43a(base, 0x1c) = 0;
        EU43a(base, 0x30) = 0;
        EU43a(base, 0x58) = mask58;
        EU43a(base, 0x54) = mask54;
    }
}

// VARIANT 10: 0<i/--i outer, j-=1 inner, count>i / ++i fills, ++pG0
#elif VARIANT == 10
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
        for (; 0 < i; --i) {
            for (unsigned int j = 16; 0 < j; j -= 1) {
                pLong[-0xf0] = 0x400;
                *pLong++ = 0x400;
            }
            pG0[-12] = 0x400;
            pG0[0] = 0x400;
            pG0[12] = 0x400;
            pG0[24] = 0x400;
            ++pG0;
        }
    }
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; count > i; ++i)
            spec[i] = 0x400;
    }
    {
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; 0x100 > i; ++i)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; 0x72 > i; ++i)
            pw[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; 16 > i; ++i)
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

// VARIANT 11: const pr/spec/pw/pw2/pd pointers + const count/masks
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
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *const pr = (CProbs43a *)EP43a(enc, 0x32408);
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
    const unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    unsigned short *const spec =
        *(unsigned short **)EP43a(enc, 0x60);
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
    }
    {
        unsigned short *const pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        unsigned short *const pw2 =
            (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw2[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
    {
        unsigned short *const pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    {
        const unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        const unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}

#endif

// Definitions so VC7.1 accepts the static register-arg dummies
// (C2129 otherwise); noinline keeps the call sites as in the real TU.
#ifdef _MSC_VER
static __declspec(noinline) void Helper43a0048BDA0(void *rc)
{
    *(volatile char *)rc = 0;
}
#endif
#ifdef _MSC_VER
static __declspec(noinline) void Helper43a0048C230(void *lenEnc)
{
    *(volatile char *)lenEnc = 0;
}
#endif
