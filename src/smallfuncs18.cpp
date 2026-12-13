// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 18: unchecked functions in
// 0x00420000-0x0044ffff (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: stack-argument wrappers around register-argument (LTCG)
// helpers (declared __fastcall/cdecl with the closest plain C++
// signature so the stack-argument shape matches; see
// matching-notes.md), static-array init loops, script-object
// accessors (0x423100-0x4374a0), and EH ctor/dtor members
// (0x44e6a0-0x44fe10).
#include <string.h>
#include <stdarg.h>
#pragma intrinsic(memcpy)

void *operator new(unsigned int size);

extern void *Helper0041C720(void);
static void Helper00414E50(void *p, int op, int p1); // sqlite3VdbeAddOp1: p stack, ecx=op, eax=p1
static int Helper0043A5F0(int a, ...); // eax=a, rest stack
extern void Helper0040A300(void);
extern void Helper00427040(void *p);
static int Helper0042E420(void *mem, double v); // SetDouble: ESI=mem
static int Helper0042FC60(void *obj, void *z, int n,
                          unsigned char enc, void *xDel);
                          // setResultStrOrError: esi=obj, z/xDel stack,
                          // ecx=n, al=enc
// SQLite statics in true upstream parameter order; VC7.1 picks the
// register convention from the shaped dummy bodies below (batch 15:
// the previous permuted declarations put the wrong argument in eax).
static int Helper0042E460(void *pMem, const char *z, int n,
                          unsigned char enc, void *xDel);
                          // sqlite3VdbeMemSetStr: ebx=pMem, ecx=z,
                          // n/enc stack, eax=xDel
static int Helper00434630(void *pStmt, int i,
                          const void *volatile zData,
                          volatile int nData, void *volatile xDel,
                          volatile unsigned char enc);
                          // bindText: edi=pStmt, eax=i,
                          // zData/nData/xDel/enc stack
static int Helper00436060(void *db, const char *volatile zSql,
                          volatile int nBytes,
                          volatile int saveSqlFlag,
                          void *volatile pOld,
                          void **ppStmt,
                          const char **volatile pzTail);
                          // sqlite3LockAndPrepare: eax=db, esi=ppStmt,
                          // zSql/nBytes/flag/pOld/pzTail stack
static void Helper0041DB50(void *pz, void *db,
                           const char *fmt, ...); // sqlite3SetString: edi=pz, eax=db, fmt stack
static void *Helper0042FD10(void *obj, int idx); // columnMem: ESI/EDI
static int Helper0042FD70(void *obj, int idx); // vdbeUnbind: EAX=idx, ESI=obj
extern void *Helper0041FFB0(void *p);
extern double Helper0041FF90(void *p);
extern void *Helper0040DDA0(void *p);
static void Helper00434410(void *obj); // columnMallocFailure: EDI=obj
static int Helper0042FC30(void *obj);
extern void *Helper00423080(void *obj);
extern void Helper004308D0(void);
static void Helper0040F440(void *p, void *g); // FuncDefInsert: esi=p, g stack
extern void Helper004340A0(void);
static int Helper0040D5C0(void *p);
static void Helper00426F60(void *p); // esi=p
static int Helper00418B70(void *obj);
extern int Helper0041D7C0(int v);
extern void Helper00407E90(void *p);
static void *Helper004300F0(void *pParse, void *pExpr);
                          // sqlite3ExprCollSeq: eax=pParse, pExpr stack
extern void *Helper004154A0(void *p, int v);
extern void Helper0042E950(void *p, double v);
extern void Helper0040D250(void *p); // VdbeMemRelease, stack arg
extern int Helper00408340(double v); // IsNaN, stack arg
extern void Helper0042E3E0(void *p); // VdbeMemSetNull, stack arg
static void Helper0040D330(void *mem, int n); // SetZeroBlob: ESI/EDI
static void Helper0042E390(void *p); // VdbeFrameDelete: ESI=p
static void Helper0040AC90(void *p); // RowSetClear: EDI=p
static void Helper0042F990(void *db, int rc, const char *fmt, ...); // sqlite3Error: EAX=db
static void Helper0042F990C(void *db, volatile int rc,
                            const char *fmt, ...);
                            // per-caller clone for 4374a0:
                            // eax=db, rc/fmt/arg stack
extern void Helper0042EA10(void *p);
extern void Helper0042EA40(void *p);
static void *Helper00412BE0(void *q, int a, void *b); // StrAccumFinish: EBX=q
extern int Helper0042FCB0(void *a, void *b, int c, void *d);
extern void Helper0042E970(void *p, const char *s, int v);
extern void Helper0040DDD0(void *p, int a, int b);
static int Helper00410230(void *a, int val); // eax=a, val stack
extern void Helper0044AA60(int a, void *list, int b, int c, int d, int e);
extern void Helper00407E50(void *p);
static int Helper0040EF20(void *db, char *volatile s); // FindDbName: EBX=db (B19R6: plain db + n claimant, see dummy)
static int Helper004251B0(void *db, volatile int v); // Checkpoint: EBX=db (B19R6: plain db, see dummy)
static int Helper004340C0(void *db, int rc); // ApiExit: ESI=db, ECX=rc
static int Helper00411540(int v);
static void Helper0040D360(void *mem, int a, int b); // SetInt64: ESI=mem
static void *Helper00416430(void *db, void *pName); // sqlite3NameFromToken: edx=db, eax=pName
static void *Helper00412AB0(void *db, const char *z, int n); // sqlite3DbStrNDup: edx=db, eax=z, ebx=n
extern void Helper004083A0(void *p); // sqlite3Dequote, edi=p in orig
static int Helper004308F0(void *pParse, void *zName); // sqlite3LocateCollSeq: pParse stack, eax=zName
extern void Helper00408130(void *a, void *b);
extern void *Helper0041FF70(void *p);
static void *Helper0042F250(void *obj, __int64 v); // edi=obj, v stack
extern char g_sz004B28C8[];

// 0x00420910: helper convention eax=a, ecx=100, p on the stack
// (pop ecx cleanup).
void Func00420910(int a)
{
    void *p = Helper0041C720();
    if (p)
        Helper00414E50(p, 100, a);
}

// 0x0043a910
int Func0043A910(int a, int b)
{
    return Helper0043A5F0(6, a, b, 0);
}

// 0x00427080
struct CUnk00427080 {
    char _pad[0x10];
    void *m_10;
};

void Func00427080(CUnk00427080 *p)
{
    if (p) {
        void *q = p->m_10;
        Helper0040A300();
        Helper00427040(q);
    }
}

// 0x0042e950
void Func0042E950(void *p, double v)
{
    Helper0042E420((char *)p + 8, v);
}

// 0x0042fc90 / 0x0042fcb0
struct CUnk0042FC90 {
    char _pad[4];
};

struct CUnk0042FCB0 {
    char _pad[4];
};

int Func0042FC90(CUnk0042FC90 *obj, int a, int b, int c)
{
    (void)obj;
    return Helper0042FC60(obj, (void *)a, b, 0, (void *)c);
}

int Func0042FCB0(CUnk0042FCB0 *obj, int a, int b, int c)
{
    (void)obj;
    return Helper0042FC60(obj, (void *)a, b, 1, (void *)c);
}

// 0x004308d0 / 0x004340a0 / 0x00438610 (static-array init loops)
struct CItem004308D0 {
    char _pad[0x20];
};

extern CItem004308D0 g_004CA398[];
extern CItem004308D0 g_004CA208[];
extern CItem004308D0 g_004CA3F8[];
extern CItem004308D0 g_004CA308[];
extern CItem004308D0 g_004CAA58[];
extern int g_004ED290;

// Orig loops: signed jl compare, add esp,4 cleanup (not /Os pop
// ecx), no loop-head padding. Signed pointer compare for jl; the
// earlier /O2 pad+jb came with the unsigned compare.
__declspec(noinline) void Func004308D0(void)
{
    CItem004308D0 *p = g_004CA398;
    do {
        Helper0040F440(p, &g_004ED290);
        p++;
    } while ((int)p < (int)g_004CA3F8);
}

__declspec(noinline) void Func004340A0(void)
{
    CItem004308D0 *p = g_004CA208;
    do {
        Helper0040F440(p, &g_004ED290);
        p++;
    } while ((int)p < (int)g_004CA308);
}

void Func00438610(void)
{
    CItem004308D0 *p = g_004CA3F8;
    do {
        Helper0040F440(p, &g_004ED290);
        p++;
    } while ((int)p < (int)g_004CAA58);
    Func004340A0();
    Func004308D0();
}

// 0x0042ea10
struct CUnk0042EA10 {
    char _pad[0x34];
    int m_34;
};

struct CCls0042EA10 {
    void Method0042E460(void *sub, int a, int b);
};

extern CCls0042EA10 g_004B5E60;

void Func0042EA10(CUnk0042EA10 *p)
{
    p->m_34 = 0x12;
    Helper0042E460((char *)p + 8, (const char *)&g_004B5E60, -1, 1, 0);
}

// 0x004346c0
int Func004346C0(int a, int b, int c, int d, int e)
{
    return Helper00434630((void *)a, b, (const void *)c, d, (void *)e, 0);
}

