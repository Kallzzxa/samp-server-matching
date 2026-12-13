// Batch 17 round 8 TU-split from src/smallfuncs14.cpp /
// src/smallfuncs15.cpp: 0x0040d250, 0x0040fce0, 0x0046d320.
// Coordinator: point those three units.csv rows at this file with
// the /Ob1 per-unit flag (sizes were unchanged under /O2 and the
// register hypotheses were inert in the crowded TUs). Dummy
// declarations/bodies for the static register-argument callees are
// replicated from smallfuncs14.cpp (originals kept there so the
// matched neighbors' TU context is unchanged); shaped dummies keep
// the arguments live so VC7.1 emits the register setup at call
// sites (orig 0x0040d250 `mov eax,esi`, 0x0040fce0 `mov eax,edi`).
#include <string.h>

extern void Helper00408130(void *a, void *b);
extern void *Helper00407E50(void *p);
static void Helper0040D1E0(void *p); // EAX = p
static void *Helper0040FC60(void *a, void *p); // EAX = a, ESI = p (B18R12)

// R9: dummy definitions moved BEFORE the callers (were at TU
// end): with only declarations visible at the call sites VC7.1
// used a stack convention and dropped orig mov eax,esi (40d250)
// / mov eax,edi (40fce0); seeing the bodies first should let it
// pick the register-argument convention. /Ob1 split was inert.
// Declaration-only static callees need bodies for modern MSVC
// (C2129); noinline dummy bodies are not units and never inlined
// into callers. Replicated verbatim from smallfuncs14.cpp.
// Real 0x0040d1e0: EAX=p (into EBX), word at p+0x1c selects the
// cleanup path; q=[p] is the second live pointer.
extern void Helper0040D170(void *q);
extern void Helper0040AC90(void *q);
extern void Helper0042E3E0(void *p);
extern void Helper0040D250X(void *p); // stand-in: mutual recursion breaks static convention
// Batch 18 r2: dummy noinline dropped (r1 volatile
// param + noinline still stack convention; /Ob1 only
// inlines __inline, so a plain static dummy stays a
// call and VC7.1 can pick the eax register convention,
// orig mov eax,esi, 41 B).
// B18R3: volatile dropped from dummy param (volatile
// pins the param stack slot, forcing a stack convention
// at call sites; obj 39 vs orig 41 = missing mov
// eax,esi). Register alias inside kept.
static void Helper0040D1E0(void *p)
{
    // B18R5: minimal dummy body (prior shaped bodies with
    // extra live pointers kept a stack convention, obj 39
    // vs orig 41 = missing mov eax,esi; a one-call body
    // whose only param use is forwarding may let VC7.1
    // pick the EAX register-argument convention).
    Helper0040D170(p);
}
// Real 0x0040fc60: EAX=a (copied to EDI), ESI=p (fields
// +0/+8/+0xc/+0x10/+0x14/+0x18/+0x1c/+0x28/+0x2c). Callees:
// 0x0040e580 with EBX=field, 0x0040f240 with EAX=a + stack field,
// 0x004158d0 / 0x0040fce0 with stack (a, field). Extern stand-in
// for the recursive 0x0040fce0 call breaks the dummy/caller cycle.
static void Helper0040E580(void *field); // EBX = field
extern void Helper0040F240(void *a, void *field);
extern void Helper004158D0(void *a, void *field);
extern void Helper0040FCE0X(void *a, void *field);
// Batch 18 r2: dummy noinline dropped as above
// (orig mov eax,edi + esi=p, 34 B; r1 volatile +
// noinline still mismatched).
// B18R3: volatile dropped from both dummy params as
// above (obj 32 vs orig 34 = missing mov eax,edi;
// second arg orig in ESI, a callee-saved register
// convention only available if no slot is pinned).
// B18R9: dummy parameter order REVERSED (p first, a second;
// orig EAX=a, ESI=p with p field-walked live across calls --
// declaring the live-across-calls pointer first may seat it
// in callee-saved ESI and a in EAX, where (a,p) order kept a
// stack convention, obj 32 vs orig 34 = missing mov eax,edi).
// B18R10: noinline on the shaped reversed dummy in this
// split TU (orig mov eax,edi + esi=p, 34 B; plain shaped
// reversed dummy kept a stack convention, obj 32 --
// noinline+shaped was only tried in the crowded TU, and
// plain here; the combo may let VC7.1 pick the register
// convention for a guaranteed out-of-line static callee).
// B18R11: register keyword on both dummy parameters
// (orig mov eax,edi + esi=p at the 0x40fce0 call site,
// 34 B; plain shaped reversed noinline dummy kept a
// stack convention, obj 32 -- register params on the
// static dummy definition itself not tried before).
// B18R12: dummy mirrors the real 0x0040fc60 signature/body
// order -- parameters (a,p) again (R9 reversed order, R10
// noinline, R11 register params all inert, obj 32 vs orig
// 34 = missing mov eax,edi, convention EDI=a/ESI=p) and
// the aa copy of a is the FIRST statement, before the
// first Helper0040E580 call (real: mov edi,eax before the
// first call, a itself dead after the copy so it can take
// EAX; aa born after the first call kept a live across
// that call, seating it in callee-saved EDI).
// B18R13: register on the p parameter only (orig EAX=a,
// ESI=p at the 0x40fce0 call site, 34 B; R11 register on
// both params kept a stack convention, obj 32 -- p is the
// one live across the dummy's calls, so hinting only p
// may seat it in callee-saved ESI and leave a free for
// EAX).
static __declspec(noinline) void *Helper0040FC60(void *a,
                                                 register void *p)
{
    // B18R14: volatile aa (orig EAX=a copied to EDI at
    // 0x40fc60 entry, a dead after the copy, call site
    // mov eax,edi, obj 32 vs orig 34; plain aa=a let
    // VC7.1 coalesce a/aa into one callee-saved EDI
    // parameter -- a volatile aa cannot coalesce, so a
    // may take EAX and aa be reloaded per call).
    void *volatile aa = a;
    // B18R8: shaped field-walking dummy body (mirrors the
    // real 0x40fc60 call pattern) but plain static without
    // noinline in this split TU: the shaped body was only
    // tried noinline in the crowded TU and the minimal
    // bodies here kept a stack convention (obj 32 vs orig
    // 34 = missing mov eax,edi; orig EAX=a, ESI=p fields
    // +0/+8/+0xc/+0x10/+0x14/+0x18/+0x1c/+0x28/+0x2c).
    Helper0040E580(((void **)p)[0]);
    Helper0040F240(aa, ((void **)p)[2]);
    Helper004158D0(aa, ((void **)p)[3]);
    Helper0040E580(((void **)p)[4]);
    Helper004158D0(aa, ((void **)p)[5]);
    Helper0040E580(((void **)p)[6]);
    Helper0040FCE0X(aa, ((void **)p)[7]);
    Helper004158D0(aa, ((void **)p)[0xa]);
    Helper004158D0(aa, ((void **)p)[0xb]);
    return aa;
}
static void Helper0040E580(void *field)
{
    if (field)
        Helper00407E50(((void **)field)[1]);
}

