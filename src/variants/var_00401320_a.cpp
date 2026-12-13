// Variant sweep family A (statement-order / temp-placement) for
// 0x00401320 ?Func00401320@@YAHPAUCAmx29@@PAD@Z, batch 20 round 7.
// Baseline (VARIANT 0) is the current src/smallfuncs29.cpp body:
// orig 222B = obj 222B, single diff SIB byte at +0x87
// (orig mov [eax+esi-4],0 vs obj mov [esi+eax-4],0).
// NOTE: Func00401240 below is the shaped static dummy copied
// verbatim from smallfuncs29.cpp -- the orig call seats code=EDI,
// codesize=EAX, memsize pushed, which only the static register-arg
// convention reproduces; an extern cdecl decl would change every
// variant's size and invalidate the sweep. Func004010D0 is extern
// (orig: push EBX / call / add esp,4).

extern int Helper0049FA47(void *f);                 // fgetc-ish

struct CAmx29 {
    void *m_0; int m_4; int m_8; int m_c; int m_10; int m_14;
    int m_18; int m_1c; int m_20; int m_24; int m_28;
    char _pad[0x38];
    int m_64;
};

__declspec(noinline) static void Func00401240(char *code,
                                               int codesize, ...)
{
    register char *keep = code + codesize;
    register char *buf = code;
    if (codesize > 0 && buf[codesize - 1] < 0)
        buf[1] = (char)Helper0049FA47(keep);
    if (keep[1])
        buf[2] = keep[1];
}

extern int Func004010D0(CAmx29 *amx);

struct CHdr00401320 {
    int size; unsigned short magic; char file_version;
    char amx_version; unsigned short flags; unsigned short defsize;
    int cod; int dat; int hea; int stp; int cip; int publics;
    int natives; int libraries; int pubvars; int tags; int nametable;
};
struct CAmx00401320 {
    void *base; int cip; int callback; int m_c; int m_10; int m_14;
    int hea; int hlw; int stk; int stp; int flags;
};

#if VARIANT == 0
// VARIANT 0: verbatim current body (dest-temp sentinel)
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    a->base = hdr;
    {
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        dest[-1] = 0;
    }
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 1
// VARIANT 1: stp cached in int local before base store; dest from local
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    {
        int stp = hdr->stp;
        a->base = hdr;
        int *dest = (int *)((char *)stp + (int)hdr);
        dest[-1] = 0;
    }
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 2
// VARIANT 2: dest computed before base store, deref after it
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    {
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        a->base = hdr;
        dest[-1] = 0;
    }
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 3
// VARIANT 3: incremental temp: p = stp; p += hdr; *(int *)(p - 4) = 0
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    a->base = hdr;
    {
        char *p = (char *)hdr->stp;
        p += (int)hdr;
        *(int *)(p - 4) = 0;
    }
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 4
// VARIANT 4: incremental temp hdr-first: p = hdr; p += stp; *(int *)(p - 4) = 0
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    a->base = hdr;
    {
        char *p = (char *)hdr;
        p += hdr->stp;
        *(int *)(p - 4) = 0;
    }
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 5
// VARIANT 5: sentinel store sunk below hlw store (dest computed first)
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    a->base = hdr;
    {
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        a->hlw = hdr->hea - hdr->dat;
        dest[-1] = 0;
    }
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 6
// VARIANT 6: hlw+stp stores before sentinel; dest computed after them
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    a->base = hdr;
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    {
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        dest[-1] = 0;
    }
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 7
// VARIANT 7: hea/dat cached in locals before sentinel; tail from locals
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    {
        int hea = hdr->hea;
        int dat = hdr->dat;
        a->base = hdr;
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        dest[-1] = 0;
        a->hlw = hea - dat;
        a->stp = hdr->stp - dat - 4;
    }
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 8
// VARIANT 8: stp/dat/hea all cached before sentinel; dest+tail from locals
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    {
        int stp = hdr->stp;
        int dat = hdr->dat;
        int hea = hdr->hea;
        a->base = hdr;
        int *dest = (int *)((char *)stp + (int)hdr);
        dest[-1] = 0;
        a->hlw = hea - dat;
        a->stp = stp - dat - 4;
    }
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 9
// VARIANT 9: base store moved after sentinel store
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    {
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        dest[-1] = 0;
    }
    a->base = hdr;
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 10
// VARIANT 10: hlw local computed before sentinel, stored after; hea from local
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    {
        int hlw = hdr->hea - hdr->dat;
        a->base = hdr;
        int *dest = (int *)((char *)hdr->stp + (int)hdr);
        dest[-1] = 0;
        a->hlw = hlw;
        a->stp = hdr->stp - hdr->dat - 4;
        a->hea = hlw;
    }
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 11
// VARIANT 11: stp cached before expand call (live across it); dest+stp field from local
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    {
        int stp = hdr->stp;
        if ((hdr->flags & 4) != 0)
            Func00401240(hdr->cod + (char *)hdr,
                         hdr->size - hdr->cod,
                         hdr->hea - hdr->cod);
        a->base = hdr;
        int *dest = (int *)((char *)stp + (int)hdr);
        dest[-1] = 0;
        a->hlw = hdr->hea - hdr->dat;
        a->stp = stp - hdr->dat - 4;
    }
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#endif
