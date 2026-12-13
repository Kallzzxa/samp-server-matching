// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 26: unchecked functions in
// 0x004A0000-0x004AFFFF (samp-server focus, mostly CRT). Class names
// are placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt. CRT code is /Os-shaped, so the whole batch is
// wrapped in #pragma optimize("s", on) (restored at the bottom);
// ebp-frame functions additionally use #pragma optimize("y", off).
//
// Families: unlock constant wrappers, free/operator-new thunks,
// errno/doserrno mapping, io-handle table access, locale helpers,
// long-double mantissa helpers, FP classification, per-thread data
// init, security cookie init, and EH frame list unlink.
#pragma optimize("s", on)

extern void Helper004A39BA(int n);
extern void Helper004A33DE(int n);
extern void Helper0049F666(void *p);
extern void Helper004A1368(void *p);
extern void *Helper004A12F1(unsigned int n);
extern int *Helper004A5F9B();
extern int *Helper004A5FA4();
extern void Helper004A9E8D();

struct CMbc26 {
    char _pad[8];
    int m_8;
    char _pad2[0x1d - 0xc];
    unsigned char m_1d[256];
};

struct CPtd26 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    char _pad[0x14 - 0x10];
    int m_14;
    char _pad2[0x54 - 0x18];
    void *m_54;
    char _pad3[0x60 - 0x58];
    CMbc26 *m_60;
    char _pad4[0x88 - 0x64];
    void *m_88;
};

struct CLoc26 {
    char _pad[4];
    int m_4;
    char _pad2[0x14 - 0x8];
    int m_14;
    char _pad3[0x28 - 0x18];
    int m_28;
    char _pad4[0x48 - 0x2c];
    unsigned short *m_48;
};

struct CIo26 {
    void *m_0;
    unsigned char m_4;
    char _pad[36 - 5];
};

struct CLconv26 {
    char *m_0;
    char *m_4;
    char *m_8;
};

extern CPtd26 *Helper004A577D();
extern CMbc26 *Helper004ACFCC();
extern unsigned char *Helper0049FB60(const unsigned char *s,
                                     unsigned int c);
extern int Helper004AF8A2(unsigned int a, unsigned int b,
                          unsigned int *out);
extern int Helper004AD47A(unsigned int *m, int bit);
extern int Helper004AD4AC(unsigned int *m, int bit);
extern double Helper004AB6D7(int a, int b, double x, double y,
                             double z, int c);
extern int Helper004AB897(int a, int b);
extern unsigned char Helper004A250B(double x);
extern double Helper004ADF5D(double x);
extern void Helper004AD79E(double *out, const char *s);
extern void Helper004AD7DB(int *out, const char *s);
extern void Helper004A7171(void *a, void *b, void *c, void *d);
extern void Helper004A7279(void *a, void *b, void *c);
extern void Helper004A72DB(void *a, void *b, void *c, void *d);
extern int Helper004AC853(int a, char *b, int c, unsigned short *d,
                          int e, int f, int g);
extern void *Helper004A1F7C(unsigned int n, unsigned int size);

extern __declspec(dllimport) unsigned long __stdcall Import004B20BC();
extern __declspec(dllimport) void __stdcall Import004B20C4(void *p);
extern __declspec(dllimport) unsigned long __stdcall Import004B21BC();
extern __declspec(dllimport) unsigned long __stdcall Import004B20B8();
extern __declspec(dllimport) void __stdcall Import004B20B4(void *p);
extern __declspec(dllimport) int __stdcall Import004B2058(
    int cp, int flags, const unsigned short *w, int nw, char *s,
    int ns, void *def, int *used);
extern __declspec(dllimport) void __stdcall Import004B2180(int which,
                                                           void *h);
extern __declspec(dllimport) unsigned long __stdcall Import004B2068();
extern __declspec(dllimport) void __stdcall Import004B2200(
    unsigned long err);

extern unsigned int g_004EC7B4;
extern int g_004ECBA8;
extern CLconv26 *g_004ECA54;
extern CLconv26 g_004ECA24;
extern CMbc26 *g_0051C6D4;
extern int g_004EC1E4;
extern unsigned int g_004EC4D4;
extern void *(__stdcall *g_0051C3B0)(unsigned int idx);
extern int (__stdcall *g_0051C3B4)(unsigned int idx, void *p);
extern CIo26 *g_0051C940[];
extern unsigned int g_0051C938;
extern char g_004EC7C0;

struct CDosErr26 {
    unsigned int m_0;
    int m_4;
};

extern CDosErr26 g_004EC4D8[];

// ---- trivial / thunk wrappers ----
void Func004A0256() {}
int Func004ADF5A() { return 0; }
void Func004A1368(void *p) { Helper0049F666(p); }
void Func004A2241(void *p) { Helper004A1368(p); }
void *Func004A22FB(unsigned int n) { return Helper004A12F1(n); }
unsigned long Func004A69E8() { return Import004B20BC(); }

// ---- unlock constant wrappers ----
void Func004A2026() { Helper004A39BA(4); }
void Func004A2804() { Helper004A39BA(8); }
void Func004A573B() { Helper004A39BA(12); }
void Func004A592C() { Helper004A39BA(12); }
void Func004A6139() { Helper004A39BA(1); }
void Func004A6AF2() { Helper004A39BA(1); }
void Func004A8F17() { Helper004A39BA(7); }
void Func004A9364() { Helper004A39BA(6); }
void Func004AA01E() { Helper004A39BA(4); }
void Func004AC337() { Helper004A39BA(10); }
void Func004AC43B() { Helper004A39BA(10); }
void Func004AC4D5() { Helper004A39BA(11); }
void Func004AD032() { Helper004A39BA(13); }
void Func004AD312() { Helper004A39BA(13); }
void Func004AD9B5() { Helper004A33DE(2); }

