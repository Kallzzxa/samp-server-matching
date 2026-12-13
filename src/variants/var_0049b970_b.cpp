// Variant sweep family B (expression/type/cast permutations)
// for 0x0049b970 ?Wrap@CUnk0049B970@@QAEHPAI0RAI@Z,
// batch 20 round 8. Standalone TU; select -DVARIANT=0..11.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc, C++03.
// Baseline (orig 119B, obj 119B): nc materialises in ecx
// (orig edx), ia zeroed/scanned in edx (orig esi), and o
// loads into esi ahead of the pushes (orig mov eax,
// [esp+0x1c] interleaved between the ic and na pushes);
// ecx is untouched in orig. V0 = current
// src/smallfuncs13.cpp body verbatim (comments stripped);
// V1..V11 are semantically identical expression/type/cast
// permutations aimed at that register seating. Member
// Scan/Trim helpers and the __stdcall core decl are copied
// exactly from smallfuncs13.cpp.

#if !defined(_MSC_VER)
#define __forceinline inline
#define __stdcall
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

#ifndef VARIANT
#define VARIANT 0
#endif

#if VARIANT==0
// V0: current smallfuncs13.cpp form verbatim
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

#elif VARIANT==1
// V1: int (signed) counters na/nc/ia/ic
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register int na;
    int nc;
    register int ia;
    int ic;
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

#elif VARIANT==2
// V2: unsigned long counters na/nc/ia/ic
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = a;
    register unsigned int *bb;
    register unsigned long na;
    unsigned long nc;
    register unsigned long ia;
    unsigned long ic;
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

#elif VARIANT==3
// V3: explicit (unsigned int) casts on literals/call args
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
    na = (unsigned int)3;
    bb = b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    {
    nc = Trim(bb, (unsigned int)3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, (unsigned int)ia,
                          (unsigned int)na, (unsigned int)ic,
                          (unsigned int)nc);
    }
}

#elif VARIANT==4
// V4: (int) casts on counter call args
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
    return Helper0049B7C0(aa, bb, o = out, (int)ia, (int)na,
                          (int)ic, (int)nc);
    }
}

#elif VARIANT==5
// V5: (unsigned int *) casts on aa/bb/o assignments
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = (unsigned int *)a;
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = (unsigned int *)b;
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    {
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = (unsigned int *)out, ia, na,
                          ic, nc);
    }
}

#elif VARIANT==6
// V6: &a[0] / &b[0] / &out[0] address forms
int CUnk0049B970::Wrap(unsigned int *a, unsigned int *b,
                       unsigned int *volatile out)
{
    register unsigned int *aa = &a[0];
    register unsigned int *bb;
    register unsigned int na;
    unsigned int nc;
    register unsigned int ia;
    unsigned int ic;
    unsigned int *o;
    na = 3;
    bb = &b[0];
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    {
    nc = Trim(bb, 3);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = &out[0], ia, na,
                          ic, nc);
    }
}

#elif VARIANT==7
// V7: comma-operator sequenced assignments/scans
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
    (na = 3, bb = b);
    for (; na > 0 && aa[na - 1] == 0; na--)
        ;
    {
    (nc = Trim(bb, 3), ia = Scan(aa, na), ic = Scan(bb, nc));
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
    }
}

#elif VARIANT==8
// V8: ic assigned inside call argument list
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
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic = Scan(bb, nc), nc);
    }
}

#elif VARIANT==9
// V9: ia and ic both assigned in call arguments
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
    return Helper0049B7C0(aa, bb, o = out, ia = Scan(aa, na), na,
                          ic = Scan(bb, nc), nc);
    }
}

#elif VARIANT==10
// V10: na!=0 / !aa[na-1] / --na / 3u literals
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
    na = 3u;
    bb = b;
    for (; na != 0 && !aa[na - 1]; --na)
        ;
    {
    nc = Trim(bb, 3u);
    ia = Scan(aa, na);
    ic = Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
    }
}

#elif VARIANT==11
// V11: this->/(*this). helper calls, *(aa+(na-1)) trim test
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
    for (; na > 0 && *(aa + (na - 1)) == 0; na--)
        ;
    {
    nc = this->Trim(bb, 3);
    ia = this->Scan(aa, na);
    ic = (*this).Scan(bb, nc);
    return Helper0049B7C0(aa, bb, o = out, ia, na,
                          ic, nc);
    }
}

#endif
