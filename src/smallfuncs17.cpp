// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 17: unchecked functions in
// 0x00410000-0x0041ffff (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// This range is one LTCG module: most functions take register
// arguments (eax/esi/edi/ebx) and were skipped as unfixable in plain
// VC7.1 C++. The functions below are the cheapest remaining ones with
// a producible own signature (cdecl stack args, one __fastcall pair,
// one no-arg). Internal calls to register-argument helpers are
// declared with the closest plain signature (declaration only), so
// those call setups are not expected to byte-match; the bodies are
// otherwise faithful to the asm.
#include <string.h>
#include <stdarg.h>
#pragma intrinsic(memset, memcpy, memcmp, strcmp)

static int Helper0041FE60(int a, unsigned char flag); // EAX=a, BL=flag
static int Helper0041FE60B(int a, unsigned char flag); // clone
static int Helper0041FEF0(int a, unsigned char flag); // ESI=a, BL=flag
static int *Helper00412900(int size);
static int Helper004115C0(void *p); // ESI=p (shaped dummy below)
static unsigned char Helper004157B0(void *p);
static unsigned char Helper00415810(void *a, unsigned char b);
static int Helper00419710(int a8, int b); // EBX=a8, b on stack
extern int Helper00443A410(void);
static void Helper00414E70(int a, int b, int c, ...); // eax/ecx/edx, d stack
static void Helper00414E70B(int c, int b, int a, ...); // clone
static int Helper0040DE90(int a, int b, void *func, int zero); // EBX=a, rest stack
static int Helper004127C0(void *a, int n, ...); // sqlite3Realloc: EBX=p, n stack
extern void Helper00408130(void *a, void *b);
extern void Helper0040FCE0(void *a, void *b);
extern void *__fastcall Helper00412930(int size);
// Param order swapped vs sqlite3StrAccumInit(buf,a,b,c): VC7.1
// static convention puts arg3 on the stack and arg4 in EDX, so
// c is declared third (stack) and b fourth (EDX = nChar).
static void Helper004081C0(void *buf, void *a, int c, int b);
extern void Helper00417BF0(void *a, int b, int c, void *d);
static int Helper00412BE0(void *buf); // EBX=buf
extern void *Helper00407E10(int a);
extern void Helper00407E50(void *p);
extern void Helper00407E90(void *p);
// vfsUnlink(sqlite3_vfs *pVfs): pVfs in EDX, ECX ignored. Static
// dummy below mirrors the real body so VC7.1 picks EDX itself.
static void Helper00407D30(void *p);
extern void Func004158D0(void *a, void *b);

// 0x0041ffb0
int Func0041FFB0(int a)
{
    // B18R6: plain arg (B18R5 obj=11 vs orig=14: tail jump,
    // no push/pop ebx); the clone dummy now masks flag in
    // place below, so bl is a clobbered argument register
    // and the wrapper must save ebx around the call.
    // B18R9: register copy of a seated at entry (B18R8
    // plain arg same size, wrong layout; orig mov
    // eax,[esp+4] / push ebx / mov bl,1 / call / pop
    // ebx). The entry copy should load eax before the
    // ebx save instead of after it.
    // B18R10: volatile read of the arg slot (B18R9 plain
    // register copy same size, wrong layout; orig mov
    // eax,[esp+4] / push ebx / mov bl,1). The volatile
    // load is observable, so it seats at the source point
    // before the ebx-save argument setup.
    // B18R11: plain a again with the current minimal
    // clone (B18R10 volatile read same size, wrong
    // layout; plain a was last tried at B18R6 against
    // the old clone, before the B18R8 reshape seated
    // bl as a clobbered argument register). With bl
    // clobbered, the plain arg load should seat in
    // eax before the ebx save like the orig.
    // B18R12: clone reshaped to capture z/b1f before
    // the FE60 call (B18R11 plain a same size, wrong
    // layout; orig mov eax,[esp+4] / push ebx / mov
    // bl,1). A consumed up front in the clone should
    // seat the wrapper load in eax before the save.
    // B18R13: clone reverted to the B18R11 minimal form
    // (B18R12 capture clone obj=11 vs orig=14, wrappers
    // tail-jumped again) plus register parameter a.
    // The hint on the parameter itself should seat the
    // eax load before the ebx save, unlike the entry
    // copy/volatile forms tried at B18R9/B18R10.
    // B18R14: enc seated in a named local before the
    // call (B18R13 register parameter same size, wrong
    // layout; orig mov eax,[esp+4] / push ebx / mov
    // bl,1). Argument setup for a named enc should
    // evaluate a into eax first and only then save
    // ebx / seat bl, instead of the literal form
    // seating bl around the eax load.
    // B19R1: plain a + literal enc against the new
    // capture+stringify clone below (B18R14 named enc
    // obj same size, wrong layout: push esi / mov
    // esi,[a slot]; orig mov eax,[esp+4] / push ebx /
    // mov bl,1). Clone now consumes a up front (eax)
    // and keeps flag in bl across two calls, so the
    // literal form should seat eax/bl directly.
    return Helper0041FE60B(a, 1);
}

// 0x0041ffc0
int Func0041FFC0(int a)
{
    // B18R9: register copy of a at entry, as in 41ffb0
    // (orig mov eax,[esp+4] / push ebx / mov bl,2).
    // B18R10: volatile arg-slot read, as in 41ffb0.
    // B18R11: plain a with the current clone, as in
    // 41ffb0 (orig mov eax,[esp+4] / push ebx / mov
    // bl,2 / call / pop ebx).
    // B18R12: capture clone, as in 41ffb0.
    // B18R13: clone reverted to B18R11 form plus
    // register parameter a, as in 41ffb0.
    // B18R14: named enc local, as in 41ffb0 (orig mov
    // eax,[esp+4] / push ebx / mov bl,2).
    // B19R1: plain a + literal enc, as in 41ffb0
    // (orig mov eax,[esp+4] / push ebx / mov bl,2).
    return Helper0041FE60B(a, 2);
}

// 0x0041ff70
int Func0041FF70(int a)
{
    return Helper0041FEF0(a, 1);
}

// 0x0041ff80
int Func0041FF80(int a)
{
    return Helper0041FEF0(a, 2);
}

// 0x00413460
int *Func00413460(int v)
{
    int *p = Helper00412900(0x200);
    if (p)
        *p = v;
    return p;
}

// 0x004149e0
struct CUnk004149E0 {
    char _pad[4];
    char *m_4;
};

int Func004149E0(CUnk004149E0 *s)
{
    return Helper004115C0(s->m_4 + 0x1a0);
}

// 0x004158b0 sqlite3 binaryCompareP5(pExpr1, pExpr2, jumpIfNull):
// pExpr2 arrives in EAX, pExpr1 and jumpIfNull on the stack.
static __declspec(noinline) unsigned char Func004158B0(void *pExpr2,
                                                       void *pExpr1,
                                                       unsigned char jumpIfNull,
                                                       ...)
{
    unsigned char aff = (unsigned char)Helper004157B0(pExpr2);
    aff = (unsigned char)Helper00415810(pExpr1, aff) | jumpIfNull;
    return aff;
}

// 0x00419e20
int Func00419E20(int a, int b)
{
    return Helper00419710(a + 8, b);
}

static void *Helper0041C720(void *pParse); // sqlite3GetVdbe, EAX=pParse

// 0x0041cd60 sqlite3Vacuum(Parse *pParse in EAX)
static __declspec(noinline) void Func0041CD60(void *pParse)
{
    void *v = Helper0041C720(pParse);
    if (v) {
        // sqlite3VdbeAddOp2(v, OP_Vacuum=0x78, 0, 0). R8: clone
        // dummy is fixed-arg (R7 variadic clone still scheduled
        // mov edx,0x78 / xor ecx / xor eax; orig xor eax / xor
        // ecx / mov edx,0x78). Variadic setup emits in reverse
        // declaration order; a fixed 4th stack arg may emit the
        // register setups forward. Clone avoids cascade to
        // matched 415bd0 (edx last).
        // B18R2: clone declared in real AddOp2 order
        // (v, op, p1, p2); declaration-order steering should
        // put v on the stack and a/b/c in eax/ecx/edx with
        // setup push v / xor eax / xor ecx / mov edx,0x78
        // (B18R1 (a,b,c,v) order still mismatched).
        // B18R8: clone declared in reverse (op,p1,p2,...)
        // (B18R7 fixed-arg clone obj=22 vs orig=26 push
        // eax / xor eax / xor ecx / mov edx,0x78 / call /
        // pop ecx). Setup emits in reverse declaration
        // order, so declaring op first should push v,
        // then xor eax (p2) / xor ecx (p1) / mov edx,op.
        Helper00414E70B(0x78, 0, 0, v);
    }
}

// 0x0041ffe0
int Func0041FFE0(int a, int b)
{
    return Helper0040DE90(a, b, (void *)Func0041FFB0, 0);
}

// 0x004128e0
int Func004128E0(int a, int b)
{
    if (Helper00443A410())
        return 0;
    return Helper004127C0((void *)a, b);
}

extern int Helper0040E790(void);

// 0x00415bd0
void Func00415BD0(int a, int b, int c)
{
    if (Helper0040E790())
        Helper00414E70(c, b, 0x49, (void *)a);
}

// 0x004189f0
int Func004189F0(int a, int b, int c, int d)
{
    char buf[0x1c];
    if (a <= 0)
        return b;
    Helper004081C0(buf, (void *)b, 0, a);
    buf[0x19] = 0;
    Helper00417BF0(buf, 0, c, &d);
    return Helper00412BE0(buf);
}

extern void *g_004CA128;
extern void *g_004ED530;
extern void *(*g_004CA140)(int size);
static void Helper00412510(int size, void **out);

// 0x004125b0
void *Func004125B0(int size)
{
    void *p;
    if (size <= 0 || size >= 0x7fffff00)
        return 0;
    if (g_004CA128) {
        Helper00407E50(g_004ED530);
        Helper00412510(size, &p);
        Helper00407E90(g_004ED530);
        return p;
    }
    return g_004CA140(size);
}

// 0x0041ff10 (__fastcall: ecx = s, edx = flag)
struct CSub0041FF10 {
    char _pad[0x1e0];
    union {
        __int64 m_1e0;
        struct {
            // B19R8: plain hi/lo words again (B19R7
            // volatile words exploded obj=104 vs
            // orig=88: observable loads blocked every
            // merge and duplicated both arms). The
            // split-i64-if form below needs no word
            // members; kept plain for layout only.
            unsigned int m_1e0lo;
            int m_1e4;
        };
    };
};

struct CUnk0041FF10 {
    // B18R1: volatile db pointer: the load cannot sink into
    // the flag arm / rematerialize in the success arm
    // (obj=90 vs orig=88 test edx / mov eax,[ecx] / jz).
    CSub0041FF10 *volatile m_0;
    char _pad[0x38 - 4];
    unsigned char m_38;
    char _pad2[0x58 - 0x39];
    int m_58;
    char m_5c[0xc8 - 0x5c];
    union {
        __int64 m_c8;
        struct {
            unsigned int m_c8lo; // B19R8: plain, see above
            int m_cc;
        };
    };
};

extern char g_sz0041FF10[];
// sqlite3SetString(char **pz, sqlite3 *db, const char *zFormat, ...):
// pz in EDI, db in EAX, format on the stack.
// R9: declaration order permuted (db, pz, fmt): R8 (pz, db)
// gave pz=esi, db=ecx at 41ff10; orig db=eax (loaded before
// the flag test, live through both arms), pz=edi.
// B19R9: plain pz parameter, dummy body below
// mirrors the proven smallfuncs18 three-claimant
// SetString shape (R8 obj same size, pz seated
// esi: push esi / lea esi,[ecx+0x5c] / pop esi;
// orig push edi / lea edi,[ecx+0x5c] / pop edi).
// A sole/first callee-saved claimant seats esi;
// birth order db2/pz2/z in the dummy seats pz
// in edi (smallfuncs18 B19R8 dose response).
static void Helper0041DB50(void *pz, void *db,
                           const char *fmt, ...);

// B19R11: identified verbatim upstream sqlite3VdbeCheckFk
// (src/sqlite/sqlite3.c, SQLITE_PRIVATE static; rc=0x13,
// errorAction=2, SetString call). Mirror is same-size with
// only pz esi-vs-edi after R8-R10 dummy reshapes; adoption
// row _sqlite3VdbeCheckFk in the sqlite TU reported instead
// of another mirror lever. Mirror kept as fallback, no code
// change this round.
// 0x0041ff10 sqlite3VdbeCheckFk(Vdbe *p in ECX, int deferred in EDX)
int __fastcall Func0041FF10(CUnk0041FF10 *s, int flag)
{
    // R9: db copy local again, but the dummy now takes db
    // first (eax) so the copy no longer steals ecx from s
    // (R7 copy + (pz,db) dummy: db=ecx, s=eax, obj=90; R8
    // reference alias: je before the db load, db reloads
    // ecx at the call). Orig test edx / mov eax,[ecx] /
    // je: db materialises in eax before the flag branch.
    // B19R1: register db (obj=86 vs orig=88; orig test
    // edx / mov eax,[ecx] / jz, db in eax live through
    // both arms to the SetString call, push/pop edi
    // for pz). Hinting db should pin its seat at entry
    // and restore the pz edi save pair instead of db
    // sinking into a caller-saved seat that lets pz
    // avoid edi.
    register CSub0041FF10 *db = s->m_0;
    // B18R3: one ternary i64 test (orig both arms branch
    // straight to the success block on >0, fall into the
    // shared xor eax fail; B18R2 nested returns obj=93 vs
    // orig 88). pz still seated before the stores.
    // B18R10: upstream &&/|| form (B18R3 ternary obj=81
    // vs orig=88; orig flag arm hi jg ok / jl fail / lo
    // ja ok, else arm hi jl fail / jg ok / lo jbe fail --
    // the short-circuit shape with both arms branching
    // to the shared success block).
    // B18R11: explicit hi/lo word tests with gotos to
    // the shared success block (B18R10 &&/|| i64 form
    // same size, wrong layout; orig flag arm hi jg ok /
    // jl fail / lo ja ok, else arm hi jl fail / jg ok /
    // lo jbe fail). Word tests mirror those branches
    // exactly instead of relying on i64 compare lowering.
    // B18R12: ternary i64 test, word tests reverted
    // (B18R11 obj=91 vs orig=88; ternary was last tried
    // at B18R3 obj=81, before the register pz and the
    // B18R8/B18R9 dummy reshape seated edi/eax). With
    // pz/db seated, the single i64 compare should lower
    // to the orig hi/lo branches at orig size.
    // B18R13: ternary reverted to the B18R11 hi/lo word
    // tests (B18R12 obj=81 vs orig=88), but every fail
    // path now gotos one shared fail label instead of
    // its own return 0 (orig single xor eax / ret at
    // 41ff2c, both arms branching to it). Sharing the
    // fail epilogue should shave the B18R11 excess.
    // B18R14: flag-arm lo test in orig polarity (B18R13
    // shared-fail word tests same size, wrong layout;
    // orig hi jg ok / jl fail / lo ja ok, fall-through
    // into the xor eax fail at 41ff2c, else arm after
    // it). Branching to ok on lo!=0 lets the fail
    // block sit right after the flag arm like the
    // orig, instead of je-fail with ok fall-through.
    // B19R2: label order flag arm / fail / else arm /
    // ok (B19R1 register db: size now equal, block
    // order wrong -- jz disp +0x39 vs orig +0x19, ja
    // became je). Orig fail xor block sits between
    // the arms, ok after the else arm; explicit
    // label placement should mirror that layout.
    // B19R3: upstream ternary i64 test with the current
    // register db/pz seats (B19R2 word-test label order:
    // same size, compiler inverted to jnz + else-arm
    // fall-through, orig jz to else arm after the fail
    // block). Ternary was 81 at B18R12 before register
    // db (B19R1, +2 to equal size); its lowering is the
    // orig layout exactly: flag arm jg ok / jl fail /
    // ja ok, fail, else arm jl fail / jg ok / jbe fail.
    // B19R4: word tests restored (B19R3 ternary obj=81
    // vs orig=88, -7 again: the i64 select lowering
    // merges the hi/lo tests and drops the pz edi
    // save), but dispatched through a switch with the
    // default (flag) arm first in source and case 0
    // (else arm) after the fail block. Switch arms lay
    // out in source order, so the entry should stay
    // test edx / mov eax,[ecx] / jz else-arm instead
    // of the if/goto form inverting to jnz + else
    // fall-through (B19R2, same size, wrong layout).
    // B19R5: explicit goto-else polarity, word tests
    // kept (B19R4 switch obj=86 vs orig=88; B19R2
    // if(flag)/fail/else label order same size but
    // inverted to jnz + else fall-through). Spelling
    // the entry branch as jz-to-else with the flag
    // arm fall-through, fail block between the arms
    // and ok after the else arm mirrors the orig
    // layout in source order; expected +2 back to
    // orig size with test edx / mov eax,[ecx] / jz.
    // B19R6: single short-circuit word expression
    // (B19R5 goto-else word chain obj=86 vs orig=88;
    // B19R1 if(flag) word chain was 88 but else arm
    // sat after ok, jz disp +0x39 vs orig +0x19;
    // i64 &&/|| and ternary forms merged to 81).
    // The upstream CheckFk condition spelled on
    // hi/lo words should lay out test edx / mov
    // eax,[ecx] / jz else-test, flag arm jg ok /
    // jl fail / ja ok, fail xor block, else arm
    // jl fail / jg ok / jbe fail, ok last: +2 back
    // to orig size with orig block order.
    // B19R8: upstream i64 compares split into two
    // separate ifs, one per arm (B19R7 volatile
    // words obj=104 vs orig=88; B19R6 single word
    // expression same size but hi >0/==0 merged to
    // jne at +0x10 vs orig jl; ternary/single i64
    // expression merged to 81). Each arm's own
    // i64 >0 lowering should emit its orig trio
    // unmerged -- flag arm cmp hi,0 / jg ok / jl
    // fail / lo ja ok, else arm jl fail / jg ok /
    // lo jbe fail -- with the shared xor eax fail
    // between the arms via suffix merge of the
    // twin return 0 epilogues.
    if (flag) {
        if (db->m_1e0 > 0)
            goto ok41ff10;
        return 0;
    }
    if (s->m_c8 > 0)
        goto ok41ff10;
    return 0;
    ok41ff10:
    {
        // B18R6: pz seated in a local before the stores
        // (B18R5 inline pz obj=83 vs orig=88 push edi /
        // push fmt / lea edi,[ecx+0x5c] / stores / call).
        // A named pz live across the stores should take
        // edi with its push/pop and the lea before them.
        // B18R7: register pz (B18R6 plain pz local
        // obj=83 vs orig=88 push edi / push fmt / lea
        // edi,[ecx+0x5c] / stores / call / pop edi; the
        // plain local never took edi). The register hint
        // should seat pz in edi across the stores.
        // B19R9: plain pz local (register pz since
        // B18R7 claimed esi in the caller; with the
        // dummy convention seating pz in edi below,
        // the unhinted lea should go straight to
        // edi with push/pop edi, orig layout).
        char *pz = &s->m_5c[0];
        s->m_58 = 0x13; // SQLITE_CONSTRAINT
        s->m_38 = 2;    // OE_Abort
        // B18R8: dummy reshaped to the proven sibling
        // shape (register pz first, db second; B18R7
        // register pz local obj=83 vs orig=88 push edi /
        // push fmt / lea edi,[ecx+0x5c] / stores / call /
        // pop edi). The dummy convention itself must
        // seat pz in edi and db in eax.
        Helper0041DB50(pz, db, g_sz0041FF10);
        return 1;
    }
    return 0;
}

// 0x00418970
int Func00418970(int a, int b)
{
    char buf[0x17c];
    if (Helper00443A410())
        return 0;
    Helper004081C0(buf, buf + 0x1c, 0x3b9aca00, 0x15e);
    Helper00417BF0(buf, 0, a, (void *)b);
    return Helper00412BE0(buf);
}

extern void *g_004CA200;
extern int (*g_004CA1FC)(void *a, int b, int c);

