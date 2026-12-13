// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 14: unchecked functions in
// 0x00401000-0x0045ffff (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: AMX header/string helpers (0x401a00-0x405950), console
// clear/cursor imports (0x4036e0-0x4037d0), heap free/list helpers
// (0x4080d0, 0x408130, 0x40ad40), refcount pool walks
// (0x40c4e0/0x40c520), script tree walks (0x415640-0x4161c0),
// bitstream/Huffman helpers (0x44d930-0x44ef80), bigint shift and
// multiply (0x4513e0-0x451880), and pool/list cleanup members
// (0x450b20-0x45def0). Register-argument (LTCG) helpers are declared
// with the closest plain C++ signature; see matching-notes.md.
#include <string.h>

extern int Helper00401920(void *amx, int *count);
extern int Helper00401970(void *amx, int index, char *out, int *count);
extern int Helper00403100(void *amx, int addr, int **phys);
extern int Helper004031D0(int *cells, int *len);
extern int Helper00403420(char *buf, char **end, int base, int value);
extern void Helper00403990(void);
extern void Helper00403840(int *a, int *b);
extern int *Helper00401020(int *cell);
extern int Helper0049FE11(void *buf, int size, int count, void *fp);
extern int Helper0049FF46(void *buf, int size, int count, void *fp);
extern void Helper0049F334(char *s);
extern char g_sz004036E0[];
extern void *Helper00407E50(void *p);
extern void *Helper00407E90(void *p);
static int Helper004080A0(void *p); // EAX = p
static int Helper004073A0(int a, int b); // EAX = a, ECX = b
extern void *g_p004080D0;
extern void *g_p004080D0B;
extern __declspec(dllimport) void __cdecl Import004CA144(void *p);
extern __declspec(dllimport) int __cdecl Import004CA198(void *p);
extern __declspec(dllimport) void __stdcall Import004B20C4(void *p);
extern __int64 __stdcall Helper004A0E80(int a, int b, int c, int d);
extern __int64 __stdcall Helper004A0D10(__int64 v, int a, int b);
static void *Helper0040ACD0(void *a, void *b); // EAX = a, ECX = b, returns merged head in EAX
static void Helper0040C280(void *e); // ESI = e (lockBtreeMutex)
static void Helper0040C2A0(void *e); // ESI = e (unlockBtreeMutex)
static void Helper0040D1E0(void *p); // EAX = p
extern void Helper00408130(void *a, void *b);
static int Helper00408070(void *a, void *b); // ECX=a, EAX=b
static void Helper0040D400(void *a, void *b); // 0x0040d400: register-arg (EAX first), declaration only
extern int __fastcall Helper0040E500(int v, void *p); // ECX = v, EDX = p
static void Helper0040DCD0(void *p); // EAX = p
static void *Helper0040FC60(void *a, void *p); // EAX = a, ESI = p
static int Helper0040E2C0(void *a, void *list); // EBX = a (Walker), EAX = list
static int Helper004156D0(void *a, void *p); // EAX = a, ESI = p (preserved)
static int Helper0040E300(void *p, void *ctx); // EAX = p, EBX = ctx (preserved)
extern int Helper00415750(void *a, void *p);
extern int Helper0041A910(void *a, void *p);
static int Helper0040ECE0(void *field, void *a); // EDI=field, a on stack
extern int Helper00422300(int a, int b, int c, int d);
static int Helper0042D320(struct CUnk0042D470 *p); // EDI = p (btreeRestoreCursorPosition)
extern void *Helper004A1368(void *p);
extern void *Helper004A12F1(unsigned int size);
extern void *Helper0049F654(unsigned int size);

// 0x00401a00
int Func00401A00(void *amx, int v, char *out)
{
    // B19R6: count in a frame struct declared AFTER the
    // register lo/hi/mid claimants below (plain count
    // first + register lo,hi,mid R5 obj 120 vs orig 121,
    // xor edi,edi hoisted ahead of dec ebx + test ebx;
    // frame-struct count born last may reseat the
    // claimants so lo=0 materializes as mov edi,0 in
    // the dec->js gap, +1).
    // B19R7: plain upstream locals, claimant birth order
    // count,mid,hi,lo (register lo,hi,mid + frame-struct
    // count R5/R6 obj 120 vs orig 121, xor edi,edi hoisted
    // ahead of dec ebx + test ebx; plain claimants born
    // mid-first may seat hi=EBX/lo=EDI/mid=ESI by use and
    // materialize lo=0 as flag-preserving mov edi,0 in
    // the dec->js gap, +1). fr.count reads below -> count.
    int count;
    int mid;
    int hi;
    int lo;
    Helper00401920(amx, &count);
    // B18: decl-initializers hi then lo (orig dec ebx / mov
    // edi,0 / js: lo=0 materialized while dec flags live;
    // separate assignments let scheduler hoist xor edi,edi
    // before dec + add test ebx,ebx, obj 120 vs orig 121).
    // B18R4: single comma declaration hi,lo (orig dec ebx /
    // mov edi,0 / js: lo=0 materialized with dec flags live;
    // separate decls and hi&0 both let the scheduler hoist
    // xor edi,edi ahead of dec + add test ebx,ebx, obj 120
    // vs orig 121; one declaration statement may keep the
    // initializers in program order across the flag-live gap).
    // B18R5: plain while (lo <= hi) instead of if+do-while
    // (orig dec ebx / mov edi,0 / js: compiler proves lo=0
    // so the entry test is hi>=0 on dec flags, lo=0
    // materialized as mov edi,0 between dec and js; the
    // explicit if+do form hoisted xor edi,edi + test).
    // B18R6: lo,hi declaration order (natural first,last;
    // orig dec ebx / mov edi,0 / js: lo materialized
    // flag-preserving between dec and js, obj 120 vs 121
    // with hi,lo order hoisting xor edi,edi + test).
    // B18R7: for-loop with comma init lo=0,hi=count-1
    // (orig dec ebx / mov edi,0 / js; while form obj 118
    // vs orig 121, xor edi hoisted + extra test).
    // B18R8: for-init comma order hi then lo (orig dec ebx /
    // mov edi,0 / js: lo materialized after dec with flags
    // live, forcing the 5-byte mov; lo-first comma hoisted
    // xor edi,edi before dec, obj 118 vs orig 121).
    // B18R10: volatile lo (orig dec ebx / mov edi,0 / js:
    // lo=0 materialized flag-preserving between dec and js;
    // plain lo hoisted xor edi,edi + test ebx,ebx, obj 120
    // vs orig 121 -- a volatile lo cannot be hoisted/xor'd
    // across the dec, forcing the 5-byte mov form).
    // B18R12: lo plain, hi keeps register (orig dec ebx /
    // mov edi,0 / js: lo=0 materialized flag-preserving in
    // the dec->js gap; register lo in R11 still hoisted
    // xor edi,edi ahead of dec + test ebx,ebx, obj 120 vs
    // orig 121 -- the register hint on lo may force its
    // early allocation/zeroing, plain lo seated by use).
    // B19R3: lo declared BEFORE hi, assigned after hi--
    // below (hi<(lo=0) cmp form R2 inert obj 120 vs orig
    // 121, xor edi hoisted + test ebx; lo claimant born
    // first + explicit hi<0 sign guard may reuse dec
    // flags for js with mov edi,0 in the gap).
    // B19R4: plain lo/hi decl-init lo=0, hi=count-1 in
    // upstream order (register lo/hi + split hi--/lo=0
    // R3 inert obj 120 vs orig 121, xor edi hoisted +
    // test ebx; plain claimants seated by use may let
    // the allocator materialize lo=0 as mov edi,0 in
    // the dec->js gap reusing dec flags).
    // B19R5: upstream decl shape register lo,hi,mid with
    // assignments hi=count-1 then lo=0 + structured while
    // below (decl-init lo/hi + goto R4 obj 118 vs orig
    // 121, xor edi hoisted; mid claimant born at top and
    // lo assignment sequenced after the hi decrement may
    // materialize mov edi,0 in the dec->js gap, +3).
    hi = count - 1;
    lo = 0;
    // B18R11: split decrement statement + explicit hi>=0
    // guard, lo=0 sequenced between them in program order
    // (orig dec ebx / mov edi,0 / js: lo materialized with
    // dec flags live, forcing the 5-byte mov; R10 volatile
    // lo regressed obj 139 vs orig 121, comma-condition
    // and lo<=hi forms hoisted xor edi,edi + test).
    // (hi-- split superseded by B19R4 decl-init above.)
    // B18R13: lo=0 assignment inside the guard condition
    // (orig dec ebx / mov edi,0 / js: lo materialized with
    // dec flags live, forcing the 5-byte mov; a separate
    // lo=0 statement before if (hi>=0) still hoisted xor
    // edi,edi ahead of dec + test ebx,ebx, obj 120 vs
    // orig 121 -- the assignment value feeding the cmp
    // sequences lo's materialization after the dec).
    // B18R14: lo declared+initialized only AFTER hi--
    // (orig dec ebx / mov edi,0 / js: lo materialized
    // with dec flags live, forcing 5-byte mov, obj 120
    // vs orig 121; every prior form declared lo before
    // the decrement, letting xor edi,edi hoist ahead of
    // dec + test ebx,ebx -- scope birth after dec may
    // anchor the materialization in the dec->js gap).
    /* (B19R2 lo-in-guard-RHS superseded by B19R3 above:
    lo declared before hi, assigned here after dec.) */
    // (lo=0 here superseded by B19R4 decl-init above.)
    // B19R1: explicit goto loop instead of if+do-while
    // (orig dec ebx / mov edi,0 / js: lo=0 materialized
    // flag-preserving in the dec->js gap, obj 120 vs
    // orig 121 with every structured form hoisting xor
    // edi,edi + test ebx,ebx; a goto entry guard makes
    // the lo materialization a block-boundary value).
    while (lo <= hi) {
        mid = (hi + lo) / 2;
        Helper00401970(amx, mid, out, &count);
        if (count > v)
            hi = mid - 1;
        else if (count >= v)
            return 0;
        else
            lo = mid + 1;
    }
    *out = 0;
    return 0x13;
}

// 0x00401ac0
struct CUnk00401AC0 {
    char _pad[0x2c];
    int m_2c[4];
    int m_3c[4];
};

int Func00401AC0(CUnk00401AC0 *s, int v, int w)
{
    int i = 0;
    while (i < 4 && s->m_2c[i] != v)
        i++;
    if (i < 4)
        goto store;
    i = 0;
    while (i < 4 && s->m_2c[i])
        i++;
    if (i >= 4)
        return 0x14;
store:
    s->m_2c[i] = v;
    s->m_3c[i] = w;
    return 0;
}

