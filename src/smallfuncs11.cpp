// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 11, addresses 0x00401000-0x0043ffff.
// Class names are placeholders encoding the function address; owning
// modules are not identified yet. Each function is verified
// byte-identical against asm/text/func_XXXXXXXX.s in CI before it is
// recorded in config/matched.txt.
//
// Families: heap import tail-call wrappers (0x407e10-0x407e90),
// AMX header/string helpers (0x401070, 0x4017f0, 0x401970,
// 0x4031b0, 0x4031d0), recursive list walks (0x40ae30, 0x40ae90,
// 0x417090), and one-shot registration wrappers calling 0x401ba0.
#include <string.h>

// 0x0040de60
struct CUnk0040DE60 {
    char _pad[0x30];
    unsigned short m_30;
};

int Func0040DE60(CUnk0040DE60 *p)
{
    if (p)
        return p->m_30;
    return 0;
}

// 0x0041d920
extern void Helper00422EA0(int a, char *s);
extern char g_sz0041D920[];

void Func0041D920(void)
{
    Helper00422EA0(4, g_sz0041D920);
}

// 0x00423240
extern char g_sz00423240[];

void Func00423240(void)
{
    Helper00422EA0(0xe, g_sz00423240);
}

// 0x00409840
extern void *Helper00407E10(int a);
extern void *Helper00407E50(void *p);

void Func00409840(void)
{
    Helper00407E50(Helper00407E10(2));
}

// 0x00409860
extern void *Helper00407E90(void *p);

void Func00409860(void)
{
    Helper00407E90(Helper00407E10(2));
}

// 0x0043aa50
extern int Helper0043A410(void);
extern int Helper004125B0(void);

int Func0043AA50(void)
{
    if (Helper0043A410())
        return 0;
    return Helper004125B0();
}

// 0x00407df0
extern __declspec(dllimport) int __stdcall Import004CA168(void);

int Func00407DF0(void)
{
    if (Helper0043A410())
        return 0;
    return Import004CA168();
}

// 0x00407e10
extern void *g_p00407E10;

int Func00407E10(int a)
{
    if (!g_p00407E10)
        return 0;
    return Import004CA168();
}

// 0x0041e250
extern void Helper00412450(char *buf, int a);
extern char g_buf0041E250[];

int Func0041E250(void)
{
    Helper00412450(g_buf0041E250, 1);
    return 0;
}

// 0x004031b0
struct CUnk004031B0 {
    char _pad[0x18];
    int m_18;
};

int Func004031B0(CUnk004031B0 *p, int v)
{
    if (p->m_18 > v)
        p->m_18 = v;
    return 0;
}

// 0x00407e30
extern __declspec(dllimport) void *__cdecl Import004CA16C(void *p);

void *Func00407E30(void *p)
{
    if (p)
        return Import004CA16C(p);
}

// 0x00407e50
extern __declspec(dllimport) void *__cdecl Import004CA170(void *p);

void *Func00407E50(void *p)
{
    if (p)
        return Import004CA170(p);
}

// 0x00407e90
extern __declspec(dllimport) void *__cdecl Import004CA178(void *p);

void *Func00407E90(void *p)
{
    if (p)
        return Import004CA178(p);
}

// 0x00407e70
extern __declspec(dllimport) int __cdecl Import004CA174(void *p);

int Func00407E70(void *p)
{
    if (p)
        return Import004CA174(p);
    return 0;
}

// 0x00418920
extern int Helper004188C0(int a, int **b);

int Func00418920(int a, int *b)
{
    return Helper004188C0(a, &b);
}

// 0x00404b40
extern void Helper00401BA0(void *p, char *s, int a);
extern char g_sz00404B40[];

void Func00404B40(void *p)
{
    Helper00401BA0(p, g_sz00404B40, -1);
}

// 0x00405bc0
extern char g_buf00405BC0[];

void Func00405BC0(void *p)
{
    Helper00401BA0(p, g_buf00405BC0, -1);
}

// 0x00405f40
extern char g_sz00405F40[];