// 0x00436170
int Func00436170(void *a, const char *b, int c,
                 void **volatile d, const char **e)
{
    // B18R10: volatile ppStmt parameter (obj 40 vs orig
    // 38; orig mov eax,[esp+14] pzTail / mov ecx,[esp+c]
    // nBytes / mov edx,[esp+8] zSql / push esi / mov esi,
    // [esp+14] ppStmt / push eax / mov eax,[esp+c] db /
    // push 0/0/ecx/edx.  Register d R9 was inert; a
    // volatile parameter is a homed stack slot by type,
    // so ppStmt loads late into esi straight from its
    // home after the push, dropping the extra mov).
    // B18R3: register ppStmt local in the wrapper itself
    // (obj 40 vs orig 38; orig push esi / mov esi,
    // [esp+0x14] for ppStmt, eax=db, zSql/nBytes/0/0/
    // pzTail pushed, add esp,0x14 / pop esi).  Dummy-side
    // volatile/register shaping (B18R1/R2) left obj at 40;
    // boosting ppStmt at the call site should seat it in
    // esi with a single push/pop pair and no extra mov.
    // B18R4: named locals loaded in orig order e/c/b/d
    // (obj 40 vs orig 38; orig mov eax,[esp+0x14] pzTail
    // / mov ecx,[esp+0xc] nBytes / mov edx,[esp+8] zSql
    // / push esi / mov esi,[esp+0x14] ppStmt / push eax
    // / mov eax,[esp+0xc] db / push 0/0/ecx/edx.  The
    // register ppStmt local alone still cost two extra
    // movs in the argument setup).
    // B18R5: db named last (obj 40 vs orig 38; orig
    // mov eax,[esp+0x14] pzTail / mov ecx,[esp+0xc]
    // nBytes / mov edx,[esp+8] zSql / push esi /
    // mov esi,[esp+0x14] ppStmt / push eax / mov
    // eax,[esp+0xc] db / push 0/0/ecx/edx -- db is
    // loaded after the pzTail push, as a last-declared
    // local would be).
    // B18R6: ppStmt local declared first, db last
    // (obj 40 vs orig 38; orig mov eax,[esp+0x14]
    // pzTail / mov ecx,[esp+0xc] nBytes / mov edx,
    // [esp+8] zSql / push esi / mov esi,[esp+0x14]
    // ppStmt / push eax / mov eax,[esp+0xc] db /
    // push 0/0/ecx/edx.  Declaring ppStmt first
    // gives it first claim on esi; the e/c/b/d/a
    // order left one extra mov in the setup).
    // B18R7: no named locals, direct argument casts
    // (obj 40 vs orig 38; orig mov eax,[esp+0x14]
    // pzTail / mov ecx,[esp+0xc] nBytes / mov edx,
    // [esp+8] zSql / push esi / mov esi,[esp+0x14]
    // ppStmt / push eax / mov eax,[esp+0xc] db /
    // push 0/0/ecx/edx.  Every named-local order
    // R3-R6 cost one extra mov in the setup; under
    // the current dummy (register ppStmt, volatile
    // stack params, B18R1/R2) the direct upstream
    // wrapper shape lets the scheduler load e/c/b
    // into eax/ecx/edx ahead of the esi load itself).
    // B18R8: exact upstream typed signature, no casts
    // (obj 40 vs orig 38; orig mov eax,[esp+0x14]
    // pzTail / mov ecx,[esp+0xc] nBytes / mov edx,
    // [esp+8] zSql / push esi / mov esi,[esp+0x14]
    // ppStmt / push eax / mov eax,[esp+0xc] db / push
    // 0/0/ecx/edx.  All-int params + cast arguments
    // cost one extra mov in the setup; the typed
    // sqlite3_prepare_v2 shape passes each argument
    // in its own type with no conversion node).
    // Mangling HHHHH -> PAXPBDHPAPAXPAPBD (report).
    // B18R9: register hint on the wrapper's own ppStmt
    // parameter (obj 40 vs orig 38; orig mov eax,
    // [esp+14] pzTail / mov ecx,[esp+c] nBytes / mov
    // edx,[esp+8] zSql / push esi / mov esi,[esp+14]
    // ppStmt / push eax / mov eax,[esp+c] db / push
    // 0/0/ecx/edx.  Register was tried on a wrapper
    // local (R3) and on the dummy parameter (R2), not
    // on the wrapper parameter itself; boosting d at
    // its home slot should seat it in esi with the
    // single late load and drop the extra mov).
    // B18R12: named locals for e/c/b only, in orig
    // load order (obj 40 vs orig 38; orig mov eax,
    // [esp+14] pzTail / mov ecx,[esp+c] nBytes /
    // mov edx,[esp+8] zSql / push esi / mov esi,
    // [esp+14] ppStmt / push eax / mov eax,[esp+c]
    // db / push 0/0/ecx/edx.  Naming all five
    // R4-R6 and naming none R7 both cost one extra
    // mov; naming exactly the three pre-push loads
    // leaves d/a as direct stack loads as in orig).
    // B18R13: register hints on the named trio
    // (obj 40 vs orig 38; orig mov eax,[esp+14]
    // pzTail / mov ecx,[esp+c] nBytes / mov edx,
    // [esp+8] zSql / push esi / mov esi,[esp+14]
    // ppStmt / push eax / mov eax,[esp+c] db /
    // push 0/0/ecx/edx.  The plain named trio R12
    // still cost one extra mov in the setup;
    // boosting ee/cc/bb seats them in eax/ecx/edx
    // ahead of the esi load, leaving d/a as the
    // direct stack loads orig has).
    // B19R1: dummy-side volatile db2 copy (see
    // Helper00436060 body) breaks db/db2 coalescing
    // so db enters in eax and ppStmt seats esi;
    // caller form unchanged (obj 40 vs orig 38,
    // prefix push ebx vs orig push esi).
    // B18R14: direct arguments again, volatile d
    // kept (obj 40 vs orig 38; orig mov eax,
    // [esp+14] pzTail / mov ecx,[esp+c] nBytes /
    // mov edx,[esp+8] zSql / push esi / mov esi,
    // [esp+14] ppStmt / push eax / mov eax,
    // [esp+c] db / push 0/0/ecx/edx.  Direct form
    // R7 predated the volatile ppStmt parameter
    // R10; with d homed by type the scheduler
    // loads e/c/b ahead of the esi load itself,
    // dropping the trio's extra mov).
    // B19R4: caller unchanged; dummy-side volatile
    // rc in Helper00436060 (see there) to seat
    // ppStmt in esi (obj edi, exact size 38).
    return Helper00436060(a, b, c, 0, 0, d, e);
}

// 0x0042e970
struct CUnk0042E970 {
    char _pad[0x34];
    int m_34;
};

struct CCls0042E970 {
    void Method0042E460(void *sub, int a, int b);
};

void Func0042E970(CUnk0042E970 *p, int a, int b)
{
    void *sub = (char *)p + 8;
    p->m_34 = 1;
    Helper0042E460(sub, (const char *)a, b, 1, (void *)-1);
}

// 0x00434560 / 0x00434600
struct CUnk00434560 {
    char _pad[4];
};

struct CUnk00434600 {
    char _pad[4];
};

int Func00434560(CUnk00434560 *obj, int idx)
{
    void *r = Helper0041FFB0(Helper0042FD10(obj, idx));
    Helper00434410(obj);
    return (int)r;
}

int Func00434600(CUnk00434600 *obj, int idx)
{
    void *r = Helper0040DDA0(Helper0042FD10(obj, idx));
    Helper00434410(obj);
    return (int)r;
}

// 0x00432960
struct CUnk00432960 {
    void Method0041DB50(void *q, void *self);
};

// B18R12: clone parameters swapped, db first
// (obj 35 vs orig 41; orig push esi/edi / mov
// edi,ecx db / call finalize eax=pStmt / mov
// esi,eax rc.  With pStmt first the dummy seated
// db on the stack at this call site and both
// callee-saved registers were dropped; db as the
// first parameter is the ecx candidate and pStmt
// second the eax candidate, as in orig).
static int Helper0042FC30C(void *pStmt);
// Per-caller clone of the finalize dummy for 432960
// (B18R10): db rides as a second parameter shaped to
// seat edi in the dummy body, so the caller must load
// edi=db at entry (orig push esi/edi / mov edi,ecx /
// call finalize eax=pStmt / mov esi,eax rc) and keep
// it callee-saved across errmsg/SetString instead of
// reloading db/pz from stack homes (obj 35 vs orig
// 41).  Only caller is Func00432960; the shared
// Helper0042FC30 dummy (used by the SetString dummy)
// is untouched.
static __declspec(noinline) int Func00432960(void *db, void *pStmt,
                                             void *volatile pzErrMsg)
{
    // vacuumFinalize: ecx=db, eax=pStmt, pzErrMsg stack; orig
    // allocation edi=db, esi=rc. R4: plain upstream shape again
    // now that the SetString dummy convention is reshaped below
    // (edi=pz, eax=db, fmt stack); db param itself live across
    // both calls should take edi, rc esi.
    // R7: rc declared before the db copy so rc claims esi
    // first and db falls to edi. R6 (db param direct, rc
    // initialized by the call) gave db=esi / rc=edi, the
    // exact swap of orig (mov edi,ecx / mov esi,eax), same
    // size 41. Helper0041DB50 convention itself is already
    // right (edi=pz, eax=db, fmt pushed).
    // R8: db copy declared first, rc initialized by the
    // call (R6 was db param direct, R7 rc declared first;
    // both swapped edi/esi). Dummy SetString reshaped
    // below too (R7 obj had ecx=db / esi=pz, orig
    // eax=db / edi=pz).
    // R9: register-hinted db alias (boost db priority over
    // rc: orig edi=db / esi=rc, R6-R8 all esi=db / edi=rc)
    // plus early-return tail so rc's live range ends at the
    // branch. SetString dummy reshaped faithfully below
    // (orig edi=pz / esi=db / ebx=z; R8 obj pz=esi).
    // B18R1: fmt named local (obj 40 vs orig 41; orig
    // push edi / call errmsg / push eax / mov eax,edi /
    // mov edi,pz / call SetString / add esp,8). A named
    // fmt live across the SetString argument setup should
    // restore the two-pending-push cleanup shape.
    // B18R3: unified return (obj 40 vs orig 41; orig jz
    // to the shared epilogue, mov eax,esi / pop esi with
    // no xor eax,eax zero arm -- the upstream
    // vacuumFinalize shape, rc returned on both paths).
    // The R9 early-return tail let the compiler shrink
    // the zero path by a byte.
    // B18R4: exact upstream vacuumFinalize shape --
    // rc declared uninitialised, errmsg nested in the
    // SetString call, db parameter used directly
    // (obj 35 vs orig 41; orig push esi/edi, edi=db,
    // call finalize, esi=rc, push edi / call errmsg /
    // push eax / mov eax,edi / mov edi,pzErrMsg / call
    // SetString / add esp,8.  The register db alias +
    // named fmt form shrank/cross-jumped the tail).
    // B18R5: register db copy + unified return, fmt
    // nested (obj 35 vs orig 41; orig push esi/edi,
    // edi=db from ecx with eax=pStmt passing into
    // finalize, esi=rc, jz shared epilogue, push edi
    // / call errmsg / push eax / mov eax,edi / mov
    // edi,pzErrMsg / call SetString / add esp,8.
    // The plain upstream form let db/pz stay stack
    // reloads and dropped both callee-saved regs).
    // B18R6: named fmt local + register db + unified
    // return (obj 35 vs orig 41; orig push esi/edi,
    // edi=db from ecx, call finalize, esi=rc, jz
    // shared epilogue, push edi / call errmsg /
    // push eax / mov eax,edi / mov edi,pzErrMsg /
    // call SetString / add esp,8, mov eax,esi.  The
    // nested errmsg call let db/pz stay stack
    // reloads; a named fmt live across the SetString
    // argument setup forces db into edi and pz into
    // edi late, with rc in esi).
    // B18R7: overwrite the db parameter with pStmt
    // after copying it (obj 35 vs orig 41; orig push
    // esi/edi, edi=db from ecx, call finalize with
    // eax=pStmt, esi=rc, jz shared epilogue, push
    // edi / call errmsg / push eax / mov eax,edi /
    // mov edi,pzErrMsg / call SetString / add esp,8,
    // mov eax,esi.  With db's home slot still valid
    // the allocator reloads db/pz from the stack and
    // drops both callee-saved registers; killing the
    // home by reassigning db makes db2 unreloadable,
    // forcing edi=db2 across both calls and esi=rc).
    // B18R8: copies of db AND pzErrMsg, every param
    // home killed (obj 35 vs orig 41; orig push
    // esi/edi, edi=db from ecx, call finalize eax=
    // pStmt, esi=rc, push edi / call errmsg / push
    // eax / mov eax,edi / mov edi,pzErrMsg / call
    // SetString / add esp,8.  R7 killed only db's
    // home; pzErrMsg stayed reloadable from its slot
    // so the allocator still dropped both callee-
    // saved registers.  With no valid home for db,
    // pz or rc, edi=db / esi=rc must be kept).
    // B18R9: register db copy + register rc, pzErrMsg
    // and pStmt used directly (obj 35 vs orig 41;
    // orig push esi/edi / mov edi,ecx db / call
    // finalize with eax=pStmt / mov esi,eax rc / jz
    // epilogue / push edi / call errmsg / push eax
    // fmt / mov eax,edi / mov edi,[esp+14] pzErrMsg
    // / call SetString / add esp,8 / pop edi / mov
    // eax,esi / pop esi.  Home-killing copies (R7/R8)
    // still let the allocator reload db/pz and drop
    // both callee-saved registers; register hints on
    // exactly the two values orig keeps in edi/esi,
    // with pzErrMsg left as the late stack reload
    // into edi, is the untried combination).
    // B19R1: plain db2, register rc only, pzErrMsg
    // passed directly (orig pz stays in its stack
    // home until the late mov edi,[esp+14]).
    // Finalize clone below now takes pStmt only
    // (real 42fc30: eax=pStmt, no db argument at
    // all) and the SetString dummy is reshaped to
    // edi=pz/eax=db, so db2/rc are the only
    // callee-saved claimants (orig edi=db, esi=rc;
    // obj 35 vs orig 41).
    // B19R2: register hint moved rc -> db2 (R1 dose
    // landed exact size 41 with only the edi/esi
    // seats swapped: obj esi=db / edi=rc vs orig
    // edi=db / esi=rc; the register rc claimed edi
    // first, so boosting db2 instead should seat
    // db2=edi and leave rc=esi).
    // B19R3: register db2 was inert (same size 41,
    // same swap: +0x3 mov esi,ecx vs orig mov
    // edi,ecx, rc=edi vs orig esi).  Both register
    // doses inert, so change declaration order in
    // the current dummy context (finalize takes
    // pStmt only, SetString edi=pz/eax=db): rc
    // declared first uninitialised, register db2
    // second.  First-declared claimant took esi in
    // both R1/R2 forms, so rc-first should seat
    // rc=esi and db2=edi as in orig.
    // B19R4: R3 rc-first was inert (exact size 41,
    // same db/rc swap, +0x3 f1 vs orig f9).  Caller
    // form unchanged; lever is dummy-side: register
    // pz / plain z in Helper0041DB50 (see there) so
    // pz seats edi and rc/db2 mirror to esi/edi.
    // B19R5: db2 born AFTER the finalize call (R4
    // dummy register-pz dose inert: exact size 41,
    // db/rc seats still swapped esi/edi, pz loaded
    // into esi; orig edi=db / esi=rc, mov edi,
    // [esp+14] pz after mov eax,edi). Every form
    // with db2 live at entry seated db first in
    // esi. rc born first from the call should claim
    // esi, db2 born second edi, and pz then
    // overwrites edi exactly as orig.
    // B19R7: volatile pzErrMsg parameter (R5
    // db2-after-call + R6 dummy z-claimant removal
    // both inert: exact size 41, seats still
    // swapped obj esi=db / edi=rc, pz loaded into
    // esi after mov eax,esi; orig edi=db / esi=rc,
    // mov edi,[esp+14] pz after mov eax,edi).
    // Every caller decl-order/register dose and
    // dummy reshape has been inert on the swap.
    // A volatile pz param is homed by type and
    // its read is sequenced at the SetString
    // argument, after the errmsg call, so edi is
    // the natural late-load target overwriting
    // db -- which forces rc out of edi into esi
    // and db into edi, the orig rotation.
    // Mangling PAX00 -> PAX0RAX (report row).
    // B19R10: named fmt local (see SetString call
    // below); dummy db2 back to volatile (see there).
    // Primary route this round is adoption: this is
    // verbatim upstream vacuumFinalize in
    // src/sqlite/sqlite3.c (callers _execSql/
    // _execExecSql already adopted from that TU, so
    // the static symbol is emitted); mirror kept as
    // fallback only.
    int rc = Helper0042FC30C(pStmt);
    register void *db2 = db;
    // B18R14: register pzErrMsg copy declared
    // before the finalize call (obj 43 with the
    // R13 dummy store, 35 before it, vs orig 41;
    // orig push esi/edi / mov edi,ecx db / call
    // finalize / mov esi,eax rc / push edi /
    // call errmsg / push eax / mov eax,edi /
    // mov edi,[esp+14] pz / call SetString.
    // Boosting pz gives edi a second claimant
    // after db, forcing the callee-saved pair
    // instead of stack reloads of db/pz).
    /* B18R15: register pz 43->35/41, removed */
    if (rc) {
        // B18R11: errmsg nested in the SetString
        // call, register db2/rc kept (obj 35 vs
        // orig 41; orig push esi/edi / mov edi,ecx /
        // call finalize / mov esi,eax / push edi /
        // call errmsg / push eax / mov eax,edi /
        // mov edi,[esp+14] pz / call SetString /
        // add esp,8.  The named fmt local with
        // register db2/rc R10 still dropped both
        // callee-saved registers; the nested form
        // was only tried without the register hints
        // R4/R5, and makes fmt a pending push so
        // db2/rc must stay in edi/esi).
        // B19R10: named fmt local, untried in the
        // exact-size-41 dummy context (B18 named-fmt
        // forms ran beside collapsed 35-byte dummy
        // shapes; R1-R7 nested form was exact 41 with
        // db/rc seats swapped esi/edi vs orig
        // edi=db / esi=rc, pz loaded into esi after
        // mov eax,esi).  A named fmt live across the
        // SetString argument setup must stay pushed/
        // eax while pz loads, so pz's late load
        // cannot reuse esi after mov eax,esi -- it
        // should take edi, overwriting db after
        // mov eax,edi as in orig (push edi / call
        // errmsg / push eax / mov eax,edi / mov
        // edi,[esp+14] pz / call SetString).
        const char *fmt = (const char *)Helper00423080(db2);
        Helper0041DB50(pzErrMsg, db2, fmt);
    }
    return rc;
}

