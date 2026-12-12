// TU-split recovery (batch 17 round 1) for the regression
// formerly in src/smallfuncs20.cpp:
//   0x0040e500 (obj 49 vs orig 46: extra mov eax,ecx / mov ecx,edx
//   at the Helper0040E4C0 call site, eax/ecx swapped versus orig
//   push esi / mov eax,edx / call).
// At the matched commit 9570277 the apparatus was exactly:
// Helper0040E4C0 declared static at the TU head, called from
// Func0040E500 ONLY (no anchor ever called it -- Anchor20F4 does
// not reference it), and its noinline dummy body at the end of
// the TU used early constant returns. Batch 16 added a
// three-call generic anchor20_40e4c0 and rewrote the dummy to
// the nSize-assignment form; both poison the static convention
// (arg1=eax=p, arg2=ecx=flags flipped to flags-first). This file
// restores the exact 9570277 fragment: nested-if body form,
// early-return dummy, no anchor.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x0040e500,?Func0040E500@@YIHHPAUCUnk0040E500@@@Z,src/regr20.cpp,
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// ---- callees (9570277 smallfuncs20.cpp shared decls) ----
static int Helper0040E4C0(void *p, int flags); // eax=p, ecx=flags
extern int __fastcall Helper00408380(void *p);
extern void Helper004080D0(void *p);
static void Helper00415610(short dummy, short dummy2, void *p);

// Round 3: R2 second caller + reshaped dummy made it WORSE
// (49 -> 51). Restore the exact 9570277 dummy bodies (incl. the
// flags&2 -> 0x40 branch and Helper0040E2B0() memset dummy),
// drop the second caller, keep R2 dummy neighbors -- a
// combination not yet tried.
// 0x00419e40 (free the m_4 chain, then Helper00415610)
struct CUnk00419E40 {
    char _pad[4];
    void *m_4;
};

int Func00419E40_R20(CUnk00419E40 *p)
{
    CUnk00419E40 *pp = p;
    void *n = pp->m_4;
    if (n) {
        do {
            void *cur = n;
            n = *(void **)n;
            Helper004080D0(cur);
        } while (n);
    }
    short dummy, dummy2;
    Helper00415610(dummy, dummy2, pp);
    return 0;
}

// 0x0040e500 (ecx flags, edx object)
struct CUnk0040E500 {
    char _pad[3];
    unsigned char m_3;
    void *m_4;
};

int __fastcall Func0040E500(int flags, CUnk0040E500 *p)
{
    int n = Helper0040E4C0(p, flags) & 0xfff;
    if (!(p->m_3 & 4)) {
        if (p->m_4)
            n += Helper00408380(p->m_4) + 1;
    }
    return (n + 7) & ~7;
}

// 0x0040a110 (edx object zeroed 0x30 bytes, fields from stack)
struct CUnk0040A110 {
    char _pad[0x10];
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
};

static void Func0040A110_R20(short dummy, short dummy2, CUnk0040A110 *p,
                          int a, int b, int c, int d, int e)
{
    memset(p, 0, 0x30);
    p->m_14 = a;
    p->m_18 = b;
    p->m_1c = c;
    p->m_20 = d;
    p->m_24 = e;
    p->m_10 = 100;
}

// Declaration-only static callees need bodies for modern MSVC
// (C2129); noinline dummy bodies are not units and never inlined
// into callers. Round 3: exact 9570277 dummy bodies verbatim.
extern int Helper0040E2B0(void);
// Round 4: dummy body reshaped p-first (R1/R3 exact 9570277
// flags-first dummy and R2 negated-flags dummy + second caller
// all left the convention swapped: obj flags->eax, p->ecx vs
// orig p->eax, flags->ecx untouched from the fastcall caller).
// The dummy now dereferences p before any flags test, so the
// static convention tailoring should seat p in EAX (first
// dereferenced parameter) and leave flags in ECX; sole caller
// and body of Func0040E500 unchanged.
static __declspec(noinline) int Helper0040E4C0(void *p, int flags)
{
    char *c = (char *)p;
    if (*(void **)(c + 8) || *(void **)(c + 0xc) ||
        *(void **)(c + 0x14) || *(void **)(c + 0x10)) {
        if (flags & 1)
            return 0x1018;
    } else if (flags & 1) {
        return 0x2008;
    }
    if (flags & 2)
        return 0x40;
    return 0x30;
}

static __declspec(noinline) void Helper00415610(short dummy, short dummy2,
                                                void *p)
{
    int n = Helper0040E2B0();
    memset(p, 0, n);
    *(int *)p = 0x4b3098;
}