void Func00405F40(void *p)
{
    Helper00401BA0(p, g_sz00405F40, -1);
}

// 0x00406fe0
extern char g_sz00406FE0[];

void Func00406FE0(void *p)
{
    Helper00401BA0(p, g_sz00406FE0, -1);
}

// 0x0040e470
struct CUnk0040E470 {
    int m_0;
    void Method();
};

int Func0040E470(void)
{
    CUnk0040E470 s;
    s.m_0 = 0;
    s.Method();
    return s.m_0;
}

// 0x00407b90
struct CUnk00407B90 {
    struct CInner00407B90 {
        char _pad[0x2c];
        int (__cdecl *m_2c)(void *p);
    } *m_0;
    int Wrap();
};

int CUnk00407B90::Wrap()
{
    if (m_0->m_2c)
        return m_0->m_2c(this);
    return 0x200;
}

// 0x0040d4e0
struct CUnk0040D4E0 {
    char _pad[0xc];
    void *m_c;
    char _pad2[0x20 - 0x10];
    void *m_20;
};

void *__fastcall Func0040D4E0(CUnk0040D4E0 *p, int i)
{
    void *r = p->m_20;
    if (r) {
        void **q = (void **)r - i - 1;
        *q = p->m_c;
        r = q;
    }
    return r;
}

// 0x004108d0
int *Func004108D0(int *(__cdecl *fp)(int size))
{
    int *p = fp(0x64c);
    if (p)
        *p = -1;
    return p;
}

// 0x004124f0
extern __declspec(dllimport) void __stdcall Import004B2044(void *p);
extern void Helper004080D0(void *p);

void Func004124F0(void *p)
{
    Import004B2044(p);
    Helper004080D0(p);
}

// 0x004300c0 (sqlite3_value_numeric_type: applyNumericAffinity
// then sqlite3VdbeMemStoreType, return pMem->type).  The first
// callee is SQLite-static and takes the Mem* in EDI, so it needs
// a shaped static dummy mirroring applyNumericAffinity's field
// use (flags 0x1c, enc 0x1f, z 0x14, live across the
// NulTerminate call) to steer the register convention.
struct CUnk004300C0 {
    char _pad[0x10];
    void *m_10;
    char *m_14;
    int m_18;
    unsigned short m_1c;
    unsigned char m_1e;
    unsigned char m_1f;
    void Method();
};

static void Helper0042FF90(CUnk004300C0 *p);

int Func004300C0(CUnk004300C0 &r)
{
    // Orig keeps the Mem* in EDI across both calls (obj ESI
    // with a named p local); using the reference directly is
    // the fresh shape for that allocation.
    Helper0042FF90(&r);
    r.Method();
    return r.m_1e;
}

extern int Helper0042FF90B(char *z, void *r, int len, int enc);
extern int Helper0042FF90C(char *z);
extern char *Helper0042FF90D(CUnk004300C0 *p, int enc);

static __declspec(noinline) void Helper0042FF90(CUnk004300C0 *p)
{
    // Mirror applyNumericAffinity's real shape: flags gate
    // first, then enc/z, sqlite3ValueText fallback, and
    // sqlite3AtoF(z, &p->u.r, sqlite3Strlen30(z), enc) with
    // p live across both calls.  Obj had p in ESI, orig EDI.
    if ((p->m_1c & (4 | 8 | 0x10)) == 0x10) {
        unsigned char enc = p->m_1f;
        char *z = p->m_14;
        if (!z) {
            z = Helper0042FF90D(p, enc);
        }
        if (z) {
            int realnum = Helper0042FF90B(z, (char *)p + 8,
                                          Helper0042FF90C(z), enc);
            if (realnum <= 0) {
                *(int *)p = (int)z;
                p->m_1c = (unsigned short)((p->m_1c & ~0x1f) | 4);
            } else if (enc) {
                p->m_1c = (unsigned short)((p->m_1c & ~0x1f) | 8);
            }
        }
    }
}

// 0x00407370
extern int g_arr00407370[];

