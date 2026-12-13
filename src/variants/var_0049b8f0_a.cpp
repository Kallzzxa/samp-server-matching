// Variant sweep family A (statement order / temp placement)
// for 0x0049b8f0 ?Wrap@CUnk0049B8F0@@QAEXPAI0RAI@Z.
// Orig 119B, obj 119B same-size structural: orig seats
// nc=edx, ia=esi, ic=eax and loads out into eax mid-push
// (push eax(ic) / mov eax,[esp+0x24] / push edi / push eax);
// obj seats nc=ecx, ia=edx (xor edx), and loads o into esi
// before the pushes (push ecx / push eax / push edi).
// ecx (this) is untouched in orig. All variants keep the
// exact decl shapes of src/smallfuncs13.cpp (free __stdcall
// core, __forceinline Scan/Trim helpers, volatile out param,
// register hints aa/bb/na/ic) and only move statements /
// temp births around. VARIANT=0 is current source verbatim
// (body only, comments trimmed).

#ifndef _MSC_VER
#define __stdcall
#define __forceinline inline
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

#if VARIANT == 0
// Current source verbatim: na Trim-helper, inline nc trim,
// ia/ic Scan-helpers, o assigned inside the argument list.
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
#elif VARIANT == 1
// o = out as its own statement after the ic scan, plain o
// argument (temp born just before the call, not in arg list).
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
    o = out;
    Helper0049B720(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 2
// o = out moved before the ic scan (after ia scan): o's
// live range crosses the ic scan instead of being born at call.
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
    o = out;
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 3
// o = out right after the nc trim, before both scans:
// earliest temp birth, crosses ia and ic scans.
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
    o = out;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o, ia, na, ic, nc);
}
#elif VARIANT == 4
// ic assigned inside the argument list (ic = Scan(...) as
// arg expression), o = out kept as arg expression too.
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
    Helper0049B720(aa, bb, o = out, ia, na,
                   ic = Scan0049B8F0(bb, nc), nc);
}
#elif VARIANT == 5
// ic as arg-expression assignment but o pre-assigned in a
// statement before the call (split temp births).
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
    o = out;
    Helper0049B720(aa, bb, o, ia, na,
                   ic = Scan0049B8F0(bb, nc), nc);
}
#elif VARIANT == 6
// nc born as Trim-helper return like na (both trims helper-
// born, no inline counter loop left in the body).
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
    nc = Trim0049B8F0(bb, 4);
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}
#elif VARIANT == 7
// Trim shapes swapped: na inline while-trim, nc Trim-helper
// return (which counter is helper-born flips).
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
    na = 4;
    while (na > 0 && aa[na - 1] == 0)
        na--;
    bb = b;
    nc = Trim0049B8F0(bb, 4);
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}
#elif VARIANT == 8
// ia inline scan loop instead of Scan-helper return
// (ia zeroed in body; ic stays helper-born in eax).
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
    ia = 0;
    while (ia < na && aa[ia] == 0)
        ia++;
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}
#elif VARIANT == 9
// ic inline scan loop instead of Scan-helper return
// (ia stays helper-born; ic zeroed in body after ia).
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
    ic = 0;
    while (ic < nc && bb[ic] == 0)
        ic++;
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}
#elif VARIANT == 10
// bb = b moved before the na trim (both aliases born at
// entry; b load no longer sinks past the a-trim).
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
    bb = b;
    na = Trim0049B8F0(aa, 4);
    nc = 4;
    while (nc > 0 && bb[nc - 1] == 0)
        nc--;
    ia = Scan0049B8F0(aa, na);
    ic = Scan0049B8F0(bb, nc);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}
#elif VARIANT == 11
// Scan order swapped: ic scan before ia scan (ic born
// first and crosses ia scan; ia born last before call).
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
    ic = Scan0049B8F0(bb, nc);
    ia = Scan0049B8F0(aa, na);
    Helper0049B720(aa, bb, o = out, ia, na, ic, nc);
}
#endif