// 0x00403550
int Func00403550(register int *cells, register int *len)
{
    // B18R9: register params (orig push ebp / mov ebp,len /
    // push esi / mov esi,cells interleaved prologue, cells=ESI
    // incremented in-loop, len=EBP; plain params scheduled
    // the loads/pushes differently, same size).
    // B18R4: decl order buf/end/err (orig frame err below
    // end below buf; &end escaping to Helper00403420 makes
    // the err slot reload after the loop, orig mov
    // eax,[esp+0x14] on loop exit only) + && compound
    // restored (orig test eax,eax / mov [err],eax / jnz:
    // err live across the loop for the final return, store
    // scheduled between test and branch; R3 early-return
    // guard let err stay register-only, obj 102 vs 106).
    // B18R6: decl order buf/err/end (orig frame low->high
    // end [esp+0x18 lea], err [esp+0xc store], buf
    // [esp+0x24 lea]: err slot ABOVE end, so err declared
    // before end; buf/end/err swapped the err/end slots).
    // B19R4: volatile buf array, plain end (volatile end
    // R3 inert, lea temps ecx/edx vs orig eax/ecx at
    // +0x38; volatile buf may seat its lea in ECX as
    // the second lea and free EAX for &end, orig lea
    // eax,&end / push eax / lea ecx,buf / push ecx).
    // B19R6: plain buf again + named d temp in the loop
    // below (volatile buf R4 and e/b temps R5 both inert,
    // obj lea ecx,&end / lea edx,buf vs orig lea eax,&end
    // / lea ecx,buf at +0x38; a register d=end-buf
    // claimant for the orig mov edx,[end] / lea eax,buf /
    // sub edx,eax tail may pre-claim EDX/EAX there and
    // seat the arg leas eax/ecx in orig order).
    char buf[12];
    int err;
    char *end;
    // B18R7: err assignment inside the condition (orig
    // test eax,eax / mov [err],eax / jnz: store scheduled
    // between test and branch).
    // B18R13: nested ifs instead of the && compound (orig
    // test eax,eax / mov [err],eax / jnz exit, then cmp
    // dword [esi],0xffffff / ja exit: two separate exits;
    // the && form scheduled the err store / cmp
    // differently, same size).
    if (!(err = Helper004031D0(cells, len)))
    if ((unsigned int)*cells <= 0xffffff) {
        // B18: decl-initializers i then total (orig push ebx /
        // mov ebx,[ebp] / push edi / xor edi,edi: i=EBX,
        // total=EDI; R9 decl-order swap still allocated
        // i=EDI,total=EBX at +0x28).
        // B18R5: for-loop rotation instead of if+do-while
        // (orig test ebx,ebx / jle exit, dec ebx / jnz at
        // the bottom, err reloaded mov eax,[esp+0x14] only
        // on the loop-ran path before *len store).
        // B18R11: i declared before total and hoisted out
        // of the for-init (orig push ebx / mov ebx,[ebp] /
        // push edi / xor edi,edi: i=EBX seated before
        // total=EDI; total-first decl + for-init i seated
        // them in the opposite push order, same size).
        // B18R10: cells++ in the for-update clause kept
        // (orig loop bottom add esi,4 / add edi,edx / dec
        // ebx / jnz).
        register int i = *len;
        register int total = 0;
        // B18R12: total accumulation moved into the
        // for-update clause, sequenced cells++ / total+= /
        // i-- (orig loop bottom add esi,4 / add edi,edx /
        // dec ebx / jnz, diff sub edx,eax before add
        // esp,0x10; total+= in the body scheduled the
        // adds/dec differently, same size).
        // B18R14: plain while, updates sequenced in body
        // total/cells/i (orig loop bottom sub edx,eax /
        // add esp,0x10 / add esi,4 / add edi,edx / dec
        // ebx / jnz; for-update clause in R12 and
        // if+do-while before R5 scheduled the bottom
        // adds/dec differently, same size).
        while (i > 0) {
            // B19R5: in-loop named temps e before b (volatile
            // buf R4 inert, obj lea ecx,&end / lea edx,buf vs
            // orig lea eax,&end / lea ecx,buf at +0x38; e/b
            // claimants born in-loop in arg-reverse order may
            // seat &end=EAX and buf=ECX for the pushes).
            // B19R7: named val temp for *cells (d temp R6
            // inert, obj lea ecx,&end / lea edx,buf vs orig
            // lea eax,&end / lea ecx,buf at +0x38; val born
            // and dead at its push may free EAX for &end
            // and seat buf=ECX in orig order).
            register int val = *cells;
            Helper00403420(buf, &end, 10, val);
            register int d = end - buf;
            total += d;
            cells++;
            i--;
        }
        *len = total;
    }
    return err;
}

struct CCoord004036E0 {
    short x;
    short y;
};

struct CInfo004036E0 {
    CCoord004036E0 size;
    CCoord004036E0 cursor;
    unsigned short attr;
    short win[4];
    CCoord004036E0 max;
};

extern __declspec(dllimport) void *__stdcall Import004B2008(int a);
extern __declspec(dllimport) int __stdcall Import004B2018(
    void *h, CInfo004036E0 *info);
extern __declspec(dllimport) int __stdcall Import004B2014(
    void *h, int ch, int len, CCoord004036E0 coord, int *written);
extern __declspec(dllimport) int __stdcall Import004B2010(
    void *h, int attr, int len, CCoord004036E0 coord, int *written);
extern __declspec(dllimport) int __stdcall Import004B200C(
    void *h, CCoord004036E0 coord);

// 0x004036e0
void Func004036E0(void)
{
    CCoord004036E0 coord;
    coord.x = 0;
    coord.y = 0;
    void *h = Import004B2008(-11);
    Helper0049F334(g_sz004036E0);
    CInfo004036E0 info;
    Import004B2018(h, &info);
    int written;
    int len = info.size.x * info.size.y;
    Import004B2014(h, 0x20, len, coord, &written);
    Import004B2010(h, *(int *)&info.attr, len, coord, &written);
    Import004B200C(h, coord);
}

// 0x00403760
void Func00403760(void)
{
    void *h = Import004B2008(-11);
    Helper0049F334(g_sz004036E0);
    CInfo004036E0 info;
    Import004B2018(h, &info);
    int written;
    int len = info.size.x - info.cursor.x;
    Import004B2014(h, 0x20, len, info.cursor, &written);
    Import004B2010(h, *(int *)&info.attr, len, info.cursor, &written);
}

// 0x004037d0
void Func004037D0(int x, int y)
{
    void *h = Import004B2008(-11);
    CInfo004036E0 info;
    Import004B2018(h, &info);
    if (x <= 0 || x > info.size.x)
        return;
    if (y <= 0 || y > info.size.y)
        return;
    Helper0049F334(g_sz004036E0);
    CCoord004036E0 coord;
    coord.x = (short)(x - 1);
    coord.y = (short)(y - 1);
    Import004B200C(h, coord);
}

// 0x004043b0
struct CUnk004043B0 {
    int *m_0;
    int *m_4;
    int *m_8;
    int *m_c;
};

int Func004043B0(void *amx, int *params)
{
    int *phys1;
    int x;
    int *phys2;
    int y;
    Helper00403990();
    Helper00403840(&x, &y);
    Helper00403100(amx, params[1], &phys1);
    Helper00403100(amx, params[2], &phys2);
    if (phys1)
        *phys1 = x;
    if (phys2)
        *phys2 = y;
    return 0;
}

// 0x004058d0
struct CUnk004058D0 {
    char _pad[4];
    void *m_4;
    int m_8;
    int m_c;
};

int Func004058D0(int cell, CUnk004058D0 *s)
{
    union { int *ptr; int ret; } u;
    int *&ptr = u.ptr;
    Helper00403100((void *)cell, s->m_8, &ptr);
    if (ptr) {
        int count = s->m_c;
        int i;
        int c;
        for (i = 0; i < count; i++) {
            c = *ptr;
            ptr++;
            if (Helper0049FE11(Helper00401020(&c), 4, 1, s->m_4) != 1)
                break;
        }
        return i;
    }
    return *(volatile int *)&u.ret;
}

// 0x00405950
int Func00405950(void *amx, CUnk004058D0 *s)
{
    union { int *ptr; int ret; } u;
    int *&ptr = u.ptr;
    Helper00403100(amx, s->m_8, &ptr);
    if (ptr) {
        int count = s->m_c;
        int i;
        int cell;
        for (i = 0; i < count; i++) {
            if (Helper0049FF46(&cell, 4, 1, s->m_4) != 1)
                break;
            *ptr = *Helper00401020(&cell);
            ptr++;
        }
        return i;
    }
    return *(volatile int *)&u.ret;
}

// 0x004080d0
void Func004080D0(void *p)
{
    if (!p)
        return;
    if (g_p004080D0) {
        Helper00407E50(g_p004080D0B);
        Helper004073A0(-Helper004080A0(p), 0);
        Import004CA144(p);
        Helper00407E90(g_p004080D0B);
    } else {
        Import004CA144(p);
    }
}

// 0x00408130
struct CUnk00408130 {
    char _pad[0xec];
    int m_ec;
    char _pad2[4];
    void *m_f4;
};

void Func00408130(CUnk00408130 *a, void *b)
{
    if (Helper00408070(a, b)) {
        void *old = a->m_f4;
        *(void **)b = old;
        int n = a->m_ec - 1;
        a->m_f4 = b;
        a->m_ec = n;
    } else {
        Func004080D0(b);
    }
}

// 0x00409e00 (first stack argument unused; out is the second)
int Func00409E00(int dummy, __int64 *out)
{
    unsigned int local[2];
    Import004B20C4(local);
    __int64 t = (__int64)local[1] * 0x100000000 + local[0];
    t /= 10000;
    *out = t + 0xb5310d9cba00;
    return 0;
}

// 0x0040a600
struct CUnk0040A600 {
    char _pad[0x28];
    void *m_28;
    int Wrap();
};

int CUnk0040A600::Wrap()
{
    int result = 0;
    void *p = m_28;
    if (p)
        result = Import004CA198(p);
    return result;
}

// 0x0040ad40
struct CNode0040AD40 {
    char _pad[8];
    CNode0040AD40 *m_8;
};

struct CUnk0040AD40 {
    char _pad[8];
    CNode0040AD40 *m_8;
    int m_c;
    char _pad2[0x1a - 0x10];
    unsigned char m_1a;
};

void Func0040AD40(CUnk0040AD40 *p)
{
    unsigned int i;
    void *arr[0x28];
    memset(arr, 0, sizeof(arr));
    while (p->m_8) {
        CNode0040AD40 *q = p->m_8;
        p->m_8 = q->m_8;
        q->m_8 = 0;
        for (i = 0; arr[i]; i++) {
            q = (CNode0040AD40 *)Helper0040ACD0(arr[i], q);
            arr[i] = 0;
        }
        arr[i] = q;
    }
    void *merged = 0;
    for (i = 0; i < 0x28; i++)
        merged = Helper0040ACD0(merged, arr[i]);
    p->m_c = 0;
    p->m_8 = (CNode0040AD40 *)merged;
    p->m_1a = 1;
}

// 0x0040c4e0
struct CElem0040C4E0 {
    char _pad[0xa];
    unsigned char m_a;
    char _pad2[1];
    int m_c;
};

struct CUnk0040C4E0 {
    int m_0;
    CElem0040C4E0 *m_4[1];
};

void Func0040C4E0(CUnk0040C4E0 *s)
{
    int i;
    for (i = 0; i < s->m_0; i++) {
        CElem0040C4E0 *e = s->m_4[i];
        int n = e->m_c;
        unsigned char f = e->m_a;
        e->m_c = n + 1;
        if (!f)
            Helper0040C280(e);
    }
}