// 0x00418a40
int Func00418A40(int a, int b, int c)
{
    char buf[0x438];
    Helper004081C0(buf, buf + 0x1c, 0, 0x41a);
    buf[0x19] = 0;
    Helper00417BF0(buf, 0, b, (void *)c);
    int r = Helper00412BE0(buf);
    return g_004CA1FC(g_004CA200, a, r);
}

// B19R11: identified verbatim upstream sqlite3_vfs_register
// (src/sqlite/sqlite3.c, SQLITE_API cdecl; initialize rc,
// MutexAlloc(2), vfsUnlink, makeDflt||!vfsList insert).
// R10 mirror regressed 103->109; adoption row
// _sqlite3_vfs_register in the sqlite TU reported. Mirror
// kept as fallback, no code change this round.
// 0x00412450
struct CUnk00412450 {
    union {
        struct {
            char _pad[0xc];
            CUnk00412450 *m_c;
        };
        int m_words[4];
    };
};

extern CUnk00412450 *g_004ED468;

// B19R5: top-level volatile flag parameter (B19R4
// flag-direct + head-in-both-arms same size, flag
// seated ecx; orig mov eax,[flag] / test eax /
// mov eax,[g] / jnz push / test eax / jz push).
// The observable slot load must sequence before
// the head load and die at the test, seating eax
// for both; volatile scalar is not mangled, so
// no units.csv row change.
int Func00412450(CUnk00412450 *node, volatile int flag)
{
    // B18R12: node parameter direct, register lock, no
    // n copy / lock init (obj=109 vs orig=103; orig
    // push esi / push edi / alloc / mov edi,eax / push
    // edi / enter / mov esi,[node slot] / mov edx,esi /
    // call unlink). The n copy and lock=0 seat extra
    // moves; node live across the calls takes esi
    // itself and lock edi.
    register void *lock;
    // B18R11: inverted rc nesting (obj=109 vs orig=103;
    // orig call / test eax / jnz straight to the shared
    // ret with eax=rc, body fall-through). Nesting the
    // body under !rc and returning rc at the end mirrors
    // that branch instead of an early return copy.
    int rc = Helper00443A410();
    if (!rc) {
    lock = Helper00407E10(2);
    Helper00407E50(lock);
    Helper00407D30(node);
    {
        // B18R1: flag copied to a local first, head loaded
        // unconditionally after it, else arm reuses head
        // (R9 head-in-condition + else reload of g: obj=105
        // vs orig=103 mov eax,[flag] / test eax / mov
        // eax,[g] / jnz else / test eax / jz else, else arm
        // stores eax with no reload). Unlock+return stays
        // duplicated per arm (orig twin epilogues).
        // B18R3: explicit gotos to the push-head arm (orig
        // mov eax,[flag] / test eax / mov eax,[g] / jnz
        // else / test eax / jz else; B18R2 && form same
        // size, wrong layout). Head loaded once, reused.
        // B18R6: condition tests the global directly and
        // head is seated only inside the insert arm (B18R5
        // head local before the && obj=107 vs orig=103 mov
        // eax,[flag] / test / mov eax,[g] / jnz push / test
        // / jz push, insert fall-through, push arm reuses
        // eax with no reload). CSE should keep the single
        // g load in eax across both arms.
        // B18R9: no head local, nested gotos to the push
        // arm, insert arm reads g_004ED468 directly
        // (B18R8 head local inside the && arm obj=105 vs
        // orig=103 mov eax,[flag] / test eax / mov
        // eax,[g] / jnz push / test eax / jz push, insert
        // fall-through reusing eax, push arm storing eax
        // with no reload). Seating head cost a mov reg,eax
        // (+2); CSE on the global keeps the single load
        // in eax across both arms.
        // B18R13: head local again, flag copied first
        // (obj=109 vs orig=103; orig mov eax,[flag] /
        // test eax / mov eax,[g] / jnz push / test eax /
        // jz push, eax=[g] reused in both arms with no
        // reload). Head was last seated before the
        // B18R10 int-word stores and B18R12 node-direct
        // form; with those, the single head load should
        // stay in eax across both arms instead of the
        // direct g_004ED468 re-reads aliasing forces.
        {
        // B18R14: volatile flag-slot read (B18R13 head
        // local + plain flag copy same size, wrong
        // layout; orig mov eax,[flag] / test eax / mov
        // eax,[g] / jnz push / test eax / jz push). The
        // observable load pins the flag test ahead of
        // the head load instead of letting the plain
        // copy sink behind it.
        // B19R1: upstream if/else arm order (B18R14
        // goto-push form same size, wrong layout: flag
        // in ecx, short jnz/jnz; orig mov eax,[flag] /
        // test eax / mov eax,[g] / jnz push / test eax
        // / jz push, insert fall-through). The plain
        // (f || !head) push-first if with insert in the
        // else arm mirrors sqlite3_vfs_register and
        // should seat flag/head both in eax.
        // B19R2: flag tested before any head load,
        // head loaded per arm (B19R1 if/else: same
        // size, flag in ecx, push-arm store before
        // push edi; orig mov eax,[flag] / test eax /
        // mov eax,[g] / jnz push / test eax / jz
        // push). Duplicated g load should merge/CSE
        // while flag seats eax first; lk capture in
        // the push arm should seat push edi first.
        // B19R3: plain f/head locals + goto push, lk
        // capture and per-arm head reload dropped
        // (B19R2 obj=105 vs orig=103; orig mov eax,
        // [flag] / test eax / mov eax,[g] / jnz push /
        // test eax / jz push, insert fall-through,
        // push arm reuses eax=[g], push edi first).
        // Both loads source-ordered before the branch
        // should seat flag then head in eax with the
        // single g load reused in both arms.
        // B19R4: flag parameter tested directly before
        // any head load, head assigned in both the flag
        // arm and the fall-through (B19R3 f/head locals:
        // same size, flag in ecx -- mov ecx,[flag slot]
        // / test ecx -- because head claimed eax first;
        // orig mov eax,[flag] / test eax / mov eax,[g]
        // / jnz push / test eax / jz push). With no f
        // local, the flag slot load should seat eax and
        // die at the test, the merged head load reusing
        // eax for both arms; unlike B19R2's per-arm
        // head reloads (+2) the two assignments merge
        // into the single orig load between the tests.
        // B19R6: insert-first && form with the head
        // assignment inside the condition, volatile
        // flag kept (B19R5 volatile flag + goto-push
        // arms same size, arm order swapped: obj jnz
        // +4 to the push arm placed before insert;
        // orig jnz +0x1b to push after insert, insert
        // fall-through). Source-order insert arm
        // should restore orig layout: mov eax,[flag]
        // / test eax / mov eax,[g] hoisted between
        // the tests / jnz push / test eax / jz push.
        // B19R7: upstream push-first if/else with
        // the volatile flag kept (B19R6 insert-first
        // && same size, +0x29 orig 0x44 vs obj 0x4c,
        // arm layout still off; upstream form was
        // last tried at B19R1 with a plain flag,
        // flag seated ecx). Volatile flag load
        // should seat eax and die at the test, head
        // load reusing eax: mov eax,[flag] / test /
        // mov eax,[g] / jnz push / test / jz push,
        // insert fall-through after inversion.
        // B19R8: no head local, condition and both
        // arms read g_004ED468 directly, volatile
        // flag kept (B19R7 volatile flag + head
        // local + upstream if/else same size, flag/
        // head seated ecx: +0x29 orig 0x44 (eax)
        // vs obj 0x4c (ecx), +0x2d orig test eax
        // vs obj test ecx; direct-g was last tried
        // at B18R6/B18R9 with a plain flag, obj
        // 105-107). With no head local claiming eax
        // first, the volatile flag load should seat
        // eax and die at the test, CSE keeping the
        // single g load in eax across both arms:
        // mov eax,[flag] / test eax / mov eax,[g]
        // / jnz push / test eax / jz push.
        if (flag || !g_004ED468) {
        // B19R10: lk capture before the push-arm
        // stores (R9 obj same size, push-arm store
        // [esi+0xc],eax before push edi; orig push
        // edi / mov [esi+0xc],eax / mov [g],esi).
        // Seating lk first should pull the unlock
        // argument push ahead of both stores.
        void *lk = lock;
        // B19R9: push arm unchanged (R8 obj=109 vs
        // orig=103, push-arm store [esi+0xc],eax
        // before push edi; orig push edi first).
        // Only the insert-arm store swap below is
        // this round's dose; push-arm order is the
        // residual same-size diff if it persists.
        node->m_words[3] = (int)g_004ED468;
        g_004ED468 = node;
        Helper00407E90(lk); // B19R10: lk, see above
        return 0;
        } else {
            // R9: store through an int-array member (R8 char*
            // cast still emitted add eax,0xc / mov [eax],esi,
            // obj=105 vs orig=103; orig mov [eax+0xc],esi).
            // A constant-index array store keeps the +0xc
            // displacement on head itself.
            // B18R2: next inlined (orig mov ecx,[eax+0xc] /
            // mov [esi+0xc],ecx / push edi / mov [eax+0xc],
            // esi; a named next local can pin the push after
            // both stores).
            // B18R7: named next local (B18R6 direct
            // head->m_c store obj=106 vs orig=103 mov
            // ecx,[eax+0xc] / mov [esi+0xc],ecx / push edi /
            // mov [eax+0xc],esi). Seating next first should
            // pin the push edi between the two stores.
            // B18R8: unlock after both stores (B18R7
            // unlock between the stores obj=106 vs
            // orig=103 mov ecx,[eax+0xc] / mov [esi+0xc],
            // ecx / push edi / mov [eax+0xc],esi / call
            // unlock). The call between kept head live
            // across it in a callee-saved register; with
            // head dead at the call it stays in eax and
            // the scheduler interleaves push edi itself.
            // B19R10: int next, upstream store order
            // restored below (R9 head-store-first
            // fixed size 109->103 but store order
            // swapped vs orig mov ecx,[eax+0xc] /
            // mov [esi+0xc],ecx / push edi / mov
            // [eax+0xc],esi; node-first with pointer
            // next at R8 loaded next into eax and
            // reloaded g into ecx, +6). An int next
            // cannot alias the g variable, so head
            // should stay in eax and next seat ecx.
            int next = ((int *)g_004ED468)[3];
            // B18R10: int-word store for n->m_c too (obj=109
            // vs orig=103; orig reuses eax=[g] across the
            // n store with no reload). A pointer store may
            // alias the g_004ED468 variable itself, forcing
            // reloads; an int store cannot, so CSE should
            // keep the single g load in eax across both arms.
            // B19R9: head store before node store
            // (R8 obj=109 vs orig=103: next loaded
            // into eax clobbering head, then g
            // reloaded into ecx, +6; orig mov
            // ecx,[eax+0xc] / mov [esi+0xc],ecx /
            // push edi / mov [eax+0xc],esi, eax=head
            // live across both stores). Storing
            // through g first keeps head live past
            // the next load, so next seats ecx and
            // the reload disappears (-6 to orig
            // size); scheduler should interleave
            // push edi between the stores.
            node->m_words[3] = next; // B19R10: upstream order, see above
            g_004ED468->m_words[3] = (int)node;
            Helper00407E90(lock);
            return 0;
        }
        }
    }
    }
    return rc;
}

// EDI carries the field, a on stack.
static int Helper0040ECE0(void *field, void *a, ...); // EDI=field, a stack
extern int Helper00420930(void *a, void *b);
extern int Helper004161C0(void *a, void *b);

// 0x0041a910
struct CUnk0041A910 {
    void *m_0;
    char _pad[4];
    void *m_8;
    void *m_c;
    char _pad2[4];
    void *m_14;
    char _pad3[4];
    CUnk0041A910 *m_1c;
};

int Func0041A910(void *a, CUnk0041A910 *node)
{
    while (node) {
        if (Helper0040ECE0(node->m_0, a))
            return 1;
        if (Helper00420930(a, node->m_8))
            return 1;
        if (Helper004161C0(a, node->m_c))
            return 1;
        if (Helper004161C0(a, node->m_14))
            return 1;
        node = node->m_1c;
    }
    return 0;
}

static void Helper0040D1E0(void *p);
// sqlite3VdbeMemGrow(pMem, n, preserve): preserve in EAX, n in
// ECX, pMem on stack (variadic tail). Dummy must not va_start:
// that homes preserve/size to the stack at the call site.
static int Helper00414B80(int size, int preserve, ...);

// 0x004154a0
struct CSub004154A0 {
    void *m_0;
    char _pad[0x14 - 4];
    void *m_14;
    char _pad2[4];
    union {
        unsigned short m_1c;
        struct {
            unsigned char m_1c_lo;
            unsigned char m_1d;
        };
    };
};

struct CUnk004154A0 {
    void *m_0;
    char _pad[0x30 - 4];
    CSub004154A0 *m_30;
};

void *Func004154A0(CUnk004154A0 *s, int size)
{
    CSub004154A0 *sub;
    sub = s->m_30;
    if ((sub->m_1d & 0x20) == 0) {
        if (size <= 0) {
            Helper0040D1E0(sub);
            sub->m_14 = 0;
            sub->m_1c = 1;
        } else {
            Helper00414B80(size, 0, sub);
            sub->m_1c = 0x2000;
            sub->m_0 = s->m_0;
            if (sub->m_14) {
                memset(sub->m_14, 0, size);
            }
        }
    }
    return sub->m_14;
}

extern __int64 Func004170E0(int a, void *b);

// 0x00417170
struct CElem00417170 {
    void *m_0;
    char _pad[0x14 - 4];
};

struct CUnk00417170 {
    int m_0;
    char _pad[8];
    CElem00417170 *m_c;
};

__int64 Func00417170(int a, CUnk00417170 *s)
{
    __int64 r = 0;
    if (s) {
        for (int i = 0; i < s->m_0; i++)
            r |= Func004170E0(a, s->m_c[i].m_0);
    }
    return r;
}

extern void Helper004080D0(void *p);
extern void Helper00409840(void);
extern void Helper00409860(void);
extern void Helper00413320(void *a, void *b);

// 0x004133e0
struct CNode004133E0 {
    struct CList004133E0 *m_0;
    CNode004133E0 *m_4;
};

struct CList004133E0 {
    void *m_0;
    char _pad[0x38 - 4];
    int m_38;
    CNode004133E0 *m_3c;
};

struct CUnk004133E0 {
    char _pad[4];
    void *m_4;
    char _pad2[0x18 - 8];
    CNode004133E0 *m_18;
};

int Func004133E0(CUnk004133E0 *s, void *a)
{
    CNode004133E0 *node = s->m_18;
    if (!node)
        return 0;
    CList004133E0 *list = node->m_0;
    Helper00407E50(list->m_0);
    CNode004133E0 **pp = &list->m_3c;
    CNode004133E0 *cur = *pp;
    while (cur != node) {
        pp = &cur->m_4;
        cur = *pp;
    }
    *pp = node->m_4;
    Helper004080D0(node);
    s->m_18 = 0;
    Helper00407E90(list->m_0);
    Helper00409840();
    if (--list->m_38 == 0)
        Helper00413320(s->m_4, a);
    Helper00409860();
    return 0;
}

static int Helper004113F0(char *p, int len); // allSpaces(z, n): EAX=n, ECX=z

// 0x00411410
int Func00411410(int a, int len1, char *s1, int len2, char *s2)
{
    int rc, n;
    n = len1 < len2 ? len1 : len2;
    rc = memcmp(s1, s2, n);
    if (rc == 0) {
        if (a && Helper004113F0(s1 + n, len1 - n) &&
            Helper004113F0(s2 + n, len2 - n)) {
            /* Leave rc unchanged at 0 */
        } else {
            rc = len1 - len2;
        }
    }
    return rc;
}

// Takes the sub node in EAX (the loop variable's register).
static int Helper00416300(void *p);
static void Helper00416970(void *s); // EBX=s
static void Helper004163B0(void *s); // EBX=s
static void Helper00410490(void *p); // EAX=p

// 0x0041aca0
struct CUnk0041ACA0 {
    void *m_0;
    void *m_4;
    char _pad[0x14 - 8];
    struct CSub0041ACA0 {
        char _pad[0x20];
        struct CSub0041ACA0 *m_20;
    } * m_14;
    char _pad2[4];
    void *m_1c;
    unsigned short m_20;
    char _pad3[0x28 - 0x22];
    void *m_28;
    void *m_2c;
};

void Func0041ACA0(CUnk0041ACA0 *s)
{
    if (!s)
        return;
    void *a = s->m_0;
    if (--s->m_20 > 0)
        return;
    CUnk0041ACA0::CSub0041ACA0 *sub = s->m_14;
    if (sub) {
        do {
            CUnk0041ACA0::CSub0041ACA0 *next = sub->m_20;
            Helper00416300(sub);
            sub = next;
        } while (sub);
    }
    Helper00416970(s);
    Helper004163B0(s);
    Helper00408130(a, s->m_4);
    Helper00408130(a, s->m_28);
    Helper0040FCE0(a, s->m_1c);
    Func004158D0(a, s->m_2c);
    Helper00410490(s);
    Helper00408130(a, s);
}

static void Helper0040E580(void *p); // EBX = p

// 0x004158d0
struct CUnk004158D0 {
    char _pad[2];
    unsigned short m_2; // Expr.flags
    void *m_4;
    CUnk004158D0 *m_8;
    CUnk004158D0 *m_c;
    void *m_10;
    char _pad3[0x22 - 0x14];
    unsigned char m_22;
};

void Func004158D0(void *a, void *b)
{
    CUnk004158D0 *s = (CUnk004158D0 *)b;
    if (s == 0)
        return;
    if ((s->m_2 & 0x2000) == 0) {
        Func004158D0(a, s->m_8);
        Func004158D0(a, s->m_c);
        if ((s->m_2 & 0x1000) == 0 && (s->m_22 & 1) != 0)
            Helper00408130(a, s->m_4);
        if (s->m_2 & 0x800) {
            Helper0040FCE0(a, s->m_10);
        } else {
            void *p = s->m_10;
            Helper0040E580(p);
        }
    }
    if ((s->m_2 & 0x4000) == 0) {
        Helper00408130(a, s);
    }
}

// 0x0041d930
struct CUnk0041D930 {
    void (*m_0)(void);
    int m_4;
    int m_8;
    int m_c[6];
};

extern CUnk0041D930 g_004CA160;
extern void *g_004CA12C;
extern CUnk0041D930 *Helper00417B60(void);
extern CUnk0041D930 *Helper00407EC0(void);

void Func0041D930(void)
{
    if (!g_004CA160.m_8) {
        CUnk0041D930 *src;
        if (g_004CA12C)
            src = Helper00417B60();
        else
            src = Helper00407EC0();
        g_004CA160.m_0 = src->m_0;
        g_004CA160.m_4 = src->m_4;
        memcpy(g_004CA160.m_c, src->m_c, sizeof(g_004CA160.m_c));
        g_004CA160.m_8 = src->m_8;
    }
    g_004CA160.m_0();
}

static void Helper004106A0(void *mc, void *db, ...); // ESI=mc, db on stack
static void Helper004106A0B(void *mc, void *db, ...); // same body, 0x20 arm

// 0x00416f40
struct CElem00416F40 {
    void *m_0;
    char _pad[8];
    void *m_c;
    char _pad2[2];
    unsigned char m_12;
    char _pad3[0x28 - 0x13];
};

struct CUnk00416F40 {
    struct CSub00416F40 {
        void *m_0;
    } * m_0;
    char _pad[0x14 - 4];
    int m_14;
    char _pad2[4];
    CElem00416F40 *m_1c;
    char _pad3[4];
};

void Func00416F40(CUnk00416F40 *s)
{
    int i;
    CElem00416F40 *a;
    void *db = s->m_0->m_0;
    for (i = s->m_14 - 1, a = s->m_1c; i >= 0; i--, a++) {
        if (a->m_12 & 1) {
            Func004158D0(db, a->m_0);
        }
        if (a->m_12 & 0x10) {
            Helper004106A0(a->m_c, db);
        } else if (a->m_12 & 0x20) {
            Helper004106A0B(a->m_c, db);
        }
    }
    if ((void *)s->m_1c != (void *)((char *)s + 0x20)) {
        Helper00408130(db, s->m_1c);
    }
}

