// Variant sweep family A (statement-order / temp
// placement) for 0x0048e760 Func0048E760, batch 20
// round 7. Standalone TU; select with -DVARIANT=n.
// Orig 303B = obj 303B, same-insns-reordered: orig
// zero=ebp / i=ebx and push edi + lea rc after the
// 0x44 store; current obj zero=ebx / i=ebp with
// push+lea hoisted above the stores.
struct CEnc43a {
    char _raw[0x3bb00];
};

#define EU43a(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EP43a(p, o) ((void *)((char *)(p) + (o)))

extern void Helper43a0048BDA0(void *rc);
extern void Helper43a0048C230(void *lenEnc);

#if VARIANT == 0
// verbatim current src/smallfuncs43.cpp body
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
#elif VARIANT == 1
// literal 0 stores, zero temp dropped (CSE zero may take ebp, i ebx)
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    EU43a(enc, 0x44) = 0;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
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
#elif VARIANT == 2
// i=12 initialized at decl before stores/call, literal 0
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i = 12;
    EU43a(enc, 0x44) = 0;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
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
#elif VARIANT == 3
// i declared+initialized after rc-init call, literal 0
void Func0048E760(register CEnc43a *enc)
{
    EU43a(enc, 0x44) = 0;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    register unsigned int i = 12;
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
#elif VARIANT == 4
// i preset before zero temp decl, zero temp kept
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i = 12;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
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
#elif VARIANT == 5
// zero temp declared before i (decl-order swap)
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int zero = 0;
    register unsigned int i;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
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
#elif VARIANT == 6
// plain non-register i, literal 0
void Func0048E760(register CEnc43a *enc)
{
    unsigned int i;
    EU43a(enc, 0x44) = 0;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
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
#elif VARIANT == 7
// rc temp between 0x44 store and rest, literal 0
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    EU43a(enc, 0x44) = 0;
    void *rc = EP43a(enc, 0x98);
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(rc);
    i = 12;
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
#elif VARIANT == 8
// rc temp decl top/assign between stores, zero temp kept
void Func0048E760(register CEnc43a *enc)
{
    void *rc;
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    rc = EP43a(enc, 0x98);
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(rc);
    i = 12;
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
#elif VARIANT == 9
// literal 0 + lc=field 0x4c cached after call, reused count/mask54
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    EU43a(enc, 0x44) = 0;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *spec;
    unsigned int lc = EU43a(enc, 0x4c);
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
        0x300 << (lc + EU43a(enc, 0x48));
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
        unsigned int mask54 = (1 << lc) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}
#elif VARIANT == 10
// literal 0 + mask58-first, zero stores interleaved with mask computes
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    EU43a(enc, 0x44) = 0;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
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
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x18) = 0;
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}
#elif VARIANT == 11
// store order 0x34..0x44, pLong decl first, spec load before count
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    EU43a(enc, 0x34) = 0;
    EU43a(enc, 0x38) = 0;
    EU43a(enc, 0x3c) = 0;
    EU43a(enc, 0x40) = 0;
    EU43a(enc, 0x44) = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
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
        unsigned short *pLong = pr->IsRepLong[0];
        unsigned short *pG0 = pr->IsRepG0;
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
    spec = *(unsigned short **)EP43a(enc, 0x60);
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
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
#endif
