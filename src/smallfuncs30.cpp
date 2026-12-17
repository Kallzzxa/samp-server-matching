// Decompiled samp-server functions, batch 9 worker 30.
// Class names are placeholders encoding the function address.
// NOTE (batch 10): VC7.1 /O2 static free functions use a register
// convention (arg1=EAX, arg2=ECX, arg3=EDX, rest stack, plain RET),
// proven by the CI probe.  Functions whose original takes its
// first argument in EAX are therefore written as static free
// functions below (parameter order follows the register order);
// anchor30 at the end keeps them emitted.  Remaining mismatches
// contain switch jump tables outside the original function size
// or register assignments (ECX/DL, EBX) this convention cannot
// reproduce.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

extern void *__cdecl operator new(unsigned int size);
extern void *Helper004A12F1(unsigned int n); // operator new
extern void Helper004A1368(void *p);         // operator delete

// ---- EAX-this leaf getters / setters (register argument) ----

struct CUnk0040B930 {
    char _pad[0xc];
    unsigned char m_c;
};
static unsigned char Get0040B930(CUnk0040B930 *p) { return p->m_c; }

struct CUnk0040B960 {
    char _pad[0xd];
    unsigned char m_d;
};
static int Get0040B960(CUnk0040B960 *p) { return p->m_d; }

struct CUnk0040B990 {
    char _pad[0x8];
    unsigned char m_8;
};
static int Get0040B990(CUnk0040B990 *p) { return p->m_8; }

struct CUnk0040B9A0 {
    int m_0;
};
static int Get0040B9A0(CUnk0040B9A0 *p) { return p->m_0; }

struct CUnk0040B9B0 {
    char _pad[0x4];
    int m_4;
};
static int Get0040B9B0(CUnk0040B9B0 *p) { return p->m_4; }

struct CUnk0040B9E0 {
    char _pad[0x5];
    unsigned char m_5;
};
static int Get0040B9E0(CUnk0040B9E0 *p) { return p->m_5; }

struct CSub0040BDD0 {
    char _pad[4];
};
static int Func00407BF0(CSub0040BDD0 *p);
struct CUnk0040BDD0 {
    char _pad[0x4];
    CSub0040BDD0 *m_4;
};
static int Wrap0040BDD0(CUnk0040BDD0 *p) { return Func00407BF0(p->m_4); }

struct CSub0040C370 {
    char _pad[4];
};
static int Func0040C340(CSub0040C370 *p);
struct CUnk0040C370 {
    CSub0040C370 *m_0;
};
static int Wrap0040C370(CUnk0040C370 *p) { return Func0040C340(p->m_0); }

struct CUnk0040CA90 {
    char _pad[0x28];
    int m_28;
};
__declspec(noinline) static int Get0040CA90(CUnk0040CA90 *p)
{
    return p->m_28;
}

struct CUnk0040CAA0 {
    char _pad[0x4];
    CUnk0040CA90 *m_4;
};
static int Wrap0040CAA0(CUnk0040CAA0 *p) { return Get0040CA90(p->m_4); }

struct CUnk0040D0C0 {
    char _pad[0x54];
    unsigned char m_54;
};
static void Set0040D0C0(CUnk0040D0C0 *p) { p->m_54 = 1; }

struct CUnk0040D500 {
    char _pad[0x63];
    unsigned char m_63;
};
static void Set0040D500(CUnk0040D500 *p) { p->m_63 = 1; }

struct CUnk0040D5C0 {
    char _pad[0xc];
    int m_c;
};
static int Get0040D5C0(CUnk0040D5C0 *p) { return p->m_c; }

struct CUnk0040DCC0 {
    char _pad[0x61];
    unsigned char m_61;
};
static void Set0040DCC0(CUnk0040DCC0 *p) { p->m_61 = 1; }

struct CUnk0040EA90 {
    char _pad[0x54];
    int m_54;
};
static void Inc0040EA90(CUnk0040EA90 *p) { p->m_54++; }

struct CUnk0040F4A0 {
    char _pad[0x38];
    int m_38;
};
static int Get0040F4A0(CUnk0040F4A0 *p) { return p->m_38; }

struct CUnk004103A0 {
    char _pad[0xc];
    int m_c;
};
static void Inc004103A0(CUnk004103A0 *p) { p->m_c++; }

// ---- 0x0040e7c0: expr-node predicate (ecx=node, dl=char, plain
//      ret = free __fastcall; jump table).  Case order follows the
//      original block order (0x81, 0x82, default, 0x5e, 0x98); the
//      0x82 affinity is 'e'/'c', not 'd'/'c' (jump-table verified).
struct CUnk0040E7C0 {
    // B18R6: volatile m_0 with a single-read op loop below
    // (orig reloads al=[ecx] after the walk before the
    // 0x84 test and xor-eax in the 0x5e block; plain field
    // CSE'd the reload away, obj 183 vs orig 187).
    volatile unsigned char m_0;
    char _pad[7];
    CUnk0040E7C0 *m_8;
    char _pad2[0x10];
    short m_1c;
    char _pad3[5];
    unsigned char m_23;
};

// B19R2: no source change; units.csv flag /Ob1 -> /Ob2
// reported to coordinator (SQLite code, orig 0x81 cmp 'd' /
// jmp into shared je-one suffix of 0x82 = cross-jumping;
// separate-ifs source same size 187 but je-one + cmp 'c'
// duplicated in 0x81, default block 5 bytes early).
int __fastcall Func0040E7C0(CUnk0040E7C0 *p, char c)
{
    // Orig jumps forward to the shared return-1 block (case
    // 0x83) when c == 0x62; an early return 1 was emitted
    // inline and the 0x81/0x98 tails cross-jumped wrongly.
    // B18R9: un-nested goto-one at the top (orig cmp dl,0x62 /
    // jz one fallthrough into the walk, one block last;
    // outer if(c!=0x62) nesting obj 183 vs orig 187).
    if (c == 0x62) {
        goto one;
    }
    {
    // B18: op assigned in the loop condition (single
    // al load per iteration) then reloaded after it.
    // B18R3: op as int (orig movzx eax,al / add eax,-0x5e
    // / cmp 0x3a table dispatch; uchar switch obj 183
    // vs orig 187).
    // R5: direct field loop, no volatile/op-in-condition
    // (orig reloads al=[ecx] after the walk; bool hit +
    // volatile + op-assign obj 199 vs orig 187).
    // B18R8: infinite for + break test (orig load/cmp
    // 0x9d je advance/cmp 0x9c jne exit/advance/jmp load,
    // then reload; while-condition form obj 183 vs 187).
    unsigned char op;
    // B18R10: positive advance test (orig cmp al,0x9d / jz
    // advance / cmp al,0x9c / jnz exit / advance / jmp load;
    // negative break test same size, wrong branch shape).
    // B18R14: goto-label walk (orig load/cmp 0x9d jz
    // advance/cmp 0x9c jnz exit/advance/jmp load, reload
    // after; for+continue/break same size, wrong bytes).
walk0040E7C0:
    op = p->m_0;
    if (op == 0x9d || op == 0x9c) {
        p = p->m_8;
        goto walk0040E7C0;
    }
    op = p->m_0;
    if (op == 0x84) {
        op = p->m_23;
    }
    // Orig cross-jumps the 0x81/0x82/0x98 tails: cmp 'd' /
    // jmp into the shared je-ret1, cmp 'c', and the 0x98
    // jge into the shared xor-eax default.  The boolean
    // return form emitted separate tails; if-return-1 /
    // return-0 is the shape that cross-jumps.
    switch (op) {
    // R8: 0x81 before 0x82 (orig block order) and the
    // return-1 paths break to the shared return after the
    // switch (orig ret1 block sits after the 0x98 block,
    // 0x81 cmp 'd' jumps forward into cmp 'c' after the
    // 0x82 cmp 'e'; R7 return-1 in-case placed ret1 after
    // the 0x82 block and 0x98 folded to sete, obj 191
    // vs orig 187).
    // R9: 0x81 as separate ifs + explicit goto-one label
    // (orig cmp 'd' / jmp into the je after 0x82's cmp 'e',
    // then cmp 'c' / je ret1, 0x98 jge into shared xor;
    // R8 || + break shared the cmp 'c' instead, with 0x82
    // jumping into it and 0x98 jl-ing to cmp 'd', obj 183
    // vs orig 187).
    // B18R2: || + goto-one both cases (orig 0x81 cmp 'd'/
    // jmp into shared je-one/cmp 'c' suffix of 0x82; R8
    // ||+break shared cmp 'c', R9 separate ifs je directly).
    // R4: shared bool tail (orig 0x81 cmp 'd' / jmp into
    // the je after 0x82 cmp 'e', then cmp 'c' / je one;
    // ||+goto-one both cases obj 191 vs orig 187).
    // R5: plain || + goto one both cases (orig cmp 'd' /
    // jmp into shared je after cmp 'e', cmp 'c' / je one;
    // bool-hit shared tail obj 199 vs orig 187).
    // B19R1: separate ifs per case (orig 0x81 cmp 'd' /
    // jmp into the je after 0x82 cmp 'e', cmp 'c' / je one
    // shared suffix; || form same size 187 but emitted
    // cmp 'd' / je one / cmp 'c' in the 0x81 block with
    // the default block 5 bytes early.  Separate ifs
    // predated the one-label-at-0x83 and goto-walk forms).
    // B19R3: return-expression form for 0x81/0x82, /Ob2
    // flag KEPT (R2 /Ob2 same size 187, first diff +0x27,
    // cross-jump not confirmed but no regression vs /Ob1
    // and /Ob2 is the global default; separate-ifs+goto
    // emitted cmp 'd' / je one / cmp 'c' in 0x81 with the
    // default xor block 5 bytes early, orig cmp 'd' / jmp
    // into the shared je-one/cmp 'c' suffix of 0x82 then
    // default.  Identical || return expressions are the
    // shape the cross-jump optimizer merges suffixes of).
    case 0x81:
        return c == 0x64 || c == 0x63;
    case 0x82:
        return c == 0x65 || c == 0x63;
    default:
        return 0;
    case 0x5e:
        return c == 0x61;
    // B18R13: the one label sits at case 0x83 after 0x98,
    // so the table entry 0x83 is the mov eax,1 block itself
    // and 0x98 falls through into it (orig block order
    // 0x81/0x82/default/0x5e/0x98/one; R12 goto-one case
    // before 0x98 with the label after the switch same
    // size, wrong table/block bytes).
    case 0x98:
        // R6: separate ifs (orig duplicates the cmp 'd'/'c'
        // block here: cmp word/jge default, cmp 'd' je
        // ret1, cmp 'c' jne default, fallthrough ret1;
        // R4/R5 && form cross-jumped into the 0x81 block,
        // obj 179 vs orig 187).
        // B18R7: jne-default + fallthrough to one (orig
        // cmp 'd' je one, cmp 'c' jne default, fallthrough
        // mov eax,1; ||+goto+return0 obj 183 vs orig 187).
        if (p->m_1c >= 0) {
            return 0;
        }
        if (c == 0x64) {
            goto one;
        }
        if (c != 0x63) {
            return 0;
        }
        // fallthrough to one below
    case 0x83:
    one:
        return 1;
    }
    }
    return 0;
}

// ---- 0x0040fbe0: al=index, returns table entry address (jump table) ----
extern char g_004B6AE4[];
extern char g_004B6AF0[];
extern char g_004B6AFC[];
extern char g_004B6B04[];
extern char g_004B6B10[];

static void *Func0040FBE0(unsigned char c)
{
    switch (c) {
    case 7:
        return g_004B6B10;
    case 8:
        return g_004B6B04;
    case 9:
        return g_004B6AFC;
    case 6:
        return g_004B6AF0;
    default:
        return g_004B6AE4;
    }
}

// B19R9: identified as SQLite freeP4 (src/sqlite/sqlite3.c,
// P4_* switch: DbFree / freeEphemeralFunction /
// VdbeDeleteAuxData / ValueFree / VtabUnlock /
// VdbeProgramDelete(db,p4,1) with eax=1, esi=p4, edi=db
// -- the sqlite TU static convention, not reproducible
// with shaped dummies here; obj 150 vs orig 166, b
// delivered pre-homed in esi unsaved).  No code change;
// adoption row reported to coordinator:
// samp-server,0x00414fb0,_freeP4,src/sqlite/sqlite3.c,/Ob1
// ---- 0x00414fb0: eax=op, ecx=a, edx=b (static register args).
//      Case order follows the original block order.  Callee shapes
//      from the original call sites: 0x408130 is cdecl (b, a);
//      0x40d690 takes eax + one stack arg (variadic-tail static);
//      0x40d880 takes ebx=a + stack 0; 0x40d6b0 takes eax=1.
extern void Helper00408130(void *a, void *b);
static void Helper0040D690(int a, ...);
static void Helper0040D880(int a, ...);
extern void Helper0040D430();
extern void Helper004103D0();
static void Helper0040D6B0(int a);

// R7: noinline (orig push esi/mov esi,ecx/test/push edi/
// mov edi,edx prolog with pops in every case; R6 static
// convention delivered a in ESI and b in EDI with tail
// jumps, obj 146 vs orig 166; /Ob1->/Ob2 flip in R6 was
// inert, same size under both).
// B18R6: plain static, no noinline (orig pops/ret duplicated
// in every case like 004177f0's plain static; noinline form
// merged epilogues, obj 150 vs orig 166).
// B18R12: noinline combined with the anchor address escape,
// remapped switch, return-per-case and fallthrough default
// (orig push esi/mov esi,ecx/test/push edi/mov edi,edx, jz/ja
// to the final pops, pops/ret per case; noinline alone in R7
// predated the escape/remap combination, obj 170 vs orig 166).
// B19R1: plain static again, escape retained, current body
// (noinline+escape obj 170 vs orig 166, +4 = one extra
// dword table target; plain+escape was only tried before
// the remap/return-per-case/positive-if body, obj 150).
// B19R6: anchor address escape removed (see anchor30);
// plain static + two callers should restore the orig
// eax=op/ecx=a/edx=b register-arg prolog instead of
// the cdecl stack loads obj had at 170 vs orig 166.
// B19R7: top-level volatile a/b params + register
// copies declared b-first (R6 escape removal overshot
// 170 -> 150 vs orig 166: epilogues merged/tail jumps,
// a/b not homed esi/edi with pops per case.  Volatile
// params cannot be delivered already-homed in esi/edi
// by the static convention, so the register copies
// should seat push esi/mov esi,ecx/test/push edi/mov
// edi,edx and unmerge the per-case pop/pop/ret, +16.
// Copies alone predated escape removal; volatile-param
// + alias is the proven seating lever.  Mangling:
// volatile void* = RAPAX (cf 0x436170 row), second
// param backref 0; coordinator row in report).
static void Func00414FB0(int op, void *volatile a, void *volatile b)
{
    register void *bb = b;
    register void *aa = a;
    // Orig homes a ecx->esi and b edx->edi (push edi after
    // the null test) and every case ends call/pop edi/pop
    // esi/ret.  The b/a local copies made the convention
    // deliver b already in EDI, so no edi save and the
    // no-arg cases tail-jumped.  Params used directly.
    // R9: a/b copies in a/b order (orig esi=a, edi=b, both
    // pushed, cases pop edi/pop esi; R8 params direct
    // homed a in EDI pushed and b in ESI unsaved with
    // tail jumps in the no-arg cases, obj 150 vs 166).
    // B18R2: b copy declared before a (orig push esi=a/
    // test/push edi=b; a-first homing may swap save order).
    // R4: positive if with a/b inside (orig push esi /
    // mov esi,ecx / test / push edi / mov edi,edx / jz
    // shared pops; early-return + copies obj 150 vs 166).
    // B18R7: params used directly with the remapped
    // switch + break form (orig esi=a/edi=b homed in the
    // prolog, pops/ret per case; a/b copies + remap +
    // break obj 150 vs orig 166; params-direct predated
    // the remap/break combination).
    // B18R8: early return + return per case + no default
    // (orig jz/ja to shared final pops, every case block
    // ends pop edi/pop esi/ret, last case falls through
    // to those pops; if(a)+break merged epilogues,
    // obj 150 vs orig 166).
    // B18R13: positive if nesting (orig jz/ja/default all
    // reach the same final pop edi/pop esi/ret; early
    // return with noinline+escape obj 170 vs orig 166).
    // B19R2: early return + explicit default fallthrough
    // below, plain+escape retained (R1 plain-vs-noinline
    // inert at 170 = one extra dword table target; orig
    // jz/ja/default/case-0 fallthrough all share the one
    // final pops block, 7 targets).
    // B19R4: goto shared epilogue (R3 break/no-default
    // still obj 170 vs orig 166 = one extra dword table
    // target; orig jz/ja/in-range-default/case-0 all reach
    // the one pop edi/pop esi/ret at 0x415025, 7 targets.
    // Explicit goto for the null test and case 0 makes
    // that epilogue a single named block the default can
    // share, cross-jump style).
    if (!aa) {
        goto done414fb0;
    }
    {
    // B18R3: switch on op+0x12 with remapped cases (orig
    // add eax,0x12 / cmp 0x11 / byte+dword tables, cases
    // pop edi/pop esi/ret each; negative-case switch
    // obj 150 vs orig 166).
    // R5: break per case (orig pops/ret duplicated per
    // case; return form merged epilogues, obj 150/166).
    switch (op + 0x12) {
    case 0x2:
    case 0x3:
    case 0x5:
    case 0x6:
    case 0x7:
    case 0xc:
    case 0x11:
        Helper00408130(bb, aa);
        return;
    case 0xb:
        Helper0040D690(*(int *)aa, bb);
        Helper0040D880((int)aa, 0);
        Helper00408130(bb, aa);
        return;
    case 0xd:
        Helper0040D690((int)aa, bb);
        return;
    case 0xa:
        Helper0040D430();
        return;
    case 0x8:
        Helper004103D0();
        return;
    case 0x0:
        Helper0040D6B0(1);
        // B18R14: break to the return after the if, no
        // default (orig jz/ja target is the shared pop
        // edi/pop esi/ret right after this case's call;
        // fallthrough-to-default inside the if plus the
        // outer return obj 170 vs orig 166).
        // B19R2: fall through to explicit default return
        // (see early-return note above).
        // B19R3: break, no default label (R2 explicit
        // default obj 170 vs orig 166 = one extra dword
        // table target; orig 7 targets, in-range default
        // and this case share the final pop edi/pop esi/
        // ret, which is also the jz/ja target.  Break to
        // the implicit after-switch return makes that
        // epilogue the single shared target; break+no-
        // default was only tried under positive-if nesting
        // + noinline, not plain+escape+early-return).
        // B19R4: goto the shared epilogue instead of
        // break (see null-test note above).
        // B19R5: explicit default label sharing the goto
        // (R4 goto-only still obj 170 vs orig 166 = one
        // extra dword table target; orig in-range default
        // and case 0 both reach the one pop edi/pop esi/
        // ret.  Labelling the goto block default makes
        // the table's default entry that block itself
        // instead of a compiler-made default block, and
        // case 0 falls through into it).
    default:
        goto done414fb0;
    }
    }
done414fb0:
    return;
}

// ---- 0x00415e40: eax=node (register arg, jump table) ----
struct CUnk00415E40 {
    unsigned char m_0;
    char _pad[2];
    unsigned char m_3;
    char _pad2[4];
    CUnk00415E40 *m_8;
    int Check00415BB0();
};

static int Func00415E40(CUnk00415E40 *p)
{
    if (!p->Check00415BB0()) {
        return 0;
    }
    if (!(p->m_3 & 2)) {
        return 1;
    }
    while (p->m_0 == 0x9d) {
        p = p->m_8;
    }
    switch (p->m_0) {
    case 0x5e:
    case 0x62:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x85:
        return 0;
    case 0x9c: {
        unsigned char op = p->m_8->m_0;
        if (op == 0x82 || op == 0x81) {
            return 0;
        }
        return 1;
    }
    default:
        return 1;
    }
}

// B19R9: identified as SQLite yy_destructor
// (src/sqlite/sqlite3.c parser: case 160/194 SelectDelete,
// 174/175 ExprDelete, 179..226 ExprListDelete, 193..
// SrcListDelete, 211.. IdListDelete, 234/239
// DeleteTriggerStep, 236 IdListDelete minor.b; orig
// push ebx/esi after the byte-table load, pops/ret per
// case, ja to bare ret -- sqlite TU static convention;
// obj 268 vs orig 280, no callee seating).  No code
// change; adoption row reported to coordinator:
// samp-server,0x004177f0,_yy_destructor,src/sqlite/sqlite3.c,/Ob1
// ---- 0x004177f0: eax=a, ecx=b, dl=op (unsigned char, static
//      register args; jump table).  Case groups/order verified
//      against the original jump table.  Callee shapes: 0x40fce0
//      and 0x4158d0 are cdecl (pa->m_0, pb->m_0) in both groups;
//      0x40f240/0x416bd0 take eax=pa->m_0 + stack pb->m_0
//      (variadic-tail statics); 0x40e580 takes ebx=pb->m_0,
//      edi=pa->m_0; 0x40f150 takes esi=pb->m_0/m_4, ebx=pa->m_0.
extern void Helper0040FCE0(int a, int b);
extern void Helper004158D0(int a, int b);
// R7: first helper arg typed void* (orig ebx=pb->m_0,
// edi=pa->m_0 for 0x40e580 and esi=pb/ebx=pa for
// 0x40f150; R6 int/int pushed pa on the stack for
// 0x40e580 and swapped ebx/edi, obj 284 vs orig 280;
// /Ob1->/Ob2 flip in R6 was inert, same size both).
static void Helper0040E580(void *x, int y);
static void Helper0040F240(int a, ...);
static void Helper0040F150(void *x, int y);
// B18R9: clone dummy for the m_4 case only (orig esi=pb->m_4 /
// ebx=pa->m_0 there, same pops/ret; shared dummy obj 284/280).
static void Helper0040F150B(void *x, int y);
static void Helper00416BD0(int a, ...);

struct CNode004177F0 {
    int m_0;
    int m_4;
    CNode004177F0 *m_8;
};

// Orig saves ebx+esi in the prolog (before the table jump)
// and pops both in every case; with noinline the esi save
// sank into the two 0x40f150 cases.  Plain static + anchor.
// B18R7: node-typed params, pb is b itself (orig eax=pa
// via [eax+8], ecx=b preserved into case loads, push
// ebx/esi after the byte-table load; void* params +
// macro pb obj 284 vs orig 280).
// B18R11: noinline combined with the anchor address
// escape (orig push ebx/esi after the table load, pops/
// ret per case, ja to bare ret; escape alone obj 284
// vs orig 280, noinline alone predated the escape and
// sank the esi save into the 0x40f150 cases).
// B19R1: plain static again, escape retained, current
// body (noinline+escape obj 284 vs orig 280, +4 = one
// extra dword table target; plain+escape predated the
// return-per-case/no-default/clone-dummy body).
// B19R6: anchor address escape removed + second
// anchor call site (see anchor30); plain static
// should restore orig eax=a/ecx=b/dl=op instead of
// cdecl stack loads, obj 284 vs orig 280.
// B19R7: top-level volatile b param + register pb/pa
// copies, pb declared first (R6 escape removal
// overshot 284 -> 268 vs orig 280: per-case pop
// esi/pop ebx merged away.  Volatile b cannot arrive
// pre-homed, so the register copies should restore
// push ebx/esi after the table load with pops/ret
// per case, +12; pb local alone predated escape
// removal at 284.  Mangling: volatile ptr-to-struct
// = RAU, coordinator row in report).
static void Func004177F0(CNode004177F0 *a,
                         CNode004177F0 *volatile b,
                         unsigned char op)
{
    register CNode004177F0 *pb = b;
    // B18: return per case (orig pops/ret in every case,
    // push ebx/esi after the range check; break form
    // obj 284 vs orig 280).
    // B18R3: pb dereferenced through b directly (orig
    // eax=pa, ecx=b preserved into every case load;
    // pb local obj 284 vs orig 280).
    register CNode004177F0 *pa = a->m_8;
    // B18R13: R12 explicit out-of-range early return
    // reverted (obj 284 -> 292 vs orig 280); switch range
    // check alone again (orig ja to bare ret, pushes only
    // after the byte-table load).
    // R4: switch on op-0xa0 remapped (orig movzx edx,dl /
    // add edx,-0x60 / cmp 0x53; plain switch obj 284/280).
    // R5: switch on op-0x60, cases +0x40 (orig add
    // edx,-0x60 / cmp 0x53; op-0xa0 form obj 284/280).
    switch (op - 0x60) {
    case 0x40:
    case 0x62:
        Helper0040FCE0(pa->m_0, pb->m_0);
        return;
    case 0x4e:
    case 0x4f:
        Helper004158D0(pa->m_0, pb->m_0);
        return;
    case 0x53:
    case 0x5b:
    case 0x65:
    case 0x68:
    case 0x6a:
    case 0x6c:
    case 0x76:
    case 0x78:
    case 0x79:
    case 0x7c:
    case 0x7d:
    case 0x82:
        Helper0040E580((void *)pb->m_0, pa->m_0);
        return;
    case 0x61:
    case 0x66:
    case 0x6e:
    case 0x6f:
        Helper0040F240(pa->m_0, pb->m_0);
        return;
    case 0x67:
    case 0x69:
    case 0x72:
    case 0x77:
    case 0x81:
    case 0x83:
    case 0x8e:
    case 0x93:
        // B18R2: cast-deref args here only (orig this block
        // edx=[pb]/eax=[pa] vs ae/af ecx/edx pattern).
        Helper004158D0(*(int *)pa, *(int *)pb);
        return;
    case 0x73:
    case 0x75:
    case 0x7b:
        Helper0040F150((void *)pb->m_0, pa->m_0);
        return;
    case 0x8a:
    case 0x8f:
        Helper00416BD0(pa->m_0, pb->m_0);
        return;
    case 0x8c:
        Helper0040F150B((void *)pb->m_4, pa->m_0);
        // B18R14: return here, no default (orig this
        // case ends pop esi/pop ebx/ret and ja targets
        // the bare ret right after it; break-to-shared
        // plus default obj 284 vs orig 280).
        // B19R2: fall through to explicit default return
        // (R1 plain-vs-noinline inert at 284 = one extra
        // dword table target; orig in-range default entry
        // points at this case's pop esi/pop ebx/ret and
        // out-of-range ja at the bare ret after it).
        // B19R3: break, no default label (explicit default
        // obj 284 vs orig 280 = one extra dword target;
        // orig 9 targets: 8 case blocks + in-range default
        // sharing this case's pop esi/pop ebx/ret, ja to
        // the ret alone.  Break to the implicit after-
        // switch return makes that epilogue the single
        // shared default target).
        // B19R4: goto shared epilogue instead of break
        // (R3 break still obj 284 vs orig 280; explicit
        // goto makes the pops block a single named target
        // for this case and the in-range default, ja to
        // the bare ret after it, cross-jump style).
        // B19R5: explicit default label sharing the goto
        // (R4 goto-only still obj 284 vs orig 280 = one
        // extra dword table target; orig in-range default
        // entry points at this case's pop esi/pop ebx/ret
        // and ja at the bare ret after it.  Labelling the
        // goto block default makes the table default entry
        // that block; this case falls through into it).
    default:
        goto done4177f0;
    }
done4177f0:
    return;
}


// B19R9: identified as SQLite openStatTable
// (src/sqlite/sqlite3.c analyze.c: GetVdbe, FindTable(db,
// "sqlite_stat1", aDb[iDb].zName), NestedParse CREATE
// TABLE %Q.%s(%s) / DELETE FROM %Q.%s WHERE tbl=%Q,
// TableLock, VdbeAddOp2 OP_Clear/OP_OpenWrite,
// VdbeChangeP4(-1,3,P4_INT32), tail VdbeChangeP5;
// orig eax=pParse, ebx=pParse, ebp=db, edi copy --
// sqlite TU static convention; obj same size 268 but
// p stack-delivered, dummy callees only eax-seated).
// No code change; adoption row reported to coordinator:
// samp-server,0x00420800,_openStatTable,src/sqlite/sqlite3.c,/Ob1
// ---- 0x00420800: eax=this (static register arg), 6 stack args,
//      SQLite NestedParse family (CREATE TABLE / DELETE FROM
//      strings).  Callee shapes from the original call sites:
//      0x41c720 eax=this; 0x40edd0 cdecl (db, g, name);
//      0x41abf0 variadic (fmt, ...); 0x416230 eax=this + stack
//      (entry, y, 1, g); 0x414e70 eax=g, ecx=y, edx=0x60 + stack
//      a2; 0x414dd0 eax=entry + stack (0x27, a2, db/y, edi);
//      0x415110 eax=-1, ecx=-14, edx=3 + stack entry; tail
//      0x40d660 eax=entry, dl=flag.
static void *Helper0041C720(void *p);
extern int Helper0040EDD0(void *a, void *b, void *c);
extern void Helper0041ABF0(const char *fmt, ...);
static void Helper00416230(void *p, ...);
static void Helper00414E70(void *g, void *y, int n, ...);
static void Helper00414DD0(void *entry, ...);
static void Helper00415110(int a, int b, int c, ...);
// B18: flag is the third register arg (orig tail eax=x,
// dl=flag, jmp after pops; 2-param dummy delivered flag
// in ECX, obj 250 vs orig 268).
static void Helper0040D660(void *entry, int unused,
                           unsigned char flag);