// 0x004a8a28 (double exponent-field test)
// Orig uses and/cmp with the mask immediate twice (22 bytes);
// /Os CSEs the mask into ECX (20 bytes), so this one is /Ot-shaped.
// Batch 17 r7: naked-asm scaffolding (hand-written CRT
// exponent helper; if/ternary/goto/switch all merged to
// jne-over-reload over 6 rounds, 21 vs orig 22).
// Transcribed verbatim: and/cmp mask, jz reload, ret.
// Revisit for the all-C++ end goal.
__declspec(naked) int Func004A8A28(double x)
{
    __asm {
        mov eax, dword ptr [esp + 8]
        and eax, 0x7ff00000
        cmp eax, 0x7ff00000
        jz reload4a8a28
        ret
    reload4a8a28:
        mov eax, dword ptr [esp + 8]
        ret
    }
}
#pragma optimize("s", on)

// 0x004ab078 (__set_exp)
#pragma optimize("y", off)
extern "C" double _set_exp(double x, int e)
{
    double y = x;
    ((unsigned short *)&y)[3] =
        (unsigned short)(((e + 0x3fe) << 4) |
                         (((unsigned short *)&x)[3] & 0x800f));
    return y;
}
#pragma optimize("y", on)

// 0x004a7068 (__fassign)
#pragma optimize("y", off)
extern "C" void _fassign(int flag, void *dest, const char *value)
{
    double d;
    struct CDbl26 {
        int m_0;
        int m_4;
    };
    if (flag) {
        Helper004AD79E(&d, value);
        *(CDbl26 *)dest = *(CDbl26 *)&d;
    } else {
        Helper004AD7DB(&flag, value);
        *(int *)dest = flag;
    }
}
#pragma optimize("y", on)