int Func00407370(int i)
{
    if (i >= 0 && i < 2)
        return g_arr00407370[i];
    return 0;
}

// 0x00408230
extern unsigned char g_b00408230;

void Func00408230(void)
{
    g_b00408230 = 0;
}

// 0x0040dda0
struct CUnk0040DDA0 {
    char _pad[0x1e];
    unsigned char m_1e;
};

int Func0040DDA0(CUnk0040DDA0 *p)
{
    return p->m_1e;
}

// 0x0040de10
struct CUnk0040DE10 {
    struct CInner0040DE10 {
        void *m_0;
        void *m_4;
    } *m_0;
};

void *Func0040DE10(CUnk0040DE10 *p)
{
    return p->m_0->m_4;
}

// 0x0040de20
struct CUnk0040DE20 {
    char _pad[0x18];
    void *m_18;
};

void *Func0040DE20(CUnk0040DE20 *p)
{
    return p->m_18;
}

// 0x0040d070
struct CUnk0040D070 {
    char _pad[0x8];
    unsigned char m_8;
    unsigned char Wrap();
};

unsigned char CUnk0040D070::Wrap()
{
    return m_8 ? 1 : 0;
}

// 0x0040d080
struct CUnk0040D080 {
    char _pad[0x10];
    void *m_10;
    unsigned char Wrap();
};

unsigned char CUnk0040D080::Wrap()
{
    return m_10 ? 1 : 0;
}

// 0x0040e2a0
extern char g_vtbl0040E2A0[];

struct CUnk0040E2A0 {
    void *m_0;
    unsigned char Wrap();
};

unsigned char CUnk0040E2A0::Wrap()
{
    return m_0 == (void *)g_vtbl0040E2A0 ? 1 : 0;
}

// 0x00410660
extern void Helper00410570(int a);

int Func00410660(void)
{
    Helper00410570(0x44);
    return 0;
}

// 0x00410670
int Func00410670(void)
{
    Helper00410570(0x40);
    return 0;
}

// 0x0040fb00
extern int Helper0040FAA0(void);

int Func0040FB00(void)
{
    return Helper0040FAA0() & 1;
}

// 0x00407dc0
int Func00407DC0(int *p)
{
    if (!p)
        return (int)p;
    return p[-2];
}

// 0x0040aa20
extern void *g_p0040AA20;
extern int g_i0040AA20;
extern void Helper0040A8A0(void);

struct CUnk0040AA20 {
    void *m_0;
    void *m_4;
    int m_8;
    int m_c;
};

void Func0040AA20(CUnk0040AA20 *p, int t)
{
    if (p->m_4) {
        Helper00407E50(g_p0040AA20);
        g_i0040AA20 += t - p->m_c;
        p->m_c = t;
        Helper0040A8A0();
        Helper00407E90(g_p0040AA20);
    }
}

// 0x004167e0
extern void Helper00412DE0(int size, void *buf);
extern void Helper0040DDD0(void *a, __int64 v);

void Func004167E0(void *a)
{
    // Orig keeps lo in EAX / hi in ECX with no store back to
    // the v slot; assigning back to v forced that store.
    // A separate w local (ternary into a named local, not
    // into the argument) keeps the lo/hi pair in registers.
    __int64 v;
    Helper00412DE0(8, &v);
    // Orig loads hi into ECX before lo into EAX (obj swapped
    // the pair); explicit hi-then-lo dword copy is that order.
    __int64 w;
    ((int *)&w)[1] = ((int *)&v)[1];
    ((int *)&w)[0] = ((int *)&v)[0];
    if (w < 0)
        w = -(w ^ (__int64)0x8000000000000000ULL);
    Helper0040DDD0(a, w);
}

// 0x00409410
extern __declspec(dllimport) int __stdcall Import004B2060(void *p);
extern __declspec(dllimport) void __stdcall Import004B2038(int ms);

struct CUnk00409410 {
    char _pad[0x8];
    void *m_8;
};

int Func00409410(CUnk00409410 *p)
{
    int i = 0;
    int r;
    while (!(r = Import004B2060(p->m_8))) {
        if (++i >= 3)
            break;
        Import004B2038(100);
    }
    return r ? 0 : 10;
}