extern int g_004B30DC;
extern int g_004B30E0;
extern char g_004B7580[];
extern char g_004B75A0[];

struct CUnk00420800 {
    void *m_0;
    char _pad[0x19c - 4];
    void *m_19c;
};

// B19R6: anchor address escape removed (see anchor30);
// plain static + two callers (B19R5) should restore
// orig eax=p delivery (mov ebx,eax / mov ebp,[ebx])
// instead of mov ebp,[esp+0x18], obj 265 vs orig 268.
// B19R8: no source change; units.csv flag /Ob1 -> /Ob2
// reported to coordinator (R7 obj same size 268 but
// p still stack-delivered push ebp/mov ebp,[esp+0x18]
// at +0x3, and every static dummy callee got only the
// eax register arg -- 0x414e70 obj push 0x60/eax=db,
// 0x415110 eax=-14/ecx=-1/3 pushed, tail cl=flag --
// while orig has eax=p, eax=a1/ecx=db/edx=0x60,
// eax=-1/ecx=-14/edx=3, dl=flag.  /Ob1 appears to
// disable the multi-register static convention that
// /Ob2 units 0x414fb0/0x4177f0/0x40e7c0 use; this
// unit is the only /Ob1 row in the file).
static void Func00420800(CUnk00420800 *p, int a1, int a2, int a3, int a4,
                         int a5, int a6)
{
    // Orig frame is exactly 0x10: flag byte at +0, x at +4,
    // name at +8, g at +0xc, all reloaded from the frame in
    // the branches; ebx=p, ebp=db, edi=g/a1, esi=entry/x.
    // Separate locals shrank the frame to 0xc and homed g
    // in ebp.  A frame struct forces the slot layout.
    // a4/a5/a6 unused.
    // R5: db/pp declared before the frame and pp used for
    // the 41c720/416230 calls (orig ebx=p, ebp=db, edi=p
    // copy in the prolog; obj delivered p in EBX with db
    // in ESI and pushed ebp/edi late).  No edi local: a1
    // is passed directly at the tail (orig reloads it).
    // R8: p used directly, frame declared before db
    // (orig eax=p, ebx=p, ebp=db, edi=p copy, flag store,
    // call with eax=p; R7 pp copy delivered p in EBX
    // with db in ESI and a shifted frame, obj 250 vs
    // orig 268).
    struct Frame {
        // B18R2: volatile flag (orig byte store 0, store 1
        // in null branch, dl reload before tail jmp).
        volatile char flag;
        char _pad[3];
        // B18R7: x/name volatile members, g plain (orig
        // x/name stored to the frame and reloaded per
        // branch/tail, g kept in edi; flag-only volatile
        // obj 255 vs orig 268, whole-frame volatile 282).
        void *volatile x;
        void *volatile name;
        void *g;
    // B18R3: whole frame volatile (orig stores name/g/x
    // to the 0x10 frame and reloads them in every branch
    // and at the tail; plain frame obj 251 vs orig 268).
    // B18R6: only flag volatile, frame itself plain (orig
    // stores/reloads x/name/g through the 0x10 frame but
    // keeps db/edi/esi in registers; whole-frame volatile
    // forced a reload at every use, obj 282 vs orig 268).
    } fr;
    // R9: db assigned after flag store, call args unswapped
    // to orig order (orig ebx=p, ebp=db, edi=a1, esi=x;
    // 0x414e70 eax=a1/ecx=db/edx=0x60/stack x, 0x415110
    // eax=-1/ecx=-14/edx=3/stack x; R8 swapped args gave
    // eax=db/ecx=0x60 and eax=-14/ecx=3 with db in ESI,
    // obj 256 vs orig 268).
    // B18R13: pp/db/flag order below mirrors the orig
    // prolog (push ebx/ebp, ebx=p, ebp=[ebx], push edi,
    // edi=ebx, flag store, call eax=p; flag-first order
    // obj 262 vs orig 268).

    // B18: a1 copy local (orig edi=a1 reloaded in each
    // branch and pushed at the tail; param-direct form
    // obj 250 vs orig 268).
    // R5: aa1 volatile (orig edi=a1 reloaded from its
    // stack slot per branch; plain copy obj 265/268).
    // B18R8: a1 read volatile from its param slot at each
    // use, no aa1 local (orig edi reloaded from the a1
    // stack slot per branch/tail, frame exactly 0x10;
    // volatile aa1 local obj 264 vs orig 268).
    // B19R2: db via field form before the pp copy (orig
    // sub esp,0x10 / push ebx / push ebp / mov ebx,eax /
    // mov ebp,[ebx] / push edi / mov edi,ebx; R1 address
    // escape inert, obj still push ebp / mov ebp,[esp+..]
    // prolog at same size 268).
    // B19R3: register pp copy first, db via pp, pp used
    // for the m_19c/0x416230 sites below (R2 db-first
    // same size 268 but prolog push ebp / mov ebp,
    // [esp+..] at +0x3, orig sub esp,0x10 / push ebx /
    // push ebp / mov ebx,eax / mov ebp,[ebx] / push edi /
    // mov edi,ebx; plain pp copy predated the volatile
    // frame/reads and homed db in ESI at obj 250).
    register CUnk00420800 *pp = p;
    // B19R7: db loaded from pp before the flag store /
    // 0x41c720 call (R6 escape removal obj 266 vs orig
    // 268; R5 call-before-db-load was to force eax=p
    // delivery under the escape, now unneeded.  Orig
    // prolog mov ebx,eax / mov ebp,[ebx] / push edi /
    // flag store / call eax=p: db live in ebp across
    // the call should restore the ebp push/load pair,
    // +2).
    void *db = pp->m_0;
    // B19R5: q copy dropped (R4 inert, same size 268 and
    // same +0x3 push ebp / mov ebp,[esp+..] prolog: p is
    // still delivered on the stack, not in eax) and the
    // 0x41c720 call moved before the db load, pp passed
    // directly (orig sub esp,0x10 / push ebx / push ebp /
    // mov ebx,eax / mov ebp,[ebx] / push edi / mov edi,ebx
    // / flag store / call eax=p; consuming pp as the
    // dummy's eax argument before any pp deref should
    // make the custom convention deliver p in eax and
    // home it in ebx across the call, db loaded after).
    fr.flag = 0;
    fr.x = Helper0041C720(pp);
    if (!fr.x) {
        return;
    }
    // R4: name load before entry add (orig edi=[db+8] /
    // esi=a1<<4 / eax=[esi+edi] / esi+=edi entry;
    // entry-first obj 272 vs orig 268).
    // B18R11: 16-byte struct indexing (orig esi=a1<<4 /
    // eax=[esi+edi] name / esi+=edi entry; char* base +
    // a1*16 strength-reduced to lea forms, obj 262/268).
    struct CEntry00420800 {
        void *name;
        char _pad[12];
    };
    CEntry00420800 *base =
        (CEntry00420800 *)*(void **)((char *)db + 8);
    fr.name = base[a1].name;
    char *entry = (char *)&base[a1];
    fr.g = (void *)g_004B30DC;
    void *y = (void *)Helper0040EDD0(db, fr.g, fr.name);
    if (!y) {
        Helper0041ABF0(g_004B75A0, fr.name, fr.g,
                       (void *)g_004B30E0);
        db = pp->m_19c;
        fr.flag = 1;
    } else {
        db = *(void **)((char *)y + 0x18);
        Helper00416230(pp, (void *)*(volatile int *)&a1, db, 1, fr.g);
        // B18R14: a3 single volatile snapshot after the
        // 0x416230 call (orig mov eax,a3/test/push eax
        // single load; plain a3 obj 262 vs orig 268,
        // a2+a3 volatile reads obj 272).
        int aa3 = *(volatile int *)&a3;
        // B18R10: a3 plain again, a2 volatile kept (orig
        // eax=a3 load for the test, ecx=a2 load at the tail;
        // both volatile obj 272 vs orig 268, neither 262).
        if (aa3) {
            Helper0041ABF0(g_004B7580, *(void **)entry, fr.g,
                           (void *)aa3);
        } else {
            // R7: first two args swapped at the 0x414e70 and
            // 0x415110 calls (static convention delivers
            // arg1 in ECX, arg2 in EAX; orig eax=a1/ecx=db
            // and eax=-1/ecx=-14/edx=3, R6 obj had them
            // reversed with 0x60/3 pushed, obj 250 vs 268).
            Helper00414E70((void *)*(volatile int *)&a1, db, 0x60, fr.x);
        }
    }
    Helper00414DD0(fr.x, 0x27, *(volatile int *)&a2, db,
                   (void *)*(volatile int *)&a1);
    Helper00415110(-1, -14, 3, fr.x);
    Helper0040D660(fr.x, 0, fr.flag);
}

// ---- BitStream family (m_0 bits used, m_4 allocated, m_8 read
//      offset, m_c data) ----

// 0x0044da70 ReadBits
struct CUnk0044DA70 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    unsigned char ReadBits(unsigned char *output, int numberOfBitsToRead,
                           unsigned char alignBitsToRight);
};

unsigned char CUnk0044DA70::ReadBits(unsigned char *output,
                                     int numberOfBitsToRead,
                                     unsigned char alignBitsToRight)
{
    if (numberOfBitsToRead <= 0) {
        return 0;
    }
    if (m_8 + numberOfBitsToRead > m_0) {
        return 0;
    }
    memset(output, 0, (numberOfBitsToRead + 7) >> 3);
    int offsetMod8 = m_8 & 7;
    unsigned char *outputPtr = output;
    do {
        unsigned char dataByte = *outputPtr;
        dataByte |= (unsigned char)(m_c[m_8 >> 3] << offsetMod8);
        *outputPtr = dataByte;
        if (offsetMod8 > 0 && numberOfBitsToRead > 8 - offsetMod8) {
            dataByte |= (unsigned char)(m_c[(m_8 >> 3) + 1] >>
                                        (8 - offsetMod8));
            *outputPtr = dataByte;
        }
        numberOfBitsToRead -= 8;
        if (numberOfBitsToRead < 0) {
            if (alignBitsToRight) {
                *outputPtr >>= -numberOfBitsToRead;
            }
            m_8 += numberOfBitsToRead + 8;
        } else {
            m_8 += 8;
        }
        outputPtr++;
    } while (numberOfBitsToRead > 0);
    return 1;
}

// 0x0044db30 ReadCompressed
struct CUnk0044DB30 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    unsigned char ReadBit0044D840(unsigned char *out);
    unsigned char ReadBits0044DA70(unsigned char *output, int bits,
                                   unsigned char align);
    unsigned char ReadCompressed(unsigned char *output,
                                 int numberOfBitsToRead,
                                 unsigned char unsignedData);
    // R7: inline ReadBit shape (orig test byte [edx+ebx],al
    // then store m_8+1 and je to ReadBits; R6 named bit
    // local added a frame slot + mov/and/store, and the
    // direct return lacked orig setnz al, obj 263 vs 254).
    bool ReadBitInl()
    {
        if (m_c[m_8 >> 3] & (0x80 >> (m_8 % 8))) {
            m_8++;
            return true;
        }
        m_8++;
        return false;
    }
};

unsigned char CUnk0044DB30::ReadCompressed(unsigned char *output,
                                           int numberOfBitsToRead,
                                           unsigned char unsignedData)
{
    int byteCount = (numberOfBitsToRead >> 3) - 1;
    // B18: hi/lo alias the dead param slots (orig hiByte
    // stored at [esp+0x1c] = unsignedData slot, loByte at
    // [esp+0x18] = numberOfBitsToRead slot, frame is a
    // single push ecx temp; plain locals obj 259 vs 254).
    // B18R2: hi/lo are the dead params themselves (orig
    // byte stores to unsignedData/numberOfBitsToRead slots,
    // lea of the former for ReadBit; ref aliases obj>254).
    // B18R3: lo byte stored through a uchar alias (orig
    // mov byte [esp+0x18],0/0xf0; int assignment emitted
    // dword imm stores, obj 271 vs orig 254).
    if (unsignedData) {
        unsignedData = 0;
        *(unsigned char *)&numberOfBitsToRead = 0;
    } else {
        unsignedData = 0xff;
        *(unsigned char *)&numberOfBitsToRead = 0xf0;
    }
    while (byteCount > 0) {
        // R4: named next (orig eax=m_8+1 stored to the
        // push-ecx temp slot, reloaded to store m_8 after
        // the bit test; bool+m_8++ obj 259 vs orig 254).
        int next = m_8 + 1;
        if (next > m_0) {
            return 0;
        }
        // R9: bit in a named local, m_8++ unconditional
        // before the branch (orig test / mov eax,[esp+0xc]
        // / store m_8 / je ReadBits tail; R8 m_8++ in both
        // branches sank the store into the true branch and
        // reloaded/inc/stored in the tail, obj 261 vs 254).
        // R5: bit test inline, m_8=next in both branches
        // (orig test byte / reload next / store m_8 / je;
        // bool local obj 259 vs orig 254).
        if (m_c[m_8 >> 3] & (0x80 >> (m_8 % 8))) {
            m_8 = next;
            output[byteCount] = unsignedData;
            byteCount--;
        } else {
            m_8 = next;
            return ReadBits0044DA70(output, byteCount * 8 + 8, 1) != 0;
        }
    }
    if (m_8 + 1 > m_0) {
        return 0;
    }
    if (!ReadBit0044D840(&unsignedData)) {
        return 0;
    }
    if (unsignedData) {
        if (ReadBits0044DA70(output + byteCount, 4, 1)) {
            output[byteCount] |= (unsigned char)numberOfBitsToRead;
            return 1;
        }
    } else if (ReadBits0044DA70(output + byteCount, 8, 1)) {
        return 1;
    }
    return 0;
}

// 0x0044dd20 WriteBits (from another BitStream)
struct CUnk0044DD20 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    void Reserve0044DC30(int bits);
    void WriteBits(CUnk0044DD20 *input, int numberOfBitsToWrite);
};

void CUnk0044DD20::WriteBits(CUnk0044DD20 *input, int numberOfBitsToWrite)
{
    Reserve0044DC30(numberOfBitsToWrite);
    while (numberOfBitsToWrite > 0) {
        numberOfBitsToWrite--;
        if (input->m_8 + 1 > input->m_0) {
            break;
        }
        int offsetMod8 = m_0 & 7;
        if (offsetMod8 == 0) {
            if (input->m_c[input->m_8 >> 3] &
                (0x80 >> (input->m_8 % 8))) {
                input->m_8++;
                m_c[m_0 >> 3] = 0x80;
            } else {
                input->m_8++;
                m_c[m_0 >> 3] = 0;
            }
        } else if (input->m_c[input->m_8 >> 3] &
                   (0x80 >> (input->m_8 % 8))) {
            input->m_8++;
            m_c[m_0 >> 3] |= (unsigned char)(0x80 >> offsetMod8);
        } else {
            input->m_8++;
        }
        m_0++;
    }
}

// ---- 0x0044e1d0: Huffman decode (EH frame, local BitStream) ----
struct CBitLocal30 {
    char _pad[0x114];
    CBitLocal30(char *data, int length, unsigned char copyData);
    ~CBitLocal30();
    unsigned char ReadBit0044D9F0();
};

struct CNode0044E1D0 {
    int m_0;
    int m_4;
    CNode0044E1D0 *m_8;
    CNode0044E1D0 *m_c;
};

struct CBitOut30 {
    void Write0044DF40(char *data, int bits, int rightAligned);
};

struct CUnk0044E1D0 {
    CNode0044E1D0 *m_0;
    void Decode(char *data, unsigned int bits, void *out);
};

void CUnk0044E1D0::Decode(char *data, unsigned int bits, void *out)
{
    if (bits > 0) {
        CBitLocal30 bs(data, (bits + 7) >> 3, 0);
        CNode0044E1D0 *node = m_0;
        for (unsigned int i = 0; i < bits; i++) {
            if (!bs.ReadBit0044D9F0()) {
                node = node->m_8;
            } else {
                node = node->m_c;
            }
            if (node->m_8 == 0 && node->m_c == 0) {
                ((CBitOut30 *)out)->Write0044DF40((char *)&node->m_0, 8, 1);
                node = m_0;
            }
        }
    }
}

// ---- 0x0044e2a0: circular queue push (int elements) ----
struct CUnk0044E2A0 {
    int *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Push(int *value);
};