// 0x0040c520
void Func0040C520(CUnk0040C4E0 *s)
{
    int i;
    for (i = 0; i < s->m_0; i++) {
        CElem0040C4E0 *e = s->m_4[i];
        if (--e->m_c == 0)
            Helper0040C2A0(e);
    }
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

// Func0040D250 moved to src/smallfuncs14b.cpp (batch 17 round 8
// TU-split, /Ob1); declaration kept for the Helper0040D400 dummy.
extern int Func0040D250(CUnk0040D250 *p);

// 0x0040e030
struct CInner0040E030 {
    char _pad[0x44];
    void *m_44;
};

struct CElem0040E030 {
    char _pad[0x28];
};

struct CUnk0040E030 {
    CInner0040E030 *m_0;
    char _pad[0x3a - 4];
    short m_3a;
    CElem0040E030 *m_3c;
};

// R9: top-level volatile p (mangling RAU, coordinator row update)
// + register alias: the volatile read cannot sink past the
// Helper00407E50 call (orig mov ebp,[esp+8] before push edi/call;
// obj loaded pp after the call). R8 register alias alone inert.
// B18R3: top-level volatile a too (orig reloads a from its
// stack slot every loop iteration and again at exit for the
// unlock load, never caching it in a register; non-volatile
// a may be register-cached, shuffling pp/i allocation).
// Mangling PAU1 -> RAU1 (coordinator row update).
// B19R8: plain p, no pp alias (claimant birth-order
// permutations R6/R7 inert, obj mutex=EAX / pp=EDI /
// i=EBP vs orig mutex=EDX / pp=EBP / i=EDI at +0x7).
// Orig push ebp / mov ebp,[esp+8] is the FIRST param
// homed directly in EBP, push edi for i second, and
// the mutex chain (from volatile a, reloaded in-loop
// and at exit) in EDX. A plain param used directly
// across the calls should claim EBP by param priority,
// register i EDI, leaving EDX for the mutex load/push.
// Mangling RAU..@@0 -> PAU..@@RAU1@ (row in report).
// B19R10: top-level volatile p + register pp alias
// below, combined with B19R9 i-born-after-call and
// volatile a (plain p + i-after-call R9 obj mutex=EAX,
// push ebp/edi/push eax/call, p loaded mov ebp,
// [esp+0x10] only after the call vs orig mov edx,
// [ecx+0x44] / push ebp / mov ebp,[esp+8] / push edi /
// push edx / call at +0x7). Volatile p + pp alone was
// tried in an old round (pp still sank past the call)
// but never with i removed from the pre-call claimant
// set and a volatile: the pp volatile read sequenced
// between the mutex chain and the lock call should
// seat pp=EBP before the call, leaving EDX for the
// mutex push. Mangling PAU..RAU1 -> RAU..RAU1 guess
// (exact row in report; coordinator fixes backrefs).
int Func0040E030(CUnk0040E030 *volatile p,
                 CUnk0040E030 *volatile a)
{
    // B18: mutex load sequenced before pp decl-init and
    // register i (orig pp=EBP,i=EDI; obj pp=EDI at +0xa).
    // B18R5: mutex inlined into the call (orig mov
    // eax,[a] / mov ecx,[eax] / mov edx,[ecx+0x44] before
    // push ebp / mov ebp,p / push edi / push edx) and
    // register pp with plain i (orig pp=EBP pushed first,
    // i=EDI xor after the lock call).
    // B18R9: mutex loaded into a local BEFORE pp (orig mov
    // eax,[a] / mov ecx,[eax] / mov edx,[ecx+0x44] / push
    // ebp / mov ebp,p / push edi / push edx / call, xor
    // edi,edi only after the call) + register i declared
    // uninitialized, for-init after the lock (R8 i=0 before
    // the call xor'd edi ahead of it, same size).
    // B19R2: REVERT B19R1 register mutex after pp (obj
    // prologue-first at +0x0, worse than +0x7). Mutex
    // decl-init before pp again, via a named inner local
    // (orig mov eax,[a] / mov ecx,[eax] / mov edx,
    // [ecx+0x44] / push ebp / mov ebp,p; obj mutex=EAX
    // and push edi before the pp seat -- inner claimant
    // may pin ECX and push mutex to EDX).
    // B19R3: register inner (plain inner R2 inert, obj
    // inner=EAX/mutex=ECX vs orig inner=ECX/mutex=EDX
    // at +0x5; register claimant may pin inner to ECX
    // and push mutex to EDX).
    // B19R4: inner bound by reference (register inner
    // R3 inert, obj inner=EAX/mutex=ECX/push edi early
    // vs orig inner=ECX/mutex=EDX/push ebp at +0x5;
    // a reference claimant may pin the inner base to
    // ECX and push the mutex load to EDX).
    // B19R5: register mutex direct chain, no inner
    // reference (reference inner R4 inert, obj inner=EAX/
    // mutex=ECX/push edi early vs orig inner=ECX/mutex=
    // EDX/push ebp at +0x5; removing the inner claimant
    // and register-hinting mutex may seat the chain
    // a=EAX, inner=ECX, mutex=EDX as orig).
    // B19R6: i and pp claimants declared (uninitialized)
    // BEFORE mutex, pp assigned after the mutex chain
    // (register mutex-first R5 inert, obj mutex=EAX /
    // pp=EDI / i=EBP vs orig mutex=EDX / pp=EBP / i=EDI
    // at +0x7; claimant birth order i,pp,mutex may swap
    // the pp/i callee-saved homes and leave EDX for the
    // mutex arg push).
    // B19R7: claimant birth order pp,i,mutex (i,pp,mutex
    // R6 inert, obj mutex=EAX / pp=EDI / i=EBP vs orig
    // mutex=EDX / pp=EBP / i=EDI at +0x7; pp born first
    // may claim EBP, i second EDI, leaving EDX for the
    // mutex chain load/push).
    // B19R8: i is the only pre-call local claimant;
    // p homes itself (see signature note).
    // B19R9: i born AFTER the lock call (R8 form was
    // never byte-checked: ex-MISSING, mangling now
    // RAU1@@). Orig mov eax,[a] / mov ecx,[eax] / mov
    // edx,[ecx+0x44] / push ebp / mov ebp,p / push edi
    // / push edx / call / xor edi,edi: i's claimant
    // materialises only at the xor, after p has homed
    // in EBP; every prior form declared i (or pp)
    // before the mutex chain and obj seated i=EBP /
    // pp=EDI. Declaring i after the call should seat
    // p=EBP first, i=EDI second, mutex chain EDX.
    register void *mutex = a->m_0->m_44;
    // B19R10: pp volatile read sequenced here, between
    // the mutex chain and the lock call (see signature
    // note); pp replaces p in the loop below.
    register CUnk0040E030 *pp = p;
    Helper00407E50(mutex);
    // B19R12: IDENTIFIED verbatim upstream SQLite
    // sqlite3TransferBindings(pFromStmt, pToStmt)
    // (vdbeapi.c): Vdbe db@0 / nVar i16@0x3a /
    // aVar@0x3c, Mem size 0x28, sqlite3 mutex@0x44;
    // lock pTo mutex, MemMove(&pTo->aVar[i],
    // &pFrom->aVar[i]) for i<pFrom->nVar, unlock,
    // return SQLITE_OK. Adoption row reported
    // (primary). Mirror fallback below is the
    // upstream body shape: plain i (register i
    // R10/R11 promoted i to EBP and pp to EDI vs
    // orig pp=EBP/i=EDI) + indexed for-loop (the
    // off-walk/entry-if forms were only tried with
    // register i); pp as sole register claimant
    // may claim EBP, plain i seat EDI by use.
    int i;
    for (i = 0; i < pp->m_3a; i++)
        Helper0040D400(&a->m_3c[i], &pp->m_3c[i]);
    Helper00407E90(a->m_0->m_44);
    return 0;
#if 0
    register int i;
    // B18R6: bound > i comparison form (orig entry cmp
    // word [ebp+0x3a],di / jle with bound as cmp left
    // operand, loop bottom movsx ecx,word / cmp edi,ecx).
    // B18R7: entry-if + do-while (orig xor edi,edi / cmp
    // word [ebp+0x3a],di / jle exit, bottom movsx ecx /
    // inc edi / cmp edi,ecx / jl; for form same size).
    // B18R10: while-loop form, i++ in body after the call
    // (orig entry cmp word [ebp+0x3a],di / jle, bottom
    // movsx ecx,word / inc edi / add esi,0x28 / cmp
    // edi,ecx / jl; for form scheduled inc/cmp
    // differently, same size).
    i = 0;
    // B18R14: entry-if + do-while with off born inside
    // the guard (orig xor edi,edi / cmp word [ebp+0x3a],
    // di / jle exit, only then push ebx/esi / xor esi,
    // esi; R7 entry-if had no off local and R11-R13
    // while form births off before the entry test,
    // scheduling pushes/xor differently, same size).
    if (pp->m_3a > i) {
    // B18R11: explicit byte-offset walk, pp element
    // computed before a element (orig xor esi,esi offset,
    // loop mov eax,[a] / mov ebx,[ebp+0x3c] / mov
    // eax,[eax+0x3c] / add ebx,esi / add eax,esi, bottom
    // movsx ecx / inc edi / add esi,0x28; indexed
    // &m_3c[i] form strength-reduced/scheduled the base
    // loads and offset add differently, same size).
    register int off = 0;
    // (B18R13 bound-left while form superseded by B18R14
    // entry-if; bottom test i<bound = orig cmp edi,ecx.)
    do {
        // B18R12: ae element computed before pe (orig mov
        // eax,[a] / mov ebx,[ebp+0x3c] / mov eax,[eax+0x3c]
        // / add ebx,esi / add eax,esi: the a base load is
        // first, pp base second; R11 pe-first scheduled
        // the base loads/adds differently, same size).
        void *ae = (char *)a->m_3c + off;
        void *pe = (char *)pp->m_3c + off;
        Helper0040D400(ae, pe);
        i++;
        off += 0x28;
    } while (i < pp->m_3a);
    }
    Helper00407E90(a->m_0->m_44);
    return 0;
#endif
}

// 0x0040e530
struct CUnk0040E530 {
    char _pad[8];
    CUnk0040E530 *m_8;
    CUnk0040E530 *m_c;
};

// B19R5: REVERT B19R4 volatile p (overshoot obj 77 vs
// orig 74; guard form R3 was same-size with xor sunk to
// exit vs orig xor eax,eax / test esi / jz at +0x5).
// Plain p + register pp alias after the guard kept:
// pp claimant combo with plain p was never tried and
// may seat p=ESI with xor ahead of the test. Mangling
// RAU -> PAU (exact row in report).
// B19R8: register p, plain v (register v + plain p
// obj push ebx / push esi / mov esi,p at +0x0 vs orig
// push esi / mov esi,p / xor eax,eax / test esi / jz,
// then push ebx / mov ebx,v / push edi only inside
// the non-null arm). Hinting p alone should seat it
// ESI first; plain v is not loaded/homed until its
// first use after the null test, matching orig
// shrink-wrapped ebx. No mangling change (register
// is not mangled).
int Func0040E530(register CUnk0040E530 *p, int v)
{
    // B18R9: register params (orig push esi / mov esi,p /
    // xor eax,eax / test esi, then push ebx / mov ebx,v /
    // push edi after the null test; plain params scheduled
    // the v load/push differently, same size).
    // B18R7: register r, plain rc (orig r=EDI mov edi,eax
    // after test bl,1, rc=EBP; register rc same size).
    // B18R12: rc declared (uninitialized) at function top,
    // assigned in the odd arm below (orig push ebp after
    // the m_c load, mov ebp,eax between the m_8 arg
    // pushes; rc declared inside the odd block in
    // R8/R9/R11 seated the ebp push/store differently,
    // same size).
    // B18R13: plain rc at function top (orig push ebp
    // after the m_c load, mov ebp,eax between the m_8 arg
    // pushes; R12 register rc at top and R7 plain rc
    // inside the odd block both seated the ebp push/store
    // differently, same size).
    // B19R1: r uninitialized, literal 0 on the null arm
    // (orig xor eax,eax / test esi,esi / jz exit: the
    // return-0 materialization precedes the test; obj
    // test esi / jnz body with xor sunk to the exit arm
    // at +0x5, r=0 decl-init anchored it there).
    // B19R3: early-return guard below instead of if(p)
    // body (if(p)+fallthrough return r R2 inert, obj
    // test esi/jnz with xor sunk to exit vs orig xor
    // eax,eax / test esi / jz; guard return r may
    // materialize xor ahead of the test, matching orig
    // jz-to-epilogue control flow).
    // B19R6: r uninitialized + literal return 0 in the
    // guard below (r=0 decl-init + guard return r R3/R5
    // inert, obj test esi,esi / jnz body / xor eax,eax
    // sunk to the null arm vs orig xor eax,eax / test
    // esi,esi / jz epilogue at +0x5; literal-0 arm was
    // only tried with the if(p) body in R1 -- the guard
    // + literal combo may hoist xor ahead of the test).
    // B19R7: r=0 decl-init + if(p) body + goto done
    // epilogue below (guard+literal-0 R6 inert, obj test
    // esi,esi / jnz body / xor eax,eax sunk to null arm
    // vs orig xor eax,eax / test esi,esi / jz epilogue
    // at +0x5; r live-in to the shared done label from
    // both null and even arms may hoist xor ahead of
    // the test, matching orig shared-epilogue layout).
    // B19R9: no r claimant before the null test; r is
    // born inside the if(p) body below from the helper
    // result (register p + r=0 R8 obj push ebx / push
    // esi / mov esi,p / push edi / xor edi,edi / test
    // esi vs orig push esi / mov esi,p / xor eax,eax /
    // test esi / jz, push ebx/edi shrink-wrapped inside
    // the non-null arm: r=0 claimed EDI ahead of the
    // test and dragged ebx/edi pushes into the
    // prologue). With r born at mov edi,eax after the
    // call, the null arm returns literal 0 (xor eax)
    // and ebx/edi pushes should shrink-wrap as orig.
    // B19R2: if(p) body, null arm falls through to
    // return r (r-uninit/literal-0 R1 inert, obj test
    // esi / jnz with xor sunk to exit at +0x5 vs orig
    // xor eax,eax / test esi / jz; r live across the
    // test for the fallthrough return may materialize
    // xor ahead of it, body arms keep separate returns).
    // B19R12: IDENTIFIED verbatim upstream SQLite
    // dupedExprSize(Expr *p, int flags) (expr.c):
    // Expr pLeft@8/pRight@0xc, helper 0x40e500 =
    // dupedExprNodeSize, EXPRDUP_REDUCE=1. Adoption
    // row reported (primary). Mirror fallback is
    // the upstream body verbatim: plain nByte=0
    // claimant before the null test (register r/rc
    // claimants R10/R11 seated r=EBP/rc=EDI and
    // sank xor to a separate null epilogue, obj 76
    // vs orig 74; orig xor eax,eax/test esi/je
    // epilogue, nByte=EDI, right result=EBP pushed
    // inside the odd arm). No register locals: the
    // += accumulation may seat nByte EDI and the
    // pRight result EBP by use, and the shared
    // return nByte may hoist xor ahead of the
    // test (-2).
    int nByte = 0;
    if (p) {
        nByte = Helper0040E500(v, p);
        if (v & 1)
            nByte += Func0040E530(p->m_8, v) +
                     Func0040E530(p->m_c, v);
    }
    return nByte;
#if 0
    if (p) {
        // B19R8: no pp alias; register p itself is the
        // orig single ESI claimant for the m_8/m_c loads.
        // B18: params used directly, no pp/vv locals (orig
        // mov ecx,ebx / mov edx,esi fastcall setup; locals
        // emitted the 2-byte swap edx first at +0x12/+0x14).
        // B19R11: rc claimant born (uninitialized)
        // BEFORE r, assigned in the odd arm below
        // (R10 odd-inside/even-fallthrough obj 76 vs
        // orig 74: r=EBP pushed in prologue, rc=EDI
        // pushed in odd arm, xor eax sunk to a separate
        // null epilogue vs orig xor eax,eax / test esi
        // / je epilogue, r=EDI mov edi,eax before the
        // parity test, rc=EBP pushed inside the odd
        // arm). Claimant birth order rc,r may seat
        // rc=EBP first and r=EDI second as orig;
        // rc-at-top was only tried in the old r=0 /
        // early-even-return shapes (B18R12/R13), never
        // with r born inside from the helper result
        // and live past the odd arm. Matching the
        // orig allocation may also let xor hoist
        // ahead of the null test (-2).
        register int rc;
        register int r = Helper0040E500(v, p);
        // B19R10: parity arm inverted -- odd arm inside
        // the if, even arm falls through to return r
        // below (R9 r-born-inside + early even return
        // obj test esi/je null-xor at +0x5, r=EBP pushed
        // in prologue, rc=EDI, even arm pops with eax
        // intact vs orig xor eax,eax/test esi/je epilogue,
        // r=EDI mov edi,eax before the parity je, rc=EBP
        // pushed inside the odd arm, even mov eax,edi).
        // With r live across the odd arm for the
        // fallthrough return, its copy should seat EDI
        // ahead of the parity test and rc, born second,
        // EBP; B18R11 odd-fallthrough/early-even-return
        // and B18R5 direct-sum-return never had r live
        // past the odd arm in this r-born-inside shape.
        if (v & 1) {
            // B18R2: (F(m_8)+r)+F(m_c) parse tree, R-to-L eval
            // (orig calls m_c first->EBP, m_8 second->EAX, then
            // add eax,edi(r) / add eax,ebp; B18 form added in
            // the opposite order).
            // B18R3: explicit rc/r8 locals in call order
            // (orig calls m_c first -> EBP, m_8 second ->
            // EAX, push ebp delayed until after the m_c
            // load; expression form may seat the first
            // result elsewhere / push ebp earlier).
            // B18R4: register rc (orig push ebp after the
            // m_c load, mov ebp,eax between the second
            // call's arg pushes: rc in callee-saved EBP
            // across the m_8 call; plain rc spilled/reused
            // a slot, obj 70 vs orig 74 = push+mov+pop ebp).
            // B18R5: direct return of the sum (orig separate
            // epilogue pop ebp/edi/ebx/esi on this arm vs
            // mov eax,edi merge on the even arm; assigning
            // r then returning let the compiler accumulate
            // into edi and drop push/mov/pop ebp, 70 vs 74)
            // + register r8.
            // B18R6: second call inline in the return
            // expression, no r8 local (orig m_8 result in
            // EAX straight into add eax,edi / add eax,ebp;
            // an r8 local may seat/merge differently).
            // B18R8: comma return with register rc declared
            // uninitialized (orig mov ebp,eax delayed until
            // after the m_8 arg pushes; a decl-initialized
            // rc materialized ebp earlier, same size).
            // B18R9: rc assigned in its own statement, second
            // call inline in the return (orig mov ebp,eax
            // between the m_8 arg pushes; comma form seated
            // the rc store elsewhere, same size).
            // B18R14: register rc born uninitialized
            // inside the odd arm, assigned separately
            // (orig push ebp after m_c load, mov ebp,eax
            // between m_8 arg pushes; R12 register rc at
            // function top, R13 plain rc at top, R4/R8
            // decl-init/comma forms seated ebp push/store
            // differently, same size).
            rc = Func0040E530(p->m_c, v); // B19R11: rc born above
            return Func0040E530(p->m_8, v) + r + rc;
        }
        return r; // B19R10: even fallthrough, see above
    }
    return 0;
#endif
}

// 0x0040ed30
struct CUnk0040ED30 {
    char _pad[0x44];
    void *m_44;
    char _pad2[0x100 - 0x48];
    int m_100;
    int m_104;
};

int Func0040ED30(CUnk0040ED30 *p, int a, int b)
{
    Helper00407E50(p->m_44);
    p->m_100 = a;
    p->m_104 = b;
    Helper0040DCD0(p);
    Helper00407E90(p->m_44);
    return 0;
}

// 0x0040f1e0
struct CWrap0040F1E0 {
    char _pad[8];
    struct CUnk0040F1E0 *m_8;
};

struct CElem0040F1E0 {
    CWrap0040F1E0 *m_0;
    char _pad[4];
    int m_8;
    char _pad2[0x38 - 0xc];
};

struct CUnk0040F1E0 {
    short m_0;
    char _pad[0x18 - 2];
    CElem0040F1E0 m_18[1];
};

struct CCtx0040F1E0 {
    char _pad[0x44];
    int m_44;
};

void Func0040F1E0(CCtx0040F1E0 *ctx, CUnk0040F1E0 *p)
{
    if (!p)
        return;
    int i = 0;
    if (i < p->m_0) {
        CElem0040F1E0 *e = p->m_18;
        do {
            if (e->m_8 >= 0)
                return;
            e->m_8 = ctx->m_44++;
            if (e->m_0)
                Func0040F1E0(ctx, e->m_0->m_8);
            i++;
            e++;
        } while (i < p->m_0);
    }
}

// 0x0040fce0: Func0040FCE0 moved to src/smallfuncs14b.cpp
// (batch 17 round 8 TU-split, /Ob1).

// 0x00415640
struct CUnk00415640 {
    unsigned char m_0;
    char _pad[2];
    unsigned char m_3;
    char _pad2[4];
    CUnk00415640 *m_8;
    CUnk00415640 *m_c;
    CUnk00415640 *m_10;
};

struct CCb00415640 {
    int (*m_0)(CCb00415640 *a, CUnk00415640 *p);
    int (*m_4)(CCb00415640 *a, CUnk00415640 *p);
};

int Func00415640(CCb00415640 *a, CUnk00415640 *p)
{
    if (!p)
        return 0;
    int r = a->m_0(a, p);
    if (!r && !(p->m_3 & 0x20)) {
        if (Func00415640(a, p->m_8))
            return 2;
        if (Func00415640(a, p->m_c))
            return 2;
        if (p->m_3 & 8) {
            if (Helper00415750(a, p->m_10))
                return 2;
        } else if (Helper0040E2C0(a, p->m_10)) {
            return 2;
        }
    }
    return r & 2;
}

// 0x00415750
struct CUnk00415750 {
    char _pad[0x1c];
    CUnk00415750 *m_1c;
};

int Func00415750(CCb00415640 *a, CUnk00415750 *p)
{
    if (p && a->m_4) {
        int r;
        do {
            r = a->m_4(a, (CUnk00415640 *)p);
            if (r)
                break;
            if (Helper004156D0(a, p))
                return 2;
            if (Helper0040E300(p, a))
                return 2;
            p = p->m_1c;
        } while (p);
        return r & 2;
    }
    return 0;
}

// 0x004161c0
struct CUnk004161C0 {
    char _pad[2];
    unsigned short m_2;
    char _pad2[4];
    CUnk004161C0 *m_8;
    CUnk004161C0 *m_c;
    CUnk004161C0 *m_10;
};

int Func004161C0(void *a, CUnk004161C0 *p)
{
    if (p) {
        do {
            unsigned short w = p->m_2;
            if (w & 0x2000)
                break;
            int r;
            if (w & 0x800) {
                r = Helper0041A910(a, p->m_10);
            } else {
                void *field = p->m_10;
                r = Helper0040ECE0(field, a);
            }
            if (r)
                return 1;
            if (Func004161C0(a, p->m_c))
                return 1;
            p = p->m_8;
        } while (p);
    }
    return 0;
}

// 0x004223d0
struct CElem004223D0 {
    int m_0;
    char _pad[0x14 - 4];
};

struct CUnk004223D0 {
    int m_0;
    char _pad[8];
    CElem004223D0 *m_c;
};

void Func004223D0(int a, CUnk004223D0 *s, int b, int c)
{
    if (!s)
        return;
    for (int i = 0; i < s->m_0; i++)
        s->m_c[i].m_0 = Helper00422300(a, s->m_c[i].m_0, b, c);
}

// 0x0042d470
struct CUnk0042D470 {
    char _pad[0x40];
    unsigned char m_40;
    char _pad2[2];
    unsigned char m_43;
};

// Callee at 0x00428400: EAX=a, ECX=p, b/c/d on stack.
static int Helper00428400(int a, CUnk0042D470 *p, int b, int c, int d, ...);

#pragma auto_inline(off)
int Func0042D470(CUnk0042D470 *p0, int a, int b, int c)
{
    CUnk0042D470 *p = p0;
    int r;
    unsigned char v = p->m_43;
    if (!v)
        return 4;
    if (v >= 2) {
        r = Helper0042D320(p);
        if (r)
            return r;
    }
    return Helper00428400(a, p, b, c, 0);
}

// 0x0042db30
int Func0042DB30(CUnk0042D470 *p0, int a, int b, int c)
{
    int bb = b;
    int cc = c;
    CUnk0042D470 *p = p0;
    int r;
    if (p->m_43 >= 2) {
        r = Helper0042D320(p);
        if (r)
            return r;
    }
    if (p->m_43 != 1)
        return 4;
    if (!p->m_40)
        return 8;
    return Helper00428400(a, p, bb, cc, 1);
}
#pragma auto_inline(on)
extern double *Helper004154A0(void *p, int a);
extern void Helper0042E950(void *p, double v);
extern double g_d0042F490;

// 0x0042f490
void Func0042F490(void *p)
{
    double *q = Helper004154A0(p, 0);
    double v;
    if (q)
        v = *q;
    else
        v = g_d0042F490;
    Helper0042E950(p, v);
}

// 0x00443d00
struct CInner00443D00 {
    char _pad[0x1e];
    unsigned char m_1e;
};

struct CUnk00443D00 {
    CInner00443D00 *m_0;
    char _pad[0x40 - 4];
    int m_40;
};

struct CArg00443D00 {
    char _pad[6];
    unsigned char m_6;
    void Wrap(CUnk00443D00 *s);
};

static void Helper00443CD0(CUnk00443D00 *s, CArg00443D00 *a); // EAX=s, ECX=a
extern void Helper00426E50(CUnk00443D00 *s, CArg00443D00 *a, int b);
static void Helper004326A0(CUnk00443D00 *s, CArg00443D00 *a); // EAX=s, ECX=a

void Func00443D00(CUnk00443D00 *s, CArg00443D00 *a, int b)
{
    if (!a)
        return;
    CInner00443D00 *inner = s->m_0;
    if (a->m_6 & 0x20)
        return;
    Helper00443CD0(s, a);
    if (s->m_40 || inner->m_1e)
        return;
    Helper00426E50(s, a, b);
    if (s->m_40 || inner->m_1e)
        return;
    Helper004326A0(s, a);
}

// 0x0044d930
struct CUnk0044D930 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char m_11[0x100];
    CUnk0044D930 *Wrap(char *data, unsigned int len, unsigned char copy);
};