// 0x00417090
struct CNode00417090 {
    unsigned char m_0;
    char _pad[0x7];
    CNode00417090 *m_8;
    CNode00417090 *m_c;
};

struct CUnk00417090 {
    char _pad[0x10];
    char m_10;
};

extern void Helper00416FC0(CUnk00417090 *a, CNode00417090 *b, int c);

void Func00417090(void *pa, void *pb, int c)
{
    CUnk00417090 *a = (CUnk00417090 *)pa;
    CNode00417090 *b = (CNode00417090 *)pb;
    a->m_10 = (char)c;
    while (b) {
        if (b->m_0 != c) {
            Helper00416FC0(a, b, 0);
            break;
        }
        Func00417090(a, b->m_8, c);
        b = b->m_c;
        a->m_10 = (char)c;
    }
}

// 0x00401070
struct CUnk00401070 {
    struct CInner00401070 {
        char _pad[0xa];
        short m_a;
        int m_c;
        char _pad2[0x24 - 0x10];
        int m_24;
    } *m_0;
    char _pad[0x10 - 0x4];
    int m_10;
    char _pad2[0x4c - 0x14];
    int m_4c;
    char _pad3[0x64 - 0x50];
    void *m_64;
};

int Func00401070(void *pp, int idx, void *arg, int *out)
{
    CUnk00401070 *p = (CUnk00401070 *)pp;
    int (__cdecl *fn)(CUnk00401070 *, void *) =
        *(int (__cdecl **)(CUnk00401070 *, void *))(
            (char *)p->m_0 + (p->m_0->m_24 + p->m_0->m_a * idx));
    void *v = p->m_64;
    if (v) {
        int *q = (int *)((char *)p->m_0 + p->m_0->m_c + p->m_10 - 4);
        if (*q != 0x7a) {
            q[-1] = (int)v;
            *q = (int)fn;
        }
    }
    p->m_4c = 0;
    *(int *)arg = fn(p, out);
    return p->m_4c;
}

// 0x004096a0
extern __declspec(dllimport) unsigned int __stdcall Import004B207C(
    void *p, void **x);
extern __declspec(dllimport) void *__stdcall Import004B2068(void);
extern unsigned __int64 __stdcall Helper004A0E80(int a, int b, int c,
                                                 int d);

struct CUnk004096A0 {
    char _pad[0x8];
    void *m_8;
    char _pad2[0x10 - 0xc];
    void *m_10;
};

int Func004096A0(void *pp, unsigned __int64 *out)
{
    CUnk004096A0 *p = (CUnk004096A0 *)pp;
    void *x;
    unsigned int r = Import004B207C(p->m_8, &x);
    if (r == (unsigned int)-1) {
        void *e = Import004B2068();
        if (e) {
            p->m_10 = e;
            return 0x70a;
        }
    }
    *out = Helper004A0E80((int)x, 0, 0, 1) + r;
    return 0;
}

// 0x0041d8c0
extern void *Helper004A1035(void *p, int size);
extern int Helper00407DC0(void *p);
extern void Helper00418AB0(int a, char *s, int b, int c);
extern char g_sz0041D8C0[];

void *Func0041D8C0(void *p, int size)
{
    size = (size + 7) & ~7;
    void *q = Helper004A1035((char *)p - 8, size + 8);
    if (q) {
        *(__int64 *)q = size;
        q = (char *)q + 8;
    } else {
        Helper00418AB0(7, g_sz0041D8C0, Helper00407DC0(p), size);
    }
    return q;
}

// 0x0040ae30
struct CNode0040AE30 {
    char _pad[0x8];
    CNode0040AE30 *m_8;
    CNode0040AE30 *m_c;
};

