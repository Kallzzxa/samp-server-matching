// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 6. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
#include <string.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern void __cdecl free(void *p);
extern void *memmove(void *dst, const void *src, unsigned int size);

// ---- wrappers / lock helpers ----

// 0x00452280
struct CSub00452280 {
    int *Helper1();
    void Helper2();
};

struct CUnk00452280 {
    char _pad[0xdd0];
    CSub00452280 m_sub;
    void Wrap(int value);
};

void CUnk00452280::Wrap(int value)
{
    *m_sub.Helper1() = value;
    m_sub.Helper2();
}

// 0x00469bc0
int * __stdcall Copy00469BC0(int *begin, int *end, int *dst)
{
    int n = end - begin;
    return (int *)memmove(dst, begin, n * sizeof(int)) + n;
}

// 0x0048a920
struct CUnk0048A920 {
    char *m_0;
    int m_4;
    char _pad[0xc - 8];
    int m_c;
    char _pad2[0x34 - 0x10];
    char *m_34;
    char _pad3[0x40 - 0x38];
    int m_40;
};

void Move0048A920(CUnk0048A920 *p)
{
    memmove(p->m_34, p->m_0 - p->m_40, (p->m_c - p->m_4) + p->m_40);
    p->m_0 = p->m_34 + p->m_40;
}

// 0x0040e150
struct CUnk0040E150 {
    char _pad[0x1c];
    unsigned short m_w1c;
    unsigned char m_b1e;
    void Update();
};

void CUnk0040E150::Update()
{
    int flags = m_w1c;
    if (flags & 1) {
        m_b1e = 5;
    } else if (flags & 4) {
        m_b1e = 1;
    } else if (flags & 8) {
        m_b1e = 2;
    } else {
        m_b1e = (unsigned char)((flags & 2) ? 3 : 4);
    }
}

// 0x00473110
extern int Helper0046FD00(int a, int b, int c, int *out);
extern void Helper00491FA0(const char *fmt, int value);
extern char g_sz00473110[];

int Log00473110(int a, int b)
{
    int local;
    Helper00491FA0(g_sz00473110, Helper0046FD00(a, b, 1, &local));
    return 0;
}

// 0x0048aab0
struct CObj0048AAB0 {
    void *(*m_fn)(void *p, int size);
};

void * __fastcall Wrap0048AAB0(unsigned int n, CObj0048AAB0 *p)
{
    unsigned int size = n * 4;
    if ((size >> 2) != n) {
        return 0;
    }
    return p->m_fn(p, size);
}

// 0x0040a700
extern void *g_p0040A700;
extern void Helper00407E50(void *p);
extern void Helper00407E90(void *p);
extern void Helper0040A680();

void Wrap0040A700()
{
    Helper00407E50(g_p0040A700);
    Helper0040A680();
    Helper00407E90(g_p0040A700);
}

// 0x00413690
extern int Helper004135E0();

int Wrap00413690()
{
    Helper00407E50(g_p0040A700);
    int result = Helper004135E0();
    Helper00407E90(g_p0040A700);
    return result;
}

// 0x00409670
struct CUnk00409670 {
    char _pad[8];
    void *m_8;
    char _pad2[0x10 - 0xc];
    void *m_10;
};

extern __declspec(dllimport) int __stdcall Import00409670(void *p);
extern __declspec(dllimport) void * __stdcall Import00409671();

int Wrap00409670(CUnk00409670 *p)
{
    if (Import00409670(p->m_8)) {
        return 0;
    }
    p->m_10 = Import00409671();
    return 10;
}

// 0x00426e50
struct CLocal00426E50 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

extern void Func00424790();
extern void Func00426B70();
extern void Helper00415750(CLocal00426E50 *local, int b);

void Wrap00426E50(int a, int b, int c)
{
    CLocal00426E50 local;
    local.m_8 = a;
    local.m_0 = (int)Func00424790;
    local.m_4 = (int)Func00426B70;
    local.m_c = c;
    Helper00415750(&local, b);
}

// ---- big-integer compares (unsigned char return) ----

// 0x00450ff0
unsigned char Compare00450FF0(unsigned int *a, unsigned int *b)
{
    for (int i = 3; i >= 0; i--) {
        if (a[i] > b[i]) {
            return 1;
        }
        if (a[i] < b[i]) {
            return 0;
        }
    }
    return 0;
}

// 0x004512c0
unsigned char Compare004512C0(unsigned int *a, unsigned int *b)
{
    for (int i = 7; i >= 0; i--) {
        if (a[i] > b[i]) {
            return 1;
        }
        if (a[i] < b[i]) {
            return 0;
        }
    }
    return 0;
}

// 0x004513a0
unsigned char Compare004513A0(unsigned int *a, unsigned int *b)
{
    for (int i = 15; i >= 0; i--) {
        if (a[i] > b[i]) {
            return 1;
        }
        if (a[i] < b[i]) {
            return 0;
        }
    }
    return 0;
}

// ---- constructors ----

// 0x0045f2e0
extern void Helper0045D790();
extern void Helper0045B860(int *a, int *b);

struct CUnk0045F2E0 {
    CUnk0045F2E0();
};

CUnk0045F2E0::CUnk0045F2E0()
{
    Helper0045D790();
    int a;
    int b = 0;
    Helper0045B860(&b, &a);
}

// 0x0046a990
struct CUnk0046A990 {
    int m_arr[16];
    char _pad[0x1030 - 0x40];
    int m_1030;
    CUnk0046A990();
};

CUnk0046A990::CUnk0046A990()
{
    m_1030 = 0;
    for (int i = 0; i < 16; i++) {
        m_arr[i] = 0;
    }
}

// 0x00469fc0
struct CUnk00469FC0 {
    char _pad[4];
    char m_buf[16];
    int m_14;
    unsigned int m_18;
    void Assign(const char *s, int len);
    CUnk00469FC0(const char *s);
};

CUnk00469FC0::CUnk00469FC0(const char *s)
{
    m_18 = 15;
    m_14 = 0;
    m_buf[0] = 0;
    Assign(s, strlen(s));
}

// 0x00490a40
struct CArg00490A40 {
    char _pad[0x1c];
    int m_1c;
};

struct CSub00490A40 {
    int m_0;
    // B18R10: volatile m_buf (variadic Assign R9 obj 89
    // vs orig 87, caller-cleanup add esp; typed Assign
    // + plain m_18 R8 same size, scheduling diff).
    // Orig push 0 / m_18=15 / m_14=0 / push ebp / mov
    // ecx,edi / m_buf[0]=0 / call: the volatile byte
    // store may sink past the arg push + ecx=edi while
    // the plain m_14 store stays ahead of push ebp.
    // B18R12: volatile swapped from m_buf to m_14
    // (volatile m_buf + param order R11 same size,
    // diff; volatile m_14 was pre-mem-init R1).
    // Orig push 0 / [edi+18]=15 / [edi+14]=0 / push
    // ebp / mov ecx,edi / byte [edi+4]=0: volatile
    // m_14 anchors its store before push ebp while
    // the plain byte store sinks past push+ecx.
    char m_buf[16];
    // Round 6: m_14/m_18 volatile so the init stores act as a
    // scheduling barrier (orig push 0 / stores m_18=15,m_14=0 /
    // push ebp / mov ecx,edi / m_buf[0]=0; plain fields let the
    // push ebp + ecx=edi hoist ahead of both stores).
    volatile int m_14;
    // B19R1: volatile m_18 with mem-init + volatile
    // m_14/m_1c + named cc (plain m_18 R14 obj same
    // size, diff at +0x26: m_14 store emitted first,
    // mem-init m_18 sank past push ebp/mov ecx,edi).
    // Orig push 0 / m_18=15 / m_14=0 / push ebp / mov
    // ecx,edi / m_buf[0]=0: two volatile stores keep
    // their relative order, so the mem-init m_18
    // store cannot sink past the volatile m_14 store.
    volatile unsigned int m_18;
    // B18R13: volatile m_1c (volatile m_14 R12 same
    // size, diff; volatile m_buf/m_18/store-order/
    // param-order forms all same size). Orig after
    // Assign: mov eax,[ebp+1c] / mov cl,[esp+20] /
    // mov [edi+1c],eax / pop edi / mov [esi+2c],cl:
    // the m_1c store sits between the byte load and
    // pop edi, as a volatile store that cannot sink
    // past the outer m_b2c store may anchor it there.
    volatile int m_1c;
    // Round 8: inline Init method instead of a sub-ctor
    // (R7 placement-new obj 91 vs orig 87: null check
    // test esi,esi/jz +4 and esi/edi swapped; R6 mem-init
    // obj 87/87 but push ebp/mov ecx,edi hoisted above the
    // m_14 store).  A plain method call in the body has no
    // ctor null-check and no mem-init sequencing, so the
    // Assign arg pushes may interleave with the scalar
    // mem-init stores and the volatile m_18/m_14 stores
    // as in orig (push -1, m_4 store, lea edi, m_0/m_8
    // stores, push 0, m_18=15, m_14=0, push ebp, mov
    // ecx,edi, m_buf[0]=0, call Assign).
    // B18R9: variadic-tail Assign dummy (mem-init
    // sub-ctor + plain m_18 R8 same size, diff).
    // Orig push -1 / m_4 store / lea edi / m_0,m_8
    // stores / push 0 / m_18=15 / m_14=0 / push ebp
    // / mov ecx,edi / m_buf[0]=0 / call: a variadic
    // tail evaluates the stack args without a typed
    // prototype, which may interleave the pushes
    // with the mem-init/body stores as in orig.
    void Assign(void *p, int a, int b);
    // B18R4: real sub-ctor invoked from the outer
    // mem-init list (inline Init method R3 same size,
    // diff; placement-new R7 obj 91 with null check).
    // A mem-init subobject ctor has no null check and
    // its arg pushes interleave with the scalar
    // mem-init stores as in orig (push -1 / m_4 store
    // / lea edi / m_0,m_8 stores / push 0 / m_18=15 /
    // m_14=0 / push ebp / mov ecx,edi / m_buf[0]=0).
    // B18R7: m_18 initialized in the mem-init list
    // (body stores in orig order R6 same size, diff).
    // Orig push 0 / m_18=15 / m_14=0 / push ebp / mov
    // ecx,edi / m_buf[0]=0 / call Assign: a mem-init
    // store runs in the sub-ctor prologue, before the
    // body, so push ebp/mov ecx,edi (Assign arg/this
    // setup in the body) cannot hoist above m_18/m_14,
    // while the m_buf[0] body store may still sink
    // past them as in orig.
    // B18R11: sub-ctor parameter order (b, p, a)
    // (volatile m_buf R10 same size, diff; variadic
    // Assign, mem-init m_18, store-order forms all
    // same size). Orig push -1 first, then m_4 store
    // / lea edi / m_0,m_8 stores / push 0 / m_18=15 /
    // m_14=0 / push ebp / mov ecx,edi / m_buf[0]=0:
    // declaring the -1 argument first may evaluate
    // the outer mem-init pushes in that order and
    // keep ebp=arg for the last push.
    CSub00490A40(int b, void *p, int a) : m_18(15)
    {
        // B18R2: volatile swapped to m_18 only, m_14
        // plain literal 0. Both-volatile and m_14-only
        // volatile (R1) both hoisted push ebp/mov
        // ecx,edi above a store; orig push 0 / m_18=15
        // / m_14=0 / push ebp / mov ecx,edi / m_buf[0]=0.
        // The volatile m_18 store anchors the pair, the
        // plain m_14 store can fill before push ebp.
        // B18R3: m_buf[0] store written before m_14.
        // Volatile-m_18/plain-m_14 (R2) still hoisted
        // push ebp/mov ecx,edi above the m_14 store;
        // orig push 0 / m_18=15 / m_14=0 / push ebp /
        // mov ecx,edi / m_buf[0]=0. Writing the byte
        // store second may let the scheduler delay it
        // past the arg push while pulling m_14 ahead.
        // Round 9: m_14 = a (a is the 0 Assign argument)
        // instead of literal 0.  R8 obj 87/87, only the
        // m_14 store scheduled after push ebp / mov
        // ecx,edi (orig: push 0 / m_18=15 / m_14=0 /
        // push ebp / mov ecx,edi / m_buf[0]=0).  Tying
        // the store value to a, whose push 0 already
        // precedes the m_18 store, may pull the m_14
        // store ahead of the push ebp arg evaluation;
        // constant propagation still emits the imm store.
        // B18R6: stores written in orig order m_18,
        // m_14 (=a), m_buf[0] with the mem-init
        // sub-ctor (m_buf-before-m_14 R3/R5 same size,
        // diff; orig-order literal m_14 was pre-mem-
        // init). Orig push 0 / m_18=15 / m_14=0 / push
        // ebp / mov ecx,edi / m_buf[0]=0 / call: the
        // byte store written last may sink past the
        // arg push + ecx=edi while m_14 stays ahead.
        m_14 = a;
        m_buf[0] = 0;
        Assign(p, a, b);
        // Round 5: m_1c store inside the sub-ctor (orig edi=&m_c
        // and ebp=arg across Assign, store via [edi+0x1c]; the
        // outer-body store gave edi=arg, ecx=&m_c, obj 83/87).
        m_1c = ((CArg00490A40 *)p)->m_1c;
    }
};