CUnk0044D930 *CUnk0044D930::Wrap(char *data, unsigned int len,
                                 unsigned char copy)
{
    m_0 = len * 8;
    m_8 = 0;
    m_10 = copy;
    m_4 = len * 8;
    if (copy) {
        if (len > 0) {
            if (len < 0x100) {
                m_c = m_11;
                m_4 = 0x800;
            } else {
                m_c = (char *)Helper0049F654(len);
            }
            memcpy(m_c, data, len);
        } else {
            m_c = 0;
        }
    } else {
        m_c = data;
    }
    return this;
}

// 0x0044dff0
struct CUnk0044DFF0 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    void Method0044D9D0(void);
    void Method0044DC30(int bits);
    void Method0044DF40(char *data, int bits, int a);
    void Wrap(char *data, int len);
};

void CUnk0044DFF0::Wrap(char *data, int len)
{
    if (!len)
        return;
    if (!data)
        return;
    if (!(m_0 & 7)) {
        Method0044DC30(len << 3);
        memcpy(&m_c[(m_0 + 7) >> 3], data, len);
        m_0 = m_0 + (len << 3);
    } else {
        Method0044DF40(data, len << 3, 1);
    }
}

// 0x0044e570
struct CEntry0044E570 {
    int m_0;
    unsigned short m_4;
    char _pad[2];
};

struct CUnk0044E570 {
    int m_0;
    CEntry0044E570 m_4[256];
    void Wrap(unsigned char *data, unsigned int len, CUnk0044DFF0 *out);
};

void CUnk0044E570::Wrap(unsigned char *data, unsigned int len,
                        CUnk0044DFF0 *out)
{
    for (unsigned int i = 0; i < len; i++) {
        // Entry addressing folds the +4 table base into the field
        // offsets: lea eax,[this+index*8], fields at +4/+8.
        struct CEntryRaw {
            int _pad;
            int m_4;
            unsigned short m_8;
        } *e = (CEntryRaw *)((char *)this + data[i] * 8);
        out->Method0044DF40((char *)e->m_4, e->m_8, 0);
    }
    int bits = out->m_0 % 8;
    if (bits) {
        unsigned char need = (unsigned char)(8 - bits);
        CEntry0044E570 *e = m_4;
        for (unsigned int i = 0; i < 0x100; i++, e++) {
            if (e->m_4 > need) {
                out->Method0044DF40((char *)m_4[i].m_0, need, 0);
                break;
            }
        }
    }
}