// Param declared CNode* (units symbol PAU, not PAPAU): the
// value passed is really CNode**, cast back inside.  With
// CNode** the COMDAT name never matched the unit symbol.
__declspec(noinline) void *Func0040AE30(CNode0040AE30 *pp_, int n)
{
    CNode0040AE30 **pp = (CNode0040AE30 **)pp_;
    CNode0040AE30 *node = *pp;
    // Orig duplicates the null epilogue (jne body / pop / ret)
    // instead of merging it with the final return; an
    // else-if chain returning literal 0 is that shape.
    if (!node)
        return 0;
    else if (n == 1) {
        *pp = node->m_8;
        node->m_8 = 0;
        node->m_c = 0;
        return node;
    } else {
        int m = n - 1;
        CNode0040AE30 *r =
            (CNode0040AE30 *)Func0040AE30((CNode0040AE30 *)pp, m);
        CNode0040AE30 *cur = *pp;
        if (!cur)
            return r;
        cur->m_c = r;
        *pp = cur->m_8;
        cur->m_8 =
            (CNode0040AE30 *)Func0040AE30((CNode0040AE30 *)pp, m);
        return cur;
    }
}

// 0x00403930
struct CCoord00403930 {
    short m_0;
    short m_2;
};

struct CRect00403930 {
    short m_0;
    short m_2;
    short m_4;
    short m_6;
};

extern __declspec(dllimport) void *__stdcall Import004B2008(int a);
extern __declspec(dllimport) void __stdcall Import004B2024(
    void *h, CCoord00403930 c);
extern __declspec(dllimport) void __stdcall Import004B2020(
    void *h, int a, CRect00403930 *r);

void Func00403930(int x, int y)
{
    CCoord00403930 c;
    c.m_0 = (short)x;
    c.m_2 = (short)y;
    Import004B2024(Import004B2008(-11), c);
    CRect00403930 r;
    r.m_0 = 0;
    r.m_2 = 0;
    r.m_4 = (short)(x - 1);
    r.m_6 = (short)(y - 1);
    Import004B2020(Import004B2008(-11), 1, &r);
}

// 0x0040ae90
// B19R2: shaped clear-head dummy REVERTED (R1 inert
// 94/96, canonicalized like register headp R14,
// comma store R13, plain reference head R11, explicit
// headp R12). Volatile reference head instead, bound
// before the pp store and zeroed after it: orig lea
// eax,[esi+8] / mov [esp+0xc],ecx / mov dword [eax],0
// materialises &p->m_8 ahead of the pp store; a plain
// reference folded to an imm store [esi+8], but the
// volatile store through the bound reference cannot
// fold its address (+2 bytes).