// 0x0040d250
struct CUnk0040D250 {
    char _pad[0x10];
    void *m_10;
    int m_14;
    char _pad2[0x20 - 0x18];
    int m_20;
    void *m_24;
};

int Func0040D250(CUnk0040D250 *p)
{
    Helper0040D1E0(p);
    register void *x = p->m_24;
    register void *y = p->m_10;
    Helper00408130(y, x);
    p->m_14 = 0;
    p->m_24 = 0;
    p->m_20 = 0;
    return 0;
}

// 0x0040fce0
void Func0040FCE0(void *a, void *p)
{
    if (p) {
        // B18R9: register alias aa declared inside the if
        // (orig push esi / mov esi,p / test esi / push edi /
        // mov edi,a / mov eax,edi: a seated in EDI only
        // after the p test; direct params left a in its
        // stack slot, obj 32 vs orig 34) + reversed dummy
        // call order (p, aa) per the dummy above.
        register void *aa = a;
        Helper0040FC60(aa, p); // B18R12: (a,p) order, see dummy
        Helper00408130(aa, p);
    }
}

// 0x0046d320 (printf narrow string field)
// R9: top-level volatile s (mangling RBD, coordinator row
// update) + register alias ss (orig s=EDI,width reloaded in
// ECX,rem=ESI,copy counter EBP pushed in-loop; obj s=EBP,
// width cached in EDI). Register out kept (orig out=EBX).
// B18R4: volatile dropped from width (mangling back to
// the units.csv row ...RBDH; &width taken below for the
// prec slot already pins width to its stack slot, orig
// mov ecx,[esp+0x1c] reload for the pad) + decl order
// p/ss/n (orig mov edx,[ebx] p, mov edi,s, xor eax,eax n
// before the null test, same size).
// B18R6: prec as a real fifth parameter (orig scan limit
// mov ecx,[esp+0x1c] = entry+0x14 prec, pad width reload
// entry+0x10; the (&width)[1] hack address-takes width,
// pinning/scheduling it differently). Mangling
// ?Func0046D320@@YAXPAPADPAHRBDH@Z ->
// ?Func0046D320@@YAXPAPADPAHRBDHH@Z (coordinator row).
// B19R2: plain s, volatile dropped (B19R1 plain ss
// inert, ss still ESI vs orig EDI, diffs +0x7/+0x9/+0xf;
// volatile s param may pin ss copy seat -- plain upstream
// %s param copy may take EDI, r ESI). Mangling
// RBD->PBD (coordinator row).
// B19R3: register s parameter used directly, ss copy
// dropped (same size; obj diffs +0x7 push ebp vs orig
// push edi, +0x8 push esi -- obj seats ss/rem in
// esi/ebp at entry, orig out=ebx, p=edx, s=edi loaded
// [esp+0x14] after push edi, rem=esi pushed only after
// the scan, ebp only for the copy counter in-loop.
// Plain ss (B19R2) and register ss (B19R1) both took
// esi; mutating the register parameter itself is the
// upstream %s shape and should take edi, leaving esi
// for the late rem alias.  Mangling unchanged (PBD).
// B19R12: bounded scan as a __inline helper (R11 explicit
// nested if (prec > 0): same size, obj reuses the prec>=0
// flags for jle + lea esp,[esp] pad vs orig test ecx,ecx /
// jl strlen, test ecx,ecx / jle done, mov edi,edi pad --
// the nested guard merged into the outer test). A separate
// inlined scan function has its own entry test the compiler
// cannot merge into the caller's prec<0 flags, so both
// test ecx,ecx forms should materialise with the pad
// shrinking to orig mov edi,edi. /Ob1 inlines __inline.
static __inline int Scan0046D320(const char *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}