// 0x0044e610
struct CNode0044E610 {
    int m_0;
    unsigned int m_4;
};

struct CList0044E610 {
    int m_0;
    CNode0044E610 *m_4;
    CNode0044E610 **m_8;
    void Method0044E360(void *arg);
    void Method0045BA80(void);
    void Method0045B670(void *arg);
};

struct CUnk0044E610 {
    void Wrap(CNode0044E610 *volatile arg, CList0044E610 *s);
};

// R9: top-level volatile arg (mangling RAU for first param,
// coordinator row update) + register alias a declared before i.
// R8 removing the alias worsened 139->142 (arg reloaded from slot);
// pre-R8 alias gave a=EDI+4,i=EBX vs orig a=EBX,i=EDI.
void CUnk0044E610::Wrap(CNode0044E610 *volatile arg, CList0044E610 *s)
{
    if (!s->m_0) {
        s->Method0044E360((void *)&arg);
        return;
    }
    if (s->m_4)
        s->m_8 = (CNode0044E610 **)s->m_4;
    register CNode0044E610 *a = arg;
    int i = 0;
    while ((*s->m_8)->m_4 < a->m_4) {
        s->Method0045BA80();
        if (++i == s->m_0) {
            if (s->m_4)
                s->m_8 = (CNode0044E610 **)s->m_4->m_4;
            s->Method0045B670((void *)&arg);
            return;
        }
    }
    s->Method0044E360((void *)&arg);
}

// 0x0044ed70
struct CNode0044ED70 {
    void *m_0;
    CNode0044ED70 *m_4;
    CNode0044ED70 *m_8;
};

struct CUnk0044ED70 {
    int m_0;
    CNode0044ED70 *m_4;
    int m_8;
    unsigned int m_c;
    CNode0044ED70 **Method0044ED50(void *key);
    void Wrap();
};

void CUnk0044ED70::Wrap()
{
    CNode0044ED70 *node = m_4;
    while (m_c > 0) {
        if (m_c == 1) {
            Helper004A1368(m_4->m_0);
            Helper004A1368(m_4);
            m_4 = 0;
            m_c = 0;
        } else if (node->m_4) {
            node = node->m_4;
        } else if (node->m_8) {
            node = node->m_8;
        } else {
            CNode0044ED70 *parent = *Method0044ED50(node->m_0);
            if (parent->m_4 == node)
                parent->m_4 = 0;
            else
                parent->m_8 = 0;
            Helper004A1368(node->m_0);
            Helper004A1368(node);
            node = parent;
            m_c--;
        }
    }
}

// 0x0044ef80
extern char g_buf0044EF80[256];
extern unsigned short g_w0044EF80;
extern __declspec(dllimport) char *__stdcall Import004B2258(void *p);
extern void Helper004A1DB8(int v, char *buf, int base);

struct CUnk0044EF80 {
    void *m_0;
    unsigned short m_4;
    char *Wrap(char flag);
};

#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)
#pragma intrinsic(strlen)
char *CUnk0044EF80::Wrap(char flag)
{
    strcpy(g_buf0044EF80, Import004B2258(m_0));
    if (flag) {
        // B18: dst bound to strcat return value (orig mov
        // ax,[":" word] / mov [edi],ax before strlen loop;
        // obj hoisted mov ecx,[word] + mov eax,g_buf ahead
        // of the word store at +0x39).
        // B18R2: no dst local, direct g_buf+strlen(g_buf)
        // (orig word store [edi],ax, then strlen loop eax=
        // g_buf/edx=g_buf+1, lea ecx,[eax+g_buf]; dst local
        // hoisted the word load ahead of the store).
        // B18R7: manual strcat loop + word store (orig
        // edi=g_buf-1 / al=[edi+1] scan, mov ax,[":" word]
        // / mov [edi],ax, pop edi before strlen loop;
        // strcat intrinsic same size, scheduling differed).
        // B18R8: strcat intrinsic again, paired with the
        // register len local below (orig edi=g_buf-1 scan /
        // mov ax,[":"] / mov [edi],ax, then a separate
        // strlen loop; the manual scan let the compiler
        // CSE the scan length into the strlen, obj 109
        // vs orig 120).
        // B18R10: REVERT B18R9 nested strlen(strcat(...)):
        // obj 110 vs orig 120 (compiler CSE'd the strcat
        // scan into the strlen, dropping the second loop).
        // Separate strcat statement + register len from a
        // fresh strlen(g_buf) (R8 form, same size) restored.
        // B19R1: dst seated at g_buf BEFORE the strcat
        // (orig mov ax,[":" word] / mov [edi],ax / mov
        // eax,g_buf; obj mov cx,[word] / mov eax,g_buf /
        // mov [edi],cx at +0x39, the dst seat hoisted
        // into the word load/store gap when dst was
        // declared after the strcat).
        register char *dst = g_buf0044EF80;
        // B19R5: manual volatile-pointee scan + register
        // word store instead of strcat intrinsic (port
        // local R4 inert, obj mov cx,[":" word] / mov
        // eax,g_buf hoisted / mov [edi],cx vs orig mov
        // ax,[word] / mov [edi],ax / mov eax,g_buf at
        // +0x39; strcat reserves EAX for the strlen seat
        // ahead of the word store -- a manual scan with
        // w claimant may load/store via AX first, and
        // volatile pointee reads block the CSE that
        // dropped the strlen loop in B18R7/R8).
        {
            register volatile char *end = dst - 1;
            while (end[1])
                end++;
            register unsigned short w = g_w0044EF80;
            *(volatile unsigned short *)end = w;
        }
        int port = m_4;
        // B18R11: dst pointer local instead of a len
        // integer (orig strlen loop sub eax,edx / movzx
        // edx,word [esi+4] / push 10 / lea ecx,
        // [eax+g_buf] / push ecx / push edx: dst seated
        // in ECX for the itoa call, port load before the
        // lea; register len form scheduled them
        // differently, same size).
        // B18R12: dst in index form &g_buf[strlen(g_buf)]
        // (orig lea ecx,[eax+0x4ed5ac]: len in EAX is the
        // base, g_buf the displacement; pointer-addition
        // form g_buf+strlen in R2/R11 encodes/schedules
        // the lea the other way, same size).
        // B18R13: dst seated at g_buf first, then advanced
        // by the strlen in a second statement (orig mov
        // eax,g_buf / lea edx,[eax+1] / pop edi / scan /
        // sub eax,edx / lea ecx,[eax+g_buf]; decl-init dst
        // forms scheduled the lea/pop differently, same
        // size).
        // B18R14: strlen through dst, not g_buf (orig
        // mov eax,g_buf / lea edx,[eax+1] / pop edi /
        // scan / sub eax,edx / lea ecx,[eax+g_buf];
        // strlen(g_buf) in R11-R13 scheduled the eax
        // seat/pop/lea differently, same size).
        // B19R3: register len from strlen(dst), dst not
        // advanced (dst+=strlen(dst) R2 inert, obj mov
        // cx,[word] / mov eax,g_buf hoisted / mov [edi],cx
        // vs orig mov ax,[word] / mov [edi],ax / mov
        // eax,g_buf; a register len claimant may keep
        // AX free for the word and seat lea ecx,[eax+
        // g_buf] from len in EAX).
        register int len = strlen(dst);
        // B18R3: explicit len local (orig sub eax,edx /
        // movzx edx,word [esi+4] / push 10 / lea ecx,
        // [eax+g_buf]: port load scheduled before the
        // lea; inline strlen expression may lea first).
        // B18R5: register len/port (orig len in EAX from
        // sub eax,edx, port movzx edx before push 10 /
        // lea ecx,[eax+g_buf]; plain locals may spill or
        // schedule the lea ahead of the port load).
        // B18R6: single-expression itoa call below, no
        // len/port locals (orig sub eax,edx len in EAX,
        // movzx edx,word [esi+4] port, push 10 / lea
        // ecx,[eax+g_buf] / push ecx / push edx).
        // (B18R4 port local superseded by B18R6.)
        Helper004A1DB8(port, &g_buf0044EF80[len], 10);
    }
    return g_buf0044EF80;
}
#pragma function(strcpy)
#pragma function(strcat)
#pragma function(strlen)

// 0x00450b20
struct CNode00450B20 {
    char _pad[0x120];
    CNode00450B20 *m_120;
};

struct CUnk00450B20 {
    CNode00450B20 *m_0;
    CNode00450B20 *m_4;
    CNode00450B20 *m_8;
    CNode00450B20 *m_c;
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk00450B20::Wrap()
{
    m_c = m_8->m_120;
    CNode00450B20 *p = m_8->m_120;
    int count = 1;
    if (p != m_8) {
        do {
            p = p->m_120;
            count++;
        } while (p != m_8);
        if (count > 8) {
            int i = count - 8;
            do {
                CNode00450B20 *next = m_c->m_120;
                Helper004A1368(m_c);
                m_c = next;
            } while (--i);
        }
    }
    m_8->m_120 = m_c;
    m_c = m_8;
    m_0 = m_8;
    m_4 = m_8;
    m_14 = 0;
    m_10 = 0;
}

// 0x004513e0
void Func004513E0(unsigned int *a, unsigned int shift)
{
    int words = shift >> 5;
    int bits = shift & 0x1f;
    if (words) {
        for (int i = 15 - words; i >= 0; i--)
            a[i + words] = a[i];
        memset(a, 0, words * 4);
    }
    if (bits) {
        unsigned int carry = 0;
        for (unsigned int i = 0; i < 16; i++) {
            unsigned int v = a[i];
            a[i] = (v << bits) | carry;
            carry = v >> (32 - bits);
        }
    }
}

// 0x00451720
void Func00451720(unsigned int *a, unsigned int shift)
{
    int words = shift >> 5;
    int bits = shift & 0x1f;
    if (words) {
        for (int i = 3 - words; i >= 0; i--)
            a[i + words] = a[i];
        memset(a, 0, words * 4);
    }
    if (bits) {
        unsigned int carry = 0;
        for (unsigned int i = 0; i < 4; i++) {
            unsigned int v = a[i];
            a[i] = (v << bits) | carry;
            carry = v >> (32 - bits);
        }
    }
}

extern void Helper004513E0(unsigned int *a, int shift);
extern void Helper004516C0(unsigned int *a, unsigned int *b);

// 0x00451880
void Func00451880(unsigned int *a, unsigned int *b)
{
    unsigned int tmp[16];
    memcpy(tmp, a, sizeof(tmp));
    memset(a, 0, sizeof(tmp));
    int shift = 0;
    for (unsigned int i = 0; i < 8; i++) {
        unsigned int v = b[i];
        unsigned short bits = 32;
        while (v) {
            if (v & 1) {
                if (shift) {
                    Helper004513E0(tmp, shift);
                    shift = 0;
                }
                Helper004516C0(a, tmp);
            }
            v >>= 1;
            shift++;
            bits--;
        }
        shift += bits;
    }
}

// 0x00451b50
struct CElem00451B50 {
    void *m_0;
};

struct CInner00451B50 {
    void Method004629A0(void);
    void Method004629B0(void);
};

struct CVec00451B50 {
    CElem00451B50 **m_0;
    void Method00463630(int a);
};

struct CUnk00451B50 {
    char _pad[0x394];
    CInner00451B50 m_394;
    char _pad2[0x3ac - 0x398];
    CVec00451B50 m_3ac;
    unsigned int m_3b0;
    void Wrap();
};

void CUnk00451B50::Wrap()
{
    CInner00451B50 *inner = &m_394;
    unsigned int i = 0;
    inner->Method004629A0();
    for (; i < m_3b0; i++) {
        Helper004A1368(m_3ac.m_0[i]->m_0);
        Helper004A1368(m_3ac.m_0[i]);
    }
    m_3ac.Method00463630(0);
    inner->Method004629B0();
}

// 0x00451e90
struct CObj00451E90 {
    virtual void Method00(void);
    virtual void Method04(void);
    virtual void Method08(void);
    virtual void Method0C(void);
    virtual void Method10(void);
    virtual void Method14(void);
    virtual void Method18(void);
    virtual void Method1C(void);
    virtual void Method20(void);
    virtual void Method24(void);
    virtual unsigned char Method28(void);
    char _pad[0x7dc - 4];
    struct CSub00451E90 *m_7dc;
    struct CSub00451E90 *m_7e0;
    unsigned char Wrap(char flag);
};

struct CSub00451E90 {
    void Method0044E6F0(void);
};

unsigned char CObj00451E90::Wrap(char flag)
{
    if (Method28())
        return 0;
    if (flag) {
        CSub00451E90 *sub = m_7dc;
        if (sub) {
            sub->Method0044E6F0();
            Helper004A1368(sub);
            m_7dc = 0;
        }
    } else {
        CSub00451E90 *sub = m_7e0;
        if (sub) {
            sub->Method0044E6F0();
            Helper004A1368(sub);
            m_7e0 = 0;
        }
    }
    return 1;
}

// 0x00452170
#pragma pack(push, 1)
struct CElem00452170 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char m_c;
    int m_d;
    unsigned short m_11;
    unsigned char m_13;
    int m_14;
    char _pad[0x24 - 0x18];
    char *m_24;
    int m_28;
};
#pragma pack(pop)