void *Func0040AE90(void *p_)
{
    // Orig: p in ESI, pp homed in the param slot (mov
    // [esp+0xc],ecx / reloads for both tests), lea eax,
    // [esi+8] / mov [eax],0, &cur->m_8 in EDI across the
    // call, next in EDX stored to the pp slot after push
    // ebx, cur->m_c store after the arg pushes, inc ebx
    // after the call. pp declared first so it claims the
    // param slot; no nextp/volatile (rotated p to EDI).
    // R2: materialize &p->m_8 (orig lea eax,[esi+8] before
    // the zero store) and fold i++ into the call argument
    // (orig inc ebx after the call, push ebx before it).
    // B18R3: named nextp = &cur->m_8 live across the call
    // (obj 83 vs orig 96: pp kept in a register, no slot
    // homing/reloads).  Orig lea edi,[eax+8] before the
    // pushes and mov [edi],eax after the call is a named
    // next-pointer variable, and forcing it (plus pp read
    // through *nextp) should push pp back into its stack
    // slot with reloads for both tests.  nextp on the R1
    // base rotated p to EDI; retrying on the R2 base.
    // B18R4: pp as a 1-element array local (named nextp
    // R3 still 83/96, pp register-seated, no slot homing).
    // An array local's address is the value passed to the
    // recursive call, so pp must own a stack slot (orig
    // param slot [esp+0xc]) with reloads for both tests
    // and the next store after push ebx, while &cur->m_8
    // stays in edi across the call.
    // B18R5: pp IS the parameter slot (array local R4,
    // named nextp R3 both 83/96, pp register-seated).
    // Orig homes pp at [esp+0xc] -- the p_ slot itself --
    // with reloads for both tests and lea eax,[esp+0x10]
    // (slot addr after pushes) as the recursive arg.
    // Aliasing pp onto &p_ forces exactly that homing.
    CNode0040AE30 **pp = (CNode0040AE30 **)&p_;
    CNode0040AE30 *p = (CNode0040AE30 *)p_;
    // B18R11: head as a reference alias (pointer head
    // + plain while + no nextp R10 still 94/96).
    // Orig lea eax,[esi+8] / mov [esp+0xc],ecx / mov
    // dword [eax],0 materializes &p->m_8; a reference
    // forces that lea instead of an imm store to
    // [esi+8] (the missing 2 bytes).
    // B18R12: explicit head-pointer local (reference
    // alias head R11, no-nextp R10, plain while R9 all
    // 94/96).  Orig lea eax,[esi+8] / mov [esp+0xc],ecx
    // / mov dword [eax],0 materializes &p->m_8 in eax
    // before the zero store; a named headp forces that
    // lea instead of an imm store to [esi+8].
    // B18R14: register hint on headp (comma-sequenced
    // store R13, explicit headp R12, reference head
    // R11 all 94/96).  The hint seats headp in eax so
    // orig lea eax,[esi+8] / mov [esp+0xc],ecx / mov
    // dword [eax],0 materializes instead of folding
    // into an imm store to [esi+8] (the missing 2 B).

    // B18R13: comma-sequenced pp store + head zero
    // (explicit headp R12, reference head R11, plain
    // while/no-nextp R9/R10 all 94/96).  Orig lea
    // eax,[esi+8] / mov [esp+0xc],ecx / mov [eax],0
    // materializes &p->m_8 before the pp store and
    // zeroes through it; separate statements let the
    // compiler fold headp into an imm store to
    // [esi+8] (the missing 2 bytes), a comma chain
    // sequences the lea ahead of the pp store.
    CNode0040AE30 *volatile &head = p->m_8;
    *pp = p->m_8;
    head = 0;
    p->m_c = 0;
    // B18R7: pre-test + do-while (for-loop R6 94/96,
    // while + i++ in call arg R5 94/96).  Orig layout is
    // exactly that shape: test *pp / mov ebx,1 / jz exit
    // / push edi / jmp loop head (3-byte alignment pad
    // lea ecx,[ecx]) / body / inc ebx / test *pp / jnz
    // loop / pop edi -- edi pushed only on the taken
    // path and the pad sits at the do-while head.
    // B18R8: register hint on i (pre-test+do-while R7
    // still 94/96).  Orig mov ebx,1 before the jz and
    // inc ebx after the call with the 3-byte pad at the
    // aligned loop head; the hint seats i in ebx from
    // the pre-test so the loop head aligns as orig.
    register int i = 1;
    // B18R9: plain while (manual pre-test+do-while R7/R8
    // 94/96).  Letting the compiler rotate the loop itself
    // should reproduce orig push edi on the taken path,
    // jmp to the 16-aligned head and its 3-byte pad
    // (lea ecx,[ecx]) before mov edx,[eax+8].
    // B18R10: no named nextp (plain while R9, manual
    // do-while R7/R8 all 94/96).  nextp was added when pp
    // still seated in a register (83/96); pp homing is now
    // forced by the &p_ alias, so direct cur->m_8 accesses
    // should still put &cur->m_8 in edi across the call
    // (orig lea edi,[eax+8] / mov [edi],eax) with orig
    // scheduling of the pp store after push ebx.
    // B19R3: named next/prev/nextp temps in orig
    // dataflow order.  R2 volatile head fixed the head
    // (lea eax,[esi+8] now matches); the -2 is in the
    // loop: orig mov edx,[eax+8] / mov ecx,esi (prev=p)
    // / lea edi,[eax+8] / mov esi,eax / lea eax,[esp+
    // 0x10] / push ebx / mov [esp+0x14],edx / push eax
    // / mov [esi+0xc],ecx / call.  Obj stores cur->m_c
    // =p early and drops the mov ecx,esi.  Naming prev
    // before p=cur and storing cur->m_c after *pp=next
    // forces the ecx copy and the delayed store.
    // B19R5: nextp as a reference alias (dose: R4
    // register prev inert, exact size 96, only diff
    // +0x33 order: orig mov EDX,[EAX+8] / mov
    // ECX,ESI (prev=p) / lea EDI,[EAX+8] (nextp),
    // obj lea EDI before mov ECX,ESI).  A pointer
    // nextp is a free-standing lea the scheduler
    // hoists ahead of the prev copy; a reference
    // binding ties the lea to the later nextp
    // store, so it should schedule after prev's
    // definition in declaration order, restoring
    // orig instruction order at the same size.
    while (*pp) {
        CNode0040AE30 *cur = *pp;
        CNode0040AE30 *next = cur->m_8;
        // B19R6: direct cur->m_c = p with nextp declared
        // after the p=cur / *pp=next stores (exact size
        // 96, diff +0x33: orig mov edx,[eax+8] / mov
        // ecx,esi / lea edi,[eax+8] / mov esi,eax; obj
        // lea edi hoisted ahead of the prev copy in both
        // pointer R3/R4 and reference R5 nextp forms).
        // No named prev: the m_c store itself forces
        // the ecx=esi copy before p is overwritten, and
        // the late nextp declaration anchors the lea
        // after that copy instead of hoisting over it.
        // B19R7: R5 exact-size shape restored (prev +
        // reference nextp; R6 direct cur->m_c = p with
        // late nextp regressed 96 -> 92, losing the
        // mov ecx,esi prev copy) plus two ordering
        // anchors for the +0x33 lea/mov swap (orig mov
        // edx,[eax+8] / mov ecx,esi / lea edi,[eax+8];
        // obj lea edi ahead of mov ecx,esi in both
        // pointer and plain-reference nextp forms):
        // comma-sequenced next/prev definitions, and a
        // volatile reference nextp (the volatile-head
        // lever that fixed this function's head in
        // B19R2) so the lea binds after the prev copy
        // instead of hoisting over it.
        // B19R8: exact R5 statement shape restored
        // (register prev, p=cur, *pp=next, cur->m_c=prev
        // last; R7 comma+volatile-nextp+early m_c store
        // regressed 96 -> 92, losing the mov ecx,esi prev
        // copy, same as R6) plus ONE new ordering anchor:
        // the plain reference nextp binding moves to
        // after p=cur (R6 late binding was after *pp AND
        // prev-less, so untested in this combination).
        // Orig mov edx,[eax+8] / mov ecx,esi / lea
        // edi,[eax+8] / mov esi,eax; obj R5 lea edi
        // hoisted ahead of mov ecx,esi.  Anchoring the
        // lea's definition after the p=cur statement
        // shortens its hoist range so it should seat
        // after the prev copy, restoring orig order at
        // the R5 exact size 96.
        // B19R11: comma stores REVERTED, plain
        // statement shape restored + nextp declared
        // BEFORE prev, assigned after the prev copy
        // (R10 comma-arg stores exact size 96 but
        // obj dropped the cur->m_c store entirely:
        // mov edx,[eax+8] / lea edi,[eax+8] / mov
        // ecx,esi / mov [esp+0x10],edx / mov esi,eax
        // / mov ecx,[eax+0xc] / lea eax,[esp+0x10] /
        // push ebx / push eax -- a load of cur->m_c
        // where orig stores prev after push eax).
        // Plain stores (R5/R8) had only the +0x33
        // lea-edi/mov-ecx,esi swap.  Declaring nextp
        // first seats edi as a claimant from loop
        // entry while its lea assignment still
        // follows the prev definition in source
        // order, targeting orig mov edx,[eax+8] /
        // mov ecx,esi / lea edi,[eax+8] / mov
        // esi,eax at the same size 96.
        // B19R12: p-spelling after p=cur (R11 nextp-
        // declared-first exact size 96, only order
        // diffs: obj lea edi,[eax+8] hoisted ahead of
        // mov ecx,esi, *pp=next store early, m_c store
        // via [eax+0xc]; orig mov edx,[eax+8] / mov
        // ecx,esi / lea edi,[eax+8] / mov esi,eax /
        // lea eax,pp / push ebx / mov [esp+0x14],edx
        // / push eax / mov [esi+0xc],ecx / call).
        // nextp=&p->m_8 depends on the p=cur
        // assignment, so the lea cannot hoist above
        // the prev copy that precedes it in source;
        // the compiler can still form it from eax
        // before the esi copy.  p->m_c=prev likewise
        // ties the store to esi (orig [esi+0xc])
        // instead of cur in eax.  Same size expected.
        CNode0040AE30 **nextp;
        register CNode0040AE30 *prev = p;
        p = cur;
        nextp = &p->m_8;
        *pp = next;
        p->m_c = prev;
        *nextp = (CNode0040AE30 *)Func0040AE30(
            (CNode0040AE30 *)pp, i);
        i++;
    }
    return p;
}