// 0x004344d0
double Func004344D0(void *obj, int idx)
{
    double v = Helper0041FF90(Helper0042FD10(obj, idx));
    Helper00434410(obj);
    return v;
}

// 0x00427040
struct CUnk00427040 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[0x48 - 5];
    unsigned int m_48;
    int m_4c;
    char _pad3[0xa4 - 0x50];
    void *m_a4;
};

void Func00427040(CUnk00427040 *p)
{
    if (Helper0040D5C0(p->m_a4))
        return;
    if (!p->m_4)
        goto call;
    if (p->m_4c < 0)
        return;
    if (p->m_4c > 0)
        goto call;
    if (p->m_48 <= 0)
        return;
call:
    Helper00426F60(p);
}

// 0x00423100
struct CUnk00423100 {
    char _pad[0x14];
    int m_14;
    int m_18;
    char _pad2[2];
    unsigned char m_1e;
};

int Func00423100(CUnk00423100 *p)
{
    if (p) {
        if (!Helper00418B70(p))
            return Helper0041D7C0(0x195c8);
        if (!p->m_1e)
            return p->m_18 & p->m_14;
    }
    return 7;
}

// 0x0042e3e0
struct CSub0042E3E0 {
    char _pad[4];
};

struct CUnk0042E3E0 {
    CSub0042E3E0 *m_0;
    char _pad[0x1c - 4];
    unsigned short m_1c;
    unsigned char m_1e;
};

void Func0042E3E0(CUnk0042E3E0 *p)
{
    if (p->m_1c & 0x40)
        Helper0042E390(p->m_0);
    if (p->m_1c & 0x20)
        Helper0040AC90(p->m_0);
    unsigned short v = p->m_1c;
    p->m_1e = 5;
    p->m_1c = (unsigned short)((v & 0xbf01) | 1);
}

// 0x0042e910
struct CSub0042E910 {
    char _pad[0x1e];
    unsigned char m_1e;
};

struct CUnk0042E910 {
    CSub0042E910 *m_0;
    char _pad[0x28 - 4];
    char *m_28;
    char _pad2[0x30 - 0x2c];
    unsigned short m_30;
};

static int Func0042E910(int dummy, CUnk0042E910 *self, int dummy2,
                        int a, int b, int c, int d)
{
    if (self->m_0->m_1e)
        return 7;
    char *p = self->m_28 + (self->m_30 * b + a) * 40;
    (void)dummy;
    (void)dummy2;
    return Helper0042E460(p, (const char *)c, -1, 1, (void *)d);
}

// 0x0042ff40 / 0x0042fe70 / 0x0042fec0
struct CInner0042FF40 {
    char _pad[0x44];
    void *m_44;
};

struct CUnk0042FF40 {
    CInner0042FF40 *m_0;
    char _pad[0x3c - 4];
    char *m_3c;
};

int Func0042FF40(CUnk0042FF40 *obj, int idx, int n)
{
    int r = Helper0042FD70(obj, idx);
    if (!r) {
        Helper0040D330(obj->m_3c + idx * 40 - 0x28, n);
        Helper00407E90(obj->m_0->m_44);
    }
    return r;
}

struct CUnk0042FE70 {
    CInner0042FF40 *m_0;
    char _pad[0x3c - 4];
    char *m_3c;
};

int Func0042FE70(CUnk0042FE70 *obj, int idx, double v)
{
    int r = Helper0042FD70(obj, idx);
    if (!r) {
        Helper0042E420(obj->m_3c + idx * 40 - 0x28, v);
        Helper00407E90(obj->m_0->m_44);
    }
    return r;
}

struct CUnk0042FEC0 {
    CInner0042FF40 *m_0;
    char _pad[0x3c - 4];
    char *m_3c;
};

int Func0042FEC0(CUnk0042FEC0 *obj, int idx, int a, int b)
{
    int r = Helper0042FD70(obj, idx);
    if (!r) {
        Helper0040D360(obj->m_3c + idx * 40 - 0x28, a, b);
        Helper00407E90(obj->m_0->m_44);
    }
    return r;
}

// 0x00431d50
struct CInner00431D50 {
    int m_0;
    char _pad[0xc - 4];
    int *m_c;
};

struct CUnk00431D50 {
    CInner00431D50 *m_0;
    char _pad[0x1c - 4];
    CUnk00431D50 *m_1c;
};

int Func00431D50(void *a, CUnk00431D50 *node, int idx)
{
    // multiSelectCollSeq upstream shape. R4: pPrior extracted
    // first (orig loads/tests node->m_1c before idx/a, giving
    // ebx=node, esi=idx, edi=a; obj had ebx=a, edi=node).
    CUnk00431D50 *pPrior = node->m_1c;
    int pRet;
    if (pPrior) {
        pRet = Func00431D50(a, pPrior, idx);
    } else {
        pRet = 0;
    }
    if (pRet == 0 && idx < node->m_0->m_0)
        pRet = (int)Helper004300F0(a, (void *)node->m_0->m_c[idx * 5]);
    return pRet;
}

// 0x0042f440 / 0x0042f3d0
struct CVal0042F440 {
    double m_0;
    int m_8;
    int m_c;
    __int64 m_10;
    unsigned char m_18;
    unsigned char m_19;
    unsigned char m_1a;
};

void Func0042F440(void *p)
{
    CVal0042F440 *q = (CVal0042F440 *)Helper004154A0(p, 0);
    if (q && q->m_10 > 0)
        Helper0042E950(p, q->m_0 / (double)q->m_10);
}

void Func0042F3D0(void *p)
{
    CVal0042F440 *q = (CVal0042F440 *)Helper004154A0(p, 0);
    if (q && q->m_10 > 0) {
        if (q->m_18)
            Helper0042E970(p, (const char *)0x4b7f84, -1);
        else if (q->m_19)
            Helper0042E950(p, q->m_0);
        else
            Helper0040DDD0(p, q->m_8, q->m_c);
    }
}

// 0x004316d0
void Func004316D0(void *p)
{
    CVal0042F440 *q = (CVal0042F440 *)Helper004154A0(p, 0);
    if (!q)
        return;
    if (q->m_1a) {
        Helper0042EA10(p);
        return;
    }
    if (q->m_18) {
        Helper0042EA40(p);
        return;
    }
    Helper0042FCB0(p, Helper00412BE0(q, -1, (void *)0x4080d0),
                   -1, (void *)0x4080d0);
}

// 0x0044ab00
struct CUnk0044AB00 {
    char _pad[8];
    unsigned char m_8;
    unsigned char m_9;
    char _pad2[0x10 - 0xa];
    int m_10;
    char _pad3[0x20 - 0x14];
    CUnk0044AB00 *m_20;
};

struct CCls00410230 {
    int Method00410230(int b);
};

void Func0044AB00(int a, CUnk0044AB00 *list, int b, int c, int d, int e,
                  int f, int g, int h)
{
    for (; list; list = list->m_20) {
        if (list->m_8 == b && list->m_9 == d &&
            Helper00410230((void *)c, list->m_10))
            Helper0044AA60(a, list, e, f, g, h);
    }
}

// 0x004374a0
struct CUnk004374A0 {
    char _pad[0x44];
    void *m_44;
};

extern char g_sz004B8920[];