void CUnk0044E2A0::Push(int *value)
{
    if (m_c == 0) {
        m_0 = (int *)Helper004A12F1(0x40);
        m_4 = 0;
        m_8 = 1;
        m_0[0] = *value;
        m_c = 0x10;
        return;
    }
    m_0[m_8] = *value;
    m_8++;
    if (m_8 == m_c) {
        m_8 = 0;
    }
    if (m_8 == m_4) {
        int *buf = (int *)Helper004A12F1(m_c * 8);
        for (unsigned int i = 0; i < m_c; i++) {
            buf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = m_c;
        int *old = m_0;
        m_4 = 0;
        m_c += m_c;
        Helper004A1368(old);
        m_0 = buf;
    }
}

// ---- 0x0044e360: circular linked list insert (int elements) ----
struct CNode0044E360 {
    int m_0;
    CNode0044E360 *m_4;
    CNode0044E360 *m_8;
};

struct CUnk0044E360 {
    int m_0;
    CNode0044E360 *m_4;
    CNode0044E360 *m_8;
    void Insert(int *value);
};

void CUnk0044E360::Insert(int *value)
{
    if (m_0 == 0) {
        m_4 = (CNode0044E360 *)Helper004A12F1(0xc);
        m_4->m_0 = *value;
        m_4->m_8 = m_4;
        m_4->m_4 = m_4;
        m_0 = 1;
        m_8 = m_4;
    } else if (m_0 == 1) {
        m_8 = (CNode0044E360 *)Helper004A12F1(0xc);
        m_4->m_8 = m_8;
        m_4->m_4 = m_8;
        m_8->m_4 = m_4;
        m_8->m_8 = m_4;
        m_8->m_0 = *value;
        m_4 = m_8;
        m_0 = 2;
    } else {
        CNode0044E360 *node = (CNode0044E360 *)Helper004A12F1(0xc);
        node->m_0 = *value;
        m_8->m_4->m_8 = node;
        node->m_4 = m_8->m_4;
        m_8->m_4 = node;
        node->m_8 = m_8;
        if (m_8 == m_4) {
            m_4 = node;
            m_8 = node;
        }
        m_0++;
    }
}

// ---- 0x0044e970: performance-counter time in ms.  No stack arg
//      in the original (callers pass nothing); imports are
//      __stdcall (no caller cleanup).  Real __int64 arithmetic so
//      the compiler emits its own _allmul/_alldiv/_allrem calls
//      (callee-cleanup, ecx preserved across them) instead of
//      explicit cdecl helper calls.  The second multiply's high
//      dword travels in incoming EBX in the original (ebx-arg
//      entry; callers happen to hold 0 there), so this remains a
//      candidate, not a claimed match.
__declspec(dllimport) int __stdcall Import004B2100(void *freq);
__declspec(dllimport) int __stdcall Import004B20B4(void *counter);
extern unsigned char g_004ED580;
extern __int64 g_004ED578;

// B18: no-arg signature (orig plain ret, sub esp,8 counter
// frame before the init test, callers pass nothing; the
// __int64 unused param form obj 171 vs orig 155) and the
// counter declared before the init check.
__int64 Func0044E970()
{
    // B19R1: counter as a LARGE_INTEGER-style struct
    // (orig ecx=counter hi preserved across _allmul/
    // _alldiv, ebx=uninit t hi, ebp=q lo with q hi
    // stored to the counter slot; bare __int64 counter
    // + union t obj 161 vs orig 155).
    struct LI30 {
        union {
            __int64 q;
            struct {
                int lo;
                int hi;
            } p;
        };
    } counter;
    if (!g_004ED580) {
        Import004B2100(&g_004ED578);
        g_004ED580 = 1;
    }
    Import004B20B4(&counter);
    // Orig order: counter*1000, /freq, (hi)*1000, %freq,
    // q*1000, rem + that; signed _allmul/_alldiv/_allrem.
    // The second multiply's operand is ebx:ecx with ecx =
    // counter hi and EBX never written in the function:
    // a LARGE_INTEGER-style temp whose LowPart is set from
    // counter hi and whose HighPart is left uninitialized
    // (kept in callee-saved EBX).  counter>>32 sign-
    // extended instead and the scheduler hoisted q*1000.
    // R4: named sequential temps in orig order (mul, div,
    // hi-mul, rem, q-mul, add); the fused return let the
    // scheduler hoist q*1000 ahead of the remainder and
    // sign-extend t.lo into t.hi (sar ecx,31).
    // R6: hi named before prod + freq local (orig
    // ecx=counter hi loaded before the first _allmul and
    // kept in ECX, esi=freq hi / edi=freq lo; R5 homed
    // hi in ESI and swapped freq regs, obj 165 vs 155).
    struct I64Parts {
        int lo;
        int hi;
    };
    // R8: hi operand as a bare __int64 with only its low
    // dword set, and r as the left return operand (orig
    // ecx=counter hi preserved across _allmul/_alldiv,
    // ebx=uninit hi, hi-mul/rem before q-mul; R7 struct
    // temp + q*1000 left hoisted q-mul ahead of the
    // remainder, obj 165 vs orig 155).
    // R9: counter copied through a parts struct first
    // (orig ecx=counter hi preserved across _allmul/
    // _alldiv, edx=counter lo, ebx=uninit t hi, esi/edi
    // =freq hi/lo; R8 direct hi load homed counter hi
    // in ESI and freq in EDI/EBX, obj 165 vs orig 155).
    // R4: cp as reference alias, q as parts struct (orig
    // ecx=counter hi preserved, ebp=q lo, q hi stored to
    // the counter frame slot; cp copy obj 165 vs 155).
    // B19R2: cp alias dropped, counter.p.hi used directly
    // below and t is LI30-struct-typed like counter (R1
    // counter struct inert at 161 vs orig 155; orig ecx=
    // counter hi preserved across _allmul/_alldiv, ebx=
    // uninit t hi, ebp=q lo, q hi to the counter slot).
    // R7: freq read from the global at each use and the
    // q*1000 term written as the left return operand
    // (orig loads esi=freq hi/edi=freq lo after the first
    // _allmul, then hi-mul/rem before q-mul; R6 freq local
    // loaded before the mul with esi/edi swapped and the
    // scheduler hoisted q*1000 ahead of the remainder,
    // obj 165 vs orig 155).
    // R5: hi saved in a named local before prod, freq
    // loaded after prod, quotient reuses counter slot
    // (orig ecx=hi across mul/div, esi/edi=freq loaded
    // after mul, q hi into counter slot; obj 165/155).
    // B18R6: t declared and lo set before prod, so t is
    // live across the _allmul/_alldiv calls (orig ecx=
    // counter hi preserved across both, ebx=uninit t hi;
    // hi local + t-after-q gave t a frame slot, obj 161
    // vs orig 155).
    // B18R7: freq declared before t/prod, assigned after
    // prod (orig ecx=counter hi across mul/div, esi/edi=
    // freq hi/lo loaded after the first _allmul, ebx=
    // uninit t hi; freq declared+assigned after prod
    // obj 161 vs orig 155).
    // B18R8: freq read from the global in div/rem, no
    // freq local (orig esi=freq hi/edi=freq lo loaded
    // after first _allmul and kept across div/rem;
    // freq local obj 161 vs orig 155).
    // B18R11: t as a union with named parts (orig ecx=
    // counter hi preserved across _allmul/_alldiv, ebx=
    // uninit t hi pushed for the hi-mul; cast-set lo of
    // a bare __int64 t homed t in a frame slot, 161/155).
    // B19R3: hi saved in a named local before prod, t
    // declared late after the quotient below (R2 t-struct
    // inert at 161 vs orig 155; orig ecx=counter hi
    // preserved across _allmul/_alldiv, ebx=uninit t hi
    // pushed for the hi-mul, ebp=q lo.  Hi-local predated
    // the struct counter at obj 165; late t keeps its
    // uninit hi in callee-saved EBX instead of a slot).
    int hi = counter.p.hi;
    // B19R4: t declared and lo set BEFORE the prod/div,
    // hi local retained (R3 hi local + late t obj 161 vs
    // orig 155; early t without the hi local was also 161
    // in B18R6.  Orig ecx=counter hi preserved across
    // _allmul/_alldiv, ebx=uninit t hi pushed for the
    // hi-mul, ebp=q lo: t live across both helper calls
    // with lo already in ecx is that shape).
    LI30 t;
    t.p.lo = hi;
    // B18R10: fused prod/div and hiProd/rem below (orig
    // ecx=counter hi across _allmul/_alldiv, q lo in EBP
    // and q hi into the counter slot, hi-mul/rem before
    // q-mul; named prod/hiProd temps obj 161 vs orig 155).
    // B18R3: quotient reuses the counter slot (orig q hi
    // stored into the counter-hi frame slot and reloaded
    // for q*1000, frame sub esp,8 only; separate q local
    // obj 171 vs orig 155).
    // B18R9: freq through a reference alias (orig esi=freq
    // hi / edi=freq lo loaded once after the first _allmul
    // and kept across div/rem; global-at-each-use obj 161
    // vs orig 155, freq local also 161).
    __int64 &freq = g_004ED578;
    // B18R13: no r local, remainder fused as the left
    // return operand (orig esi=r lo / edi=r hi after the
    // _allrem, q lo in EBP and q hi reloaded from the
    // counter slot for q*1000, add/adc; r local declared
    // before the prod/div obj 161 vs orig 155).
    // B19R5: in-place compound-assign sequence (R4 hi
    // local + early t inert at 161 vs orig 155; fused
    // prod/div and named temps both 161.  Orig q hi is
    // stored into the counter-hi frame slot and reloaded
    // for q*1000, frame sub esp,8 only: counter *= 1000
    // then counter /= freq forces that store/reload
    // through the counter slot instead of a register
    // quotient pair).
    counter.q *= 1000;
    counter.q /= freq;
    // B18R14: r local declared late, after the quotient
    // (orig esi=r lo/edi=r hi after _allrem, q hi reloaded
    // from the counter slot, add/adc; fused remainder
    // obj 161 vs orig 155, early r also 161).
    // B19R5: r built by compound assigns too (orig
    // hi-mul then _allrem, esi=r lo/edi=r hi, q*1000
    // after, add/adc; fused r expression was part of
    // the 161 form).
    __int64 r = t.q;
    r *= 1000;
    r %= freq;
    return r + counter.q * 1000;
}

// ---- 0x0044ec50: tree iterator advance ----
struct CNode0044EC50 {
    int m_0;
    CNode0044EC50 *m_4;
    CNode0044EC50 *m_8;
};

struct CCmp30 {
    unsigned char Equal0044EBD0(int value);
    unsigned char Less0044EC10(int value);
    unsigned char Greater0044EBF0(int value);
};

extern CNode0044EC50 *g_004ED5A0;

struct CUnk0044EC50 {
    char _pad[4];
    CNode0044EC50 *m_4;
    int m_8;
    int m_c;
    void *Method(int cmp, int out);
};

void *CUnk0044EC50::Method(int cmpArg, int outArg)
{
    CNode0044EC50 **out = (CNode0044EC50 **)outArg;
    CCmp30 *cmp = (CCmp30 *)cmpArg;
    g_004ED5A0 = m_4;
    *out = 0;
    m_8 = 3;
    if (m_c == 0) {
        m_8 = 0;
        g_004ED5A0 = 0;
        return &g_004ED5A0;
    }
    if (cmp->Equal0044EBD0(g_004ED5A0->m_0)) {
        m_8 = 3;
        return &g_004ED5A0;
    }
    for (;;) {
        if (cmp->Less0044EC10(g_004ED5A0->m_0)) {
            *out = g_004ED5A0;
            m_8 = 1;
            g_004ED5A0 = g_004ED5A0->m_4;
        } else if (cmp->Greater0044EBF0(g_004ED5A0->m_0)) {
            *out = g_004ED5A0;
            m_8 = 2;
            g_004ED5A0 = g_004ED5A0->m_8;
        }
        if (!g_004ED5A0) {
            m_8 = 0;
            g_004ED5A0 = 0;
            return &g_004ED5A0;
        }
        if (cmp->Equal0044EBD0(g_004ED5A0->m_0)) {
            return &g_004ED5A0;
        }
    }
}

// ---- 0x0044fe90: word getter (ecx=this) ----
struct CUnk0044FE90 {
    char _pad[0xa];
    unsigned short m_a;
    unsigned short Get();
};
unsigned short CUnk0044FE90::Get() { return m_a; }

// ---- 0x0044ff40: collect connected ids ----
#pragma pack(push, 1)
struct CId30 {
    unsigned int m_0;
    unsigned short m_4;
    CId30() {}
    CId30(unsigned int a, unsigned short b) : m_0(a), m_4(b) {}
};
struct CEntry0044FF40 {
    unsigned char m_0;
    // B19R8: playerId as a whole CId30 at +1 (upstream
    // remoteSystems[count] = remoteSystemList[index].playerId
    // whole-struct assign; field stores out++/walking form
    // obj 205 vs orig 213 under R7 volatile count).
    CId30 m_id;
    char _pad[0xcb0 - 7];
    int m_cb0;
    char _pad2[4];
};
#pragma pack(pop)

struct CUnk0044FF40 {
    char _pad[4];
    bool m_4; /* B20R118: bool m_4 + guard m_4 != true below (orig cmp byte ptr [ecx+4],1 / je tail at 0x44ff4e is the bool-true compare signature; m_4 was unsigned char != 1 in every dose through count-ref R117, obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, xor edx only inside out branch). Bool value-range (0/1) changes guard canonicalisation behind the shared-zero materialisation; layout unchanged (1 byte at +4, m_8 at +8), member type does not enter Method mangling, struct local to this unit. Confirm +0x6 85 c0 test eax,eax, cmp byte [ecx+4],1 kept, size 213; refute xor edx persists, cmp-0/jne form, or size moves. */
    char _pad2[3];
    unsigned short m_8;
    char _pad3[0x33c - 0xa];
    // B19R8: plain m_33c + const method + plain count
    // (upstream RakPeer::GetConnectionList const shape;
    // volatile m_33c/count R5-R7 obj 205-258 vs orig 213,
    // ebp=count homing lost, count reloaded per iteration).
    /* B20R30: volatile m_33c member (every guard
       spelling R18-R29 -- split/positive/nested/
       bool-cast/helper-int -- still hoists xor
       edx,edx / cmp eax,edx at +0x6 vs orig
       85 c0 0f 84 test eax,eax / je tail; the
       member's own volatility was only tried at
       R6 in the indexed-access body, obj 258).
       Orig reloads m_33c per iteration in the
       off-walk loop, exactly a volatile member
       read; in the current off-walk body that
       reload already happens (no register free
       for a cached base), so size is kept, and
       the guard's volatile load cannot be CSEd
       against the shared zero -- test eax,eax /
       je as orig, edx zeroed in the out branch.
       Member type does not enter Method mangling
       (QBEEPAUCId30@@PAG@Z kept); struct is local
       to this function, no matched twin shares it. */
    /* B20R32: plain m_33c member again (R30 volatile
       member regressed obj 213 -> 226 vs orig 213).
       Orig guard is mov eax,[ecx+0x33c] / test eax,eax /
       je tail, and that same eax is carried into the
       out==0 loop as the entry base (no reload there),
       while the out loop reloads [ecx+0x33c] per
       iteration.  A volatile member forces reloads
       everywhere (+13); plain member + the named list
       copy below reproduces both behaviours. */
    /* B20R44: m_33c member itself as a plain dword
       (uint list copy R40 inert, volatile member R30
       regressed; member type was otherwise always
       pointer).  Orig loads raw dword eax=[ecx+0x33c],
       tests eax in place, carries it into the else
       walk as entry base and reloads it per out-loop
       iteration -- a dword member test with casts at
       the two entry uses, no pointer truth-test
       inviting the shared edx zero compare at +0x6.
       Member type does not enter Method mangling. */
    CEntry0044FF40 *m_33c; /* R140: pointer-typed member (exact 213 hoists xor edx/cmp eax,edx vs orig test eax,eax; pointer member only pre-R43, never on current skeleton). Confirm +0x6 test eax,eax 213; refute xor persists. */
    unsigned char Method(CId30 *out, unsigned short *count);
};

/* B20R87: register out parameter (out plain walked param
   since B19R12; cnt/index/off/found register claimants and
   every guard/zero spelling R18-R86 still hoist xor edx,edx/
   cmp eax,edx at +0x6 vs orig test eax,eax/je tail, cmp byte
   [ecx+4],1/je tail, xor edx only inside out branch). Orig
   push esi/mov esi,[esp+0x10]/test esi,esi/jz else, esi walked
   through the id stores (add esi,6): register out claims the
   esi seat at entry, changing claimant weights behind the
   shared-zero hoist so the guard may test eax in place and
   edx zero in-branch, size kept. Confirm +0x6=85 c0; refute
   xor edx persists. */
/* B20R88: size-favour scheduling for Method only (orig test eax,eax/je tail at +0x6, cmp byte [ecx+4],1/je, xor edx only inside out branch; obj 213 still hoists xor edx,edx/cmp eax,edx at +0x6 through every guard/zero/claimant dose R18-R87 under default /O2, no optimize pragma ever applied in this file). Optimize-s re-prices the shared-zero materialisation ahead of the guard, aiming test eax in place, edx zeroed in-branch, size kept. Restored after Method below. */
/* B20R94: speed-favour scheduling for Method only (optimize-s added R88 before register entry R89, register count param R90, entry birthed/tested pre-guard R91/R92 and register count local R93; obj still 213 hoisting xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je tail, cmp byte [ecx+4],1/je, xor edx only inside out branch). Size-favour pricing rewards the shared-zero CSE ahead of the guard; speed-favour re-prices it toward test eax in place with edx zeroed in-branch, in the current claimant context. Confirm +0x6 85 c0, size 213; refute xor edx persists or size moves. Restored after Method below. */
#pragma optimize("tx", on) /* B20R116: x PPro scheduling added, s R88/t R94 only axes scoped (orig test eax,eax je +0x6 interleaved saves lea esp,[esp] pad 0x44ff7c; obj 213 hoists xor edx,edx). Confirm +0x6 85 c0 size 213; refute xor edx persists. */
#pragma optimize("g", on) /* B20R129: g-off, g never scoped s/t/x only (exact 213 xor edx hoisted guard +0x6, orig test eax,eax/je 0x44ff46 edx zeroed in-branch). Confirm +0x6 85 c0 size 213; refute size moves/xor persists. */
#pragma optimize("a", on) /* R132 a layered */
#pragma optimize("y", on) /* R144: omit-frame-pointer scoped (orig no frame, ebp=cnt 0x44ff5a, found in count slot [esp+0x18], guard test eax,eax/je 0x44ff46, xor edx only in out branch 0x44ff7a; s/t/x/g/a scoped R88-R132, y never; obj exact 213 hoists xor edx/cmp eax,edx +0x6). Confirm +0x6 85 c0 size 213; refute inert/xor persists/size moves. */
unsigned char CUnk0044FF40::Method(CId30 *volatile out /* R158: volatile-only out, register dropped from R157 combo (combo overshot obj 199 to 216 vs orig 213; plain out R150, register-only pre-R150, volatile-only never; orig push esi, mov esi,out, test esi,esi 0x44ff5e-63, add esi,6 walk 0x44ffb6). Dropping register claimant while keeping volatile slot reload may shed the 3 excess bytes toward 213. Confirm size 213 esi=out; refute back to 199 or 216 persists. Definition-only, mangling unchanged. */ /* R157: register+volatile out definition param combo, plain since R150 dropped register, volatile out never (obj ~199 vs orig 213 after cnt sweep R154-R156; orig push esi/mov esi,out/test esi,esi 0x44ff5e-63, add esi,6 walk 0x44ffb6). Confirm size toward 213 esi=out kept; refute inert or reload bloat past 213. Definition-only, mangling unchanged. */, /* B20R150: plain out register dropped (exact 213 hoists xor edx/cmp vs orig test eax/je 0x44ff46; register out since R87, plain cnt R147). Orig esi=out loaded 0x44ff5f after guards. Confirm +0x6 85 c0 size 213 esi=out; refute inert hoist/size moves. */
                                   unsigned short *count) /* B20R120: plain count parameter (register count added R90, before register-const cnt R113, count-in-out-slot R117, bool m_4 R118, off-seeded-from-index R119; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, cmp byte [ecx+4],1/je, xor edx only inside out branch, ebp=cnt loaded between push ebx/esi, count param slot reloaded only in zero tail). Double register claim on the same pointer (param + cnt copy) is excess claimant weight behind the shared-zero materialisation; cnt alone claims ebp as orig. Confirm +0x6 85 c0, size 213; refute xor edx persists or size moves. Register not mangled. */ /* B20R90: register count parameter (orig test eax,eax/je tail +0x6, cmp byte [ecx+4],1/je, xor edx only inside out branch, ebp=count between push ebx and push esi; obj 213 hoists xor edx,edx/cmp eax,edx +0x6 through guard/zero R18-R86, register out R87, optimize-s R88, register entry R89, count param always plain, only cnt copy register R86). Claiming ebp seat from parameter list reseeds entry claimants behind shared-zero materialisation. Confirm +0x6 85 c0 size 213; refute xor edx persists or size moves. Register not mangled. */
{
    // B19R8: upstream RakPeer::GetConnectionList mirror
    // (src/raknet/Source/RakPeer.cpp): count/index declared
    // and count=0 before the combined guard, indexed
    // m_33c[index] access, remoteSystems[count] whole-id
    // assign, identical else for-loop, single shared tail
    // *count=(ushort)count / return 0.  Dose/response:
    // pre-R6 walking body obj 214 first diff +0x6 (xor
    // hoisted above guard); R6 indexed+volatile m_33c
    // regressed 258 (imul, no strength reduction); R7
    // split guard + volatile count obj 205 (twin tails
    // unmerged, ebp=count lost, count reload in loop).
    // Plain member/param + upstream shape should restore
    // orig: test eax/jz tail/cmp m_4,1/jz tail, push
    // ebx/ebp, ebp=count, esi=out, xor ebx/edi in branch,
    // found in count slot, edx offset walk with m_33c
    // reloaded per iteration, duplicated epilogues from
    // the single tail.  Mangling: const+plain count =
    // QBEEPAUCId30@@PAG@Z, coordinator row in report.
    // B19R11: found/index top declarations dropped;
    // seating-order declarations after the guard below
    // (R10 volatile vfound + walking store obj 229 vs
    // orig 213, +2 vs R9: vfound did go slot-only, but
    // allocator seated edi=out base, ebp=walking cursor,
    // esi=index, count left in its param slot and
    // reloaded per iteration, vfound zero stored as an
    // 8-byte immediate, else found=edx / const 8=esi.
    // Orig seats ebp=count, esi=out cursor, edi=index,
    // ebx scratch/zero, else ebx=found, edx=8.  Declaring
    // cnt, then an out copy, then index -- orig seating
    // order -- after the guard, a register zero feeding
    // the volatile vfound init (xor ebx / mov slot,ebx
    // instead of the immediate store), and a register
    // else-found should flip the coloring to orig and
    // remove the count reloads + base/cursor pair, -16).
    /* B20R18: split the combined guard into two ifs with
       identical tails (fresh axis in the current body:
       split guard was only tried at R7 with volatile count
       in the pre-seating body, obj 205; since R8 the guard
       stayed combined through every seating/cached/nesting
       dose).  CI first diff +0x6: orig 85 c0 0f 84 (test
       eax,eax / je tail, then cmp m_4,1 / je tail) vs obj
       33 d2 3b c2 (xor edx,edx / cmp eax,edx): the combined
       || lets the allocator materialise the shared zero in
       edx before the m_33c test and compare against it.
       Two separate guards each branch straight to the
       merged *count=0 tail, so no zero is live across the
       first test -- test eax,eax / je, cmp byte m_4,1 / je
       as orig, tails cross-jumped to one copy, size kept. */
    /* B20R20: actually split the guard as described
       above (the R18 dose left the combined && in place;
       obj still xor edx,edx / cmp eax,edx at +0x6 vs
       orig test eax,eax / je, size already 213, ndiff 4).
       Two early-return guards, tails cross-jumped. */
    /* B20R21: positive combined guard wrapping the body,
       zero tail after the body (R20 split early-return
       guards regressed obj 213 -> 217 and prefix +0x6
       still xor edx,edx vs orig 85 test eax,eax: the two
       duplicated *count=0 tails cost +4 and the zero is
       still materialised ahead of the m_33c test; the
       pre-R20 combined negative || guard was 213 but
       also hoisted xor edx for its immediate tail).
       Untried shape: if (m_33c && m_4 != true) { body }
       *count=0; return 0; -- both tests branch forward
       to the single tail placed after the whole body
       (test eax,eax / je tail, cmp byte m_4,1 / je tail
       as orig), the zero store lives only in that tail
       so nothing is live across the first test, and one
       tail copy restores 213.  Body/seating untouched. */
    /* B20R24: bool cast on the m_33c guard operand
       (guard split/positive shapes R18/R20/R21, off=index
       seeding R22 and merged tail R23 all still hoist
       xor edx,edx / cmp eax,edx at +0x6 vs orig test
       eax,eax / je; the operand type was never touched).
       A plain pointer truth test lets the allocator keep
       the shared zero in edx across the guard for the
       off/tail reuses; converting to bool forces a
       test eax,eax / je on the pointer itself with no
       zero register live across it, so edx is zeroed
       inside the out branch as orig (-2 prefix, +2
       there, size kept).  Semantics identical. */
    /* B20R26: forceinline helper for the m_33c test
       (guard split/positive/bool-cast R18/R20/R21/R24,
       off=index/register-off R22/R25 and merged tail
       R23 all still hoist xor edx,edx / cmp eax,edx at
       +0x6 vs orig 85 c0 test eax,eax / je tail; the
       test was always spelled inline in the guard).
       Routing the pointer test through a __forceinline
       static helper returning p != 0 makes the inlined
       body a standalone compare-and-branch on the loaded
       eax with no shared zero live across it, so edx is
       zeroed inside the out branch as orig; m_4 test,
       body and tail untouched, size kept. */
    /* B20R29: guard helper returns int, not bool
       (nested positive ifs R27 + volatile tail R28
       still hoist xor edx,edx / cmp eax,edx at +0x6
       vs orig 85 c0 0f 84 test eax,eax / je tail;
       every guard shape kept the R26 helper's bool
       return).  A bool result invites the allocator
       to materialise the shared zero in edx for the
       bool normalisation/compare and reuse it in the
       tail; an int result is tested in place --
       test eax,eax / je tail as orig, edx zeroed
       inside the out branch, size kept.  Layout of
       CEntry/CUnk and body untouched. */
    struct CGuard0044FF40 {
        __forceinline static int Has(CEntry0044FF40 *p)
        {
            return p != 0;
        }
    };
    /* B20R27: nested positive ifs instead of flat &&
       (split early-return guards R20, positive combined
       && R21, bool cast R24 and forceinline helper R26
       all still hoist xor edx,edx / cmp eax,edx at +0x6
       vs orig 85 c0 0f 84 test eax,eax / je tail then
       cmp m_4,1 / je tail; the two tests were never
       spelled as separate nested if statements).  With
       && VC7.1 materialises one shared zero in edx ahead
       of the m_33c test for the compare/tail/off reuses;
       nested ifs give each test its own conditional jump
       straight to the single zero tail after the body,
       so no zero is live across the first test and it
       should emit test eax,eax / je, cmp byte m_4,1 / je
       as orig, edx zeroed inside the out branch, size
       kept.  Body, helper and tail untouched. */
    /* B20R32: named list copy of m_33c taken before the
       guard, guard tests the copy (every guard spelling
       R18-R30 -- split/positive/nested/bool-cast/helper/
       volatile member -- still hoists xor edx,edx at +0x6
       vs orig 85 c0 test eax,eax / je tail; the guard
       operand was always the member itself).  Orig loads
       eax=[ecx+0x33c] first, tests eax, and carries that
       eax into the out==0 loop as entry base with no
       reload, while the out loop reloads the member per
       iteration.  A named copy live only into the else
       branch seats eax=list at entry, tests it in place
       with no shared zero live across the guard (edx
       zeroed inside the out branch as orig), and the
       else entry=list below drops its reload.  Helper
       struct left unused; body/seating untouched. */
    /* B20R38: register hint on the list copy (switch
       guard R36 regressed obj 213 -> 226, prefix still
       xor edx at +0x6 vs orig 85 test eax,eax; named
       copy R32 was plain).  Orig seats eax=[ecx+0x33c],
       tests eax in place and carries it into the
       out==0 walk as entry base; a register list
       claims that eax seat at declaration so the test
       is on the seated register with no shared zero
       live across it, edx zeroed inside out branch. */
    /* B20R40: list as a plain dword integer, not a
       pointer (every guard spelling R18-R39 -- split/
       positive/nested/bool-cast/helper/goto/switch,
       volatile member/tail, register pointer copy,
       off=found, plain immediate tail -- still hoists
       xor edx,edx / cmp eax,edx at +0x6 vs orig
       85 c0 0f 84 test eax,eax / je tail).  Orig loads
       the raw dword eax=[ecx+0x33c], tests eax in
       place and carries that dword into the else walk
       as the entry base; the list copy was always
       pointer-typed, whose truth test invites the
       shared-zero compare.  An unsigned-int list is
       the dword itself: its zero test is test eax,eax
       with no zero register live across the guard, so
       edx is zeroed inside the out branch as orig.
       Else entry casts the dword back, same eax. */
    /* B20R41: register off declared (uninitialised)
       before the guard, assigned in the out branch
       below (every guard spelling R18-R40 and off
       seeding/register-inside-branch R22/R25/R35
       still hoist xor edx,edx / cmp eax,edx at +0x6
       vs orig 85 c0 0f 84 test eax,eax / je tail;
       off was always declared inside the branch).
       Orig seats edx as the entry offset and zeroes
       it inside the out branch (xor edx,edx after
       the m_8 pre-check), never before the guard.
       Declaring register off here claims the edx
       seat with no value live across the guard, so
       no shared zero is materialised ahead of the
       m_33c test: test eax,eax / je tail as orig,
       off loaded from volatile found in-branch. */
    /* B20R42: no hoisted off local; entry indexed by
       index below (register off R41 inert, still xor
       edx/cmp eax,edx at +0x6 vs orig test eax,eax).
       Orig reloads eax=[ecx+0x33c] each iteration and
       adds edx, edx += 0xcb8 at the tail: exactly the
       strength-reduced form of &m_33c[index], whose
       induction offset is zeroed inside the loop
       entry, not live across the guard. */
    /* B20R43: list copy deleted, guard tests the
       m_33c member pointer directly below (uint list
       R40 + register off R41 + indexed entry R42 all
       inert, still xor edx,edx / cmp eax,edx at +0x6
       vs orig 85 c0 test eax,eax / je tail; direct
       member guard was last tried before the plain
       immediate tail R39 and indexed loop R42).  Orig
       loads eax=[ecx+0x33c], tests eax in place and
       carries it into the out==0 walk with no reload,
       while the out loop reloads the member per
       iteration: exactly a direct pointer null test
       whose eax the else entry=m_33c reuses, with no
       integer copy inviting a shared-zero compare. */
    /* B33W28: goto shared tail (every guard spelling
       R18-R32 -- split early-return, positive combined,
       nested positive, bool-cast, forceinline helper,
       volatile member/tail, named list copy -- still
       hoists xor edx,edx / cmp eax,edx at +0x6 vs orig
       85 c0 0f 84 test eax,eax / je tail, cmp m_4,1 /
       je tail; size already 213).  Orig CFG is exactly
       two negative tests jumping to ONE shared tail
       after the body; split early-returns duplicated
       that tail (+4) and positive forms branch over
       the body.  Goto to the single labelled tail
       below is the untried spelling of orig's CFG:
       no zero need be live across the first test, so
       test eax,eax / je with edx zeroed inside the
       out branch as orig, size kept.  Body untouched. */
    /* B34W29: guard via CGuard helper in goto form
       (helper R26/R29 was only tried inside nested
       positive ifs, goto B33 only with the direct
       !list test; obj still xor edx,edx / cmp eax,edx
       at +0x6 vs orig test eax,eax / je tail, size
       213).  The forceinline int helper makes the
       inlined test a standalone compare on eax in
       orig's exact two-jumps-to-one-tail CFG, with
       no shared zero live across it. */
    /* B20R36: guard as switch on the list value
       (every if-spelling R18-R35 -- split/positive/
       nested/bool-cast/helper-int/goto/assignment
       forms, off seeding and tail merge/volatile --
       still hoists xor edx,edx / cmp eax,edx at +0x6
       vs orig 85 c0 0f 84 test eax,eax / je tail,
       cmp byte m_4,1 / je tail, size 213).  Orig
       loads eax=[ecx+0x33c], tests eax in place and
       carries it into the else walk.  A single-case
       switch on (int)list lowers through a different
       path than an if-compare: VC7.1 tests the switch
       value in eax itself for case 0, with no shared
       zero register live across it, so edx is zeroed
       inside the out branch as orig.  m_4 guard,
       body and tail untouched, size kept. */
    /* B20R46: explicit equality guards (negation/bool-true spelling R43-R45 inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je; orig cmp byte [ecx+4],1/je is an integer equality, and m_33c dword ==0 equality test need not share a materialised zero). */
    /* B20R49: guard-only volatile cast read of m_33c (R48 off=found inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig 85 c0 0f 84 test eax,eax/je; volatile member R30 regressed +13 from reloads everywhere, but a volatile cast at the guard alone was never tried). Orig mov eax,[ecx+0x33c]/test eax,eax/je tail, edx zeroed only inside out branch. A volatile guard load is a standalone side-effect read the allocator cannot CSE against the shared edx zero materialised for off/index, so it should test eax in place; loop reads of m_33c stay plain, size kept. */
    /* B20R50: plain m_33c guard again (B20R49 volatile cast regressed obj 213->219, prefix still xor edx at +0x6; orig eax=[ecx+0x33c] carried into else walk as entry base, volatile read broke reuse) */
    /* B20R73: relational guard m_33c < 1u (three independent
       literal zeros R72 inert, still xor edx,edx/cmp eax,edx
       at +0x6 vs orig test eax,eax/je, size 213; every
       equality/negation/bool/helper/switch spelling invites
       the shared CSE zero in edx for the ==0 compare, reused
       as off).  A <1 unsigned compare needs no zero register
       at all -- VC7.1 canonicalises it to test eax,eax/je on
       the loaded dword -- so no zero is live across the guard
       and edx is zeroed inside the out branch as orig.
       Semantics identical for unsigned m_33c. */ /* B20R74: negated positive relational guard
       (relational m_33c<1u R73 still mismatched;
       equality/negation/helper/switch spellings all
       hoisted xor edx,edx/cmp eax,edx at +0x6 vs orig
       test eax,eax/je tail).  !(m_33c>0u) is the
       untried canonicalisation: unsigned >0 lowers to
       test eax,eax with the je taken on zero, no zero
       register live across the guard, edx zeroed in
       the out branch as orig.  Semantics identical. */
    /* R75W33: signed equality guard (int)m_33c==0 (negated >0u R74, <1u R73, equality/bool/helper/switch all hoist xor edx,edx/cmp eax,edx at +0x6 vs orig 85 c0 test eax,eax/je, size 213). Signed int equality is the untried canonicalisation: VC7.1 tests a signed dword against zero in place (test eax,eax/je) and the signed zero is not CSE-shared with the unsigned off/index zero materialised in edx, so edx is zeroed inside the out branch as orig. */     CEntry0044FF40 *entry = m_33c; /* R140: pointer member */ /* B20R99: plain entry, register hint dropped (orig mov eax,[ecx+0x33c]/test eax,eax/je, same eax walks else loop, xor edx only inside out branch; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 through plain-cnt R98). Orig entry is caller-saved EAX, not a callee-saved claimant; the register hint added R89/R91 is excess claimant weight that may keep the shared edx zero profitable across the guard. Confirm +0x6 85 c0, size 213; refute xor edx persists. */ /* B20R91: entry initialised from m_33c before guard (R89 uninitialised entry, R87 register out, R88 optimize-s, R90 register count all still hoist xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je tail, cmp byte [ecx+4],1/je, xor edx only inside out branch, size 213). Orig loads eax=[ecx+0x33c] once, tests it in place, and carries that same eax into the else walk as entry base with no reload, while out loop reloads m_33c per iteration; birthing entry from m_33c pre-guard makes the guard load the entry value itself, live across guard into else, so the shared zero should lose its guard compare and edx zero in-branch. Guard spelling and both branch assignments unchanged. Confirm +0x6 85 c0 size 213; refute xor edx persists or extra load grows size. */ /* B20R89: register entry declared uninitialised before guard, assigned in both branches below (entry branch-local in every prior dose; register out R87 + optimize-s R88 still hoist xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je tail, cmp byte [ecx+4],1/je, xor edx only inside out branch, size 213). Orig eax is the entry claimant in both loops (guard load carried into else walk, m_33c+edx reload in out loop); claiming entry across the guard changes the claimant set/live ranges behind the shared-zero materialisation, which may test eax in place and zero edx in-branch. Confirm +0x6=85 c0, size 213; refute xor edx persists. */
     /* R137: cnt declaration moved inside the guard block below (see there) */ /* B20R113: register const cnt combo, coordinator fill-in (orig 213: mov eax,[ecx+0x33c]/test eax,eax/je 0x44ff46, cmp byte [ecx+4],1/je, push ebx/push ebp/mov ebp,[esp+0x10] count 0x44ff58-5a, xor edx only inside out branch; obj hoists xor edx,edx/cmp eax,edx at +0x6 through const cnt R106 plain, register cnt only pre-const R9, SIB order R107, postfix R110/R111, explicit off R112; register+const cnt never together). Immutable register claimant for the ebp count home born at the guard may reseat claimant priority so the shared zero loses the guard compare and edx zeroes in-branch. Confirm +0x6 85 c0 test eax,eax, size 213; refute xor edx persists or size moves. Semantics/mangling unchanged. */ /* B20R106: const cnt claimant (orig 213: eax=[ecx+0x33c]/test eax,eax/je tail +0x6, cmp byte [ecx+4],1/je, push ebx/ebp, ebp=count, xor edx only inside out branch; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 through guard/zero/claimant doses R18-R105, cnt plain/register/pre-guard-born but never const). Orig cnt is write-once, seated ebp after the guard and only dereferenced (*cnt bound/store), never reseated; a const home makes that explicit claimant live across both guard tests with no reseat path, reseeding the claimant graph behind the shared edx zero so the guard may test eax in place and edx zero in-branch. Confirm +0x6 85 c0 test eax,eax, size 213, ebp=count after guard; refute xor edx persists at +0x6 or size moves. */ /* B20R103: cnt initialised at declaration before guard, in-body cnt=count deleted (orig 213: test eax,eax/je +0x6, cmp byte [ecx+4],1/je, push ebx/ebp, ebp=count, esi=out, xor edx only inside out branch; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 through R86-R102). Prior: cnt declared uninitialised pre-guard + assigned in body R86/R98, register copy after guard R9 -- cnt claimant never live across guard. Birthing cnt=count pre-guard makes ebp claimant live across both guard tests, changing claimant graph behind shared edx zero; load may sink to orig ebp slot after pushes. Confirm +0x6 85 c0 test eax,eax, size 213, ebp=count after guard; refute xor edx persists or count load hoists above test/grows. Semantics identical (tail stores via count param). */ /* B20R98: plain cnt register dropped (orig test eax/je +0x6 guard, ebp count after, xor edx inside out; obj 213 hoists xor edx/cmp through R86-R97 doses; register cnt since B19R9 never dropped, register count param R90 duplicate ebp claimant may keep edx zero profitable). Plain cnt seats ebp via cnt=count. Confirm +0x6 85 c0 213; refute xor persists/size moves. Semantics/mangling unchanged. */ /* R86: cnt declared (uninitialised) before guard, assigned below (obj 213 still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, cmp m_4,1/je through guard/zero/count/index/off doses R18-R85; register cnt copy born after guard since B19R9 in every set). Claiming the ebp seat across the guard with no value live changes the claimant set behind the shared-zero materialisation; assignment stays after guard so ebp=count load position matches orig push ebx/ebp. Mangling unchanged. */ if (entry != 0 && (unsigned char)m_4 != 1) { /* R148: byte-width m_4 guard (exact 213, xor edx,edx/cmp eax,edx hoisted at guard +0x6 vs orig test eax,eax/je 0x44ff46 then cmp byte [ecx+4],1/je 0x44ff4e; bool m_4 != true in every dose, byte cast + imm-1 compare never). Orig second guard is a raw byte compare against 1, not a bool normalisation; spelling it at byte width removes the bool claimant from the guard pair behind the shared edx zero. Confirm +0x6 85 c0, cmp byte [ecx+4],1, size 213; refute inert xor hoist/size moves. Semantics identical (bool m_4 is 0/1). */ /* B20R118: see bool m_4 above */ /* B20R92: guard tests pre-guard entry value itself (R91 birthed entry from m_33c pre-guard but guard still re-reads m_33c member as second source load CSEd against entry; named-list guard operands were separate copies dead after guard, entry carried into else walk). Orig loads eax=[ecx+0x33c] once, test eax,eax/je tail, cmp byte [ecx+4],1/je, same eax walks else loop no reload, xor edx only inside out branch. Testing entry makes tested register live else-base claimant, shared edx zero should lose guard compare. Confirm test eax,eax, size 213; refute xor edx/cmp eax,edx persists or size moves. */
    {
    // B19R9: register copy of count taken after the guard,
    // used for the loop bound and the final store (R8
    // upstream mirror obj 227 vs orig 213: count ptr
    // reloaded from its stack slot every iteration into
    // ebp scratch, found homed in ebx + memory copy, id
    // store via a ebx=esi copy, xor found hoisted above
    // the out test.  Orig homes count in ebp right after
    // the pushes -- push ebx/ebp, ebp=count, push esi,
    // esi=out, push edi -- found spilled to the dead
    // count param slot, ebx scratch for *count/id dword,
    // esi walking store, xor ebx/edi inside each branch.
    // A named register copy declared at exactly that
    // point should seat ebp=count and free ebx, removing
    // the per-iteration reload + store copy, -14).
    /* B20R103: cnt born pre-guard above, no assign here */
    // B19R12: o copy dropped, out param walked directly
    // and index scoped to the out branch below (R11
    // seating-order decls obj 229 vs orig 213: cnt never
    // seated ebp -- slot-reloaded per iteration -- o took
    // edi, index esi, ebp pushed late inside the loop for
    // the id dword, vfound zero an 8-byte immediate store,
    // else edx=found/esi=8.  Orig ebp=cnt loaded right
    // after push ebx/ebp, esi=out, edi=index, ebx scratch,
    // else ebx=found/edx=8.  Walking the out param itself
    // (pre-R6 walking body was obj 214, but predated the
    // volatile vfound + register cnt) should seat esi=out
    // from its slot load and free edi for index, letting
    // cnt claim ebp; vfound initialized from the zeroed
    // index register below kills the immediate store).
    /* B20R45: register index (dword m_33c member R44 inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je; index stayed plain since R12 seating). Orig seats edi=index zeroed inside out branch (xor edi after xor ebx, cmp m_8,di) with edx offset zeroed later inside loop guard; a register index claims edi seat at declaration so its zero materialises in-branch, leaving no shared zero live across m_33c guard. */
    /* R84: index declaration scoped into the out branch below (orig test eax,eax/je at guard, xor edi/xor edx only inside out branch; obj 213 still hoists xor edx,edx/cmp eax,edx at +0x6, unsigned index R83 inert). Index declared here, before if(out), is a claimant born at guard level whose zero seed/induction the allocator materialises in edx above the guard for cmp reuse; declaring it inside the out branch ties its birth to that branch so no zero is live across the guard. */ /* R83: unsigned index (plain index R81, plain count R76, unsigned off R78, positive-wrap R80 all still hoist xor edx,edx/cmp eax,edx at +0x6 vs orig 85 c0 test eax,eax/je tail, size 213; index signedness never changed). Orig edi=index zeroed in-branch, edx induction zeroed after pre-check, no zero live across guard. The signed index zero seed is CSE-shared with the signed (int)m_33c guard zero and materialised in edx ahead of guard; an unsigned index zero is a distinct value (completing R78 unsigned-off split), so guard should test eax,eax/je and xor edx stay in-branch; signed cast at loop tail below keeps orig cmp edi,eax/jl. */ /* R81W22: plain index, register hint dropped (register index added B20R45 in volatile-found/cached-mirror context; plain count R76, plain/unsigned off R77/R78, positive-wrap R80 all still hoist xor edx,edx/cmp eax,edx at +0x6 vs orig 85 c0 test eax,eax/je tail, size 213). Orig seats edi=index zeroed inside out branch (xor edi after xor ebx, cmp word m_8,di) with edx offset zeroed later after pre-check, no zero live across m_33c guard. The register hint makes index a named claimant whose provably-zero seed the allocator materialises in edx ahead of guard for cmp+induction reuse; plain index keeps edi seating at lower claimant weight so guard tests eax in place and xor edx stays in-branch, size kept. */
    // B19R10: branch-local found -- volatile in the out
    // branch, plain in the else branch -- plus walking
    // *out store (R9 register cnt inert, obj 227 vs orig
    // 213: found homed in ebx + memory copy, cnt reloaded
    // from its stack slot per iteration into ebp scratch,
    // id store via a ebx=esi copy with inc eax for the
    // +1 id offset, push ebp late inside the loop entry).
    // Orig: push ebx/ebp, ebp=count, push esi, esi=out,
    // push edi; found lives ONLY in the dead count param
    // slot (mov [esp+0x18],ebx zero store, cmp ebx,
    // [esp+0x18] bound test with ebx=*count, mov ebx,
    // [esp+0x18] / inc / store back), ebx pure scratch,
    // id dword/word stored through walking esi with
    // esi+=6 on every active entry; else branch keeps
    // found in ebx alone (inc ebx, no slot traffic).
    // A volatile found in the out branch forces exactly
    // that slot-only shape and frees ebx/ebp for scratch
    // and cnt; the plain else found keeps inc ebx; the
    // walking *out/++out spelling removes the ebx=esi
    // store copy and the inc-eax id addressing; per-
    // branch final stores mirror orig's duplicated
    // epilogues (pop edi/esi, mov [ebp],bx, pop ebp/ebx).
    unsigned short * const cnt(count); /* B20R162: direct-init cnt, copy-init in every prior dose incl R161 volatile drop (obj 212 vs orig 213 after R161; orig push ebx,ebp then mov ebp,count slot 0x44ff58-5a loaded once, movzx ebx,word ptr [ebp] bound 0x44ff96, mov word ptr [ebp],bx epilogues 0x44ffca and 0x44fffc, never reloaded). Construction-form birth of the ebp cnt claimant, const kept and no volatile reloads restored, may restore the one missing byte toward orig seating. Confirm size 213 with single ebp count load; refute inert 212 or size grows past 213. Same value and semantics. */ /* B20R161: volatile dropped from cnt, const kept (const-plus-volatile cnt R160 over volatile-only out R158, obj 216 vs orig 213; const-only cnt R154 predates volatile out, combo untried). Orig loads ebp=count once 0x44ff5a and never reloads it: movzx ebx,word [ebp] 0x44ff96 in loop, mov word [ebp],bx 0x44ffca and 0x44fffc in epilogues. Volatile cnt pointer forces reloads of cnt itself at each deref, bytes orig lacks; dropping it may shed the 3 excess toward 213 while pointee reads stay identical. Confirm size 213, ebp=cnt single load, guard test eax,eax at +0x6; refute 216 persists or size collapses toward 199. Semantics identical: cnt never assigned, const already forbids it. */ /* B20R160: register dropped from cnt, const+volatile kept (triple register+const+volatile R159 over volatile-only out R158, obj 216 vs orig 213; const+volatile without register never, register+const R113/R137, volatile-only R155). Orig mov ebp,count once 0x44ff5a, bound movzx ebx,word[ebp] 0x44ff96, per-arm mov [ebp],bx -- ebp seat by liveness across both arms, register hint is excess claimant weight vs the +3. Confirm size toward 213, ebp=cnt and guard test eax,eax kept; refute inert 216 or cnt unseats/reloads grow size. Semantics identical, confirm/refute pending CI. */ /* R159: const added to register+volatile cnt, triple combo never (register+const R113/R137, volatile-only R155 196 to 199, register+volatile R156, register+volatile out R157 overshot 216 vs orig 213, volatile-only out R158; orig mov ebp,count once 0x44ff5a, bound movzx ebx,word[ebp] 0x44ff96, per-arm mov [ebp],bx 0x44ffca/0x44fffc). Cnt never reassigned; const may shed volatile slot reloads toward 213 keeping duplicated epilogues. Confirm size 213 ebp=cnt; refute inert 216 or back toward 199. Semantics identical. */ /* R156: register+volatile cnt combo, volatile-only R155 kept 196->199 vs orig 213, register-const R113/R137, combo never (orig push ebx/ebp, ebp=cnt 0x44ff58-5a after guard test eax,eax/je 0x44ff46, bound movzx ebx,word[ebp] 0x44ff96, per-arm mov [ebp],bx 0x44ffca/0x44fffc). Register hint forces ebp residence, volatile reloads keep epilogues duplicated. Confirm size toward 213 ebp=cnt; refute inert 199/overshoot. Semantics identical, cnt value never changes. */ /* R155: volatile cnt pointer, const dropped (obj 196 vs orig 213 after const-only cnt R154; plain R147/register-const R113/R137/const-only R106/R154, volatile cnt never). Orig ebp=cnt loaded after guard pushes 0x44ff5a, bound movzx ebx,word[ebp] 0x44ff96, duplicated per-arm epilogues mov [ebp],bx 0x44ffca/0x44fffc. Volatile claimant breaks const CSE/arm-merging behind the -17 shrink, forcing cnt reloads at bound/final stores toward orig residence. Semantics identical (cnt value never changes, same pointer). Confirm size toward 213, guard test eax,eax/je 0x44ff46; refute stays 196, grows past 213, or reloads bloat. */ /* R154: const-only cnt inside guard, register stays dropped (plain R147, register-const R113/R137, const-only pre-guard R106; const-only inside guard never). Orig ebp=cnt loaded after guard pushes 0x44ff5a, write-once, bound movzx ebx,word[ebp] 0x44ff96. Confirm=+0x6 85 c0 test eax,eax, size 213, ebp=cnt kept; refute=inert xor hoist or cnt unseats/size moves. */ /* R147: plain cnt, register-const dropped (exact 213, xor edx,edx/cmp eax,edx hoisted at guard +0x6 vs orig test eax,eax/je 0x44ff46, xor edx only in out arm 0x44ff7a; register-const cnt since B20R113, scoped inside guard R137, plain cnt never on current base). Orig ebp=cnt loaded after pushes 0x44ff5a, bound movzx ebx,word[ebp] 0x44ff96, final mov [ebp],bx. Confirm: 213 with 85 c0 at +0x6, ebp=cnt kept; refute: inert xor hoist or cnt unseats/size moves. Semantics/mangling unchanged. */ /* R137: cnt scoped inside guard block (exact 213B, xor edx,edx/cmp eax,edx hoisted at guard +0x6 vs orig test eax,eax/je through register-const cnt born pre-guard R113/R103, bool m_4 R118, eight enum R126, ushort index seeded from found R134, eight flips R135/R136; cnt decl+init both inside guard only in the pre-R86 claimant set, never register-const in current combo). Orig loads ebp=count at 0x44ff5a only after both guard tests pass (push ebx/push ebp/mov ebp,[esp+0x10]), so the ebp claimant is born inside the guard, not live across it; a pre-guard cnt claimant spanning both tests may keep the shared edx zero profitable. Confirm +0x6 85 c0 test eax,eax, size 213, ebp=count after guard; refute xor edx persists at +0x6 or size moves, then restore pre-guard birth. Semantics/mangling unchanged: cnt used only inside guard block, tail stores via count param. */
    enum { eight = 8 }; /* B20R126: eight as enum constant, no named claimant (orig cmp dword [eax+0xcb0],8 out arm / mov edx,8 else arm, test eax,eax/je +0x6, xor edx only in out branch; obj 213 hoists xor edx,edx/cmp eax,edx thru R125 unsigned const eight, register R123, shared R121). Removing the eight claimant entirely reseeds edx union (off zero out / imm8 else) behind shared-zero hoist. Confirm +0x6 85 c0 size 213; refute xor edx persists. */ /* B20R125: unsigned eight (orig cmp dword [eax+0xcb0],8 out arm / mov edx,8 else arm, test eax,eax/je +0x6, xor edx only in out branch; eight signed int since shared R121/register R123, obj 213 hoists xor edx,edx/cmp eax,edx). Unsigned claimant is a distinct CSE value from the signed guard zero, aiming test eax in place. Confirm +0x6 85 c0, size 213; refute xor edx persists/size moves. */ /* B20R123: register eight, plain const since shared-eight R121 (orig mov eax,[ecx+0x33c]/test eax,eax/je +0x6, cmp byte [ecx+4],1/je, xor edx,edx only inside out branch, mov edx,8 hoisted in else arm; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 thru R122 ushort index + R121 shared eight + R120 plain count + R119 off-from-index). Eight is the else-arm edx claimant and the out-arm cmp operand; a register hint born inside the guard claims the edx seat in function-wide allocation against the shared guard zero, so edx should stay unmaterialised across the guard test and zero in-branch as orig. Confirm: +0x6 85 c0 test eax,eax, size 213, xor edx in out branch / mov edx,8 in else; refute: xor edx persists at +0x6 or eight gains a callee-saved seat growing size. */ /* B20R121: eight shared across both arms, born before if(out) (else-only eight R102, out literal 8 every dose; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, xor edx only inside out branch, else mov edx,8). One const claimant spanning the split reseeds the edx union (off zero out, eight else) behind the shared-zero hoist. Confirm +0x6 85 c0, size 213, out cmp imm8, else mov edx,8; refute xor edx persists or size moves. */
    if (out != 0) { /* R142: explicit out != 0 (orig test esi,esi/jz; obj 213 exact hoisted xor edx) */
        // B19R12: index zeroed first, vfound seeded from
        // it (orig xor ebx/edi, cmp di,m_8, mov slot,ebx;
        // R11 register zero const-propagated into the
        // 8-byte immediate slot store).
        /* B20R51: index seeded after cached/found below (orig xor ebx,xor edi order; index=0 first + cached=(ushort)index made one shared zero the allocator hoists into edx above guard) */
        // B19R14: plain found again, volatile dropped
        // (R12 obj 215 vs orig 213, -14 from R11: cnt/
        // out/index seating now orig ebp/esi/edi, so
        // the R10 volatile vfound -- introduced when
        // cnt was unseated and found homed ebx + slot
        // copy at obj 227 -- is the remaining excess:
        // volatile forces a final slot reload before
        // the *cnt store, orig keeps found cached in
        // ebx after the slot inc (mov ebx,slot / inc
        // ebx / mov slot,ebx, final mov [ebp],bx with
        // no reload) and cmp ebx,slot at the bound
        // test.  Plain found predated the R12 seating
        // (R8/R9 obj 227); with cnt seated ebp it
        // should spill to the dead count slot, cache
        // in ebx, and drop the reload, -2 -> 213).
        // B20R2: found as frame-struct member (plain
        // found R14 obj 203 vs orig 213, volatile
        // found 215: orig found slot-only in dead
        // count slot with ebx cache at bound/inc,
        // final mov [ebp],bx no reload).  Aggregate
        // member homes in frame slot like volatile
        // but accesses may cache in ebx, targeting
        // the intermediate +10 over plain.
        // B20R3: found as reference alias to the
        // dead count param slot (frame-struct
        // member R2 obj 203 vs orig 213, same as
        // plain; volatile found 215; orig found
        // ONLY in count slot [esp+0x18] with ebx
        // cache at bound/inc, final mov [ebp],bx
        // no reload).  The alias literally homes
        // found in that slot; accesses may still
        // cache in ebx, targeting +10 over plain
        // without volatile's final reload.
        // B20R6: volatile found + register cached mirror
        // (pointer-to-count-slot foundp + register index
        // obj 209 vs orig 213: cnt seated ebx, found edi,
        // index esi, out walked in its stack slot, ebp
        // mere scratch -- one claimant short of orig
        // ebx/ebp/esi/edi set.  Volatile found alone
        // (R12) seated ebp=cnt/esi=out/edi=index at obj
        // 215, excess = final slot reload; cached is
        // the fourth claimant for ebx scratch, seeded
        // from the zeroed index (xor ebx / slot store)
        // and assigned cached=++found so the inc reload
        // lands in ebx and the final mov [ebp],bx needs
        // no reload, exactly orig.  Index plain again
        // as in R12 seating).
        // B20R11F: cached declared/seeded before found
        // (R11 ++out reorder inert, obj 212 vs orig 213;
        // orig xor ebx, xor edi, cmp m_8,di, mov slot,ebx
        // -- ebx zero is the first claimant and the slot
        // store sources ebx, not the index register).
        // B20R12: cached as unsigned short (register int
        // cached + volatile found obj 212 vs orig 213;
        // every prior dose kept cached a full int, so the
        // ++found mirror and final *cnt store shared one
        // ebx value with no truncation step.  Orig keeps
        // the slot inc cached in ebx and stores bx at the
        // end; a ushort cached is semantically identical
        // (only the truncated value is ever stored to
        // *cnt) but forces the truncation/movzx on the
        // cached=++found mirror, targeting the missing
        // byte without touching the ebp/esi/edi seating).
        /* B20R76: plain int count, cached mirror dropped
           (volatile found + ushort cached mirror since
           B20R6/B20R12, three literal zeros R72 and signed
           guard R75 all still hoist xor edx,edx/cmp eax,edx
           at +0x6 vs orig test eax,eax/je, size 213).
           Upstream RakPeer::GetConnectionList has only
           int count,index: count=0/index=0 are the two
           in-branch zeros (xor ebx/xor edi, mov slot,ebx),
           and count spills to the dead count-param slot
           because ebx is needed for the movzx *cnt bound
           while eax=entry/edx=off/esi=out/edi=index/
           ebp=cnt/ecx=this are all live.  The volatile+
           mirror pair adds a third zero value that makes
           one shared edx zero profitable across the guard.
           Plain count should restore test eax,eax/je and
           the slot cmp/inc traffic; refuted if CI shrinks
           below 213 (count homed in ebx alone). */
        /* R139: dword index, unsigned-short index dropped (exact 213, xor edx,edx/cmp eax,edx hoisted at guard +0x6 vs orig test eax,eax/je 0x44ff46; orig index is full dword edi: xor edi,edi 0x44ff6a, cmp word [ecx+8],di pre-check, inc edi/add edx,0xcb8/cmp edi,eax/jl tail 0x44ffbd-c6 -- no word-width residence or per-iteration promotion, ushort index in every dose). Dword claimant matches orig edi live range, aiming shared zero loses guard compare. Pre-check cast and subscript values unchanged. Confirm +0x6 85 c0 size 213; refute xor edx persists/size moves. */ /* R134: index seeded from found below, literal zero dropped (213B xor edx,edx/cmp eax,edx hoisted at guard +0x6 thru R133 found=0 else; orig test eax,eax/je +0x6, xor ebx,ebx found then xor edi,edi index in-branch, xor edx,edx off only after pre-check). One fewer literal-zero claimant feeding shared edx zero; birth order ebx->edi as orig; chained seeding last in R51-R54 cached/volatile skeleton, untried with found=count-slot alias R128 + ushort index R122 + subscript induction R124. Confirm +0x6 85 c0 size 213; refute xor edx persists or size moves. */ /* B20R122: ushort index (orig 213: cmp word [ecx+8],di pre-check, test eax,eax/je +0x6, xor edx off only in out branch; obj 213 hoists xor edx,edx/cmp eax,edx through signed/unsigned-int index R83/R95, bool m_4 R118, shared eight R121 -- index width never dosed). 16-bit zero seed is a distinct CSE value from the dword guard zero, aiming test eax in place. Confirm +0x6 85 c0, size 213; refute xor edx persists or movzx traffic grows size. Semantics identical: index < m_8 <= 0xffff. */
        int &found = *(int *)&count; /* B20R128: found alias retargeted out-slot -> count param slot (orig found slot [esp+0x18] after push ebx/ebp/esi/edi = entry+8 = count param home, ebp=cnt copy loaded before; R117 alias homed it in out slot entry+4, R3 count-slot alias predates current claimant set; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, xor edx only in out branch). Exact orig residence reseeds shared-zero claimant graph. Confirm +0x6 85 c0, size 213, slot [esp+0x18]; refute xor edx persists/size moves. */ /* B20R117: count resident in out param home slot (orig mov [esp+0x18],ebx count slot, reload/inc/store per match, esi=out copy walks; register count grouped R104/R105 obj 213 hoists xor edx,edx/cmp eax,edx vs orig test eax,eax/je +0x6). Address-taken out forces its home slot as orig count residence, index stays edi. Confirm +0x6 85 c0 size 213; refute xor persists/size moves. */
        found = 0; /* B20R105: count+index zero-initialised in grouped declaration, count first (grouped decl R104 + separate count=0/index=0 assignments; init-in-decl never tried). Orig xor ebx,ebx (count) then xor edi,edi (index) inside out branch, cmp word [ecx+8],di, count slot store, xor edx off only after pre-check; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je. Birth-with-zero in orig seat order reseeds shared-zero claimant graph. Confirm +0x6 85 c0, size 213; refute xor edx persists. Semantics identical. */ /* B20R104: grouped signed index+count declarators (separate unsigned index / signed count declarators in every prior dose, obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, xor edx only in out branch). Orig edi index ends in signed cmp edi,eax/jl, same signedness as ebx count; one grouped signed birth reseeds claimant graph behind shared edx zero. Confirm +0x6 85 c0, size 213; refute xor edx persists or size moves. */ /* B20R95: register index restored in current set (orig test eax,eax/je tail at +0x6, cmp byte [ecx+4],1/je, xor ebx/xor edi/xor edx inside out branch; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 through R91-R94). Register index last at R45 pre entry/count/optimize claimants; claiming edi at declaration reseeds priorities behind shared-zero materialisation. Confirm +0x6 85 c0, size 213; refute xor edx persists. Semantics/mangling unchanged. */ /* R85: index declared before count (R84 scoped index into out branch, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, size 213; declaration order count-first never swapped in plain-count body). Orig seats ebx=count zero then edi=index zero inside out branch with edx offset zeroed only after m_8 pre-check; declaring induction index first changes claimant birth order so its zero/induction is not materialised in edx ahead of guard, aiming test eax,eax/je and in-branch xor edx, size kept. */
        register int index; index = found; /* R139: see index decl above */ /* R134: see index decl above */
        /* B20R104: count grouped with index above */ /* B20R93: register count local (register index/out/cnt/entry/count-param all tried R45/R86-R90, count local itself always plain; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, xor ebx count/xor edi index/xor edx off all in-branch). Claiming count's ebx seat at declaration reseeds claimant priorities behind the shared-zero materialisation, aiming test eax in place and edx zeroed in-branch, size 213. Confirm +0x6 85 c0; refute xor edx persists or count homing moves size. */
        /* B20R52: cached zero derived from out (literal cached=0 R51 inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je; orig xor ebx,ebx inside out branch after esi=out load, no zero live across guard). Sole literal zero in function is cached; deriving it from the already-loaded out pointer ties materialisation to in-branch esi, so guard should test eax in place. */
        /* B20R53: volatile found seeded first, cached/index derived from volatile read (cached=out-out R52 inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je; orig xor ebx,ebx/mov [esp+0x18],ebx slot store, edi zero separate). A compiler-provable zero in cached is CSE-shared into edx above guard; volatile slot is orig's found home, seeding it first ties zero to ebx/slot store and cached/index loads cannot const-propagate across guard. */
        /* B20R54: single volatile found read seeding both cached and index (two separate volatile reads R53 inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je; orig has one ebx zero stored to found slot and edi zeroed separately in-branch, no second slot read). One chained read removes the extra claimant/zero value the allocator materialises in edx above guard. */
        /* B20R72: three independent literal zeros, chain broken (chained cached->index/found R51-R54 and every guard/off/tail spelling still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, size 213; the explicit same-value chain invites one CSE zero in edx hoisted above guard, reused for compare+off). Orig zeroes each seat separately in-branch: xor ebx (cached), xor edi (index), cmp di,m_8, mov slot,ebx (found), xor edx (off) -- upstream count=0/index=0/induction-0 shape with no shared zero value. Independent literals in orig order should emit separate xors in-branch, test eax,eax/je at guard, size kept. */ /* B20R105: count/index zeroed in declaration above */
        // B20R10: guard + do-while instead of for (volatile
        // found + cached mirror R6 obj 212 vs orig 213).
        // Orig pre-check is cmp word [ecx+8],di / mov
        // slot,ebx / jbe exit with the found slot store
        // before the branch, then xor edx / lea esp,[esp]
        // alignment and a signed tail cmp edi,eax / jl.
        // The explicit guard keeps that pre-check shape
        // (found/cached already seeded above it) and the
        // do-while tail is the ++index < m_8 test; the
        // for form may have folded the pre-check one
        // byte shorter.
        /* B20R50: unsigned word pre-check (orig cmp word [ecx+8],di / jbe skip, edi=index=0, found slot stored between cmp and jbe; signed index<m_8 invites movzx+cmp+jl + shared zero) */
        if (m_8 > (unsigned short)index) { /* B20R96: pre-check relational flipped to memory-operand-first (orig 0044ff6c cmp word ptr [ecx+8],di / 0044ff74 jbe skip, edi=index=0, count slot store between cmp and jbe; (unsigned short)index<m_8 since B20R50 invites cmp di,[ecx+8]/jae canonicalisation and a shared edx zero for the compare, obj 213 hoisting xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je). m_8-first spelling mirrors orig operand order, aiming cmp word [ecx+8],di/jbe with edx zeroed only inside branch. Frame/EH unchanged (no new local). Confirm that cmp/jbe and +0x6 85 c0, size 213; refute inert canonicalisation or size moves. Semantics identical: unsigned word compare. */
            /* B20R22: seed off from the already-zeroed
               index instead of a literal 0 (guard shapes
               R18/R20/R21 all still hoist xor edx,edx /
               cmp eax,edx at +0x6 vs orig test eax,eax /
               je; the edx zero is the loop offset zero
               orig materialises inside the out branch,
               pulled above the guard because it also
               serves the m_33c compare and the *count=0
               tail).  index is 0 here and already seated
               in edi, so off=index is a same-size
               mov edx,edi inside the branch, removes the
               free zero live across the guard, and forces
               test eax,eax / je with the tail zero
               materialised in the tail (+2 there, -2 in
               the prefix, size kept).  off's literal-zero
               seeding was never touched by prior doses. */
            /* B20R25: register hint on off (guard split/
               positive/bool-cast shapes R18/R20/R21/R24,
               off=index seeding R22 and merged tail R23
               all still hoist xor edx,edx / cmp eax,edx
               at +0x6 vs orig 85 c0 test eax,eax / je;
               off itself stayed a plain local in every
               dose).  A register off claims its seat
               (edx) at this declaration point inside the
               out branch, so its zero init materialises
               here as mov edx,edi from the zeroed index
               instead of a free xor edx hoisted above
               the guard for reuse in the m_33c compare.
               With no zero live across the guard the
               m_33c test becomes test eax,eax / je tail
               as orig: -2 in the prefix, +2 for the mov
               here, size kept. */
            /* B20R35: off seeded from volatile found
               (off=index R22/register off R25 and every
               guard spelling still hoist xor edx,edx /
               cmp eax,edx at +0x6 vs orig test eax,eax /
               je tail; index is const-known 0 here, so
               off=index const-propagates to a free zero
               the allocator materialises in edx ahead of
               the guard for the compare + off reuse).
               found is volatile and already 0 at this
               point (cached=index=0, found=cached, slot
               store before the m_8 pre-check as orig
               mov [esp+0x18],ebx), so off=found is a
               volatile slot read whose value the compiler
               cannot const-propagate: no zero is live
               across the guard, forcing test eax,eax /
               je tail and cmp m_4,1 / je tail as orig.
               The 4-byte mov edx,[found slot] replaces
               orig xor edx,edx (+2) against the -2 prefix
               (xor+cmp -> test), size kept at 213.
               Semantics identical (found==0 here). */
            /* B20R48: explicit byte-offset walk seeded from volatile found (R47 else found=i-i inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je; indexed entry R42 made the edx zero a compiler induction init hoistable above the guard for compare reuse; off=found was only tried R35 under the volatile merged tail whose zero also fed edx, tail is plain immediate since R39). Orig is an explicit edx offset: xor edx inside out branch, eax=[ecx+0x33c]+edx per iteration, add edx,0xcb8 at tail. found is volatile and 0 here, so off=found is a slot read the compiler cannot const-propagate/hoist: no zero live across guard, test eax,eax/je as orig; mov edx,[found] +2 vs xor edx offsets -2 prefix. */
            /* R77W27: plain off, register hint dropped (plain count R76 + signed guard R75 still hoist xor edx,edx/cmp eax,edx at +0x6 vs orig 85 c0 test eax,eax/je, size 213; register off added B20R25/R41 in the volatile-found context and never dropped since). Orig zeroes edx only inside the out branch after the m_8 pre-check (xor edx,edx at +0x3a, then eax=[ecx+0x33c]+edx walk, add edx,0xcb8 tail) with no zero live across the m_33c guard. The register hint makes off a named claimant for the edx seat whose provably-zero seed (count==0) the allocator materialises in edx ahead of the guard for cmp reuse; plain off keeps the same edx induction walk at lower claimant weight, so its xor should stay in-branch and the guard become test eax,eax/je, size kept. Semantics identical. */
            /* R78: unsigned off (plain off R77 + plain count
               R76 + signed guard (int)m_33c==0 R75 all still
               hoist xor edx,edx/cmp eax,edx at +0x6 vs orig
               85 c0 test eax,eax/je, size 213). Orig edx is a
               pure byte-offset walk: xor edx,edx inside the
               out branch after the m_8 pre-check, eax=
               [ecx+0x33c]+edx per iteration, add edx,0xcb8
               at the tail, never compared signed. The signed
               guard zero is CSE-shared with the signed off/
               count zero seed, so the allocator materialises
               it in edx ahead of the guard; an unsigned off
               induction zero is a distinct value from the
               signed guard zero, completing the R75 split --
               guard should test eax,eax/je in place and xor
               edx stay in-branch, size kept. Semantics
               identical (off >= 0, m_33c already unsigned). */
            /* B20R101: explicit byte-offset walk in current plain-count/entry-carried set (orig xor edx,edx inside out branch after m_8 pre-check, eax=[ecx+0x33c]+edx per iter, inc edi/add edx,0xcb8/cmp edi,eax tail; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je through guard/claimant doses, indexed entry since R42 in older sets). A named off induction zeroed here inside the pre-check, entry rebuilt from m_33c+off, is orig's literal shape; its zero is branch-local, not a shared guard zero. Confirm +0x6 85 c0 size 213; refute xor edx persists or size moves. */
            /* B20R119: off seeded from index, not literal 0
               (orig xor edx,edx inside out branch after m_8
               pre-check, test eax,eax/je at +0x6; obj 213
               hoists xor edx,edx/cmp eax,edx through bool
               m_4 R118, count-ref R117, tx R116, literal
               off=0 in every dose since R101). Index is
               already zero in edi at this point; seeding
               off from it removes the off literal zero from
               the CSE pool shared with the guard compare,
               so edx should zero in-branch (mov edx,edi,
               same 2 bytes as xor) and the guard test eax
               in place. Seed-from-index predates the
               count-ref/bool-m_4/tx claimant set.
               Confirm +0x6 85 c0, size 213; refute xor edx
               persists at +0x6 or size moves. */
            /* B20R124: indexed entry below, explicit off dropped */
            do {
                entry = &m_33c[index]; /* R140: pointer member */ /* B20R124: subscript induction (orig mov eax,[ecx+0x33c]/add eax,edx, add edx,0xcb8; explicit off zero is shared-zero claimant hoisted to guard cmp) */ /* B20R107: SIB operand order off+base (orig 213: mov eax,[ecx+0x33c]/add eax,edx in out loop, test eax,eax/je at +0x6; base-first m_33c+off in every prior dose through const cnt R106, obj still hoists xor edx,edx/cmp eax,edx). Index-first spelling makes off the SIB base claimant and the m_33c reload the index, reseeding claimant graph behind shared zero. Confirm test eax,eax +0x6, size 213; refute inert or lea [edx+eax] growth. Semantics identical. */
                /* B20R16: nested-positive entry tests
                   in the out branch (obj 212 vs orig
                   213; R15 nested only the else branch,
                   out kept the flat && since R10).  Orig
                   tests m_0 then m_cb0==8 as separate
                   conditional jumps in both branches;
                   the flat && here lets VC7.1 fold the
                   pair one byte shorter.  Nesting only
                   this test leaves cnt/out/index/cached
                   seating and the else branch untouched,
                   targeting the missing byte. */
                if (entry->m_0 == 0 || eight != entry->m_cb0) continue; /* R164: De Morgan continue guard, nested-positive tests dropped (orig both tests jump to same loop tail 0x44ffb9, jz 0x44ff88 + jnz 0x44ff8d; continue still runs ++index/index<m_8, short-circuit keeps m_cb0 read gated on m_0). Confirm 213 both jumps to tail; refute inert 212. */ // R138: explicit byte != 0 out arm, truthiness dropped (orig cmp byte [eax],0/jz 0x44ff88, guard test eax,eax/je +0x6, xor edx only in out branch, size 213; explicit field compare never dosed, R135/R136 eight flips only). Confirm +0x6 85 c0 size 213; refute xor edx persists/size moves.
                    /* R135: out-arm eight equality flipped to eight == entry->m_cb0, else arm kept field-first (orig out cmp dword [eax+0xcb0],8 at 0x44ff8d vs else cmp [eax+0xcb0],edx at 0x44ffe9, test eax,eax/je guard +0x6, xor edx only in out branch; operand flips dosed on pre-check R96/bound R97, never this cmp); confirm +0x6 85 c0 size 213, refute xor edx persists at +0x6 or size moves. */
                    /* R164: inner nested test folded into guard above */ /* B20R121: shared eight, see birth above. */
                        /* B20R17: explicit ushort cast on the
                           volatile found in the bound test
                           (obj 212 vs orig 213; nested tests
                           R15/R16, cached ushort R12, guard+
                           do-while R10/R14, countdown else
                           R10F all tried, found's type/cast in
                           this compare never touched).  found
                           counts at most m_8 (ushort) entries
                           so it always fits ushort: semantics
                           identical.  The cast forces a
                           truncation/movzx step on the volatile
                           slot load before cmp with *cnt,
                           targeting the missing byte without
                           disturbing ebp/esi/edi seating. */
                        if (*cnt > found) { /* B20R97: bound relational flipped memory-operand-first (obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, pre-check flip R96 and register index R95 inert; orig bound movzx ebx,word [ebp] 0x44ff96, cmp dword [esp+0x18],ebx count slot vs bound, jge skip 0x44ff9e). count-first spelling invites cmp ebx,[slot]/jle canonicalisation sharing the edx zero; *cnt-first mirrors orig slot-vs-bound cmp operand order. Same test/values, frame/EH unchanged. Confirm test eax,eax/je prefix or bound cmp [slot],ebx/jge at 213; refute inert canonicalised. */
                            memcpy(out, &entry->m_id, 6); /* R167: memcpy intrinsic vs memberwise dword+word assigns; confirm orig ebx dword [eax+1]/ax word [eax+5] shuttle 0x44ffa0-a9 kept and size 212->213 with test eax,eax at +0x6; refute inert 212. */ /* B20R114: member-wise id copy (orig dword+word ebx/ax shuttle, struct-copy every dose thru R113, obj213 hoisted xor edx). Confirm test eax,eax at +0x6 size213; refute xor persists/size move. */
                        }
                        found++; /* B20R110: postfix count out-branch (orig inc ebx/mov [esp+0x18],ebx discarded at 0x44ffad-b2, xor ebx count zero in-branch, test eax,eax/je +0x6, size 213; ++count in every prior dose, postfix only found/entry else R108/R109). Discarded-value form renumbers count claimant behind shared edx zero. Confirm +0x6 85 c0 size 213; refute inert/xor edx persists. */
                        out++; /* B20R111: postfix out walk (orig add esi,0x6 discarded 0x44ffb6, test eax/je, size 213; obj 213 hoists xor edx/cmp eax,edx; postfix count R110/found R109/entry R108, out never current shape). Confirm +0x6 85 c0 213; refute xor edx persists. */
            } while (++index, index < m_8); /* R139: see index decl above */ /* B20R112: explicit self-add off stride (off += 0xcb8 in every prior dose through SIB order R107, postfix entry/found/count/out R108-R111; obj 213 exact but hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je +0x6, xor edx only inside out branch 0x44ff7a). Orig add edx,0xcb8 0x44ffbe steps edx in place; self-add form renumbers the edx claimant behind the shared-zero materialisation. Confirm +0x6 85 c0 size 213; refute xor edx hoist persists. */ /* B20R101: inc/add/cmp order as orig */ /* R83: signed tail cmp, orig cmp edi,eax/jl */
        }
        *cnt = (unsigned short)found;
        return 0;
    } else {
        // B20R10F: else branch as countdown + walking
        // entry pointer (guard+do-while R10 obj 212 vs
        // orig 213; every prior dose touched the out
        // branch only, else kept the indexed for form).
        // Orig else: movzx ecx,m_8 / xor ebx / test ecx /
        // jle shared epilogue / mov edx,8, then walks
        // eax=m_33c (carried from the entry guard load)
        // by 0xcb8 with dec ecx / jnz, edi pushed but
        // unused here.  Declaring i, then found, then
        // the entry walk mirrors that seating (ecx
        // countdown, ebx found, eax entry, edx free for
        // the hoisted 8) and drops the index claimant
        // from this branch, targeting the missing byte.
        register int i = m_8; /* B20R151: register else-arm countdown i (plain i since R115, register hint never on else i in current set; exact 213 hoists xor edx,edx/cmp eax,edx at guard +0x6 vs orig test eax,eax/je 0x44ff46, xor edx only in out arm 0x44ff7a). Orig else ecx=m_8 countdown 0x44ffd5, ebx=found, eax=entry walk, edx=8. Register claimant on the else countdown reseeds the claimant union behind the shared edx zero so the guard tests eax in place and edx zeroes in-branch. Confirm +0x6 85 c0 test eax,eax, size stays orig 213; refute xor edx hoist persists or size moves. Same count/walk. */ /* B20R115: plain i */
        /* B20R47: else found zero derived from i (literal found=0 in every prior dose; equality guards R46 inert, still xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je). Orig zeroes ebx separately inside else branch (xor ebx,ebx after movzx ecx,m_8) with no zero live across m_33c guard; a literal 0 here is CSE-shared into edx ahead of guard for compare+else reuse, while i-i depends on else-loaded i so zero materialises in-branch as xor ebx,ebx. */
        int found = 0; /* R152: plain else found, register dropped (see dose note). */
        /* B20R32: else entry from the guard list copy
           (orig else loop walks eax, the guard load,
           by 0xcb8 with no [ecx+0x33c] reload). */
        /* B20R100: else entry reassign deleted, guard entry carried into else walk (entry reborn from m_33c/list in else in every prior dose R32/R89/R91/R92/R99, obj 213 still hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je). Orig 0044ff40 eax=[ecx+0x33c] tested in place, else 0044ffd5 movzx ecx,[ecx+8] then loop cmp byte [eax],0/add eax,0xcb8 with NO [ecx+0x33c] reload: the guard value itself is the else base, live across cnt/if(out) only (out branch reassigns entry before use). Deleting the rebirth makes that live range explicit in source instead of a CSE reload the allocator can re-materialise, changing claimant graph behind shared edx zero. Semantics identical (m_33c untouched between guard and else). Confirm +0x6 85 c0 test eax,eax, size 213, else no reload; refute xor edx persists / entry gains callee-saved seat growing size. */
        /* B20R14: else guard + do-while countdown (guard+
           do-while was applied only to the out branch in
           R10; else kept the R10F for-countdown, obj 212
           vs orig 213).  Orig else is movzx ecx,m_8 / xor
           ebx / test ecx / jle epilogue, then dec ecx /
           jnz tail -- exactly an explicit signed pre-test
           guarding a do-while(--i), whereas the for form
           can fold its pre-test one byte shorter.  Same
           iteration count and entry walk; targets +1. */
        /* B20R102: named const eight born in else branch only (orig else mov edx,8 hoisted before loop, cmp [eax+0xcb0],edx, while out branch cmp imm 8; literal 8 in both branches in every prior dose, obj 213 hoists xor edx,edx/cmp eax,edx at guard). A write-once eight claimant disjoint from out-branch edx=off gives edx a second, else-local live range, changing claimant graph behind shared-zero hoist so guard may test eax,eax and xor edx stay in out branch. Confirm +0x6 85 c0, size 213, else mov edx,8; refute xor edx persists. */
        /* B20R121: eight moved above if(out), shared both arms. */
        if (i > 0) {
            do {
                /* B20R15: nested-positive tests in the
                   else branch only (obj 212 vs orig 213;
                   B20R10/B20R14 guard+do-while shapes
                   never split the flat && entry test).
                   Orig else tests m_0 then m_cb0==8 as
                   separate conditional jumps; flat &&
                   lets VC7.1 fold them one byte shorter.
                   Nesting only here keeps out-branch
                   ebp/esi/edi seating untouched. */
                if (entry->m_0 != 0) { /* R141: explicit byte != 0 else arm, truthiness dropped (orig cmp byte [eax],0/jz 0x44ffe4 mirrors out arm 0x44ff88; R138 made out arm explicit, else arm truthiness in every dose; obj 213 hoists xor edx,edx/cmp eax,edx at +0x6 vs orig test eax,eax/je, xor edx only in out branch). Confirm +0x6 85 c0 size 213; refute xor edx persists/size moves. */
                    if (eight == entry->m_cb0) /* R136: else-arm eight equality flipped, field-first dropped (R135 flipped out arm only; orig else cmp [eax+0xcb0],edx 0x44ffe9 with mov edx,8 hoisted, guard test eax,eax/je +0x6, size 213). Confirm 213 test eax,eax guard and edx eight kept; refute xor edx hoist persists or imm cmp/size change. */ /* B20R102: see eight birth above */
                        found++; /* B20R109: postfix found else-branch (preinc always; orig inc ebx 44fff1 discarded, guard test eax,eax +0x6, size213 vs obj hoisted xor edx). Discarded-value renumbers found claimant behind shared zero, distinct entry++ R108. Confirm +0x6 85 c0 size213; refute inert. */
                }
                entry++; /* R108: postfix entry walk else-branch (preinc always; orig add eax,0xcb8/dec ecx/jnz, guard test eax,eax +0x6, xor edx in-branch, size213 vs obj hoisted xor). Discarded-value form renumbers entry claimant behind shared zero. Confirm +0x6 85 c0 size213; refute inert. Same walk. */
            } while (i-- != 1); /* R153: postfix else countdown, prefix --i in every dose (orig else movzx ecx,[ecx+8]/xor ebx/test ecx/jle 0x44ffd5-db, loop tail add eax,0xcb8/dec ecx/jnz 0x44fff2-f8, guard test eax,eax/je 0x44ff46 with xor edx only in out arm 0x44ff7a; exact 213 hoists xor edx,edx/cmp eax,edx at +0x6 thru R152 plain else found/R151 register i). Confirm=+0x6 85 c0 test eax,eax, size 213, else dec/jnz tail kept; refute=inert xor edx persists or size moves. */
        }
        *cnt = (unsigned short)found;
        return 0;
    }
    }
} /* R80 close positive-wrap */
    /* B20R23: merge the zero tail into one statement,
       return *count = 0 (guard shapes R18/R20/R21 and
       off=index seeding R22 all still hoist xor edx,edx /
       cmp eax,edx at +0x6 vs orig test eax,eax / je;
       the tail statement split/merge axis was never
       touched).  With *count=0 and return 0 as separate
       statements the allocator materialises one shared
       zero in edx ahead of the m_33c test, reusing it for
       both the compare and the tail store.  Merging them
       ties the tail zero to the return register eax
       (xor eax,eax / mov [count],ax / ret), so no edx
       zero is profitable across the guard and the m_33c
       test should become test eax,eax / je tail as orig,
       size kept.  Value stored and returned are both 0,
       semantics identical. */
    /* B20R28: volatile tail store (guard split/positive/
       nested/bool-cast/helper shapes R18-R27 and off
       seeding/register R22/R25 all still hoist xor edx,edx
       / cmp eax,edx at +0x6 vs orig test eax,eax / je;
       the tail zero itself was only merged R23, never made
       volatile).  The hoisted xor is the tail zero pulled
       above the guard for reuse in the m_33c compare; a
       volatile store cannot be scheduled/CSEd against the
       guard, so the zero materialises in the tail as orig
       (xor edx there, -2 prefix / +2 tail, size kept) and
       the guard test becomes test eax,eax / je. */
    /* B20R39: plain immediate tail store (volatile tail
       R28 + off=found R35 + register list R38 still hoist
       xor edx,edx / cmp eax,edx at +0x6 vs orig test
       eax,eax / je tail).  Orig tail is mov ecx,[esp+8] /
       mov word ptr [ecx],0 / xor al,al: an immediate store
       with NO zero register at all.  The volatile merged
       return forced a materialised zero in edx that the
       allocator shares with the guard compare; a plain
       *count=0 immediate store plus return 0 (xor al)
       leaves no zero live across the guard, so test
       eax,eax / je as orig.  Plain tail was only tried
       before off=found broke the off-zero sharing. */
    *count = 0;
    return 0;
}
#pragma optimize("", on) /* B20R88: restore, see Method above */

// ---- 0x004504d0: create Huffman object (virtual dispatch, EH) ----
struct CNew30 {
    char _pad[0x804];
    CNew30();
    void Method0044E700(int a);
};

struct CUnk004504D0 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual unsigned char V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55(int flag);
    char _pad[0x7dc - 4];
    CNew30 *m_7dc;
    CNew30 *m_7e0;
    unsigned char Method(int a1, int flag);
};