struct CInner00452170 {
    CElem00452170 *Method00450C40(void);
    void Method00450C80(void);
};

struct CUnk00452170 {
    char _pad[0x7f4];
    CInner00452170 m_7f4;
    void Wrap(char *data, int a, int b, int c, unsigned char d, int e,
              unsigned short f, unsigned char g, int h);
};

void CUnk00452170::Wrap(char *data, int a, int b, int c, unsigned char d,
                        int e, unsigned short f, unsigned char g, int h)
{
    CInner00452170 *inner = &m_7f4;
    // R9: volatile pointee pins store order to field order
    // (orig interleaves param loads between stores a..h; R8
    // moving m_11 earlier only rescheduled the block).
    volatile CElem00452170 *elem = inner->Method00450C40();
    int len = (a + 7) >> 3;
    char *buf = (char *)Helper004A12F1(len);
    elem->m_24 = buf;
    memcpy(buf, data, len);
    elem->m_0 = a;
    elem->m_4 = b;
    elem->m_8 = c;
    elem->m_c = d;
    elem->m_d = e;
    elem->m_11 = f;
    elem->m_13 = g;
    // B18: m_14 store via non-volatile alias so scheduler
    // can sink it past add esp,4 / mov ecx,ebp (orig order
    // g-store, add esp, mov ecx, h-store, m_28=0, call;
    // volatile pinned h-store before add esp at +0x72).
    ((CElem00452170 *)elem)->m_14 = h;
    elem->m_28 = 0;
    inner->Method00450C80();
}

// 0x00452200
struct CElem00452200 {
    char _pad[0x24];
    void *m_24;
};

struct CInner00452200 {
    CElem00452200 *Method00450CA0(void);
    void Method00450CC0(void);
    void Method00450CE0(void);
};

struct CUnk00452200 {
    char _pad[0x7f4];
    CInner00452200 m_7f4;
    void Wrap();
};

void CUnk00452200::Wrap()
{
    CInner00452200 *inner = &m_7f4;
    CElem00452200 *elem;
    while ((elem = inner->Method00450CA0()) != 0) {
        if (elem->m_24)
            Helper004A1368(elem->m_24);
        inner->Method00450CC0();
    }
    inner->Method00450CE0();
}

// 0x00452240
struct CElem00452240 {
    char _pad[0x10];
    void *m_10;
};

struct CInner00452240 {
    CElem00452240 *Method00450AE0(void);
    void Method00450B00(void);
    void Method00450B20(void);
};

struct CUnk00452240 {
    char _pad[0x3c4];
    CInner00452240 m_3c4;
    void Wrap();
};

void CUnk00452240::Wrap()
{
    CInner00452240 *inner = &m_3c4;
    CElem00452240 *elem;
    while ((elem = inner->Method00450AE0()) != 0) {
        if (elem->m_10)
            Helper004A1368(elem->m_10);
        inner->Method00450B00();
    }
    inner->Method00450B20();
}

// 0x004555e0
#pragma pack(push, 1)
struct CId004555E0 {
    int m_0;
    unsigned short m_4;
    unsigned char Method0044EEC0(void *a);
    unsigned char Method0044EEF0(void *a);
};
#pragma pack(pop)

struct CPeer004555E0 {
    char _pad[0x784];
    CUnk0044DFF0 m_784;
};

struct CUnk004555E0 {
    char _pad[0xc];
    CUnk0044DFF0 m_c;
    char _pad2[0x234 - 0x1c];
    void *m_234;
    CPeer004555E0 *Method00453950(CId004555E0 id, int a, int b);
    void Wrap(CId004555E0 id, char *data, int len);
};

void CUnk004555E0::Wrap(CId004555E0 id, char *data, int len)
{
    if (id.Method0044EEC0(&m_234)) {
        CUnk0044DFF0 *inner = &m_c;
        inner->Method0044D9D0();
        if (data && len > 0)
            inner->Wrap(data, len);
        return;
    }
    CPeer004555E0 *peer = Method00453950(id, 0, 1);
    if (peer) {
        CUnk0044DFF0 *inner = &peer->m_784;
        inner->Method0044D9D0();
        inner->Wrap(data, len);
    }
}

// 0x00458370
#pragma pack(push, 1)
struct CNode00458370 {
    char _pad[2];
    CId004555E0 m_2;
    unsigned int m_8;
    char _pad2[4];
    unsigned char *m_10;
};
#pragma pack(pop)

struct CUnk00458370 {
    virtual void Method00(void);
    virtual void Method04(void);
    virtual void Method08(void);
    virtual void Method0C(void);
    virtual void Method10(void);
    virtual void Method14(void);
    virtual void Method18(void);
    virtual void Method1C(void);
    virtual void Method20(void);
    virtual void Method24(void);
    virtual void Method28(void);
    virtual void Method2C(void);
    virtual void Method30(void);
    virtual void Method34(void);
    virtual void Method38(void);
    virtual void Method3C(CNode00458370 *node);
    CNode00458370 *Method00457CA0(void);
    void Method00451FD0(unsigned char *data, unsigned int len,
                        CId004555E0 id);
    CNode00458370 *Wrap();
};

extern char g_id00458370;

CNode00458370 *CUnk00458370::Wrap()
{
    CNode00458370 *node = Method00457CA0();
    while (node) {
        unsigned char c = node->m_10[0];
        if (c != 0x14) {
            if (node->m_8 <= 5)
                break;
            if (c != 0x28)
                break;
            if (node->m_10[5] != 0x14)
                break;
        }
        if (node->m_2.Method0044EEF0(&g_id00458370))
            Method00451FD0(node->m_10, node->m_8, node->m_2);
        Method3C(node);
        node = Method00457CA0();
    }
    return node;
}

// 0x00459ae0
struct CObj00459AE0 {
    char _pad[0x10];
};

struct CUnk00459AE0 {
    void Method00458060(CObj00459AE0 *a, CObj00459AE0 *b);
    void Wrap();
};

extern void Helper004581F0(CObj00459AE0 *p);

void CUnk00459AE0::Wrap()
{
    CObj00459AE0 a;
    CObj00459AE0 b;
    Helper004581F0(&b);
    Helper004581F0(&a);
    Method00458060(&b, &a);
}

// 0x00459f90
struct CInner00459F90 {
    void Method00457A30(int a, int b);
    unsigned char Method00459B40(int a, int b, int c, int d);
    void Method0044FE80(int a);
};

struct CUnk00459F90 {
    char _pad[8];
    CInner00459F90 m_8;
    char _pad2[0xe00 - 0xc];
    int m_e00;
    int m_e04;
    unsigned char Wrap(int a, int b, int c, int d, int e);
};

extern int Helper0044E910(void);
extern void Helper0045AE40(int v);
extern int Helper0045AF90(void);

unsigned char CUnk00459F90::Wrap(int a, int b, int c, int d, int e)
{
    CInner00459F90 *inner = &m_8;
    inner->Method00457A30(0x1e, 0);
    unsigned char r = inner->Method00459B40(a, d, c, e);
    inner->Method0044FE80(a);
    Helper0045AE40(Helper0044E910());
    int v = Helper0045AF90();
    m_e00 = v;
    if (!(v & 1))
        m_e00 = v - 1;
    v = Helper0045AF90();
    m_e04 = v;
    if (!(v & 1))
        m_e04 = v - 1;
    (void)b;
    return r;
}

// 0x0045b8a0
struct CList0045B8A0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[35];
    int m_d4[1];
};

struct CUnk0045B8A0 {
    void Wrap(int index, CList0045B8A0 *list);
};

void CUnk0045B8A0::Wrap(int index, CList0045B8A0 *list)
{
    for (int i = index; i < list->m_4 - 1; i++)
        list->m_8[i] = list->m_8[i + 1];
    if (list->m_0) {
        for (int i = index; i < list->m_4 - 1; i++)
            list->m_48[i] = list->m_48[i + 1];
    } else {
        for (int i = index; i < list->m_4 - 1; i++)
            list->m_d4[i] = list->m_d4[i + 1];
    }
    list->m_4--;
}

// 0x0045bba0
struct CSub0045BBA0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[1];
};

struct CUnk0045BBA0 {
    char _pad[6];
    unsigned short m_6[1];
    char _pad2[0xcc - 8];
    CSub0045BBA0 *m_cc[1];
    CSub0045BBA0 *m_d0[1];
    void Wrap(CUnk0045BBA0 *base, int index, unsigned short *out);
};

void CUnk0045BBA0::Wrap(CUnk0045BBA0 *base, int index,
                        unsigned short *out)
{
    CSub0045BBA0 *dst = base->m_cc[index];
    CSub0045BBA0 *src = base->m_d0[index];
    out[0] = src->m_8[0];
    dst->m_8[dst->m_4] = src->m_8[0];
    dst->m_48[dst->m_4] = src->m_48[0];
    dst->m_4++;
    for (int i = 0; i < src->m_4 - 1; i++) {
        src->m_8[i] = src->m_8[i + 1];
        src->m_48[i] = src->m_48[i + 1];
    }
    src->m_4 = src->m_4 - 1;
    base->m_6[index] = src->m_8[0];
    out[1] = src->m_8[0];
}

// 0x0045bc70
struct CList0045BC70 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_8[32];
    int m_48[34];
    int m_d0[1];
};

struct CUnk0045BC70 {
    void Wrap(CList0045BC70 *list);
};

void CUnk0045BC70::Wrap(CList0045BC70 *list)
{
    for (int i = 0; i < list->m_4 - 1; i++)
        list->m_8[i] = list->m_8[i + 1];
    if (list->m_0) {
        for (int i = 0; i < list->m_4; i++)
            list->m_48[i] = list->m_48[i + 1];
    } else {
        for (int i = 0; i < list->m_4; i++)
            list->m_d0[i] = list->m_d0[i + 1];
    }
    list->m_4--;
}

// 0x0045c490
struct CInner0045C490 {
    unsigned char Method0045B3B0(void);
};

struct CAlloc0045C490 {
    void *Method0045BD60(void);
};

struct CQueue0045C490 {
    void Method0044E2A0(void **p);
};

struct CPacket0045C490 {
    int m_arr[16];
};

struct CUnk0045C490 {
    char _pad[0x40];
    CInner0045C490 m_40;
    char _pad2[0x58 - 0x41];
    CQueue0045C490 m_58;
    char _pad3[0xb8 - 0x59];
    int m_b8;
    int m_bc;
    char _pad4[0x728 - 0xc0];
    CAlloc0045C490 m_728;
    void Wrap(void *data, int a, int b, int c, unsigned char flag);
};

