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

// Declaration-only static callees need bodies for modern MSVC
// (C2129); noinline dummy bodies are not units and never inlined
// into callers. Body verbatim from 9570277 (early returns).
static __declspec(noinline) int Helper0040E4C0(void *p, int flags)
{
    char *c = (char *)p;
    if (flags & 1) {
        if (*(void **)(c + 8) || *(void **)(c + 0xc) ||
            *(void **)(c + 0x14) || *(void **)(c + 0x10))
            return 0x1018;
        return 0x2008;
    }
    if (flags & 2)
        return 0x40;
    return 0x30;
}