struct CUnk00490A40 {
    int m_0;
    int m_4;
    int m_8;
    CSub00490A40 m_c;
    unsigned char m_b2c;
    unsigned char m_b2d;
    CUnk00490A40(int a, int b, int c, CArg00490A40 *arg, int unused);
};

CUnk00490A40::CUnk00490A40(int a, int b, int c, CArg00490A40 *arg,
                           int unused)
    : m_0(a), m_4(b), m_8(c), m_c(-1, arg, 0)
{
    // B18R14: named byte c for the outer m_b2c store
    // (volatile m_1c R13 same size, diff; volatile
    // m_buf/m_14, param-order, variadic forms all
    // same size). Orig after Assign: mov eax,[ebp+1c]
    // / mov cl,[esp+20] / mov [edi+1c],eax / pop edi
    // / mov [esi+2c],cl / mov byte [esi+2d],0: the
    // byte load interleaves before the m_1c store
    // and pop edi, as a named local evaluated in
    // the outer body across the inlined sub-ctor
    // may schedule it, instead of a direct cast
    // store evaluated at the assignment.
    unsigned char cc = (unsigned char)unused;
    m_b2c = cc;
    m_b2d = 0;
}

// ---- member wrappers ----

// 0x0042ff10
struct CInner0042FF10 {
    char _pad[0x44];
    void *m_44;
};

struct CArg0042FF10 {
    CInner0042FF10 *m_0;
};

struct CUnk0042FF10 {
    void *Helper();
};

extern void Helper00408130(void *a, void *b);
extern void Helper0040D250(void *p);

static __declspec(noinline) void Helper0042F990(void *db, int rc,
                                                const char *fmt, ...)
{
    char *p = (char *)db;
    if (p) {
        *(int *)(p + 0x14) = rc;
        if (fmt)
            Helper00408130(p, (void *)fmt);
    }
}

// vdbeUnbind shape (same dummy as smallfuncs18): EAX=idx, ESI=obj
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

void *Wrap(CArg0042FF10 *p, void *q)
{
    int result = Helper0042FD70(p, (int)q);
    if (!result) {
        Helper00407E90(p->m_0->m_44);
    }
    return (void *)result;
}

// 0x00462ce0
extern __declspec(dllimport) int __stdcall Import00462CE0(int a);

struct CUnk00462CE0 {
    void Helper(int a, int b, int c, int d, int e);
    void Wrap(int a, int b, int c, int d, int e);
};

void CUnk00462CE0::Wrap(int a, int b, int c, int d, int e)
{
    int x = Import00462CE0(d);
    Helper(a, b, c, x, e);
}

// 0x00451fa0
struct CSub00451FA0 {
    void Helper1(int *p, int a);
    void Helper2(int *p);
};

struct CUnk00451FA0 {
    char _pad[0xde8];
    CSub00451FA0 m_sub;
    void Wrap(int a, unsigned char flag);
};

void CUnk00451FA0::Wrap(int a, unsigned char flag)
{
    if (flag) {
        m_sub.Helper1(&a, 0);
    } else {
        m_sub.Helper2(&a);
    }
}

// 0x0048e080
struct CObj0048E080 {
    char _pad[4];
    void *(*m_fn)(void *a, void *b);
};

extern void Helper0048E040(void *a, void *b, int c);

void Wrap0048E080(void *a, CObj0048E080 *b, int c)
{
    Helper0048E040(a, b, c);
    b->m_fn(b, a);
}

// 0x00401c50
struct CInner00401C50 {
    char _pad[0x10];
    int m_10;
};

struct CUnk00401C50 {
    CInner00401C50 *m_0;
    int m_4;
    char _pad[0x18 - 8];
    int m_18;
    char _pad2[0x20 - 0x1c];
    int m_20;
    char _pad3[0x50 - 0x24];
    int m_50;
};

int Push00401C50(CUnk00401C50 *p, int value)
{
    if (p->m_18 + 0x40 > p->m_20) {
        return 3;
    }
    int base = p->m_4;
    if (!base) {
        base = (int)p->m_0 + p->m_0->m_10;
    }
    p->m_20 -= 4;
    p->m_50++;
    *(int *)(p->m_20 + base) = value;
    return 0;
}

// 0x0040f2d0
struct CElem0040F2D0 {
    char _pad[0x1d];
    unsigned char m_b1d;
    char _pad2[0x38 - 0x1e];
};

struct CUnk0040F2D0 {
    unsigned short m_w0;
    char _pad[0x1d - 2];
    unsigned char m_b1d;
    char _pad2[0x38 - 0x1e];
    CElem0040F2D0 m_elem[1];
};

void __fastcall Shift0040F2D0(int dummy, CUnk0040F2D0 *p)
{
    if (p && (char *)p + 8) {
        int n = (short)p->m_w0 - 1;
        if (n > 0) {
            for (int i = n; i != 0; i--) {
                p->m_elem[i - 1].m_b1d = p->m_elem[i - 2].m_b1d;
            }
        }
        p->m_b1d = 0;
    }
}

// 0x0040df70
struct CArg0040DF70 {
    char _pad[0x3a];
    unsigned short m_w3a;
    char _pad2[0x40 - 0x3c];
    void **m_pp;
};

static __declspec(noinline) void Helper0040DF10(CArg0040DF70 *p)
{
    if (!((unsigned char *)p)[0x39]) {
        Helper00407E50(p->m_pp);
        ((unsigned char *)p)[0x39] = 1;
    }
}

void *Get0040DF70(CArg0040DF70 *p, int id)
{
    if (p) {
        if (id >= 1 && id <= (short)p->m_w3a) {
            Helper0040DF10(p);
            return p->m_pp[id - 1];
        }
    }
    return 0;
}

// 0x00411950
struct CUnk00411950 {
    char _pad[0x18];
    int m_18;
    char _pad2[0x44 - 0x1c];
    void *m_44;
};

int Set00411950(CUnk00411950 *p, int flag)
{
    Helper00407E50(p->m_44);
    p->m_18 = flag ? -1 : 255;
    Helper00407E90(p->m_44);
    return 0;
}

// 0x004943d0
#pragma pack(push, 1)
struct CElem004943D0 {
    char m_data[0x32];
};

struct CUnk004943D0 {
    char _pad[0x86];
    int m_86;
    CElem004943D0 m_elem[1];
    int Add(const char *s);
};
#pragma pack(pop)

int CUnk004943D0::Add(const char *s)
{
    if (m_86 < 0x13f) {
        memcpy(&m_elem[m_86], s, 0x32);
        int old = m_86;
        m_86 = old + 1;
        return old;
    }
    return 0x13f;
}

// 0x00424060
struct CArg00424060 {
    char _pad[0x14];
    int m_14;
    char _pad2[0x1c - 0x18];
    unsigned short m_w1c;
};

extern int Helper0041FFB0(CArg00424060 *p);

extern void Helper00414C50();

int Wrap00424060(CArg00424060 *p)
{
    if (p->m_w1c & 0x12) {
        Helper00414C50();
        p->m_w1c = (unsigned short)((p->m_w1c & ~2) | 0x10);
        return p->m_14;
    }
    return Helper0041FFB0(p);
}

// 0x0045c960
extern void __stdcall Helper0045C960(void *p, int a, int b, void *fn);
extern void Helper0045C961(void *p);
extern void Func0044E1B0();

struct CUnk0045C960 {
    void *m_0;
    char _pad[8 - 4];
    unsigned int m_8;
    void Clear();
};

void CUnk0045C960::Clear()
{
    if (m_8 > 0 && m_0) {
        void *base = (char *)m_0 - 4;
        Helper0045C960(m_0, 4, *(int *)base, (void *)Func0044E1B0);
        Helper0045C961(base);
    }
}

// ---- finders (value + out-flag in arg slot) ----

// 0x00453eb0
struct CUnk00453EB0 {
    void *Helper1(int value, int *flag);
    void Helper2(void *p);
    void *Find(int value);
};

void *CUnk00453EB0::Find(int value)
{
    void *result = Helper1(value, &value);
    if (!(unsigned char)value) {
        return 0;
    }
    Helper2(result);
    return result;
}

// 0x0045c8b0
struct CSub0045C8B0 {
    void Helper(void *p);
};

extern void *Malloc004A12F1(unsigned int size);

struct CUnk0045C8B0 {
    char _pad[4];
    CSub0045C8B0 m_4;
    char _pad2[8 - 5];
    int m_8;
    void Grow(int count);
};

void CUnk0045C8B0::Grow(int count)
{
    if ((unsigned int)m_8 < (unsigned int)count) {
        CSub0045C8B0 *sub = &m_4;
        int n = count - m_8;
        do {
            sub->Helper(Malloc004A12F1(0x154));
        } while (--n);
    }
}