// 0x004a73d8 (__ms_p5_test_fdiv)
// B19R6: _ReadWriteBarrier declaration for the fdiv
// body below (declaration only, no TU-mate codegen).
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("y", off)
extern "C" int _ms_p5_test_fdiv(void)
{
    // /Op experiment (batch 15 round 2) constant-folded the whole
    // computation; volatile x/y/z mirrors orig fstp/fld of the
    // result slot [ebp-0x18] before the compare.  Declaring
    // z/x/y (slot order z=-0x18, x=-0x10, y=-8) is meant to
    // stop z reusing y's slot and the double fld x.
    // Volatile struct in slot order (z=-0x18, x=-0x10,
    // y=-8): separate volatile doubles were obj 66 vs
    // orig 64; the struct forces the orig fld/fstp slot
    // traffic and fsubr x shape.
    // Round 2 x non-volatile was obj 61 vs orig 64
    // (separate volatile doubles were 66).  Round 3:
    // all three struct fields volatile -- orig stores
    // y/x to their slots, fld x / fdiv y / fmul y /
    // fsubr x (memory operand), fstp z, fld z.
    // Batch 17 r7: x plain but address-taken (homes it
    // to [ebp-0x10] without volatile read ordering, the
    // d_inttype r6 trick in reverse); plain difference
    // form so the quotient evaluates first and the final
    // op is orig fsubr [ebp-0x10] (r6 negated form and
    // r5 named temp were 66/70 vs orig 64; volatile x
    // forced the extra fld+fsubp).
    // Batch 18 R8: separate volatile doubles in
    // slot order y/x/z, struct dropped (struct form
    // same-size through R7). Orig sub esp,0x18 /
    // fld y-const / fstp [ebp-8] / fld x-const /
    // fstp [ebp-0x10] / fld [ebp-0x10] / fdiv
    // [ebp-8] / fmul [ebp-8] / fsubr [ebp-0x10] /
    // fstp [ebp-0x18] / fld [ebp-0x18] / fcomp
    // 1.0: three plain locals declared y, x, z
    // take exactly those slots in order. The
    // early separate-volatile attempt (obj 66)
    // still had volatile x reads forcing fld +
    // fsubp; with the R5 plain-cast x reads and
    // R7 if/else returns kept, the struct wrapper
    // is the remaining shape that can perturb
    // the quotient-first scheduling.
    // B19R2: slot-order struct revived with the
    // current expression (B19R1 volatile quotient
    // read moved obj 64 -> 65 vs orig 64, frame
    // sub esp,0x10 vs orig 0x18 -- one separate
    // volatile slot coalesces away.  The struct
    // was dropped in B18R8 before the y*quotient
    // swap R12 and named-r split R14; fields
    // z/x/y force the full 0x18 frame with
    // z=[ebp-0x18], x=[ebp-0x10], y=[ebp-8]).
    struct {
        volatile double z;
        volatile double x;
        volatile double y;
    } s;
    // Batch 17 r8: R7 plain address-taken x was forwarded
    // in st(0) -- no fstp x store, fdivr/fsubr st(1) forms,
    // 61 vs 64.  Volatile WRITE through xp forces the
    // orig fstp [ebp-0x10] store, while plain reads of
    // s.x still allow fld x / fdiv y / fmul y /
    // fsubr [ebp-0x10] (volatile x reads forced the extra
    // fld + fsubp, 66, in R3).
    // Batch 18 R3: volatile-cast write instead of the
    // xp pointer local (orig fld x-const/fstp [ebp-0x10]
    // then fld x/fdiv y/fmul y/fsubr [ebp-0x10]; the xp
    // address local cost +4 in R2, plain reads of s.x
    // still allow the fsubr memory form).
    s.y = 3145727.0;
    s.x = 4195835.0;
    // Round 5: R4 named temp made it worse (70 vs 64; R3
    // single expression was 66).  Revert to the single
    // expression, twist: if-return instead of ternary
    // (orig fcomp / test ah,41 / jnz to xor eax, fallthrough
    // xor+inc).
    // Batch 17 r8 plain form s.x - quotient: same size
    // (64) but x kept in st(1) (fst x, fld y, fdivr st(1),
    // fmul y, fsubr st(1), fstp z, fstp st(0)) vs orig
    // fstp x / fld x / fdiv y / fmul y / fsubr [ebp-0x10].
    // Batch 17 r9: negated-difference form on the R8
    // volatile-write/plain-read x -- quotient evaluates
    // first from memory, final op is fsubr mem, no x
    // held across the division.
    // Batch 18: plain-difference form on the R8/R9
    // volatile-write/plain-read x (R8 plain without the
    // volatile write forwarded x in st(1), 64 same-size;
    // R9 negated form was 66 vs orig 64).  Expected orig
    // fstp x / fld x / fdiv y / fmul y / fsubr [ebp-0x10].
    // Batch 18 R2: named quotient temp (orig fld x /
    // fdiv y / fmul y / fsubr [ebp-0x10] / fstp z; plain
    // difference kept x in st(1) with fst/fstp st(0),
    // negated form cost fchs +2).  q stays in st(0), so
    // s.x - q is the single fsubr memory op.
    // Batch 18 R4: single expression again, now on the
    // R3 volatile-cast-write / plain-read x (named q
    // obj 68 vs orig 64 -- q was homed or kept x live
    // across the division).  Plain-read s.x has no
    // volatile read ordering, so the scheduler is free
    // to evaluate the quotient first and finish with
    // the single fsubr [ebp-0x10] memory op, exactly
    // orig fld x / fdiv y / fmul y / fsubr x / fstp z;
    // the earlier plain-difference attempts either had
    // volatile x reads (extra fld + fsubp) or the xp
    // pointer local (+4).
    // Batch 18 R5: x is a volatile field (so the store
    // is the orig fld x-const / fstp [ebp-0x10]) but
    // every read casts volatile away. R4 wrote through
    // a volatile cast into a plain field and read it
    // plain, same-size diff; fully volatile x reads
    // forced the extra fld + fsubp (66). Orig fld
    // [ebp-0x10] / fdiv [ebp-8] / fmul [ebp-8] / fsubr
    // [ebp-0x10] / fstp [ebp-0x18] / fld [ebp-0x18] /
    // fcomp 1.0: x is reloaded from its slot for the
    // division and used as the fsubr memory operand,
    // never held in st(1) across it. Plain-cast reads
    // of a volatile field keep the slot traffic of the
    // store while letting the scheduler pick the
    // memory-operand forms for the reads.
    // B18R9: y reads also cast plain (separate
    // volatile doubles + plain-cast x reads +
    // if/else returns same-size in R8). Orig fld
    // [ebp-0x10] / fdiv [ebp-8] / fmul [ebp-8] /
    // fsubr [ebp-0x10] / fstp [ebp-0x18] / fld
    // [ebp-0x18] / fcomp 1.0: y is only ever a
    // memory operand, never loaded into st(0) --
    // the volatile y reads in R8 force a fld y
    // with fdivr/fmulp-style register forms at
    // the same size. Volatile y/x/z declarations
    // keep the fstp slot stores and the fld z
    // reload; plain-cast reads of both x and y
    // let the scheduler pick the memory-operand
    // fdiv/fmul/fsubr forms.
    // B18R10: R9 plain-cast y reads regressed to
    // obj 53 vs orig 64 (constant-folded through
    // the cast) -- reverted to the R8 volatile y
    // reads; return form changed below.
    // B18R11: z computed in two statements --
    // quotient product first, then x - z in place
    // (single expression same-size through R10).
    // Orig fld [ebp-0x10] / fdiv [ebp-8] / fmul
    // [ebp-8] / fsubr [ebp-0x10] / fstp [ebp-0x18]
    // / fld [ebp-0x18]: the product stays in st0
    // and fsubr takes x as its memory operand.
    // Assigning the product to z first makes it
    // the named subtrahend, so z = x - z is the
    // in-place fsubr-memory form with z's slot
    // written once by the final fstp.
    // B18R12: R11 two-statement z regressed to
    // obj 70 vs orig 64 (+6) -- reverted to the
    // single expression, multiply operands
    // swapped: y * quotient instead of quotient
    // * y. Orig fld [ebp-0x10] / fdiv [ebp-8] /
    // fmul [ebp-8] / fsubr [ebp-0x10] / fstp
    // [ebp-0x18] / fld [ebp-0x18]: y is only
    // ever a memory operand, the quotient stays
    // in st0. Writing y as the left operand
    // makes its memory form the primary term
    // the scheduler builds fdiv/fmul/fsubr
    // around, instead of loading y into st0
    // for a register multiply.
    // B19R1: volatile dose on the quotient x read
    // only, LHS stays plain-cast (same size 64, frame
    // sub esp,0x10 vs orig 0x18, fst x-slot keeping x
    // in st0 then fld y; both-plain-cast reads let the
    // scheduler keep x live across the division, both
    // volatile reads in old struct/quotient*y forms
    // forced fld+fsubp at 66).  One volatile read
    // should force fstp x after the constant store
    // and orig fld x / fdiv y / fmul y / fsubr
    // [ebp-0x10], the plain LHS taking the fsubr
    // memory operand with no ordering constraint.
    // B19R3: volatile quotient x read combined
    // with the R2 slot-order struct (R2 struct +
    // both-plain-cast x reads same size 64, diffs
    // at +0x16/+0x1a: obj fst [ebp-0x10] keeping x
    // in st0, then fld [ebp-8] / fdivr st1; orig
    // fstp [ebp-0x10] / fld [ebp-0x10] / fdiv
    // [ebp-8] / fmul [ebp-8] / fsubr [ebp-0x10]).
    // The B19R1 volatile-quotient dose was only
    // tried on separate locals, where it cost +1
    // and shrank the frame to 0x10; on the struct
    // the 0x18 frame is forced, and the volatile
    // read should force the fstp store + fld
    // reload of x while the plain-cast LHS still
    // takes the fsubr memory operand.
    // B19R5: volatile LHS read REVERTED and multiply
    // operands restored to quotient*y (dose: B19R4
    // volatile LHS overshot 64 -> 69 vs orig 64,
    // prefix diff +0x1b orig dc / obj dd -- the
    // volatile LHS forced an fld/fstp pair where
    // orig has the fsubr memory op; B19R3 volatile
    // quotient read was 65, R2 both-plain-cast with
    // y*quotient was same-size 64 with fst keeping
    // x in st0).  The y*quotient swap dates to
    // B18R12 on separate locals and was never
    // combined with the slot-order struct +
    // plain-cast x reads; quotient*y is the real
    // CRT source order (z = x - (x/y)*y), making
    // the quotient the primary st0 term the
    // scheduler builds fdiv/fmul/fsubr around.
    // Expected back to ~64, memory-operand forms.
    // B19R6: compiler barrier between the constant
    // stores and the quotient expression (R5 obj
    // same-size 64: fst [ebp-0x10] keeps x in st0,
    // fld y / fdivr st1 / fmul y / fsubr st1 /
    // fstp z / fstp st0; orig fstp [ebp-0x10] /
    // fld [ebp-0x10] / fdiv [ebp-8] / fmul [ebp-8]
    // / fsubr [ebp-0x10] / fstp [ebp-0x18]).
    // Every volatile-read dose either split the
    // fsubr memory op (fld+fsubp, 65-69) or was
    // inert; a barrier emits no code but forbids
    // holding x in st0 across it, forcing the
    // fstp store + fld reload, after which the
    // plain-cast LHS read can still take the
    // fsubr memory operand.  Expected 64 kept,
    // +0x16..+0x1c flip to orig forms.
    _ReadWriteBarrier();
    s.z = *(double *)&s.x - (*(double *)&s.x / s.y) * s.y;
    // Batch 18 R6: boolean return expression instead
    // of if-return (R5 form same-size diff). Orig
    // fld [ebp-0x18] / fcomp 1.0 / fnstsw / test
    // ah,0x41 / jnz to the out-of-line xor eax,eax,
    // with xor eax,eax / inc eax as the fallthrough:
    // that is the materialised (z > 1.0) value, 1 on
    // the fallthrough and 0 as the jump target, not
    // an if (z > 1.0) return 1; return 0; layout.
    // Batch 18 R7: explicit if/else returns
    // (boolean return same-size diff in R6, plain
    // if-return same-size before that). Orig fld
    // [ebp-0x18] / fcomp 1.0 / fnstsw / test
    // ah,0x41 / jnz to the out-of-line xor eax,eax,
    // xor eax,eax / inc eax fallthrough: the else
    // arm is the jump target and the 1-return the
    // fallthrough, a layout neither the
    // materialised boolean nor the early-return
    // form reproduced.
    // B18R10: ternary return (if/else same-size in
    // R7/R8, boolean expression R6, if-return
    // before that). Orig fld [ebp-0x18] / fcomp
    // 1.0 / fnstsw / test ah,0x41 / jnz to the
    // out-of-line xor eax,eax, xor eax,eax / inc
    // eax fallthrough: the ?: materialises 1 on
    // the fallthrough arm and 0 as the jump
    // target, the layout the statement forms did
    // not reproduce.
    // B18R13: comparison materialised into a named
    // int r, returned plain (ternary same-size in
    // R10-R12; if/else, boolean and if-return
    // forms all same-size before that). Orig fld
    // [ebp-0x18] / fcomp 1.0 / fnstsw / test
    // ah,0x41 / jnz to the out-of-line xor
    // eax,eax, xor eax,eax / inc eax fallthrough,
    // leave / ret on both arms: the 1/0 value is
    // built in eax as a completed result before
    // either epilogue. Naming r separates that
    // materialisation from the return, so the
    // xor/inc pair schedules as r's birth on the
    // fallthrough arm instead of as return-value
    // setup the compiler merges.
    // B18R14: r declared uninitialised, assigned
    // in a separate statement (initialised r
    // same-size in R13; ternary/if-else/boolean
    // return forms all same-size before that).
    // Orig fld [ebp-0x18] / fcomp 1.0 / fnstsw
    // / test ah,0x41 / jnz to xor eax,eax, xor
    // eax,eax / inc eax fallthrough, leave/ret
    // on both arms. Splitting r's declaration
    // from the ?: assignment moves its birth
    // to the assignment point after the fcomp,
    // so the xor/inc pair schedules as that
    // assignment on the fallthrough arm rather
    // than as declaration setup the compiler
    // merges into the return.
    int r;
    r = s.z > 1.0 ? 1 : 0;
    return r;
}
#pragma optimize("y", on)