// openSubJournal(Pager *pPager): pPager in EAX.
static int Helper004191D0(void *p);
// write32bits(sqlite3_file *fd, i64 offset, u32 val): val in EAX,
// fd in ECX, offset on the stack.
static int Helper0040B0A0(int val, void *fd, int lo, int hi, ...);
// sqlite3OsWrite(sqlite3_file *fd, const void *buf, int amt,
// i64 offset): fd in EAX, the rest on the stack.
static int Helper00407AF0(void *fd, void *buf, int amt, int lo,
                          int hi, ...);
// addToSavepointBitvecs(Pager *pPager, Pgno pgno): pPager in ECX,
// pgno on the stack.
static int Helper00413AD0(void *pPager, int pgno, ...);

// 0x00419210
struct CSub00419210 {
    char _pad[5];
    unsigned char m_5;
    char _pad2[0x30 - 6];
    int m_30;
    char _pad3[0x40 - 0x34];
    void *m_40;
    char _pad4[0x84 - 0x44];
    int m_84;
};

struct CUnk00419210 {
    void *m_0;
    char _pad[8];
    void *m_c;
    CSub00419210 *m_10;
};

int Func00419210(CUnk00419210 *s)
{
    int rc = 0;
    CSub00419210 *pPager = s->m_10;
    if (pPager->m_5 != 2) {
        rc = Helper004191D0(pPager);
        if (rc == 0) {
            // R7: pData local captured before write32bits (R6
            // reload shrank obj to 117 vs orig=125; orig spills
            // s->m_0 to the arg slot: mov eax,[ebp] / mov
            // [esp+0x18],eax / later mov eax,[esp+0x14] / push
            // eax = +8 over a reload). Offset still mutated in
            // place (orig add edi,4 / adc ebx,eax).
            void *pData = s->m_0;
            unsigned __int64 offset =
                (unsigned int)(pPager->m_30 * (4 + pPager->m_84));
            rc = Helper0040B0A0((int)s->m_c, pPager->m_40,
                                 (int)offset, (int)(offset >> 32));
            if (rc == 0) {
                offset += 4;
                rc = Helper00407AF0(pPager->m_40, pData,
                                     pPager->m_84, (int)offset,
                                     (int)(offset >> 32));
            }
        }
    }
    if (rc == 0) {
        pPager->m_30++;
        rc = Helper00413AD0(pPager, (int)s->m_c);
    }
    return rc;
}

static __int64 Helper004106C0(int *pMaskSet, int iTable); // EDX=pMaskSet, ESI=iTable
// B18R9 clone with reversed parameter order for 4170e0
// only (see call site).
static __int64 Helper004106C0B(int iTable, int *pMaskSet);
// exprSelectTableUsage(pMaskSet, pSelect): pSelect in EAX,
// pMaskSet on the stack.
// B19R9: fixed second parameter a (variadic-tail
// dummy gave push edi / push edx / add esp,8 at
// 4170e0 obj=123 vs orig=129; orig mov
// eax,[esi+0x10] / push ebp / call / add esp,4,
// field in eax, a pushed). A named a with a stack
// home in the dummy body below is pushed once at
// the call site while field seats eax. Sole
// caller is 4170e0.
static __int64 Helper00410700(void *field, int a, ...);

// B19R11: identified verbatim upstream exprTableUsage
// (src/sqlite/sqlite3.c static; op==TK_COLUMN 0x98 getMask,
// pRight/pLeft recursion, EP_xIsSelect byte test). Mirror
// stuck 123-132 vs orig 129 through R1-R10 seat steering;
// adoption row _exprTableUsage in the sqlite TU reported.
// Mirror kept as fallback, no code change this round.
// 0x004170e0
struct CUnk004170E0 {
    unsigned char m_0;
    char _pad[2];
    // R9: volatile byte (R8 bitfield still gave mov al,
    // [esi+3] / test al,8; orig test byte ptr [esi+3],8).
    // B19R9: plain byte again (volatile m_3 still
    // gave mov al,[esi+3] / test al,8 in R8 obj=123
    // vs orig=129; orig test byte ptr [esi+3],8).
    // The observable volatile load forces the al
    // form; a plain member & test should emit the
    // memory test directly.
    unsigned char m_3;
    char _pad2[4];
    CUnk004170E0 *m_8;
    CUnk004170E0 *m_c;
    void *m_10;
    char _pad3[4];
    void *m_18;
};

// B19R4: register a parameter, aa copy dropped
// below (B19R3 plain masks + register aa volatile
// read: obj=127 vs orig=129; orig push ebx / push
// ebp / mov ebp,[a slot] / push edi in the recursive
// arm, ebp=a, edi=lo, ebx=hi, esi=s). Every aa-copy
// form (entry/arm-scoped/split-decl/volatile) left a
// reloaded from its slot with no push/pop ebp; the
// hint on the parameter itself should claim ebp
// with its push/pop, the missing 2 bytes. Register
// is not mangled, so no units.csv row change; the
// extern declaration above is unaffected.
__int64 Func004170E0(register int a, void *b)
{
    // B18R11: register s (obj=127 vs orig=129 push esi /
    // mov esi,[esp+0xc] / test esi, s held in esi across
    // every arm). The hint should seat esi at entry with
    // its push, restoring the missing bytes.
    // B19R8: s plain (register s since B18R11,
    // paired with register a only since B19R4:
    // obj=127 vs orig=129, push/pop ebp=a still
    // missing). The s hint claims the first
    // callee-saved seat ahead of a; plain s is
    // live everywhere and should still take esi
    // by live range, leaving the allocator free
    // to claim ebp for the register a parameter.
    CUnk004170E0 *s = (CUnk004170E0 *)b;
    // B18R3: mask as lo/hi pair (orig or edi,eax / or
    // ebx,edx per arm with pops interleaved; B18R2 whole-i64
    // arm locals obj=123 vs orig 129, shared epilogue).
    // Separate lo/hi ors should force both ors per arm.
    // B18R4: mask as separate lo/hi int locals (obj=132
    // vs orig=129; struct mask.q return conversion cost
    // extra moves). Orig edi=lo / ebx=hi with or edi,eax /
    // or ebx,edx per arm and pops interleaved between the
    // ors; plain int locals seat edi/ebx directly, the
    // union only materialises at each return.
    union CMask004170E0 {
        __int64 q;
        struct {
            int lo;
            int hi;
        };
    };
    // B18R6: register maskLo/maskHi, lo declared first
    // (B18R5 plain hi-first obj=127 vs orig=129 edi=lo /
    // ebx=hi, pops interleaved between the ors). The
    // register hint should seat edi/ebx directly and
    // restore the pop interleave in each arm epilogue.
    // B18R13: aa declared before maskLo/maskHi, still
    // seated only after the 0x98 arm (obj=127 vs
    // orig=129; orig push ebx / push ebp / mov ebp,[a]
    // / push edi in the recursive arm, ebp=a, edi=lo,
    // ebx=hi). Declaring aa first should claim ebp
    // (with its push/pop, the missing 2 bytes) before
    // the mask pair claims edi/ebx.
    // B19R1: aa declared between maskLo and maskHi
    // below (obj=127 vs orig=129; orig push ebx / push
    // ebp / mov ebp,[a] / push edi, edi=lo / ebp=a /
    // ebx=hi). Split declaration order should claim
    // edi/ebp/ebx in that sequence, restoring push/pop
    // ebp; aa-first (B18R13) and aa-last (B18R14) both
    // left aa reloaded from its slot.
    // B19R3: maskLo/maskHi plain, declared together
    // before aa (B19R2 volatile aa inert obj=127 vs
    // orig=129; orig push ebx / push ebp / mov
    // ebp,[a] / push edi, edi=lo / ebp=a / ebx=hi).
    // Dropping the mask register hints lets the sole
    // hinted aa claim ebp first; plain masks take
    // edi/ebx as the remaining callee-saved seats.
    // B19R5: register maskLo/maskHi restored WITH
    // the register a parameter (B19R4 register a +
    // plain masks obj=127 vs orig=129; register
    // masks were last paired with an aa copy, never
    // with register a itself). Four hints for the
    // four orig callee-saved seats -- esi=s,
    // edi=maskLo, ebx=maskHi, ebp=a -- should claim
    // push/pop ebp, the missing 2 bytes.
    // B19R6: whole-i64 mask local, lo/hi split
    // dropped (B19R5 register a + register
    // maskLo/maskHi obj=127 vs orig=129, push/pop
    // ebp for a still missing; whole-i64 mask was
    // last tried at B18R2 obj=123 before register
    // a/s and the twin direct-return arms). The
    // upstream Bitmask shape with register a
    // should claim ebp=a with push/pop in the
    // recursive arm, edi/ebx = mask halves.
    // B19R7: lo/hi register masks restored (B19R6
    // whole-i64 mask obj=123 vs orig=129, -4 from
    // the 127 lo/hi form) plus switch dispatch on
    // m_0 below (untested shape; orig ebp=a with
    // push/pop in the recursive arm, edi=lo,
    // ebx=hi, esi=s). Switch arm layout changes
    // allocator pressure at the recursive entry,
    // which should claim ebp for a.
    // B19R9: frame-struct mask temp, lo/hi members
    // (R8 register maskLo/maskHi + plain s obj=123
    // vs orig=129, seats edi=a / ebx=lo / ebp=hi
    // with merged pop epilogues; orig ebp=a /
    // edi=lo / ebx=hi, ors and pops interleaved
    // per arm: or edi,eax / mov eax,edi / pop edi
    // / or ebx,edx / pop ebp / mov edx,ebx). A
    // struct temp mirrors the i64 mask pair home
    // and should rotate a to ebp with the
    // interleaved return conversion.
    // B19R10: register maskLo/maskHi restored,
    // frame-struct temp dropped (R9 frame struct
    // + plain m_3 + fixed-a Helper00410700
    // obj=132 vs orig=129, seats ebx=s / ebp=a /
    // esi=lo / edi=hi, test al form; orig esi=s
    // / ebp=a / edi=lo / ebx=hi, test byte ptr
    // [esi+3],8; register masks + plain s were
    // obj=123 at R8 before the plain m_3 and
    // fixed-a dummy). Halving the R9 dose: keep
    // plain m_3 and the fixed-a dummy, restore
    // the register mask pair so lo/hi claim
    // edi/ebx and s returns to esi.
    register int maskLo;
    register int maskHi;
    // B18R8: register copy of a (B18R7 in-place ors
    // obj=127 vs orig=129; orig ebp=a pushed in the
    // recursive arm, edi=lo / ebx=hi). The register
    // hint should seat a in ebp with its push/pop in
    // the recursive arm only.
    // B18R12: aa seated only after the 0x98 arm below
    // (obj=127 vs orig=129; orig getMask arm mov
    // esi,[esi+0x18] / mov edx,[a slot] / call / pop
    // esi, ebp=a pushed only in the recursive arm).
    // Entry-seated aa can claim ebp/push before the
    // 0x98 test; seating it in the recursive arm
    // mirrors the orig push placement.
    if (s == 0)
        return 0;
    // B19R8: switch dispatch reverted to the
    // plain if arm (B19R7 switch obj=123 vs
    // orig=129, -4 from the 127 if form: switch
    // layout dropped the recursive-arm push
    // pressure). If form + plain s above is the
    // new combination; orig ebp=a, edi=lo,
    // ebx=hi, esi=s.
    if (s->m_0 == 0x98) {
        // B18R9: reversed-order clone dummy (B18R8
        // register aa obj=127 vs orig=129 mov
        // esi,[esi+0x18] / mov edx,[esp+8] / call / pop
        // esi). Declaring iTable first should seat it in
        // esi (loop compare) and pMaskSet in edx, matching
        // the orig setup instead of eax/ecx seats.
        // B18R10: result captured, no tail call (obj=127
        // vs orig=129 mov esi,[esi+0x18] / mov edx,[esp+8]
        // / call / pop esi / ret). A named result blocks
        // the pop-before-call tail-jump shrink.
        __int64 r = Helper004106C0B((int)s->m_18, (int *)a);
        return r;
    }
    // B18R14: aa declared+seated only here, after the
    // 0x98 arm and after maskLo/maskHi (obj=127 vs
    // orig=129; orig push ebx / push ebp / mov
    // ebp,[a] / push edi in the recursive arm, ebp=a,
    // edi=lo, ebx=hi). Declaring aa at function scope
    // (B18R13 aa-first, B18R12 seated here but declared
    // above) lets the compiler reload the a slot per
    // call and skip push/pop ebp; a declaration whose
    // scope starts in this arm should claim ebp with
    // its push/pop, the missing 2 bytes.
    // B19R2: volatile slot read for aa (B19R1
    // split declaration inert obj=127 vs orig=129;
    // orig push ebx / push ebp / mov ebp,[a] /
    // push edi). The observable load should pin
    // aa seating in ebp with push/pop.
    // B19R4: a used directly (register parameter
    // above); no aa copy local.
    {
        CMask004170E0 r;
        r.q = Func004170E0(a, s->m_c);
        maskLo = r.lo;
        maskHi = r.hi;
        r.q = Func004170E0(a, s->m_8);
        maskLo |= r.lo;
        maskHi |= r.hi;
    }
    // R6: plain & test (R5 != 0 gave mov al,[esi+3] / test al,8;
    // orig test byte ptr [esi+3],8).
    // B18R1: direct return per arm so each arm carries its
    // own or+epilogue like the orig (shared return gave a
    // jmp to the common epilogue: obj=131 vs orig=129).
    // B18R7: ors into the mask registers themselves, ret
    // copied from them (B18R6 ret.lo = maskLo | r.lo
    // obj=127 vs orig=129 or edi,eax / mov eax,edi / pop
    // edi / or ebx,edx / pop ebp / mov edx,ebx). Or-ing
    // in place forces both result moves with the pops
    // interleaved between them.
    if (s->m_3 & 8) {
        CMask004170E0 r;
        r.q = Helper00410700(s->m_10, a);
        maskLo |= r.lo;
        maskHi |= r.hi;
        r.lo = maskLo;
        r.hi = maskHi;
        return r.q;
    }
    {
        CMask004170E0 r;
        r.q = Func00417170(a, (CUnk00417170 *)s->m_10);
        maskLo |= r.lo;
        maskHi |= r.hi;
        r.lo = maskLo;
        r.hi = maskHi;
        return r.q;
    }
}

// B19R11: identified verbatim upstream sqlite3_vfs_find
// (src/sqlite/sqlite3.c, SQLITE_API cdecl; initialize,
// MutexAlloc(2), vfsList strcmp walk on zName+0x10). Mirror
// obj=150 vs orig=132 after R1-R10 head-load steering;
// adoption row _sqlite3_vfs_find in the sqlite TU reported.
// Mirror kept as fallback, no code change this round.
// 0x004123c0
struct CUnk004123C0 {
    char _pad[0xc];
    CUnk004123C0 *m_c;
    char *m_10;
};

// B19R6: top-level volatile name parameter
// (B19R5 register zName seated before the head
// load same size, head still sinks mov edi,[g];
// orig mov eax,[g] / add esp,8 / test eax / mov
// edi,eax / je, ebp=name). The observable name
// slot read pins the zName copy seating after
// the head test, changing allocator pressure so
// head materialises in eax and node seats edi
// from it. Mangling RAD: units.csv row needed.
CUnk004123C0 *Func004123C0(char *volatile name)
{
    // B18R1: node uninitialized (node=0 hoisted push edi /
    // xor edi,edi before the apiExit call; orig starts with
    // the call, push ebx/edi only after the rc test).
    // B18R12: register node, plain lock (B18R11
    // register lock same size, wrong layout; orig push
    // ebx / push edi / alloc / mov ebx,eax, edi=node
    // walked to the unlock, ebp=name, esi=m_10). The
    // hint moves to node so edi is claimed first and
    // lock takes ebx as the remaining seat.
    // B18R13: lock declared before register node (same
    // size, wrong layout; orig push ebx / push edi /
    // mov ebx,eax at the alloc, edi=node). Declaration
    // order should claim ebx for the first-declared
    // lock and leave edi for node, instead of node
    // claiming the first callee-saved seat.
    // B19R8: register lock, plain node and
    // volatile name kept (B19R7 volatile name +
    // zName inside head block same size, head
    // still sinks mov edi,[g] at +0x1d vs orig
    // mov eax,[g] / add esp,8 / test eax / mov
    // edi,eax / je; register lock was last tried
    // at B18R11 with plain name/node, before the
    // for-loop form). Claiming ebx=lock at the
    // alloc ahead of node should leave the head
    // value to materialise in eax for the test,
    // edi=node seated from it afterwards.
    register void *lock;
    // B19R9: register node as well as register
    // lock, volatile name kept (R8 register lock +
    // plain node same size, head load sinks mov
    // edi,[g] / test edi at +0x1d; orig mov eax,[g]
    // / add esp,8 / test eax / mov edi,eax / je).
    // Register node was last tried with a plain
    // name and plain lock; both hints plus the
    // volatile slot read should claim ebx=lock /
    // edi=node in push order while the head value
    // materialises in eax for the test first.
    // B19R4: node plain again (register node since
    // B18R12: same size, head load sinks straight into
    // edi -- mov edi,[g]; orig mov eax,[g] / add esp,8
    // / test eax / mov edi,eax / je). Without the hint
    // the head value should materialise in eax for the
    // test and only then seat edi for the loop walk,
    // lock keeping ebx as the first-declared local.
    register CUnk004123C0 *node; // B19R9: see above
    // B18R5: no rc local (same size, wrong layout; orig
    // call / test eax / jz / xor eax / ret with no rc
    // register seated before push ebx/edi).
    if (Helper00443A410())
        return 0;
    lock = Helper00407E10(2);
    Helper00407E50(lock);
    // R9: head local tested before node is assigned (R8 ?:
    // still loaded straight into edi: mov edi,[g] / test
    // edi, same size; orig mov eax,[g] / add esp,8 / test
    // eax / mov edi,eax / je). The if-test on head keeps
    // the load in eax; node (edi) is only seated inside.
    {
        // B18R1: node seated unconditionally before the
        // branch (orig mov eax,[g] / add esp,8 / test eax /
        // mov edi,eax / je unlock).
        // B19R1: assignment in the condition (same size,
        // wrong layout: obj mov edi,[g] direct; orig mov
        // eax,[g] / add esp,8 / test eax / mov edi,eax /
        // je). The assignment-expression value should
        // materialise in eax for the test, with node
        // (edi) seated from it, instead of the head load
        // sinking straight into edi.
        // B19R2: head as int local (B19R1 assignment
        // in condition: same size, obj mov edi,[g]
        // direct; orig mov eax,[g] / add esp,8 /
        // test eax / mov edi,eax / je). An int head
        // should materialise in eax for the test,
        // node (edi) seated from it afterwards.
        // B19R3: volatile head read (B19R2 int head:
        // same size, obj mov edi,[g] direct; orig mov
        // eax,[g] / add esp,8 / test eax / mov edi,eax
        // / je). The observable load should materialise
        // in eax for the test, node (edi) seated from
        // it, instead of sinking into edi.
        // B19R4: plain typed head (B19R3 volatile int
        // head inert, same size, mov edi,[g] direct;
        // orig mov eax,[g] / add esp,8 / test eax / mov
        // edi,eax / je). Paired with plain node above,
        // the unhinted head should load/test in eax.
        // B19R5: register zName seated BEFORE the
        // head load (B19R4 plain node + plain head
        // same size, head still sinks mov edi,[g];
        // orig mov eax,[g] / add esp,8 / test eax /
        // mov edi,eax / je, ebp=name). Claiming ebp
        // for zName first adds allocator pressure
        // ahead of the head value so it materialises
        // in eax for the test and only then seats
        // edi=node for the loop walk.
        // B19R7: zName seated inside the head block
        // (B19R6 volatile name + zName before head
        // same size, +0xd orig push edi vs obj push
        // ebp: ebp claimed ahead of edi). Seating
        // zName after the head test delays the ebp
        // push behind ebx/edi like orig; inside-
        // seating was last tried at B18R7 with a
        // plain name parameter, before the volatile
        // slot read and the for-loop form.
        CUnk004123C0 *head = (CUnk004123C0 *)g_004ED468;
        // B19R10: node seated inside the head test
        // (R9 register lock+node, node=head before
        // the test: same size, head load sinks mov
        // edi,[g] / test edi; orig mov eax,[g] /
        // add esp,8 / test eax / mov edi,eax / je).
        // With node assigned only on the non-null
        // path, head is a pure test value first and
        // should materialise in eax, edi seated
        // from it inside the arm.
        if (head != 0) {
            node = head;
            register char *zName = name;
            // B18R6: do-while with break (B18R4/R5 goto loop
            // same size, wrong layout; orig test ebp,name at
            // loop top every iteration, advance at bottom,
            // test edi / jnz back to the name test, ebp=name
            // / esi=node->m_10 / edi=node / ebx=lock). The
            // structured bottom test should rotate the name
            // test to the loop head like the orig.
            // B18R7: register zName seated inside the head
            // block (B18R6 do-while on the name parameter
            // same size, wrong layout; orig push ebp / mov
            // ebp,[esp+0x10] / push esi / test ebp at the
            // loop top, esi=node->m_10). The register copy
            // should take ebp after the head test.
            // B18R8: node->m_10 seated in its own register
            // local each pass (B18R7 register zName alone
            // same size, wrong layout; orig ebp=name /
            // esi=node->m_10 / edi=node / ebx=lock, name
            // test at the loop top). Seating zNode should
            // claim esi for the inline strcmp walk.
            // B18R9: while(1) with bottom node test
            // (B18R8 do-while + register zNode same size,
            // wrong layout; orig test ebp at loop top
            // every pass, esi=node->m_10, strcmp inline,
            // advance, test edi / jnz back to the name
            // test). The infinite form mirrors that flow
            // exactly: name test first, node test last.
            // B18R10: upstream for loop (B18R9 while(1)
            // same size, wrong layout; orig test ebp at
            // the loop top every pass, esi=node->m_10,
            // strcmp inline, advance, test edi / jnz back
            // to the name test, ebp=name / edi=node /
            // ebx=lock). The for form rotates exactly so.
            // B18R14: register zNode seated per pass
            // inside the for loop (B18R13 lock-first
            // decl order same size, wrong layout; orig
            // ebp=name tested at the loop top, esi=
            // node->m_10, edi=node, ebx=lock, strcmp
            // inline). zNode was last tried at B18R8
            // under the do-while, before the B18R10 for
            // form and B18R13 decl order; here it should
            // claim esi for the inline strcmp walk.
            for (; node; node = node->m_c) {
                register char *zNode = node->m_10;
                if (!zName || strcmp(zName, zNode) == 0)
                    break;
            }
        } else {
            node = head; // B19R10: null head return, see above
        }
    }
    Helper00407E90(lock);
    return node;
}