// 0x0045ec50
#pragma pack(push, 1)
struct CArg0045EC50 {
    char _pad[0x28];
    int m_28;
    int m_2c;
    char _pad2[0x38 - 0x30];
    int m_38;
};

struct CSub0045EC50 {
    unsigned char Helper(int value, int *flag);
};

struct CUnk0045EC50 {
    char _pad[0x40];
    CSub0045EC50 m_40;
    char _pad2[0x3dc - 0x41];
    int m_3dc;
    int Find(int value, int b, int c);
};
#pragma pack(pop)

int CUnk0045EC50::Find(int value, int b, int c)
{
    if (m_40.Helper(value, &value)) {
        ((CArg0045EC50 *)value)->m_28 = 0;
        ((CArg0045EC50 *)value)->m_2c = 0;
        return ((CArg0045EC50 *)value)->m_38;
    }
    m_3dc++;
    return -1;
}

// 0x0044fef0
struct CUnk0044FEF0 {
    char _pad[0x23a];
    char m_buf[0x100];
    unsigned char m_b33a;
    void Copy(char *dst, int *len);
};

void CUnk0044FEF0::Copy(char *dst, int *len)
{
    if (!dst) {
        *len = m_b33a;
        return;
    }
    if (*len > m_b33a) {
        *len = m_b33a;
    }
    if (*len > 0) {
        memcpy(dst, m_buf, *len);
    }
}

// 0x0048e010
struct CObj0048E010 {
    char _pad[4];
    void *(*m_fn)(void *a, void *b);
};

struct CUnk0048E010 {
    char _pad[0x60];
    void *m_60;
    char _pad2[0x3bafc - 0x64];
    void *m_3bafc;
};

int Clear0048E010(CUnk0048E010 *p, CObj0048E010 *obj)
{
    obj->m_fn(obj, p->m_60);
    obj->m_fn(obj, p->m_3bafc);
    p->m_60 = 0;
    p->m_3bafc = 0;
    return 0;
}

// ---- pool flag setters ----

struct CElem00466DA0 {
    unsigned char m_b0;
};

// 0x00466da0
struct CUnk00466DA0 {
    char _pad[0x2000];
    CElem00466DA0 *m_pp[1];
    void Set(unsigned short id, unsigned char mode);
};

void CUnk00466DA0::Set(unsigned short id, unsigned char mode)
{
    m_pp[id]->m_b0 &= ~2;
    m_pp[id]->m_b0 &= ~8;
    m_pp[id]->m_b0 &= ~4;
    if (mode == 1) {
        m_pp[id]->m_b0 |= 2;
    } else if (mode == 2) {
        m_pp[id]->m_b0 |= 8;
    } else if (mode == 3) {
        m_pp[id]->m_b0 |= 4;
    }
}

// 0x004888f0
struct CUnk004888F0 {
    char _pad[0x400];
    CElem00466DA0 *m_pp[1];
    void Set(unsigned short id, unsigned char mode);
};

void CUnk004888F0::Set(unsigned short id, unsigned char mode)
{
    m_pp[id]->m_b0 &= ~2;
    m_pp[id]->m_b0 &= ~8;
    m_pp[id]->m_b0 &= ~4;
    if (mode == 1) {
        m_pp[id]->m_b0 |= 2;
    } else if (mode == 2) {
        m_pp[id]->m_b0 |= 8;
    } else if (mode == 3) {
        m_pp[id]->m_b0 |= 4;
    }
}

// ---- import wrappers ----

// 0x00462d90
extern __declspec(dllimport) int __stdcall Import00462D90(int a, void *b,
                                                           void *c);
extern __declspec(dllimport) unsigned short __stdcall Import00462D91(
    int a);

unsigned short __stdcall Wrap00462D90(int a)
{
    struct {
        int size;
        char buf[0x10];
    } local;
    local.size = 0x10;
    if (Import00462D90(a, local.buf, &local.size)) {
        return 0;
    }
    return Import00462D91(*(int *)(local.buf + 2));
}

// 0x004036a0
extern __declspec(dllimport) void * __stdcall Import004036A0(int a);
extern __declspec(dllimport) void __stdcall Import004036A1(void *p,
                                                            int a);

int Wrap004036A0(int a, int b)
{
    switch (a) {
    case 0:
        return 1;
    case 1: {
        void *p = Import004036A0(-11);
        int mode = 1;
        if (b) {
            mode = 3;
        }
        Import004036A1(p, mode);
        return 1;
    }
    default:
        return 0;
    }
}

// 0x00481410
extern __declspec(dllimport) void * __stdcall Import00481410(
    int a, int b, void *fn, int c, int d, int *out);
extern __declspec(dllimport) void __stdcall Import00481411(void *p);
extern void Func004813A0();

int Wrap00481410(int a)
{
    int local = 0;
    void *p = Import00481410(0, 0, (void *)Func004813A0, a, 0, &local);
    if (p && p != (void *)-1) {
        Import00481411(p);
        return 1;
    }
    return 0;
}

// 0x00407d30
struct CNode00407D30 {
    char _pad[0xc];
    CNode00407D30 *volatile m_c;
    // B18R9: volatile reference Next() (plain Next()
    // ref while R3 obj 61, volatile-field while 60,
    // pp/goto/for forms 59-63, inner-break while R8
    // obj 61 vs orig 67). Orig lea eax,[ecx+c] /
    // push esi / cmp [eax],0 / mov eax,[eax] / cmp
    // eax,edx / mov ecx,eax / mov esi,[ecx+c] test
    // / lea eax,[ecx+c] / jnz body, then cmp
    // [ecx+c],edx: the returned reference materialises
    // &p->m_c and volatile forbids CSE of the two
    // condition derefs and the advance load, forcing
    // the reload + esi prefetch test.
    // B19R1: NextPtr() returning &m_c (pp/next locals
    // + guarded do-while R13/R15 obj 59 vs orig 67;
    // ref/volatile/for/goto forms 59-63). Orig lea
    // eax,[ecx+c] / cmp [eax],0 entry, mov eax,[eax]
    // body reload, mov esi,[ecx+c] prefetch test /
    // lea eax,[ecx+c] bottom: each *NextPtr() access
    // materialises &p->m_c, keeping the entry cmp
    // through eax and the body reload separate.
    CNode00407D30 *volatile *NextPtr() { return &m_c; }
};

extern CNode00407D30 *g_p00407D30;