void CUnk0045C490::Wrap(void *data, int a, int b, int c, unsigned char flag)
{
    // B18R8: single combined && condition (orig mov al,
    // [flag] / test / push ebx / mov ebx,ecx / jz: the flag
    // test is scheduled ahead of the this push; nested ifs
    // pushed ebx first, same size).
    // B19R2: REVERT B19R1 volatile flag reads (inert,
    // same diffs). Second test below is the low byte of
    // c, not flag: after push ebx the orig load at
    // +0x39 is [esp+0x14] = c slot (flag is [esp+0x18]);
    // distinct tests explain orig jz to the second test
    // vs obj merged jz to the else arm at +0xa.
    if (flag &&
        (!(m_b8 | m_bc) || m_40.Method0045B3B0())) {
        m_b8 = a;
        m_bc = b;
    }
    // (B18R7 flag-again reading superseded by B19R2
    // above: the +0x39 load is c's low byte.)
    if ((unsigned char)c) {
        // B19R7: upstream RakNet mirror
        // (ReliabilityLayer::InsertPacketIntoResendList:
        // InternalPacket *pool=internalPacketPool.
        // GetPointer(); memcpy(pool,internalPacket,
        // sizeof(InternalPacket)); resendQueue.Push(pool);
        // -- dst-reference R6 inert, obj mov ecx,0x10 ahead
        // of mov edi,eax / mov [flag slot],eax at +0x52 vs
        // orig mov edi,eax / mov [flag slot],eax / mov
        // ecx,0x10 / lea eax,[flag slot] / rep movsd /
        // push eax). Plain pool local (compiler reuses the
        // dead flag slot), plain memcpy, &pool at the call:
        // removing the p/q/src/pp/dst steering claimants
        // may restore orig scheduling exactly.
        // B19R8: register dst claimant born before the
        // pool slot store (plain pool R7 obj mov
        // [esp+0x20],eax ahead of mov edi,eax at +0x52
        // vs orig mov esi,data / mov edi,eax / mov
        // [esp+0x20],eax / mov ecx,0x10 / lea eax,
        // [esp+0x20] / rep movsd / push eax). dst is
        // the memcpy EDI seat sequenced first in
        // program order; pool is only the Push-by-ref
        // slot (dead flag slot) stored second.
        // B19R9: 0x40-byte struct assignment through
        // plain pool, no dst claimant / no memcpy
        // (register dst + pool=dst + memcpy R8 obj
        // mov esi,data / mov [esp+0x20],eax / mov
        // edi,eax / mov ecx,0x10 at +0x52 vs orig mov
        // esi,data / mov edi,eax / mov [esp+0x20],eax
        // / mov ecx,0x10 / lea eax,[esp+0x20] / rep
        // movsd / push eax; plain pool + memcpy R7
        // same store-ahead-of-edi order). A struct
        // copy evaluates its LHS address into EDI as
        // part of the copy setup, before the pool
        // slot store for the Push-by-ref arg, while
        // memcpy intrinsic scheduling stored the slot
        // first. Same rep movsd ecx=0x10 expected.
        // B19R10: register dst claimant + struct
        // assignment, pool slot stored from dst second
        // (struct-assign through plain pool R9 and
        // register dst + memcpy R8 both obj mov
        // [esp+0x20],eax ahead of mov edi,eax at +0x52
        // vs orig mov esi,data / mov edi,eax / mov
        // [esp+0x20],eax / mov ecx,0x10 / lea eax,
        // [esp+0x20] / rep movsd / push eax; the two
        // doses were never combined -- dst born at the
        // allocator call as the copy's EDI seat should
        // materialise mov edi,eax first, with the
        // Push-by-ref slot store sequenced after it).
        // B19R11: pool assignment inside the struct-copy
        // LHS, no dst claimant (register dst + pool=dst
        // before the copy R10, struct-assign through
        // plain pool R9, register dst + memcpy R8 and
        // plain pool + memcpy R7 all obj mov [esp+0x20],
        // eax ahead of mov edi,eax at +0x52 vs orig mov
        // esi,data / mov edi,eax / mov [esp+0x20],eax /
        // mov ecx,0x10 / lea eax,[esp+0x20] / rep movsd /
        // push eax). The copy's LHS address computation
        // is the EDI seat and the pool store is its
        // side effect, so the seat should materialise
        // first and the slot store second, as orig;
        // every prior form sequenced the pool store as
        // a separate statement before the copy setup,
        // letting the scheduler hoist it ahead of EDI.
        // B19R12: IDENTIFIED verbatim upstream RakNet
        // ReliabilityLayer::InsertPacketIntoResendList
        // (InternalPacket*, RakNetTimeNS i64, bool
        // makeCopy, bool firstResend): lastAckTime
        // i64@0xb8, resendList IsEmpty@0x40,
        // resendQueue@0x58, internalPacketPool@0x728.
        // Adoption row reported (primary; do not edit
        // ReliabilityLayer.cpp). Mirror fallback:
        // pool slot store sequenced AFTER the memcpy
        // (R7-R11 every pre-copy pool store, plain/
        // dst/struct-LHS, obj mov [esp+0x20],eax
        // ahead of mov edi,eax at +0x52 vs orig mov
        // edi,eax / mov [esp+0x20],eax / mov ecx,0x10
        // / lea eax,[esp+0x20] / rep movsd). With the
        // store program-ordered after the copy, the
        // scheduler may hoist it only into the gap
        // between the EDI seat and rep movsd, as
        // orig, instead of ahead of the seat.
        void *pool;
        register void *dst = m_728.Method0045BD60();
        memcpy(dst, data, sizeof(CPacket0045C490));
        pool = dst;
        m_58.Method0044E2A0(&pool);
    } else {
        m_58.Method0044E2A0(&data);
    }
}

// 0x0045d440
struct CRing0045D440 {
    unsigned int m_0;
    unsigned int m_4;
    unsigned int m_8;
    int m_c;
};

struct CInner0045D440 {
    unsigned int Method0045C5E0(void);
    unsigned char Method0045B3B0(void);
    unsigned int Method0045B300(void);
};

struct CUnk0045D440 {
    char _pad[4];
    unsigned int m_4;
    char _pad2[8];
    union {
        CRing0045D440 m_10;
        struct {
            char _pad2b[0xc];
            CInner0045D440 m_1c;
        };
    };
    char _pad3[0x40 - 0x20];
    CInner0045D440 m_40;
    char _pad4[0x6c - 0x41];
    union {
        CRing0045D440 m_6c[4];
        struct {
            char _pad5[0x3c];
            CInner0045D440 m_a8;
        };
    };
    unsigned char Wrap();
};

static unsigned int RingSize0045D440(CRing0045D440 *r)
{
    if (r->m_0 <= r->m_4)
        return r->m_4 - r->m_0;
    return r->m_8 - r->m_0 + r->m_4;
}

unsigned char CUnk0045D440::Wrap()
{
    unsigned int i = 0;
    CRing0045D440 *r = m_6c;
    for (; i < 4; i++, r++) {
        if (RingSize0045D440(r) > 0)
            return true;
    }
    return (m_1c.Method0045C5E0() > 0 || !m_40.Method0045B3B0() ||
            RingSize0045D440(&m_10) > 0 || m_4 > 0 ||
            m_a8.Method0045B300() > 0)
               ? 1
               : 0;
}

// 0x0045def0
struct CNode0045DEF0 {
    int m_0;
    CNode0045DEF0 *m_4;
    CNode0045DEF0 *m_8;
    void Method0045B670(void *arg);
    void Method0045B660(void);
};

struct CArg0045DEF0 {
    char _pad[0x10];
    unsigned char m_10;
};

struct CUnk0045DEF0 {
    CNode0045DEF0 **m_0;
    unsigned int m_4;
    void *Method0045C470(unsigned char index); // 0x45c470 returns m_0[i]
    void Method0045B310(CNode0045DEF0 *node, int a, int index);
    void Wrap(CArg0045DEF0 *volatile arg);
};

extern void Helper0045B660(void);

// R9: top-level volatile arg (mangling RAU, coordinator row
// update) + register alias a; &arg kept for the final call.
// R8 removing the alias worsened 135->141 (arg reloaded);
// pre-R8 alias strength-reduced to &arg->m_10 in EBX.
void CUnk0045DEF0::Wrap(CArg0045DEF0 *volatile arg)
{
    // B18R4: a alias declared before self (orig push ebx /
    // mov ebx,arg / push esi / mov esi,ecx prologue order)
    // and index read directly from a->m_10 at each use
    // (orig single mov cl,[ebx+0x10] CSE'd across cmp
    // cl,0x20 / movzx eax,cl / push ecx for 0x45c470, then
    // rematerialized movzx ecx/edx,byte [ebx+0x10] in the
    // alloc path; R3 byte local forced a slot/movzx form,
    // obj 134 vs orig 135).
    // B18R6: no self alias, this used directly (orig push
    // ebx / mov ebx,arg / push esi / mov esi,ecx; a self
    // alias may schedule the esi load differently).
    // B19R2: self alias declared BEFORE a (plain tmp R1
    // inert, obj push esi / push edi / mov edi,arg vs
    // orig push ebx / mov ebx,arg / push esi / mov
    // esi,ecx; self claimant first may seat this=ESI
    // and leave EBX for a).
    // B19R5: a claimant BEFORE self in current context
    // (self-before-a + claimant reduction R2-R4 inert,
    // obj push esi/edi, a=EDI vs orig push ebx / mov
    // ebx,arg / push esi / mov esi,ecx at +0x0; a-first
    // was only tried pre-volatile-arg/with index ref --
    // first claimant may seat a=EBX, self=ESI, and
    // plain tmp=EDI in the alloc arm as orig).
    register CArg0045DEF0 *a = arg;
    register CUnk0045DEF0 *self = this;
    // B18R10: REVERT B18R9 register byte index (obj 144 vs
    // orig 135, +9 regression). Index bound by reference
    // instead: reads go through a->m_10 each use (orig
    // mov cl,[ebx+0x10] CSE'd across cmp cl,0x20 / movzx
    // eax,cl / push ecx for 0x45c470, rematerialized
    // movzx ecx/edx,byte [ebx+0x10] in the alloc path;
    // plain byte local forced a slot, obj 134).
    // B19R3: no index reference, direct a->m_10 reads
    // below (self-before-a R2 inert, obj push esi/edi,
    // a=EDI vs orig push ebx / mov ebx,arg / push esi /
    // mov esi,ecx; the index reference is an extra
    // register claimant (&a->m_10) rotating a off EBX --
    // orig reloads mov cl,[ebx+0x10] per use).
    // B18R11: early-return guard instead of a wrapping
    // if (orig mov cl,[ebx+0x10] / cmp cl,0x20 / jnc
    // epilogue: the out-of-range arm jumps straight to
    // pop esi/ebx; the wrapped form scheduled the cl
    // load/prologue differently, same size).
    if (a->m_10 >= 0x20)
        return;
    {
        // B18R8: register node (orig node merged in EAX on
        // both arms at the m_4 test; plain node seated the
        // merge elsewhere, same size).
        // B19R4: plain node/fresh below, claimant
        // reduction (no index reference R3 inert, obj
        // push esi/edi, a=EDI vs orig push ebx / mov
        // ebx,arg / push esi / mov esi,ecx at +0x0;
        // register node+fresh claimants rotate a off
        // EBX -- plain node/fresh may seat a=EBX,
        // self=ESI, tmp=EDI as orig).
        CNode0045DEF0 *node;
        if (a->m_10 < self->m_4 &&
            (node = self->m_0[a->m_10]) != 0) {
            if (node->m_0)
                // B18R2: assign callee return (0x45c470 returns
                // m_0[i] in EAX; orig merge at +0x69 uses EAX
                // as node on both arms, void decl forced a
                // reload / different merge register).
                // B18R5: explicit unsigned char cast (orig
                // mov cl,[ebx+0x10] / cmp cl,0x20 / movzx
                // eax,cl / push ecx: only CL is set, upper
                // bytes are leftover this; uncast promotion
                // may movzx ecx,byte instead, same size).
                node = (CNode0045DEF0 *)self->Method0045C470(a->m_10);
        } else {
            // B18R13: register tmp (orig mov edi,eax after
            // the alloc call, test edi / mov ecx,edi for
            // 0x45b660, mov eax,edi merge; plain tmp seated
            // the merge differently, same size).
            // B19R1: plain tmp + register fresh combo
            // (orig push ebx / mov ebx,arg / push esi /
            // mov esi,ecx, a=EBX, tmp=EDI; obj push esi /
            // push edi / mov edi,arg at +0x0, a rotated
            // to EDI -- R13 register tmp and R14 register
            // fresh together re-seated the allocator;
            // tmp-plain/fresh-register was never tried).
            CNode0045DEF0 *tmp =
                (CNode0045DEF0 *)Helper004A12F1(0xc);
            // B18R14: register fresh (orig alloc merge
            // mov eax,edi / xor eax,eax, fresh pushed
            // for 0x45b310 straight from EAX; plain
            // fresh in R8-R13 seated the merge/push
            // differently, same size).
            CNode0045DEF0 *fresh;
            if (tmp) {
                tmp->Method0045B660();
                fresh = tmp;
            } else {
                fresh = 0;
            }
            // B18R7: unsigned char casts here too (orig
            // movzx ecx,byte [ebx+0x10] / push ecx for
            // 0x45b310, movzx edx,byte for the m_0 index).
            // B18R12: alloc path reads through the index
            // reference, not a->m_10 directly (orig movzx
            // ecx,byte [ebx+0x10] / push ecx, movzx edx,byte
            // [ebx+0x10] rematerialized per use; the R10
            // reference was only used on the guard/fast
            // path, alloc path still direct, same size).
            self->Method0045B310(fresh, 0, (unsigned char)a->m_10);
            node = self->m_0[(unsigned char)a->m_10];
        }
        if (node->m_4)
            node->m_8 = node->m_4->m_4;
        node->Method0045B670((void *)&arg);
    }
}