// sqlite3DbRealloc(sqlite3 *db, void *p, int n): n in EDX,
// db and p on the stack. R9: dummy-dummy shape (two shorts
// occupy eax/ecx, size lands in edx, db/sub stack; R8
// (db,sub,size,...) mirror gave db=ecx, size=eax at 415510,
// orig mov eax,[ebp+0x18] / push esi / lea edx,[ebx*8+0x10]
// / push eax).
// B19R10: dummy params reordered to the real
// sqlite3DbRealloc(db, p, n) order, dummy shorts
// dropped (R9 dummy-dummy form obj=169 vs
// orig=171, seats now orig ebx=idx / ebp=s /
// esi=sub / edi=nAux but xor ecx,ecx / xor eax,
// eax materialise the two literal dummies, +4,
// and lea edx sinks after both pushes; orig
// push esi / lea edx,[ebx*8+0x10] / push eax,
// size in edx, db/sub pushed). Address-taken
// db/sub keep stack homes in the body below, so
// they should push at the call site while size,
// the third parameter, seats edx with no dummy
// materialisation. Sole caller is 415510.
static void *Helper004129A0(void *db, void *sub, int size);
extern int __fastcall Helper00408070(void *a, void *b);

// B19R11: identified verbatim upstream sqlite3_set_auxdata
// (src/sqlite/sqlite3.c, SQLITE_API cdecl; nMalloc=0x10+8*iArg,
// memset apAux, pAuxData xDelete test, failed arm). Mirror
// same-size, 4 register bytes off after R9/R10 dummy doses;
// adoption row _sqlite3_set_auxdata in the sqlite TU
// reported. Mirror kept as fallback, no code change.
// 0x00415510
struct CSlot00415510 {
    void *m_0;
    void (*m_4)(void *p);
};

struct CSub00415510 {
    void *m_0;
    int m_4;
    CSlot00415510 m_8[1];
};

struct CUnk00415510 {
    void *m_0;
    CSub00415510 *m_4;
    char _pad[0x18 - 8];
    void *m_18;
};

void Func00415510(CUnk00415510 *s, int idx, void *val, void *cbp)
{
    // B18R10: register sub (obj=174 vs orig=171; orig
    // esi=sub from s->m_4 through the realloc merge to
    // the scaled slot accesses, ebp=s, ebx=idx, edi=nAux).
    // B19R3: sub/ss plain, idx parameter plain again,
    // nAux keeps its hint (B19R2 register idx param
    // obj=176 vs orig=171, prefix push ebp vs orig
    // push ebx / mov ebx,[idx] / test ebx / push
    // ebp,esi,edi / jl; ebx=idx, ebp=s, esi=sub,
    // edi=nAux). Four competing hints seated ss
    // first; plain locals let the allocator seat
    // idx/s/sub by live range in orig order.
    // B19R4: register sub/ss restored (B19R3 plain
    // sub/ss + register nAux: obj=176 vs orig=171,
    // prefix push ebp vs orig push ebx / mov
    // ebx,[idx] / test ebx / push ebp,esi,edi / jl;
    // ebx=idx, ebp=s, esi=sub, edi=nAux). The
    // register sub (B18R10) + register ss seated
    // after the idx test (B18R12) set was obj=174
    // before the B19R1/B19R2 idx-hint regressions;
    // restoring it should reclaim esi/ebp directly
    // and drop the plain-local reloads.
    register CSub00415510 *sub;
    // B18R12: register ss copy seated after the idx
    // test (obj=174 vs orig=171; orig ebx=idx / test /
    // push ebp,esi,edi / jl failed / mov ebp,[s] /
    // mov esi,[ebp+4], ebp=s through the slot stores).
    // Seating ss there should claim ebp at the orig
    // point instead of reloading s per use.
    // B19R5: ss copy dropped, s used directly
    // below (B19R4 register sub/ss obj=176 vs
    // orig=171, prefix push ebp; orig push ebx /
    // mov ebx,[idx] / test ebx / push ebp,esi,edi
    // / jl, ebx=idx, ebp=s, esi=sub, edi=nAux).
    // The ss copy claims ebp at entry ahead of
    // idx; with s direct the allocator should seat
    // idx in ebx first and s in ebp after the test,
    // dropping the copy reloads (+5 excess).
    // B19R1: register idx copy seated first (obj=176 vs
    // orig=171, prefix push ebp vs orig push ebx / mov
    // ebx,[idx] / test ebx / push ebp,esi,edi / jl).
    // Hinting the idx copy before sub/ss/nAux claim
    // their seats should claim ebx for idx at entry
    // and drop the idx slot reloads in the scaled
    // slot accesses.
    // B19R2: register parameter idx, copy dropped
    // (B19R1 register copy i: obj=176 vs orig=171,
    // prefix push ebp vs orig push ebx / mov
    // ebx,[idx] / test ebx). Hint on the parameter
    // itself should claim ebx at entry without the
    // copy local claiming ebp first.
    // B19R6: cross-jump twin have-arms + register
    // ss copy seated after the idx test (B19R5 ss
    // dropped, s direct, goto have/failed:
    // obj=176 vs orig=171, prefix push ebp vs orig
    // push ebx / mov ebx,[idx] / test ebx / push
    // ebp,esi,edi / jl; ebx=idx, ebp=s, esi=sub,
    // edi=nAux). Duplicating the slot stores in
    // both arms lets the optimizer suffix-merge
    // them (proven cross-jump lever) while each
    // arm keeps its own register homes; ss seated
    // after the test should claim ebp behind ebx.
    // B19R7: upstream single have-tail restored
    // (B19R6 twin have-arms obj=203 vs orig=171,
    // +27 over the 176 single-tail form: suffix
    // merge did not fire, both copies emitted),
    // slot access via the m_8[idx] struct array
    // with plain val/cbp stores (char* idx*8
    // arithmetic + volatile slot reads were the
    // pre-R6 form at 176). Upstream
    // sqlite3VdbeSetAuxData shape: empty have arm,
    // grow arm, shared tail calling the old
    // xDelete then storing pAux/xDelete; ss copy
    // kept (untested without the twin excess) to
    // seat ebp=s behind ebx=idx.
    if (idx < 0)
        goto failed;
    {
        register CUnk00415510 *ss = s;
        sub = ss->m_4;
        if (sub && sub->m_4 > idx) {
            /* have */
        } else {
            register int nAux = sub ? sub->m_4 : 0;
            int nMalloc = 0x10 + (int)sizeof(CSlot00415510) * idx;
            sub = (CSub00415510 *)Helper004129A0(ss->m_18, sub,
                                                  nMalloc); // B19R10: see decl
            if (!sub)
                goto failed;
            ss->m_4 = sub;
            // B19R8: upstream memset size form
            // sizeof(slot)*(idx+1-nAux) (B19R7
            // upstream have-tail + ss copy obj=170
            // vs orig=171, -1; the (idx-nAux)*8+8
            // algebra lets the compiler fold the
            // +1 into the lea displacement). The
            // explicit idx+1-nAux should emit the
            // orig inc/lea sequence, +1 byte to
            // orig size, seats ebx=idx / ebp=s /
            // esi=sub / edi=nAux unchanged.
            memset(&sub->m_8[nAux], 0,
                   (int)sizeof(CSlot00415510) *
                       (idx + 1 - nAux));
            sub->m_4 = idx + 1;
            sub->m_0 = ss->m_0;
        }
        // B19R10: upstream pAux && xDelete test
        // (R9 obj=169 vs orig=171; orig mov ecx,
        // [esi+ebx*8+8] / test ecx / je / mov eax,
        // [esi+ebx*8+0xc] / test eax / je / push
        // ecx / call eax, +6 over the obj tail
        // that calls through the slot unchecked).
        // With the dummy-short xors (-4) removed
        // above, net +2 to orig size.
        if (sub->m_8[idx].m_0 && sub->m_8[idx].m_4)
            sub->m_8[idx].m_4(sub->m_8[idx].m_0);
        sub->m_8[idx].m_0 = val;
        sub->m_8[idx].m_4 = (void (*)(void *))cbp;
    }
    return;
failed:
    if (cbp) {
        ((void (*)(void *))cbp)(val);
    }
}

// sqlite3GetVTable(sqlite3 *db, Table *pTab): pTab in EAX, db in ECX.
static int Helper004103B0(register void *pTab, void *db); // B19R8: register pTab, dummy-side steering for 41d1b0
extern int __fastcall Helper00408380(void *p); // sqlite3Strlen30
// sqlite3HashFind(Hash *pH, const char *zKey, int nKey): pH in ESI,
// zKey in EDI, nKey in EAX.
// B19R9: register zKey/pH in the dummy (R8 obj=177
// vs orig=178, HashFind setup lea ecx,[ebx+0x114]
// / push ecx / push edi / call / add esp,8; orig
// lea esi,[ebx+0x114] / call with edi=zMod,
// eax=nKey, no pushes). Hinting the dummy params
// should seat edi=zKey / esi=pH in the dummy body
// and hence at this sole call site, rotating
// rc/zMod/node seats toward esi/edi/ebp.
static void *Helper00409170(int nKey, register void *zKey,
                            register void *pH);
// sqlite3ErrorMsg(Parse *pParse, const char *zFormat, ...):
// pParse in EDI, format and arguments on the stack.
static void Helper00418B00(void *pParse, const char *fmt, ...);
extern int Helper0041CF00(void *a, void *b, void *c, void *d, void **out);
extern char g_sz0041D1B0[];
extern char g_sz0041D1B0B[];

// B19R11: identified verbatim upstream sqlite3VtabCallConnect
// (src/sqlite/sqlite3.c, SQLITE_PRIVATE static; TF_Virtual
// 0x10 test, GetVTable, HashFind &db->aModule at db+0x114,
// vtabCallConstructor xConnect). Mirror stuck 177 vs 178
// through R1-R10; adoption row _sqlite3VtabCallConnect in
// the sqlite TU reported. Mirror kept, no code change.
// 0x0041d1b0
struct CNode0041D1B0 {
    char _pad[0x22];
    // B18R1: volatile flag byte (orig test byte ptr
    // [ebp+0x22],0x10; obj=177 vs orig=178).
    volatile unsigned char m_22;
    char _pad2[0x3c - 0x23];
    struct CSub0041D1B0 {
        void *m_0;
    } * m_3c;
};

struct CRes0041D1B0 {
    struct CSub0041D1B0 {
        char _pad[8];
        void *m_8;
    } * m_0;
};

// B18R14: register node parameter (obj=177 vs
// B19R4: register a parameter (B19R3 db-first +
// register node: obj=177 vs orig=178; orig mov
// eax,[a slot] / push ebx / mov ebx,[eax] / push ebp
// / mov ebp,[node slot], ebp=node, ebx=db, esi=rc,
// edi=zMod, a reloaded into edi per ErrorMsg). The
// hint on a itself should claim a callee-saved seat
// at entry (the missing push/pop byte) without the
// nn-copy excess (B19R1 +5) or volatile reloads.
// B19R5: plain a/node parameters again, node
// reached through the nn reference alias below
// (B19R4 register a + register node obj=177 vs
// orig=178; orig mov eax,[a] / push ebx / mov
// ebx,[eax] / push ebp / mov ebp,[node slot],
// ebp=node, ebx=db, esi=rc, edi=zMod, a reloaded
// per ErrorMsg). Register hints on the parameters
// never claimed ebp; a reference alias seats the
// node address itself in a callee-saved register
// with push/pop (the missing byte) while zErr
// still aliases the dead node parameter slot.
// B19R7: volatile node parameter alone, no nn
// copy/alias (B19R6 pMod-first decl order obj=177
// vs orig=178, missing push/pop ebp=node;
// volatile node was last tried at B19R2 feeding
// the nn copy, obj=182). The observable slot
// read should pin mov ebp,[node slot] at entry
// with its push/pop, the missing byte. Symbol
// ?Func0041D1B0@@YAHPAXRAUCNode0041D1B0@@@Z.
// B19R8: plain node parameter restored (B19R7
// volatile node exploded obj=186 vs orig=178,
// +9 over the 177 plain form: observable slot
// reads at every node use) plus dummy-side
// steering in Helper004103B0 below (sole caller
// this function): register pTab in the dummy
// should seat node in ebp at the call site with
// its push/pop, the missing byte, without any
// caller-side copy/alias/hint (all 177-182).
// Symbol reverts to
// ?Func0041D1B0@@YAHPAXPAUCNode0041D1B0@@@Z --
// units.csv row needed (see report).
// B19R10: register node parameter restored
// (R9 plain node + HashFind register zKey/pH
// dummy hints obj=177 vs orig=178, node transient
// in edx, no ebp; orig mov eax,[a] / push ebx /
// mov ebx,[eax] / push ebp / mov ebp,[node slot],
// ebp=node, ebx=db, esi=rc, edi=zMod). Register
// node was last tried at B18R14/B19R3 before the
// GetVTable register-pTab (R8), HashFind register
// zKey/pH and ErrorMsg keep-claimant (R9) dummy
// steering; with all three dummies seating their
// arguments, the hint should finally claim ebp
// for node with its push/pop, the missing byte.
// Register is not mangled: no units.csv change.
int Func0041D1B0(void *a, register CNode0041D1B0 *node)
{
    // orig=178; orig push ebx / mov ebx,[a] / push ebp /
    // mov ebp,[node slot] / test byte ptr [ebp+0x22],0x10,
    // ebp=node through GetVTable/HashFind). The hint on
    // the parameter itself should claim ebp at entry,
    // restoring the missing byte the register rc/zMod/
    // db/pMod set (B18R13) could not.
    // R7: R3 declaration order and R3 dummy shapes (R3
    // obj=177 vs orig=178; R5 obj=196, R6 dummy twists
    // obj=190). No pParse copies (R5 copies reloaded a from
    // the stack in both ErrorMsg branches).
    // B18R4: rc declared before zMod/pMod (obj=177 vs
    // orig=178; orig ebp=node, ebx=db, edi=zMod, esi=rc,
    // mov esi,1 in the error arm). Declaration order
    // steers callee-saved allocation esi=rc / edi=zMod.
    // B18R5: register rc/zMod (obj=177 vs orig=178;
    // orig esi=rc / edi=zMod pushed esi-then-edi after
    // the GetVTable call, mov esi,1 in the error arm).
    // B18R10: zMod declared before rc (obj=177 vs
    // orig=178; orig esi=rc / edi=zMod, push esi then
    // edi after the GetVTable call). Declaration order
    // steers which of the pair claims esi vs edi.
    // B18R13: rc declared first of the register set
    // (obj=177 vs orig=178; orig push esi / push edi
    // after GetVTable, esi=rc with mov esi,1 in the
    // error arm, edi=zMod, ebx=db, ebp=node). Rc-first
    // was last tried at B18R4 before register db
    // (B18R9) and register pMod (B18R12); in the
    // current set it should claim esi before zMod
    // claims edi.
    // B19R3: db declared+seated first, nn copy dropped,
    // register node parameter restored (B19R2 volatile
    // node + nn obj=180 vs orig=178, prefix push ebx
    // vs orig mov eax,[a] / push ebx / mov ebx,[eax]
    // / push ebp / mov ebp,[node]; pre-nn form was
    // 177). Seating db before rc/zMod/pMod claim
    // seats should schedule the eax load first and
    // claim ebx=db, ebp=node; symbol reverts to
    // ?Func0041D1B0@@YAHPAXPAUCNode0041D1B0@@@Z.
    register void *db = *(void **)a;
    register int rc;
    // B19R6: pMod declared before zMod (upstream
    // vtabCallConstructor decl order db/rc/zErr/
    // pMod/zMod; B19R5 nn reference alias obj=182
    // vs orig=178, pre-nn form 177 with ebp=node
    // push/pop the missing byte). Decl-order
    // steering plus dropping the alias below
    // should claim ebp=node at entry: mov
    // eax,[a] / push ebx / mov ebx,[eax] / push
    // ebp / mov ebp,[node slot].
    register CRes0041D1B0 *pMod;
    // B18R12: register pMod, volatile a reloads below
    // reverted (B18R11 obj=184 vs orig=178, +7; plain
    // a was 177, orig eax=pMod from HashFind, edi=a
    // reload per ErrorMsg). The hint should claim the
    // missing byte without the volatile reload cost.
    register const char *zMod;
    // B19R1: register nn copy of node, plain parameter
    // (obj=177 vs orig=178; orig push ebx / mov
    // ebx,[a] / push ebp / mov ebp,[node slot] / test
    // byte ptr [ebp+0x22],0x10, ebp=node throughout).
    // A seated copy local should claim ebp with its
    // push/pop (the missing byte) where the register
    // parameter hint (B18R14) did not; zErr still
    // aliases the dead node parameter slot.
    // B19R2: volatile node parameter feeding nn
    // (B19R1 register nn plain: obj=182 vs
    // orig=178, +5 regression; pre-nn was 177).
    // Volatile slot read should pin nn in ebp
    // with push/pop at entry; symbol becomes
    // ?Func0041D1B0@@YAHPAXRAUCNode0041D1B0@@@Z.
    // R9: zErr aliases node's own parameter slot (orig lea
    // edx,[esp+0x18] = the dead node slot, init store after
    // the five pushes; R8 plain local took a push ecx slot
    // + early init, part of obj=190 vs orig=178).
    char *&zErr = *(char **)&node;
    // B19R6: nn alias dropped, node used directly
    // (alias obj=182 vs orig=178, prefix mov edx
    // vs orig mov eax,[a slot]).
    if ((node->m_22 & 0x10) == 0 || Helper004103B0(node, db))
        return 0;
    zMod = (const char *)node->m_3c->m_0;
    // B18R2: nKey seated in its own local (orig mov ecx,edi
    // / call Strlen30 / lea esi,[ebx+0x114] / call HashFind
    // with eax=len untouched; the nested-call form can
    // schedule the lea/pH setup before the strlen call).
    {
        int nKey = Helper00408380((void *)zMod);
        pMod = (CRes0041D1B0 *)Helper00409170(nKey, (void *)zMod,
                                               (char *)db + 0x114);
    }
    if (!pMod) {
        // B18R3: rc seated after the call (orig push edi /
        // mov edi,[esp+0x18] / push fmt / call / add esp,8
        // / mov esi,1; B18R1 rc-before-call obj=180 vs
        // orig 178, esi live across the ErrorMsg setup).
        // B18R11: volatile reload of a (obj=177 vs
        // orig=178; orig mov edi,[esp+0x18] reloads the
        // a slot into edi for each ErrorMsg call). The
        // volatile read forces that slot reload instead
        // of a register copy.
        Helper00418B00(a, g_sz0041D1B0,
                       (void *)zMod);
        // B18R9: shared epilogue again plus register db
        // above (B18R8 rc=1 + arm return obj=175 vs
        // orig=178 mov esi,1 / pop edi / mov eax,esi /
        // pop esi; B18R6 shared epilogue was 177, so the
        // arm return folded rc to a direct mov eax,1).
        // Falling through to return rc keeps esi=rc;
        // register db should add the missing byte.
        rc = 1;
    } else {
        // B18R4: int-cast init store (orig mov
        // dword ptr [esp+0x2c],0 after the five pushes).
        // B18R6: pMod->m_0 captured in its own local first
        // (B18R5 register rc/zMod obj=177 vs orig=178; orig
        // mov ecx,[eax] / lea edx,[esp+0x18] / push edx /
        // mov edx,[ecx+8] / push edx / push eax / push ebp
        // / push ebx / mov [esp+0x2c],0). A named pSub
        // should interleave the ecx load with the pushes.
        CRes0041D1B0::CSub0041D1B0 *pSub = pMod->m_0;
        *(int *)&zErr = 0;
        rc = Helper0041CF00(db, node, pMod, pSub->m_8,
                             (void **)&zErr);
        if (rc != 0) {
            Helper00418B00(a, g_sz0041D1B0B,
                           zErr);
        }
        Helper00408130(db, zErr);
    }
    return rc;
}