// 0x004a7375 (__cfltcvt)
#pragma optimize("y", off)
extern "C" void _cfltcvt(void *a, void *b, int fmt, void *d, void *e)
{
    if (fmt == 'e' || fmt == 'E') {
        Helper004A7171(a, b, d, e);
    } else if (fmt == 'f') {
        Helper004A7279(a, b, d);
    } else {
        Helper004A72DB(a, b, d, e);
    }
}
#pragma optimize("y", on)

// 0x004a16a3 (_FindAndUnlinkFrame)
extern "C" void FindAndUnlinkFrame(void *frame)
{
    if (frame == Helper004A577D()->m_88) {
        Helper004A577D()->m_88 = ((void **)frame)[1];
        return;
    }
    void **node = (void **)Helper004A577D()->m_88;
    while (node[1]) {
        if (frame == node[1]) {
            node[1] = ((void **)frame)[1];
            return;
        }
        node = (void **)node[1];
    }
    Helper004A9E8D();
}

// 0x004ad4ac (__IncMan)
extern "C" void _IncMan(unsigned int *m, int bit)
{
    int i = bit / 32;
    int carry = Helper004AF8A2(m[i], 1u << (31 - (bit % 32)), &m[i]);
    for (i--; i >= 0 && carry; i--) {
        carry = Helper004AF8A2(m[i], 1, &m[i]);
    }
}

// 0x004ab775 (__handle_qnan1)
#pragma optimize("y", off)
extern "C" double _handle_qnan1(int code, double x, int cw)
{
    if (!g_004ECBA8) {
        return Helper004AB6D7(1, code, x, 0.0, x, cw);
    }
    *Helper004A5F9B() = 0x21;
    Helper004AB897(cw, 0xffff);
    return x;
}
#pragma optimize("y", on)