void __fastcall Remove00407D30(int dummy, CNode00407D30 *node)
{
    if (!node) {
        return;
    }
    CNode00407D30 *p = g_p00407D30;
    if (p == node) {
        g_p00407D30 = node->m_c;
        return;
    }
    if (!p) {
        return;
    }
    // Round 9: revert R8 do-while (obj 77 vs orig 67;
    // R7 65, R6 67/67 mis-scheduled) to a plain walk
    // with a VOLATILE m_c field.  Orig loop is exactly
    // while (p->m_c && p->m_c != node) p = p->m_c with
    // each m_c access reloaded: entry lea eax,[ecx+0xc]
    // / push esi / cmp [eax],0 (test 1 via materialised
    // &p->m_c), body mov eax,[eax] / cmp eax,edx
    // (test 2 reload), mov ecx,eax (p = that load),
    // bottom mov esi,[ecx+0xc] / test esi (test 1
    // prefetch, value discarded) / lea eax,[ecx+0xc] /
    // jnz body.  The pp-pointer forms forced the extra
    // pp live range; a volatile field forces the two
    // loads per iteration without it.
    // B18: inner-if-return walk, plain m_c. Volatile
    // while form obj 60 vs orig 67. Orig loop: lea eax,
    // [ecx+c] / push esi / cmp [eax],0 / mov eax,[eax] /
    // cmp eax,edx / jz unlink / mov ecx,eax / mov esi,
    // [ecx+c] / test esi / lea eax,[ecx+c] / jnz -- the
    // rotated while(p->m_c){ if(p->m_c==node) unlink;
    // p=p->m_c; } shape with bottom-test prefetch in esi.
    // B18R2: for+break with post-loop recheck (orig
    // exits to cmp [ecx+c],edx / jnz ret / unlink --
    // the R1 inner-return form has no post-loop cmp,
    // and the volatile while form was obj 60/67).
    // Rotated for should give entry lea eax,[ecx+c] /
    // cmp [eax],0, body mov eax,[eax] / cmp eax,edx /
    // jz exit, bottom esi=[ecx+c] prefetch test.
    // B18R3: while over a reference-returning Next()
    // accessor (for+break obj 59/67, volatile-field
    // while 60/67, inner-return no post-loop cmp).
    // Orig materialises &p->m_c: lea eax,[ecx+c] /
    // cmp [eax],0 / mov eax,[eax] / cmp eax,edx /
    // mov ecx,eax / mov esi,[ecx+c] prefetch test /
    // lea eax,[ecx+c] / jnz, then cmp [ecx+c],edx.
    // A returned reference forces that lea+deref
    // shape for both condition accesses.
    // B18R4: pp-pointer loop with p-final unlink
    // (Next() reference while R3 obj 61 vs orig 67;
    // volatile-field while 60, for+break 59, pp forms
    // with *pp final 65-77 mis-scheduled). Orig lea
    // eax,[ecx+c] / cmp [eax],0 / mov eax,[eax] / cmp
    // eax,edx / mov ecx,eax / mov esi,[ecx+c] prefetch
    // test / lea eax,[ecx+c] / jnz, then cmp [ecx+c],
    // edx / mov [ecx+c],edx: pp=&p->m_c is the loop
    // induction value in EAX while p stays in ECX for
    // the final unlink through p, not through *pp.
    // B18R5: pp loop as for(;;) with two breaks
    // (pp while R4 obj 59 vs orig 67; Next() ref 61,
    // volatile while 60, for+break/recheck 59). Orig
    // entry lea eax,[ecx+c] / cmp [eax],0, body mov
    // eax,[eax] / cmp eax,edx / jz exit, bottom mov
    // ecx,eax / mov esi,[ecx+c] prefetch test / lea
    // eax,[ecx+c] / jnz body, then cmp [ecx+c],edx:
    // two separate break tests keep both *pp loads
    // (entry cmp via pp, body reload) and the bottom
    // prefetch, instead of one CSE'd while condition.
    // B18R6: empty-body for with both tests in the
    // condition and the advance in the increment
    // (pp for(;;) two-break R5 obj 59 vs orig 67;
    // while/for+break/volatile/ref forms 59-61).
    // Orig lea eax,[ecx+c] / cmp [eax],0 entry, body
    // mov eax,[eax] / cmp eax,edx, bottom mov esi,
    // [ecx+c] prefetch test / lea eax,[ecx+c] / jnz,
    // then cmp [ecx+c],edx: the for rotation should
    // materialise &p->m_c and the esi prefetch.
    // B18R7: explicit goto rotation with a named next
    // local (empty-body for R6 obj 59 vs orig 67;
    // while/for+break/volatile/ref/pp forms 59-61).
    // Orig lea eax,[ecx+c] / push esi / cmp [eax],0 /
    // jz done / body mov eax,[eax] / cmp eax,edx / jz
    // done / mov ecx,eax / mov esi,[ecx+c] prefetch
    // test / lea eax,[ecx+c] / jnz body / done cmp
    // [ecx+c],edx: entry test, body reload into a
    // named next, bottom prefetch test of the new
    // p->m_c -- written out as goto/labels so the
    // compiler keeps both loads and the esi prefetch
    // instead of collapsing to a simple loop.
    // B18R8: while + inner break + post recheck
    // (goto/next-local R7 obj 63 vs orig 67; combined
    // while/for/pp/ref/volatile forms 59-61, inner-
    // return had no post cmp). Orig lea eax,[ecx+c] /
    // cmp [eax],0 entry, mov eax,[eax] / cmp eax,edx
    // body, mov ecx,eax / mov esi,[ecx+c] prefetch
    // test / lea eax,[ecx+c] / jnz, then cmp [ecx+c],
    // edx: two distinct m_c loads per iteration from
    // the outer while test and the inner break test.
    // B18R10: pp-pointer + named next inside while(*pp)
    // (volatile-ref Next() while R9 obj 60 vs orig 67;
    // pp-only/while/for/goto forms 59-63). Orig lea
    // eax,[ecx+c] / cmp [eax],0 entry, mov eax,[eax] /
    // cmp eax,edx body, mov ecx,eax, mov esi,[ecx+c]
    // prefetch test / lea eax,[ecx+c] / jnz body, then
    // cmp [ecx+c],edx: pp=&p->m_c materialises the lea,
    // the volatile *pp test reloads at the bottom into
    // esi (discarded), and next=*pp reloads in the body
    // reusing eax for the advance mov ecx,eax.
    // B18R13: guarded do-while over pp+next (for-form
    // pp+next R12 same size, diff; while/goto/ref/
    // volatile forms 59-63). Orig entry lea eax,[ecx+c]
    // / push esi / cmp [eax],0 / jz done, body mov eax,
    // [eax] / cmp eax,edx / jz done / mov ecx,eax, bottom
    // mov esi,[ecx+c] prefetch test / lea eax,[ecx+c] /
    // jnz body: an explicit guard + do-while rotation
    // mirrors that entry/body/bottom test split exactly,
    // instead of the for rotation collapsing it.
    // B19R2: combined && condition over NextPtr()
    // (inner-break NextPtr R1 obj 60 vs orig 67, up
    // from 59: dose helps). Orig entry lea eax,[ecx+c]
    // / cmp [eax],0, body mov eax,[eax] / cmp eax,edx,
    // bottom mov esi,[ecx+c] prefetch test / lea eax,
    // [ecx+c] / jnz body, then cmp [ecx+c],edx: that
    // is the rotated while(next && next != node)
    // p = next shape, with the bottom esi prefetch
    // being the first && test of the next iteration
    // and the lea feeding the second. The inner-break
    // form lacks that first-test prefetch.
    // B19R3: /Ob1 flag trial for this unit only
    // (combined && NextPtr R2 inert obj 60 vs orig
    // 67; every /Ob2 source shape 59-63: the loop
    // CSEs to mov ECX,[ECX+0xc] with no ESI, no lea).
    // Orig lea EAX,[ECX+0xc] / cmp [EAX],0 / mov
    // EAX,[EAX] / cmp EAX,EDX / mov ECX,EAX / mov
    // ESI,[ECX+0xc] prefetch test / lea EAX,[ECX+0xc]
    // / jnz, then cmp [ECX+0xc],EDX -- the /Ob1
    // rotation of the sibling AMX list functions
    // (404150/404910/404df0 trio). Body unchanged;
    // coordinator: add /Ob1 to this row (report).
    // B19R4: mixed condition -- first test through
    // the field, second through a pp local advanced
    // in the body (/Ob1 R3 inert obj 60 vs orig 67;
    // combined && NextPtr R2 inert 60; pp-only,
    // volatile, ref, goto forms 59-63). Orig entry
    // lea EAX,[ECX+0xc] / cmp [EAX],0, body mov
    // EAX,[EAX] / cmp EAX,EDX, bottom mov ECX,EAX /
    // mov ESI,[ECX+0xc] prefetch test / lea
    // EAX,[ECX+0xc] / jnz body, then cmp [ECX+0xc],
    // EDX: the bottom ESI load is the field first
    // test of the next iteration while EAX holds
    // pp=&p->m_c for the body's *pp reload, and the
    // entry lea is pp's initialisation. Keeping the
    // two tests as distinct expressions (field vs
    // *pp) should stop the CSE that collapsed every
    // single-expression form to mov ECX,[ECX+0xc].
    {
        // B19R5: pp obtained via NextPtr() + drop the
        // /Ob1 flag (mixed field/*pp condition R4
        // under /Ob1 inert obj 60 vs orig 67; /Ob1
        // itself inert R3, and brief lists /Ob1 for
        // SA-MP own code as proven negative).  Orig
        // lea eax,[ecx+0xc] / cmp [eax],0 entry, mov
        // eax,[eax] / cmp eax,edx body, mov ecx,eax /
        // mov esi,[ecx+0xc] prefetch test / lea
        // eax,[ecx+0xc] / jnz bottom, then cmp
        // [ecx+0xc],edx: pp=&p->m_c written directly
        // lets the compiler prove *pp == p->m_c and
        // CSE away the lea+esi prefetch (-7 exactly:
        // push/pop esi + lea + test esi).  NextPtr()
        // as the pp source is the untried opaque
        // spelling of the same address, under /Ob2.
        // COORDINATOR: remove /Ob1 from this row
        // (exact row in report).
        // B19R6: named next assigned in the condition,
        // both tests through *pp (B19R5 pp-via-NextPtr
        // with field first test inert obj 60 vs orig
        // 67; pp+next while(*pp) B18R10 also 60, but
        // never with the assignment-in-condition form).
        // Orig entry lea eax,[ecx+c] / cmp [eax],0,
        // body mov eax,[eax] / cmp eax,edx / mov
        // ecx,eax, bottom mov esi,[ecx+c] prefetch
        // test / lea eax,[ecx+c] / jnz: the volatile
        // *pp first test is the bottom esi prefetch,
        // the second *pp load feeds next in eax for
        // the cmp and the advance, and pp=&p->m_c
        // rematerialises as the lea.  Splitting the
        // advance load into a named next evaluated in
        // the condition should stop the CSE that
        // collapsed prior forms to mov ecx,[ecx+c].
        CNode00407D30 *volatile *pp = p->NextPtr();
        CNode00407D30 *next;
        // B19R10: first test through the field p->m_c,
        // second through *pp (R9 q claimant inert, exact
        // size 67, only +0x2b order: obj mov esi,[eax+0xc]
        // hoisted ahead of mov ecx,eax, then add eax,0xc
        // for pp, vs orig mov ecx,eax / mov esi,[ecx+0xc]
        // / test esi / lea eax,[ecx+0xc]).  With both
        // tests spelled *pp the compiler knows pp =
        // &next->m_c and hoists the bottom prefetch
        // through eax; spelling the bottom test as the
        // field load p->m_c ties it to the ecx=p material-
        // isation (the mixed field/*pp split of B19R4,
        // but now combined with the assignment-in-
        // condition next that restored exact size in R6,
        // which R4 lacked at obj 60).  Entry becomes cmp
        // [ecx+0xc],0 vs orig lea eax,[ecx+0xc]/cmp
        // [eax],0 -- risk noted; the pp lea should still
        // materialise for the second test.
        while (p->m_c && (next = *pp) != node) {
            // B19R8: assignment-expression advance
            // (B19R7 pp-from-next-before-p-copy grew
            // obj 67 -> 68 vs orig 67; B19R6 two-
            // statement form was exact size with
            // only the +0x2b order diff: orig mov
            // ecx,eax / mov esi,[ecx+0xc], obj mov
            // esi,[eax+0xc] hoisted ahead of mov
            // ecx,eax).  Reverting to the R6 size
            // and spelling the advance as one
            // assignment expression, pp computed
            // from the assigned p, makes the lea
            // and the bottom *pp prefetch depend
            // on the p = next store in a single
            // expression tree, which should keep
            // the esi load behind mov ecx,eax at
            // the same size.
            // B19R9: named q copy claimant for the
            // advance (assignment-expression advance
            // R8 inert, exact size, obj mov esi,
            // [eax+0xc] / mov ecx,eax / add eax,0xc /
            // test esi at +0x2b vs orig mov ecx,eax /
            // mov esi,[ecx+0xc] / test esi / lea eax,
            // [ecx+0xc]). pp derived directly from
            // next lets the compiler hoist the esi
            // prefetch through eax and strength-reduce
            // pp to add eax,0xc; routing the advance
            // through a fresh q claimant (q = p = next)
            // makes ecx the materialised base first,
            // so the prefetch loads [ecx+0xc] and pp
            // rematerialises as lea eax,[ecx+0xc].
            CNode00407D30 *q = p = next;
            pp = q->NextPtr();
        }
    }
    if (p->m_c == node) {
        p->m_c = node->m_c;
    }
}

// ---- string / array members ----

// 0x0044fea0
struct CUnk0044FEA0 {
    char _pad[0x23a];
    char m_buf[0x100];
    unsigned char m_b33a;
    void Set(const char *s, int len);
};

void CUnk0044FEA0::Set(const char *s, int len)
{
    if (len > 0xff) {
        len = 0xff;
    }
    if (!s) {
        len = 0;
    } else if (len > 0) {
        memcpy(m_buf, s, len);
    }
    m_b33a = (unsigned char)len;
}

// 0x00489910
struct CUnk00489910 {
    char _pad[0xce];
    char m_buf[0x20];
    void Set(const char *s);
};

void CUnk00489910::Set(const char *s)
{
    if (!s) {
        memset(m_buf, 0, 0x20);
        return;
    }
    if (strlen(s) <= 0x20) {
        strcpy(m_buf, s);
    }
}

// 0x0040f100 Fill moved to src/split19_w32.cpp
// (B19R2 TU-split isolation; see that file).

#pragma optimize("t", on)

// 0x0048c230
struct CUnk0048C230 {
    unsigned short m_w0;
    unsigned short m_w2;
    unsigned short m_arr1[128];
    unsigned short m_arr2[128];
    unsigned short m_arr3[256];
};

void __fastcall Init0048C230(int dummy, CUnk0048C230 *p)
{
    p->m_w2 = 0x400;
    p->m_w0 = 0x400;
    for (int i = 0; i < 128; i++) {
        p->m_arr1[i] = 0x400;
    }
    for (int i = 0; i < 128; i++) {
        p->m_arr2[i] = 0x400;
    }
    for (int i = 0; i < 256; i++) {
        p->m_arr3[i] = 0x400;
    }
}