unsigned char CUnk004504D0::Method(int a1, int flag)
{
    if (V10()) {
        return 0;
    }
    V55(flag);
    if ((unsigned char)flag) {
        m_7dc = new CNew30;
        m_7dc->Method0044E700(a1);
    } else {
        m_7e0 = new CNew30;
        m_7e0->Method0044E700(a1);
    }
    return 1;
}

// ---- 0x00450f10: circular queue insert at position ----
struct CUnk00450F10 {
    int *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Insert(int *value, unsigned int pos);
};

void CUnk00450F10::Insert(int *value, unsigned int pos)
{
    if (m_c == 0) {
        m_0 = (int *)Helper004A12F1(0x40);
        m_4 = 0;
        m_8 = 1;
        m_0[0] = *value;
        m_c = 0x10;
        return;
    }
    if (m_4 == 0) {
        m_4 = m_c - 1;
    } else {
        m_4--;
    }
    unsigned int i;
    for (i = 0; i < pos; i++) {
        m_0[m_4 + i] = m_0[m_4 + i + 1];
    }
    m_0[m_4 + i] = *value;
    if (m_8 == m_4) {
        int *buf = (int *)Helper004A12F1(m_c * 8);
        for (unsigned int i = 0; i < m_c; i++) {
            buf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = m_c;
        int *old = m_0;
        m_4 = 0;
        m_c += m_c;
        Helper004A1368(old);
        m_0 = buf;
    }
}

// ---- bigint limb add/sub family (RSA bigint).  The originals
//      are inline-asm carry chains (adc/sbb + jecxz/loop, frame
//      with a groups local) -- no plain C++ form produces this
//      sequence, and the shape (groups local stored before the
//      asm block, esi=src/edi=dst/ecx=groups) is exactly what a
//      C++ function with an __asm block compiles to.  FLAGGED:
//      __asm scaffolding per brief; revisit for all-C++ end goal.
void Func004510C0(unsigned int *dst, unsigned int *src)
{
    int groups = 0;
    __asm {
        mov esi, src
        mov edi, dst
        mov ecx, groups
        mov eax, [esi]
        xor edx, edx
        sub [edi], eax
        mov eax, [esi + 4]
        sbb [edi + 4], eax
        mov eax, [esi + 8]
        sbb [edi + 8], eax
        mov eax, [esi + 12]
        sbb [edi + 12], eax
        jecxz sub0_done
    sub0_loop:
        inc edx
        inc edx
        mov eax, [esi + edx * 8]
        sbb [edi + edx * 8], eax
        mov eax, [esi + edx * 8 + 4]
        sbb [edi + edx * 8 + 4], eax
        mov eax, [esi + edx * 8 + 8]
        sbb [edi + edx * 8 + 8], eax
        mov eax, [esi + edx * 8 + 12]
        sbb [edi + edx * 8 + 12], eax
        loop sub0_loop
    sub0_done:
    }
}

void Func00451120(unsigned int *dst, unsigned int *src)
{
    int groups = 0;
    __asm {
        mov esi, src
        mov edi, dst
        mov ecx, groups
        mov eax, [esi]
        xor edx, edx
        add [edi], eax
        mov eax, [esi + 4]
        adc [edi + 4], eax
        mov eax, [esi + 8]
        adc [edi + 8], eax
        mov eax, [esi + 12]
        adc [edi + 12], eax
        jecxz add0_done
    add0_loop:
        inc edx
        inc edx
        mov eax, [esi + edx * 8]
        adc [edi + edx * 8], eax
        mov eax, [esi + edx * 8 + 4]
        adc [edi + edx * 8 + 4], eax
        mov eax, [esi + edx * 8 + 8]
        adc [edi + edx * 8 + 8], eax
        mov eax, [esi + edx * 8 + 12]
        adc [edi + edx * 8 + 12], eax
        loop add0_loop
    add0_done:
    }
}

void Func00451180(unsigned int *dst, unsigned int *src)
{
    int groups = 1;
    __asm {
        mov esi, src
        mov edi, dst
        mov ecx, groups
        mov eax, [esi]
        xor edx, edx
        add [edi], eax
        mov eax, [esi + 4]
        adc [edi + 4], eax
        mov eax, [esi + 8]
        adc [edi + 8], eax
        mov eax, [esi + 12]
        adc [edi + 12], eax
        jecxz add1_done
    add1_loop:
        inc edx
        inc edx
        mov eax, [esi + edx * 8]
        adc [edi + edx * 8], eax
        mov eax, [esi + edx * 8 + 4]
        adc [edi + edx * 8 + 4], eax
        mov eax, [esi + edx * 8 + 8]
        adc [edi + edx * 8 + 8], eax
        mov eax, [esi + edx * 8 + 12]
        adc [edi + edx * 8 + 12], eax
        loop add1_loop
    add1_done:
    }
}

// ---- 0x004511e0: shift 8-limb array left by bits.  The bit
//      shift is unrolled ascending in the original, each limb
//      combining its own left shift with the previous limb's
//      right shift (previous value kept in a register).
void Func004511E0(unsigned int *a, unsigned int bits)
{
    // B18R10: bits param itself masked in place as the
    // remainder (orig esi=bits, ecx=esi>>5 words, then
    // esi&=0x1f; separate rem local obj 213 vs orig 212,
    // words-first rem local was 211).
    // B19R1: separate rem local again, combined with
    // the guarded do-while / &a[7] dst / i-reuse zero
    // loop (in-place mask obj 213 vs orig 212, +1 in
    // the words branch; rem local predated those).
    // B19R2: R1 rem local reverted (obj 213 -> 223 vs
    // orig 212, with the B18R16 pointer-walk zeroing
    // also reverted below); in-place mask restored.
    // B19R4: words signed int (R3 char* dst obj 214 vs
    // orig 212, jz disp +0x26 vs orig +0x22 = words block
    // 4 bytes long; orig ecx=bits>>5 words, esi=rem, edx=a,
    // eax=i, lea edi,[eax+ecx] / lea edi,[edx+edi*4], rep
    // stosd ecx=words.  Signed words + i=7/i-=words below
    // mirrors mov eax,7 / sub eax,ecx / js and keeps words
    // in ecx for the lea pair and the rep count).
    int words = (int)(bits >> 5);
    bits &= 31;
#define rem bits
    if (words) {
        // B18R3: dst pointer decremented alongside i (orig
        // lea edi,[edx+(i+words)*4] once, store [edi],
        // sub edi,4 per iteration; a[i+words] indexing
        // obj 210 vs orig 212).
        // B18R11: dst computed from i+words (orig lea
        // edi,[eax+ecx] index then lea edi,[edx+edi*4];
        // &a[7] folded to a single lea, obj 211/212).
        int i = 7;
        // B19R5: dst taken as a+i while i is still 7,
        // before i -= words (R4 signed words + a+(i+words)
        // still obj 214 vs orig 212, words block 4 long
        // per the jz disp; orig lea edi,[eax+ecx] / lea
        // edi,[edx+edi*4] with eax=7-words.  &a[7] single
        // lea was 211/213/214 under older combos; with
        // signed words + guarded do-while + i-reuse zero
        // it should shorten the words block toward orig).
        unsigned int *dst = a + i;
        i -= words;
        // B18R13: dst is &a[7] directly (orig lea edi,
        // [eax+ecx] / lea edi,[edx+edi*4] then store/dec/
        // sub edi,4; &a[i+words] with the guarded do-while
        // obj 214 vs orig 212, &a[7] predated the do-while).
        // B19R2: dst from i+words (orig lea edi,[eax+ecx]
        // / lea edi,[edx+edi*4]; &a[7] single lea in the
        // 213 form, lea pair predated in-place rem +
        // guarded do-while + i-reuse zero loop combo).
        // B19R3: dst via char* byte arithmetic (R2
        // &a[i+words] obj 214 vs orig 212, jz disp +0x26
        // vs orig +0x22 = words block 4 bytes long; orig
        // lea edi,[eax+ecx] / lea edi,[edx+edi*4] index-
        // then-scale pair, no extra index register move).
        // B19R4: dst = a + (i + words) index-then-scale
        // (superseded by the B19R5 dst above).
        // B18R12: guarded do-while (orig mov eax,7 / sub
        // eax,ecx / js zeroing, lea edi,[eax+ecx] / lea
        // edi,[edx+edi*4], loop store / dec eax / sub
        // edi,4 / test eax / jge; for form obj 214/212).
        if (i >= 0) {
            do {
                *dst = a[i];
                i--;
                dst--;
            } while (i >= 0);
        }
        // R5: explicit zero loop (orig xor eax / edi=a /
        // rep stosd ecx=words; memset obj 217 vs 212).
        // B18R14: zero loop reuses i (orig xor eax/edi=a/
        // rep stosd ecx=words; fresh unsigned counter
        // obj 213 vs orig 212).
        // B19R5: guarded do-while zero loop (words != 0
        // here; orig xor eax / edi=a / rep stosd with
        // ecx=words.  The for form's precheck is dead
        // weight inside if(words); do-while is the shape
        // the rep stosd idiom is recognised from).
        i = 0;
        do {
            a[i] = 0;
            i++;
        } while (i < words);
    }
    if (rem) {
        // Orig unroll: edi=a[0], ebx=a[1] loaded up front,
        // eax=a[0]<<rem stored, then per limb ebp=cur<<rem,
        // prev>>=(32-rem), cur>>=(32-rem) early, or, store.
        // The manual carry chain computed a[0]>>rev first
        // and never preloaded a[1].  A prev/cur loop is the
        // shape the unroller produced that from.
        // R5: manual unroll with named limbs (orig preloads
        // a[1] in EBX before storing a[0]<<rem, then per
        // limb ebp=cur<<rem / prev>>rev / or / store with
        // the next limb loaded early; R4 carry loop was
        // 210 vs orig 212 and never preloaded a[1]).
        // R6: or-operands swapped (orig or ebp,edi with
        // cur<<rem in EBP as destination; R5 form made
        // prev>>rev the destination, obj 210 vs 212).
        // R7: cur<<rem written first (orig ebp=cur<<rem is
        // the or destination, prev>>rev computed early) and
        // a[7] unnamed/late (orig eax=a[7] loaded after the
        // rev shift setup, pop ebp before the final or;
        // R6 prev-first + named l7 shrank it, obj 210 vs
        // orig 212).
        // R8: explicit hi/carry/nextCarry temps in orig
        // order per limb (ebp=cur<<rem, cur>>rev, or
        // ebp,carry, next limb loaded before the store;
        // R7 named-limb expressions made prev>>rev the or
        // destination and stored early, obj 210 vs 212).
        // R9: revert R8 temps (obj 236) to R7 named limbs
        // (obj 210) with compound |= stores (orig eax=
        // a[0]<<rem stored, ebp=cur<<rem as or destination,
        // or ebp,prev>>rev; R7 expression form made the
        // shifted value the store source via ebp and or'd
        // into edi/ebx, 210 vs orig 212).
        // B18: rev computed after the a[0] store (orig
        // eax=a[0]<<rem stored, then mov eax,0x20/sub
        // eax,esi rev in EAX alternating with ECX=rem;
        // rev-first form obj 210 vs orig 212).
        // B18R2: single-expression limb stores with B18
        // rev-after-a[0] placement (orig ebp=cur<<rem as or
        // destination, prev>>rev early, next limb loaded
        // before store; compound |= reloads the limb).
        // R4: prev/cur loop, rev after a[0] store (orig
        // unroll edi=a[0]/ebx=a[1] preload, ebp=cur<<rem
        // or-destination, prev>>rev, next loaded early;
        // manual named limbs obj 207 vs orig 212, R4-era
        // carry loop was 210).
        // B18R6: sequential prev/cur statements, a[1]
        // preloaded before the a[0] store (orig edi=a[0]/
        // ebx=a[1] preload, ebp=cur<<rem or-destination,
        // prev>>rev, next limb loaded before the store;
        // the prev/cur loop form obj 221 vs orig 212).
        // B18R7: named limbs loaded one ahead, rev after
        // the a[0] store, current words-shift part kept
        // (orig edi=a[0]/ebx=a[1] preload, ebp=cur<<rem
        // or-destination, prev>>rev, next limb loaded
        // before the store, pop ebp before the final or;
        // sequential prev/cur obj 221 vs orig 212).
        unsigned int l0 = a[0];
        unsigned int l1 = a[1];
        a[0] = l0 << rem;
        unsigned int rev = 32 - rem;
        a[1] = (l1 << rem) | (l0 >> rev);
        unsigned int l2 = a[2];
        a[2] = (l2 << rem) | (l1 >> rev);
        unsigned int l3 = a[3];
        a[3] = (l3 << rem) | (l2 >> rev);
        unsigned int l4 = a[4];
        a[4] = (l4 << rem) | (l3 >> rev);
        unsigned int l5 = a[5];
        a[5] = (l5 << rem) | (l4 >> rev);
        unsigned int l6 = a[6];
        a[6] = (l6 << rem) | (l5 >> rev);
        // B18R8: l7 named/late (orig eax=a[7] loaded after
        // rev setup, pop ebp before final or; unnamed a[7]
        // obj 211 vs orig 212).
        unsigned int l7 = a[7];
        a[7] = (l7 << rem) | (l6 >> rev);
    }
#undef rem
}

void Func00451340(unsigned int *dst, unsigned int *src)
{
    int groups = 1;
    __asm {
        mov esi, src
        mov edi, dst
        mov ecx, groups
        mov eax, [esi]
        xor edx, edx
        sub [edi], eax
        mov eax, [esi + 4]
        sbb [edi + 4], eax
        mov eax, [esi + 8]
        sbb [edi + 8], eax
        mov eax, [esi + 12]
        sbb [edi + 12], eax
        jecxz sub1_done
    sub1_loop:
        inc edx
        inc edx
        mov eax, [esi + edx * 8]
        sbb [edi + edx * 8], eax
        mov eax, [esi + edx * 8 + 4]
        sbb [edi + edx * 8 + 4], eax
        mov eax, [esi + edx * 8 + 8]
        sbb [edi + edx * 8 + 8], eax
        mov eax, [esi + edx * 8 + 12]
        sbb [edi + edx * 8 + 12], eax
        loop sub1_loop
    sub1_done:
    }
}

void Func004514d0(unsigned int *dst, unsigned int *src)
{
    int groups = 3;
    __asm {
        mov esi, src
        mov edi, dst
        mov ecx, groups
        mov eax, [esi]
        xor edx, edx
        sub [edi], eax
        mov eax, [esi + 4]
        sbb [edi + 4], eax
        mov eax, [esi + 8]
        sbb [edi + 8], eax
        mov eax, [esi + 12]
        sbb [edi + 12], eax
        jecxz sub3_done
    sub3_loop:
        inc edx
        inc edx
        mov eax, [esi + edx * 8]
        sbb [edi + edx * 8], eax
        mov eax, [esi + edx * 8 + 4]
        sbb [edi + edx * 8 + 4], eax
        mov eax, [esi + edx * 8 + 8]
        sbb [edi + edx * 8 + 8], eax
        mov eax, [esi + edx * 8 + 12]
        sbb [edi + edx * 8 + 12], eax
        loop sub3_loop
    sub3_done:
    }
}

void Func004516c0(unsigned int *dst, unsigned int *src)
{
    int groups = 3;
    __asm {
        mov esi, src
        mov edi, dst
        mov ecx, groups
        mov eax, [esi]
        xor edx, edx
        add [edi], eax
        mov eax, [esi + 4]
        adc [edi + 4], eax
        mov eax, [esi + 8]
        adc [edi + 8], eax
        mov eax, [esi + 12]
        adc [edi + 12], eax
        jecxz add3_done
    add3_loop:
        inc edx
        inc edx
        mov eax, [esi + edx * 8]
        adc [edi + edx * 8], eax
        mov eax, [esi + edx * 8 + 4]
        adc [edi + edx * 8 + 4], eax
        mov eax, [esi + edx * 8 + 8]
        adc [edi + edx * 8 + 8], eax
        mov eax, [esi + edx * 8 + 12]
        adc [edi + edx * 8 + 12], eax
        loop add3_loop
    add3_done:
    }
}

// ---- 0x00451910: virtual Send wrapper (12 stack args) ----
struct CUnk00451910 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual unsigned char V21(int a1, void *a2, void *a3, int a4, int a5, /* B20R128: V21 field args pointer-typed, f3/f0 passed without (int) casts below (orig edx=[a2] f0 / eax=[a2+0xc] f3 pushed as data pointers, seats ebx/esi/edi only; obj 175 push ebp +0x7 vs orig 174 push esi thru pointer f0/f3 R127 with int callee slots). Callee pointer class reseeds claimant union behind excess ebp seat; V21 decl-only, Method mangling unchanged, else 0,0 still valid null pointers. Confirm push esi +0x7 size 174; refute 175 push ebp persists. */
                              int a6, CId30 id, int a8, int a9, int a10,
                              int a11, int a12);
    __forceinline unsigned char Send139(int bits, void *data, int a1, int a3, int a4, int a5, unsigned int a6, unsigned short a7, int a8, int a9, int a10, int a11, int a12) { return V21(a1, data, (void *)bits, a3, a4, a5, CId30(a6, a7) /* R147: word-width a7 helper param, cast dropped (obj 175 push ebp +0x7 vs orig 174 push esi; orig a7 is word-only: mov bx,word[esp+0x44]/mov [edi+4],bx 0x451946-4b, si in else arm; helper a7 int + cast since R140 helper boundary). Truncation identical at both call sites, Method mangling unchanged (local helper). Confirm: push esi +0x7 size 174; refute: inert 175/ebp persists. */, a8, a9, a10, a11, a12); } /* R140: forceinline helper over duplicated V21 call, id built inside (obj 175 vs orig 174 push ebp +0x7 vs orig push esi; virtual/vtable/goto/getters inert, helper boundary never). Confirm push esi +0x7 size 174; refute 175/not inlined. */
    // B19R11: a6/a7 top-level volatile params (scalar
    // volatile is unmangled; see body comment).  R10 had
    // volatile a5/a7 with id=(a5,a7) -- push-offset
    // re-derivation: ebx=[esp+0x28] after the a12/a11
    // pushes is a6, bx=[esp+0x44] after the id sub is
    // a7, sixth arg a5 pushed after the id.
    unsigned char Method(int a1, void *a2, int a3, int a4,
                         int a5, volatile unsigned int a6,
                         volatile int a7, int a8, int a9, int a10,
                         int a11, int a12);
};

