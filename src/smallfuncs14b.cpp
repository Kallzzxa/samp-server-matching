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
static void *Helper0040FC60(void *a, void *p); // EAX = a, ESI = p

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
static void Helper0040D1E0(void *p0)
{
    // B18R4: two extra pointers (r, fn) kept live across
    // the branch calls so p itself is seated in EBX inside
    // the dummy (real 0x40d1e0: EAX=p copied to EBX, q in
    // ESI); that register pressure is what should make
    // VC7.1 pick the EAX first-param convention at the
    // 0x40d250 call site (orig mov eax,esi, obj 39 vs 41).
    register void *p = p0;
    unsigned short w = ((unsigned short *)p)[0xe];
    void *q = *(void **)p;
    void *r = ((void **)p)[5];
    void *fn = ((void **)p)[8];
    if (!(w & 0x2460))
        return;
    if (w & 0x2000) {
        Helper0040D170(q);
        Helper0040D250X(q);
        if (r)
            Helper0040AC90(r);
    } else if (w & 0x400) {
        if (fn) {
            ((void (*)(void *))fn)(r);
            ((void **)p)[8] = 0;
        }
    } else if (w & 0x20) {
        Helper0040AC90(q);
        if (fn)
            Helper0040D170(fn);
    } else if (w & 0x40) {
        Helper0042E3E0(q);
        if (r)
            Helper0040D170(r);
    }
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
static void *Helper0040FC60(void *a, void *p0)
{
    // B18R4: aa register alias declared first and a third
    // pointer (keep) kept live to the end so aa is seated
    // in EDI inside the dummy (real 0x40fc60: EAX=a copied
    // to EDI, ESI=p); that pressure should make VC7.1 pick
    // the EAX/ESI param convention at the 0x40fce0 call
    // site (orig mov eax,edi, obj 32 vs 34).
    register void *aa = a;
    register void *p = p0;
    void *keep = ((void **)p)[1];
    Helper0040E580(((void **)p)[0]);
    Helper0040F240(aa, ((void **)p)[2]);
    Helper004158D0(aa, ((void **)p)[3]);
    Helper0040E580(((void **)p)[4]);
    Helper004158D0(aa, ((void **)p)[5]);
    Helper0040E580(((void **)p)[6]);
    Helper0040FCE0X(aa, ((void **)p)[7]);
    Helper004158D0(aa, ((void **)p)[0xa]);
    Helper004158D0(aa, ((void **)p)[0xb]);
    if (keep)
        Helper0040F240(aa, keep);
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
        register void *aa = a;
        Helper0040FC60(aa, p);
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
void Func0046D320(register char **out, int *rem,
                  const char *volatile s, int width)
{
    register char *p = *out;
    register const char *ss = s;
    int n = 0;
    if (!ss) {
        return;
    }
    // B18R3: scan limit is a FIFTH argument (precision,
    // caller Helper0046D320_40c in smallfuncs40.cpp passes
    // width, prec): orig mov ecx,[esp+0x1c] before the
    // scan (entry+0x14) but mov ecx,[esp+0x1c] after push
    // esi for the pad (entry+0x10 = width). Signature
    // unchanged per coordinator; prec read from the slot
    // after volatile width. Scan as while-&& rotation
    // (orig test ecx,ecx/jl strlen, test ecx,ecx/jle
    // done, loop cmp byte [eax+edi],0/inc/cmp/jl).
    int prec = (&width)[1];
    if (prec >= 0) {
        while (n < prec && ss[n]) {
            n++;
        }
    } else {
        while (ss[n++]) {
        }
        n--;
    }
    int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    int pad = width - n;
    if (n != 0) {
        int i = n;
        do {
            *p++ = *ss++;
        } while (--i != 0);
    }
    while (pad > 0) {
        if (*r == 0) {
            break;
        }
        (*r)--;
        pad--;
        *p++ = ' ';
    }
    *out = p;
}