static void Helper00408FE0(register void *p); // sqlite3HashInit, EAX=p
static void Helper00408FF0(void *p); // sqlite3HashClear, EBX=p (B19R7: plain p, register node/next in body)
static void Helper00416C30(void *db, register void *pTrig); // sqlite3DeleteTrigger: EAX=db, EDI=pTrig

// B19R11: identified verbatim upstream sqlite3SchemaFree
// (src/sqlite/sqlite3.c, SQLITE_PRIVATE static; temp1/tblHash
// temp2/trigHash copies, DeleteTrigger/DeleteTable loops,
// pSeqTab=0, flags&=~DB_SchemaLoaded). Mirror obj=202 vs
// orig=198 after R8-R10 pElem doses; adoption row
// _sqlite3SchemaFree in the sqlite TU reported. Mirror
// kept as fallback, no code change this round.
// 0x0041b890
struct CNode0041B890 {
    CNode0041B890 *m_0;
    char _pad[4];
    void *m_8;
};

struct CVec0041B890 {
    int m_0;
    int m_4;
    CNode0041B890 *m_8;
    int m_c;
};

struct CUnk0041B890 {
    char _pad[4];
    CVec0041B890 m_4;
    char _pad2[0x24 - 0x14];
    CVec0041B890 m_24;
    char _pad3[0x44 - 0x34];
    int m_44;
    char _pad4[2];
    unsigned char m_4a;
};

// B18R14: register p parameter (obj=207 vs orig=198;
// B19R5: register p parameter restored and the pp
// reference alias dropped (B19R4 pp alias + plain
// pElem + struct copies + for loops obj=207 vs
// orig=198, prefix diff +0x12 push edi vs obj
// mov; register p was last tried at B18R14 before
// the struct-copy/for-loop/plain-pElem set). The
// alias may seat a second copy of p beside ebp;
// hinting the parameter itself should claim ebp=p
// through both copies/loops with no alias reloads.
void Func0041B890(CUnk0041B890 *p)
{
    // orig push ebx / push ebp / mov ebp,[p slot], ebp=p
    // through both temp copies, HashInit/HashClear lea
    // eax/ebx,[ebp+...] and the [ebp+0x4a] byte RMW).
    // The hint on the parameter itself should claim ebp
    // at entry and drop p reloads across the calls,
    // unlike the direct parameter (B18R4) / reference
    // alias (R7) forms.
    // R6: temp2 declared first (R5 temp1-first gave esi=temp1 /
    // edi=temp2 and temp slots 4 bytes low; orig edi=temp1 /
    // esi=temp2, temp1 at esp+0x10, temp2 at esp+0x20).
    // B19R6: register pp copy of p seated first,
    // plain parameter (B19R5 register p parameter
    // obj=207 vs orig=198, prefix diff +0x12 push
    // edi vs obj mov; reference alias was 202 at
    // R7, register-parameter and alias forms both
    // left p reloads). A seated copy local should
    // claim ebp=p with push/pop at entry and lea
    // [ebp+4]/[ebp+0x24] reuse for the temp
    // copies and HashInit, dropping the reloads.
    // B19R7: reference alias pp restored (B19R6
    // register pp copy obj=207 vs orig=198, prefix
    // +0x12 push edi vs obj mov; alias form was
    // obj=202 at R7, closest dose) plus HashClear
    // dummy reshape below (sole caller this fn).
    CUnk0041B890 *&pp = p;
    CVec0041B890 temp2;
    CVec0041B890 temp1;
    // R7: reference alias instead of the s=p copy local
    // (obj=202 vs orig=198; orig ebp=p throughout with the
    // in-place and byte ptr [ebp+0x4a],0xfe).
    // B18R4: p parameter direct, no reference alias
    // (obj=207 vs orig=198; orig ebp=p from the arg slot,
    // temp copies lea eax,[ebp+4] / lea eax,[ebp+0x24]
    // with HashInit reusing the second lea in eax). The
    // alias may seat a copy register and break lea reuse.
    // B18R6: pElem1/pElem2 seated from the temp copies
    // after them (B18R5 seating from p's fields before the
    // copies obj=215 vs orig=198; orig edi=temp1.m_8 /
    // esi=temp2.m_8 are the copy loads themselves, live
    // across HashInit/HashClear, edi reloaded from the
    // temp1 slot only if loop 1 ran). Reading the temps
    // lets CSE reuse the copy loads in edi/esi instead of
    // duplicating the field loads before the copies.
    // B18R7: one reused loop variable seated at each loop
    // (B18R5/R6 pElem1/pElem2 locals obj=215 vs orig=198;
    // orig edi=temp1.m_8 / esi=temp2.m_8 are the copy
    // loads, edi reloaded from the temp1 slot only if
    // loop 1 ran). A single pElem removes the second
    // seated local and its reloads.
    // B18R12: register pElem (obj=207 vs orig=198;
    // orig esi=pElem in both loops, edi=temp1.m_8 held
    // across loop 1). The hint should seat esi for the
    // loop walk instead of reloading pElem per pass.
    // B19R4: pElem plain again (register pElem since
    // B18R12, with memcpy copies and guarded
    // do-whiles: obj=207 vs orig=198, prefix diff at
    // +0x12 push edi; the R7 reference-alias form was
    // obj=202, closest dose). Reverting the three
    // post-R7 excesses together -- plain pElem here,
    // struct-assignment temp copies and upstream for
    // loops below -- should move back toward 202/198:
    // orig edi=temp1.m_8 / esi=temp2.m_8 are the copy
    // loads themselves, esi walked in both loops.
    // B19R8: two separate loop variables, pElem1
    // declared first (B19R7 reference alias pp +
    // HashClear dummy reshape obj=207 vs
    // orig=198, prefix +0x12 push edi vs obj mov;
    // one reused pElem since B18R7, separate
    // pElem1/pElem2 last tried at B18R6 obj=215
    // before the alias/struct-copy/for-loop set).
    // Orig edi=temp1.m_8 / esi=temp2.m_8 are the
    // copy loads themselves, held across
    // HashInit/HashClear; separate variables let
    // CSE seat each head directly from its copy
    // load instead of one pElem forcing temp
    // slot reloads at both loop heads.
    // B19R9: pElem2 declared before pElem1 (R8
    // pElem1-first obj=207 vs orig=198, copy loads
    // esi=temp1.m_8 / edi=temp2.m_8 with push edi
    // late shifting temp slots -4; orig push esi /
    // push edi / mov edi,[eax+8] temp1 head / mov
    // esi,[ecx+8] temp2 head, edi held across
    // loop 1). Declaration order should claim edi
    // for the first copy load (temp1 head) and esi
    // for temp2, restoring push order and slots.
    // B19R10: register pElem2 sole hint (R9
    // pElem2-first decl order obj=202 vs
    // orig=198, copy loads esi=temp1.m_8 /
    // edi=temp2.m_8, push edi late; orig push
    // esi / push edi / mov edi,[eax+8] temp1
    // head held across loop 1 / mov esi,[ecx+8]
    // temp2 head walked first). pElem2 is walked
    // first and should claim esi by hint, leaving
    // edi for the plain pElem1 copy load and
    // restoring push order/temp slots.
    register CNode0041B890 *pElem2;
    CNode0041B890 *pElem1;
    // B18R8: field-by-field temp copies (B18R7 struct
    // assignment + one pElem obj=207 vs orig=198; orig
    // lea eax,[ebp+4] loads ecx/edx/edi/eax stored to
    // the temp1 slots, lea eax,[ebp+0x24] likewise for
    // temp2 with esi=temp2.m_8, edi=temp1.m_8 held).
    // Scalar copies let the scheduler interleave the
    // loads/stores and keep m_8 fields in edi/esi.
    // B18R11: memcpy temp copies (obj=207 vs orig=198;
    // orig lea eax,[ebp+4] loads ecx/edx/edi/eax stored
    // to the temp1 slots, lea eax,[ebp+0x24] likewise
    // for temp2 with esi=temp2.m_8, edi=temp1.m_8 held,
    // HashInit reusing the second lea in eax). Inline
    // 16-byte memcpy should reproduce that load/store
    // interleave and lea reuse.
    // B19R2: register p in both Hash dummies
    // (B19R1 register pTrig in DeleteTrigger dummy
    // inert obj=207 vs orig=198; orig lea ebx,
    // [ebp+0x14] / call HashClear, lea eax,[ebp+4]
    // / call HashInit). Hinting dummy p should
    // seat ebx/eax argument registers at the five
    // call sites instead of stack/lea reloads.
    // Dummies used only by this function.
    // B19R3: reference alias pp for p, plain parameter
    // (B19R2 dummy register p inert obj=207 vs
    // orig=198; reference alias was obj=202 at R7,
    // closest dose, before memcpy copies B18R11,
    // register pElem B18R12 and guarded do-whiles
    // B18R13). The alias should seat ebp=p through
    // both copies/loops and drop p reloads.
    // B19R4: struct-assignment copies (memcpy since
    // B18R11 obj=207 vs orig=198 lea eax,[ebp+4] loads
    // ecx/edx/edi/eax to the temp1 slots, lea
    // eax,[ebp+0x24] likewise temp2, HashInit reusing
    // the second lea in eax). The upstream Hash temp
    // assignment is the R7-era form (obj=202).
    temp1 = pp->m_4;
    temp2 = pp->m_24;
    // B18R9: both loop heads seated in register locals
    // right after the copies, pHead2 first (B18R8
    // field copies + one pElem obj=207 vs orig=198;
    // orig edi=temp1.m_8 / esi=temp2.m_8 are the copy
    // loads themselves, held across HashInit/HashClear,
    // edi reloaded from the temp1 slot only if loop 1
    // ran). Register hints should claim esi/edi for the
    // heads via CSE with the copy loads instead of
    // re-reading the temp slots at each loop.
    // B18R10: upstream for loops straight off the temp
    // heads, register head locals dropped (B18R9 heads
    // obj=207 vs orig=198; orig edi=temp1.m_8 / esi=
    // temp2.m_8 are the copy loads, loop 1 test esi/jz,
    // edi reloaded from the temp1 slot only if loop 1
    // ran, loop 2 test edi / mov esi,edi / jz).
    Helper00408FE0(&pp->m_24);
    Helper00408FF0((char *)pp + 0x14);
    // B18R1: no pHead1 register local (R9 kept temp1.m_8 in
    // a register across loop 1: obj=207; orig edi=temp1.m_8
    // from the copy, clobbered by loop 1, reloaded from the
    // temp1 slot after it: mov edi,[esp+0x18]).
    // B18R2: guarded do-while for loop 1 (orig test esi /
    // jz done / body / mov esi,[esi] / test esi / jnz body,
    // with the temp1.m_8 reload only on the loop-ran path;
    // the for form re-tests at the top).
    // B18R13: guarded do-while for both loops (obj=207
    // vs orig=198; orig loop 1 test esi / jz done /
    // body / mov esi,[esi] / test esi / jnz body, loop
    // 2 test edi / mov esi,edi / jz done / body / mov
    // esi,[esi] / test esi / jnz body). Guarded
    // do-while was last tried before the B18R11 memcpy
    // copies and B18R12 register pElem; with those, the
    // bottom-test form should drop the for form's
    // top re-test/jump excess in both loops.
    // B19R4: upstream for loop (guarded do-while
    // since B18R13 obj=207 vs orig=198 test esi / jz
    // done / body / mov esi,[esi] / test esi / jnz
    // body, edi reloaded from the temp1 slot only if
    // loop 1 ran). The for form is the R7-era shape.
    for (pElem2 = temp2.m_8; pElem2; pElem2 = pElem2->m_0) { // B19R8: pElem2
        Helper00416C30(0, pElem2->m_8);
    }
    Helper00408FF0(&temp2);
    {
        // B18R5/R6: pElem1 seated (edi) from temp1; HashInit
        // then guarded do-while (orig lea
        // eax,[ebp+4] / call HashInit / test edi / mov
        // esi,edi / jz done).
        Helper00408FE0(&pp->m_4);
        // B19R4: upstream for loop, as loop 1 above
        // (orig lea eax,[ebp+4] / call HashInit / test
        // edi / mov esi,edi / jz done / body).
        for (pElem1 = temp1.m_8; pElem1; pElem1 = pElem1->m_0) { // B19R8: pElem1
            Func0041ACA0((CUnk0041ACA0 *)pElem1->m_8);
        }
    }
    Helper00408FF0(&temp1);
    Helper00408FF0((char *)pp + 0x34);
    // R9: volatile byte RMW (R8 plain cast still gave mov
    // al,[ebp+0x4a] / and al,0xfe / store, +4 of obj=202
    // vs orig=198; orig and byte ptr [ebp+0x4a],0xfe).
    // B19R9: plain member RMW (volatile cast RMW
    // exploded to xor eax / mov al,[ebp+0x4a] /
    // and eax,0xfe / store, +9 of obj=207 vs
    // orig=198; orig and byte ptr [ebp+0x4a],0xfe
    // single instruction). A plain unsigned char
    // member &= should emit the memory RMW.
    // B19R10: m_44 store before the m_4a RMW
    // (R9 plain member &= obj=202 vs orig=198,
    // mov al,[ebp+0x4a] / pop edi / and al,0xfe
    // / store; orig and byte ptr [ebp+0x4a],0xfe
    // / pop edi / pop esi / mov [ebp+0x44],0).
    // Seating the dword store first should let
    // the byte RMW emit as the single memory
    // instruction instead of the al round-trip.
    pp->m_44 = 0;
    pp->m_4a &= 0xfe;
}

extern int __fastcall Helper004080B0(void *a, void *b);

// B19R11: identified verbatim upstream whereClauseInsert
// (src/sqlite/sqlite3.c static; nTerm>=nSlot grow via
// DbMallocRaw, TERM_DYNAMIC ExprDelete, wtFlags/pWC/
// iParent=-1 tail). Mirror stuck 200 vs 201 (disp8 seat)
// through R1-R10; adoption row _whereClauseInsert in the
// sqlite TU reported. Mirror kept, no code change.
// 0x00416fc0
struct CElem00416FC0 {
    int m_0;
    int m_4;
    char _pad[0x12 - 8];
    unsigned char m_12;
    char _pad2[1];
    struct CUnk00416FC0 *m_14;
    char _pad3[0x28 - 0x18];
};

struct CUnk00416FC0 {
    struct CSub00416FC0 {
        void *m_0;
    } * m_0;
    char _pad[0x14 - 4];
    int m_14;
    int m_18;
    CElem00416FC0 *m_1c;
    CElem00416FC0 m_20[1];
};

// B19R6: shaped clone dummy for the alloc call
// (B19R5 ss-first both-hinted decl order inert
// obj=200 vs orig=201; orig ebp=s so mov
// ecx,[ebp] needs its disp8 byte, ebx=pOld,
// esi=db). Dummy-side steering: the clone body
// below claims callee-saved seats for its size/
// result across a call, which should seat the
// caller ss in ebp and pOld in ebx. Clone is
// used only by 416fc0; the extern Helper00412930
// stays for the Helper00412BE0 dummy body.
static void *__fastcall Helper00412930B(int size);