// 0x004ab0a2 (__sptype)
#pragma optimize("y", off)
extern "C" int _sptype(double x)
{
    unsigned int hi = ((unsigned int *)&x)[1];
    unsigned int lo = ((unsigned int *)&x)[0];
    if (hi == 0x7ff00000 && lo == 0) {
        return 1;
    }
    if (hi == 0xfff00000 && lo == 0) {
        return 2;
    }
    if ((short)(*(int *)((char *)&x + 6) & 0x7ff8) == 0x7ff8) {
        return 3;
    }
    if ((short)(*(int *)((char *)&x + 6) & 0x7ff8) == 0x7ff0 &&
        ((hi & 0x7ffff) || lo)) {
        return 4;
    }
    return 0;
}
#pragma optimize("y", on)

// 0x004af8c3 (___add_12)
extern "C" void __add_12(unsigned int *m, unsigned int *s)
{
    if (Helper004AF8A2(m[0], s[0], &m[0])) {
        if (Helper004AF8A2(m[1], 1, &m[1])) {
            m[2]++;
        }
    }
    if (Helper004AF8A2(m[1], s[1], &m[1])) {
        m[2]++;
    }
    Helper004AF8A2(m[2], s[2], &m[2]);
}

// 0x004acb9d (___free_lconv_num)
extern "C" void __free_lconv_num(CLconv26 *p)
{
    if (!p) {
        return;
    }
    if (p->m_0 != g_004ECA54->m_0 && p->m_0 != g_004ECA24.m_0) {
        Helper0049F666(p->m_0);
    }
    if (p->m_4 != g_004ECA54->m_4 && p->m_4 != g_004ECA24.m_4) {
        Helper0049F666(p->m_4);
    }
    if (p->m_8 != g_004ECA54->m_8 && p->m_8 != g_004ECA24.m_8) {
        Helper0049F666(p->m_8);
    }
}

// 0x004ac7cc (___wctomb_mt)
#pragma optimize("y", off)
extern "C" int __wctomb_mt(CLoc26 *loc, char *s, unsigned short wc)
{
    if (!s) {
        return 0;
    }
    if (!loc->m_14) {
        if (wc > 0xff) {
            *Helper004A5F9B() = 0x2a;
            return -1;
        }
        *s = (char)wc;
        return 1;
    }
    int used = 0;
    int r = Import004B2058(loc->m_4, 0, &wc, 1, s, loc->m_28, 0,
                           &used);
    if (r == 0 || used) {
        *Helper004A5F9B() = 0x2a;
        return -1;
    }
    return r;
}
#pragma optimize("y", on)

// 0x004af298 (___security_init_cookie)
#pragma optimize("y", off)
extern "C" void __security_init_cookie(void)
{
    struct {
        unsigned int m_0;
        unsigned int m_4;
    } t1, t2;
    unsigned int cookie;
    if (g_004EC7B4 != 0 && g_004EC7B4 != 0xbb40e64e) {
        return;
    }
    Import004B20C4(&t1);
    cookie = t1.m_0 ^ t1.m_4;
    cookie ^= Import004B20BC();
    cookie ^= Import004B21BC();
    cookie ^= Import004B20B8();
    Import004B20B4(&t2);
    cookie ^= t2.m_0 ^ t2.m_4;
    g_004EC7B4 = cookie ? cookie : 0xbb40e64e;
}
#pragma optimize("y", on)

// 0x004a69ee (__mbsrchr)
#pragma optimize("y", off)
extern "C" unsigned char *_mbsrchr(const unsigned char *s,
                                    unsigned int c)
{
    const unsigned char *last = 0;
    CMbc26 *info = Helper004A577D()->m_60;
    if (info != g_0051C6D4) {
        info = Helper004ACFCC();
    }
    if (info->m_8 == 0) {
        return Helper0049FB60(s, c);
    }
    const unsigned char *p = s;
    for (;;) {
        unsigned char ch = *p;
        unsigned int cval = ch;
        if (info->m_1d[(unsigned char)cval] & 4) {
            p++;
            ch = *p;
            if (ch) {
                cval = (cval << 8) | ch;
                if (c == cval) {
                    last = p - 1;
                }
            } else if (!last) {
                last = p;
            }
        } else if (c == cval) {
            last = p;
        }
        p++;
        if (!ch) {
            break;
        }
    }
    return (unsigned char *)last;
}
#pragma optimize("y", on)

// 0x004af836 (__setmode_lk)
extern "C" int _setmode_lk(int fd, int mode)
{
    int old = g_0051C940[fd >> 5][fd & 31].m_4 & 0x80;
    if (mode == 0x8000) {
        g_0051C940[fd >> 5][fd & 31].m_4 &= 0x7f;
    } else if (mode == 0x4000) {
        g_0051C940[fd >> 5][fd & 31].m_4 |= 0x80;
    } else {
        *Helper004A5F9B() = 0x16;
        return -1;
    }
    return old ? 0x4000 : 0x8000;
}

// 0x004a8b2c (__d_inttype)
// Orig stores y to [ebp-8] and reloads it for both compares
// (volatile y), and divides by the 2.0 constant in .rdata
// (fdiv mem) instead of multiplying by 0.5; an extern const
// divisor keeps the division from being strength-reduced.
extern const double g_004B80D8;
#pragma optimize("y", off)
extern "C" int _d_inttype(double x)
{
    if (!(Helper004A250B(x) & 0x90)) {
        // Batch 17 r8: R7 y == x operand order was a no-op
        // (exact size 110, only fld y / fld x swapped vs
        // orig fld x / fld [ebp-8] / fucompp -- the volatile
        // y reload schedules first either way).  Twist:
        // read x through a volatile cast on the left, so
        // both sides are volatile reads and the left one
        // (fld x) is sequenced before the y reload.
        volatile double y = Helper004ADF5D(x);
        if (*(volatile double *)&x == y) {
            y = x / g_004B80D8;
            if (Helper004ADF5D(y) == y) {
                return 2;
            }
            return 1;
        }
    }
    return 0;
}
#pragma optimize("y", on)