int Func004374A0(CUnk004374A0 *obj, char *str)
{
    // B18R10: volatile str parameter (obj 120 vs orig
    // 116; orig ebx=db, mov esi,0xa / call enter, mov
    // edi,[esp+0x18] str loaded after the enter call,
    // test edi / cmp byte [edi],0.  A volatile parameter
    // is a homed stack slot by type, so str loads late
    // into edi from its home instead of being carried
    // in a register from entry with an extra copy).
    // sqlite3_wal_checkpoint upstream shape. R7: separate
    // iDb/rc AND no db copy local (obj param used directly,
    // ebx=obj as in orig). R6 single-variable + db copy and
    // R2 separate-vars + db copy both gave obj=118 vs
    // orig=116; this combination is untried. Orig: ebx=db,
    // esi=iDb/rc coalesced, edi=str; EF20/251B0 ebx=db with
    // stack arg, F990 eax=db stack rc/fmt/arg, 340C0
    // esi=db ecx=rc. Helper0042F990 dummy untouched R7
    // (cascade watch matched in R6 baseline).
    // R8: single iDb/rc variable, no db copy -- the one
    // untried combination (R2 sep+copy, R6 single+copy,
    // R7 sep+nocopy all obj=118 vs orig=116, registers
    // rotated ebx/esi/edi). Orig esi holds iDb then rc
    // coalesced, ebx=db, edi=str.
    // B18R4: exact upstream declaration/assignment
    // shape -- rc declared first uninitialised, iDb
    // second, rc (not iDb) assigned in both arms and
    // at ApiExit (obj 118 vs orig 116; orig esi holds
    // iDb then rc coalesced, error arm push str /
    // mov esi,1 / push fmt / push esi sharing the
    // F990 tail with the checkpoint arm).  Earlier
    // separate-var forms assigned iDb in the arms.
    // B18R5: ternary iDb after the mutex enter (obj
    // 118 vs orig 116; orig mov esi,0xa before the
    // enter call, edi=str loaded after it, test edi
    // / cmp byte [edi],0 / push edi / call EF20 with
    // esi=result, error arm mov esi,1 sharing the
    // F990 tail).
    // B18R6: single iDb/rc variable preset to 10
    // before the mutex enter, if-assign form
    // (same-size diff; orig mov esi,0xa before the
    // enter call, edi=str loaded after it, test edi
    // / cmp byte [edi],0 / push edi / call EF20,
    // esi=result, error arm push edi / mov esi,1 /
    // push fmt / push esi sharing the F990 tail,
    // checkpoint arm push esi / call 4251b0 / mov
    // esi,eax / push 0 / push esi.  The ternary form
    // loaded str before the enter and kept iDb/rc
    // as separate variables).
    // B18R8: register iDb (obj 118 vs orig 116; orig
    // ebx=db, esi=iDb/rc coalesced, edi=str, mov esi,
    // 0xa before the enter call, error arm push edi /
    // mov esi,1 / push fmt / push esi sharing the
    // F990 tail.  The plain local cost one extra mov
    // in the arm setup; the register hint boosts iDb
    // to first claim on esi ahead of obj/str).
    // B18R12: plain iDb, register hint dropped
    // (obj 130 vs orig 116; orig ebx=db, esi=iDb/rc
    // coalesced, edi=str, mov esi,0xa before the
    // enter call.  The register iDb R8 paired with
    // the volatile str R10 inflated the setup;
    // a plain local lets the allocator rotate
    // db/iDb/str to ebx/esi/edi as in orig).
    // B18R13: R12 plain iDb REVERTED (130 vs orig
    // 116, catastrophic) and R10 volatile str
    // reverted too (120; register iDb + plain str
    // was the 118 form), back to register iDb.
    // Fresh lever: register hint on the obj
    // parameter (orig push ebx / mov ebx,[esp+8]
    // db first, esi=iDb/rc, edi=str loaded after
    // the enter call.  Boosting obj should seat
    // it in ebx at entry, dropping the extra mov
    // the 118 form kept in the arm setup).
    // Symbol: ?Func004374A0@@YAHPAUCUnk004374A0@@
    // RAD@Z -> ?Func004374A0@@YAHPAUCUnk004374A0@@
    // PAD@Z (volatile str dropped; report).
    // B18R14: register obj R13 dropped (120 vs
    // orig 116; 118 form had plain obj) and
    // register hint moved to the str parameter
    // (orig ebx=db, esi=iDb/rc, edi=str loaded
    // after the enter call, test edi / cmp byte
    // [edi],0.  Boosting str should seat it in
    // edi at its late load, dropping the extra
    // mov in the arm setup).
    // B19R1: register str R14 reverted (120 vs the
    // 118 plain-str form); fresh lever is the
    // Helper0040EF20 dummy below (volatile n + late
    // db use so db seats ebx there and the caller
    // copy mov edx,ebx drops, 118 -> 116 hoped).
    // B19R4: exact upstream sqlite3_wal_checkpoint
    // goto form with separate rc (EF20 dummy doses
    // R1-R3 all hurt: 118 -> 119 -> 119 -> 120 vs
    // orig 116, prefix push esi vs orig push ebx /
    // mov ebx,[esp+8]).  Upstream: iDb preset, enter,
    // if zDb { iDb = FindDbName; if iDb<0 { Error(db,
    // 1, fmt, zDb); rc = 1; goto end; } } rc =
    // Checkpoint(db, iDb); Error(db, rc, 0); end: rc =
    // ApiExit(db, rc); leave; return rc.  The two
    // Error calls suffix-merge (cross-jump lever
    // confirmed R3 at 40e7c0): error arm push edi /
    // mov esi,1 / push fmt / push esi / jmp shared
    // mov eax,ebx / call / add esp,c, checkpoint arm
    // push esi / call / mov esi,eax / push 0 / push
    // esi into the same tail, iDb/rc coalesced in
    // esi, ebx=db, edi=str.  EF20 dummy also gets
    // the upstream zName null check + register db
    // back (see there).
    // B19R5: register db copy born first, plain
    // iDb (R4 goto form 120 vs orig 116, prefix
    // push esi vs orig push ebx / mov ebx,[esp+8]:
    // register iDb claims esi/push first). db copy
    // as first claimant should seat ebx at entry,
    // iDb esi, str edi late; register-obj-param
    // was tried only beside volatile str (R13,
    // 120), register copy + plain iDb is untried.
    // B19R7: single coalesced register iDb/rc
    // variable, register db copy kept (R5 register
    // db + plain iDb + separate rc exploded
    // 120 -> 129 vs orig 116, prefix push esi vs
    // orig push ebx / mov ebx,[esp+8]).  The
    // separate rc was the third claimant beside
    // db/str; upstream sqlite3_wal_checkpoint
    // reuses one esi slot for iDb then rc (error
    // arm mov esi,1, checkpoint arm mov esi,eax,
    // both sharing the F990 tail).  Coalescing
    // into one register variable removes the
    // extra claimant while keeping db's ebx
    // claim first: predict 129 back toward
    // 116-118, ebx=db / esi=iDb/rc / edi=str.
    // B19R8: obj parameter used directly, register
    // db copy dropped (B19R7 coalesced register
    // iDb + register db copy inert at obj 129 vs
    // orig 116, prefix push esi vs orig push ebx /
    // mov ebx,[esp+8]; register db copy was the
    // catastrophic dose in both R5 and R7, 120 ->
    // 129).  Coalesced register iDb + goto form
    // kept, obj direct is the untried pairing with
    // them (no-db-copy forms predate both).  Obj
    // live across every call should seat ebx as
    // the third claimant behind iDb=esi / str=edi,
    // restoring the orig prologue.  Dummies
    // Helper0040EF20/Helper004251B0 also reshaped
    // to exact upstream indexed form below (db
    // live across their calls, no cached nDb).
    // B19R9: caller form unchanged; levers are the
    // three sole-caller dummies below (obj 120 vs
    // orig 116, rotation esi=db / edi=iDb / ebx=str
    // vs orig ebx=db / esi=iDb / edi=str, copy movs
    // ecx,esi before EF20, edi,esi before 251B0,
    // edx,edi before both F990C arms).  EF20 gains
    // a pDb claimant, 251B0 an aDb claimant, F990C
    // address-takes rc: if db enters all three in
    // ebx/ebx/stack-rc as in orig, db's priority
    // drops to ebx here and iDb/str rotate to
    // esi/edi, dropping the copy movs toward 116.
    // B19R10: primary route is adoption -- this is
    // verbatim upstream sqlite3_wal_checkpoint in
    // src/sqlite/sqlite3.c (all callees already
    // adopted from that TU: _sqlite3FindDbName,
    // _sqlite3Checkpoint, _sqlite3Error,
    // _sqlite3ApiExit).  Mirror fallback: register
    // str copy born AFTER the enter call (orig mov
    // edi,[esp+0x18] str loaded after enter, edi=str
    // throughout; register str PARAMETER B18R14 and
    // volatile str B18R10 both gave 120, a copy born
    // at the orig load point is untried) plus the
    // three R9 dummy doses reverted below (they
    // inflated obj 120 -> 123 vs orig 116).
    register int iDb = 10;
    Helper00407E50(obj->m_44);
    {
        register char *str2 = str;
        if (str2 && *str2) {
            iDb = Helper0040EF20(obj, str2);
            if (iDb < 0) {
                Helper0042F990C(obj, iDb = 1, g_sz004B8920,
                                str2);
                goto end;
            }
        }
    }
    // B18R7: iDb assignment expressions in both arms
    // (obj 118 vs orig 116; orig error arm push edi
    // str / mov esi,1 / push fmt / push esi, checkpoint
    // arm push esi / call 4251b0 / mov esi,eax / push
    // 0 / push esi, both sharing the mov eax,ebx /
    // call 42f990 / add esp,0xc tail.  Separate iDb
    // assignment statements cost an extra mov in the
    // argument setup; assignment-as-argument lets
    // the esi store schedule inside the push sequence
    // of each arm, as in orig).
    {
        // B18R3: nested checkpoint call inside the error
        // call's argument (obj 118 vs orig 116; orig push
        // esi / call 4251b0 / mov esi,eax / push 0 / push
        // esi / mov eax,ebx / call 42f990 / add esp,0xc --
        // the 4251b0 argument slot is never cleaned
        // separately, its cleanup batches into the 42f990
        // add esp,0xc shared with the error arm).
        // B18R4: upstream two-statement rc form above.
        // B18R9: per-caller clone of the sqlite3Error
        // dummy with a volatile rc parameter (obj 118
        // vs orig 116; orig error arm push edi / mov
        // esi,1 / push fmt / push esi, checkpoint arm
        // push esi / call 4251b0 / mov esi,eax / push
        // 0 / push esi, shared mov eax,ebx / call /
        // add esp,c tail.  The shared dummy homes rc
        // by address-take, which cost the extra mov
        // at this call site; a volatile rc parameter
        // is a homed stack slot by type, so esi is
        // pushed directly, and the clone keeps the
        // matched-caller cascade of the shared dummy
        // untouched).
        iDb = Helper004251B0(obj, iDb);
        Helper0042F990C(obj, iDb, 0);
    }
end:
    iDb = Helper004340C0(obj, iDb);
    Helper00407E90(obj->m_44);
    return iDb;
}

// 0x00423080
struct CUnk00423080 {
    char _pad[0x14];
    int m_14;
    char _pad2[0x1e - 0x18];
    unsigned char m_1e;
    char _pad3[0x44 - 0x1f];
    void *m_44;
    char _pad4[0xd0 - 0x48];
    void *m_d0;
};

int Func00423080(CUnk00423080 *p)
{
    void *r;
    if (!p)
        return Helper00411540(7);
    if (!Helper00418B70(p))
        return Helper00411540(Helper0041D7C0(0x19583));
    Helper00407E50(p->m_44);
    if (p->m_1e)
        r = (void *)Helper00411540(7);
    else {
        r = Helper0041FFB0(p->m_d0);
        if (!r)
            r = (void *)Helper00411540(p->m_14);
    }
    Helper00407E90(p->m_44);
    return (int)r;
}

// 0x00435c10
struct CNode00435C10 {
    char _pad[8];
    int *m_8;
    char _pad2[0x20 - 0xc];
    CNode00435C10 *m_20;
    char _pad3[0x2c - 0x24];
    int *m_2c;
};

struct CSub00435C10 {
    char _pad[0xc];
    int m_c;
    int *m_10;
    CNode00435C10 *m_14;
};

struct CUnk00435C10 {
    void *m_0;
    char _pad[0x200 - 4];
    CSub00435C10 *m_200;
};

void Func00435C10(CUnk00435C10 *pParse, int a)
{
    // sqlite3AddCollateType upstream shape and declaration order.
    CSub00435C10 *p;
    int i;
    void *zColl;
    void *db;
    if ((p = pParse->m_200) == 0)
        return;
    i = p->m_c - 1;
    db = pParse->m_0;
    zColl = Helper00416430(db, (void *)a);
    if (!zColl)
        return;
    if (Helper004308F0(pParse, zColl)) {
        *(void **)((char *)p->m_10 + i * 24 + 0x10) = zColl;
        for (CNode00435C10 *q = p->m_14; q; q = q->m_20) {
            if (*q->m_8 == i)
                *q->m_2c = *(int *)((char *)p->m_10 + i * 24 + 0x10);
        }
    } else {
        Helper00408130(db, zColl);
    }
}

// 0x00430df0
struct CUnk00430DF0 {
    void *m_0;
};