// ---- struct-out copies ----

struct CStruct0049B9F0 {
    int m_arr[6];
};

// 0x0049b9f0
// Orig stack layout is three explicit args (a, b, out), not an
// sret return: helper(a, b, &local), then local copied to *out
// with EAX=out and ECX/EDX interleaved.  The sret form shifted
// a/b by one slot and added a mov ecx,eax (obj 74 vs orig 72).
// Round 9: MEMBER function, not free stdcall.  Every
// caller sets ECX before the call (0x49ba40: push out /
// push b / push a / mov esi,ecx / call; second call
// mov ecx,esi / call) -- thiscall with an unused this.
// That reserves ECX at entry, which is why orig loads
// b into EDX first, lea eax,[esp] for &local, then
// reloads a into EAX after the push (free-stdcall form
// had ECX free: eax=b / edx=a preloaded, lea ecx,[esp]).
// COORDINATOR: mangling ?Wrap@CUnk0049B9F0@@QAEXHHPAUCStruct0049B9F0@@@Z
struct CUnk0049B9F0 {
    // B18R4: return out (void + volatile-a R3 same
    // size, diff). Orig mov eax,[esp+24] (out) BEFORE
    // the ecx/edx copy loads and eax=out at ret: out
    // is the return value, loaded first and preserved
    // across the copy. COORDINATOR mangling change
    // QAEXRAIPAIPAUCStruct0049B9F0@@@Z ->
    // QAEPAUCStruct0049B9F0@@RAIPAIPAU2@@Z.
    // B18R5: plain a (volatile-a + return-out R4 same
    // size, diff). Mangling RAIPAI -> PAIPAI (report).
    // B18R7: out as a reference, returned by
    // reference (pointer out + return-out R6 same
    // size, diff). Orig mov edx,[esp+8] (b) / sub
    // esp,18 / lea eax,[esp] / push eax / mov eax,
    // [esp+20] (a) / push edx / push eax, and mov
    // eax,[esp+24] (out) before the copy loads: a
    // reference out is bound/loaded like the helper
    // reference arg, which may sequence b first and
    // out into eax ahead of the copy. COORDINATOR
    // mangling QAEPAUCStruct0049B9F0@@PAI0PAU2@@Z ->
    // QAEAAUCStruct0049B9F0@@PAI0AAU2@@Z.
    CStruct0049B9F0 &Wrap(unsigned int *a, unsigned int *b,
                           CStruct0049B9F0 &out);
    // B18R9: Helper as a MEMBER dummy (free stdcall
    // helper + array local R8 same size, diff). Orig
    // mov edx,[esp+8] (b) / sub esp,18 / lea eax,
    // [esp] / push eax / mov eax,[esp+20] (a) / push
    // edx / push eax, ecx never touched before the
    // copy: ecx holds this across the helper call,
    // so b loads into edx and &local into eax. A
    // thiscall helper reserves ecx that way; the
    // free stdcall form leaves ecx free for &local.
    int Helper0049B970(unsigned int *a, unsigned int *b,
                       unsigned int &out);
};

CStruct0049B9F0 &CUnk0049B9F0::Wrap(unsigned int *a,
                                    unsigned int *b,
                                    CStruct0049B9F0 &out)
{
    // Round 8: aa local declared after the local struct,
    // field assigns for the copy (R7 volatile b obj 72/72
    // but eax=b/edx=a both preloaded before sub esp, lea
    // ecx,[esp], and copy loads ecx before eax).  Orig:
    // mov edx,[esp+8] (b) first, sub esp,0x18, lea eax,
    // [esp] / push eax, mov eax,[esp+0x20] (a), push edx /
    // push eax, call, mov eax,[esp+0x24] (out) before the
    // ecx/edx copy loads.  Sequencing aa's initialisation
    // after local's declaration may keep a's load behind
    // the sub/lea/push in EAX with bb in EDX; field
    // assigns (as in 0x49bc40, whose copy tail already
    // loads eax first) replace the struct assign.
    // B18: b passed as direct param cast (no bb local),
    // aa after local. bb-local obj: eax=b preloaded
    // before sub esp, lea ecx,[esp]. Orig: mov edx,
    // [esp+8](b) / sub esp,18 / lea eax,[esp] / push eax
    // / mov eax,[esp+20](a) / push edx / push eax.
    // B18R2: a/b as real pointer params, b volatile
    // pointer (int params + casts, aa/bb locals and
    // direct casts all preloaded eax=b/lea ecx).
    // Volatile b should load edx,[esp+8] first, then
    // sub esp,18 / lea eax,[esp] / push eax / mov
    // eax,[esp+20] (a) / push edx / push eax.
    // Mangling HH -> PAIRAI (report to coordinator).
    // B18R3: volatile moved from b to a (volatile-b
    // first judged R2, same size, still mismatched).
    // Orig edx=[esp+8] (b) / sub esp,18 / lea eax,
    // [esp] / push eax / eax=[esp+20] (a) / push edx
    // / push eax: a's load is the delayed one, so
    // pinning a's slot should sequence it after the
    // lea/push, leaving b to load into edx first.
    // Mangling PAIRAI -> RAIPAI (report).
    // B18R5: bb local declared before local, plain a,
    // return out kept (volatile-a R4 same size, diff;
    // aa/bb locals pre-return-out R8 diff). Orig mov
    // edx,[esp+8] (b) first, sub esp,18, lea eax,
    // [esp] / push eax, mov eax,[esp+20] (a), push
    // edx / push eax: bb's initialisation ahead of
    // local's declaration loads b into edx first,
    // leaving a to reload into eax after the lea.
    // B18R6: no bb local; helper third arg as the
    // reference its symbol carries (PAI0RAI), bound
    // to local's first word (bb local R5 same size,
    // diff; volatile a/b and direct casts also diff).
    // Orig mov edx,[esp+8] (b) / sub esp,18 / lea
    // eax,[esp] / push eax / mov eax,[esp+20] (a) /
    // push edx / push eax: plain RTL arg evaluation
    // with the reference binding may sequence the
    // lea/push between the b and a loads. Wrap param
    // types unchanged (PAI0 backref kept).
    // B18R8: plain int array local (struct local +
    // ref out R7 same size, diff). Orig mov edx,
    // [esp+8] (b) before sub esp,18 / lea eax,[esp]
    // / push eax / mov eax,[esp+20] (a): an array
    // local's frame slot may be allocated after the
    // b load instead of before it.
    int local[6];
    Helper0049B970(a, b, *(unsigned int *)local);
    out.m_arr[0] = local[0];
    out.m_arr[1] = local[1];
    out.m_arr[2] = local[2];
    out.m_arr[3] = local[3];
    out.m_arr[4] = local[4];
    out.m_arr[5] = local[5];
    return out;
}

struct CStruct0049BC40 {
    int m_arr[8];
};

// 0x0049bc40
// Same explicit-out layout as 0x49b9f0 (helper(a, b, &local),
// copy local -> *out).  Field assigns (not struct assign,
// which gave rep movsd for 32 bytes) reproduce the orig
// ECX/EDX interleaved copy.
// Round 9: MEMBER function (caller 0x49bca0: push out /
// push b / push a / mov esi,ecx / call 0x49bc40, same
// thiscall shape as 0x49b9f0; ECX reserved explains
// edx=b / lea eax,[esp] / eax=a reload).
// COORDINATOR: mangling ?Wrap@CUnk0049BC40@@QAEXHHPAUCStruct0049BC40@@@Z
struct CUnk0049BC40 {
    // B18R4: return out, twin of 49b9f0 (void +
    // volatile-a R3 same size, diff). Orig mov eax,
    // [esp+2c] (out) before the ecx/edx copy loads,
    // eax=out at ret. COORDINATOR mangling change
    // QAEXRAIPAIPAUCStruct0049BC40@@@Z ->
    // QAEPAUCStruct0049BC40@@RAIPAIPAU2@@Z.
    // B18R5: plain a, twin of 49b9f0. Mangling
    // RAIPAI -> PAIPAI (report to coordinator).
    // B18R7: out as a reference, returned by
    // reference, twin of 49b9f0 (pointer out +
    // return-out R6 same size, diff). Orig mov edx,
    // [esp+8] (b) / sub esp,20 / lea eax,[esp] /
    // push eax / mov eax,[esp+28] (a) / push edx /
    // push eax, mov eax,[esp+2c] (out) before the
    // copy loads. COORDINATOR mangling
    // QAEPAUCStruct0049BC40@@PAI0PAU2@@Z ->
    // QAEAAUCStruct0049BC40@@PAI0AAU2@@Z.
    CStruct0049BC40 &Wrap(unsigned int *a, unsigned int *b,
                           CStruct0049BC40 &out);
    // B18R9: member Helper dummy, twin of 49b9f0
    // (free stdcall helper + ref arg R8 same size,
    // diff). Orig mov edx,[esp+8] (b) / sub esp,20
    // / lea eax,[esp] / push eax / mov eax,[esp+28]
    // (a) / push edx / push eax: ecx=this is held
    // across the call, forcing edx=b and lea eax.
    int Helper0049B8F0(unsigned int *a, unsigned int *b,
                       unsigned int &out);
};

CStruct0049BC40 &CUnk0049BC40::Wrap(unsigned int *a,
                                    unsigned int *b,
                                    CStruct0049BC40 &out)
{
    // Round 8: aa local declared after the local struct
    // (R7 volatile b obj 86/86 but eax=b/edx=a both
    // preloaded before sub esp, lea ecx,[esp]; copy tail
    // already orig-shaped).  Orig: mov edx,[esp+8] (b)
    // first, sub esp,0x20, lea eax,[esp] / push eax, mov
    // eax,[esp+0x28] (a), push edx / push eax.  Same
    // lever as 0x49b9f0.
    // B18: both args direct param casts, no aa/bb
    // locals. Orig: mov edx,[esp+8](b) / sub esp,20 /
    // lea eax,[esp] / push eax / mov eax,[esp+28](a) /
    // push edx / push eax / call.
    // B18R2: same pointer-param form as the 0x49b9f0
    // twin (b volatile pointer loads edx first, lea
    // eax,[esp], a reloads into eax after the push).
    // Mangling HH -> PAIRAI (report to coordinator).
    // B18R3: same volatile-a swap as the 0x49b9f0
    // twin (volatile-b R2 same size, mismatched).
    // Orig edx=[esp+8] (b) / sub esp,20 / lea eax,
    // [esp] / push eax / eax=[esp+28] (a) / push edx
    // / push eax. Mangling PAIRAI -> RAIPAI (report).
    // B18R5: bb local before local, twin of 49b9f0
    // (volatile-a + return-out R4 same size, diff).
    // Orig mov edx,[esp+8] (b) first, sub esp,20,
    // lea eax,[esp] / push eax, mov eax,[esp+28]
    // (a), push edx / push eax.
    // B18R6: no bb local, plain direct args with
    // return-out kept (bb local R5 same size, diff;
    // direct casts were pre-return-out with int
    // params). Orig mov edx,[esp+8] (b) / sub esp,20
    // / lea eax,[esp] / push eax / mov eax,[esp+28]
    // (a) / push edx / push eax: RTL evaluation of
    // Helper(a, b, &local) may load b into edx first
    // and reload a into eax after the lea/push.
    // Wrap param types unchanged (PAI0 backref).
    CStruct0049BC40 local;
    // B18R8: helper third arg as reference, twin of
    // the 49b9f0 R6 lever (pointer third arg + ref
    // out R7 same size, diff). Orig mov edx,[esp+8]
    // (b) / sub esp,20 / lea eax,[esp] / push eax /
    // mov eax,[esp+28] (a) / push edx / push eax.
    Helper0049B8F0(a, b, *(unsigned int *)&local);
    out.m_arr[0] = local.m_arr[0];
    out.m_arr[1] = local.m_arr[1];
    out.m_arr[2] = local.m_arr[2];
    out.m_arr[3] = local.m_arr[3];
    out.m_arr[4] = local.m_arr[4];
    out.m_arr[5] = local.m_arr[5];
    out.m_arr[6] = local.m_arr[6];
    out.m_arr[7] = local.m_arr[7];
    return out;
}