void Func0046D320(register char **out, int *rem,
                  register const char *s, int width, int prec)
{
    register char *p = *out;
    // B19R1: plain ss, no register hint (orig s=EDI,
    // rem=ESI, out=EBX; register ss seated ESI, diff
    // +0x7 push esi vs push edi / +0x9 esi vs edi --
    // upstream %s helper takes s as a plain parameter
    // copy mutated by the copy loop).
    // B18R10: register n (orig xor eax,eax before the null
    // test, n=EAX through scan/clamp/pad-width; plain n
    // scheduled the xor/clamp differently, same size).
    // B19R10: n declared uninitialized here, assigned
    // n=0 inside both prec arms below (R9 n=0 at top
    // obj test ecx,ecx/jl strlen/jle done reusing the
    // prec flags + lea esp,[esp] pad at +0x1a vs orig
    // test ecx,ecx/jl/test ecx,ecx/jle/mov edi,edi:
    // with n known 0 at the prec test the compiler
    // merged the while-entry n<prec into the prec<0
    // flags; an n assignment inside the arm should
    // block that merge and force the second test,
    // with the common xor eax,eax hoisting ahead of
    // the null test as orig).
    // B19R11: n=0 at top again + explicit nested
    // if (prec > 0) scan guard below (R10 n-in-arms:
    // same size, xor eax,eax scheduled after the null
    // test and prec load, second prec test still
    // merged into the jl flags, lea esp,[esp] pad vs
    // orig xor eax before test edi,edi, then test
    // ecx,ecx/jl strlen, test ecx,ecx/jle done, mov
    // edi,edi pad). The nested prec>0 is a distinct
    // source test the compiler cannot merge into the
    // prec>=0 flags even with n known 0, and n=0 here
    // should seat xor eax ahead of the null test;
    // +2 xor shift +2 second test -2 pad = same size,
    // loop head stays 16-aligned.
    register int n = 0;
    // B19R7: upstream Dinkumware %s null substitution
    // (if(s) wrap R6 inert at 136 vs orig 125, first
    // diff +0x11 orig=0x68 push imm32 / obj=0x71).
    // Orig entry decodes as push ebx / mov ebx,out /
    // mov edx,[ebx] / push edi / mov edi,s / test
    // edi,edi / jne +5 / push "(null)" / pop edi --
    // the push imm32 at exactly +0x11. So orig does
    // not early-return or skip on null: it substitutes
    // "(null)" and runs scan/copy/pad unconditionally,
    // *out store at the shared tail. Expected entry
    // bytes to align at +0x11 and branch layout to
    // shrink 136 -> toward 125.
    // B19R8: ternary null substitution (R7 if(!s)
    // s="(null)" shrank 136 -> 126 vs orig 125 but
    // flipped entry seating: first diff +0x7 orig
    // 0x57 push edi / obj 0x56 push esi -- the
    // conditional assignment to the register
    // parameter made s take esi, where the pre-R7
    // form matched orig push edi / mov edi,s /
    // test edi,edi through +0x11).  The select form
    // s = s ? s : "(null)" is a single value
    // computation rather than a conditional store
    // to the parameter, so s should keep its orig
    // edi home (push imm32 "(null)" / pop edi on
    // the null arm) and the select may also drop
    // the extra byte (126 -> 125).
    // B19R9: null early-return, "(null)" substitution
    // dropped (obj 126 vs orig 125, first diff +0x7
    // orig 57 push edi / obj 56 push esi).  Re-decode
    // of orig: +0x0e test edi,edi / +0x10 74 68 jz
    // +0x7a, which is pop edi / pop ebx / ret -- the
    // R7 reading of 74 68 as push imm32 "(null)" was
    // a misdecode, and orig has no string reloc at
    // all (the reloc at 20 is obj's mov edi,imm32).
    // So orig returns on null s with *out/rem
    // untouched; it is not the Dinkumware %s helper.
    // Early return also removes the jne + mov
    // edi,imm32 (7 bytes) for a jz (2), and with no
    // conditional store to s the entry push order
    // should match orig (push ebx / mov ebx,out /
    // mov edx,[ebx] / push edi / mov edi,s).
    if (!s)
        return;
    // B18R3: scan limit is a FIFTH argument (precision,
    // caller Helper0046D320_40c in smallfuncs40.cpp passes
    // width, prec): orig mov ecx,[esp+0x1c] before the
    // scan (entry+0x14) but mov ecx,[esp+0x1c] after push
    // esi for the pad (entry+0x10 = width). Signature
    // unchanged per coordinator; prec read from the slot
    // after volatile width. Scan as while-&& rotation
    // (orig test ecx,ecx/jl strlen, test ecx,ecx/jle
    // done, loop cmp byte [eax+edi],0/inc/cmp/jl).
    // B19R5: inverted outer branch (prec<0 strlen arm
    // first) + for-loop scan in the else arm (R4 nested
    // prec>0 + do-while still merged the prec tests:
    // same size, +0x1a orig test ecx,ecx / jle / mov
    // edi,edi pad, obj jle / lea esp,[esp] pad).  The
    // for-entry test n<prec with n=0 is a distinct
    // branch from the prec<0 test, so both test
    // ecx,ecx forms should materialise (jl strlen,
    // then jle done) with orig's loop tail cmp byte
    // [eax+edi],0 / jz / inc eax / cmp eax,ecx / jl.
    // B19R6: scan as while (n < prec && s[n]) n++
    // (orig has BOTH test ecx,ecx/jl to the strlen arm
    // placed after the scan loop AND test ecx,ecx/jle
    // scan-entry guard, loop cmp byte [eax+edi],0/je/
    // inc/cmp eax,ecx/jl; R5 for+break merged the two
    // prec tests into one jge, put strlen first with a
    // 6-byte lea pad, obj 136 vs orig 125). The &&
    // short-circuit entry test is a distinct branch
    // from prec<0, so both tests should materialise
    // with orig's 2/3-byte alignment pads.
    // B19R9: prec branch inverted to match orig
    // layout (orig +0x16 test ecx,ecx / +0x18 7c 16
    // jl to the strlen arm placed AFTER the scan
    // loop, scan fallthrough with its own test
    // ecx,ecx / jle done guard; obj had strlen
    // fallthrough first and jge to the scan).  The
    // R5 inversion was confounded by the if(s) wrap
    // and for-loop scan; with the while-&& scan and
    // the null early-return above it is untried.
    if (prec >= 0) {
        n = Scan0046D320(s, prec); // B19R12: see helper above
    } else {
        while (s[n++]) {
        }
        n--;
    }
    // B18R11: rem parameter used directly, no r alias
    // (orig push esi / mov esi,rem only after the scan,
    // mov ecx,[esi] clamp, mov [esi],ecx store, pad loop
    // reloads mov eax,[esi] each iteration; the r alias
    // seated esi/scheduled the reloads differently,
    // same size).
    // B18R12: register r alias born HERE, after the scan
    // (orig push esi / mov esi,rem between the scan and
    // the clamp; the pre-R11 alias was born at function
    // top and R11 direct rem scheduled the esi load /
    // clamp reloads differently, same size).
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    // B18R14: register pad (orig pad in ECX: mov ecx,
    // [width] / sub ecx,eax, test ecx,ecx / jle, dec
    // ecx in pad loop; plain pad scheduled the ECX
    // seat/test differently, same size).
    register int pad = width - n;
    if (n != 0) {
        // B18R5: register copy counter (orig push ebp /
        // mov ebp,eax in-loop, dec ebp / jnz).
        // B18R8: do-while copy counter with pre-decrement
        // test (orig test eax,eax / jz, push ebp / mov
        // ebp,eax, loop dec ebp / jnz; for-loop form same
        // size but scheduled the counter test differently).
        register int i = n;
        do
            *p++ = *s++;
        while (--i);
    }
    // B18R5: combined pad condition in a for loop (orig
    // test ecx,ecx / jle done, reload eax,[esi] rem each
    // iteration, dec eax / store / dec ecx pad / store
    // space / test ecx / jg; separate if-break + pad--
    // after the store scheduled differently, same size).
    // B18R9: manual pad do-while, pad-- BEFORE the space
    // store (orig entry test ecx,jle; loop mov eax,[esi] /
    // test / jz done / dec eax / store / dec ecx / mov
    // [edx],' ' / inc edx / test ecx / jg; for-form pad--
    // after the store scheduled the decs differently,
    // same size).
    if (pad > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pad--;
            *p++ = ' ';
        } while (pad > 0);
    }
    *out = p; // B19R7: unconditional store, see above
}

