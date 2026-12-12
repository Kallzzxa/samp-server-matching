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
// samp-server,0x0040e500,?Func0040E500@@YIHHAAUCUnk0040E500@@@Z,src/regr20.cpp,
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(memcmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ---- callees (9570277 smallfuncs20.cpp shared decls) ----
static int Helper0040E4C0(void *p); // eax=p; ecx=flags implicit (R8)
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

// Round 8: R7 definition-before-caller inert (obj 51 vs orig
// 46: push esi, push ecx, mov eax,edx, call, mov al,[edx+3],
// add esp,4). Every two-parameter dummy shape leaves flags
// stack-seated; orig leaves ECX untouched (callee 0x40e4c0
// reads flags from ECX, p from EAX). Drop the flags parameter
// from the dummy declaration entirely: the sole declared
// argument p tailors to EAX (mov eax,edx), ECX=flags is never
// touched or pushed, and the dummy body reads flags from a
// global so its test-flags-first shape is preserved. The
// early mov al,[edx+3] filled the add-esp scheduling slot;
// with no stack cleanup it should revert to orig
// and esi,0xfff / test byte [edx+3],4.
// Round 7: R6 born-in-register second caller changed nothing
// (obj 51 vs orig 46, flags still pushed on the stack). Every
// round so far defined the Helper0040E4C0 dummy AFTER its
// caller(s), so the static convention was tailored from the
// call sites. Real 0x0040e4c0 (sqlite3.c amalgamation, /Ob1)
// is defined BEFORE its callers and its own body fixes the
// convention: test ecx,1 (flags) then mov ecx,[eax+8] (p).
// Move the faithful dummy definition (unchanged body) ahead
// of Func0040E500 so definition-side allocation seats
// eax=p / ecx=flags first and the caller adapts (orig push
// esi / mov eax,edx / call, ecx untouched). Second caller
// and both bodies otherwise unchanged.
struct CToken0040E4C0 {
    char _pad[8];
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
};

extern int g_flags0040E4C0_R20;

static __declspec(noinline) int Helper0040E4C0(void *p)
{
    int flags = g_flags0040E4C0_R20;
    CToken0040E4C0 *t = (CToken0040E4C0 *)p;
    if (!(flags & 1))
        return 0x30;
    if (t->m_8 || t->m_c || t->m_14 || t->m_10)
        return 0x1018;
    return 0x2008;
}

// Round 9: R8 one-parameter dummy nearly closed it (obj 47
// vs orig 46; eax=p / ecx=flags now exact). Sole remaining
// diff is scheduling: obj hoists the m_3 byte load ahead of
// the mask (mov al,[edx+3] / and esi,0xfff / test al,4),
// orig keeps the memory test after the mask (and esi,0xfff
// / test byte ptr [edx+3],4) -- net +1 byte. This is SQLite
// amalgamation code (callee 0x40e4c0), and SQLite units
// compile /Ob1 per-unit in this project while this TU is
// still /Ob2. Hypothesis is the coordinator flag row:
// src/regr20.cpp unit 0x0040e500 gets /Ob1 (mangling
// unchanged); source body deliberately unchanged so the
// flag is the only variable. /Ob1's weaker scheduling
// should leave the byte test as a memory operand.
// 0x0040e500 (ecx flags, edx object)
struct CUnk0040E500 {
    char _pad[3];
    // Batch 18 R3: R2 bitfield still 47/46 (extraction
    // loads the byte). Revert to the plain byte (the
    // test-byte-ptr idiom form) and restructure the
    // branch as goto-done below so scheduling cannot
    // hoist mov al,[edx+3] ahead of and esi,0xfff.
    // Batch 18 R4: goto form also 47/46 (load still
    // hoisted). m_3 as a volatile member: the volatile
    // byte read cannot be hoisted ahead of the mask or
    // split into mov al/test al, so it should emit
    // orig test byte ptr [edx+3],4 after and esi,0xfff
    // (-1). Member volatile does not change mangling;
    // /Ob1 row unchanged.
    // Batch 18 R9: volatile member restored ON TOP of
    // the R8 reference parameter (R8 reference + plain
    // member: obj 47 vs orig 46, mov al,[edx+3] still
    // hoisted ahead of and esi,0xfff; volatile member
    // was only tried with a pointer parameter, R4-R7).
    // The volatile byte read through the reference
    // should stay a memory test after the mask: orig
    // and esi,0xfff / test byte ptr [edx+3],4 (-1).
    // Mangling and /Ob1 row unchanged.
    volatile unsigned char m_3;
    void *m_4;
};

int __fastcall Func0040E500(int flags, CUnk0040E500 &p)
{
    // B18R6: two separate nested ifs instead of one
    // && condition (B18R5 && form + volatile m_3: obj
    // 47 vs orig 46, mov al,[edx+3] still hoisted ahead
    // of and esi,0xfff). The combined condition lets
    // the scheduler fill the mask slot with the byte
    // load; a standalone outer if on the volatile byte
    // keeps orig test byte ptr [edx+3],4 after the
    // mask, with the m_4 test as the inner branch.
    // Mangling and /Ob1 row unchanged.
    // B18R7: mask as a separate statement (B18R6 nested
    // ifs inert: obj 47 vs orig 46, mov al,[edx+3] still
    // hoisted ahead of and esi,0xfff). The fused
    // call-and-mask expression lets the scheduler fill
    // the mask slot with the volatile byte load; a
    // standalone &= keeps orig mov esi,eax / and
    // esi,0xfff / test byte ptr [edx+3],4 sequence.
    // Mangling and /Ob1 row unchanged.
    // B18R8: p as a reference parameter, volatile
    // member dropped (B18R7 volatile m_3 + separate
    // mask: obj 47 vs orig 46, mov al,[edx+3] still
    // hoisted ahead of and esi,0xfff). The reference
    // is exactly the edx object address; member reads
    // through it should keep orig and esi,0xfff /
    // test byte ptr [edx+3],4 / mov ecx,[edx+4] as
    // memory operands in order, with no byte load to
    // hoist. Mangling: ?Func0040E500@@YIHHPAUCUnk0040E500@@@Z
    // -> ?Func0040E500@@YIHHAAUCUnk0040E500@@@Z; /Ob1
    // row unchanged.
    // B18R10: positive-test goto form (B18R9 volatile
    // member + reference: obj 47 vs orig 46, mov
    // al,[edx+3] still hoisted ahead of and esi,0xfff).
    // Orig is and esi,0xfff / test byte ptr [edx+3],4
    // / jnz done / mov ecx,[edx+4] / test ecx,ecx / jz
    // done -- both branches jump forward to the common
    // tail. The nested negative ifs let the scheduler
    // fill the mask slot with the byte load; explicit
    // forward gotos in orig polarity should keep the
    // volatile byte as a memory test after the mask.
    // Mangling and /Ob1 row unchanged.
    int n = Helper0040E4C0(&p); // ecx=flags left for callee
    n &= 0xfff;
    // B18R11: compiler barrier between the mask and the
    // m_3 test (B18R10 goto form inert: obj 47 vs orig
    // 46, mov al,[edx+3] still hoisted ahead of and
    // esi,0xfff; volatile member/reference/nested-if
    // forms all hoisted the same way). The barrier
    // forbids scheduling the byte load above the mask,
    // so orig and esi,0xfff / test byte ptr [edx+3],4
    // should emit (-1). No code emitted; mangling and
    // /Ob1 row unchanged.
    _ReadWriteBarrier();
    if (p.m_3 & 4)
        goto done;
    if (!p.m_4)
        goto done;
    n += Helper00408380(p.m_4) + 1;
done:
    return (n + 7) & ~7;
}

// Round 6: R5 faithful dummy fixed arg1 (mov eax,edx) but
// flags went on the STACK (push ecx / add esp,4; obj 51 vs
// orig 46, plus mov al,[edx+3] early load). New lever: a
// second caller where both arguments are already in their
// orig registers at zero cost -- p born in EAX (opaque return
// passed straight through), flags the fastcall ECX parameter
// untouched -- so tailoring to eax=p / ecx=flags is free at
// both call sites. R2's second caller had stack arguments
// (51); a born-in-register caller is untried here.
extern void *Helper0040E500_p(void);

int __fastcall anchor20_e500(int flags, int x)
{
    return Helper0040E4C0(Helper0040E500_p()) + flags + x;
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
// Round 5: R4 p-first dummy made it WORSE (49 -> 53, p kept in
// EDI across the call), so revert it with a twist: the dummy is
// now the faithful upstream _dupedExprStructSize body (real
// 0x0040e4c0: test flags&1 first, early 0x30 return, field
// checks +8/+0xc/+0x14/+0x10, NO invented flags&2 branch) with
// field-form reads, and Func0040E500 is its SOLE caller. R2
// tried this body shape but confounded with a second caller
// (51); R1/R3 exact 9570277 dummy (flags&2 branch) sole-caller
// left the convention swapped (49). Faithful body + sole
// caller is untried: orig convention eax=p, ecx=flags untouched
// from the fastcall caller (push esi / mov eax,edx / call).
static __declspec(noinline) void Helper00415610(short dummy, short dummy2,
                                                void *p)
{
    int n = Helper0040E2B0();
    memset(p, 0, n);
    *(int *)p = 0x4b3098;
}