// ---- free / destructors ----

// 0x0040a000
struct CUnk0040A000 {
    char _pad[8];
    void *m_8;
    CUnk0040A000 *m_pp[0x7d];
};

void Free0040A000(CUnk0040A000 *p)
{
    if (p) {
        if (p->m_8) {
            for (int i = 0; i < 0x7d; i++) {
                Free0040A000(p->m_pp[i]);
            }
        }
        free(p);
    }
}

// 0x004688a0
#pragma pack(push, 1)
struct CUnk004688A0 {
    char _pad[0x7213];
    void *m_p7213;
    void *m_p7217;
    void Helper();
    void Dtor();
};
#pragma pack(pop)

extern void BaseDtor004688A0();

void CUnk004688A0::Dtor()
{
    Helper();
    if (m_p7213) {
        free(m_p7213);
    }
    if (m_p7217) {
        free(m_p7217);
    }
    BaseDtor004688A0();
}

// 0x004913a0
struct CNode004913A0 {
    CNode004913A0 *m_0;
    char _pad[8 - 4];
    CNode004913A0 *m_8;
    char _pad2[0x2d - 0xc];
    unsigned char m_b2d;
    void Helper();
};

struct CUnk004913A0 {
    void FreeTree(CNode004913A0 *node);
};

void CUnk004913A0::FreeTree(CNode004913A0 *node)
{
    for (CNode004913A0 *pnode = node; !pnode->m_b2d; node = pnode) {
        FreeTree(pnode->m_8);
        pnode = pnode->m_0;
        node->Helper();
        free(node);
    }
}

// ---- pool / global-net calls ----

struct CPool00470840 {
    int Helper(int a, int b, int c, int d, int e, int f);
};

struct CNet00470840 {
    char _pad[0x10];
    CPool00470840 *m_10;
};

extern CNet00470840 *g_pNet00470840;

// 0x00470840
struct CArg00470840 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
};

int Wrap00470840(void *dummy, CArg00470840 *p)
{
    volatile int vals[3];
    vals[0] = p->m_c;
    vals[1] = p->m_10;
    vals[2] = p->m_14;
    CPool00470840 *pool = g_pNet00470840->m_10;
    if (!pool) {
        return 0;
    }
    return pool->Helper(p->m_4, p->m_8, vals[0], vals[1], vals[2],
                        p->m_18);
}

// 0x004879f0
#pragma pack(push, 1)
struct CUnk004879F0 {
    char _pad[0x2faa];
    int m_2faa;
    int m_2fae;
    int m_2fb2;
    int m_2fb6;
    int m_2fba;
    int m_2fbe;
    unsigned char m_b2fc2;
    int m_2fc3;
    void Helper(int a);
    void Set(unsigned char flag, int a, int b, int c, int d, int e,
             int f, int g);
};
#pragma pack(pop)

void CUnk004879F0::Set(unsigned char flag, int a, int b, int c, int d,
                       int e, int f, int g)
{
    m_2faa = a;
    m_2fae = b;
    m_2fb2 = c;
    m_2fb6 = d;
    m_2fba = e;
    m_2fbe = f;
    m_2fc3 = g;
    m_b2fc2 = flag;
    Helper(1);
}

// 0x00458000
struct CUnk00458000 {
    char _pad[0x80];
    unsigned char m_b80;
    char _pad2[0x84 - 0x81];
    int m_84[16];
    int m_c4[16];
    int m_104[4];
    int m_114[4];
    int m_124[4];
    void Wrap(int a, int b);
};

extern void Helper00458000(int a, int b, int *c, int *d, int *e, int *f,
                           int *g, int *h, int *i, int *j);

void CUnk00458000::Wrap(int a, int b)
{
    if (m_b80) {
        Helper00458000(b, a, m_84, m_c4, m_84 + 28, m_124, m_84 + 20,
               m_84 + 24, m_104, m_114);
    }
}

// 0x00403150
struct CInner00403150 {
    char _pad[0x10];
    int m_10;
};

struct CUnk00403150 {
    CInner00403150 *m_0;
    int m_4;
    char _pad[0x18 - 8];
    int *m_18;
    char _pad2[0x20 - 0x1c];
    int *m_20;
};

int Alloc00403150(CUnk00403150 *p, int n, int *out1, int *out2)
{
    int base = p->m_4;
    if (!base) {
        base = (int)p->m_0 + p->m_0->m_10;
    }
    if ((unsigned int)((char *)p->m_20 - (char *)(p->m_18 + n)) < 0x40) {
        return 0x10;
    }
    *out1 = (int)p->m_18;
    *out2 = (int)p->m_18 + base;
    p->m_18 += n;
    return 0;
}

// 0x0044aa10
struct CNode0044AA10 {
    int m_0;
    int m_4;
    char _pad[0x14 - 8];
    CNode0044AA10 *m_14;
};

struct CUnk0044AA10 {
    char _pad[0x1a8];
    CUnk0044AA10 *m_1a8;
    char _pad2[0x228 - 0x1ac];
    CNode0044AA10 *m_228;
};

extern CNode0044AA10 *Helper0044A7A0(CUnk0044AA10 *p, int a, int b,
                                     int c);

CNode0044AA10 *Find0044AA10(CUnk0044AA10 *p, int a, int b, int c)
{
    CUnk0044AA10 *owner = p->m_1a8 ? p->m_1a8 : p;
    CNode0044AA10 *node = owner->m_228;
    while (node) {
        if (node->m_0 == a && node->m_4 == c) {
            return node;
        }
        node = node->m_14;
    }
    return Helper0044A7A0(p, a, b, c);
}

// 0x00463110
struct CUnk00463110 {
    unsigned char Helper1(int a);
    int Helper2(int a, char *flag);
    void Helper3(int a, int p);
    unsigned char Wrap(int a);
};

unsigned char CUnk00463110::Wrap(int a)
{
    // Orig loads the flag byte straight into BL (mov bl,
    // [esp+0x10] / test bl,bl).  Aliasing the arg slot gave
    // mov cl + mov bl,cl (+2); a named flag local (dead arg
    // slot reused for it, a kept in EDI via aa) should load
    // directly into BL.
    // Round 5: bool flag declared first (orig push ebx, flag in
    // the dead arg slot, mov bl,[esp+0x10], return bl; uchar
    // flag gave cl + stack reload).
    // Round 8: result copy live across Helper3 (R7
    // register bool flag obj 64/64 but no EBX at all: lea
    // eax,[esp+0xc], mov cl,[esp+0xc], return reloads
    // [esp+0xc]; R6 int flag likewise reloaded).  Orig
    // slow path: push ebx / lea eax,[esp+0x10] (flag in
    // the dead arg slot) / push eax / push edi / call
    // Helper2 / mov bl,[esp+0x10] / test bl,bl / ... /
    // mov al,bl.  A named result copy tested and returned
    // after Helper3 is live across that call, so it needs
    // a callee-saved register (BL), with push ebx at the
    // slow-path head shifting the flag lea to [esp+0x10].
    // B18: unsigned char flag+result (Helper2 dummy
    // takes uchar*): bool flag obj 66 vs orig 64 (mov cl,
    // [esp+10] / mov bl,cl conversion copy). Same-type
    // uchar copy should load bl,[esp+10] directly.
    // B18R2: signed char flag/result (bool and
    // unsigned char forms both copied cl->bl, obj
    // 66/64). Char copy should load bl,[esp+10]
    // directly, test bl,bl, mov al,bl at the tail.
    // B18R3: volatile flag (bool/uchar/char copies
    // all loaded cl then mov bl,cl, obj 66/64). A
    // volatile read must materialise once, directly
    // into the callee-saved BL that result lives in
    // across Helper3: orig mov bl,[esp+10] / test
    // bl,bl / mov al,bl.
    volatile char flag;
    int aa = a;
    if (Helper1(aa)) {
        return 1;
    }
    int p = Helper2(aa, (char *)&flag);
    // Round 9: bool result copy (R8 unsigned char copy
    // obj 66 vs orig 64: mov cl,[esp+0x10] / test cl,cl
    // / mov bl,cl -- the bool->uchar conversion loaded
    // into CL and copied to BL).  A same-type bool copy
    // needs no conversion, so the load may go straight
    // into BL as orig (mov bl,[esp+0x10] / test bl,bl /
    // mov al,bl), still live across Helper3.
    char result = flag;
    if (result) {
        Helper3(aa, p);
    }
    return (unsigned char)result;
}

// 0x00496b70
#pragma pack(push, 1)
struct CElem00496B70 {
    char _pad[0x30cf];
    struct CSub00496B70 *m_30cf;
};

struct CSub00496B70 {
    int Helper(int a, int b, int c, int d);
};

struct CPool00496B70 {
    char _pad[0x25d84];
    CElem00496B70 *m_pp[1];
};

struct CNet00496B70 {
    char _pad[8];
    CPool00496B70 *m_8;
};
#pragma pack(pop)

extern CNet00496B70 *g_pNet00496B70;

void __stdcall Wrap00496B70(int a, int b, int c, int d, unsigned short id)
{
    CNet00496B70 *net = g_pNet00496B70;
    if (net && net->m_8 && id < 1000 && net->m_8->m_pp[id]) {
        net->m_8->m_pp[id]->m_30cf->Helper(a, b, c, d);
    }
}

// ---- lock / vector / misc ----

// 0x00412de0
extern void *Helper00412DE0(int a);
extern unsigned char Helper00412DE1();

void Wrap00412DE0(int n, char *dst)
{
    char *p = dst;
    int count = n;
    void *lock = Helper00412DE0(5);
    Helper00407E50(lock);
    while (count) {
        *p++ = Helper00412DE1();
        count--;
    }
    Helper00407E90(lock);
}