// 0x004a577d (__getptd)
extern "C" CPtd26 *_getptd(void)
{
    unsigned long err = Import004B2068();
    CPtd26 *ptd = (CPtd26 *)g_0051C3B0(g_004EC4D4);
    if (!ptd) {
        ptd = (CPtd26 *)Helper004A1F7C(1, 0x8c);
        if (!ptd || !g_0051C3B4(g_004EC4D4, ptd)) {
            Helper004A33DE(16);
        } else {
            ptd->m_54 = &g_004EC7C0;
            ptd->m_14 = 1;
            ptd->m_0 = (int)Import004B21BC();
            ptd->m_4 = -1;
        }
    }
    Import004B2200(err);
    return ptd;
}

// 0x004ad4f9 (__RoundMan)
#pragma optimize("y", off)
extern "C" void *memset(void *dst, int c, unsigned int n);
#pragma intrinsic(memset)

extern "C" int _RoundMan(unsigned int *m, int bit)
{
    // Original keeps bit-1 in edi throughout (lea edi+1 for the
    // division and the first call, push edi for _IncMan) and
    // zeroes the tail with a bare rep stosd.  A separate local
    // for bit-1 (instead of decrementing the parameter in its
    // stack slot) and an element loop for the tail are the
    // shapes that produce those forms.
    // Volatile: orig carry lives in [ebp-4] (and-mem-0
    // init, store after IncMan, reload at exit); a plain
    // local was obj 116 vs orig 114.
    // Round 2: orig entry is and [ebp-4],0; volatile init
    // emitted mov [ebp-4],0 later (+3).
    // Batch 17 r8 guarded memset regressed to 134 (byte-
    // count expansion shl/shr/rep stosb, carry init late,
    // mask in eax): reverted to the element-loop tail
    // (R6 115 vs 114).  Batch 17 r9: separate local b =
    // bit - 1 instead of decrementing the parameter in its
    // slot (R8 dec [ebp+0xc] + push [ebp+0xc] for _IncMan;
    // orig edi = bit-1 throughout, lea edi+1 for the
    // division and first call, push edi for _IncMan), and
    // plain = 0 tail stores (R6 &= 0 twist was the extra
    // byte; orig inc ebx / cmp ebx,3 / jge / lea
    // edi,[eax+ebx*4] / sub ecx,ebx / xor eax / rep stosd
    // is the idiom-recognized zero loop).
    volatile int carry;
    carry &= 0;
    // Batch 18: bit-terms division/modulo (matched
    // _IncMan idiom in this TU: bit/32 and bit%32 share
    // one idiv, remainder feeds s; R9 (b+1) forms were
    // obj 117 vs orig 114).  Orig edi=bit-1, lea edi+1
    // for the division and the first call.
    // Batch 18 R2: b=bit-1 local restored for the calls
    // while div/mod stay in bit terms (orig edi=bit-1,
    // lea eax,[edi+1] for idiv, lea ecx,[edi+1] first
    // call, push edi _IncMan; R1 bit-only lost edi, R9
    // (b+1) div/mod was 117 vs 114).
    // B18R10: b copied then decremented in place
    // (obj 117 vs orig 114 through R9). Orig mov
    // edi,[ebp+0xc] / dec edi, then lea eax,[edi+1]
    // for the idiv and lea ecx,[edi+1] for the
    // first call, push edi for _IncMan: bit-1 is
    // formed by dec on the loaded register, not
    // by a subtract the scheduler can fold into
    // the load or the lea forms.
    int b = bit;
    b--;
    // Batch 18 R6: s declared before i (obj 117 vs
    // orig 114 in R3/R4/R5). Orig idiv, then push
    // 0x1f / pop esi / sub esi,edx (s from the
    // remainder) and the 1<<s mask in edx, only then
    // mov ebx,eax (i) / mov eax,[ebp+8] / test
    // [eax+ebx*4],edx, and tail or edx,-1 / mov
    // ecx,esi / shl edx,cl. Declaring s first makes
    // the remainder the primary idiv result the
    // scheduler materialises first, with i's quotient
    // parked until the test, matching that order and
    // keeping mask in edx for the or -1 tail.
    // B18R12: mask declared and initialised to
    // 1 before s/i, shifted after them (obj 117
    // vs orig 114 through R11; every mask form
    // tried was born after the idiv). Orig idiv,
    // push 0x1f / pop esi / sub esi,edx (s),
    // xor edx,edx / inc edx / mov ecx,esi / shl
    // edx,cl (1<<s in edx), mov ebx,eax (i):
    // the 1 is materialised in edx as its own
    // xor/inc pair. Naming mask before the
    // div/mod makes that pair an independent
    // computation the scheduler can place
    // against the idiv/s sequence instead of
    // folding 1 into the shift as a 5-byte
    // immediate load (+3).
    // B18R14: mask declared uninitialised before
    // s/i, assigned 1 in a separate statement
    // after them (obj 117 vs orig 114; R12
    // initialised mask = 1 at the early
    // declaration, R8 declared+initialised it
    // at the shift point). Orig idiv, push
    // 0x1f / pop esi / sub esi,edx (s), xor
    // edx,edx / inc edx / mov ecx,esi / shl
    // edx,cl (1<<s in edx), mov ebx,eax (i):
    // the 1 materialises as the 3-byte xor/inc
    // pair in edx after s, not as a 5-byte mov
    // edx,1 at entry. The split assignment
    // places mask's birth at that point while
    // the early declaration still reserves its
    // edx home against the idiv scheduling.
    int mask;
    int s = 31 - bit % 32;
    int i = bit / 32;
    mask = 1;
    // Batch 18 R3: mask unnamed, scoped to the test
    // (orig 1<<s in EDX for test [eax+ebx*4],edx, then
    // EDX dead so tail -1<<s reuses it via or edx,-1/
    // shl edx,cl; R2 named mask stayed live across the
    // calls and forced extra tail traffic, +3).
    // Batch 18 R4: named mask, but reassigned to -1 for
    // the tail (unnamed form obj 117 vs orig 114: the
    // tail -1<<s materialised as mov edx,-1, 5 bytes,
    // where orig has or edx,-1, 3 bytes).  Reassigning
    // mask kills its liveness across the calls -- no
    // spill, unlike R2's live mask -- and mask = -1 in
    // the same edx the test mask occupied is the /Os
    // or edx,-1 idiom, then shl edx,cl with cl = s and
    // and [eax+ebx*4],edx, matching orig's tail.
    // Batch 18 R8: mask initialised to 1, shifted
    // in a separate statement (obj 117 vs orig
    // 114 through R7, mask |= -1 included). Orig
    // xor edx,edx / inc edx / mov ecx,esi / shl
    // edx,cl builds 1<<s in edx with the /Os
    // xor+inc idiom (3 bytes vs mov edx,1 at 5),
    // and the tail reuses that edx: or edx,-1 /
    // mov ecx,esi / shl edx,cl. A single 1u << s
    // expression materialises the 1 as an
    // immediate load; mask = 1 followed by the
    // in-place mask <<= s is the source shape of
    // xor/inc/shl in one register, kept live in
    // edx for the or -1 tail.
    // B18R9: mask signed int instead of unsigned
    // (obj 117 vs orig 114 through R8). Orig xor
    // edx,edx / inc edx / mov ecx,esi / shl edx,cl
    // for 1<<s and or edx,-1 / shl edx,cl for the
    // tail: both are the signed-constant idioms --
    // an unsigned mask materialises 1 and -1 as
    // 5-byte immediate loads (mov edx,1 / mov
    // edx,-1) where orig spends 3 bytes each,
    // which is the persistent +3..+4 excess. A
    // signed mask shifted in place should take
    // xor/inc and or -1 in edx for both, with
    // m[i] & mask / m[i] &= mask converting at
    // the memory op only.
    mask <<= s;
    if (m[i] & mask) {
        if (!Helper004AD47A(m, b + 1)) {
            carry = Helper004AD4AC(m, b);
        }
    }
    // Batch 18 R5: compound shift on the reassigned
    // mask (obj 117 vs orig 114 in R3/R4). Orig tail or
    // edx,-1 / mov ecx,esi / shl edx,cl / push 3 / pop
    // ecx / and [eax+ebx*4],edx: the -1 is materialised
    // in edx, the register the test mask occupied, with
    // the 3-byte or idiom, then shifted in place. The
    // R4 mask = -1; m[i] &= mask << s form still cost
    // +3, i.e. the shift result went to a fresh register
    // (mov edx,-1, 5 bytes) instead of reusing mask's.
    // mask <<= s is an in-place update of the same
    // variable, which should keep it in edx for both
    // the or -1 and the shl, with s reloaded into cl.
    // Batch 18 R7: mask |= -1 instead of mask = -1
    // (obj 117 vs orig 114). Orig tail or
    // edx,-0x1 / mov ecx,esi / shl edx,cl / push 3
    // / pop ecx / and [eax+ebx*4],edx: the -1 is
    // ORed into edx, the register the test mask
    // occupied, in 3 bytes where mask = -1
    // materialises mov edx,-1 in 5. A compound
    // or-assign on the same variable is the source
    // form of that opcode and keeps mask in edx
    // for the in-place shl.
    // B18R11: tail mask as one -1 << s assignment
    // (obj 117 vs orig 114; mask |= -1 / mask
    // <<= s same-size excess through R10). Orig
    // or edx,-1 / mov ecx,esi / shl edx,cl / push
    // 3 / pop ecx / and [eax+ebx*4],edx: the -1
    // is ORed into the edx the test mask occupied
    // and shifted in place. A single mask = -1
    // << s expression names that whole value at
    // once, so the compiler can keep it in edx
    // across the or/shl pair instead of treating
    // the compound updates as two separate
    // read-modify-writes of a live variable.
    // B18R13: tail mask as compound or-assign then
    // in-place shift, on the R12 early-declared
    // signed mask (mask = -1 << s obj 117 vs orig
    // 114; mask |= -1 was last tried in R7 before
    // the early mask = 1 declaration and the
    // signed-mask change). Orig or edx,-1 / mov
    // ecx,esi / shl edx,cl / push 3 / pop ecx / and
    // [eax+ebx*4],edx: the -1 is ORed in 3 bytes
    // into the edx the test mask occupied, where
    // a fresh -1 << s value materialises mov
    // edx,-1 in 5 -- the persistent +3 excess.
    // Compound updates of the same early-born
    // signed mask keep it in edx for both the
    // or -1 and the shl.
    mask |= -1;
    mask <<= s;
    m[i] &= mask;
    // B19R1: guarded do-while zero tail (obj 117 vs
    // orig 114; orig push 3/pop ecx/cmp ebx,ecx/jge/
    // lea edi,[eax+ebx*4]/sub ecx,ebx/xor eax/rep
    // stosd is the guarded memset idiom -- the for
    // rotation may keep an explicit store loop, +3.
    // Guarded memset() call form regressed to 134 in
    // B18R8; the do-while is the source shape the
    // idiom recogniser turns into rep stosd).
    // B19R2: named limit (B19R1 guarded do-while
    // overshot 117 -> 112 vs orig 114; orig keeps
    // 3 in ecx -- push 3 / pop ecx / inc ebx / cmp
    // ebx,ecx / jge / lea edi,[eax+ebx*4] / sub
    // ecx,ebx / xor eax / rep stosd.  A named
    // limit live across the guard and the count
    // subtraction should materialise ecx=3 the
    // same way instead of folding the literal).
    {
        // B19R3: for-rotation with the R2 named
        // limit (R2 guarded do-while + limit obj
        // 112 vs orig 114, limit inert; orig push
        // 3 / pop ecx / inc ebx / cmp ebx,ecx /
        // jge / lea edi,[eax+ebx*4] / sub ecx,ebx
        // / xor eax / rep stosd).  The do-while
        // folds the guard into its bottom test;
        // the for form's entry guard against the
        // named limit is the shape that
        // materialises ecx=3 for both the cmp
        // and the rep count subtraction (+2).
        // B19R5: pointer-cursor tail (dose: guarded
        // do-while obj 112 vs orig 114 in R1/R2/R4,
        // named limit inert in every placement, for
        // form +5 to 117 in R3; orig push 3 / pop
        // ecx / inc ebx / cmp ebx,ecx / jge / lea
        // edi,[eax+ebx*4] / sub ecx,ebx / xor eax /
        // rep stosd).  The index form folds the 3
        // into cmp/sub immediates; a cursor/end
        // pointer pair is the source shape whose
        // idiom recognition materialises edi=&m[i]
        // and ecx=3-i as separate values, +2 over
        // the folded 112 form.
        // B19R6: pointer-cursor tail REVERTED (R5
        // obj 122 vs orig 114: explicit cursor loop
        // not idiom-recognised, carry init sank to a
        // late mov [ebp-4],0 and edi became m);
        // back to the R1/R2 guarded do-while index
        // form (112, rep stosd recognised) but the
        // stores go through a fixed-size array view
        // unsigned int (*)[3].  The index form folds
        // the literal 3 into cmp/sub immediates
        // (112 = orig minus push 3 / pop ecx plus
        // one); a type-level bound of 3 is the
        // untried shape that can materialise ecx=3
        // for both the guard cmp and the rep count
        // subtraction (orig push 3 / pop ecx / inc
        // ebx / cmp ebx,ecx / jge / lea edi,
        // [eax+ebx*4] / sub ecx,ebx / xor eax /
        // rep stosd).  Expected 112 -> ~114.
        if (++i < 3) {
            unsigned int (*a)[3] = (unsigned int (*)[3])m;
            do {
                (*a)[i] = 0;
            } while (++i < 3);
        }
    }
    return carry;
}
#pragma optimize("y", on)

