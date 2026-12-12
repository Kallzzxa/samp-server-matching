// TU-split experiment (batch 16 round 5) for the regression
// formerly in src/smallfuncs20.cpp:
//   0x0040e500 (obj 49 vs orig 46: extra mov eax,ecx / mov ecx,edx
//   at the Helper0040E4C0 call site, eax/ecx swapped versus orig
//   push esi / mov eax,edx / call).
// The function, its struct, the anchor20_40e4c0 multi-caller anchor
// and the shaped Helper0040E4C0 dummy body are moved verbatim, in
// their original relative order (dummy last, as in smallfuncs20);
// the only change is the TU boundary, so no other static call in
// that TU can poison the convention choice.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x0040e500,?Func0040E500@@YIHHPAUCUnk0040E500@@@Z,src/regr20.cpp,

// ---- callees (moved from smallfuncs20.cpp shared decls) ----
static int Helper0040E4C0(void *p, int flags); // eax=p, ecx=flags
extern int __fastcall Helper00408380(void *p);

// 0x0040e500 (ecx flags, edx object)
struct CUnk0040E500 {
    char _pad[3];
    unsigned char m_3;
    void *m_4;
};

__declspec(noinline) int __fastcall Func0040E500(int flags,
                                                  CUnk0040E500 *p)
{
    int n = Helper0040E4C0(p, flags) & 0xfff;
    if ((p->m_3 & 4) == 0 && p->m_4)
        n += Helper00408380(p->m_4) + 1;
    return (n + 7) & ~7;
}

// Per-callee anchor split: Helper0040E4C0 has several callers in the
// original TU (0x0040e500, 0x004200f0, ...), so it uses the plain
// static convention arg1=eax (p), arg2=ecx (flags). With only the
// 0x0040e500 caller in this TU the compiler tailors the convention
// to the dummy body's first use (flags) and swaps eax/ecx, costing
// 2 bytes at the call site. Extra generic callers here, kept apart
// from Anchor20F4 so no matched static is disturbed, should force
// the multi-caller convention back.
extern "C" int anchor20_40e4c0(void *p, int i)
{
    return Helper0040E4C0(p, i) +
           Helper0040E4C0((char *)p + i, i + 1) +
           Helper0040E4C0((char *)p - i, i ^ 3);
}

// Real 0x0040e4c0 (dupedExprStructSize): eax=p, ecx=flags, tests
// flags&1 first, then p fields 8/c/14/10 in that order.
static __declspec(noinline) int Helper0040E4C0(void *p, int flags)
{
    // Mirror the real exprStructSize shape: nSize assigned in every
    // branch and returned at the end, p fields dereferenced through
    // the Expr layout, instead of early constant returns (which let
    // the compiler treat flags as the primary argument).
    char *c = (char *)p;
    int nSize;
    if (flags & 1) {
        if (*(void **)(c + 8) || *(void **)(c + 0xc) ||
            *(void **)(c + 0x14) || *(void **)(c + 0x10))
            nSize = 0x1018;
        else
            nSize = 0x2008;
    } else if (flags & 2) {
        nSize = 0x40;
    } else {
        nSize = 0x30;
    }
    return nSize;
}