// 0x0046a580
struct CUnk0046A580 {
    char _pad[4];
    int *m_4;
    int *m_8;
    int *m_c;
    // B19R7: Helper signature mirrors the real
    // callee (std::vector<int>::insert at 0x46a1c0,
    // Insert(int*, unsigned int, const int&) in
    // smallfuncs40.cpp), not (int*, int, const int*).
    // B19R9: pos as a by-value iterator struct dummy
    // (see slow arm below).
    struct CIter0046A580 {
        int *m_p;
        CIter0046A580(int *p) : m_p(p) {}
    };
    void Helper(CIter0046A580 pos, unsigned int n,
                const int &value);
    int Size() { return !m_4 ? 0 : m_8 - m_4; }
    int Capacity() { return m_4 ? m_c - m_4 : 0; }
    void PushBack(const int &value);
};

// B18R8: const int& value (begin+v locals R7 obj
// 74 vs orig 77; pointer forms 75-77 reg-swapped).
// Orig fast eax=[ecx+8] / edx=[esp+8] / edx=[edx] /
// [eax]=edx, slow edx=[esp+8] / eax=[ecx+8] / push
// edx/1/eax: the reference itself is the edx value
// in both arms, end rematerialises in eax, and the
// Size()/Capacity() ternaries stay inlined.
// COORDINATOR mangling ?PushBack@CUnk0046A580@@QAEXPBH@Z
// -> ?PushBack@CUnk0046A580@@QAEXABH@Z.
void CUnk0046A580::PushBack(const int &value)
{
    // Round 9: end declared BEFORE the branch and used
    // in both arms (R8 end=end=m_8 inside the Helper
    // arg, R7 end-before-v, R6 inline m_8, R4 v-before-
    // end all obj 77/77 with eax=value / edx=m_8).
    // Orig: fast arm mov eax,[ecx+8] (end in EAX), slow
    // arm mov edx,[esp+8] (value) / mov eax,[ecx+8]
    // (end rematerialised in EAX) / push edx / push 1 /
    // push eax.  A single end live into both arms
    // reserves EAX for end (rematerialised per arm
    // across the size/capacity computation), leaving
    // EDX for the value load in the slow arm.
    // B18: post-increment store, no end local. End-local
    // obj 76 vs orig 77. Orig fast: eax=[ecx+8] / edx=
    // [esp+8] / edx=[edx] / [eax]=edx / eax+=4 / [ecx+8]
    // =eax; slow: edx=[esp+8] / eax=[ecx+8] / push edx /
    // push 1 / push eax.
    // B18R2: named value-pointer local live into both
    // arms (post-increment-only R1 and end-local forms
    // swapped eax/edx). v should claim edx in both
    // arms -- fast edx=[esp+8]/edx=[edx]/[eax]=edx,
    // slow edx=[esp+8]/eax=[ecx+8]/push edx/1/eax --
    // leaving eax for m_8 in both arms.
    // B18R3: end and v locals together (end-only
    // 77/77 reg-swapped, v-only obj 75/77, post-inc
    // only 76/77). Orig fast eax=[ecx+8] / edx=
    // [esp+8] / edx=[edx] / [eax]=edx / eax+=4 /
    // [ecx+8]=eax; slow edx=[esp+8] / eax=[ecx+8] /
    // push edx / push 1 / push eax. Two named locals
    // live into both arms should reserve eax=end
    // and edx=value in each arm.
    // B18R4: size/capacity ternaries inlined in the
    // condition (Size()/Capacity() methods + end/v
    // locals R3 obj 76 vs orig 77). Orig esi=m_4 /
    // test esi / xor edx (size 0) or edx=m_8-m_4 sar2
    // / test esi / jz slow / eax=m_c-m_4 sar2 / cmp
    // edx,eax / jnc slow: both diffs are open-coded
    // ternaries on m_4 in the condition itself, with
    // the capacity test merging into the slow jump.
    // B18R5: end local only, value direct, with the
    // inline ternaries (end+v + ternaries R4 obj 76
    // vs orig 77; end-only with Size()/Capacity()
    // 77/77 reg-swapped). Orig fast eax=[ecx+8] /
    // edx=[esp+8] / edx=[edx] / [eax]=edx, slow edx=
    // [esp+8] / eax=[ecx+8] / push edx/1/eax: value
    // loads straight from its arg slot into edx in
    // both arms, end rematerialised in eax.
    // B18R6: v local + post-increment store, no end
    // local, inline ternaries kept (end-only +
    // ternaries R5 obj 76 vs orig 77; end-only with
    // Size()/Capacity() 77/77 reg-swapped). Orig fast
    // eax=[ecx+8] / edx=[esp+8] / edx=[edx] / [eax]=
    // edx / eax+=4 / [ecx+8]=eax; slow edx=[esp+8] /
    // eax=[ecx+8] / push edx/1/eax: v claims edx in
    // both arms, m_8 rematerialises in eax.
    // B18R7: named begin local feeding both
    // ternaries (v local + post-inc + inline
    // ternaries R6 obj 75 vs orig 77). Orig push esi
    // / mov esi,[ecx+4] / test esi / xor edx or edx=
    // m_8-esi sar2 / test esi / jz slow / eax=m_c-esi
    // sar2: begin is a named local kept in esi across
    // both size and capacity computations, which
    // also frees eax/edx for end/value in the arms.
    // B18R9: named begin local + inline ternaries
    // with the const-ref value (const ref + Size()/
    // Capacity() methods R8 obj 75 vs orig 77; begin
    // local was pre-const-ref R7 obj 74, inline
    // ternaries pre-const-ref R4 obj 76). Orig push
    // esi / mov esi,[ecx+4] / test esi / xor edx or
    // edx=m_8-esi sar2 / test esi again / jz slow /
    // eax=m_c-esi sar2 / cmp edx,eax / jnc slow:
    // begin is a named local kept in esi across both
    // ternary computations, adding push/pop esi.
    // B18R10: begin AND end locals with const-ref value
    // (begin-only + const ref R9 obj 74 vs orig 77;
    // end+v pre-const-ref 76, end-only 77 reg-swapped).
    // Orig esi=begin across both ternaries, fast eax=
    // [ecx+8] / edx=[esp+8] / edx=[edx] / [eax]=edx /
    // eax+=4 / [ecx+8]=eax, slow edx=[esp+8] / eax=
    // [ecx+8] / push edx/1/eax: end live into both arms
    // reserves eax, begin keeps esi (push/pop), and the
    // reference value loads into edx in each arm.
    // B18R11: named size/cap locals materialised
    // before the branch (begin+end+inline ternaries
    // R10 obj 68 vs orig 77: the condition collapsed
    // to end<m_c). Orig esi=begin / xor edx or edx=
    // m_8-esi sar2 / test esi / jz slow / eax=m_c-esi
    // sar2 / cmp edx,eax / jnc slow: both diffs are
    // computed values in edx/eax, as named locals
    // evaluated before the test should force.
    // B18R12: size/cap via Size()/Capacity() methods,
    // no begin/end locals before the branch (named
    // size/cap from begin/end R11 still obj 68: the
    // algebra collapsed). The methods read m_4/m_8/
    // m_c fields directly, so no end<m_c collapse;
    // orig esi=m_4 across both diffs, edx=size,
    // eax=cap, then eax=[ecx+8] rematerialised in
    // each arm, as an end declared after may sink.
    // B18R13: named begin local tested in the branch
    // condition, size/cap still via methods (methods +
    // end R12 obj 74 vs orig 77; begin local with inline
    // ternaries R7/R9, size/cap locals collapsing R11).
    // Orig push esi / esi=[ecx+4] / test esi (size) /
    // test esi / jz slow / eax=cap / cmp edx,eax / jnc
    // slow, pop esi in both arms: begin kept in esi
    // across both computations and retested at the
    // branch should restore push/pop esi + the test.
    // B18R14: REVERT R13 named begin tested in the
    // branch (obj 85 vs orig 77; R12 methods + end
    // obj 74); lever on top is end declared BEFORE
    // size/cap. Orig push esi / esi=[ecx+4] / test
    // esi / edx=size / test esi / jz slow / eax=cap
    // / cmp edx,eax / jnc slow, fast eax=[ecx+8] /
    // edx=value, slow edx=value / eax=[ecx+8]: end
    // live across both method computations may
    // claim a callee-saved register (push/pop) and
    // rematerialise in eax in each arm, restoring
    // the 3 bytes R12 lacked without a begin test.
    // B19R1: Size()/Capacity() inline in the condition,
    // end declared before (end + named size/cap locals
    // R14 obj 76 vs orig 77; methods+end-after R12 74).
    // Orig esi=begin across both diffs, edx=size, eax=
    // cap, cmp edx,eax/jnc slow, fast eax=[ecx+8] /
    // edx=value, slow edx=value / eax=[ecx+8]: the
    // upstream push_back shape if (size() < capacity())
    // keeps both diffs as condition values in edx/eax
    // instead of named locals, with end live into both
    // arms rematerialising in eax.
    // B19R2: else arm passes m_8 field, not end local
    // (inline-condition R1 inert obj 76 vs orig 77).
    // Orig slow arm edx=[esp+8] / eax=[ecx+8] / push
    // edx/1/eax: end rematerialises from the field in
    // eax there, while fast arm eax=[ecx+8] / edx=
    // [esp+8] / edx=[edx] / [eax]=edx. End live only
    // into the fast arm may claim eax there and free
    // the slow-arm reload ordering (+1).
    // B19R3: no end local, post-increment on the
    // field (end local R1/R2 obj 76 vs orig 77: end
    // claimed EDI, push/pop EDI in both arms, value
    // in EAX). Orig only ESI saved, fast EAX=[ECX+8]
    // / EDX=value / [EAX]=EDX / EAX+=4 / [ECX+8]=EAX,
    // slow EDX=value / EAX=[ECX+8] / push EDX/1/EAX:
    // with no end local, m_8 rematerialises in EAX
    // per arm and value loads into EDX. (Post-inc
    // alone was B18 obj 76, but never with the
    // inline Size()<Capacity() condition.)
    // B19R4: end local inside the fast arm only
    // (no-end post-inc R3 obj 75 vs orig 77; end
    // before the branch R1/R2 obj 76 but claimed
    // EDI push/pop; end-after with Size()/Capacity()
    // methods B18R12 obj 74). Orig fast EAX=[ECX+8]
    // / EDX=value / [EAX]=EDX / EAX+=4 / [ECX+8]=EAX,
    // slow EDX=value / EAX=[ECX+8] / push EDX/1/EAX:
    // an arm-local end materialises in EAX in the
    // fast arm (value in EDX) without a callee-saved
    // claim across the condition, and the slow arm
    // rematerialises m_8 in EAX from the field (+2).
    if ((unsigned int)Size() < (unsigned int)Capacity()) {
        int *end = m_8;
        *end = value;
        m_8 = end + 1;
    } else {
        // B19R7: upstream _Insert call shape (decl
        // order v-first B19R6 and end-first B19R5
        // both byte-inert: exact size 77, slow arm
        // obj mov eax,[esp+8] / mov edx,[ecx+8] /
        // push eax/1/edx vs orig mov edx,[esp+8] /
        // mov eax,[ecx+8] / push edx/1/eax).  The
        // real callee takes const int& (see Helper
        // declaration), so passing value itself --
        // the Dinkumware _Insert(end(), 1, _Val)
        // form, no &value pointer local -- should
        // seat the reference load in EDX and end
        // rematerialised in EAX, as in orig.
        // B19R8: named reference local + m_8 field
        // passed directly, no end local in the slow
        // arm (B19R7 const-ref Helper signature
        // inert: exact size 77, slow arm obj mov
        // eax,[esp+8] / mov edx,[ecx+8] / push
        // eax/1/edx vs orig mov edx,[esp+8] / mov
        // eax,[ecx+8] / push edx/1/eax; decl-order
        // v-first/end-first pointer forms B19R5/R6
        // also inert).  The end local claims eax
        // first and pushes the reference load to
        // eax; a reference local born first should
        // claim edx for the value load, leaving
        // eax for the m_8 field reload in the
        // _Insert(end(), 1, _Val) argument setup.
        // B19R9: _Insert(end(), 1, _Val) with end()
        // as a by-value iterator temp, value passed
        // directly (named reference local + m_8 field
        // R8 inert, exact size 77, slow arm obj mov
        // eax,[esp+8] / mov edx,[ecx+8] / push eax/1/
        // edx vs orig mov edx,[esp+8] / mov eax,
        // [ecx+8] / push edx/1/eax; decl-order pointer
        // forms R5/R6 and const-ref signature R7 also
        // inert). The Dinkumware iterator temp is
        // constructed from _Mylast as the first arg,
        // evaluated last in RTL order: the _Val
        // reference load should seat in EDX first and
        // the iterator's _Mylast reload in EAX, as orig.
        Helper(CIter0046A580(m_8), 1, value);
    }
}