// B18R5: plain flag (orig test byte ptr [esp+0x18],1 is
// the only flag read; the tail mov dl,[esp+0x14] is val's
// low byte, not flag -- see m_12 store below).
// B19R9: plain s parameter again (register
// volatile s since B19R3, obj=200 vs orig=201,
// seats ebx=ss / ebp=pOld / edx=db spill; orig
// ebp=s so mov ecx,[ebp] needs its disp8 byte,
// ebx=pOld, esi=db). The volatile slot home lets
// the allocator reload s and seat ss in ebx;
// plain s plus the home-kill below makes ss
// unreloadable. Symbol reverts to
// ?Func00416FC0@@YAHPAUCUnk00416FC0@@HH@Z --
// units.csv row needed (see report).
int Func00416FC0(CUnk00416FC0 *s, int val, int flag)
{
    // R6: s param direct again and pOld hoisted to the first
    // declaration (R5 s0 copy gave ebx=s / ebp=pOld; orig
    // ebp=s / ebx=pOld, esi=db).
    // R9: register pointer alias (R8 reference alias inert:
    // s=ebx, pOld=ebp, obj=200 vs orig=201; orig ebp=s --
    // the extra byte is mov ecx,[ebp+0] needing a disp8).
    // B18R5: pOld declared first at function scope, ss a
    // plain copy (B18R4 arm-scoped pOld + register ss
    // obj=200 vs orig=201; orig ebp=s so mov ecx,[ebp]
    // needs disp8, ebx=pOld, esi=db).
    // B18R9: register pOld, ss a plain copy (B18R8
    // register ss + volatile db obj=200 vs orig=201;
    // orig ebp=s so mov ecx,[ebp] needs a disp8,
    // ebx=pOld, esi=db with the [esp+0x10] spill).
    // Hinting pOld instead should claim ebx for it and
    // leave ebp for ss, restoring the disp8 byte.
    // B18R10: register ss as well as pOld (B18R9 register
    // pOld + plain ss obj=200 vs orig=201; orig ebp=s so
    // mov ecx,[ebp] needs the disp8 byte, ebx=pOld,
    // esi=db). Both hints together should seat ebp/ebx.
    // B18R12: ss declared before pOld, volatile val
    // reloads below reverted (B18R11 obj=203 vs
    // orig=201, +3; plain val was 200, orig ebp=s so
    // mov ecx,[ebp] needs disp8, ebx=pOld, esi=db).
    // Declaration order steers which hint claims ebp.
    // B18R13: ss the sole register hint, pOld plain
    // again (obj=200 vs orig=201; orig ebp=s so mov
    // ecx,[ebp] needs disp8, ebx=pOld, esi=db). With
    // both hinted pOld may claim ebp first; hinting ss
    // alone should claim ebp for ss and leave ebx as
    // pOld's remaining callee-saved seat.
    // B19R1: volatile s parameter + register ss alias
    // (obj=200 vs orig=201; orig push ebx / push ebp /
    // mov ebp,[s slot], ebp=s so mov ecx,[ebp] needs
    // its disp8 byte, ebx=pOld, esi=db). The volatile
    // slot read pins ss seating at entry like the
    // 415950 db lever; symbol becomes
    // ?Func00416FC0@@YAHRAUCUnk00416FC0@@HH@Z for the
    // coordinator's units.csv row.
    // B19R2: pOld declared before register ss
    // (B19R1 volatile s + ss-first: obj=200 vs
    // orig=201 inert; orig ebp=s disp8 byte,
    // ebx=pOld, esi=db). Declaration order with
    // the volatile slot read should claim ebx for
    // pOld first, leaving ebp for ss.
    // B19R3: register hint on the volatile s parameter
    // itself, ss alias kept (B19R2 decl-order inert
    // obj=200 vs orig=201; orig ebp=s so mov ecx,[ebp]
    // needs its disp8 byte, ebx=pOld, esi=db). Hinting
    // the parameter should claim ebp at entry and ss
    // coalesces into it, instead of ss taking ebx.
    // B19R4: register pOld as well as ss, pOld
    // declared first (B19R3 register volatile s param
    // + register ss, plain pOld: obj=200 vs orig=201,
    // the missing byte is the disp8 on mov ecx,[ebp]
    // with ebp=s, ebx=pOld, esi=db). Both hints with
    // pOld first were last tried at B18R10 with a plain
    // ss copy (no volatile s slot read); here pOld
    // should claim ebx first and ss ebp, restoring
    // the disp8 byte.
    // B19R5: ss declared before pOld, both
    // register-hinted, volatile s kept (B19R4
    // pOld-first + both hints obj=200 vs orig=201;
    // ss-first was last tried at B18R12 with a
    // plain ss copy and no volatile s slot read).
    // Declaration order should claim ebp for ss
    // first (restoring the disp8 byte on mov
    // ecx,[ebp]) and leave ebx for pOld, esi=db.
    // B19R7: ss plain, clone dummy kept (B19R6
    // shaped clone + register ss inert obj=200 vs
    // orig=201; orig ebp=s disp8 byte, ebx=pOld,
    // esi=db). The register ss hint may claim ebx
    // ahead of pOld; plain ss lets the dummy-side
    // steering seat ss in ebp as the remaining
    // callee-saved home, restoring mov ecx,[ebp]
    // disp8. Clone sole caller is this function.
    // B19R10: register ss sole hint, pOld plain
    // (R9 plain s + home-kill + plain ss +
    // register pOld obj=200 vs orig=201, seats
    // ebx=ss / ebp=pOld; orig ebp=s disp8 byte,
    // ebx=pOld, esi=db; sole-hint ss was last
    // tried at B18R13 with volatile s and no
    // clone dummy/home-kill). Hinting ss alone
    // should claim ebp first, pOld taking ebx
    // as the remaining callee-saved seat.
    register CUnk00416FC0 *ss = s;
    s = 0; // B19R9: home-kill, ss unreloadable, see above
    CElem00416FC0 *pOld; // B19R10: plain, see above
    CElem00416FC0 *pTerm;
    int idx;
    if (ss->m_14 >= ss->m_18) {
        pOld = ss->m_1c;
        // B18R7: volatile db local (B18R6 dead-s-slot alias
        // obj=242 vs orig=201, regression reverted to a
        // plain local; B18R5 plain db obj=196, db kept in
        // esi with no spill). Orig mov esi,[ecx] / mov
        // [esp+0x10],esi before the alloc, stack reloads
        // for DbFree/DbSize, esi reused as memcpy source.
        // A volatile home forces the spill store and the
        // reloads at each use.
        void *volatile db = ss->m_0->m_0;
        ss->m_1c = (CElem00416FC0 *)Helper00412930B(
            (int)(sizeof(CElem00416FC0) * ss->m_18 * 2));
        if (ss->m_1c == 0) {
            if (flag & 1) {
                Func004158D0(db, (void *)val);
            }
            ss->m_1c = pOld;
            return 0;
        }
        memcpy(ss->m_1c, pOld, sizeof(CElem00416FC0) * ss->m_14);
        // B18R14: inline-array compare as char* address
        // arithmetic (obj=200 vs orig=201; orig lea
        // ecx,[ebp+0x20] / cmp ebx,ecx, ebp=s so the
        // earlier mov ecx,[ebp] needs its disp8 byte).
        // The (char*)ss+0x20 form should seat ss in ebp
        // for that lea instead of the m_20 array decay.
        if ((char *)pOld != (char *)ss + 0x20) {
            Helper00408130(db, pOld);
        }
        ss->m_18 = (int)((unsigned int)Helper004080B0(db, ss->m_1c) /
                        sizeof(CElem00416FC0));
    }
    // R8: pTerm computed between idx load and increment store
    // (R7 increment-first reordered the lea chain; orig lea
    // edx,[eax+eax*4] / lea ecx,[ecx+edx*8] / lea edx,[eax+1]
    // / mov [ebp+0x14],edx).
    idx = ss->m_14;
    pTerm = &ss->m_1c[idx];
    ss->m_14 = idx + 1;
    // B18R3: tail stores in orig store order (mov [ecx],
    // val / mov dl,flag / mov [ecx+0x14],ebp / pop ebp /
    // mov [ecx+0x12],dl / mov [ecx+4],-1; B18R2 m_12
    // before m_14 obj=200 vs orig 201).
    // B18R11: volatile stack-slot reloads of val for
    // the tail stores (obj=200 vs orig=201; orig mov
    // edx,[esp+0x14] / pop esi / mov [ecx],edx / mov
    // dl,[esp+0x14] / mov [ecx+0x14],ebp / pop ebp /
    // mov [ecx+0x12],dl, val never held in a register).
    // Volatile reads force both slot reloads.
    pTerm->m_0 = val;
    pTerm->m_14 = ss;
    // B18R5: m_12 is val's low byte (orig mov dl,[esp+0x14]
    // = val slot after the three pushes, flag is +0x18).
    pTerm->m_12 = (unsigned char)val;
    pTerm->m_4 = -1;
    return idx;
}

static void *Helper00409AB0(int a);
extern int Helper004091C0(void);
extern void *Helper0049F654(int size);
extern void Helper0049F666(void *p);
// Takes buf in EBX (the register buf already lives in).
extern void *Helper00409270(void);
extern void *Helper004093B0(void *p);
extern int (__stdcall *g_004B20E4)(void *a, int b, void *c, int d);
extern int (__stdcall *g_004B20E0)(void *a, int b, void *c, int d);
extern char g_sz00418E10[];

// 0x00418e10
struct CUnk00418E10 {
    char _pad[8];
    int m_8;
};

int Func00418E10(CUnk00418E10 *s, int a, void *unused, void *b)
{
    void *str = Helper00409AB0(a);
    void *conv;
    if (Helper004091C0()) {
        int (__stdcall *fn)(void *a, int b, void *c, int d) = g_004B20E4;
        int len = fn(str, 0, 0, 0) + 3;
        void *buf = Helper0049F654(len * 2);
        if (!buf) {
            Helper0049F666(str);
            return 7;
        }
        fn(str, len, buf, 0);
        Helper0049F666(str);
        conv = Helper00409270();
        Helper0049F666(buf);
    } else {
        int (__stdcall *fn)(void *a, int b, void *c, int d) = g_004B20E0;
        int len = fn(str, 0, 0, 0) + 3;
        void *buf = Helper0049F654(len);
        if (!buf) {
            Helper0049F666(str);
            return 7;
        }
        fn(str, len, buf, 0);
        Helper0049F666(str);
        conv = Helper004093B0(buf);
        Helper0049F666(buf);
    }
    if (!conv)
        return 7;
    Func004189F0(s->m_8, (int)b, (int)g_sz00418E10, (int)conv);
    Helper0049F666(conv);
    return 0;
}

extern void *Helper00420310(void *a, void *b, void *c);
static void *Helper00412930Db(void *db, int size); // ESI=db, ECX=size
extern void *Func0041A330(void *a, void *b, void *c);
struct CUnk00415950;
extern CUnk00415950 *Func00415950(void *volatile a, void *b, void *c);

// 0x0041a470
struct CUnk0041A470 {
    void *m_0;
    unsigned char m_4;
    char _pad[1];
    unsigned short m_6;
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    CUnk0041A470 *m_1c;
    char _pad2[4];
    int m_24;
    void *m_28;
    void *m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
};

CUnk0041A470 *Func0041A470(void *a, CUnk0041A470 *src, void *c)
{
    CUnk0041A470 *dst;
    if (src == 0)
        return 0;
    dst = (CUnk0041A470 *)Helper00412930Db(a, (int)sizeof(*src));
    if (dst == 0)
        return 0;
    dst->m_0 = Func00415950(a, src->m_0, c);
    dst->m_8 = Func0041A330(a, src->m_8, c);
    dst->m_c = Helper00420310(a, src->m_c, c);
    dst->m_10 = Func00415950(a, src->m_10, c);
    dst->m_14 = Helper00420310(a, src->m_14, c);
    dst->m_18 = Func00415950(a, src->m_18, c);
    dst->m_4 = src->m_4;
    dst->m_1c = Func0041A470(a, src->m_1c, c);
    dst->m_28 = Helper00420310(a, src->m_28, c);
    dst->m_2c = Helper00420310(a, src->m_2c, c);
    dst->m_30 = 0;
    dst->m_34 = 0;
    dst->m_6 = (unsigned short)(src->m_6 & ~0x0008);
    dst->m_24 = 0;
    dst->m_38 = -1;
    dst->m_3c = -1;
    dst->m_40 = -1;
    return dst;
}

static void *Helper00412A70(void *db, void *b); // EBX=z, db on stack

// 0x00415950
struct CElem00415950 {
    void *m_0;
    void *m_4;
    void *m_8;
    unsigned char m_c;
    unsigned char m_d;
    unsigned short m_e;
    unsigned short m_10;
    char _pad[2];
};

struct CUnk00415950 {
    int m_0;
    int m_4;
    void *m_8;
    CElem00415950 *m_c;
};

CUnk00415950 *Func00415950(void *volatile a, void *b, void *c)
{
    // R9: volatile param + register alias (R8 struct-local
    // fixed the size at 236 but db load deferred past the
    // src test: push edi / mov edi,b / test / je / push
    // ebp / mov ebp,a; orig push ebp / mov ebp,a / push
    // edi / mov edi,b / test edi). The volatile read
    // cannot move across the test (4092d0 lever); mangling
    // RAXPAX1 for the coordinator.
    register void *db = a;
    // B18R14: register src (B18R13 register pItem/
    // pOldItem same size, wrong layout; orig push ebp /
    // mov ebp,a / push edi / mov edi,b / test edi,
    // src fields read through edi until edi=pItem).
    // The hint should claim edi for src at entry
    // instead of leaving its seat to the plain copy.
    register CUnk00415950 *src = (CUnk00415950 *)b;
    // B18R13: register pItem/pOldItem (same size, wrong
    // layout; orig edi=pItem walked +0x14 per pass,
    // esi=pOldItem likewise, ebp=db, ebx=dst). The hints
    // should claim edi/esi for the loop pair in that
    // order instead of leaving the seats to chance.
    register CElem00415950 *pItem;
    register CElem00415950 *pOldItem;
    // R8: i+dst in one struct local (R7 address-taken i took a
    // push ecx slot, dst merged, obj=224 vs orig=236; orig sub
    // esp,8 with i at [esp+0x10], dst at [esp+0x14], db=ebp
    // loaded before the src test, add esp,8 epilogues).
    struct CLoc00415950 {
        // B18R5: plain i again (B18R4 volatile i obj=242
        // vs orig=236, regression reverted; orig i in its
        // stack slot mov [esp+0x10],0 / bottom reload/inc/
        // cmp/store).
        int i;
        CUnk00415950 *dst;
    } loc;
    CUnk00415950 *&dst = loc.dst;
    if (src == 0)
        return 0;
    dst = (CUnk00415950 *)Helper00412930Db(db, (int)sizeof(*dst));
    if (dst == 0)
        return 0;
    dst->m_8 = 0;
    // B18R1: split assignments (chained form copied eax to
    // ecx for one store: +2 in this block, jz disp 0x30 vs
    // orig 0x2e; orig mov eax,[edi] / mov [ebx+4],eax /
    // mov [ebx],eax / mov eax,[edi] reload for the size).
    // B19R1: n captured in a named local for both
    // stores, size reloads src->m_0 (same size, wrong
    // layout: obj mov ecx,[edi] for the stores; orig
    // mov eax,[edi] / mov [ebx+4],eax / mov [ebx],eax
    // / mov eax,[edi] reload for the size lea). A
    // named n should seat in eax for both stores.
    {
        int n = src->m_0;
        dst->m_4 = n;
        dst->m_0 = n;
    }
    pItem = (CElem00415950 *)Helper00412930Db(
        db, src->m_0 * (int)sizeof(src->m_c[0]));
    // B18R5: single dst->m_c store before the null test
    // (B18R2 duplicated store obj=242/238 vs orig=236;
    // orig mov edi,eax / test edi / mov [ebx+0xc],edi /
    // jnz -- one store, scheduler interleaves it).
    dst->m_c = pItem;
    if (pItem == 0) {
        Helper00408130(db, dst);
        return 0;
    }
    // B18R6: pOldItem load moved inside the guard below
    // (B18R5 load before the guard same size, wrong
    // layout; orig mov eax,[esp+0x20] / cmp [eax],0 / mov
    // esi,[eax+0xc] / mov [esp+0x10],0 / jle done, b
    // reloaded from its slot for the bound every pass).
    // R7: i address-taken so it homes in a stack slot and the
    // bound reloads src through the b arg slot (R6 db-first
    // shrank obj to 224 vs orig=236; orig mov [esp+0x10],0 /
    // mov edx,[esp+0x34] / mov ecx,[edx] / mov [esp+0x10],eax).
    {
        // B18R3: guarded do-while (orig cmp [b],0 / mov
        // [esp+0x10],0 / jle done, bottom cmp i,[b] / jl
        // body; B18R2 for form obj=238 vs orig 236).
        // B18R7: loc.i zeroed before the guard (B18R6
        // pOldItem-in-guard same size, wrong layout; orig
        // mov eax,[b] / cmp [eax],0 / mov esi,[eax+0xc] /
        // mov [esp+0x10],0 / jle done). The pre-guard store
        // should interleave after the cmp like the orig.
        // B18R8: inverted guard with goto (B18R7 i=0
        // before the if-guard same size, wrong layout;
        // orig mov eax,[b] / cmp [eax],0 / mov
        // esi,[eax+0xc] / mov [esp+0x10],0 / jle done).
        // The goto form branches straight to done on
        // <=0 with pOldItem/i seated only on the live
        // path, like the orig fall-through.
        // B18R9: pOldItem and loc.i seated before the
        // inverted goto guard (B18R8 guard-first same
        // size, wrong layout; orig mov eax,[b] / cmp
        // [eax],0 / mov esi,[eax+0xc] / mov [esp+0x10],0
        // / jle done). With both seats source-before the
        // branch, the scheduler can interleave the esi
        // load and i store between the cmp and the jle.
        pOldItem = ((CUnk00415950 *)b)->m_c;
        loc.i = 0;
        if (((CUnk00415950 *)b)->m_0 <= 0)
            goto done15950;
        {
            do {
                // B19R2: cc captured before the call
                // (same size, c/field seats swapped:
                // obj mov eax,[c] / mov ecx,[esi] /
                // push eax / push ecx; orig mov
                // ecx,[c] / mov eax,[esi] / push ecx /
                // push eax). Seating cc first should
                // claim ecx, field then eax.
                // B19R3: field captured first, c inline
                // (B19R2 cc-first inert: obj mov eax,[c]
                // / mov ecx,[esi] / push eax / push ecx;
                // orig mov ecx,[c] / mov eax,[esi] /
                // push ecx / push eax). Seating fld
                // first should claim eax, the c reload
                // then ecx -- the reverse dose.
                void *fld = pOldItem->m_0;
                pItem->m_0 = Helper00420310(db, fld, c);
                pItem->m_4 = Helper00412A70(db, pOldItem->m_4);
                pItem->m_8 = Helper00412A70(db, pOldItem->m_8);
                pItem->m_c = pOldItem->m_c;
                pItem->m_d = 0;
                pItem->m_e = pOldItem->m_e;
                pItem->m_10 = pOldItem->m_10;
                // B18R12: i increment seated before the
                // pointer adds (same size, wrong layout;
                // orig inc eax / add edi,0x14 / add
                // esi,0x14 / cmp eax,[b] / mov [i],eax).
                loc.i = loc.i + 1;
                pItem++;
                pOldItem++;
            // B18R10: pre-increment in the condition (same
            // size, wrong layout; orig mov eax,[i] / inc
            // eax / cmp eax,[b] / mov [i],eax at the loop
            // bottom, after the pointer adds). The ++ in
            // the test forces that load/inc/cmp/store
            // sequence instead of an in-slot increment.
            // B18R11: explicit increment statement before
            // the test (B18R10 ++ in condition same size,
            // wrong layout; orig inc eax / add edi,0x14 /
            // add esi,0x14 / cmp eax,[b] / mov [i],eax /
            // jl). A separate statement seats the inc with
            // the pointer adds and the cmp/store in the
            // test like the orig.
            } while (loc.i < ((CUnk00415950 *)b)->m_0);
        }
    }
done15950:
    return dst;
}

static int Helper0040EB80(void *a, void *b); // EDI=a, EBX=b
extern int __fastcall Helper00408450(void *a, void *b);
struct CUnk00415FE0;
extern int Func00415FE0(CUnk00415FE0 *a, CUnk00415FE0 *b);
// Real 0x0040eb80 sqlite3ExprListCompare: EDI=a, EBX=b (both
// walked across the recursive ExprCompare calls).
static __declspec(noinline) int Helper0040EB80(void *a, void *b)
{
    int i;
    if (a == 0 && b == 0)
        return 0;
    if (a == 0 || b == 0)
        return 1;
    if (*(int *)a != *(int *)b)
        return 1;
    for (i = 0; i < *(int *)a; i++) {
        char *pA = (char *)((void **)a)[3] + i * 0x14;
        char *pB = (char *)((void **)b)[3] + i * 0x14;
        if (((unsigned char *)pA)[0xc] != ((unsigned char *)pB)[0xc])
            return 1;
        if (Func00415FE0((CUnk00415FE0 *)*(void **)pA,
                         (CUnk00415FE0 *)*(void **)pB))
            return 1;
    }
    return 0;
}

// 0x00415fe0
struct CUnk00415FE0 {
    unsigned char m_0;
    char _pad[1];
    union {
        unsigned short m_2;
        struct {
            unsigned char m_2lo;
            unsigned char m_2hi;
        };
    };
    void *m_4;
    CUnk00415FE0 *m_8;
    CUnk00415FE0 *m_c;
    void *m_10;
    int m_14;
    int m_18;
    unsigned short m_1c;
};