// 0x004017f0
struct CHdr004017F0 {
    char _pad[0xa];
    short m_a;
    int m_c;
    char _pad2[0x2c - 0x10];
    int m_2c;
    int m_30;
};

int Func004017F0(void *pp, int idx, char *out, int *out2)
{
    CHdr004017F0 *h = *(CHdr004017F0 **)pp;
    if (idx >= (h->m_30 - h->m_2c) / h->m_a)
        return 0x14;
    char *e = (char *)h + (h->m_2c + h->m_a * idx);
    char *s = h->m_a == 8 ? (char *)h + *(int *)(e + 4) : e + 4;
    char c;
    do {
        c = *s++;
        *out++ = c;
    } while (c);
    *out2 = *(int *)e;
    return 0;
}

// 0x004031d0
int Func004031D0(int *cells, int *out)
{
    if (!cells) {
        *out = 0;
        return 0x19;
    }
    unsigned int len;
    if ((unsigned int)cells[0] > 0xffffff) {
        len = strlen((char *)cells);
        int last = cells[len >> 2];
        len -= len & 3;
        while (last & 0xff000000) {
            last <<= 8;
            len++;
        }
    } else {
        len = 0;
        while (cells[len])
            len++;
    }
    *out = len;
    return 0;
}

// 0x00401970
struct CHdr00401970 {
    char _pad[0x6];
    char m_6;
    char _pad2[0xa - 0x7];
    short m_a;
    int m_c;
    char _pad3[0x2c - 0x10];
    int m_2c;
    int m_30;
    int m_34;
};