/* B20R15: plain a6/a7 parameters in the definition
   (obj 176 vs orig 174, prefix +0x7 orig push esi vs
   obj push ebp: extra ebp shuttle seat).  Top-level
   volatile a6/a7 (B19R11) makes each read a volatile
   home-slot access, giving a6 heavy callee-saved
   claimant weight displacing the shuttle to ebp; a7
   word is already read via explicit volatile ushort
   cast at both ctor sites and a6 read once per
   branch, so plain parameters keep semantics and
   mangling (top-level cv unmangled, ignored in
   function type) while dropping that weight.  Prior
   doses moved f0/f3/idd/shuttle claimants only. */
/* B20R18: volatile a6 only, a7 stays plain (prior:
   volatile a6+a7 B19R11 and plain a6+a7 B20R15, both
   in the 176 context; both-inline fields B20R17 now
   obj 172 vs orig 174, -2 = one missing push/pop
   callee-saved seat).  Splitting the pair is untried:
   a6 is the id dword orig seats in ebx (if) / esi
   (else) early, so a volatile a6 home-slot read at
   the ctor slot should claim that callee-saved seat
   (+2 push/pop) while plain a7 keeps its explicit
   volatile-ushort word read late in bx/si without
   the extra claimant weight that seated the ebp
   shuttle at 176.  Top-level cv is unmangled. */