void Func00430DF0(void *obj, int a, CUnk00430DF0 *src)
{
    // lowerFunc upstream ABI order (obj=context, a=argc unused,
    // src=argv) and declaration order. Symbol mangling changes to
    // ?Func00430DF0@@YAXPAXHPAUCUnk00430DF0@@@Z.
    unsigned char *z1;
    const char *z2;
    int i, n;
    (void)a;
    z2 = (const char *)Helper0041FFB0(src->m_0);
    n = (int)Helper0041FF70(src->m_0);
    if (z2) {
        z1 = (unsigned char *)Helper0042F250(obj, (__int64)n + 1);
        if (z1) {
            memcpy(z1, z2, n + 1);
            for (i = 0; z1[i]; i++)
                z1[i] = (unsigned char)g_sz004B28C8[z1[i]];
            Helper0042FCB0(obj, z1, -1, (void *)0x4080d0);
        }
    }
}

// ---- EH ctor/dtor members (0x44e6a0-0x44fe10) ----

// 0x0044e6a0
struct CBase0044E6A0 {
    ~CBase0044E6A0();
};

struct CUnk0044E6A0 : CBase0044E6A0 {
    void ClearNodes();
    ~CUnk0044E6A0();
};

CUnk0044E6A0::~CUnk0044E6A0()
{
    ClearNodes();
}

// 0x0044eb80
struct CBase0044EB80 {
    ~CBase0044EB80();
};

struct CUnk0044EB80 : CBase0044EB80 {
    void Clear();
    ~CUnk0044EB80();
};

CUnk0044EB80::~CUnk0044EB80()
{
    Clear();
}

// 0x0044ee10
struct CBase0044EE10 {
    virtual ~CBase0044EE10();
};

struct CUnk0044EE10 : CBase0044EE10 {
    virtual ~CUnk0044EE10();
    void Wrap();
};

CUnk0044EE10::~CUnk0044EE10()
{
    Wrap();
}

// 0x0044fa40
struct CUnk0044FA40 {
    char _pad[0xe18];
    CUnk0044FA40();
};

CUnk0044FA40 *Func0044FA40(void)
{
    return new CUnk0044FA40;
}

// 0x0044fdb0 (ctor) / 0x0044fe10 (dtor)
struct CMem100044FDB0 {
    char _pad[0x774];
    CMem100044FDB0();
    ~CMem100044FDB0();
};

struct CMem7840044FDB0 {
    char _pad[0x12c];
    CMem7840044FDB0();
    ~CMem7840044FDB0();
};

struct CMem8B00044FDB0 {
    char _pad[4];
    CMem8B00044FDB0();
    ~CMem8B00044FDB0();
};

struct CUnk0044FDB0 {
    char _pad[0x10];
    CMem100044FDB0 m_10;
    CMem7840044FDB0 m_784;
    CMem8B00044FDB0 m_8b0;
    CUnk0044FDB0();
    ~CUnk0044FDB0();
};

CUnk0044FDB0::CUnk0044FDB0()
{
}

CUnk0044FDB0::~CUnk0044FDB0()
{
}

// 0x0044ea80
struct CBase0044EA80 {
    CBase0044EA80();
    ~CBase0044EA80();
};

struct CUnk0044EA80 : CBase0044EA80 {
    void Reserve(int n);
    void Add(void **p);
    CUnk0044EA80();
};

CUnk0044EA80::CUnk0044EA80()
{
    Reserve(0x40);
    for (int i = 0x40; i != 0; i--) {
        void *p = operator new(0x40);
        Add(&p);
    }
}

