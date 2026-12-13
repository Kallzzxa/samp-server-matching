// Variant sweep family A gen2 (statement order) for
// 0x0048e760 ?Func0048E760@@YAXPAUCEnc43a@@@Z (LZMA
// encoder FinishInit), batch 20 round 8. Standalone TU;
// select with -DVARIANT=n. Orig 303B, same-insns-
// reordered: orig zero=ebp / i=ebx, push edi + lea rc
// after the [enc+0x44] store; current obj zero=ebx /
// i=ebp with push+lea hoisted above the stores.
// Fidelity fix vs family A (round 7 TU 308B): helpers
// are the real src/smallfuncs43.cpp static register-arg
// dummies (BDA0 eax=rc, C230 edx=lenEnc), NOT extern
// cdecl (which pushed the arg at all 3 call sites);
// CEnc43a copied exactly incl. Method0048DD00 decl;
// unused probs decl kept in every variant. V0 is the
// current body verbatim and targets 303B.
struct CEnc43a {
    char _raw[0x3bb00];
    unsigned int Method0048DD00(); // ecx=enc at orig call sites
};

#define EU43a(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EP43a(p, o) ((void *)((char *)(p) + (o)))

static void Helper43a0048BDA0(void *rc); // eax=rc
static void Helper43a0048C230(void *lenEnc); // edx=lenEnc

#if VARIANT == 0
// verbatim current src/smallfuncs43.cpp body, static register-arg dummies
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
// tail 0x18/0x1c/0x30 stores use zero temp explicitly (extend zero live range/priority vs i)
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
        EU43a(enc, 0x18) = zero;
        EU43a(enc, 0x1c) = zero;
        EU43a(enc, 0x30) = zero;
        EU43a(enc, 0x58) = mask58;
        EU43a(enc, 0x54) = mask54;
    }
}
#elif VARIANT == 2
// head stores descending 0x44,0x40,0x3c,0x38,0x34, zero temp kept
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x40) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x34) = zero;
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
#elif VARIANT == 3
// head 0x44 store last, zero temp kept (pure form)
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    EU43a(enc, 0x44) = zero;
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
#elif VARIANT == 4
// i = 12 moved to just before outer prob loop, after pG0/pLong decls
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
        i = 12;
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
// pr/CProbs43a decl+init moved before head stores (extra early claimant)
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    struct CProbs43a {
        unsigned short IsMatch[12][16];
        unsigned short IsRep[12];
        unsigned short IsRepG0[12];
        unsigned short IsRepG1[12];
        unsigned short IsRepG2[12];
        unsigned short IsRepLong[12][16];
    } *pr = (CProbs43a *)EP43a(enc, 0x32408);
    EU43a(enc, 0x44) = zero;
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(EP43a(enc, 0x98));
    i = 12;
    unsigned short *probs;
    unsigned short *spec;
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
// count compute + spec load moved before prob loop (longer live ranges)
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
    unsigned int count =
        0x300 << (EU43a(enc, 0x4c) + EU43a(enc, 0x48));
    spec = *(unsigned short **)EP43a(enc, 0x60);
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
// rc temp declared between 0x44 store and rest, zero temp kept (pure form, target lea placement)
void Func0048E760(register CEnc43a *enc)
{
    register unsigned int i;
    register unsigned int zero = 0;
    EU43a(enc, 0x44) = zero;
    void *rc = EP43a(enc, 0x98);
    EU43a(enc, 0x34) = zero;
    EU43a(enc, 0x38) = zero;
    EU43a(enc, 0x3c) = zero;
    EU43a(enc, 0x40) = zero;
    Helper43a0048BDA0(rc);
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
#elif VARIANT == 8
// prob store order reversed: *pLong before pLong[-0xf0] (pLong++ separate), pG0 stores 24/12/0/-12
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
                *pLong = 0x400;
                pLong[-0xf0] = 0x400;
                pLong++;
            }
            pG0[24] = 0x400;
            pG0[12] = 0x400;
            pG0[0] = 0x400;
            pG0[-12] = 0x400;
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
// last pd fill block moved before the two C230 len-coder calls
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
    {
        unsigned short *pd =
            (unsigned short *)EP43a(enc, 0x32a4c);
        for (i = 0; i < 16; i++)
            pd[i] = 0x400;
    }
    Helper43a0048C230(EP43a(enc, 0x32a6c));
    Helper43a0048C230(EP43a(enc, 0x372b4));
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
#elif VARIANT == 10
// tail zero stores before mask computes, mask stores 0x54 before 0x58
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
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        unsigned int mask54 = (1 << EU43a(enc, 0x4c)) - 1;
        unsigned int mask58 = (1 << EU43a(enc, 0x50)) - 1;
        EU43a(enc, 0x54) = mask54;
        EU43a(enc, 0x58) = mask58;
    }
}
#elif VARIANT == 11
// spec fill block moved after pw fill blocks (count/spec load stays in place)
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
        unsigned short *pw =
            (unsigned short *)EP43a(enc, 0x32768);
        for (i = 0; i < 0x100; i++)
            pw[i] = 0x400;
        pw = (unsigned short *)EP43a(enc, 0x32968);
        for (i = 0; i < 0x72; i++)
            pw[i] = 0x400;
    }
    {
        for (i = 0; i < count; i++)
            spec[i] = 0x400;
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