/* B20R20: volatile a7 only, a6 plain -- the untried
   split (volatile both B19R11, plain both B20R15,
   volatile a6 only B20R18; obj 172 vs orig 174, -2 =
   one missing push/pop callee-saved seat).  a7's word
   is the late bx/si claimant in both branches; a
   volatile a7 home slot should give that word a
   callee-saved seat (+2) while plain a6 (read once
   per branch into the id dword store) drops the
   claimant weight that displaced the shuttle before.
   Top-level cv is unmangled. */
/* B20R43: volatile a6+a7 both in the definition
   (volatile a7 only R20, volatile a6 only R18, plain
   both R15 and volatile both B19R11 all in older
   bodies; idd/idw claimants R39-R42 inert, obj 172
   vs orig 174 = one missing push/pop seat).  Orig
   seats ebx=a6/bx=a7-word (if) and esi=a6/si word
   (else) plus esi=vtable and edi=shuttle: three
   callee-saved seats.  Both id source params volatile
   gives the a6 dword and a7 word home-slot claimant
   weight together in the current idd/idw body,
   claiming the missing seat (+2).  Top-level cv is
   unmangled; declaration already spells both. */
/* R78: plain a6/a7 parameters in the definition
   (volatile both added B20R43 in the idd/idw/t11
   claimant body to claim a missing seat at obj 172;
   idd/idw dropped R75, t11 dropped R76, else direct-
   this R77, still obj 175 vs orig 174, +0x7 push ebp
   vs orig push esi -- one excess callee-saved seat).
   Orig seats exactly ebx=a6/bx=a7-word, esi=vtable
   (else esi=a6/si word), edi=shuttle. With the named
   claimants gone, the volatile a6/a7 home slots are
   the remaining excess claimant weight forcing the
   ebp seat; plain params keep a6's ctor-slot read
   into ebx/esi and a7's explicit volatile-ushort
   cast word read late in bx/si, aiming push
   ebx/esi/edi and size 174. Top-level cv unmangled;
   declaration spelling unchanged. */