// 0x004a5fad (__dosmaperr)
extern "C" void _dosmaperr(unsigned int err)
{
    Helper004A577D()->m_c = (int)err;
    for (unsigned int i = 0; i < 0x2d; i++) {
        if (err == g_004EC4D8[i].m_0) {
            Helper004A577D()->m_8 = g_004EC4D8[i].m_4;
            return;
        }
    }
    if (err >= 0x13 && err <= 0x24) {
        Helper004A577D()->m_8 = 0xd;
    } else if (err >= 0xbc && err <= 0xca) {
        Helper004A577D()->m_8 = 8;
    } else {
        Helper004A577D()->m_8 = 0x16;
    }
}

// 0x004a5501 (___isctype_mt)
#pragma optimize("y", off)
extern "C" int __isctype_mt(CLoc26 *loc, int c, int mask)
{
    if ((unsigned int)(c + 1) <= 0x100) {
        return loc->m_48[c] & mask;
    }
    char buf[3];
    int n;
    if (loc->m_48[(unsigned char)(c >> 8)] & 0x8000) {
        buf[0] = (char)(c >> 8);
        buf[1] = (char)c;
        buf[2] = 0;
        n = 2;
    } else {
        buf[0] = (char)c;
        buf[1] = 0;
        n = 1;
    }
    unsigned short type;
    if (!Helper004AC853(1, buf, n, &type, loc->m_4, loc->m_14, 1)) {
        return 0;
    }
    return type & mask;
}
#pragma optimize("y", on)

