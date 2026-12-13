// Variant sweep family A (statement order / temp placement)
// for 0x0049b970 ?Wrap@CUnk0049B970@@QAEHPAI0RAI@Z.
// Orig 119B obj 119B: orig nc=EDX, ia=ESI, ic=EAX, ECX
// untouched; obj nc=ECX, ia=EDX (o claims ESI), call-push
// order differs. VARIANT=0 is current src/smallfuncs13.cpp
// Wrap body verbatim (comments stripped).

#ifndef _MSC_VER
#define __stdcall
#define __forceinline inline
#endif

extern int __stdcall Helper0049B7C0(unsigned int *a, unsigned int *b,
                                    unsigned int *out, unsigned int ia,
                                    unsigned int na, unsigned int ic,
                                    unsigned int nc);

struct CUnk0049B970 {
    int Wrap(unsigned int *a, unsigned int *b,
             unsigned int *volatile out);
    __forceinline unsigned int Scan(unsigned int *p,
                                    unsigned int n)
    {
        unsigned int i = 0;
        while (i < n && p[i] == 0)
            i++;
        return i;
    }
    __forceinline unsigned int Trim(unsigned int *p,
                                    unsigned int n)
    {
        while (n > 0 && p[n - 1] == 0)
            n--;
        return n;
    }
};

#if VARIANT == 0
// Current source verbatim.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    {
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
    }
}
#elif VARIANT == 1
// o = out as its own statement before the call
// (not an argument expression); plain o pushed.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    o = out;
    return Helper0049B7C0(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 2
// Volatile out read early (o born before both
// trims/scans, long live range).
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    o = out;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 3
// o = out between the ia and ic scans.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    o = out;
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 4
// ic scan before ia scan (independent scans
// swapped; ic born first, ia second).
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    ic = Scan(bb, nc);
    ia = Scan(aa, na);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
}
#elif VARIANT == 5
// bb = b sunk after the a-trim; na = 3 at its
// declaration instead of a separate statement.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na = 3;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    bb = b;
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
}
#elif VARIANT == 6
// Assignment order swapped: bb = b before
// na = 3 (bb live range starts first).
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    bb = b;
    na = 3;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
}
#elif VARIANT == 7
// nc trim inlined as a for-loop statement
// (nc = 3 born before its loop, no helper).
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    for (nc = 3; nc > 0 && bb[nc - 1] == 0; nc--)
        ;
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
}
#elif VARIANT == 8
// ia/ic scans inlined as for-loops with the
// zeroing in the loop header; Trim kept.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    for (ia = 0; ia < na && aa[ia] == 0; ia++)
        ;
    for (ic = 0; ic < nc && bb[ic] == 0; ic++)
        ;
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
}
#elif VARIANT == 9
// All trims/scans inline for-loops, o = out
// separate statement before the call.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    for (nc = 3; nc > 0 && bb[nc - 1] == 0; nc--)
        ;
    for (ia = 0; ia < na && aa[ia] == 0; ia++)
        ;
    for (ic = 0; ic < nc && bb[ic] == 0; ic++)
        ;
    o = out;
    return Helper0049B7C0(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 10
// Declaration order permuted: ia, o, ic
// declared before nc (nc last claimant).
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    register unsigned int ia;
    unsigned int *o;
    unsigned int ic;
    unsigned int nc;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
}
#elif VARIANT == 11
// ia/ic born as call-argument expressions
// (right-to-left: ic scan, then ia scan);
// no named scan statements.
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    nc = Trim(bb, 3);
    return Helper0049B7C0(aa, bb, o = out,
                          ia = Scan(aa, na), na,
                          ic = Scan(bb, nc), nc);
}
#endif