int Func00415FE0(CUnk00415FE0 *a, CUnk00415FE0 *b)
{
    if (a == 0 || b == 0) {
        return b == a ? 0 : 2;
    }
    if ((a->m_2 & 0x800) || (b->m_2 & 0x800)) {
        return 2;
    }
    if ((a->m_2 & 0x10) != (b->m_2 & 0x10))
        return 2;
    if (a->m_0 != b->m_0)
        return 2;
    if (Func00415FE0(a->m_8, b->m_8))
        return 2;
    if (Func00415FE0(a->m_c, b->m_c))
        return 2;
    if (Helper0040EB80(a->m_10, b->m_10))
        return 2;
    if (a->m_18 != b->m_18 || a->m_1c != b->m_1c)
        return 2;
    {
    // R7: plain unsigned short flags (R6 zero-int/ushort-store
    // homed flags on the stack: obj=297; R5 unsigned int
    // obj=278 vs orig=282 xor edi,edi / mov di,[ebp+2]).
    unsigned short flags = a->m_2;
    if (flags & 0x400) {
        if ((b->m_2 & 0x400) == 0 || a->m_4 != b->m_4) {
            return 2;
        }
    } else if (a->m_0 != 0x98 && a->m_4) {
        if ((b->m_2 & 0x400) || b->m_4 == 0)
            return 2;
        if (Helper00408450(a->m_4, b->m_4) != 0) {
            return 2;
        }
    }
    if ((unsigned short)(flags & 0x100) !=
        (unsigned short)(b->m_2 & 0x100))
        return 1;
    if ((unsigned short)(flags & 0x100) != 0 && a->m_14 != b->m_14)
        return 2;
    }
    return 0;
}

// 0x00408fe0: EAX=p, four zero stores, no calls.
static __declspec(noinline) void Helper00408FE0(register void *p)
{
    int *q = (int *)p;
    int z = 0;
    q[2] = z;
    q[1] = z;
    q[0] = z;
    q[3] = z;
}
// 0x00408ff0: EBX=p; node/next locals take ESI/EDI, p live across calls.
static __declspec(noinline) void Helper00408FF0(void *p)
{
    // B19R7: dummy-side steering for 41b890 only
    // (obj=207 vs orig=198; orig esi=pElem walked
    // in both loops, edi=temp1.m_8 held). Plain p
    // with register node/next claims esi/edi in
    // the dummy body, steering the caller loop
    // head/pElem seats and lea ebx,[ebp+0x14]
    // reuse at the HashClear sites.
    int *q = (int *)p;
    void *cap = (void *)q[3];
    register void *node = (void *)q[2];
    q[2] = 0;
    Helper00407E50(cap);
    q[3] = 0;
    q[0] = 0;
    while (node) {
        register void *next = *(void **)node;
        Helper00407E90(node);
        node = next;
    }
    q[1] = 0;
}
// Real 0x00416c30 sqlite3DeleteTrigger(sqlite3 *db, Trigger *pTrigger):
// EAX=db (consumed by the first DbFree), EDI=pTrigger (fields read
// across the calls).
static __declspec(noinline) void Helper00416C30(void *db, register void *pTrig)
{
    // B19R1: register pTrig (41b890 obj=207 vs
    // orig=198; orig loop1 mov edi,[esi+8] / xor eax /
    // call DeleteTrigger, esi=pElem walked). Hinting
    // pTrig should seat it in edi at the call site
    // instead of a seat that forces pElem reloads
    // around the loop1 call. Dummy used only by
    // 41b890.
    // R6: db copied and used only in the first call, pTrig
    // dereferenced for every field after it, plus a live
    // esi-grabber (R5 field captures gave edx=db / esi=pElem->m_8
    // at 41b890; orig xor eax,eax for db=0, edi=pElem->m_8).
    void *db2 = db;
    void *step;
    if (pTrig == 0)
        return;
    step = ((void **)pTrig)[7];
    Helper00408130(db2, step);
    Helper00408130(0, ((void **)pTrig)[0]);
    Helper00408130(0, ((void **)pTrig)[1]);
    Func004158D0(0, ((void **)pTrig)[3]);
    Helper0040E580(((void **)pTrig)[4]);
    if (step)
        Helper00407E90(step);
    Helper00408130(0, pTrig);
}