// Batch 10 F6 anchor: keep the static register-arg callee declaration
// above referenced (0x0040d400, called from Func0040E030).
extern "C" void AnchorB10F6Smallfuncs14(void *a, void *b)
{
    Helper0040D400(a, b);
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
// Shaped dummies: arguments must be live in the body or VC7.1 drops
// the register setup at call sites (empty dummy = dead argument).
// Real 0x0040d400: EAX=a (passed to 0x40d250, memcpy dst),
// EBX=b (memcpy src, word/dwords written after).
static __declspec(noinline) void Helper0040D400(void *a, void *b)
{
    Func0040D250((CUnk0040D250 *)a);
    memcpy(a, b, 0x28);
    ((unsigned short *)b)[0xe] = 1;
    ((int *)b)[8] = 0;
    ((int *)b)[9] = 0;
}
// Real 0x0040d1e0: EAX=p (into EBX), word at p+0x1c selects the
// cleanup path; q=[p] is the second live pointer (ESI in the
// 0x20 branch), which is what keeps p itself out of ESI at the
// 0x0040d250 call site (original `mov eax,esi` was missing).
extern void Helper0040D170(void *q);
extern void Helper0040AC90(void *q);
extern void Helper0042E3E0(void *p);
extern void Helper0040D250X(void *p); // stand-in: mutual recursion breaks static convention
static __declspec(noinline) void Helper0040D1E0(void *p)
{
    unsigned short w = ((unsigned short *)p)[0xe];
    void *q = *(void **)p;
    if (!(w & 0x2460))
        return;
    if (w & 0x2000) {
        Helper0040D170(q);
        Helper0040D250X(q);
    } else if (w & 0x400) {
        void *fn = ((void **)p)[8];
        if (fn) {
            ((void (*)(void *))fn)(((void **)p)[5]);
            ((void **)p)[8] = 0;
        }
    } else if (w & 0x20) {
        Helper0040AC90(q);
    } else if (w & 0x40) {
        Helper0042E3E0(q);
    }
}
// Real 0x0040c2a0 unlockBtreeMutex: ESI=e, mutex at [[e+4]+0x34]
// released, then e->m_a cleared (e live across the call).
static __declspec(noinline) void Helper0040C2A0(void *e)
{
    Helper00407E90(((void **)((void **)e)[1])[0xd]);
    ((CElem0040C4E0 *)e)->m_a = 0;
}
// Real 0x0040c280 lockBtreeMutex: ESI=e, mutex at [[e+4]+0x34]
// entered, [e] stored to [[e+4]+4], then e->m_a set (e live
// across the call, mirroring the unlock dummy above).
static __declspec(noinline) void Helper0040C280(void *e)
{
    Helper00407E50(((void **)((void **)e)[1])[0xd]);
    ((void **)((void **)e)[1])[1] = *(void **)e;
    ((CElem0040C4E0 *)e)->m_a = 1;
}
// Real 0x0042d320 btreeRestoreCursorPosition: EDI=p (preserved
// across the btreeMoveto call), eState at p+0x43, info.nSize at
// p+0x50, pKey/nKey/bias at p+0x44/0x48/0x4c. Moveto call:
// EAX=p, ESI=pKey, stack nKey/bias/0/&nSize, rc back in ESI;
// on rc==0 the pKey is freed via 0x004080d0 and cleared. The old
// dummy (extern 4-arg call, key first) put p in ESI at both
// callers; mirror the real param use so p takes EDI.
static int Helper0042D2A0(CUnk0042D470 *p, void *key, int nKey,
                          int bias, int zero, int *out, ...);
static __declspec(noinline) int Helper0042D320(CUnk0042D470 *p0)
{
    CUnk0042D470 *p = p0;
    int rc;
    if (p->m_43 == 3)
        return ((int *)p)[0x14];
    void *key = ((void **)p)[0x11];
    p->m_43 = 0;
    rc = Helper0042D2A0(p, key, ((int *)p)[0x12], ((int *)p)[0x13], 0,
                        &((int *)p)[0x14]);
    if (!rc) {
        Func004080D0(((void **)p)[0x11]);
        ((void **)p)[0x11] = 0;
    }
    return rc;
}
extern int Helper004152F0(void *a, int b, void *key);
extern void Helper0040DC60(void *key);
static __declspec(noinline) int Helper0042D2A0(CUnk0042D470 *p,
                                               void *key, int nKey,
                                               int bias, int zero,
                                               int *out, ...)
{
    int rc = 0;
    if (key)
        rc = Helper004152F0(((void **)p)[4], nKey, key);
    if (rc)
        return rc;
    *out = bias + zero;
    if (key)
        Helper0040DC60(key);
    return rc;
}
// Real 0x0040fc60: EAX=a (copied to EDI), ESI=p (fields
// +0/+8/+0xc/+0x10/+0x14/+0x18/+0x1c/+0x28/+0x2c). Callees:
// 0x0040e580 with EBX=field, 0x0040f240 with EAX=a + stack field,
// 0x004158d0 / 0x0040fce0 with stack (a, field). The old dummy
// used Helper00407E50/Helper00408130 for every step and the
// convention came out EDI=a at 0x0040fce0 (missing mov eax,edi);
// mirror the real call pattern instead. Extern stand-in for the
// recursive 0x0040fce0 call breaks the dummy/caller cycle.
static void Helper0040E580(void *field); // EBX = field
extern void Helper0040F240(void *a, void *field);
extern void Helper004158D0(void *a, void *field);
extern void Helper0040FCE0X(void *a, void *field);
static __declspec(noinline) void *Helper0040FC60(void *a, void *p)
{
    Helper0040E580(((void **)p)[0]);
    void *aa = a;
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
static __declspec(noinline) void Helper0040E580(void *field)
{
    if (field)
        Helper00407E50(((void **)field)[1]);
}
// Real 0x0040e2c0 sqlite3WalkExprList: EBX=a (Walker, preserved
// across the 0x415640 calls, never dereferenced here), EAX=list
// (nExpr at [list], items at [list+0xc], stride 0x14). The dummy
// calls an extern stand-in, not Func00415640: the mutual recursion
// forced a stack-arg convention (push/add at 0x00415640, +4 bytes
// in round 0, worse in round 1).
static __declspec(noinline) int Helper0040E2C0(void *a, void *list)
{
    if (!list)
        return 0;
    int n = *(int *)list;
    char *e = (char *)((void **)list)[3];
    if (n <= 0)
        return 0;
    do {
        if (Helper0041A910(a, *(void **)e))
            return 2;
        e += 0x14;
    } while (--n > 0);
    return 0;
}
// Real 0x004156d0: EAX=a (ctx, into EBX), ESI=p (fields
// +0/+0xc/+0x10/+0x14/+0x18/+0x28/+0x2c walked in order). The
// old one-param dummy read the fields from a itself, so at
// 0x00415750 a landed in ESI and p in EBX (swapped vs orig).
static __declspec(noinline) int Helper004156D0(void *a, void *p)
{
    void **q = (void **)p;
    if (Helper0040E2C0(a, q[0]))
        return 2;
    if (Func00415640((CCb00415640 *)a, (CUnk00415640 *)q[3]))
        return 2;
    if (Helper0040E2C0(a, q[4]))
        return 2;
    if (Func00415640((CCb00415640 *)a, (CUnk00415640 *)q[5]))
        return 2;
    if (Helper0040E2C0(a, q[6]))
        return 2;
    if (Func00415640((CCb00415640 *)a, (CUnk00415640 *)q[0xa]))
        return 2;
    return Func00415640((CCb00415640 *)a, (CUnk00415640 *)q[0xb]) ? 2 : 0;
}
// Real 0x0040e300: EAX=p ([p+8] array, short count at [arr],
// items at arr+0x18 stride 0x38), EBX=ctx (passed to 0x415750
// each iteration, never dereferenced here). The old one-param
// dummy conflated p and ctx and called Func00415750 directly
// (mutual recursion), so the 0x00415750 call site emitted no
// argument setup at all. Extern stand-in breaks the cycle.
extern int Helper00415750X(void *ctx, void *elem);
static __declspec(noinline) int Helper0040E300(void *p, void *ctx)
{
    void *arr = ((void **)p)[2];
    if (!arr)
        return 0;
    int n = *(short *)arr;
    if (n <= 0)
        return 0;
    char *e = (char *)arr + 0x18;
    do {
        if (Helper00415750X(ctx, *(void **)e))
            return 2;
        e += 0x38;
    } while (--n > 0);
    return 0;
}
// Real 0x004080a0: EAX=p, pushed for the import call.
static __declspec(noinline) int Helper004080A0(void *p)
{
    return (int)Helper004A1368(p);
}
extern int g_004ED420[];
extern int g_004ED444[];
// Real 0x004073a0: EAX=a, ECX=b (index into the counter arrays).
static __declspec(noinline) int Helper004073A0(int a, int b)
{
    int r = g_004ED420[b] += a;
    if (r > g_004ED444[b])
        g_004ED444[b] = r;
    return r;
}
// Real 0x0040acd0 merge: EAX=a, ECX=b, recursive on [a+8]/[b+8].
// Direct self-recursion in the dummy forced a stack-arg
// convention at both 0x0040ad40 call sites; an extern stand-in
// for the recursive step keeps the same body shape without it.
static __declspec(noinline) void *Helper0040ACD0(void *a, void *b)
{
    void *head;
    void **link = &head;
    while (a && b) {
        if (((int *)a)[1] < ((int *)b)[1] ||
            (((int *)a)[1] == ((int *)b)[1] &&
             (unsigned int)*(void **)a < (unsigned int)*(void **)b)) {
            *link = a;
            link = &((void **)a)[2];
            a = ((void **)a)[2];
        } else {
            *link = b;
            link = &((void **)b)[2];
            b = ((void **)b)[2];
        }
    }
    *link = a ? a : b;
    return head;
}
// Real 0x0040dcd0: EAX=p, walks [p+0x88] via +8, byte +0x62 set.
static __declspec(noinline) void Helper0040DCD0(void *p)
{
    void *q = ((void **)p)[0x22];
    while (q) {
        ((unsigned char *)q)[0x62] = 1;
        q = ((void **)q)[2];
    }
}
// Real 0x0040ece0: EDI=field (preserved, [field] count reloaded
// each iteration, items at [field+0xc] stride 0x14 in EBX, i in
// ESI), a on stack (into EBP). The old for-loop dummy calling
// Func004161C0 directly came out stack-arg for both at
// 0x004161c0; mirror the do-while shape and use an extern
// stand-in for the recursive 0x004161c0 call.
extern int Helper004161C0X(void *a, void *elem);
static __declspec(noinline) int Helper0040ECE0(void *field, void *a)
{
    if (!field)
        return 0;
    char *e = (char *)((void **)field)[3];
    int i = 0;
    if (*(int *)field <= 0)
        return 0;
    do {
        if (Helper004161C0X(a, *(void **)e))
            return 1;
        i++;
        e += 0x14;
    } while (i < *(int *)field);
    return 0;
}
// Real 0x00428400: EAX=a (into EBX), ECX=p (into ESI, fields
// +4/+0x20/+0x28/+0x30/+0x38/+0x3a/+0x5c/+0x60), b/c/d on stack.
// The dummy must not keep p live across a call: the old body did
// (Helper0042D320 between the field reads), so the static convention
// took p in ESI and the 0x0042d470/0x0042db30 callers lost the
// original `mov ecx,edi` (-2 bytes, p in ESI instead of EDI).
static __declspec(noinline) int Helper00428400(int a, CUnk0042D470 *p0,
                                               int b, int c, int d, ...)
{
    CUnk0042D470 *p = p0;
    int *q = (int *)p;
    int f4 = q[1];
    void *sub = ((void **)p)[((short *)p)[0x2e] + 0x18];
    int edi = ((unsigned short *)p)[0x1c] + q[8];
    if (((unsigned char *)sub)[2])
        return 0;
    int r = a + b;
    if ((unsigned int)r > (unsigned int)(q[0xc] + q[0xa]))
        return 0;
    if (a + ((unsigned short *)p)[0x1d] > c + d)
        return 0;
    return r + edi + f4;
}
// Real 0x00408070: ECX=a, EAX=b; range check b in [[a+0xf8],[a+0xfc]).
// Param order (a, b) with a tested first makes the static convention
// pick ECX=a, EAX=b (same shape as smallfuncs20); the old (b, a)
// order picked ECX=b, EAX=a at the 0x00408130 call site.
static __declspec(noinline) int Helper00408070(void *a, void *b)
{
    return a && b && (unsigned int)b >= (unsigned int)((void **)a)[0x3e] &&
           (unsigned int)b < (unsigned int)((void **)a)[0x3f];
}
extern void Helper00407DE0(void);
extern void Helper00443760(void);
extern void Helper00432620(void);
// Real 0x00443cd0 / 0x004326a0: EAX=s, ECX=a; build callback
// struct {0x407de0, handler, s} on stack, call 0x415750(&cb, a).
static __declspec(noinline) void Helper00443CD0(CUnk00443D00 *s, CArg00443D00 *a)
{
    struct CCb00443CD0 {
        void *m_0;
        void *m_4;
        CUnk00443D00 *m_8;
    } cb;
    cb.m_0 = (void *)&Helper00407DE0;
    cb.m_4 = (void *)&Helper00443760;
    cb.m_8 = s;
    Func00415750((CCb00415640 *)&cb, (CUnk00415750 *)a);
}
static __declspec(noinline) void Helper004326A0(CUnk00443D00 *s, CArg00443D00 *a)
{
    struct CCb004326A0 {
        void *m_0;
        void *m_4;
        CUnk00443D00 *m_8;
    } cb;
    cb.m_0 = (void *)&Helper00407DE0;
    cb.m_4 = (void *)&Helper00432620;
    cb.m_8 = s;
    Func00415750((CCb00415640 *)&cb, (CUnk00415750 *)a);
}