int Func00401970(void *pp, int idx, char *out, int *out2)
{
    CHdr00401970 *h = *(CHdr00401970 **)pp;
    if (h->m_6 < 5) {
        *out = 0;
        *out2 = 0;
        return 0x12;
    }
    int off = h->m_30;
    int rec = h->m_a;
    int base = h->m_6 < 7 ? h->m_c : h->m_34;
    if (idx >= (base - off) / rec)
        return 0x14;
    char *e = (char *)h + (off + h->m_a * idx);
    char *s = h->m_a == 8 ? (char *)h + *(int *)(e + 4) : e + 4;
    char c;
    do {
        c = *s++;
        *out++ = c;
    } while (c);
    *out2 = *(int *)e;
    return 0;
}

// 0x004072f0
extern int Helper00401710(void *p, char *s, int *v);
extern int Helper00401A80(void *p, int tag, int *v);
extern void Helper00401AC0(void *p, int tag, void *fn);
extern char g_sz004072F0a[];
extern char g_sz004072F0b[];
extern int g_i004072F0a;
extern int g_i004072F0b;

void Func004072F0(void *p)
{
    if (!Helper00401710(p, g_sz004072F0a, &g_i004072F0a)) {
        if (Helper00401A80(p, 0x656c6449, &g_i004072F0b))
            g_i004072F0b = 0;
        Helper00401AC0(p, 0x656c6449, (void *)0x407270);
    }
    Helper00401BA0(p, g_sz004072F0b, -1);
}