// Anchor: reference every converted static so its COMDAT is emitted.
extern "C" int anchor17(void *p)
{
    int r = 0;
    r += Func004158B0(p, p, r);
    r += Func0041FF10((CUnk0041FF10 *)p, r);
    Func0041CD60(p);
    return r;
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
// Shaped dummies: arguments live across a call / dereferenced, or
// VC7.1 drops the register setup at call sites (dead argument).
static __declspec(noinline) int * Helper00412900(int size)
{
    return (int *)Helper00407E10(size);
}
// Real 0x004157b0 sqlite3ExprAffinity(Expr *pExpr): EAX=pExpr.
static __declspec(noinline) unsigned char Helper004157B0(void *p)
{
    int op = ((unsigned char *)p)[0];
    if (op == 116) { // TK_SELECT
        void *pSelect = ((void **)p)[4];
        void *pEList = *(void **)pSelect;
        return Helper004157B0(((void **)pEList)[3]);
    }
    if (op == 37) { // TK_CAST
        return (unsigned char)Helper00407E10((int)((void **)p)[1]);
    }
    if ((op == 154 || op == 152 || op == 132) && ((void **)p)[10] != 0) {
        int j = ((short *)p)[14];
        if (j < 0)
            return 'd';
        return ((unsigned char *)((void **)((void **)p)[10])[4])[j * 0x18 + 8];
    }
    return ((unsigned char *)p)[1];
}
// Real 0x00415810 sqlite3CompareAffinity(Expr *pExpr, char aff2):
// EAX=pExpr, BL=aff2 (tested after the ExprAffinity call).
static __declspec(noinline) unsigned char Helper00415810(void *a, unsigned char b)
{
    unsigned char aff1 = Helper004157B0(a);
    if (aff1 && b) {
        if (aff1 >= 'c' || b >= 'c')
            return 'c';
        return 'b';
    } else if (!aff1 && !b) {
        return 'b';
    } else {
        return (unsigned char)(aff1 + b);
    }
}
extern void Helper00414DD0(int a, int b, int c, int d, int e);
// Real 0x00414e70 forwards (edx, ecx, stack, eax, 0) to 0x00414dd0:
// EAX=a, ECX=b, EDX=c, d on stack.
static __declspec(noinline) void Helper00414E70(int a, int b, int c, ...)
{
    Helper00414DD0(c, b, a, 0, 0);
}
// Clone for 41cd60 only: declared (op,p1,p2,...) so the
// call-site setup emits push v / xor eax / xor ecx /
// mov edx,op; body forwards (op,p1,p2) like Helper00414E70.
static __declspec(noinline) void Helper00414E70B(int c, int b,
                                                 int a, ...)
{
    Helper00414DD0(c, b, a, 0, 0);
}
// Real 0x004081c0 stores: EAX=buf, ECX=a, EDX=b, c on stack.
static __declspec(noinline) void Helper004081C0(void *buf, void *a, int c,
                                                int b)
{
    int *p = (int *)buf;
    p[1] = (int)a;
    p[2] = (int)a;
    p[5] = c;
    p[0] = 0;
    p[3] = 0;
    p[4] = b;
    ((unsigned char *)buf)[0x19] = 1;
    ((unsigned char *)buf)[0x1a] = 0;
    ((unsigned char *)buf)[0x18] = 0;
}
static __declspec(noinline) void Helper00412510(int size, void **out)
{
    int x = size + 1;
    int y = size + 2;
    void *r = Helper00407E10(size);
    *out = r;
    if (r)
        *(int *)r = x + y;
    Helper00407E90((void *)(x - y));
    *out = (void *)((char *)*out + x - y);
}
// Real 0x0040d1e0 sqlite3VdbeMemReleaseExternal(Mem *p): EAX=p,
// flags word at p+0x1c selects the cleanup path; p itself is
// consumed up front (fields captured before any call).
static __declspec(noinline) void Helper0040D1E0(void *p)
{
    unsigned short w = ((unsigned short *)p)[0xe];
    void *f0 = ((void **)p)[0];
    void *f5 = ((void **)p)[5];
    void *f8 = ((void **)p)[8];
    if (w & 0x2460) {
        if (w & 0x2000) {
            Helper00407E50(f0);
            Helper00407E90(f5);
        } else if ((w & 0x400) && f8) {
            ((void (*)(void *))f8)(f5);
        } else if (w & 0x20) {
            Helper00407E50(f0);
        } else if (w & 0x40) {
            Helper00407E90(f5);
        }
    }
}
static __declspec(noinline) int Helper004113F0(char *p, int len)
{
    while (len > 0 && p[len - 1] == ' ')
        len--;
    return len == 0;
}
// Real 0x00416300: EAX=p, [p] and [p+0x24]+0x14 passed on.
static __declspec(noinline) int Helper00416300(void *p)
{
    void *zName = *(void **)p;
    void *lock = (char *)((void **)p)[9] + 0x14;
    Helper00407E50(zName);
    Helper00407E90(lock);
    Helper00408130(zName, lock);
    return (int)zName;
}
// Real 0x00410490: EAX=p, walks the array at p+0x3c (count p+0x38).
static __declspec(noinline) void Helper00410490(void *p)
{
    void *db = *(void **)p;
    void **arr = ((void ***)p)[0xf];
    int n = ((int *)p)[0xe];
    Helper00407E50(0);
    if (arr) {
        for (int i = 0; i < n; i++)
            Helper00408130(db, arr[i]);
        Helper00408130(db, arr);
    }
}
// Real 0x004191d0 openSubJournal(Pager *pPager): EAX=pPager.
static __declspec(noinline) int Helper004191D0(void *p)
{
    int rc = 0;
    if (!p)
        return Helper0041C720(p) != 0;
    void *sjfd = ((void **)p)[0x10];
    if (*(void **)sjfd == 0) {
        if (((unsigned char *)p)[5] == 4 ||
            ((unsigned char *)p)[0x1b]) {
            Helper00407E50(sjfd); // sqlite3MemJournalOpen
        } else {
            rc = (int)Helper00407E10((int)p + (int)sjfd);
        }
    }
    return rc;
}
// Real 0x004103b0 sqlite3GetVTable(sqlite3 *db, Table *pTab):
// EAX=pTab, ECX=db; walk pTab->pVTable (offset 0x34) for db match.
static __declspec(noinline) int Helper004103B0(register void *pTab, void *db)
{
    // B19R8: register pTab (sole caller 41d1b0,
    // plain-node form obj=177 vs orig=178,
    // missing push/pop ebp=node). Hinting the
    // dummy parameter claims a callee-saved seat
    // for pTab in the dummy body, steering the
    // caller node argument into ebp.
    void *pVtab = ((void **)pTab)[13];
    while (pVtab) {
        if (*(void **)pVtab == db)
            break;
        pVtab = ((void **)pVtab)[2];
    }
    return (int)pVtab;
}
// Real 0x00409170 sqlite3HashFind(Hash *pH, const char *zKey,
// int nKey): ESI=pH, EDI=zKey, EAX=nKey.
extern int __fastcall Helper00409030(void *zKey, int nKey);
extern void *__fastcall Helper004090C0(void *pH, void *zKey);
static __declspec(noinline) void *Helper00409170(int nKey,
                                                  register void *zKey,
                                                  register void *pH)
{
    // R9: nKey consumed by the hash before any call (eax),
    // zKey/pH live across a plain stack call and walked
    // after it (edi/esi). R8 fastcall-helper mirror gave
    // ecx=zKey / edx=nKey at 41d1b0 (obj=190); R7 self-loop
    // pushed nKey/pH (obj=177). Orig: eax=nKey from the
    // strlen result, edi=zMod, esi=&db[0x114], no moves.
    int h = nKey * 0x21 + ((unsigned char *)zKey)[0];
    char *elem;
    Helper00408130((void *)h, zKey);
    elem = (char *)((void **)pH)[3];
    while (elem) {
        if (*(int *)(elem + 4) == h &&
            memcmp(*(void **)(elem + 0xc), zKey, h) == 0)
            return *(void **)(elem + 8);
        elem = *(char **)elem;
    }
    return 0;
}
// Real 0x00418b00 sqlite3ErrorMsg(Parse *pParse, const char *zFormat,
// ...): EDI=pParse, format and arguments on the stack.
static __declspec(noinline) void Helper00418B00(void *pParse,
                                                 const char *fmt, ...)
{
    // R9: arg is a pure variadic tail (R8 named arg +
    // va_start(ap,arg) gave esi=pParse, edi=fmt, arg stack,
    // add esp,4 at 41d1b0; orig edi=pParse reloaded from
    // the a slot, push arg / push fmt / add esp,8).
    // va_start(ap,fmt) homes fmt; pParse written after the
    // call takes edi.
    // B19R9: keep copy seated before pParse is used
    // again (R8 obj=177 vs orig=178, pParse seated
    // esi=a at both ErrorMsg sites, zMod in edi;
    // orig mov edi,[a slot] per ErrorMsg, esi=rc).
    // A sole callee-saved claimant seats esi; keep
    // live across the call claims esi in this body
    // first, seating pParse in edi, so the caller
    // reloads a into edi and rc keeps esi. Sole
    // caller is 41d1b0 (two sites).
    void *keep = *(void **)pParse;
    va_list ap;
    void *arg;
    va_start(ap, fmt);
    arg = va_arg(ap, void *);
    Helper00408130(keep, (void *)ap);
    va_end(ap);
    if (((unsigned char *)keep)[0x21]) { // B19R9: keep, see above
        Helper00408130(keep, arg);
    } else {
        ((int *)pParse)[0x10]++;
        ((void **)pParse)[2] = arg;
        ((int *)pParse)[1] = 1;
    }
    ((void **)pParse)[2] = (void *)fmt;
}
static __declspec(noinline) void * Helper00409AB0(int a)
{
    return Helper00407E10(a);
}
static void Helper0041FE60Stringify(void *p, unsigned char enc);
static void Helper0041FC10(void *p, unsigned char enc);
static void Helper0041FE60BStringify(void *p, unsigned char enc);
extern int Helper004196B0(int a);
// Real 0x0041fe60 sqlite3ValueText(Mem *pVal, u8 enc): EAX=pVal
// (consumed up front), BL=enc (live across expandBlob into
// VdbeMemStringify(pVal, enc)).
static __declspec(noinline) int Helper0041FE60(int a, unsigned char flag)
{
    // R7: enc passed on to the stringify helpers (R6 tested it
    // only: dummy preserved ebx, so 41ffb0/41ffc0 tail-jumped,
    // obj=11 vs orig=14 push ebx/mov bl/call/pop ebx). Passing
    // bl onward makes this dummy clobber ebx like the real
    // ValueText (FEF0 precedent: wrapper saves ebx+esi).
    // R6: every pVal field captured before any call and pVal
    // never touched again, enc never passed to a sub-helper
    // (only re-tested after the calls). R5 still passed p/enc
    // into expandBlob/stringify/NulTerminate and dereferenced
    // p after them, giving esi=pVal / al=enc at 41ffb0/41ffc0;
    // orig eax=pVal, bl=enc.
    void *p = (void *)a;
    unsigned short w;
    unsigned char b1c;
    unsigned char b1f;
    int z;
    if (!p)
        return 0;
    w = ((unsigned short *)p)[0xe];
    z = ((int *)p)[5];
    b1c = ((unsigned char *)p)[0x1c];
    b1f = ((unsigned char *)p)[0x1f];
    if (w & 1)
        return 0;
    if (w & 0x4000)
        Helper00407E50((void *)z); // expandBlob
    if (b1c & 2) {
        Helper0041FE60Stringify((void *)z, flag);
        if ((flag & 8) != 0 && Helper004196B0(z) != 0)
            return 0;
        Helper00407E90((void *)z); // sqlite3VdbeMemNulTerminate
    } else {
        Helper0041FC10((void *)z, flag); // sqlite3VdbeMemStringify
    }
    if (b1f == (flag & ~8))
        return z;
    return 0;
}
// Clone for the 41ffb0/41ffc0 wrappers only. B18R1: flag is
// passed to a clone stringify whose enc lives across an
// extern call (enc takes bl there), and flag is still used
// after that call, so flag itself takes bl as a clobbered
// argument register and the wrappers push/pop ebx (R9
// register hint + shared stringify/FC10 dummies: obj=15 vs
// orig=14 mov eax,[esp+4] / push ebx / mov bl,1 / call /
// pop ebx / ret). Shared Helper0041FE60/FEF0/stringify
// dummies untouched, so matched 41ff70/41ff80 cannot
// cascade through this clone.
static __declspec(noinline) int Helper0041FE60B(int a,
                                                 unsigned char flag)
{
    // B18R8: minimal clone mirroring the FEF0 shape
    // (B18R7 full field-capture clone obj=11 vs
    // orig=14 mov eax,[esp+4] / push ebx / mov bl,1 /
    // call / pop ebx -- the captured locals took the
    // callee-saved byte register and flag never seated
    // in bl, so the wrappers tail-jumped). Here a is
    // dereferenced after the FE60 call (esi) and flag
    // is passed in bl and masked/tested after it, so
    // bl is a clobbered argument register and each
    // wrapper must save ebx around the call.
    // B18R12: z/b1f captured before the call, a never
    // dereferenced after it (B18R11 minimal clone:
    // wrappers same size, wrong layout; orig mov
    // eax,[esp+4] / push ebx / mov bl,N). A consumed
    // up front seats eax; flag passed on and masked
    // after keeps bl clobbered.
    // B18R13: capture reshape reverted to the B18R11
    // minimal clone verbatim (B18R12 obj=11 vs
    // orig=14 at both wrappers: bl stopped being a
    // clobbered argument register and they tail-jumped).
    // B19R1: fields captured up front (a never
    // dereferenced after any call, so a seats eax) AND
    // flag passed on to the BStringify clone after the
    // FE60 call, then masked/compared (B18R12 capture
    // alone: wrappers tail-jumped obj=11, bl not
    // clobbered; B18R14 minimal clone: a deref after
    // the call seated esi at the wrappers). Flag live
    // in bl across two calls whose enc is bl should
    // mark bl clobbered while a stays eax.
    if (!a)
        return 0;
    {
        unsigned short w = ((unsigned short *)a)[0xe];
        int z = ((int *)a)[5];
        if (w & 1)
            return 0;
        Helper0041FE60(a, flag);
        Helper0041FE60BStringify((void *)z, flag);
        // B19R2: flag dead after the stringify call,
        // b1f capture/compare dropped (B19R1 post-call
        // mask/compare: wrappers still obj=11 vs
        // orig=14 tail jump). Post-call flag use made
        // the clone preserve ebx, so the wrappers
        // could tail-jump; with flag dead, bl is
        // clobbered unpreserved like the real
        // ValueText and wrappers must push/pop ebx.
        return z;
    }
    return 0;
}
// Real 0x0041fef0 sqlite3ValueBytes(Mem *pVal, u8 enc): ESI=pVal
// (deref after the ValueText call), BL=enc passed through.
static __declspec(noinline) int Helper0041FEF0(int a, unsigned char flag)
{
    // R6: no p copy; the a parameter itself is dereferenced and
    // written after the ValueText call (R5 p copy gave
    // eax=pVal at 41ff70/41ff80; orig esi=pVal, bl=enc). With
    // Helper0041FE60 now taking eax/bl, a must survive the call
    // in a callee-saved register.
    if ((((unsigned char *)a)[0x1c] & 0x10) != 0 ||
        Helper0041FE60(a, flag)) {
        if (flag & 8)
            return ((int *)a)[6];
        if (((unsigned char *)a)[0x1d] & 0x40)
            return ((int *)a)[6] + ((int *)a)[0];
        ((int *)a)[6]++;
        return ((int *)a)[6];
    }
    return 0;
}
static __declspec(noinline) void Helper0041FE60Stringify(void *p,
                                                         unsigned char enc)
{
    if (enc)
        Helper00407E90(p);
}
static __declspec(noinline) void Helper0041FC10(void *p, unsigned char enc)
{
    if (enc)
        Helper00407E50(p);
}
// Clone stringify for Helper0041FE60B only: enc tested after
// an extern call, so enc takes a callee-saved byte register
// (bl) and FE60B must seat flag in bl to pass it on.
static __declspec(noinline) void Helper0041FE60BStringify(void *p,
                                                          unsigned char enc)
{
    // B18R2: enc written and re-tested across two calls and
    // passed onward, mirroring VdbeMemStringify(pVal, enc)
    // where enc lives in bl across the grow/alloc calls.
    if (enc) {
        Helper00407E90(p);
        enc &= ~8;
        if (enc)
            Helper00407E50(p);
        if (enc & 1)
            Helper00407E90(p);
    }
}
// Real 0x00419710: EBX=a8 (memcpy dst, word at +0x1c, tail call),
// b on stack (memcpy src, byte at +0x1d tested after).
static __declspec(noinline) int Helper00419710(int a8, int b)
{
    Helper0040D1E0((void *)a8);
    memcpy((void *)a8, (void *)b, 0x24);
    ((unsigned char *)a8)[0x1d] &= ~4;
    unsigned short w = ((unsigned short *)a8)[0xe];
    if ((w & 0x12) && !(((unsigned char *)b)[0x1d] & 8)) {
        ((unsigned short *)a8)[0xe] = (unsigned short)(w | 0x1000);
        return Helper004196B0(a8);
    }
    return 0;
}
// Real 0x0040de90: EBX=a ([a], [a+0x28], pushed for 0x40de60),
// b/func/zero on stack.
static __declspec(noinline) int Helper0040DE90(int a, int b, void *func, int zero)
{
    void *edi = *(void **)a;
    int n = (int)Helper00407E10(zero + a);
    if (b >= n || b < 0)
        return 0;
    Helper00407E50(((void **)edi)[0x11]);
    int *base = (int *)((char *)((void **)a)[0xa] +
                        (n * zero + b) * 0x28);
    int r = ((int (*)(int *))func)(base);
    if (((unsigned char *)edi)[0x1e]) {
        ((unsigned char *)edi)[0x1e] = 0;
        r = 0;
    }
    Helper00407E90(((void **)edi)[0x11]);
    return r;
}
// Real 0x004127c0 sqlite3Realloc(void *p, int n): EBX=p (freed /
// returned, live across the alloc calls), n on the stack.
static __declspec(noinline) int Helper004127C0(void *a, int n, ...)
{
    // R8: va_start homes n on the stack (R7 variadic tail alone
    // left n in eax at 4128e0: obj=28, missing push eax / add
    // esp,4; orig push eax / call / add esp,4, ebx=p). va_start
    // takes &n, so the call site must push it (414b80 lesson).
    va_list ap;
    va_start(ap, n);
    va_end(ap);
    int nOld;
    void *pNew;
    if (a == 0)
        return (int)Helper00407E10(n);
    nOld = ((int *)a)[-1];
    pNew = Helper00407E10(n);
    if (pNew) {
        memcpy(pNew, a, nOld < n ? nOld : n);
        ((int *)a)[-1] = nOld;
        Helper00407E90(a);
    }
    return (int)pNew;
}
// Real 0x0041db50 sqlite3SetString(char **pz, sqlite3 *db,
// const char *zFormat, ...): EDI=pz (deref/store after the calls),
// EAX=db (consumed by the VMPrintf call), fmt on stack.
static __declspec(noinline) void Helper0041DB50(void *pz,
                                                 void *db,
                                                 const char *fmt, ...)
{
    // B18R8: faithful SetString shape (sibling dummy in
    // smallfuncs18 proven edi=pz / eax=db / fmt stack):
    // va_start homes fmt, db live across the fmt/ap call
    // and reused for the free (esi in the dummy, eax at
    // the call site), pz register-hinted and only
    // dereferenced/stored after the calls (edi), z the
    // alloc result (ebx).
    // B19R9: three-claimant birth order db2/pz2/z
    // mirroring smallfuncs18 Helper0041DB50 B19R8
    // (R8 register pz sole claimant seated esi at
    // 41ff10, same size; orig edi=pz, eax=db, fmt
    // pushed). db2 claims esi in the dummy, pz2
    // edi, z ebx, so the caller lea seats edi.
    void *db2 = db;
    // B19R10: register pz2 (R9 db2/pz2/z three
    // claimants, pz2 plain: obj same size, pz
    // seated esi at 41ff10; orig edi=pz, eax=db,
    // fmt pushed; register pz was last tried as
    // sole claimant at R8, also esi). db2 claims
    // esi first in this body; hinting pz2 should
    // claim edi second, seating the caller lea
    // in edi with push/pop edi. Sole caller is
    // 41ff10 in this TU.
    register void **pz2 = (void **)pz;
    va_list ap;
    va_start(ap, fmt);
    Helper00408130((void *)fmt, (void *)ap);
    // B18R9: z from the eax-param Helper0041C720(db)
    // (B18R8 sibling shape but z=Helper00407E10((int)db)
    // stack arg obj=83 vs orig=88 push edi / push fmt /
    // lea edi,[ecx+0x5c] / stores / call / pop edi).
    // The proven sibling dummy in smallfuncs18 takes z
    // from an eax-param helper, so db is consumed in
    // eax and pz seats edi; a stack-arg z lets db take
    // a stack/ecx seat and pz never claims edi.
    void *z = Helper0041C720(db2); // B19R9: db2/pz2, see above
    Helper00408130(db2, *pz2);
    *pz2 = z;
    va_end(ap);
}
// Real 0x0040ece0 sqlite3FixExprList(DbFixer *pFix, ExprList *pList):
// EDI=pList (walked across the FixExpr calls), pFix on the stack.
static __declspec(noinline) int Helper0040ECE0(void *field, void *a, ...)
{
    int i;
    char *pItem;
    if (field == 0)
        return 0;
    for (i = 0, pItem = (char *)((void **)field)[3];
         i < *(int *)field; i++, pItem += 0x14) {
        if (Helper004161C0(a, *(void **)pItem))
            return 1;
    }
    return 0;
}
// Real 0x0040e580: EBX=p, count at [p], array at p+0xc walked
// across calls, p deref again after the loop.
static __declspec(noinline) void Helper0040E580(void *p)
{
    if (!p)
        return;
    void **arr = ((void ***)p)[3];
    for (int i = 0; i < *(int *)p; i++) {
        Helper00408130(0, arr[0]);
        Helper00408130(0, arr[1]);
        Helper00408130(0, arr[2]);
        arr += 5;
    }
    Helper00408130(0, ((void **)p)[3]);
    Helper00408130(0, p);
}
// Real 0x004106c0 getMask(WhereMaskSet *pMaskSet, int iCursor):
// EDX=pMaskSet, ESI=iCursor (compared in the loop).
static __declspec(noinline) __int64 Helper004106C0(int *b, int iTable)
{
    int i;
    for (i = 0; i < b[0]; i++) {
        if (b[i + 1] == iTable) {
            return ((__int64)1) << i;
        }
    }
    return 0;
}
// B18R9 clone: same getMask loop, parameters declared in
// reverse (iTable first) for the 4170e0 call site only.
static __declspec(noinline) __int64 Helper004106C0B(int iTable, int *b)
{
    int i;
    for (i = 0; i < b[0]; i++) {
        if (b[i + 1] == iTable) {
            return ((__int64)1) << i;
        }
    }
    return 0;
}
// Real 0x00412be0: EBX=buf (fields +0/+4/+8/+0xc/+0x18/+0x19,
// written after the alloc call).
static __declspec(noinline) int Helper00412BE0(void *buf)
{
    int *p = (int *)buf;
    int x = p[3];
    int y = p[1];
    int z = p[0];
    if (!p[2])
        return p[2];
    ((char *)p[2])[x] = 0;
    if (!((unsigned char *)buf)[0x19])
        return p[2];
    if (p[2] != y)
        return p[2];
    void *r = Helper00412930(x + 1);
    p[2] = (int)r;
    if (!r) {
        ((unsigned char *)buf)[0x18] = 1;
        return p[2];
    }
    memcpy(r, (void *)y, x + 1);
    Helper00407E90((void *)(x - y));
    return p[2] + x - y + z - z;
}
static __declspec(noinline) __int64 Helper00410700(void *field, int a,
                                                    ...)
{
    // R9: a is a pure variadic tail arg, recovered with
    // va_arg (R8 fixed (field,a) with &a still pushed both:
    // mov edx,[esi+0x10] / push ebp / push edx / add esp,8,
    // obj=131 vs orig=129; orig mov eax,[esi+0x10] / push
    // ebp / call / add esp,4). With no named second param
    // to home, field takes eax and a stays on the stack.
    // B19R9: field dereferenced/tested first, a
    // address-taken only after (see declaration):
    // field seats eax, a keeps its stack home.
    __int64 mask = 0;
    void **pS = (void **)field;
    if (!pS)
        return 0;
    int *pa = &a;
    while (pS) {
        mask |= Func00417170(*pa, (CUnk00417170 *)pS[0]);
        mask |= Func00417170(*pa, (CUnk00417170 *)pS[2]);
        mask |= Func00417170(*pa, (CUnk00417170 *)pS[3]);
        mask |= Func004170E0(*pa, pS[4]);
        mask |= Func004170E0(*pa, pS[5]);
        pS = (void **)pS[7];
    }
    return mask;
}
// Real 0x004106a0 whereOrInfoDelete/whereAndInfoDelete(db, p):
// ESI=p (live across the whereClauseClear call), db on the stack.
static __declspec(noinline) void Helper004106A0(void *mc, void *db, ...)
{
    if (!mc)
        return;
    Helper00407E50(mc);
    Helper00408130(db, ((void **)mc)[1]);
    Helper00407E90(mc);
}
static __declspec(noinline) void Helper004106A0B(void *mc, void *db, ...)
{
    if (!mc)
        return;
    Helper00407E50(mc);
    Helper00408130(db, ((void **)mc)[1]);
    Helper00407E90(mc);
}
// Real 0x00416970: EBX=s ([s], [s+0x24] list, [s+0x44] lock).
static __declspec(noinline) void Helper00416970(void *s)
{
    void **sub = ((void ***)s)[9];
    while (sub) {
        void **next = (void **)sub[1];
        if (sub[4]) {
            ((void **)sub[4])[3] = sub[3];
        } else {
            void *x = sub[3];
            Helper00407E50(x ? ((void **)x)[2] : sub[2]);
            Helper00407E90((char *)((void **)s)[0x11] + 0x34);
        }
        if (sub[3])
            ((void **)sub[3])[4] = sub[4];
        Helper00407E50(sub[7]);
        Helper00407E50(sub[8]);
        Helper00408130(*(void **)s, sub);
        sub = next;
    }
}
// Real 0x004163b0: EBX=s ([s], [s+0x10] array, [s+0xc] count).
static __declspec(noinline) void Helper004163B0(void *s)
{
    void *db = *(void **)s;
    char *elem = (char *)((void ***)s)[4];
    if (elem) {
        for (int i = 0; i < ((int *)s)[3]; i++) {
            Helper00408130(db, *(void **)elem);
            Func004158D0(db, ((void **)elem)[1]);
            Helper00408130(db, ((void **)elem)[2]);
            Helper00408130(db, ((void **)elem)[3]);
            Helper00408130(db, ((void **)elem)[4]);
            elem += 0x18;
        }
        Helper00408130(db, ((void ***)s)[4]);
    }
    ((void **)s)[4] = 0;
    ((int *)s)[3] = 0;
}
// Real 0x00414b80 sqlite3VdbeMemGrow(Mem *pMem, int n, int preserve):
// preserve in EAX, n in ECX, pMem on the stack.
static __declspec(noinline) int Helper00414B80(int size, int preserve,
                                                ...)
{
    void *z;
    if (preserve == 0x7fffffff) {
        Helper00414E70(preserve, size, 0, 0);
        return 0;
    }
    if (size < 0x20)
        size = 0x20;
    z = Helper00407E10(size);
    if (preserve && z)
        memset(z, 0, size);
    return z ? 0 : 7;
}
static __declspec(noinline) void *Helper004129A0(void *db,
                                                  void *sub,
                                                  int size) // B19R10: see decl
{
    // R9: dummy-dummy (see declaration). Body mirrors real
    // 0x004129a0 with db/sub read from their stack slots.
    // B19R9: dummy/dummy2 consumed first and db/sub
    // address-taken for stack homes (R8 obj=170 vs
    // orig=171, seats ebp=idx / ebx=db temp / size
    // in eax, s reloaded from its slot; orig
    // ebx=idx / ebp=s / esi=sub / edi=nAux, size in
    // edx, db/sub pushed). Unused dummy params were
    // skipped by the allocator so size took eax and
    // db (live across calls) claimed ebx in this
    // body, forcing the caller mirror. Consuming
    // dummy/dummy2 up front should seat them
    // eax/ecx, size edx, and stack-homed db/sub
    // free ebx/ebp for idx/s in the caller. Sole
    // caller is 415510.
    void **pdb = &db;
    void **psub = &sub;
    void *pNew;
    db = *pdb; // B19R10: dummy-short test dropped, see decl
    sub = *psub;
    if (((unsigned char *)db)[0x1e])
        return 0;
    if (!sub)
        return Helper00412930Db(db, size);
    if (Helper00408070(db, sub)) {
        if (size <= *(unsigned short *)((char *)db + 0xe8))
            return sub;
        pNew = Helper00412930Db(db, size);
        if (pNew) {
            memcpy(pNew, sub,
                   *(unsigned short *)((char *)db + 0xe8));
            Helper00408130(db, sub);
        }
        return pNew;
    }
    pNew = Helper00407E10(size);
    if (!pNew)
        ((unsigned char *)db)[0x1e] = 1;
    return pNew;
}
static __declspec(noinline) int Helper0040B0A0(int val, void *fd, int lo,
                                                int hi, ...)
{
    // R5 write32bits order: val consumed first (eax=val), fd
    // second (ecx=fd), lo/hi address-taken (stack offset).
    char ac[4];
    int *plo = &lo;
    int *phi = &hi;
    ac[0] = (char)(val >> 24);
    ac[1] = (char)(val >> 16);
    ac[2] = (char)(val >> 8);
    ac[3] = (char)val;
    return Helper00407AF0(fd, ac, 4, *plo, *phi);
}
// Real 0x00407af0 sqlite3OsWrite(fd, buf, amt, offset): EAX=fd,
// the rest on the stack; indirect through fd->pMethods->xWrite.
static __declspec(noinline) int Helper00407AF0(void *fd, void *buf,
                                                int amt, int lo, int hi,
                                                ...)
{
    // R5: fd dereferenced first (eax=fd), buf/amt/lo/hi
    // address-taken for stack homes (orig all pushed).
    void **pbuf = &buf;
    int *pamt = &amt;
    int *plo = &lo;
    int *phi = &hi;
    void *methods = *(void **)fd;
    int (*xWrite)(void *, const void *, int, int, int) =
        *(int (**)(void *, const void *, int, int, int))
            ((char *)methods + 0x18);
    return xWrite(fd, *pbuf, *pamt, *plo, *phi);
}
// Real 0x00413ad0 addToSavepointBitvecs(Pager *pPager, Pgno pgno):
// ECX=pPager (loop over aSavepoint), pgno on the stack.
static __declspec(noinline) int Helper00413AD0(void *pPager, int pgno,
                                                ...)
{
    // R5: pPager copied and walked across the alloc calls
    // (esi=pPager as at 419210 tail), pgno address-taken
    // (stack). R4 gave ecx=pPager.
    void *pager = pPager;
    int *ppgno = &pgno;
    int ii;
    int rc = 0;
    for (ii = 0; ii < ((int *)pager)[0x19]; ii++) {
        char *p = (char *)((void **)pager)[0x18] + ii * 0x30;
        if (*ppgno <= *(int *)(p + 0x14)) {
            rc |= (int)Helper00407E10(*ppgno +
                                      (int)*(void **)(p + 0x10));
        }
    }
    return rc;
}

// Real 0x00412a70 sqlite3DbStrDup(sqlite3 *db, const char *z):
// EBX=z (live across the Strlen30 call), db on the stack.
static __declspec(noinline) void *Helper00412A70(void *db, void *b)
{
    void *pNew;
    int n;
    if (b == 0)
        return 0;
    n = Helper00408380(b) + 1;
    pNew = Helper00412930Db(db, n);
    if (pNew)
        memcpy(pNew, b, n);
    return pNew;
}

// Real 0x00407d30 vfsUnlink(sqlite3_vfs *pVfs): EDX=pVfs, the
// list head load takes ECX, loop pointer takes ESI.
static __declspec(noinline) void Helper00407D30(void *p)
{
    CUnk00412450 *node = (CUnk00412450 *)p;
    if (node == 0) {
    } else if (g_004ED468 == node) {
        g_004ED468 = node->m_c;
    } else if (g_004ED468) {
        CUnk00412450 *q = g_004ED468;
        while (q->m_c && q->m_c != node) {
            q = q->m_c;
        }
        if (q->m_c == node) {
            q->m_c = node->m_c;
        }
    }
    Helper00407E50(0);
}

// Real 0x0041c720 sqlite3GetVdbe(Parse *pParse): EAX=pParse.
static __declspec(noinline) void *Helper0041C720(void *pParse)
{
    void *v = ((void **)pParse)[3];
    if (v == 0) {
        v = ((void **)pParse)[3] =
            (void *)Helper00407E10((int)*(void **)pParse);
        if (v) {
            Helper00414E70(0, 0, 135, v); // VdbeAddOp0(v, OP_Trace)
        }
    }
    return v;
}

// Shaped dummy for the ESI-arg callee at 0x004115c0
// (sqlite3InvokeBusyHandler): VC7.1 picks the static register
// convention from the callee body, so this mimics the real
// callee -- p dereferenced, live across the indirect call, and
// written after it -- to reproduce ESI=p at the call site in
// Func004149E0 (push esi / mov esi,[eax+4] / add esi,0x1a0 /
// call / pop esi). Not a unit itself.
static __declspec(noinline) int Helper004115C0(void *p)
{
    if (!p)
        return 0;
    int (*fn)(void *, int) = *(int (**)(void *, int))p;
    if (!fn)
        return 0;
    int n = ((int *)p)[2];
    if (n < 0)
        return 0;
    int r = fn(((void **)p)[1], n);
    if (r)
        ((int *)p)[2]++;
    else
        ((int *)p)[2] = -1;
    return r;
}

// Real 0x00412930 sqlite3DbMallocRawNN(sqlite3 *db, int n):
// ESI=db (mallocFailed byte read after the alloc), ECX=n.
// B19R6: shaped alloc clone for 416fc0 only (see
// declaration): size/result held in register
// locals across the failure call so the dummy
// claims callee-saved seats and steers the
// caller ss/pOld homes.
static __declspec(noinline) void *__fastcall Helper00412930B(int size)
{
    // B19R8: clone dose escalated -- three
    // register locals live across the alloc call
    // (B19R6 clone + register ss and B19R7 clone
    // + plain ss both inert obj=200 vs orig=201,
    // missing disp8 byte on mov ecx,[ebp] with
    // ebp=s, ebx=pOld, esi=db). The two-local
    // clone did not claim enough callee-saved
    // seats to steer the caller; tag/sum held
    // across both calls and consumed after them
    // should seat caller ss in ebp as the
    // remaining home. Clone sole caller 416fc0.
    register int n = size;
    register int tag = size * 2;
    register void *keep = Helper0049F654(n);
    if (!keep)
        Helper00409840();
    if (tag == 0x1234567)
        Helper00409840();
    // B19R9: memset count use of size (R8 clone
    // dose escalated inert obj=200 vs orig=201,
    // caller size lea eax,[eax+eax*4] / shl eax,4;
    // orig lea ecx,[eax+eax*4] / shl ecx,4 / call,
    // ecx=size). A rep-stos count consumes size in
    // ecx in this body, steering the caller size
    // setup into ecx. Clone sole caller 416fc0.
    if (keep)
        memset(keep, 0, size);
    return keep;
}
static __declspec(noinline) void *Helper00412930Db(void *db, int size)
{
    void *p;
    if (db) {
        if (((unsigned char *)db)[0x1e])
            return 0;
        if (size <= *(unsigned short *)((char *)db + 0xe8) &&
            ((void **)db)[0x3b] != 0) {
            void *pBuf = ((void **)db)[0x3b];
            ((void **)db)[0x3b] = *(void **)pBuf;
            ((int *)db)[0x3c]++;
            return pBuf;
        }
    }
    p = Helper00407E10(size);
    if (!p && db)
        ((unsigned char *)db)[0x1e] = 1;
    return p;
}