/* B20R91: size-favour scheduling for this Method only (obj 175 vs orig 174, push ebp at +0x7 vs orig push esi, through claimant doses R21-R76, f0/f3 comma-birth R81-R89, plain a7 R85/R86, plain a9 R90; no optimize pragma ever applied to this unit). Orig seats exactly ebx=a6 with bx=a7 word, esi=vtable, edi=shuttle in if branch and esi=a6, edx=vtable, eax=shuttle in else, one callee-saved seat fewer than obj. Optimize-s re-prices the excess ebp seat against the mov+push shuttle sequence, aiming drop ebp push/pop to 174 with push ebx/esi/edi. Restored after Method below. */
/* B20R114: speed-favour t superseding s R91 (orig174 shuttle interleave, obj175 push ebp, pragma s only ever here). Confirm push esi +0x7 size174; refute 175/grows. */
#pragma optimize("tx", on) /* B20R118: x PPro scheduling added to t R114 (s R91/t R114 only pragma axes ever scoped here; orig mov edi,[esp+0x3c]/push edi shuttle interleaved with edx=[a2]/eax=[a2+0xc] loads and id build, seats ebx/esi/edi only, obj 175 push ebp at +0x7 vs orig 174 push esi through plain a2 R116 + explicit vtable cast R117). PPro scheduling re-prices the shuttle interleave against the excess ebp seat, as x did scoped on 0x44ff40 R116. Restored after Method below. Confirm push esi +0x7, size 174; refute 175/push ebp persists or size grows. */
#pragma optimize("g", on) /* R132 g layered */
unsigned char CUnk00451910::Method(register volatile int a1, /* B20R160: register+volatile a1 definition param (register sweep all params complete R159 a3, obj 175 push ebp +0x7 vs orig 174 push ebx,esi,edi only 0x451916-18; volatile dosed on a2 R103/a6/a7 decl, volatile a1 never). Orig a1 is last-loaded scratch from its stack slot in both arms, mov eax,[esp+0x40]/push eax 0x451960-64 if-arm and eax shuttle else-arm, never callee-saved; volatile slot reload mirrors that residence and reseeds claimant union behind excess ebp seat. Confirm push esi +0x7 size 174; refute inert 175 ebp persists or reload grows size. Definition-only, mangling unchanged, confirm/refute pending CI. */ register void *a2, /* R148: register a1 definition param (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only; orig a1 is last-loaded scratch mov eax,[esp+0x40]/push eax 0x451960-64 in if-arm, mov eax,[esp+0x38]/push eax else-arm, never a callee-saved claimant; register dosed on a2 R144 only, a1 plain in every dose). Register hint on the scratch-only first param reseeds claimant union behind excess ebp seat. Confirm push esi +0x7 size 174; refute inert 175/ebp persists. Mangling unchanged (definition-only). */ register int a3 /* R159: register a3 definition param, completing shuttle sweep a12 R150 down to a4 R158 plus a1 R148/a2 R144 all inert (obj 175 push ebp +0x7 vs orig 174 push ebx,esi,edi only 0x451916-18; a3 plain in every dose, orig a3 shuttle push after id build 0x45194f-53 if-arm, eax shuttle else-arm, never callee-saved). Confirm push esi +0x7 size 174; refute inert 175 ebp persists. Definition-only, mangling unchanged. */, register int a4 /* R158: register a4 definition param, continuing shuttle sweep a12 R150 down to a5 R157 inert (obj 175 push ebp +0x7 vs orig 174 push ebx,esi,edi only 0x451916-18; a4 plain in every dose, shuttle push only, never callee-saved in orig). Confirm push esi +0x7 size 174; refute inert 175 ebp persists. Definition-only, mangling unchanged. */, /* R144: register a2 definition param (orig mov eax,a2/test eax,eax/push ebx,esi,edi 0x451910-18 seats ebx/esi/edi only, a2 dies at mov eax,[eax+0xc] 0x451939; a2 volatile R103/plain R116, register never; obj 175 push ebp +0x7 vs orig 174). Confirm push esi +0x7 size 174; refute inert 175/ebp persists. */ /* B20R116: plain a2 in current context, volatile R103 predates typed CArg R104 (obj 175 push ebp vs orig 174 push ebx/esi/edi, eax=a2 test field loads). Confirm push esi +0x7 size 174; refute 175. */ /* B20R103: volatile a2 parameter, definition only (orig 174: eax=[esp+8] a2, test eax,eax, push ebx/esi/edi, jz else, edx=[eax]/eax=[eax+0xc] interleaved with edi tail pushes, seats ebx/esi/edi only; obj 175 push ebp at +0x7 vs orig push esi through R87-R102). Prior volatile param forms were a6/a7 only (R15/R18/R20/R43); a2 plain in every dose, f0/f3 comma-born R87-R89. Volatile a2 slot forces a2 reload claimant at test and both field reads, reseeding claimant union behind excess ebp seat. Top-level volatile does not alter mangling. Confirm push esi +0x7, size 174; refute 175/push ebp persists or a2 reloads grow size. */
                                   register int a5 /* R157: register a5 definition param, continuing shuttle sweep a12 R150/a11 R151/a10 R152/a9 R153/a8 R154/a7 R155/a6 R156 inert (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only 0x451916-18; orig a5 shuttle push after id build 0x45194f-53, never callee-saved, a5 plain in every dose). Confirm push esi +0x7 size 174; refute inert 175 ebp persists. Definition-only, mangling unchanged. */, register unsigned int a6, /* R156: register a6 definition param, continuing shuttle sweep a12 R150/a11 R151/a10 R152/a9 R153/a8 R154/a7 R155 inert (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only 0x451916-18; orig id dword in ebx/esi, mov [edi],ebx 0x451944 if-arm, mov [eax],esi 0x451992 else-arm, a6 plain in definition in every dose). Confirm push esi +0x7 size 174; refute inert 175 ebp persists. Definition-only, mangling unchanged. */
                                   /* R155: register a7 definition param, continuing shuttle sweep register a12 R150/a11 R151/a10 R152/a9 R153/a8 R154 (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only 0x451916-18; a7 plain in definition in every dose). Orig a7 is id-word only: mov bx,word[esp+0x44]/mov [edi+4],bx 0x451946-4b if-arm, mov si,word[esp+0x44] 0x451994 else-arm, never a callee-saved claimant. Register hint on this word-only param reseeds claimant union behind excess ebp seat. Semantics/mangling identical (definition-only). Confirm push esi +0x7 size 174; refute inert 175/push ebp persists. */ register int a7, register int a8, /* R154: register a8 shuttle param, plain in every prior dose (register a12 R150/a11 R151/a10 R152/a9 R153 only); orig seats ebx/esi/edi only 0x451916-18, a8 loaded mov edi,[esp+0x3c] 0x45192e and pushed 0x45193c after eax=[a2+0xc], eax-shuttle in else arm, never callee-saved; obj 175 push ebp +0x7 vs orig 174. confirm=push esi +0x7 size 174; refute=inert 175 ebp persists. Definition-only, mangling unchanged. */ register int a9, /* R153: register a9 shuttle param, plain in every prior dose (orig seats ebx/esi/edi only 0x451916-18, a9 is fourth edi shuttle push after a12/a11/a10 0x45191b-2d if-arm, eax shuttle else-arm, never a callee-saved claimant; obj 175 push ebp +0x7 vs orig 174 thru R152 register a10/R151 a11/R150 a12). Confirm=push esi +0x7 size 174; refute=inert 175 ebp persists. Definition-only, mangling unchanged per R144-R152. */
                                   register int a10, register int a11 /* R152: register a10 shuttle param, plain in every prior dose. */ /* B20R151: register a11 definition param (obj 175 push ebp at +0x7 vs orig 174 push ebx/esi/edi only; register a1 R148/a2 R144/a12 R150 only, a11 plain in every dose). Orig a11 is the second edi shuttle push after a12 (0x451920-28 if-arm, eax shuttle else-arm), never a callee-saved claimant. Register hint on this shuttle-only param reseeds claimant union behind the excess ebp seat. Confirm push esi at +0x7, size toward orig 174; refute unchanged 175/push ebp persists. Definition-only, mangling unchanged. */, register int a12) /* B20R150: register a12 definition param (obj 175 push ebp vs orig 174; orig a12 first edi shuttle push 0x45191b-1f then a11..a8; register a1 R148/a2 R144 only). Confirm push esi +0x7 size 174; refute inert 175 ebp persists. */
{
    // Orig id dword is a5 (ebx/esi), id word is (unsigned
    // short)a7; a6 is unused.  Pushes a12..a8 via EDI,
    // interleaved with the a2 field loads, id built in
    // place (sub esp,8, stores through edi=esp), then
    // a5..a1.  A named id local built before the branch
    // is that shape; the inline temporary pushed a5
    // before the id stores and kept the word in SI.
    // R4: id built inside each branch: orig duplicates the
    // full push sequence + in-place id build in both
    // branches; the shared pre-branch id let the compiler
    // merge/common the tails (obj 17 bytes short).
    // R5: id built by field assignment in each branch
    // (orig a5 in EBX/ESI, word in BX/SI, pushes via EDI;
    // R4 ctor form pushed via EBX with a5 in EDX).
    // R6: id declared once before the branch, fields
    // assigned per branch (orig ebx=a5, bx=word loaded
    // late, pushes via EDI; R5 per-branch decl put the
    // word in SI early and a5 in EDX, obj 166 vs 174).
    // R7: CId30 ctor temporary inline in each call (orig
    // sub esp,8 + stores through edi=esp with bx=word
    // loaded late and pushes via EDI; R6 shared id local
    // loaded si early and pushed via EBX, obj 166 vs 174).
    // R8: id dword via a named copy used only for the
    // CId30, a5 param itself as the V21 argument (orig
    // ebx/esi=a5 for the id store, a5 reloaded from its
    // stack slot for the push, bx/si word loaded late;
    // R7 ctor-from-a5 shared one edx/eax load for both
    // uses, obj 166 vs orig 174).
    // B18: a2 as a field struct and the id a field-assigned
    // local in each branch (orig edx=[a2]/eax=[a2+0xc]
    // interleaved with edi pushes, sub esp,8 id built via
    // edi=esp with ebx=a5 and bx/si word loaded late;
    // ctor-temp + int* casts obj 170 vs orig 174).
    struct CArg00451910 {
        // B19R5: volatile fields (R4 inline ctor temp
        // obj 172 vs orig 174, -2; orig edx=[a2] /
        // eax=[a2+0xc] mov+push interleaved with the edi
        // pushes.  Volatile field reads force mov+push
        // instead of push-from-memory for both fields,
        // restoring the 2 bytes without giving up the
        // ctor-temp id build).
        int m_0; /* B20R121: plain CArg fields (volatile fields since B19R5, typed CArg R104 kept volatile members; obj 175 push ebp at +0x7 vs orig 174 push esi, edx=[a2]/eax=[a2+0xc] interleaved with edi tail pushes, seats ebx/esi/edi only, through split birth R119 + plain f3/f0 R120). Volatile field claimants span the tail-push sequence like the volatile home-slot reads removed R90-R112; plain fields keep f0/f3 comma-birth loads in edx/eax. Confirm push esi +0x7, size 174, load interleave kept; refute 175/push ebp persists, loads hoist, or push-from-memory shrinks below 174. */
        char _pad[8];
        void *m_c; /* R137: pointer-typed data field, int field + cast in GetData in every prior dose incl. typed CArg R104/getters R129/R135 (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only; orig 0x451939 mov eax,[eax+0xc] data pointer held to push eax 0x45195f as V21 arg2, edx=[a2] bits arg3 interleaved with edi tail pushes). Authentic BitStream data member is a pointer, so the load node carries pointer type with no int-to-pointer conversion claimant competing for the ebp seat. Layout unchanged (4 bytes at +0xc). Confirm push esi +0x7, size 174, edx/eax field interleave kept; refute inert 175/push ebp or size change. */
        /* R135: __forceinline on nested GetWriteOffset, outer getters already forceinline since R129 (orig edx=[a2] at 0x451932 / eax=[a2+0xc] at 0x451939 interleaved with edi tail pushes, seats ebx/esi/edi only, obj 175 push ebp +0x7 vs orig 174 push esi); confirm push esi +0x7 size 174, refute 175/push ebp persists. */
            __forceinline int GetWriteOffset() const { return m_0; } /* B20R129: authentic inline getters, direct fields thru R128 (obj 175 push ebp +0x7 vs orig 174 push esi, edx=[a2]/eax=[a2+0xc] interleaved edi pushes). Confirm 174; refute inert/grows. */
        __forceinline int GetNumberOfBitsUsed() const { return GetWriteOffset(); }
        __forceinline void *GetData() const { return m_c; } /* R137: see m_c above */
    };
    // B19R1: id declared once before the branch, fields
    // assigned per branch, combined with the volatile
    // arg reads (per-branch id decl same size 174 but
    // pushes via EDX with the id word loaded early;
    // shared decl predated the volatile reads, obj 166).
    // B19R2: id built once before the branch (R1 shared
    // decl + per-branch field assigns same size 174,
    // prolog bytes off at +0xc; orig duplicates the id
    // build in both branches, ebx/esi=a6 early, bx/si
    // word late -- shared build may sink/duplicate).
    // B19R3: R2 shared build REVERTED (obj 174 -> 165
    // vs orig 174, tails merged); id declared AND built
    // inside each branch below (per-branch decl predated
    // the volatile arg reads at obj 166; orig mov eax,a2 /
    // test / push ebx/esi/edi / jz else, no id work before
    // the branch, sub esp,8 id build duplicated per
    // branch with ebx/esi=a6 early, bx/si word late).
    // B20R10F: typed arg local copy of a2, tested and
    // dereferenced below (explicit register shuttle R10
    // obj 185 vs orig 174, prefix +0x1 obj 54 vs orig
    // 44: a2 loaded into edx, not eax, and the routed
    // pushes exploded).  Orig entry is mov eax,a2 /
    // test eax / push ebx/esi/edi / jz else, with eax
    // staying the a2 base until edx=[eax] / eax=[eax+0xc]
    // interleaved with the edi tail pushes.  A named
    // arg copy declared before the branch should seat
    // eax=a2 at entry and keep it as the field base,
    // freeing edi as shuttle, ebx for the register idd
    // below and esi for the vtable, with plain f0/f3
    // claiming edx/eax -- no ebp seat.  Shuttle routing
    // removed; else branch unchanged.
    /* B20R35: register hint on the arg copy (obj 172
       vs orig 174, -2 = one missing push/pop
       callee-saved seat; claimants tried: f0/f3/idd/
       shuttle/self/t12/t1/t5 in if, t5/self in else,
       volatile a6/a7 splits -- the arg copy itself
       stayed plain since B20R10F).  Orig seats
       eax=a2 at entry and keeps it live across the
       a12..a9 tail pushes until edx=[eax] /
       eax=[eax+0xc] interleaved with the edi shuttle
       pushes, with ebx=a6/bx=a7 word and esi=vtable:
       three callee-saved seats ebx/esi/edi.  A
       register arg is the one long-lived value never
       given claimant weight; hinting it should claim
       the missing seat (+2 push/pop -> 174) while
       the volatile field reads keep the mov+push
       interleave.  Else branch untouched. */
    /* B20R54: plain arg, register hint dropped (plain else-self R53 inert, obj 175 vs orig 174, +0x7 push ebp vs orig push esi; register arg added in 172 context before t11/idd/idw claimants). Orig seats exactly ebx=a6/bx word, esi=vtable/else a6, edi=shuttle, eax=a2 tested at entry and dead after field loads; plain arg keeps eax test/field reads but yields excess callee-saved claimant forcing ebp. */     /* B20R102: goto extraction of else arm (if/else form in every prior dose, obj 175 vs orig 174, push ebp at +0x7 vs orig push esi; orig test eax,eax / push ebx,esi,edi / jz else-block after the if-arm return). Inverting to a forward goto makes else a separate labelled block rather than a nested else arm, changing branch weighting/claimant union behind the excess ebp seat while keeping orig layout: if-arm fallthrough, else block after. Confirm push esi at +0x7, size 174; refute 175/push ebp persists. */
     typedef unsigned char (__fastcall *Fn00451910)(void *, void *, int, int, int, int, int, int, CId30, int, int, int, int, int);
     if (0 != a2) /* R164: structured if/else, goto dispatch dropped (orig plain branch test/jz 0x45196e, non-null fallthrough; goto form since R102 predates claimant sweep, obj 175 excess push ebp vs orig 174). Confirm push esi +0x7 size 174; refute inert 175. */ /* B20R161: commuted guard comparison, a2 == 0 since R138 and truthiness before that, commute never dosed (orig mov eax,[esp+8] a2 0x451910, test eax,eax 0x451914, push ebx,esi,edi 0x451916-18, jz else 0x451919; obj 175 push ebp at +0x7 vs orig 174). Constant-first compare reseeds entry test canonicalisation and claimant union behind excess ebp seat, goto CFG and both arms untouched. Confirm push esi at +0x7, size 174, seats ebx,esi,edi only; refute inert 175 with push ebp persisting or growth. Semantics identical. */ // R138: explicit a2 == 0 guard, !a2 dropped (orig mov eax,a2/test eax,eax/push ebx,esi,edi/jz else 0x451910-19, seats ebx/esi/edi only; obj 175 push ebp +0x7 thru R137 pointer m_c, guard truthiness in every dose incl goto R102). Confirm push esi +0x7 size 174; refute inert 175/push ebp.
     { /* R80 arg claimant removed */
        // B19R4: id as inline CId30 ctor temporary in the
        // call below, volatile ctor-arg reads retained
        // (R3 per-branch named id same size 174, first diff
        // +0xc: obj loads id dword/word early into edx/si
        // before the pushes; orig pushes a12/a11 via edi,
        // ebx=a6, pushes a10/a9/a8, sub esp,8 id built in
        // place via edi=esp with bx=a7 word loaded late,
        // then pushes a5..a1.  Ctor temporary predated the
        // volatile reads at obj 166/172).
        // R5: a2 fields inline in the call (orig edx=[a2]
        // / eax=[a2+0xc] interleaved with edi pushes;
        // f0/f3 locals obj 170 vs orig 174).
        // R4: mapping re-derived from push sequence with
        // accumulated esp: pushes a12,a11,a10,a9,a8,id,
        // a5,a4,a3,f0,f3,a1 and id=(a5,(ushort)a7), a6
        // unused (B18R3 shifted mapping obj 156 vs 174).
        // B18R7: mapping re-derived counting pushes: id=
        // (a6, (unsigned short)a1), a7 unused, sixth arg
        // a5; volatile reads of a1/a3/a4/a5 too (orig
        // ebx/esi=a6 loaded early, bx/si=a1 word late,
        // mov+push for every stack arg in both branches;
        // id=(a5,ushort a7) + volatile tail only obj 166
        // vs orig 174).
        // B18R8: id=(a5, ushort a7) here, (a6, ushort a7)
        // in else, sixth arg a5, a6/a7 otherwise unused
        // (push-count re-derived: ebx=a5 early, bx=a7 word
        // late, pushes a12..a8/id/a5/a4/a3/[a2+c]/[a2]/a1;
        // B18R7 id=(a6,a1) same size, wrong bytes).
        // B18R10: id=(a3, (unsigned short)a7) in both
        // branches, a6 unused (push-count re-derived with
        // esp tracked per push: ebx=[esp+0x28] after two
        // pushes is a3, bx=word [esp+0x44] after the id
        // sub is a7, sixth arg a5; B18R9 id=(a6,a1) same
        // size, wrong bytes).
        // B18R11: id dword is a5 in both branches (push-count
        // with esp tracked: ebx/esi=[esp+0x28] after the
        // a12/a11 pushes is a5, bx/si word a7, sixth arg
        // a5 reloaded for its push, a6 unused; B18R10
        // id=(a3,a7) same size, wrong bytes).
        // B18R12: id dword is a6 (push-count: ebx/esi=
        // [esp+0x28] with esp=-0x10 is a6, bx/si word
        // [esp+0x44] with esp=-0x28 is a7, sixth arg a5
        // pushed after the id; R11 id=(a5,a7) same size,
        // wrong bytes).
        // B18R14: revert R13 ctor temporary (same size ->
        // obj 172 vs orig 174) to a named id local with
        // field assigns, id=(a6,(ushort)a7) retained
        // (orig sub esp,8 id via edi=esp, ebx=a6 early,
        // bx=a7 word late).
        // B18R6: volatile reads of the tail args a8..a12
        // (orig mov edi/eax,[esp+0x3c] / push reg for every
        // stack arg in both branches; plain args pushed
        // straight from memory, obj 166 vs orig 174).
        // B19R6: id word read as volatile unsigned
        // short (R5 obj 172 vs orig 174: dword volatile
        // read of a7 hoisted early into dx/ax; orig
        // loads the word late, 16-bit, into bx/si at
        // the in-place id build -- mov bx,[esp+0x44] /
        // mov [edi+4],bx -- with edi/eax as the push
        // shuttle and ebx/esi holding the id dword.
        // A volatile ushort read cannot hoist as a
        // dword and should seat bx/si + the shuttle).
        // B19R7: named id local, field assigns, in this
        // branch (R6 volatile ushort read size-inert at
        // 172 vs orig 174; per-branch named id was 174
        // in B19R3 but predated the volatile ushort
        // read, first diff +0xc early edx/si loads.
        // Named id + volatile ushort should restore
        // +2 and keep the word load late in bx).
        // B19R8: id field assigns moved INTO the call as
        // a comma expression at the id argument slot
        // (R7 named-id-before-call same size 174 but id
        // dword/word loaded FIRST, edx/si, ebx shuttle,
        // a2 fields late, [ebx+4]=si last; orig pushes
        // a12..a8 via edi, ebx=a6, edx=[a2]/eax=[a2+0xc],
        // sub esp,8 id via edi=esp, bx=a7 word, then
        // edi pushes a5/a4/a3, push edx/eax/a1.  Right-
        // to-left argument evaluation should interleave
        // the id build between the tail pushes and the
        // a5..a1 pushes exactly as orig; ctor temporary
        // R4/R6 gave 172, comma form untested).
        // B19R9: volatile id local (R8 comma build same
        // size 174 but the a6/a7 loads hoisted ahead of
        // every push into edx/si, ebx shuttle, a2 fields
        // loaded late; orig pushes a12/a11 via edi,
        // ebx=a6, pushes a10..a8 with edx=[a2] /
        // eax=[a2+0xc] interleaved, sub esp,8 id built
        // in place via edi=esp, bx=a7 word late, then
        // edi pushes a5/a4/a3, push edx/eax/a1.  Volatile
        // destination stores cannot be hoisted ahead of
        // the tail pushes, so the id build should stay
        // at its argument slot in the right-to-left
        // sequence and free edi as the push shuttle).
        // B19R10: inline ctor temporary again, but with
        // the mapping re-derived from orig push offsets
        // (ebx=[esp+0x28] after the a12/a11 pushes is a5,
        // bx=[esp+0x44] after the id sub is a7, sixth arg
        // a5 reloaded for its push, a6 unused -- the R8/R9
        // id dword a6 was wrong) and a5/a7 as top-level
        // volatile params.  Dose/response: R9 volatile
        // id local exploded obj 174 -> 206 (shared stack
        // frame sub esp,8 at entry, id built once in the
        // frame and copied per branch); R8 comma build
        // 174 but a6/a7 hoisted into edx/si ahead of all
        // pushes; ctor temporary R4/R6 was 172 with the
        // a2-field reads then plain.  Volatile a5 (two
        // reads: id dword + sixth-arg push, exactly orig
        // ebx=a5 early / a5 reloaded late) should claim
        // callee-saved ebx (+2 push/pop vs the 172 ctor
        // form) and volatile a7 keeps the word load late
        // and 16-bit at the in-place id build; the ctor
        // temporary at its argument slot interleaves the
        // build between the tail pushes and a5..a1 pushes
        // with edi as shuttle, edx/eax = a2 fields.
        // B19R11: mapping corrected to id=(a6,(ushort)a7),
        // sixth arg a5 (see declaration comment; R10
        // id=(a5,a7) obj 172 vs orig 174, a5 homed esi,
        // a7 dword loaded early into edx, ebx tail shuttle,
        // edx head shuttle, edi=vtable).  Volatile a6
        // should claim ebx (if) / esi (else) as orig, a5
        // back to a plain volatile-read push via the
        // shuttle, a7 read as volatile ushort so the word
        // load stays 16-bit and late (bx/si at the id
        // build, +1/branch vs R10 dword load = the -2).
        // Register f0/f3 locals occupy edx/eax with the
        // a2 fields (orig edx=[a2], eax=[a2+0xc] live
        // across the id build), forcing edi as the push
        // shuttle and esi=vtable; f0/f3 locals alone
        // predated the volatile reads (B18 obj 170).
        // B19R12: register f0/f3 locals dropped, a2 fields
        // inline in the call again (R11 obj 176 vs orig
        // 174: f0/f3 loaded FIRST into edx/eax, a7 dword
        // early into esi, a6 edi, ebx=vtable, ebp shuttle
        // + push/pop ebp = the +2; orig edi shuttle pushes
        // a12/a11, ebx=a6, a10, edx=[a2], a9, eax=[a2+0xc],
        // a8, esi=vtable, id via edi=esp with bx=a7 word
        // late.  Inline fields predated the corrected
        // id=(a6,a7) + volatile a6/a7 mapping -- R10 inline
        // form was obj 172 with edi shuttle; volatile a6
        // should now claim ebx/esi and the a7 volatile
        // ushort read stay late, freeing esi=vtable and
        // dropping the ebp seat, -2 toward orig 174).
        // B19R14: register f0/f3 locals restored, but
        // assigned at their argument slots below
        // instead of before the call (R12 dropping
        // f0/f3 overshot 176 -> 172 vs orig 174:
        // inline fields push straight from memory,
        // push [eax] / push [eax+0xc] = 5 bytes vs
        // orig mov edx,[eax] / push edx / mov
        // eax,[eax+0xc] / push eax = 7, the -2).
        // R11 register f0/f3 assigned before the call
        // loaded first into edx/eax, rotated the
        // coloring and seated an ebp shuttle (+2
        // push/pop, obj 176).  Declaring the register
        // claimants uninitialised and assigning in
        // the right-to-left argument sequence keeps
        // the tail pushes + ebx=a6 seating first,
        // then f0/f3 claim edx/eax live across the
        // id build as orig, mov+push for both fields
        // with edi shuttle retained, +2 -> 174).
        // B20R2: plain f0/f3 (register f0/f3 at arg
        // slots R14 obj 176 vs orig 174, prefix +0x7
        // obj push ebp vs orig push esi: register
        // claimants seat an ebp shuttle again).
        // Plain locals assigned in the arg sequence
        // should still claim edx/eax for the fields
        // without the ebp seat, -2 -> 174.
        // B20R3: single f0 local, f3 inline
        // (plain f0/f3 R2 obj 176 vs orig 174,
        // +0x7 obj push ebp vs orig push esi:
        // two claimants still seat an ebp
        // shuttle).  One claimant should claim
        // edx=[a2] live across the id build,
        // f3 inline volatile field gives orig
        // mov eax,[eax+0xc] / push eax, and the
        // ebp seat drops (-2 -> 174).
        // B20R6: register claimant moved from f3 to the
        // id dword, fields plain locals at their arg
        // slots (register f3 obj 176 vs orig 174: push
        // ebp shuttle, a6 in edi, a7 word in esi, vtable
        // ebx, edx=[a2] first, eax=[a2+0xc] late.  Orig
        // register set is edi shuttle / ebx=a6+bx word /
        // esi vtable / edx=[a2] / eax=[a2+0xc]: a6 and
        // its word share ebx/bx, freeing edi as shuttle.
        // A register idd assigned at the id arg slot
        // should claim ebx (word then reuses bx after
        // the dword store), vtable falls to esi, shuttle
        // to edi, and plain f0/f3 -- which seated the
        // ebp shuttle only while a6/a7/vtable occupied
        // edi/esi/ebx -- claim edx/eax mov+push, -2).
        // B20R10: explicit register shuttle declared
        // first, tail/head pushes routed through it
        // (register idd + plain f0/f3 R6 obj 176 vs
        // orig 174, prefix +0x7 obj push ebp vs orig
        // push esi: compiler shuttle seated ebp as a
        // fourth callee-saved reg).  Orig set is edi
        // shuttle / ebx=a6+bx word / esi vtable /
        // edx=[a2] / eax=[a2+0xc].  A named register
        // shuttle declared before f0/f3/idd should
        // claim edi first in allocator order, leaving
        // ebx for idd and esi for the vtable, dropping
        // the ebp push/pop (-2 -> 174).  Else branch
        // keeps the plain form (orig eax shuttle there).
        // B20R11F: plain idd (R11 idd-first decl order
        // inert, obj 176 vs orig 174, +0x7 push ebp vs
        // orig push esi: register hint seats idd in the
        // callee-saved pool ahead of the push shuttle,
        // displacing it to ebp; plain idd still lives
        // across the tail pushes so ebx remains natural
        // while the shuttle can claim edi as orig).
        // B20R12: idd claimant dropped, a6 read directly
        // as the CId30 ctor argument (plain idd + f0/f3 +
        // typed arg copy obj 176 vs orig 174, prefix +0x7
        // obj push ebp vs orig push esi: one claimant too
        // many seats the ebp shuttle).  The idd local
        // predates the B20R10F arg copy that now seats
        // eax=a2; with arg/f0/f3/vtable/shuttle already
        // claiming eax/edx/esi/edi, the redundant named
        // idd is what displaces the shuttle to ebp.  The
        // volatile a6 read at the ctor slot still loads
        // ebx=a6 between the tail pushes and the id build
        // exactly as orig, but no named local competes
        // for a callee-saved seat, dropping push/pop ebp
        // (-2 -> 174).  Else branch unchanged.
        /* B20R16: f0 claimant dropped, f3 kept (obj 176
           vs orig 174, prefix +0x7 orig 56 push esi vs
           obj 55 push ebp; B20R15 plain a6/a7 inert).
           B20R3 kept f0 and inlined f3, still 176; the
           symmetric form is untried -- f3 alone claims
           eax=[arg+0xc] live across the id build as orig,
           f0 reads inline at its arg slot, and one fewer
           named claimant should drop the ebp shuttle seat
           (-2) restoring push esi. */
        /* B20R17: f3 claimant dropped too, m_c read
           inline at its arg slot (obj 176 vs orig
           174, prefix +0x7 orig 56 push esi vs obj
           55 push ebp).  R16 dropped f0 and kept f3,
           still 176: one named field claimant is
           still enough to seat the ebp shuttle.
           Both-inline was last tried at B19R12,
           before the typed arg copy (B20R10F), the
           idd removal (B20R12/R14) and plain a6/a7
           (B20R15); in that older context it gave
           172 via push-from-memory for the fields.
           Now arg already seats eax=a2 and no idd
           competes, so inlining m_c should drop
           exactly the ebp push/pop pair (-2 -> 174)
           while the volatile field read keeps the
           mov+push interleave with edi shuttle. */
        /* B20R21: register self copy claimant, if branch
           only (obj 172 vs orig 174, -2 = one missing
           push/pop callee-saved seat; volatile a6/a7
           splits R18/R20, f0/f3/idd/shuttle claimants and
           arg copy all tried, a this-copy never).  Orig
           seats esi=vtable in this branch (edx in else),
           so a register self live until the virtual call
           should claim that esi seat (+2 push/pop) with
           the vtable loaded straight into esi, while the
           else branch keeps the plain this form. */
        /* B20R27: plain self, register hint dropped
           (self+t5 claimants obj 176 vs orig 174,
           prefix +0x7 push ebp vs orig push esi;
           R26 made t5 plain but kept register self
           and stayed 176 -- plain-vs-register was
           tried on t5/idd/f0/f3, never on self).
           The register hint gives self callee-saved
           claimant weight on top of plain t5's live
           range across the tail pushes/id build,
           seating the extra ebp shuttle; a plain
           self copy keeps the vtable load shape but
           yields its seat, so t5/vtable/shuttle take
           ebx/esi/edi as orig and push/pop ebp drops
           (-2 -> 174), restoring push esi.  Else
           branch unchanged. */
        /* B20R32: self copy deleted (R30 left it unused
           after switching to direct this->V21, obj still
           176 vs orig 174, prefix +0x7 push ebp vs orig
           push esi).  Orig callee-saved set is exactly
           ebx=a6/bx word, esi=vtable, edi=push shuttle
           (if) / esi=a6, edx=vtable, eax=shuttle (else).
           The both-inline baseline was 172 (one seat
           short); self+t5 together overshoot to 176.
           Deleting self and keeping t5 as the single
           long-lived claimant below targets exactly
           the missing seat. */
        /* B20R22: register temp for a12 only, if branch
           (obj 172 vs orig 174, -2 = one missing
           push/pop callee-saved seat; self claimant
           R21, volatile a6/a7 splits R18/R20, f0/f3/
           idd/shuttle claimants all tried, a single-arg
           temp never).  a12 is the first value pushed
           and orig loads it through the edi shuttle
           (mov edi,a12 / push edi, edi reused for
           a11..a8); a named register t12 declared
           right before the call loads at exactly that
           point and should claim the edi shuttle seat
           (+2 push/pop) without routing every push
           through a named shuttle (R10 exploded) or
           adding a long-lived claimant.  Else branch
           keeps the plain form (eax shuttle there). */
        /* B20R25: t12 claimant dropped (see below). */
        /* B20R23: register temp for the head argument a1,
           if branch (obj 172 vs orig 174, -2 = one missing
           push/pop callee-saved seat; self claimant R21,
           t12 tail-arg temp R22, volatile a6/a7 splits,
           f0/f3/idd/shuttle claimants all tried, a head-arg
           temp never).  Unlike t12, which is pushed first
           and dies immediately, t1 is used as the first
           argument, evaluated last in the right-to-left
           sequence, so it stays live across every other
           argument evaluation and the id build -- the
           longest live range available in this branch.
           That should claim the missing callee-saved seat
           (+2 push/pop) while the final push t1 replaces
           the volatile a1 read at its slot.  Else branch
           keeps the plain form (eax shuttle there). */
        /* B20R24: register temp for a5 instead of the
           head argument a1 (t1 R23 overshot obj 172 ->
           175 vs orig 174 and seated ebp at +0x7 vs orig
           push esi; self R21 and t12 R22 were size-inert,
           a mid-sequence arg temp never tried).  t5 is
           used at the sixth-argument slot, so it stays
           live across the tail pushes and the id build
           but dies before the a4..a1 head pushes -- a
           shorter live range than t1's whole-sequence
           span.  That should claim the missing esi seat
           (+2 push/pop over the 172 baseline) without
           the ebp displacement and extra byte t1 caused,
           while a1 returns to its volatile read at its
           own slot.  Else branch unchanged. */
        /* B20R26: plain t5, register hint dropped
           (self+t5 claimants obj 176 vs orig 174,
           prefix +0x7 push ebp vs orig push esi;
           self R21 and t12 R22 inert alone at 172,
           t1 R23 175, t5-with-self+t12 R24 175,
           dropping t12 R25 still 176 -- the pair of
           register claimants seats the ebp shuttle).
           A plain t5 keeps the same live range across
           the tail pushes/id build and the same final
           push, but without register-hint claimant
           weight it should yield the callee-saved seat
           to the edi shuttle/vtable, dropping push/pop
           ebp (-2 -> 174) and restoring push esi.
           Plain-vs-register was tried on idd/f0/f3,
           never on this mid-sequence arg temp. */
        /* B20R28: t5 uninitialised here, assigned at its
           argument slot below (self+t5 claimants obj 176
           vs orig 174, prefix +0x7 push ebp vs orig push
           esi; plain/register hints on self and t5 R26/R27
           inert, t5 always initialised before the call so
           it stays live across every tail push and the id
           build, seating the extra ebp shuttle).  Assigning
           t5 in the right-to-left argument sequence loads
           a5 at its own slot exactly as orig's late shuttle
           push, shortening t5's live range to nothing while
           plain self keeps the esi vtable seat: ebp push/pop
           drops (-2 -> 174), push esi restored. */
        /* B20R32: t5 initialised before the call again,
           now as the ONLY artificial claimant (t5 was
           only ever tried with self and/or t12: R24
           self+t12+t5 obj175, R25 self+t5 176, R28 t5
           assigned at its slot with self still present
           176; both-inline baseline 172, one push/pop
           seat short of orig 174).  Orig a5 is pushed
           late via the edi shuttle after the id build
           (mov edi,[esp+0x3c] / push edi), so a t5 live
           across the tail pushes + id build and pushed
           at the sixth-argument slot should claim the
           missing callee-saved seat (+2) without the
           ebp displacement the self+t5 pair caused. */
        /* B33W28: t5 claimant moved to the else branch
           (see there); a5 back to its volatile read at
           its own slot in this branch. */
        /* int t5 removed from if branch */
        /* B20R36: register self claimant in the if
           branch as well, dispatch through it (obj
           172 vs orig 174, -2 = one missing push/pop
           callee-saved seat; if-self alone was inert
           at 172 in the pre-register-arg body R21,
           else-self alone B34 still 172, both-branch
           self never tried).  Orig if seats
           ebx=a6/bx word, esi=vtable, edi=push
           shuttle; else esi=a6, edx=vtable, eax
           shuttle.  A register self live to the
           dispatch in both branches should claim
           the esi vtable seat in the if branch
           (+2 push/pop -> 174) while the else self
           keeps its spare seat, union exactly
           ebx/esi/edi as orig. */
        /* B20R49: plain self, register hint dropped in if branch (register self added R36 at obj 172 inert; t8/t10 claimants R47/R48 now overshoot obj 175 vs orig 174, prefix +0x7 push ebp vs orig push esi). Orig keeps ecx=this untouched through the edi shuttle pushes until mov esi,[ecx] late, seats exactly ebx=a6/bx word, esi=vtable, edi=shuttle. With t10 claiming the third seat, the register-self hint is the excess claimant displacing a seat to ebp; plain self can stay in ecx as orig, aiming 174 with push ebx/esi/edi. Else branch untouched. */
        /* B20R73: if-branch self copy deleted, dispatch via
           this directly (plain idd R72 and every plain-ify
           R49-R56 inert, obj 175 vs orig 174, +0x7 push ebp
           vs orig push esi; hints never mattered, values do).
           Orig keeps ecx=this untouched through the edi
           shuttle pushes until mov esi,[ecx] late, seats
           exactly ebx=a6/bx word, esi=vtable, edi=shuttle.
           The plain self copy is a fourth value live across
           the pushes to the dispatch, seated ebp; deleting
           it (only tried R30 in the 172 pre-t11 context)
           leaves this in ecx as orig, aiming drop ebp
           push/pop -> 174.  Else self kept (spare seat). */
        /* B20R39: register idd assigned at the ctor slot
           (obj 172 vs orig 174, one callee-saved seat
           short; register arg/self/volatile-a6 R35-R38
           inert).  Orig loads ebx=a6 after the a12/a11
           pushes and holds it across a10..a8 pushes to
           the in-place id store, bx then reused for the
           a7 word.  A register idd assigned inside the
           ctor argument loads at exactly that RTL point
           and claims the ebx seat (+2 push/pop). */
        /* B20R72: plain idd in if branch only, register hint dropped (late idw R52, plain else-self R53, plain arg R54, plain if-idw R55, late t11 R56 all inert, obj 175 vs orig 174, +0x7 push ebp vs orig push esi; register idd added R39 in 172 context before t11 claimant). Orig seats exactly ebx=a6/bx word, esi=vtable, edi=shuttle; register idd + t11 + shuttle + vtable is four claimants forcing ebp. Plain idd assigned at ctor slot still loads ebx=a6 across a10..a8 pushes at lower priority, aiming drop ebp push/pop -> 174. Else register idd kept (esi seat there). */
        /* B20R40: register idw for the a7 word, if
           branch (obj 172 vs orig 174, one callee-saved
           seat short; register arg/self/idd R35-R39
           and volatile a6/a7 splits all inert, the a7
           word itself never had a named claimant).
           Orig loads bx=word a7 late at the in-place id
           build (mov bx,[esp+0x44] / mov [edi+4],bx)
           reusing the low half of ebx=a6, with esi=
           vtable and edi=push shuttle: three callee-
           saved seats.  A register idw assigned at the
           ctor slot loads at exactly that late point
           and should claim the missing seat (+2
           push/pop -> 174).  Else branch untouched. */
        /* B20R42: idw loaded before the call, live
           across every tail push (idw assigned at ctor
           slot R40/R41 inert, obj 172 vs orig 174).
           Orig holds ebx=a6/bx=a7-word, esi=vtable and
           edi=shuttle: three callee-saved seats; a
           pre-loaded idw claimant spanning the whole
           argument sequence should claim the missing
           seat (+2 push/pop). */
        /* B20R52: idw uninitialised here, assigned at ctor slot below (preloaded idw R42 + t11 R51 obj 175 vs orig 174, push ebp at +0x7; orig mov bx,word a7 late at in-place id build after ebx=a6 store). Late idw removes long-lived claimant spanning tail pushes while t11 keeps missing seat, aiming drop ebp push/pop. */
        /* B20R55: plain idw in if branch only, register hint dropped (late idw R52, plain else-self R53, plain arg R54 all inert, obj 175 vs orig 174, +0x7 push ebp vs orig push esi). Orig word reuses low half of ebx=a6 (mov bx,word a7 / mov [edi+4],bx after mov [edi],ebx), no separate callee-saved seat for idw; register hint makes idw a distinct claimant alongside t11/idd/shuttle/vtable forcing ebp. Plain idw can coalesce into bx, dropping ebp push/pop; else register idw kept (si reuses esi there, spare seats). */
        /* B20R25: a12 back to its volatile read at the
           last argument slot (t5 R24 overshot obj
           172 -> 175 vs orig 174 with ebp seated at
           +0x7 vs orig push esi; self R21 and t12
           R22 were each size-inert alone, but
           self+t12+t5 is three artificial claimants
           atop the shuttle/vtable/a6 seats).  t12
           dies at its first push and its load is
           exactly the orig edi-shuttle load, so the
           plain volatile a12 read keeps that shape
           while removing one claimant: ebp seat
           drops (-2) with a +1 reload elsewhere,
           net -1 -> 174, push esi restored.  The
           self+t5-without-t12 combination is untried. */
        /* B20R29: a2 fields via raw base+offset volatile
           int views, a2 comma-reuse dropped (obj 176 vs
           orig 174, prefix +0x7 orig 56 push esi vs obj
           55 push ebp; claimant/hint/live-range doses
           R21-R28 all kept the struct-member reads
           routed through writes to the a2 parameter
           slot).  Writing a2 twice makes it a live
           claimant across the argument sequence and
           seats the extra ebp shuttle; reading
           *(volatile int *)((char *)arg + 0xc) and
           *(volatile int *)arg directly keeps the
           mov+push interleave (edx=[arg], eax=[arg+0xc])
           with no a2 claimant, dropping push/pop ebp
           (-2 -> 174) and restoring push esi.  Same
           offsets, widths and volatility; else branch
           untouched. */
        /* B20R30: direct this->V21 call, self copy
           left unused (obj 176 vs orig 174, prefix
           +0x7 orig 56 push esi vs obj 55 push ebp;
           self claimant R21 was inert alone at 172
           in the both-inline body, but every t5
           dose R24-R29 kept self live across the
           whole argument sequence for this dispatch,
           and shortening t5's live range R28 / raw
           field views R29 stayed 176).  With t5 now
           assigned at its slot, self is the last
           long-lived artificial claimant seating the
           ebp shuttle; dispatching through this
           directly (as the else branch already does)
           drops push/pop ebp (-2 -> 174) restoring
           push esi, vtable still loaded for the call. */
        /* B20R38: a6 id dword via explicit volatile cast
           at the ctor slot in both branches (obj 172 vs
           orig 174, one callee-saved seat short; every
           other stack arg already reads volatile, a6
           alone plain since R20).  Orig loads ebx=a6
           (if) / esi=a6 (else) early, right after the
           a12/a11 shuttle pushes, and holds it across
           the remaining pushes to the in-place id store;
           a volatile home-slot read at exactly the ctor
           argument position should claim that ebx/esi
           seat (+2 push/pop -> 174) like the other
           volatile reads claim the shuttle. */
        /* B20R44: register t3 claimant in if branch
           (t12/t1/t5 temps tried, t3 never; volatile
           a6+a7 R43 inert, obj 172 vs orig 174 = one
           missing push/pop seat).  Orig pushes a3
           via the edi shuttle after the in-place id
           build (third edi push after sub esp,8),
           with ebx=a6/bx word, esi=vtable, edi=
           shuttle.  A register t3 loaded before the
           call stays live across tail pushes and id
           build until its late a3 slot -- longer
           than t5, which dies two pushes earlier --
           and should claim the missing callee-saved
           seat (+2 push/pop -> 174). */
        /* B20R45: plain t3, register hint dropped (register t3 R44 overshot obj 172->176, prefix push ebp vs orig push esi; baseline one callee-saved seat short). Orig pushes a3 via edi shuttle after in-place id build, ebx=a6/bx word, esi=vtable, edi=shuttle. Plain t3 loaded before call stays live across tail pushes+id build to late a3 slot at lower claimant priority, aiming claim missing seat without displacing shuttle to ebp. */
        /* B20R46: plain t4 instead of t3 (plain/register t3 R44/R45 overshot 172->176, push ebp vs orig push esi; t1/t5/t12 tried, t4 never). Orig pushes a4 via edi shuttle one push before a3, after id build; t4 live across tail pushes+id build but dies one slot earlier than t3, aiming intermediate claimant weight for missing seat without ebp displacement. */
        /* B20R47: plain t8 instead of t4 (t3/t4/t5 plain/register overshot 172->176 push ebp vs orig push esi; t12 inert, t1 175; tail-arg temp never tried). Orig pushes a8 via edi shuttle as last tail push before in-place id build, ebx=a6/bx word, esi=vtable, edi=shuttle. t8 live across a12..a9 pushes but dies at a8 slot before id build -- shorter than t3/t4/t5 which span id build -- aiming claim missing callee-saved seat (+2) without ebp displacement. */
        /* B20R48: plain t10 instead of t8 (t8 R47 obj 172->175 vs orig 174, prefix +0x7 push ebp vs orig push esi; t12 inert at 172, t3/t4/t5 176). Orig pushes a12..a8 via edi shuttle, ebx=a6/bx word, esi=vtable, edi=shuttle: exactly three callee-saved seats. t8 live across a12..a9 pushes claimed a seat but displaced shuttle to ebp (+3); t10 dies at its slot after only a12/a11 pushes, shorter live range aiming claim the missing seat (+2 -> 174) without ebp displacement. */
        /* B20R51: plain t11 instead of t10 (t10 R48-R50 obj 175 vs orig 174, push ebp vs orig push esi; t12 inert 172, t8 175, t3/t4/t5 176 -- t11 untried, dies after only a12 push, shortest live range that can claim missing seat) */
        /* B20R56: t11 uninitialised here, assigned at its argument slot below (plain if-idw R55, plain arg R54, plain else-self R53, late idw R52 all inert at obj 175 vs orig 174, +0x7 push ebp vs orig push esi; t11 preloaded since R51 is the dose that overshot 172->175 and was never shortened). Orig loads a11 only at its push point (mov edi,[esp+0x3c] / push edi, second tail push) with exactly ebx=a6/bx word, esi=vtable, edi=shuttle -- no long-lived a11 claimant. Assigning t11 in the RTL sequence removes that excess claimant forcing ebp while keeping the volatile mov+push at the slot. */ /* B20R76: t11 claimant dropped, a11 read direct at its slot below (idd/idw claimants dropped R75 still obj 175 vs orig 174, push ebp vs orig push esi; orig seats only ebx=a6/bx, esi=vtable, edi=shuttle, a11 reloaded at its push. t11 added B20R51 in 172 context is now excess claimant forcing ebp. Confirm push esi +0x7 size 174; refuted if 172/173). Dead idd/idw decls also removed. */
        /* R81W22: plain f0/f3 field locals read before call (both-inline fields since B20R17 in 172 one-seat-short context; idd/idw dropped R75, t11 R76, else direct-this R77, plain a6/a7 R78, arg claimant removed R80, still obj 175 vs orig 174, +0x7 push ebp vs orig push esi). Orig loads eax=a2 at entry, edx=[eax]/eax=[eax+0xc] mid-push-sequence, a2 dead after, seats only ebx=a6/bx, esi=vtable, edi=shuttle. Inline volatile field reads keep a2 pointer live across a12..a3 argument pushes as excess callee-saved claimant forcing ebp; reading fields into plain locals first kills a2 early and f3/f0 can sit in eax/edx as orig, aiming push ebx/esi/edi, size 174. */
        /* R83W34: f3 declared before f0, assigned in orig order (R81 plain f0/f3 locals declared f0-first still obj 175 vs orig 174, push ebp vs orig push esi). Orig seats edx=[a2] (f0) loaded first and eax=[a2+0xc] (f3) second, both live across id build, with only ebx=a6/bx, esi=vtable, edi=shuttle callee-saved. Allocator claimant order follows declaration: f0-first gives f0 priority for eax and f3 the next seat, rotating the pair and forcing ebp shuttle; declaring f3 first seats f3=eax/f0=edx as orig while assignment order (f0 then f3) keeps orig load order and kills a2 early. */
        /* R84W34: f0/f3 assigned at their argument slots (R81 pre-call plain locals + R83 f3-first declaration still obj 175 vs orig 174, push ebp vs orig push esi). Orig loads edx=[a2] then eax=[a2+0xc] mid-push-sequence, f0/f3 live only from there across the id build, seats ebx=a6/bx, esi=vtable, edi=shuttle. Pre-call assignment makes both locals live across the whole a12..a8 tail-push sequence as excess callee-saved claimants forcing ebp; assigning in the RTL argument sequence (f0 slot evaluated before f3, matching orig load order) births them at their slots so they can seat edx/eax with no ebp seat. */
        /* B20R88: f0 declared before f3 (comma-birth R87 kept R83 f3-first decl from pre-call context; orig edx=[a2] born before eax=[a2+0xc], seats ebx/esi/edi only, obj 175 vs orig 174 push ebp) */
        /* B20R89: f0+f3 both comma-born at the a8 slot,
           a9 plain (R87 f0 at a9/f3 at a8 + R88 decl swap
           still obj 175 vs orig 174, +0x7 push ebp vs orig
           push esi = one excess callee-saved seat). Orig
           interleaves edx=[a2] before push a9 and
           eax=[a2+0xc] before push a8, f0/f3 then live
           across id build to late pushes, seats only
           ebx=a6/bx, esi=vtable, edi=shuttle. Birthing
           both at a8 (f0 assigned first, orig load order)
           shortens f0 live range by the a9 push and lets
           scheduler hoist its load before that push if
           seats allow, aiming drop ebp push/pop -> 174.
           Confirm push esi at +0x7 size 174; refute 175. */
        /* R134: dead f0/f3 register claimants + comma births at a8/a9 slots dropped, plain a8/a9 (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only thru R133 direct GetData/GetNumberOfBitsUsed args; f0/f3 assigned in comma births but never read since R133, duplicate field loads spanning tail pushes are excess claimant weight behind excess ebp seat). Confirm push esi +0x7 size 174; refute 175/push ebp persists. */
        /* R139: named bits/data locals in orig load order, inline call-arg field reads dropped (obj 175 push ebp +0x7 vs orig 174 push ebx/esi/edi only; orig mov edx,[eax] bits 0x451932 then mov eax,[eax+0xc] data 0x451939, a2 dies at second load, push edx/push eax tail -- bits claimant born before data, opposite textual arg order in every dose since typed CArg R104). Birthing both before the call in orig order lets a2 die ahead of the push sequence, aiming drop excess ebp seat. Same values/push order. Confirm push esi +0x7 size 174; refute 175 push ebp persists. */
        int bits167 = reinterpret_cast<CArg00451910 *>(a2)->GetNumberOfBitsUsed(); /* R167: bits hoisted to named temp, data inline; confirm push esi at +0x7, size 175->174, edx=[a2] held across pushes; refute inert 175/ebp persists. */
        return V21(a1, reinterpret_cast<CArg00451910 *>(a2)->GetData(), (void *)bits167, /* R149: Send139 helper dropped, direct V21 (175 vs 174 push ebp; orig a1 stack-loaded last). Confirm 174 ebx/esi/edi; refute inert/173. */ /* R146: reinterpret_cast field reads, C-cast in every dose (orig edx=[a2] 0x451932/eax=[a2+0xc] 0x451939, seats ebx/esi/edi only; obj 175 push ebp +0x7 vs orig 174). Confirm push esi +0x7 size 174; refute inert 175/ebp persists. */ /* R142: bits/data locals dropped, field exprs direct (obj 175 vs orig 174) */  /* R141: helper param order swapped to bits,data aligning claimant order with orig bits-first load 0x451932/data 0x451939 and R139 local birth; helper R140 param order never dosed, obj 175 push ebp vs orig 174 push esi. Confirm push esi +0x7 size 174; refute 175 persists. */ a3, a4, a5, CId30(a6, a7), a8, a9, a10, a11, a12); /* R149: direct V21, see if-arm */
    }
else { /* R164: else arm, was goto target */
        // B18R7: mapping re-derived counting pushes: id=
        // (a6, (unsigned short)a1), a7 unused, sixth arg
        // a5; volatile reads of a1/a3/a4/a5 too (orig
        // ebx/esi=a6 loaded early, bx/si=a1 word late,
        // mov+push for every stack arg in both branches;
        // id=(a5,ushort a7) + volatile tail only obj 166
        // vs orig 174).
        // B18R11: id dword is a5 in both branches (push-count
        // with esp tracked: ebx/esi=[esp+0x28] after the
        // a12/a11 pushes is a5, bx/si word a7, sixth arg
        // a5 reloaded for its push, a6 unused; B18R10
        // id=(a3,a7) same size, wrong bytes).
        // B18R12: id dword is a6 (push-count: ebx/esi=
        // [esp+0x28] with esp=-0x10 is a6, bx/si word
        // [esp+0x44] with esp=-0x28 is a7, sixth arg a5
        // pushed after the id; R11 id=(a5,a7) same size,
        // wrong bytes).
        // B18R14: named id local here too (orig sub
        // esp,8 id via eax=esp, esi=a6, si=a7 word).
        // B19R4: inline ctor temporary here too (orig
        // sub esp,8 id via eax=esp, esi=a6 loaded after
        // the a12 push, si=a7 word late).
        // B19R7: named id local here too (see above).
        // B19R8: comma-expression id build here too
        // (orig eax shuttle pushes a12..a8, esi=a6,
        // sub esp,8 id via eax=esp, si=a7 word, then
        // eax pushes a5/a4/a3; R7 obj loaded eax=a6/
        // dx=word first with edi shuttle).
        // B19R9: volatile id local (R8 comma build same
        // size 174 but the a6/a7 loads hoisted ahead of
        // every push into edx/si, ebx shuttle, a2 fields
        // loaded late; orig pushes a12/a11 via edi,
        // ebx=a6, pushes a10..a8 with edx=[a2] /
        // eax=[a2+0xc] interleaved, sub esp,8 id built
        // in place via edi=esp, bx=a7 word late, then
        // edi pushes a5/a4/a3, push edx/eax/a1.  Volatile
        // destination stores cannot be hoisted ahead of
        // the tail pushes, so the id build should stay
        // at its argument slot in the right-to-left
        // sequence and free edi as the push shuttle).
        // B19R10: ctor temporary + volatile a5/a7 here
        // too (orig eax shuttle pushes a12..a8, esi=a5
        // loaded after the a11 push, sub esp,8 id via
        // eax=esp, si=a7 word late, then eax pushes
        // a5/a4/a3, push 0/0/a1; see if-branch comment).
        // B19R11: id=(a6,(ushort)a7), sixth arg a5 here
        // too (orig eax shuttle, esi=a6 after the a11
        // push, edx=vtable, si=a7 word late; R10 obj
        // edi shuttle, ebx=vtable, edx=a5, eax=a7 early).
        // B20R6: register idd claimant here too (see
        // if-branch; orig eax shuttle, esi=a6/si word,
        // edx vtable -- idd claiming a callee-saved reg
        // with the word reusing its low half frees eax
        // as shuttle and drops the ebp seat).
        /* B20R14: else idd claimant dropped, a6 read
           directly as the CId30 ctor argument (R12 dropped
           the named idd in the if branch only and obj stayed
           176 vs orig 174, prefix +0x7 push ebp vs orig
           push esi; the else branch still carries the B20R6
           register idd).  Callee-saved seating is
           function-wide, so the surviving else register
           claimant can keep the extra ebp seat in the shared
           prolog.  The volatile a6 read at the ctor slot
           still loads esi=a6 after the a11 push as orig,
           but no named local competes for a callee-saved
           seat, targeting push/pop ebp removal (-2). */
        /* B33W28: else-only t5 claimant (obj 176 vs orig
           174, prefix +0x7 push ebp vs orig push esi;
           every prior claimant -- t12/t1/t5/self in the
           if branch, idd/f0/f3 in both -- overshoots to
           175/176 or is inert at the 172 both-inline
           baseline, one callee-saved seat short).  Orig
           else uses only esi=a6 of the pushed ebx/esi/
           edi set (eax shuttle, edx vtable), so a t5
           live across the tail pushes + id build here
           can claim the spare ebx seat without
           displacing any shuttle to ebp; union with the
           if branch's seats is exactly ebx/esi/edi.
           Else-only claimant placement never tried. */
        /* B34W29: else-only register self claimant,
           t5 dropped (else t5 B33 collapsed obj to
           166 vs orig 174, tails commoned; self was
           only tried in the if branch, inert at 172
           alone / 176 with t5).  Orig else seats
           esi=a6, edx=vtable, eax shuttle, with the
           ebx/edi pushes unused there; a register
           self live to the dispatch claims a spare
           callee-saved seat (+2 over the 172
           both-inline baseline) without touching
           the if branch's edi/ebx/esi set. */
        /* B20R53: plain self in else branch (late idw R52 inert, obj 175 vs orig 174, +0x7 push ebp vs orig push esi; register else-self added in 172 context). Orig else seats only esi=a6/si word, edx=vtable, eax shuttle, ebx/edi pushes unused; callee-saved union is function-wide, so register else-self is excess claimant forcing ebp seat. Plain self stays ecx until mov edx,[ecx]. */
        /* B20R39: register idd in else too, assigned at
           ctor slot (orig mov esi,a6 after the a11 push,
           held across remaining pushes to mov [eax],esi
           id store, si reused for a7 word; obj one
           callee-saved seat short at 172 vs orig 174). */
        /* B20R74: plain idd/idw in else branch, register
           hints dropped (direct-this R73 + plain arg/self
           still obj 175 vs orig 174, +0x7 push ebp vs orig
           push esi; else register idd/idw were added in the
           172 one-seat-short context R39/R41 and never
           dropped since).  Orig else seats only esi=a6/si
           word, edx=vtable, eax shuttle, ebx/edi pushes
           unused; two register hints in else are excess
           claimants in the function-wide union forcing the
           ebp seat.  Plain idd/idw keep the a6/a7 loads at
           their ctor slots in esi/si as orig. */
        /* B20R41: register idw in else too, assigned
           at ctor slot (obj 172 vs orig 174, one
           callee-saved seat short; idw claimant was
           added only in the if branch R40 and stayed
           inert, idd both-branches R39 inert, else
           idw never tried).  Orig else loads
           esi=a6 after the a11 push, holds it across
           remaining pushes to mov [eax],esi, then
           mov si,word a7 / mov [eax+4],si reusing
           esi low half, with ebx/edi pushes unused
           there.  A register idw assigned at the
           ctor slot loads at exactly that late point
           and should claim the spare callee-saved
           seat (+2 push/pop -> 174) symmetric to
           the if branch. */
        /* R77W27: direct this dispatch in else branch, self copy left unused (t11 dropped R76 + idd/idw dropped R75 still obj 175 vs orig 174, +0x7 push ebp vs orig push esi; if branch went direct-this B20R73, else kept the plain self copy from B20R53, added as register claimant B34 in the 172 one-seat-short context). Orig else keeps ecx=this untouched through the eax shuttle pushes until mov edx,[ecx] vtable load, seats only esi=a6/si word with ebx/edi pushes unused. A named self live to the dispatch is an excess claimant in the function-wide callee-saved union forcing the ebp seat; dispatching through this directly drops it, aiming push ebx/esi/edi and size 174. Semantics identical. */
        return V21(a1, NULL, NULL, a3, a4, a5, CId30(a6, a7), a8, a9, a10, a11, a12); /* B20R162: implicit a7 word conversion in else arm only, explicit cast at both direct V21 sites since R149 and cast-drop only via Send139 helper param R147 (obj 175 push ebp at +0x7 vs orig 174 push ebx,esi,edi only 0x451916-18; orig else mov esi,a6 0x451977, mov si,word ptr a7 slot 0x451994, mov word ptr [eax+4],si 0x451999, a7 word-only never callee-saved). Removing the explicit cast node reseats the a7 claimant against the excess ebp seat; ctor param is unsigned short so truncation identical, if arm keeps cast. Confirm push esi at +0x7 size 174; refute inert 175 push ebp persists. */ /* R149: direct V21, see if-arm */
    }
}
#pragma optimize("", on) /* B20R91: restore, see Method above */