// Anchor: keep converted static functions emitted.
int AnchorSmallfuncs18(void *db, CUnk00432960 *p, void *a,
                       CUnk0042E910 *q)
{
    return Func00432960(db, a, p) + Func0042E910(0, q, 0, 0, 0, 0, 0);
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static int Helper00414DD0(void *p, int op, int p1, int p2, int p3);
static __declspec(noinline) int Helper00414DD0(void *p, int op, int p1,
                                               int p2, int p3)
{
    // sqlite3VdbeAddOp3 body shape: p dereferenced throughout
    // (nOp/nOpAlloc/aOp), op/p1/p2/p3 stored into aOp[i] late, so
    // p travels in eax and the operands on the stack, as in orig.
    int i = ((int *)p)[0xc / 4];
    int *pOp;
    if (((int *)p)[0x10 / 4] <= i && Helper0041D7C0((int)p))
        return 1;
    ((int *)p)[0xc / 4] = i + 1;
    pOp = (int *)(((char **)p)[0x14 / 4] + i * 20);
    *(unsigned char *)pOp = (unsigned char)op;
    pOp[1] = p1;
    pOp[2] = p2;
    pOp[3] = p3;
    return i;
}
static __declspec(noinline) void Helper00414E50(void *p, int op, int p1)
{
    // sqlite3VdbeAddOp1 body: sqlite3VdbeAddOp3(p, op, p1, 0, 0);
    // orig AddOp1 convention is p stack, ecx=op, eax=p1. R3: take
    // p's address (force its home/stack slot) and test p1 first so
    // p1, not p, takes the eax entry register.
    void **pp = &p;
    if (p1)
        Helper00414DD0(*pp, op, p1, 0, 0);
    else
        Helper00414DD0(*pp, op, 0, 0, 0);
}
static __declspec(noinline) int Helper0043A5F0(int a, ...)
{
    return a;
}
static __declspec(noinline) int Helper0042FC30(void *obj)
{
    int v = *(int *)((char *)obj + 0x44);
    int r = 0;
    if (v == 0x519c2973)
        r = Helper0041D7C0(v);
    Helper00407E90((void *)v);
    return r;
}
// bindText body shape. Orig bindText: edi=pStmt, eax=i, rest
// stack (zData loaded to ebp from its stack slot in the real
// body). R3: address-take zData/nData/xDel/enc before the
// vdbeUnbind call and dereference after it, forcing home/stack
// slots for them (plain shape gave edx=pStmt, ecx=i, eax=zData);
// pStmt/i stay register params, db local live across calls.
static __declspec(noinline) int Helper0042FC30C(void *pStmt)
{
    // Clone body: pStmt consumed early (eax=pStmt), db
    // dereferenced after the call and returned late so
    // it lives across the call in a callee-saved
    // register (edi at the 432960 call site, orig mov
    // edi,ecx before the finalize call).
    // B18R13: store through db after both calls
    // (caller obj 35 vs orig 41; orig push esi/edi
    // / mov edi,ecx db / call finalize eax=pStmt /
    // mov esi,eax rc.  The return r+(int)db form
    // R10-R12 still let the caller drop both
    // callee-saved registers and reload db/pz from
    // stack homes; dereferencing db for a store
    // after the calls makes db a late-used
    // callee-saved value in the dummy, so the
    // caller must seat it in edi at entry).
    // B19R1: pStmt only, consumed early (real
    // finalize eax=pStmt, esi=pStmt, edi=rc, no db
    // argument; the invented db parameter forced
    // the caller to seat db for this call instead
    // of keeping it in edi across errmsg/SetString).
    int v = *(int *)((char *)pStmt + 0x44);
    int r = Helper0041D7C0(v);
    Helper00407E90((void *)v);
    return r;
}
static __declspec(noinline) int Helper00434630(void *pStmt, int i,
                                               const void *volatile zData,
                                               volatile int nData,
                                               void *volatile xDel,
                                               volatile unsigned char enc)
{
    // R9: address-take pointer locals removed (pzData/
    // pnData/pxDel/penc were four extra callee-saved
    // claimants live across vdbeUnbind, spilling pStmt to
    // the stack at 4346c0, obj=35). zData copied to z2
    // (orig ebp=zData loaded from its stack slot);
    // nData/xDel/enc used directly after the call, as
    // stack loads in orig. pStmt should claim edi.
    // B18R1: zData/nData/xDel/enc are top-level volatile
    // params (homed stack slots, orig rest-on-stack) and
    // the z2 copy is gone, so the only callee-saved
    // claimants are pStmt/i/rc (orig edi=pStmt, ebx=i,
    // esi=rc; R9 obj=34 vs orig 36, pStmt on the stack
    // at the 4346c0 wrapper). Only caller is 4346c0.
    // R7: no stmt/db locals at all; pStmt parameter used
    // directly throughout (edi=pStmt as in orig bindText,
    // db reloaded from [edi] at each use), i copied to ii
    // first (ebx=ii in orig, i param dead early -> eax=i).
    // R6 stmt+db locals gave eax=pStmt / edi=i, the exact
    // swap of orig, same size 36 (R5 stmt+ii gave 34).
    // R8: i used directly, no ii copy (R7 ii copy made i
    // dead early -> eax=i but pStmt fell to the stack,
    // obj=35 vs orig=36; orig edi=pStmt, ebx=i). i live
    // throughout should claim ebx in the dummy and leave
    // edi for pStmt.
    int rc = Helper0042FD70(pStmt, i);
    if (rc == 0) {
        if (zData != 0) {
            char *pVar = *(char **)((char *)pStmt + 0x3c) +
                         (i - 1) * 40;
            rc = Helper0042E460(pVar, (const char *)zData,
                                nData, enc, xDel);
            if (rc == 0 && enc != 0)
                rc = (int)Helper00423080(pVar);
            Helper0042F990(*(void **)pStmt, rc, 0);
            rc = Helper004340C0(*(void **)pStmt, rc);
        }
        Helper00407E90(*(void **)(*(char **)pStmt + 0x44));
    }
    return rc;
}
// sqlite3LockAndPrepare body shape: *ppStmt stored first, db
// consumed early (eax), remaining args on the stack. Orig:
// esi=ppStmt, edi=rc in the real body. R3: rc live across a
// second call and the mutex leave, as an EDI grabber pushing
// ppStmt to ESI (plain shape gave edi=ppStmt).
static __declspec(noinline) int Helper00436060(void *db,
                                               const char *volatile zSql,
                                               volatile int nBytes,
                                               volatile int saveSqlFlag,
                                               void *volatile pOld,
                                               void **ppStmt,
                                               const char **volatile pzTail)
{
    // R7: faithful LockAndPrepare entry (*ppStmt = 0 first,
    // as in orig mov [esi],0), db copied to db2 (ebx=db2 in
    // orig, db param dead early -> eax=db), ppStmt parameter
    // itself stored early and late (esi=ppStmt), remaining
    // params address-taken stack homes. R5/R6 pp-copy shapes
    // both gave obj=37 vs orig=38 at 436170 (ppStmt on the
    // stack); plain early-store shape gave edi=ppStmt, the
    // db2/mutex/rc grabbers should push it to esi.
    // R8: rc declared+initialized first so it claims edi
    // (orig edi=rc, esi=ppStmt; R7 ppStmt took edi at
    // 436170, same size).
    // R9: mutex local removed (orig recomputes
    // [ebx+0x44] for enter and leave; the mutex local was
    // an extra callee-saved claimant pushing ppStmt to
    // edi at 436170, orig esi=ppStmt / edi=rc) and the
    // faithful rc==0x11 (SQLITE_SCHEMA) retry branch
    // added so rc claims edi.
    // B18R1: zSql/nBytes/saveSqlFlag/pOld/pzTail are
    // top-level volatile params (homed stack slots, orig
    // all on the stack) instead of five address-take
    // pointer locals that were extra callee-saved
    // claimants; remaining claimants rc/db2/ppStmt
    // (orig edi=rc, ebx=db, esi=ppStmt; R9 obj=40 vs
    // orig 38 at 436170). Only caller is 436170.
    // B18R2: register ppStmt -- volatile-param form alone
    // did not flip 436170 (sibling bindText did); boost
    // ppStmt priority so it seats esi (orig mov esi,
    // [esp+0x14] after push esi) instead of edi/stack,
    // leaving edi=rc / ebx=db2 in the dummy.
    // B19R3: register rc (B19R2 dropping register
    // ppStmt was inert: exact size 38, ppStmt still
    // edi at 436170 +0xc push edi vs orig push esi,
    // so in this dummy rc=esi / ppStmt=edi, swapped
    // vs orig edi=rc / esi=ppStmt).  Boosting the
    // other claimant, rc, should seat rc=edi first
    // and leave ppStmt=esi at the call site.
    // B19R4: register rc was inert too (exact size
    // 38, ppStmt still edi, +0xc 57 vs orig 56).
    // Both register doses inert, so remove rc as a
    // claimant entirely: volatile rc homes it in a
    // frame slot in this dummy, leaving ppStmt the
    // sole callee-saved claimant, which seats esi
    // (first claimant) at the 436170 call site as
    // in orig (push esi / mov esi,[esp+14]).
    // Caller form unchanged.  Only caller is 436170.
    volatile int rc = 0;
    // B19R2: register ppStmt dropped (R1 volatile
    // db2 landed exact size 38 at 436170 with only
    // ppStmt seated edi vs orig esi; with db2 homed
    // the claimants are rc/ppStmt only and the
    // register boost made ppStmt claim edi ahead
    // of rc -- plain ppStmt should fall to esi
    // behind rc=edi, as in the real body).
    // B19R1: volatile db2 copy cannot coalesce with
    // the db parameter, so db is dead after the copy
    // and enters in eax (orig mov ebx,eax in the
    // real body), leaving rc/ppStmt as the only
    // callee-saved claimants (orig edi=rc,
    // esi=ppStmt; obj at 436170 was 40 vs orig 38
    // with push ebx at +0xc, i.e. db/ppStmt seated
    // in callee-saved registers at entry).
    void *volatile db2 = db;
    *ppStmt = 0;
    Helper00407E50(*(void **)((char *)db2 + 0x44));
    rc = Helper0041D7C0(nBytes + saveSqlFlag + (int)zSql);
    if (rc == 0x11)
        rc = Helper0041D7C0(rc);
    if (pzTail)
        *pzTail = zSql + rc;
    rc = Helper0041D7C0(rc);
    Helper00407E90(*(void **)((char *)db2 + 0x44));
    *ppStmt = pOld;
    if (*ppStmt)
        rc++;
    return rc;
}
static __declspec(noinline) void Helper0041DB50(register void *pz,
                                                void *db,
                                                const char *fmt, ...)
{
    // R6: no pz2/db2 copies. db consumed by the first call only
    // (eax=db), pz itself dereferenced/stored after the calls
    // (edi=pz), va_start homes fmt. R5 copies kept db live
    // across both calls (esi=db, pz stack at 432960, obj=35);
    // orig edi=pz, eax=db, fmt pushed, edi=db / esi=rc in the
    // caller body.
    // R8: keep local live across both calls (esi grabber)
    // and db consumed first through the eax-param
    // Helper0042FC30 (eax-param, only caller is the
    // assigned 432960). R7 obj at 432960 had ecx=db /
    // esi=pz; orig eax=db, edi=pz, fmt stack (real body
    // mov esi,eax / mov edx,[edi] / mov [edi],ebx).
    // R9: faithful sqlite3SetString shape, keep/local
    // grabbers removed (they claimed edi, pushing pz to
    // esi at 432960). Orig: edi=pz, esi=db (mov esi,eax),
    // ebx=z (VMPrintf result), fmt stack. db live across
    // the fmt/ap call and reused for DbFree should claim
    // esi, pz (used only after) edi, z ebx.
    // B18R2: register pz (named-fmt caller form alone did
    // not flip 432960). Boost pz so it seats edi (orig
    // mov edi,[esp+0x14] late, reusing edi after mov
    // eax,edi), db esi / z ebx in the dummy; only
    // caller is 432960.
    // B19R1: volatile db2 copy (db dead early ->
    // eax=db as in orig), plain pz used only after
    // the calls, register z.  Real body: edi=pz,
    // esi=db copy, ebx=z, fmt stack.  Claimants
    // here are pz/z only, so pz should seat edi
    // and z a higher callee-saved register; the
    // register pz form seated pz first and forced
    // caller copies at 432960 (obj 35 vs orig 41).
    // B19R4: register pz, plain z (swap of the B19R1
    // register z).  Dose response at 432960: exact
    // size 41 in R1-R3 with only db/rc seats swapped
    // (obj esi=db / edi=rc, pz loaded into esi after
    // mov eax,esi; orig edi=db / esi=rc, mov edi,
    // [esp+14] pz).  That means this dummy currently
    // seats pz in esi (register z claimed edi first),
    // and db must vacate esi via mov eax,esi before
    // the pz load, leaving rc in edi.  Boosting pz
    // to claim edi in the dummy (orig
    // edi=pz, esi=db copy, ebx=z) forces the caller
    // mirror: rc cannot be edi (pz overwrites it),
    // so rc=esi and db=edi, overwritten by pz after
    // mov eax,edi, exactly orig.  Only caller 432960.
    // B19R6: z claimant eliminated (R5 caller dose
    // inert, exact size 41, db/rc seats still swapped
    // esi/edi and pz loaded into esi; orig edi=db /
    // esi=rc, mov edi,[esp+14] pz).  The named z live
    // across the DbFree call is a callee-saved
    // claimant in this dummy and takes edi ahead of
    // pz, seating pz in esi and forcing the caller
    // mirror swap.  Storing the VMPrintf result
    // directly through pz after the free leaves pz
    // the only callee-saved claimant, so pz should
    // seat edi (orig sqlite3SetString edi=pz) and
    // the caller rotates to edi=db / esi=rc with pz
    // overwriting edi.  Only caller is 432960.
    // B19R8: three-claimant faithful sqlite3SetString
    // shape, register pz dropped (B19R7 volatile pz
    // param at caller inert: exact size 41, seats
    // still swapped obj esi=db / edi=rc, pz loaded
    // into esi; orig edi=db / esi=rc, mov edi,
    // [esp+14] pz).  B19R6 eliminated the z claimant
    // and db2 is volatile-homed, leaving pz the SOLE
    // callee-saved claimant in this dummy -- and a
    // sole/first claimant seats esi, which is exactly
    // the wrong seat driving the caller mirror swap.
    // Real sqlite3SetString has three claimants in
    // birth order db-copy (esi), pz (edi), z (ebx).
    // Restoring plain db2 first, pz2 second, named z
    // third (z computed before the DbFree surrogate,
    // stored through pz2 after it, upstream order)
    // should seat pz in edi here, so the caller
    // loads pz into edi overwriting db and rotates
    // to edi=db / esi=rc as in orig.  Only caller
    // is 432960.
    // B19R9: half-dose revert of the B19R8 three-
    // claimant form (obj collapsed 41 -> 35 vs orig
    // 41, ebx=rc / esi=db, pz load dropped entirely;
    // orig edi=db / esi=rc, mov edi,[esp+14] pz).
    // pz2 copy and named z are removed again (the
    // B19R6 z-eliminated shape that gave exact size
    // 41 with seats swapped) and register pz is
    // restored, but db2 stays PLAIN (not the B19R1-
    // R7 volatile-homed copy): db2 live across the
    // fmt call and used in both later calls is a
    // second callee-saved claimant beside pz, so pz
    // should no longer be the sole claimant seating
    // esi at entry -- db2=esi / pz=edi in this dummy
    // mirrors orig sqlite3SetString (esi=db, edi=pz)
    // and should rotate the caller to edi=db /
    // esi=rc with pz overwriting edi.  Plain db2 +
    // register pz + no z is untried (R8 also had
    // pz2+z; R6 had volatile db2).  Only caller is
    // 432960.
    // B19R10: db2 back to VOLATILE (R9 plain db2
    // collapsed the caller 41 -> 35 again, same as
    // R8 three-claimant; every exact-41 form R1-R7
    // had the volatile-homed db2).  Register pz +
    // z-eliminated + volatile db2 is the R6 shape;
    // the new lever is the caller's named fmt.
    // Only caller is 432960.
    void *volatile db2 = db;
    va_list ap;
    va_start(ap, fmt);
    Helper00408130((void *)fmt, (void *)ap);
    Helper00408130(db2, *(void **)pz);
    *(void **)pz = (void *)Helper0042FC30(db2);
    va_end(ap);
}
static __declspec(noinline) int Helper00418B70(void *obj)
{
    // Real body calls out on the mismatch path, clobbering ecx, so
    // callers keep obj in a callee-saved reg (esi at 0x00423100).
    int v = *(int *)((char *)obj + 0x38);
    if (v == 0x4b771290 || v == 0xa029a697 || v == (int)0xf03b7906)
        return 1;
    Helper00407E90((void *)v);
    return 0;
}
// sqlite3VdbeMemSetStr body shape: z null-checked first (ecx->edi),
// pMem fields written throughout (ebx), xDel compared late
// (eax->esi), n/enc read from the stack.
static __declspec(noinline) int Helper0042E460(void *pMem,
                                               const char *z, int n,
                                               unsigned char enc,
                                               void *xDel)
{
    int nByte = n;
    int iLimit;
    unsigned short flags = 0;
    if (!z) {
        Helper0042E3E0(pMem);
        return 0;
    }
    if (((int *)pMem)[0x10 / 4])
        iLimit = ((int *)((int *)pMem)[0x10 / 4])[0x48 / 4];
    else
        iLimit = 0x3b9aca00;
    flags = (unsigned short)(enc == 0 ? 0x10 : 2);
    if (nByte < 0) {
        if (enc == 1) {
            for (nByte = 0; nByte <= iLimit && z[nByte]; nByte++) {
            }
        } else {
            for (nByte = 0; nByte <= iLimit && (z[nByte] | z[nByte + 1]);
                 nByte += 2) {
            }
        }
        flags |= 0x200;
    }
    if (xDel == (void *)-1) {
        int nAlloc = nByte;
        if (flags & 0x200)
            nAlloc += (enc == 1 ? 1 : 2);
        if (nByte > iLimit)
            return 0x12;
        if (Helper0041D7C0(nAlloc))
            return 7;
        memcpy(((char **)pMem)[0x14 / 4], z, nAlloc);
    } else if (xDel == (void *)0x408130) {
        Helper0040D250(pMem);
        ((char **)pMem)[0x24 / 4] = ((char **)pMem)[0x14 / 4] = (char *)z;
        ((void **)pMem)[0x20 / 4] = 0;
    } else {
        Helper0040D250(pMem);
        ((char **)pMem)[0x14 / 4] = (char *)z;
        ((void **)pMem)[0x20 / 4] = xDel;
        flags |= (unsigned short)(xDel == 0 ? 0x800 : 0x400);
    }
    ((int *)pMem)[0x1c / 4] = nByte;
    *(unsigned short *)((char *)pMem + 0x1e) = flags;
    ((char *)pMem)[0x28] = (char)(enc == 0 ? 1 : enc);
    ((char *)pMem)[0x2c] = (char)(enc == 0 ? 4 : 3);
    if (nByte > iLimit)
        return 0x12;
    return 0;
}
static __declspec(noinline) int Helper0042FC60(void *obj, void *z, int n,
                                               unsigned char enc, void *xDel)
{
    // setResultStrOrError upstream, faithful form. Orig
    // convention: esi=obj, ecx=n, al=enc, z/xDel on the
    // stack; real body lea ebx,[esi+8] (pMem in ebx, dead
    // at the SetStr call), obj live across for the
    // result_error_toobig push. R7: pMem local with NO
    // post-call use and plain return rc. R3 pMem + post-call
    // pMem[0] read kept pMem callee-saved and gave edi=obj;
    // R6 z2 grabber gave obj on the stack / edi=z. Only
    // callers are Func0042FC90/0042FCB0 (assigned).
    // R8: pMem inlined into the call, no local (R7 pMem
    // local gave edi=obj at both wrappers; orig
    // lea ebx,[esi+8] materializes pMem in ebx for
    // SetStr, obj=esi). Obj is then the only callee-saved
    // value live across the call besides the ebx arg.
    // R9: pMem local restored plus a second rc branch
    // using pMem after the call, so rc/pMem claim
    // edi/ebx and obj falls to esi (orig lea ebx,[esi+8];
    // R7/R8 obj=edi at both wrappers, same size).
    // B18R1: volatile rc local -- rc is homed on the
    // stack instead of claiming esi and pushing obj to
    // edi at both wrappers (R9 3-byte diff push edi /
    // mov edi / pop edi; orig esi=obj, ebx=pMem). Only
    // callers are Func0042FC90/0042FCB0.
    void *pMem = (char *)obj + 8;
    volatile int rc = Helper0042E460(pMem, (const char *)z, n, enc, xDel);
    if (rc == 0x12)
        Helper0042EA10(obj);
    else if (rc == 7)
        Helper0042EA10(pMem);
    return rc;
}
// sqlite3ExprCollSeq body shape: pParse used only in-loop
// (db = pParse->db) and in the final CheckCollSeq (eax). Orig:
// eax=pParse, pExpr on the stack (ebp in the real body). R3:
// address-take pExpr and dereference it for the late store,
// forcing its home/stack slot (plain shape gave ebx=pExpr).
static __declspec(noinline) void *Helper004300F0(void *pParse,
                                                 void *pExpr)
{
    // R4: db extracted from pParse first and used for the final
    // check, so the pParse param is dead early (eax=pParse as in
    // orig; obj had ebx=pParse). pExpr stays address-taken.
    void *db0 = *(void **)pParse;
    void **ppExpr = &pExpr;
    void *pColl = 0;
    char *p = (char *)*ppExpr;
    while (p) {
        int op;
        pColl = *(void **)(p + 0x14);
        if (pColl)
            break;
        op = (unsigned char)p[0];
        if (*(void **)(p + 0x28) &&
            (op == 0x9a || op == 0x98 || op == 0x84 || op == 0x3c)) {
            int j = *(short *)(p + 0x1c);
            if (j >= 0) {
                void *db = db0;
                char *zColl = *(char **)(*(char **)(p + 0x28) + 0x10 +
                                         j * 24 + 0x10);
                Helper00407E90(db);
                pColl = Helper00423080(zColl);
                *(void **)((char *)*ppExpr + 0x14) = pColl;
            }
            break;
        }
        if (op != 0x25 && op != 0x9d)
            break;
        p = *(char **)(p + 8);
    }
    if (Helper0041D7C0((int)db0 + (int)pColl))
        pColl = 0;
    return pColl;
}
static __declspec(noinline) int Helper00410230(void *a, int val)
{
    if (!val)
        return 1;
    if (!a)
        return 1;
    int n = *(int *)a;
    char *p = (char *)a + 0x10;
    for (int i = 0; i < n; i++, p += 0x14) {
        if (Helper0041D7C0(val + *(int *)p) < 0)
            return 1;
    }
    return 0;
}
extern int g_arr004B5C50[];
static __declspec(noinline) int Helper00411540(int v)
{
    v &= 0xff;
    if (v >= 0 && v < 0x1b && g_arr004B5C50[v])
        return g_arr004B5C50[v];
    return 0x4b6bc4;
}
static __declspec(noinline) void *Helper00412AB0(void *db,
                                                 const char *z,
                                                 int n)
{
    // sqlite3DbStrNDup upstream: if (!z) return 0; zNew =
    // sqlite3DbMallocRawNN(db, n+1); if (zNew) { memcpy;
    // zNew[n] = 0; } Orig convention: eax=z (tested first,
    // edi=z), ebx=n (lea ecx,[ebx+1]), edx=db (copied to
    // esi after the z test, live across the alloc call).
    // R8: db used only as the alloc argument, dead after
    // it (no db2 copy, no post-call db test). R7 db2 live
    // across alloc+memcpy gave ecx=db at 435c10; orig
    // edx=db pass-through (mov esi,edx in real body),
    // eax=z tested first, ebx=n.
    // R9: alloc surrogate is Helper004340C0 (esi=db,
    // ecx=rc convention, as DbMallocRawNN esi=db /
    // ecx=n+1 in orig 412ab0 mov esi,edx / lea ecx,
    // [ebx+1]); db copied to db2 so the db parameter is
    // dead early and takes edx (z=eax tested first,
    // n=ebx). R8 extern stack alloc gave ecx=db at
    // 435c10, orig edx=db.
    if (!z)
        return 0;
    void *db2 = db;
    char *r = (char *)Helper004340C0(db2, n + 1);
    if (r) {
        memcpy(r, z, n);
        r[n] = 0;
    }
    return r;
}
static __declspec(noinline) void *Helper00416430(void *db, void *pName)
{
    // sqlite3NameFromToken upstream, faithful form: if
    // (pName) { zName = sqlite3DbStrNDup(db, pName->z,
    // pName->n); sqlite3Dequote(zName); return zName; }
    // Orig convention: eax=pName, edx=db -- db is a pure
    // pass-through in edx to DbStrNDup (never dereferenced
    // here), pName tested and its fields extracted (ebx=n,
    // eax=z in the real body). R7: pass db through to the
    // shaped DbStrNDup dummy above. R3-R6 shapes that
    // dereferenced/address-taken db all pushed db at
    // 435c10 (obj mov ecx,[esp+c] for pName, same size).
    // Only caller is Func00435C10 (assigned).
    if (pName) {
        int n = ((int *)pName)[1];
        const char *z = *(const char **)pName;
        void *zName = Helper00412AB0(db, z, n);
        Helper004083A0(zName);
        return zName;
    }
    return 0;
}

// Dummy bodies for declaration-only static callees (C2129).
static __declspec(noinline) void *Helper0042F250(void *obj, __int64 v)
{
    // contextMalloc upstream: db = sqlite3_context_db_handle(ctx);
    // if (nByte > db->aLimit[LENGTH]) { result_error_toobig(ctx);
    // z = 0; } else { z = sqlite3Malloc(nByte); if (!z)
    // result_error_nomem(ctx); } Orig convention: edi=ctx,
    // nByte on the stack; caller then keeps len in ebx.
    void *db = Helper0041FFB0(obj);
    int limit = ((int *)db)[0x48 / 4];
    void *r;
    if (v > limit) {
        Helper0042EA10(obj);
        r = 0;
    } else {
        r = Helper0041FFB0((void *)(int)v);
        if (!r)
            Helper00407E50(obj);
    }
    return r;
}
static __declspec(noinline) void Helper0040F440(void *p, void *g)
{
    // sqlite3FuncDefInsert shape: name from p+0x18 hashed, bucket
    // from the table g read before the call, p written after it,
    // so p is callee-saved (esi) and g stays on the stack.
    void *name = ((void **)p)[0x18 / 4];
    void *bucket = ((void **)g)[Helper0041D7C0((int)name) % 0x17];
    Helper00407E90(name);
    ((void **)p)[0x8 / 4] = bucket;
    ((void **)p)[0x1c / 4] = bucket;
}
static __declspec(noinline) int Helper0040D5C0(void *p)
{
    int v = ((int *)p)[0xc / 4];
    if (v)
        Helper00407E90((void *)v);
    return v;
}
static __declspec(noinline) void Helper00426F60(void *p)
{
    char *c = (char *)p;
    if (!*(int *)(c + 0x24) && (unsigned char)c[0xe] >= 2) {
        Helper00407E90(c);
        Helper00407E50(c);
    }
    Helper00407E90(c);
}
static __declspec(noinline) int Helper004308F0(void *pParse, void *zName)
{
    // sqlite3LocateCollSeq upstream: db = pParse->db; enc = ENC(db);
    // initbusy = db->init.busy; pColl = sqlite3FindCollSeq(db, enc,
    // zName, initbusy); if (!initbusy && !pColl) GetCollSeq shape.
    // Orig convention: eax=zName, pParse on the stack (ebp in the
    // real body, used late for GetCollSeq). R3: zName copied to a
    // local first (real body mov edi,eax) so the param is dead
    // early and takes eax; pParse address-taken and dereferenced
    // late, forcing its home/stack slot (plain shape gave
    // eax=pParse, ebx=zName).
    // R4: late check uses db, not *ppParse, so the address-taken
    // pParse is only dereferenced early for db and keeps its
    // stack home (orig eax=zName, pParse stack; obj had
    // eax=pParse, edi=zName).
    // R8: zName used directly, no z copy (R7 copy gave
    // ebx=zName at 435c10 -- caller emitted no mov
    // eax,ebx and an extra mov edi,edi in the loop;
    // orig eax=zName, mov edi,eax in real body).
    // R9: zName used exactly once, in the first call
    // argument (orig eax=zName, mov edi,eax in the real
    // body; R7 copy and R8 direct both gave ebx=zName at
    // 435c10, caller emitted no mov eax,ebx and a dead
    // mov edi,edi pad in the loop). Second branch uses
    // db/pParse only.
    // B18R1: zName consumed by the first call before
    // pParse is dereferenced (R9 1-byte diff at 435c10:
    // mov edx,ebx vs orig mov eax,ebx -- zName arrived
    // in edx; dead-after-first-use should seat eax, as
    // pName does in Helper00416430). Only caller 435c10.
    int pColl = Helper0041D7C0((int)zName);
    void **ppParse = &pParse;
    void *db = *(void **)*ppParse;
    int enc = ((unsigned char *)db)[0x49];
    int initbusy = ((unsigned char *)db)[0x7c];
    pColl += enc + initbusy;
    if (!initbusy && !pColl)
        pColl = Helper0041D7C0((int)db + (int)*ppParse);
    return pColl;
}

// Shaped dummy bodies for the SQLite static callees above: VC7.1
// picks the register convention from the callee body, so each dummy
// mimics the real callee's parameter use (live across calls, locals
// in the other callee-saved registers) to reproduce ESI/EDI/EBX
// argument registers at the call sites. Not units themselves.
static __declspec(noinline) void *Helper0042FD10(void *obj, int idx)
{
    char *p = (char *)obj;
    if (p && *(void **)(p + 0x2c) &&
        idx < *(unsigned short *)(p + 0x30) && idx >= 0) {
        Helper00407E50(*(void **)(*(char **)p + 0x44));
        return *(char **)(p + 0x2c) + idx * 40;
    }
    if (p && *(void **)p) {
        Helper00407E50(*(void **)(*(char **)p + 0x44));
        Helper0042F990(*(void **)p, 25, 0);
    }
    return 0;
}

static __declspec(noinline) void Helper00434410(void *obj)
{
    char *p = (char *)obj;
    if (p) {
        char *db = *(char **)p;
        *(int *)(p + 0x58) = Helper004340C0(db, *(int *)(p + 0x58));
        Helper00407E90(*(void **)(*(char **)p + 0x44));
    }
}

static __declspec(noinline) int Helper004340C0(void *db, int rc)
{
    char *p = (char *)db;
    if (!p)
        return 0xff & rc;
    if (!p[0x1e] && rc != 0xc0a) {
        Helper0042F990(p, 7, 0);
        p[0x1e] = 0;
        rc = 7;
    }
    return *(int *)(p + 0x18) & rc;
}

static __declspec(noinline) void Helper0042F990(void *db, int rc,
                                                const char *fmt, ...)
{
    // R6 shaped form targeting eax=db with rc/fmt/arg on the
    // stack (orig at 4374a0: push arg / push fmt / push rc /
    // mov eax,ebx / call / add esp,0xc). Current form gave
    // eax=db, edx=rc, ecx=fmt, arg stack. db is captured into
    // db2/pErr before any call so the parameter is dead early
    // (eax); rc is address-taken and va_start homes fmt/arg.
    // Cascade (all TU callers): direct Func004374A0 (assigned);
    // dummy Helper00434630 -> Func004346C0 (assigned); dummy
    // Helper0042FD10 -> matched Func00434560/00434600/004344D0;
    // dummy Helper004340C0 -> Helper00434410 -> same matched
    // three; dummy Helper0042FD70 -> matched
    // Func0042FF40/0042FE70/0042FEC0. No matched function calls
    // Helper0042F990 directly; the matched risk is only via
    // those dummies' own parameter conventions shifting.
    va_list ap;
    int *prc = &rc;
    void *db2 = db;
    int *pErr = db ? (int *)((char *)db + 0x14) : 0;
    va_start(ap, fmt);
    if (db2) {
        *pErr = *prc;
        if (fmt)
            Helper00408130(db2, (void *)fmt);
        Helper00408130((void *)ap, 0);
    }
    va_end(ap);
}

// Per-caller clone for Func004374A0 (B18R9): volatile rc
// parameter is a homed stack slot by type (orig push esi
// for rc in both arms), db consumed early into db2/pErr
// so it travels in eax, va_start homes fmt/arg on the
// stack.  Only caller is 4374a0, so reshaping it cannot
// cascade into the matched callers of Helper0042F990.
static __declspec(noinline) void Helper0042F990C(void *db,
                                                 volatile int rc,
                                                 const char *fmt,
                                                 ...)
{
    // B19R9: rc address taken and passed to a call,
    // stored through pErr only after both calls
    // (obj 120 vs orig 116 at 4374a0; the volatile
    // rc parameter still entered in edx, costing
    // mov edx,edi in both arms and add esp,8 vs
    // orig push esi rc in both arms sharing the
    // add esp,0xc tail).  A volatile parameter can
    // still be register-passed to a static callee
    // and homed inside; taking &rc in the body
    // forces a home slot the caller must push to,
    // so rc should travel on the stack as in orig
    // sqlite3Error.  Only caller is 4374a0.
    // B19R10: R9 &rc address-take reverted (part
    // of the 120 -> 123 inflation at 4374a0);
    // back to the R8 form.  Only caller is 4374a0.
    va_list ap;
    void *db2 = db;
    int *pErr = db ? (int *)((char *)db + 0x14) : 0;
    va_start(ap, fmt);
    if (db2) {
        *pErr = rc;
        if (fmt)
            Helper00408130(db2, (void *)fmt);
        Helper00408130((void *)ap, 0);
    }
    va_end(ap);
}

static __declspec(noinline) int Helper0042FD70(void *obj, int idx)
{
    char *p = (char *)obj;
    char *mem;
    if (!p)
        return 7;
    Helper00407E50(*(void **)(*(char **)p + 0x44));
    if (*(int *)(p + 0x44) != (int)0xbdf20da3 ||
        *(int *)(p + 0x54) >= 0) {
        Helper0042F990(*(void **)p, 21, 0);
        Helper00407E90(*(void **)(*(char **)p + 0x44));
        return 7;
    }
    if (idx < 1 || idx > *(short *)(p + 0x3a)) {
        Helper0042F990(*(void **)p, 25, 0);
        Helper00407E90(*(void **)(*(char **)p + 0x44));
        return 25;
    }
    idx--;
    mem = *(char **)(p + 0x3c) + idx * 40;
    Helper0040D250(mem);
    *(unsigned short *)(mem + 0x1c) = 1;
    Helper0042F990(*(void **)p, 0, 0);
    return 0;
}

static __declspec(noinline) void Helper0040D330(void *mem, int n)
{
    char *p = (char *)mem;
    Helper0040D250(p);
    *(unsigned short *)(p + 0x1c) = 0x4010;
    p[0x1e] = 4;
    *(int *)(p + 0x18) = 0;
    p[0x1f] = 1;
    *(int *)p = n < 0 ? 0 : n;
}

static __declspec(noinline) int Helper0042E420(void *mem, double v)
{
    char *p = (char *)mem;
    if (Helper00408340(v))
        Helper0042E3E0(p);
    else {
        Helper0040D250(p);
        *(double *)(p + 8) = v;
        *(unsigned short *)(p + 0x1c) = 8;
        p[0x1e] = 2;
    }
    return 0;
}

static __declspec(noinline) void Helper0040D360(void *mem, int a, int b)
{
    char *p = (char *)mem;
    Helper0040D250(p);
    *(int *)p = a;
    *(int *)(p + 4) = b;
    *(unsigned short *)(p + 0x1c) = 4;
    p[0x1e] = 1;
}

static __declspec(noinline) void Helper0042E390(void *p0)
{
    char *p = (char *)p0;
    char *base = p + 0x40 + *(int *)(p + 0x24) * 40;
    int i;
    for (i = 0; i < *(int *)(p + 0x28); i++)
        Helper00408130(*(void **)p, *(void **)(base + i * 4));
    Helper00408130(*(void **)p, p);
}

static __declspec(noinline) void Helper0040AC90(void *p0)
{
    char *p = (char *)p0;
    char *q = *(char **)p;
    while (q) {
        char *next = *(char **)q;
        Helper00408130(*(void **)(p + 4), q);
        q = next;
    }
    *(void **)p = 0;
    *(unsigned short *)(p + 0x18) = 0;
    *(void **)(p + 8) = 0;
    *(void **)(p + 0xc) = 0;
    *(void **)(p + 0x14) = 0;
    p[0x1a] = 1;
}

static __declspec(noinline) int Helper0040EF20(void *db,
                                               char *volatile s)
{
    // sqlite3FindDbName upstream. Orig: ebx=db, zName on the
    // stack. Db is 16 bytes, zName at +0.
    // R6: db parameter used directly in the loop (no db2 copy,
    // no nDb capture); pDb/n/i locals live across the strlen/
    // strcmp calls grab esi/edi so db falls to ebx. R4/R5 db2
    // copy shapes gave edx=db at 4374a0.
    // R9: ps address-take pointer local removed (extra
    // callee-saved claimant pushing db to edx at 4374a0;
    // orig ebx=db, s stack loaded to ebp, i=esi,
    // pDb=edi). s used directly; with db/i/pDb/n/s as
    // claimants s should stay the stack parameter. If
    // db seats ebx here, the 4374a0 caller copies
    // (mov edx,esi / mov ebx,esi, obj=118) should vanish
    // and db/iDb/str rotate to ebx/esi/edi as in orig.
    // B18R1: register db + volatile s param (homed
    // stack, orig s on stack/ebp) + volatile n local,
    // so db/i/pDb are the only callee-saved claimants
    // and db can seat ebx (R9 obj=118 vs orig 116 at
    // 4374a0, caller copies remained). Only caller 4374a0.
    // B18R2: n back to a plain local -- removing it as a
    // claimant may have let db rise above ebx (edi/esi,
    // conflicting with str/iDb at the caller, keeping
    // the extra copy). n live across strlen/strcmp
    // claims a callee-saved reg and pushes db down to
    // ebx (orig i=esi, pDb=edi, db=ebx). register db +
    // volatile s kept.
    // B19R3: exact upstream sqlite3FindDbName shape
    // (forward loop, strcmp only, no strlen/n) and
    // register db dropped.  Dose response: B19R1
    // volatile n + late db deref and B19R2 plain n +
    // late deref both gave obj 119 vs orig 116
    // (118 before the late deref), so the backward
    // loop/n/late-deref route is exhausted.  Claimants
    // are now exactly i/pDb/db with s homed volatile:
    // i/pDb live across strcmp should outrank db and
    // seat esi/edi, leaving db=ebx as in orig, so the
    // 4374a0 caller needs no copy mov at the EF20
    // call (orig push edi / call, ebx=db throughout)
    // and the grouped-push prologue should interleave
    // as orig (push ebx / mov ebx,[esp+8] / mov
    // eax,[ebx+44] / push esi / push edi).
    // B19R4: register db restored + upstream
    // pDb->zName null check (R3 plain-db upstream
    // loop gave obj 120 vs orig 116 at 4374a0;
    // the null check is the one upstream element
    // the R3 body lacked, and register db was in
    // the 118 form).  Claimants i/pDb/db with s
    // homed volatile; db should seat ebx at the
    // caller (orig push ebx / mov ebx,[esp+8],
    // push edi / call EF20, ebx=db throughout).
    // Only caller is 4374a0.
    // B19R6: plain db + cached nDb claimant (R5
    // register db copy at caller: obj 120 vs orig
    // 116, rotation db=esi/iDb=edi/str=ebx with
    // mov ecx,esi before this call and mov edi,esi
    // before Checkpoint; orig ebx=db throughout,
    // esi=iDb/rc, edi=str, no copies).  This dummy
    // currently takes db in ecx and Checkpoint in
    // edi, driving the caller rotation.  Claimants
    // i/pDb/n live across strcmp outrank a plain db
    // parameter, seating db in ebx as in orig
    // sqlite3FindDbName; dropping the two caller
    // copy movs is the -4 to 116.  Only caller is
    // 4374a0.  Declaration at line 94 updated too.
    // B19R8: exact upstream sqlite3FindDbName
    // indexed form (B19R6 cached-nDb claimant +
    // pDb pointer walk left db dead after the
    // prologue, so this dummy took db in ecx and
    // forced a caller copy; orig ebx=db here and
    // at the 4374a0 call site, push edi / call).
    // Re-reading db->nDb and db->aDb[i].zName every
    // iteration keeps db live across strcmp as a
    // callee-saved claimant behind i, seating it
    // ebx; s stays the volatile stack parameter.
    // Only caller is 4374a0.
    // B19R9: pDb pointer-walk claimant added to the
    // B19R8 indexed form (obj 120 vs orig 116 at
    // 4374a0; this dummy took db in ecx, forcing mov
    // ecx,esi at the call site, orig ebx=db / push
    // edi str / call).  R8 indexed form had only i
    // as a callee-saved claimant beside db, so db
    // entered in ecx; R6 pDb walk + cached nDb left
    // db dead after the prologue, also ecx.  Hybrid:
    // pDb walks (edi claimant, as in orig) while
    // db->nDb is re-read every iteration, keeping
    // db itself live across strcmp as the third
    // claimant behind i/pDb, seating it ebx at
    // entry.  Only caller is 4374a0.
    // B19R10: R9 pDb-walk claimant reverted (part
    // of the 120 -> 123 inflation at 4374a0);
    // back to the B19R8 indexed form.  Only
    // caller is 4374a0.
    int i;
    for (i = 0; i < ((int *)db)[1]; i++) {
        if (*(char **)(*(char **)((char *)db + 8) +
                       i * 16) &&
            !strcmp(*(char **)(*(char **)((char *)db + 8) +
                               i * 16),
                    s))
            return i;
    }
    return -1;
}

static __declspec(noinline) int Helper004251B0(void *db,
                                               volatile int idx)
{
    // sqlite3Checkpoint upstream: rc = OK; for (i = 0; i < db->nDb
    // && rc == OK; i++) if (i == iDb || iDb == MAX_ATTACHED) {
    // pBt = db->aDb[i].pBt; if (pBt) { if (BtreeIsInReadTrans(pBt))
    // rc = LOCKED; else { BtreeEnter; rc = PagerCheckpoint;
    // BtreeLeave; } } } Orig: ebx=db, iDb on the stack.
    // B18R1: register db + volatile idx param (homed
    // stack, orig iDb on the stack) so db seats ebx at
    // the 4374a0 call site. Only caller is 4374a0.
    // B19R6: plain db + cached nDb claimant, same
    // dose as Helper0040EF20 above (this dummy took
    // db in edi, forcing mov edi,esi at the 4374a0
    // checkpoint arm; orig ebx=db, push esi iDb /
    // call).  rc/i/n claimants live across the
    // enter/checkpoint calls should seat a plain
    // db parameter in ebx.  Only caller is 4374a0.
    // B19R8: exact upstream sqlite3Checkpoint
    // indexed form, cached nDb dropped (B19R6
    // cached-n claimant left this dummy taking
    // db in edi, forcing mov edi,esi at the
    // 4374a0 checkpoint arm; orig ebx=db, push
    // esi iDb / call).  Re-reading db->nDb every
    // iteration keeps db live across the enter/
    // checkpoint calls behind rc/i claimants,
    // seating it ebx.  Only caller is 4374a0.
    // B19R9: aDb base-pointer claimant added to the
    // B19R8 indexed form (obj 120 vs orig 116 at
    // 4374a0; this dummy took db in edi, forcing mov
    // edi,esi in the checkpoint arm, orig ebx=db /
    // push esi iDb / call).  Claimants were rc/i/db
    // and db seated edi; aDb live across the enter/
    // checkpoint calls is a third claimant ahead of
    // db (db->nDb still re-read each iteration so
    // db stays live), seating db ebx at entry.
    // Only caller is 4374a0.
    // B19R10: R9 aDb claimant reverted (part of
    // the 120 -> 123 inflation at 4374a0); back
    // to the B19R8 indexed form.  Only caller
    // is 4374a0.
    int rc = 0;
    int i;
    for (i = 0; i < ((int *)db)[1] && rc == 0; i++) {
        if (i == idx || idx == 10) {
            void *pBt = *(void **)(*(char **)((char *)db + 8) +
                                   i * 16 + 4);
            if (pBt) {
                if (Helper0041D7C0((int)pBt))
                    rc = 5;
                else {
                    Helper00407E50(pBt);
                    rc = Helper0041D7C0((int)pBt);
                    Helper00407E90(pBt);
                }
            }
        }
    }
    return rc;
}

static __declspec(noinline) void *Helper00412BE0(void *p0, int a,
                                                 void *b)
{
    char *p = (char *)p0;
    char *z = *(char **)(p + 8);
    if (!z)
        return 0;
    z[*(int *)(p + 0xc)] = 0;
    if (p[0x19] && z == *(char **)(p + 4)) {
        char *nz = (char *)Helper004154A0(p, *(int *)(p + 0xc) + 1);
        if (nz) {
            memcpy(nz, z, *(int *)(p + 0xc) + 1);
            *(char **)(p + 8) = nz;
        }
    }
    (void)a;
    (void)b;
    return *(void **)(p + 8);
}
