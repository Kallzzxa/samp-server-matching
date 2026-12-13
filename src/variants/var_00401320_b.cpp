// Variant sweep B (expression forms) for 0x00401320
// ?Func00401320@@YAHPAUCAmx29@@PAD@Z, orig 222B = obj 222B,
// regalloc-only: sole diff at +0x89, sentinel store SIB
// orig c7 44 30 fc mov [eax+esi-4],0 (eax=hdr->stp base,
// esi=hdr index) vs obj c7 44 06 fc mov [esi+eax-4],0.
// Prior inert doses (smallfuncs29.cpp B19R11-B20R6): struct
// member on hdr, named char* temp, int-add order stp+hdr-4,
// reference sentinel, pointer-typed stp member, subscript
// stp_ptr[hdr-4], named temp + subscript, volatile store,
// dest temp dest[-1] (current). These permute the sentinel
// (and, V7/V8, neighbouring) expression form only; skeleton
// and homes otherwise verbatim. VC7.1 C++03,
// /O2 /Ob2 /GF /Gy /MT /EHsc.
//
// Standalone TU notes: Func00401240 is the shaped static
// dummy copied verbatim from src/smallfuncs29.cpp (its
// register-arg call setup in this function depends on the
// dummy body; an extern decl would seat args on the stack),
// plus a minimal anchor replicating the second call site
// (anchor29: Func00401240(p2, r2, r3) with distinct args)
// so the static register convention matches the home TU.
// Func004010D0 is extern (cdecl stack arg, as in orig).
#ifndef _MSC_VER
#define __declspec(x)
#endif

struct CAmx29 { char _pad[0x2c]; };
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

extern int Helper0049FA47(void *f);                 // fgetc-ish
extern int Func004010D0(CAmx29 *amx);

// Shaped dummy verbatim from src/smallfuncs29.cpp.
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

extern "C" int anchor_var_00401320(void *p)
{
    int r = 0;
    int r2 = r + 1, r3 = r + 2;
    char *p2 = (char *)p + 1;
    Func00401240(p2, r2, r3);
    return r2 + r3;
}

#if VARIANT == 0
// V0: current body verbatim: dest temp, dest[-1] store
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
// V1: deref of pointer-minus, no temp: *(((int*)((char*)stp+hdr))-1)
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
    *(((int *)((char *)hdr->stp + (int)hdr)) - 1) = 0;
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
// V2: reversed subscript, hdr base: *(int*)&((char*)hdr-4)[hdr->stp]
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
    *(int *)&((char *)hdr - 4)[hdr->stp] = 0;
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
// V3: reversed subscript, stp base: *(int*)&((char*)hdr->stp-4)[(int)hdr]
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
    *(int *)&((char *)hdr->stp - 4)[(int)hdr] = 0;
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
// V4: pointer-walk from hdr: p=(char*)hdr; p+=stp; ((int*)p)[-1]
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
        ((int *)p)[-1] = 0;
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
// V5: pointer-walk from stp: p=(char*)stp; p+=(int)hdr; *(int*)(p-4)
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
#elif VARIANT == 6
// V6: unsigned temp + unsigned casts: off=(unsigned)stp; ((int*)(off+(unsigned)hdr))[-1]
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
        unsigned int off = (unsigned int)hdr->stp;
        ((int *)(off + (unsigned int)hdr))[-1] = 0;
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
#elif VARIANT == 7
// V7: comma-sequenced base store + sentinel subscript store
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
    (a->base = hdr,
     ((int *)((char *)hdr->stp + (int)hdr))[-1] = 0);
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
#elif VARIANT == 8
// V8: sentinel verbatim, callback via ternary instead of if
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
    a->callback = a->callback ? a->callback : 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
}
#elif VARIANT == 9
// V9: member access via pointer temp h for sentinel + hlw/stp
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
        CHdr00401320 *h = hdr;
        int *dest = (int *)((char *)h->stp + (int)h);
        dest[-1] = 0;
        a->hlw = h->hea - h->dat;
        a->stp = h->stp - h->dat - 4;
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
#elif VARIANT == 10
// V10: pre-decrement walk: dest=(int*)((char*)stp+hdr); *--dest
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
        *--dest = 0;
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
#elif VARIANT == 11
// V11: struct-member on stp base: *(int*)&((CArr*)(char*)stp)->c[(int)hdr-4]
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
        struct CArr00401320 { char c[1]; };
        *(int *)&((CArr00401320 *)(char *)hdr->stp)->c[(int)hdr - 4] = 0;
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
#endif