// ---- 0x00452e40: bigint combine (cdecl, 10 args) ----
extern void Helper004517F0(unsigned int *a, int b);
extern void Helper004528C0(unsigned int *a, unsigned int *b,
                           unsigned int *c);
extern unsigned char Helper00450FF0(unsigned int *a, unsigned int *b);
extern void Helper004510C0(unsigned int *dst, unsigned int *src);
extern void Helper00451120(unsigned int *dst, unsigned int *src);

struct C4Limbs30 {
    unsigned int v[4];
};

void Func00452E40(void *a1, int a2, void *a3, void *a4, void *a5,
                  void *a6, int a7, void *a8, int a9, void *a10)
{
    // Orig: edi=a7 (local2 source + final add), eax=a6
    // (compare/copy source), esi=a8 (output).  a3/a4/a5/a9/a10
    // unused.
    // Orig: edi=a7, esi=a8, eax=a6; store order per local
    // is 0,1,4,2,3,5,6,7 (local2: 0,1,4,5,2,6,3,7) with
    // pushes interleaved; 510c0's source is local4, not
    // local1 (lea of the local4 base in both branches).
    // R5: p6/p10/p8 declaration order (orig edi=a7,
    // esi=a8, eax=a6) and per-limb stores in orig order
    // below (R4 struct-copy limbs made it 279 vs 275).
    // R6: params used directly, no p6/p10/p8 locals
    // (orig xor eax,eax zeroing interleaved with pushes,
    // edi=a7 / esi=a8 loaded late; R5 locals forced a
    // dedicated edi=0 and early pushes, obj 277 vs 275).
    // R7: arg mapping corrected by one (orig edi=a6 is the
    // local2/final-add source, esi=a7 the output, eax=a5
    // the compare/copy source; R6 used a7/a8/a6, which
    // homed p6 in ESI and a dedicated edi=0 for the zero
    // limbs, obj 277 vs orig 275).
    // R8: out local declared first, a6 used directly
    // (orig edi=a6 loaded at the local2 build, esi=out
    // at the final copy, xor eax,eax zero limbs; R7 p6
    // local homed p6 in ESI / out in EDI with a dedicated
    // edi=0, obj 274 vs orig 275).
    // R9: src local first, out assigned at the copy
    // (orig edi=a6 for local2/final add, esi=out, eax=0
    // zero limbs interleaved with pushes; R8 out-first
    // homed a6 in ESI, out in EDI and a dedicated edi=0
    // for the zero limbs, obj 274 vs orig 275).
    // B18: a6/a7 params used directly, no src/out locals
    // (orig edi=a6 loaded after the first call, esi=a7 at
    // the local4 copy; R6 params-direct predated the R7
    // arg-mapping correction, R9 locals obj 274 vs 275).
    // R4: declaration order local1/local2/local4 and
    // struct-copy limb loads (orig interleaves load/store
    // pairs ecx/edx and zeroes upper limbs via xor eax
    // interleaved with pushes; explicit per-limb stores
    // grouped the zeros through a dedicated edi=0).
    // R5: declaration order local2/local1/local4 (orig
    // layout local4 lowest, local1, local2 highest) +
    // explicit limb stores in orig order below (struct
    // copies obj 266 vs orig 275).
    // B18R11: struct-typed locals (orig load/store pairs
    // ecx/edx interleaved with pushes, xor eax zero limbs,
    // local4/out copies via ebx sequential stores; array
    // locals obj 271 vs orig 275).
    struct C8Limbs30 {
        unsigned int v[8];
    };
    C8Limbs30 local2;
    C8Limbs30 local1;
    C4Limbs30 local4;
    // B18R9: src/out locals with the corrected a4/a5 mapping,
    // assigned at the orig load points (orig edi=a4 after the
    // 0x4517f0 call, esi=a5 at the local4 copy, both kept to
    // the tail; params-direct obj 271 vs orig 275, src/out
    // locals only tried under the wrong mapping).
    void *src;
    void *out;
    // B19R1: cmp local for a3, assigned at the orig
    // eax=a3 load point below (orig mov edx,eax /
    // ebx=[edx] out copy via ecx=esi, eax=a3 kept for
    // the 0x450ff0 call; a3 param direct obj 273
    // vs orig 275).
    void *cmp;
    // R4: 4-limb struct copy + chained zero stores with
    // the correct arg mapping (orig load/store pairs
    // ecx/edx interleaved with pushes, xor eax zero
    // limbs; explicit per-limb obj 264 vs orig 275).
    // B18R13: local1 lower half as a 4-limb struct copy
    // plus chained zero stores (orig ecx/edx load-store
    // pairs interleaved with pushes, xor eax zero limbs
    // interleaved; explicit per-limb stores in orig order
    // with struct locals obj 264 vs orig 275).
    *(C4Limbs30 *)local1.v = *(C4Limbs30 *)a1;
    local1.v[4] = local1.v[5] = local1.v[6] = local1.v[7] = 0;
    Helper004517F0(local1.v, a2);
    // B18R7: mapping re-derived with frame 0x50 and all
    // pushes counted: edi=[esp+0x74] at esp=frame-0x14
    // is a4 (local2/final-add source), esi=[esp+0x84]
    // at frame-0x20 is a5 (out), eax=[esp+0x7c] is a3
    // (copy/compare source); a6..a10 unused.  The
    // a6/a8/a10 mapping homed the wrong args, obj 267
    // vs orig 275.
    src = a4;
    // B18R14: local2 lower half as a 4-limb struct copy
    // plus chained zero stores, mirroring local1 (orig
    // ecx/edx load-store pairs, xor eax zero limbs
    // interleaved with the 0x4528c0 pushes; explicit
    // per-limb local2 obj 271 vs orig 275).
    *(C4Limbs30 *)local2.v = *(C4Limbs30 *)src;
    local2.v[4] = local2.v[5] = local2.v[6] = local2.v[7] = 0;
    // B18R10: third arg through an alias assigned before
    // the call (orig lea ecx,local1 / push ecx / lea edx,
    // local2 / push edx / mov eax,ecx / push eax; same
    // array for args 1 and 3 obj 271 vs orig 275).
    {
        unsigned int *again = local1.v;
        Helper004528C0(local1.v, local2.v, again);
    }
    // B18R2: explicit limb copies (orig local4 loads
    // interleaved with a7/a5 loads, out copy via ebx/ecx
    // sequential stores; struct copies grouped differently).
    // B18R8: 4-limb struct copies for local4/out (orig
    // local4 via ecx/edx/eax load-store pairs interleaved
    // with a3/a5 loads, out via ebx sequential stores;
    // explicit limb copies obj 264 vs orig 275).
    // B18R13: R12 explicit local4/out limb copies reverted
    // to 4-limb struct copies (obj 271 -> 264 vs orig 275;
    // orig local4 via eax/ecx/edx load-store pairs with
    // esi=a5 amid them, out via ebx sequential stores).
    // B19R3: explicit local4 limb copy only, struct out
    // copy restored (R2 explicit out copy obj 273 -> 266
    // vs orig 275, REVERTED; orig local4 via eax/ecx/edx
    // load-store pairs interleaved with esi=a5 / eax=a3
    // loads, out via ebx sequential stores ecx=esi /
    // edx=eax.  Explicit local4-only was untested:
    // explicit both was 264, struct both 273).
    // B19R4: out/cmp assignments interleaved amid the
    // local4 limb copy at the orig load points (R3
    // explicit local4-only obj 273 vs orig 275; orig
    // loads local1 v2/v0/v1, esi=a5 amid the local4
    // stores, eax=a3 before the v3 store, then edx=eax /
    // ecx=esi copies for the out copy).
    local4.v[0] = local1.v[0];
    local4.v[1] = local1.v[1];
    out = a5;
    local4.v[2] = local1.v[2];
    cmp = a3;
    local4.v[3] = local1.v[3];
    // B19R2: explicit out limb copy only, struct local4
    // retained (R1 cmp local inert at 273 vs orig 275;
    // orig out copy via ebx sequential stores with
    // ecx=esi / edx=eax, eax=cmp kept for the call;
    // explicit local4+out both was 264).
    *(C4Limbs30 *)out = *(C4Limbs30 *)cmp;
    if (Helper00450FF0((unsigned int *)cmp, local4.v)) {
        Helper004510C0((unsigned int *)out, local4.v);
    } else {
        // B19R5: out reloaded volatile in this branch
        // only (R4 interleave inert at 273 vs orig 275;
        // orig calls 0x4510c0 in both branches with
        // esi=out kept, then 0x451120 in the else.  The
        // identical branch calls cross-jump-merge into
        // one, -2; a volatile out reload here makes the
        // else call sequence distinct and forces the
        // duplicated call + reload bytes).
        Helper004510C0(
            (unsigned int *)*(void *volatile *)&out, local4.v);
        Helper00451120((unsigned int *)out, (unsigned int *)src);
    }
}

// Anchor: keeps the static register-arg functions emitted.
extern "C" int anchor30(void *p)
{
    return Get0040B930((CUnk0040B930 *)p) +
           Get0040B960((CUnk0040B960 *)p) +
           Get0040B990((CUnk0040B990 *)p) +
           Get0040B9A0((CUnk0040B9A0 *)p) +
           Get0040B9B0((CUnk0040B9B0 *)p) +
           Get0040B9E0((CUnk0040B9E0 *)p) +
           Wrap0040BDD0((CUnk0040BDD0 *)p) +
           Wrap0040C370((CUnk0040C370 *)p) +
           Get0040CA90((CUnk0040CA90 *)p) +
           Wrap0040CAA0((CUnk0040CAA0 *)p) +
           (Set0040D0C0((CUnk0040D0C0 *)p), 0) +
           (Set0040D500((CUnk0040D500 *)p), 0) +
           Get0040D5C0((CUnk0040D5C0 *)p) +
           (Set0040DCC0((CUnk0040DCC0 *)p), 0) +
           (Inc0040EA90((CUnk0040EA90 *)p), 0) +
           Get0040F4A0((CUnk0040F4A0 *)p) +
           (int)Func0040FBE0(6) +
           (Inc004103A0((CUnk004103A0 *)p), 0) +
           (Func00414FB0(*(int *)p, *(void **)((char *)p + 4),
                         *(void **)((char *)p + 8)),
           // B18R9: second call site with different p-derived
           // args (orig push esi/edi, pop/pop/ret duplicated
           // per case; single-caller form merged epilogues
           // and tail-jumped, obj 150 vs orig 166).
           Func00414FB0(((int *)p)[3],
                        *(void **)((char *)p + 12),
                        *(void **)((char *)p + 16)),
           0) +
           Func00415E40((CUnk00415E40 *)p) +
           (Func004177F0((CNode004177F0 *)p,
                         (CNode004177F0 *)((char *)p + 4),
                         *(unsigned char *)p),
           // B19R6: second call site for 0x4177f0 with
           // different p-derived args, mirroring the
           // 0x414fb0 B18R9 pattern (single caller +
           // escape obj 284 vs orig 280, args loaded
           // from the stack; two callers change the
           // custom-convention cost model).
           Func004177F0((CNode004177F0 *)((char *)p + 16),
                        (CNode004177F0 *)((char *)p + 20),
                        *((unsigned char *)p + 1)),
           0) +
           // B19R6: address escapes of 0x414fb0 /
           // 0x4177f0 / 0x420800 REMOVED (B18R10/B19R1
           // escapes force the standard cdecl
           // convention: R5 obj loads every arg from
           // the stack -- 0x414fb0 mov edi,[esp+0xc],
           // 0x4177f0 movzx ecx,[esp+0xc], 0x420800
           // mov ebp,[esp+0x18] -- while orig takes
           // eax/ecx/edx resp. eax/ecx/dl resp. eax
           // register args.  The escape was added
           // before the current early-return/goto/
           // default bodies and before the second
           // call sites for 0x414fb0 (B18R9) and
           // 0x420800 (B19R5); plain static + two
           // callers + current bodies is untested and
           // should restore the register-arg prologs
           // push esi/mov esi,ecx, eax=pa/dl=op, and
           // mov ebx,eax/mov ebp,[ebx]).
           (Func00420800(*(CUnk00420800 **)((char *)p + 8),
                         *(int *)p, ((int *)p)[1],
                         ((int *)p)[2], ((int *)p)[3],
                         ((int *)p)[4], ((int *)p)[5]),
           // B19R5: second call site with different
           // p-derived args (single caller + escape still
           // delivered p on the stack at +0x3; two callers
           // change the custom-convention cost model for
           // the eax=p delivery, as the second 0x414fb0
           // call site did for its epilogues).
           Func00420800((CUnk00420800 *)((char *)p + 16),
                        ((int *)p)[6], ((int *)p)[7],
                        ((int *)p)[8], ((int *)p)[9],
                        ((int *)p)[10], ((int *)p)[11]),
           0);
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) int Func00407BF0(CSub0040BDD0 *p)
{
    return *(int *)p;
}
static __declspec(noinline) int Func0040C340(CSub0040C370 *p)
{
    return *(int *)p;
}

// Shaped dummy bodies for the static callees above: parameter use
// mirrors the original call-site register choices (eax/variadic
// tail, ebx/esi/edi live-across-call shapes).
static __declspec(noinline) void Helper0040D690(int a, ...)
{
    Helper00408130((void *)a, 0);
}
static __declspec(noinline) void Helper0040D880(int a, ...)
{
    // R8: a preserved while a separate node walks (orig
    // call site mov ebx,esi / push ebx in the -7 case;
    // R7 walk-a-itself delivered a in EAX at the call
    // site, obj 146 vs orig 166).
    // B18: a as an indexed array base preserved across
    // the loop (base+index addressing homes it in EBX at
    // the call site, with push/pop ebx in the -7 case;
    // walk form obj 150 vs orig 166).
    int *arr = (int *)a;
    for (int i = 0; arr[i]; i++) {
        Helper00408130((void *)arr[i], (void *)i);
    }
    Helper00408130((void *)a, 0);
}
static __declspec(noinline) void Helper0040D6B0(int a)
{
    Helper00408130((void *)a, 0);
}
static __declspec(noinline) void Helper0040E580(void *x, int y)
{
    // Orig: ebx=x (list, walked), edi=y (db, preserved).
    // R9: x walked node-by-node, y untouched until after
    // the loop (orig ebx=pb->m_0, push edi, edi=pa->m_0,
    // no stack arg; R8 indexed-y dummy pushed pa on the
    // stack with eax=pa, obj 284 vs orig 280).
    void **node = (void **)x;
    while (node) {
        Helper00408130(node[0], 0);
        node = (void **)node[2];
    }
    Helper00408130((void *)y, x);
}
static __declspec(noinline) void Helper0040F240(int a, ...)
{
    Helper00408130((void *)a, 0);
}
static __declspec(noinline) void Helper0040F150(void *x, int y)
{
    // Orig: esi=x, ebx=y.
    // R9: x indexed by counter and used after, y walked
    // (orig esi=pb->m_0 / ebx=pa->m_0, prolog push
    // ebx/esi; R8 deref-x dummy delivered x in EDI with
    // prolog push ebx/edi, obj 284 vs orig 280).
    int *node = (int *)y;
    for (int i = 0; node; i++) {
        Helper00408130((void *)((int *)x)[i], (void *)node[0]);
        node = (int *)node[2];
    }
    Helper00408130(x, (void *)y);
}
static __declspec(noinline) void Helper0040F150B(void *x, int y)
{
    // B18R9 clone: y used first, x walked after (orig call
    // site esi=x / ebx=y in the m_4 case).
    Helper00408130((void *)y, 0);
    void **node = (void **)x;
    while (node) {
        Helper00408130(node[0], 0);
        node = (void **)node[2];
    }
}
static __declspec(noinline) void Helper00416BD0(int a, ...)
{
    Helper00408130((void *)a, 0);
}
static __declspec(noinline) void *Helper0041C720(void *p)
{
    // R6: single use of p (orig call site eax=p only;
    // the two-use dummy delivered p in EBX).
    void *v = *(void **)p;
    Helper00408130(v, 0);
    return v;
}
static __declspec(noinline) void Helper00416230(void *p, ...)
{
    // Orig call site: eax=p, rest on stack.  The two-use
    // dummy put p on the stack at the call site instead.
    Helper00408130(p, 0);
}
static __declspec(noinline) void Helper00414E70(void *g, void *y, int n,
                                                ...)
{
    // Orig call site: eax=a1, ecx=db, edx=0x60, stack x.
    // R9: in-order dummy use with unswapped call args
    // (R8 n-first + swapped args put n in ECX and a1 on
    // the stack at the call site, obj 256 vs orig 268).
    Helper00408130(g, y);
    Helper00408130((void *)n, 0);
}
static __declspec(noinline) void Helper00414DD0(void *entry, ...)
{
    Helper00408130(entry, 0);
    Helper00408130(0, entry);
}
static __declspec(noinline) void Helper00415110(int a, int b, int c, ...)
{
    // Orig call site: eax=-1, ecx=-14, edx=3, stack x.
    // R9: in-order dummy use with unswapped call args
    // (R8 c-first + swapped args gave eax=-14/ecx=3 with
    // -1 pushed, obj 256 vs orig 268).
    Helper00408130((void *)a, (void *)b);
    Helper00408130((void *)c, 0);
}
static __declspec(noinline) void Helper0040D660(void *entry,
                                                int unused,
                                                unsigned char flag)
{
    // Orig tail: eax=x, dl=flag (sqlite3VdbeChangeP5 shape).
    // B18: flag third register arg, middle ignored; flag
    // used first in the dummy body.
    (void)unused;
    Helper00408130((void *)(int)flag, entry);
}