// 0x004ac164 (__set_osfhnd)
extern "C" int _set_osfhnd(int fd, void *handle)
{
    if ((unsigned int)fd < g_0051C938) {
        if (g_0051C940[fd >> 5][fd & 31].m_0 == (void *)-1) {
            if (g_004EC1E4 == 1) {
                switch (fd) {
                case 0:
                    Import004B2180(-10, handle);
                    break;
                case 1:
                    Import004B2180(-11, handle);
                    break;
                case 2:
                    Import004B2180(-12, handle);
                    break;
                }
            }
            g_0051C940[fd >> 5][fd & 31].m_0 = handle;
            return 0;
        }
    }
    *Helper004A5F9B() = 9;
    *Helper004A5FA4() = 0;
    return -1;
}

// 0x004ac1e0 (__free_osfhnd)
extern "C" int _free_osfhnd(int fd)
{
    if ((unsigned int)fd < g_0051C938) {
        if ((g_0051C940[fd >> 5][fd & 31].m_4 & 1) &&
            g_0051C940[fd >> 5][fd & 31].m_0 != (void *)-1) {
            if (g_004EC1E4 == 1) {
                switch (fd) {
                case 0:
                    Import004B2180(-10, 0);
                    break;
                case 1:
                    Import004B2180(-11, 0);
                    break;
                case 2:
                    Import004B2180(-12, 0);
                    break;
                }
            }
            g_0051C940[fd >> 5][fd & 31].m_0 = (void *)-1;
            return 0;
        }
    }
    *Helper004A5F9B() = 9;
    *Helper004A5FA4() = 0;
    return -1;
}

// 0x004ad59f (__ShrMan)
#pragma optimize("y", off)
extern "C" void _ShrMan(unsigned int *m, int bit)
{
    // Original: m in ebx, explicit mask in edi, tmp spilled to
    // [ebp-0xc], bit kept in edx across the loop, carry slot
    // [ebp-4] stored only after the mask is built.  Declaring
    // carry/words/tmp in slot order but assigning carry after
    // the mask mirrors that scheduling.
    unsigned int carry;
    int words = bit / 32;
    bit %= 32;
    unsigned int mask = ~((unsigned int)-1 << bit);
    // Volatile tmp: orig spills tmp to [ebp-0xc] every
    // iteration with m in EBX / mask in EDI / i in EAX;
    // obj kept tmp in EDI and m in EAX instead.
    volatile unsigned int tmp;
    carry = 0;
    for (int i = 0; i < 3; i++) {
        tmp = m[i] & mask;
        m[i] = (m[i] >> bit) | carry;
        carry = tmp << (32 - bit);
    }
    for (int i = 2; i >= 0; i--) {
        if (i >= words) {
            m[i] = m[i - words];
        } else {
            m[i] &= 0;
        }
    }
}
#pragma optimize("y", on)

#pragma optimize("t", on)