// 0x0046dba0
extern int Helper00401710(void *p, int a, int *out);
extern int Helper00401C90(void *p, int *out, int a);

struct CUnk0046DBA0 {
    char _pad[0x68];
    unsigned char m_b68;
    int Wrap(int a);
};

int CUnk0046DBA0::Wrap(int a)
{
    if (!m_b68) {
        return 0;
    }
    int local = 0;
    if (!Helper00401710(this, a, &a)) {
        Helper00401C90(this, &local, a);
    }
    return local;
}

// 0x00434840
struct CInner00434840 {
    char _pad[0x44];
    void *m_44;
};

struct CArg00434840 {
    char _pad[0x10];
    int m_10;
    CInner00434840 *m_14;
};

extern int Helper00434350(int a);
extern void Helper00408130(void *a, void *b);

int Wrap00434840(CArg00434840 *p)
{
    if (p) {
        CInner00434840 *inner = p->m_14;
        Helper00407E50(inner->m_44);
        int result = Helper00434350(p->m_10);
        Helper00408130(inner, p);
        Helper00407E90(inner->m_44);
        return result;
    }
    return 0;
}

// 0x00407100
struct CArg00407100 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

extern __declspec(dllimport) void __stdcall Import00407100(void *p);
extern __declspec(dllimport) void __stdcall Import00407101(void *p);

int Wrap00407100(int dummy, CArg00407100 *p)
{
    char local[0x10];
    Import00407100(local);
    if (p->m_4) {
        *(short *)local = (short)p->m_4;
    }
    if (p->m_8) {
        *(short *)(local + 2) = (short)p->m_8;
    }
    if (p->m_c) {
        *(short *)(local + 6) = (short)p->m_c;
    }
    Import00407101(local);
    return 0;
}

// 0x00407010
int Wrap00407010(int dummy, CArg00407100 *p)
{
    char local[0x10];
    Import00407100(local);
    if (p->m_4 >= 0) {
        *(short *)(local + 8) = (short)p->m_4;
    }
    if (p->m_8 >= 0) {
        *(short *)(local + 10) = (short)p->m_8;
    }
    if (p->m_c >= 0) {
        *(short *)(local + 12) = (short)p->m_c;
    }
    Import00407101(local);
    return 0;
}

// 0x00437520
struct CArg00437520 {
    char _pad[0x44];
    void *m_44;
};

struct CObj00437520 {
    int Helper();
};

// createCollation shape: EAX=zName, db/enc/collType/pCtx/xCompare/xDel
// on stack (static convention, same TU in the original sqlite3.c)
static __declspec(noinline) int Helper004338A0(void *db, const char *zName,
                                               unsigned char enc,
                                               unsigned char collType,
                                               void *pCtx, void *xCompare,
                                               void *xDel)
{
    int n = (int)strlen(zName);
    int enc2 = enc;
    if (enc2 == 4 || enc2 == 8) {
        enc2 = 2;
    }
    if (enc2 < 1 || enc2 > 3) {
        return 21;
    }
    if (!db) {
        return n;
    }
    return n + enc2 + collType + (pCtx != 0) + (xCompare != 0) +
           (xDel != 0);
}

// sqlite3ApiExit shape (same dummy as smallfuncs18): ESI=db, ECX=rc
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

int Wrap00437520(CArg00437520 *p, int a, int b, int c, int d, int e)
{
    Helper00407E50(p->m_44);
    int rc = Helper004338A0(p, (const char *)a, (unsigned char)b, 0, (void *)c,
                            (void *)d, 0);
    rc = Helper004340C0(p, rc);
    Helper00407E90(p->m_44);
    return rc;
}

// 0x00437570
int Wrap00437570(CArg00437520 *p, int a, int b, int c, int d, int e)
{
    Helper00407E50(p->m_44);
    int rc = Helper004338A0(p, (const char *)a, (unsigned char)b, 0, (void *)c,
                            (void *)d, (void *)e);
    rc = Helper004340C0(p, rc);
    Helper00407E90(p->m_44);
    return rc;
}

// 0x00488710
struct CUnk00488710 {
    void *m_pp[768];
    void FreeAll();
};

void CUnk00488710::FreeAll()
{
    void **p = m_pp + 512;
    for (int i = 256; i != 0; i--) {
        if (p[-256]) {
            free(p[-256]);
            p[-256] = 0;
        }
        if (*p) {
            free(*p);
            *p = 0;
        }
        p++;
    }
}

// 0x00403840
extern void Helper0049F334(void *p);
extern char g_obj00403840[];
extern __declspec(dllimport) void * __stdcall Import00403840(int a);
extern __declspec(dllimport) void __stdcall Import00403841(void *p,
                                                            void *local);

void Wrap00403840(int *out1, int *out2)
{
    char local[0x18];
    Helper0049F334(g_obj00403840);
    Import00403841(Import00403840(-11), local);
    if (out1) {
        *out1 = *(short *)(local + 4) + 1;
    }
    if (out2) {
        *out2 = *(short *)(local + 6) + 1;
    }
}

// 0x0046d250
extern int Helper0049F7F0(const char *s);

int *Parse0046D250(int *p, int *out)
{
    char buf[12];
    int i = 0;
    while (*p && (char)*p >= '0' && (char)*p <= '9' && i < 11) {
        buf[i++] = (char)*p++;
    }
    buf[i] = 0;
    *out = Helper0049F7F0(buf);
    return p;
}

// 0x00493ca0
#pragma pack(push, 1)
struct CId00493CA0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CRak00493CA0 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7(int a, int b, int c, int d, CId00493CA0 id, int e);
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
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual CId00493CA0 *V58(CId00493CA0 *out, int id);
};

struct CUnk00493CA0 {
    char _pad[0x40];
    CRak00493CA0 *m_40;
    void Wrap(int a, unsigned short id);
};

void CUnk00493CA0::Wrap(int a, unsigned short id)
{
    struct { unsigned short m_0; CId00493CA0 m_2; } pidWrap;
    m_40->V7(a, 1, 7, 1, *m_40->V58(&pidWrap.m_2, id), 0);
}

// 0x00401590
struct CInner00401590 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x24 - 0xc];
    int m_24;
    int m_28;
};

struct CArg00401590 {
    CInner00401590 *m_0;
};

int Copy00401590(CArg00401590 *p, int index, char *dst)
{
    CInner00401590 *inner = p->m_0;
    int count = (inner->m_28 - inner->m_24) / inner->m_wa;
    if (index >= count) {
        return 0x14;
    }
    char *src = (char *)inner + inner->m_24 + inner->m_wa * index;
    if (inner->m_wa == 8) {
        src = (char *)inner + *(int *)(src + 4);
    } else {
        src += 4;
    }
    char c;
    do {
        c = *src++;
        *dst++ = c;
    } while (c);
    return 0;
}

// 0x004016b0
struct CInner004016B0 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x20 - 0xc];
    int m_20;
    int m_24;
};

struct CArg004016B0 {
    CInner004016B0 *m_0;
};

int Copy004016B0(CArg004016B0 *p, int index, char *dst)
{
    CInner004016B0 *inner = p->m_0;
    int count = (inner->m_24 - inner->m_20) / inner->m_wa;
    if (index >= count) {
        return 0x14;
    }
    char *src = (char *)inner + inner->m_20 + inner->m_wa * index;
    if (inner->m_wa == 8) {
        src = (char *)inner + *(int *)(src + 4);
    } else {
        src += 4;
    }
    char c;
    do {
        c = *src++;
        *dst++ = c;
    } while (c);
    return 0;
}

// 0x00450820
#pragma pack(push, 1)
struct CId00450820 {
    unsigned int binaryAddress;
    unsigned short port;
    CId00450820(unsigned int a, unsigned short b)
        : binaryAddress(a), port(b)
    {
    }
    unsigned char Helper(void *g);
};
#pragma pack(pop)

extern unsigned char Helper0044EEC0(void *p, void *fn);
extern void Helper0048F9E0(void *a, void *b, CId00450820 id);
extern char g_obj00450820[];

struct CUnk00450820 {
    unsigned char Wrap(void *a, void *b, unsigned int ip,
                       unsigned short port);
};

unsigned char CUnk00450820::Wrap(void *a, void *b, unsigned int ip,
                                 unsigned short port)
{
    if (!a || !b) {
        return 0;
    }
    if (((CId00450820 *)&ip)->Helper(g_obj00450820)) {
        return 0;
    }
    Helper0048F9E0(a, b, *(CId00450820 *)&ip);
    return 1;
}

// ---- CRT-shaped (/Os) ----

#pragma optimize("s", on)

// 0x004a022c
extern __declspec(dllimport) void * __stdcall Import004A022C(void *p);
extern __declspec(dllimport) void * __stdcall Import004A022D();
extern void Helper004A5FAD(void *p);

int Wrap004A022C(void *p)
{
    void *q;
    if (!Import004A022C(p)) {
        q = Import004A022D();
    } else {
        q = 0;
    }
    if (q) {
        Helper004A5FAD(q);
        return -1;
    }
    return 0;
}

#pragma optimize("t", on)
