// Variant sweep family B (expression-form/type/cast) for
// 0x0049b8f0 ?Wrap@CUnk0049B8F0@@QAEXPAI0RAI@Z, batch 20
// round 8. Standalone TU; select with -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc, C++03.
// Baseline (orig 119B, obj 119B): nc seated in ecx (orig
// edx), ia zeroed/scanned in edx (orig esi), and o claims
// esi before the pushes (orig: push eax(ic) / mov
// eax,[esp+0x24](out) / push edi / push eax, ecx never
// touched). V0 = current src/smallfuncs13.cpp body
// verbatim (comments stripped); V1..11 permute only
// expression form, local types and casts, targeting the
// nc/ia/o register seating. Helper/scan/trim decls and
// the Wrap signature are exact copies (mangling fixed).
#if !defined(_MSC_VER)
#define __forceinline inline
#define __stdcall
#endif

extern void __stdcall Helper0049B720(unsigned int *a, unsigned int *b,
                                     unsigned int *out, unsigned int ia,
                                     unsigned int na, unsigned int ic,
                                     unsigned int nc);

__forceinline unsigned int Scan0049B8F0(unsigned int *p, unsigned int n)
{
    unsigned int i = 0;
    while (i < n && p[i] == 0)
        i++;
    return i;
}

__forceinline unsigned int Trim0049B8F0(unsigned int *p, unsigned int n)
{
    while (n > 0 && p[n - 1] == 0)
        n--;
    return n;
}

struct CUnk0049B8F0 {
    void Wrap(unsigned int *a, unsigned int *b,
              unsigned int *volatile out);
};

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current body verbatim
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}

#elif VARIANT==1
// V1: nc as signed int, cast back at scan/call
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, (unsigned int)nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, (unsigned int)nc);
}

#elif VARIANT==2
// V2: nc as unsigned long, cast back at scan/call
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned long nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, (unsigned int)nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, (unsigned int)nc);
}

#elif VARIANT==3
// V3: ia/ic as signed int, cast at call
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    int ia;
    unsigned int nc;
    register int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = (int)Scan0049B8F0(aa, na);
    ic = (int)Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, (unsigned int)ia, na, (unsigned int)ic, nc);
}

#elif VARIANT==4
// V4: o as volatile pointer local (unsigned int *volatile)
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *volatile o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}

#elif VARIANT==5
// V5: o born as &out[0] in the argument list
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = &out[0], ia, na, ic, nc);
}

#elif VARIANT==6
// V6: nc trim via *(bb + nc - 1), 0 < nc, nc -= 1
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (0 < nc && *(bb + nc - 1) == 0)
        nc -= 1;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}

#elif VARIANT==7
// V7: nc trim as for loop with prefix decrement
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    for (nc = 4; nc > 0 && bb[nc - 1] == 0; --nc)
        ;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}

#elif VARIANT==8
// V8: comma-sequenced bb/nc init and ia/ic scans
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    (bb = b, nc = 4);
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    (ia = Scan0049B8F0(aa, na), ic = Scan0049B8F0(bb, nc));
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}

#elif VARIANT==9
// V9: trim condition as !(nc == 0) && !bb[nc - 1], --nc body
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    nc = 4;
    while (!(nc == 0) && !bb[nc - 1])
        --nc;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}

#elif VARIANT==10
// V10: explicit pointer/integer casts on every use
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0((unsigned int *)aa, (unsigned int)4);
    bb = (unsigned int *)b;
    nc = (unsigned int)4;
    while ((int)nc > 0 && bb[(int)nc - 1] == 0)
        nc = nc - 1;
    ia = Scan0049B8F0((unsigned int *)aa, (unsigned int)na);
    ic = Scan0049B8F0((unsigned int *)bb, (unsigned int)nc);
    Helper0049B720((unsigned int *)aa, (unsigned int *)bb,
                   o = (unsigned int *)out, (unsigned int)ia,
                   (unsigned int)na, (unsigned int)ic,
                   (unsigned int)nc);
}

#elif VARIANT==11
// V11: unsigned int& reference alias drives the nc trim
void CUnk0049B8F0::Wrap(unsigned int *a, unsigned int *b,
                        unsigned int *volatile out)
{
    register unsigned int *aa;
    aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int ia;
    unsigned int nc;
    register unsigned int ic;
    unsigned int *o;
    na = Trim0049B8F0(aa, 4);
    bb = b;
    unsigned int &ncr = nc;
    ncr = 4;
    while (ncr > 0 && bb[ncr - 1] == 0)
        ncr--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, ncr);
    Helper0049B720(aa, bb, o = out, ia, na, ic, ncr);
}

#endif
