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
static int Helper0041FEF0(int a, unsigned char flag); // ESI=a, BL=flag
static int *Helper00412900(int size);
static int Helper004115C0(void *p); // ESI=p (shaped dummy below)
static unsigned char Helper004157B0(void *p);
static unsigned char Helper00415810(int a, unsigned char b);
static int Helper00419710(int a8, int b); // EBX=a8, b on stack
extern int Helper00443A410(void);
static void Helper00414E70(int a, int b, int c, ...); // eax/ecx/edx, d stack
static int Helper0040DE90(int a, int b, void *func, int zero); // EBX=a, rest stack
static int Helper004127C0(int a, ...); // EBX=a, b on stack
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
// EDX carries the node, ECX is ignored by the callee; the short
// dummy is left unset so VC7.1 emits no ECX setup at the call.
extern void __fastcall Helper00407D30(short dummy, void *p);
extern void Func004158D0(void *a, void *b);

// 0x0041ffb0
int Func0041FFB0(int a)
{
    return Helper0041FE60(a, 1);
}

// 0x0041ffc0
int Func0041FFC0(int a)
{
    return Helper0041FE60(a, 2);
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

// 0x004158b0
static unsigned char Func004158B0(void *p, int a, unsigned char b)
{
    unsigned char r = Helper004157B0(p);
    return Helper00415810(a, r) | b;
}

// 0x00419e20
int Func00419E20(int a, int b)
{
    return Helper00419710(a + 8, b);
}

extern int Helper0041C720(void);

// 0x0041cd60
void Func0041CD60(void)
{
    int p = Helper0041C720();
    if (p) {
        int a = 0;
        int b = 0;
        int c = 0x78;
        Helper00414E70(a, b, c, (void *)p);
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
    int r = Helper004127C0(a, b);
    return r;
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
    __int64 m_1e0;
};

struct CUnk0041FF10 {
    CSub0041FF10 *m_0;
    char _pad[0x38 - 4];
    unsigned char m_38;
    char _pad2[0x58 - 0x39];
    int m_58;
    char m_5c[0xc8 - 0x5c];
    __int64 m_c8;
};

extern char g_sz0041FF10[];
static void Helper0041DB50(void *db, void *buf, ...); // EAX=db, EDI=buf, fmt stack

int __fastcall Func0041FF10(CUnk0041FF10 *s, int flag)
{
    CSub0041FF10 *sub = *(CSub0041FF10 *volatile *)&s->m_0;
    if (flag) {
        if (!(sub->m_1e0 > 0))
            return 0;
    } else {
        if (s->m_c8 <= 0)
            return 0;
    }
    s->m_58 = 0x13;
    s->m_38 = 2;
    Helper0041DB50(sub, s->m_5c, g_sz0041FF10);
    return 1;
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

// 0x00412450
struct CUnk00412450 {
    char _pad[0xc];
    CUnk00412450 *m_c;
};

extern CUnk00412450 *g_004ED468;

int Func00412450(CUnk00412450 *node, int flag)
{
    short dummy;
    int r = Helper00443A410();
    if (r)
        return r;
    void *lock = Helper00407E10(2);
    Helper00407E50(lock);
    Helper00407D30(dummy, node);
    CUnk00412450 *head = g_004ED468;
    if (!flag && head) {
        node->m_c = head->m_c;
        head->m_c = node;
        Helper00407E90(lock);
        return 0;
    }
    node->m_c = head;
    g_004ED468 = node;
    Helper00407E90(lock);
    return 0;
}

// EDI carries the field, a on stack.
static int Helper0040ECE0(void *field, ...); // EDI=field, a stack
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
    for (; node; node = node->m_1c) {
        if (Helper0040ECE0(node->m_0, a))
            goto found;
        if (Helper00420930(a, node->m_8))
            goto found;
        if (Helper004161C0(a, node->m_c))
            goto found;
        if (Helper004161C0(a, node->m_14))
            goto found;
    }
    return 0;
found:
    return 1;
}

static void Helper0040D1E0(void *p);
// sqlite3VdbeMemGrow(pMem, n, preserve): preserve in EAX, n in
// ECX, pMem on stack. Variadic tail forces sub to the stack;
// (preserve,size,sub) plain put sub in EAX / preserve in EDX.
static void Helper00414B80(int preserve, int size, ...);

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
    CSub004154A0 *sub = s->m_30;
    if (sub->m_1d & 0x20)
        return sub->m_14;
    if (size <= 0) {
        Helper0040D1E0(sub);
        sub->m_14 = 0;
        // Volatile reload: original returns [sub+0x14] (3 bytes),
        // not xor eax,eax, and loads it before the m_1c store.
        void *r = *(void *volatile *)&sub->m_14;
        sub->m_1c = 1;
        return r;
    }
    Helper00414B80(0, size, sub);
    sub->m_1c = 0x2000;
    sub->m_0 = s->m_0;
    if (sub->m_14)
        memset(sub->m_14, 0, size);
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

static int Helper004113F0(int len, char *p);

// 0x00411410
int Func00411410(int a, int len1, char *s1, int len2, char *s2)
{
    int n = len2;
    if (len1 < n)
        n = len1;
    int r = memcmp(s1, s2, n);
    if (!r) {
        if (a && Helper004113F0(len1 - n, s1 + n) &&
            !Helper004113F0(len2 - n, s2 + n))
            return r;
        return len1 - len2;
    }
    return r;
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
    char _pad[3];
    unsigned char m_3;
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
    if (!s)
        return;
    if (!(*(volatile unsigned char *)&s->m_3 & 0x20)) {
        Func004158D0(a, s->m_8);
        Func004158D0(a, s->m_c);
        if (!(*(volatile unsigned char *)&s->m_3 & 0x10) &&
            (s->m_22 & 1))
            Helper00408130(a, s->m_4);
        if (*(volatile unsigned char *)&s->m_3 & 8)
            Helper0040FCE0(a, s->m_10);
        else {
            void *p = s->m_10;
            Helper0040E580(p);
        }
    }
    if (*(volatile unsigned char *)&s->m_3 & 0x40)
        return;
    Helper00408130(a, s);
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

static void Helper004106A0(void *mc, ...); // ESI=mc, a on stack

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
    void *a = s->m_0->m_0;
    struct { int n; } w;
    w.n = s->m_14;
    CElem00416F40 *elem = s->m_1c;
    if (w.n > 0) {
        do {
            if (elem->m_12 & 1)
                Func004158D0(a, elem->m_0);
            unsigned char f = elem->m_12;
            if (f & 0x10) {
                Helper004106A0(elem->m_c, a);
            } else if (f & 0x20) {
                Helper004106A0(elem->m_c, a);
            }
            elem++;
        } while (--w.n);
    }
    if ((void *)s->m_1c != (void *)((char *)s + 0x20))
        Helper00408130(a, s->m_1c);
}

// Takes sub in EAX.
static int Helper004191D0(void *p);
// EAX=s->m_c, ECX=sub->m_40 (also pushed), EDX ignored (short
// dummy unset), stack sub->m_40/size/0. a0 is not an argument; it
// is spilled across the call for the next one.
static int Helper0040B0A0(void *mc, void *m40, short dummy, void *m40b,
                          int size, int zero);
// EAX=sub->m_40, ECX ignored (short dummy unset), EDX=sub->m_84
// (also pushed), stack a0/sub->m_84/total lo/total hi.
static int Helper00407AF0(void *m40, short dummy, int m84, void *a0,
                          int m84b, int lo, int hi);
extern int Helper00413AD0(void *p);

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
    CSub00419210 *sub = s->m_10;
    if (sub->m_5 != 2) {
        (void)*(void *volatile *)&s->m_10;
        int r = Helper004191D0(sub);
        if (r)
            return r;
        int size = (sub->m_84 + 4) * sub->m_30;
        void *a0 = s->m_0;
        short dummy;
        r = Helper0040B0A0(s->m_c, sub->m_40, dummy, sub->m_40,
                           size, 0);
        if (r)
            return r;
        __int64 total = (unsigned int)size + 4;
        r = Helper00407AF0(sub->m_40, dummy, sub->m_84, a0,
                           sub->m_84, (int)total,
                           (int)(total >> 32));
        if (r)
            return r;
    }
    sub->m_30++;
    return Helper00413AD0(s->m_c);
}

static __int64 Helper004106C0(void *a, int *b); // ESI=a, EDX=b
// Takes s->m_10 in EAX, a on stack.
static __int64 Helper00410700(void *field, ...);

// 0x004170e0
struct CUnk004170E0 {
    unsigned char m_0;
    char _pad[2];
    unsigned char m_3;
    char _pad2[4];
    CUnk004170E0 *m_8;
    CUnk004170E0 *m_c;
    void *m_10;
    char _pad3[4];
    void *m_18;
};

__int64 Func004170E0(int a, void *b)
{
    CUnk004170E0 *s = (CUnk004170E0 *)b;
    if (!s)
        return 0;
    if (s->m_0 == 0x98)
        return Helper004106C0(s->m_18, (int *)a);
    void *c = s->m_c;
    __int64 r = Func004170E0(a, c);
    r |= Func004170E0(a, s->m_8);
    if (s->m_3 & 8) {
        r |= Helper00410700(s->m_10, a);
    } else
        r |= Func00417170(a, (CUnk00417170 *)s->m_10);
    return r;
}

// 0x004123c0
struct CUnk004123C0 {
    char _pad[0xc];
    CUnk004123C0 *m_c;
    char *m_10;
};

CUnk004123C0 *Func004123C0(char *name)
{
    if (Helper00443A410())
        return 0;
    CUnk004123C0 *node;
    void *lock = Helper00407E10(2);
    Helper00407E50(lock);
    node = (CUnk004123C0 *)g_004ED468;
    if (node) {
        do {
            if (!name || strcmp(name, node->m_10) == 0)
                break;
            node = node->m_c;
        } while (node);
    }
    Helper00407E90(lock);
    return node;
}

// EDX=size, EAX/ECX ignored (two short dummies); a and sub on stack.
static void *Helper004129A0(short dummy, short dummy2, int size, void *a,
                            void *sub);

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

__declspec(noinline) void Func00415510(CUnk00415510 *s, int idx, void *val, void *cbp)
{
    // No local copy of cbp: original reads val/cbp straight from
    // their stack slots at the fail and store sites.
    CSub00415510 *sub;
    int old;
    if (idx < 0)
        goto fail;
    sub = s->m_4;
    if (sub) {
        old = sub->m_4;
        if (old > idx)
            goto slot;
    } else {
        old = 0;
    }
    {
        short dummy, dummy2;
        sub = (CSub00415510 *)Helper004129A0(
            dummy, dummy2, idx * 8 + 0x10, s->m_18, sub);
        if (!sub) {
            // Fail block sits at the alloc-failure fallthrough
            // (jnz grow skips it), as in the original layout;
            // the idx<0 check jumps forward to it.
        fail:
            if (cbp)
                ((void (*)(void *))cbp)(val);
            return;
        }
        s->m_4 = sub;
        memset(&sub->m_8[old], 0, (idx - old) * 8 + 8);
        sub->m_4 = idx + 1;
        sub->m_0 = s->m_0;
    }
slot:
    if (sub->m_8[idx].m_0 && sub->m_8[idx].m_4)
        sub->m_8[idx].m_4(sub->m_8[idx].m_0);
    sub->m_8[idx].m_0 = val;
    sub->m_8[idx].m_4 = (void (*)(void *))cbp;
}

static int Helper004103B0(void *a, void *b);
extern void __fastcall Helper00408380(void *p);
static void *Helper00409170(void *a, void *b);
extern void Helper00418B00(const char *s, void *a, void *b);
extern int Helper0041CF00(void *a, void *b, void *c, void *d, void **out);
extern char g_sz0041D1B0[];
extern char g_sz0041D1B0B[];

// 0x0041d1b0
struct CNode0041D1B0 {
    char _pad[0x22];
    unsigned char m_22;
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

int Func0041D1B0(void *a, CNode0041D1B0 *node)
{
    void *base = *(void **)a;
    if (!(node->m_22 & 0x10))
        return 0;
    if (Helper004103B0(node, base))
        return 0;
    void *edi = node->m_3c->m_0;
    Helper00408380(edi);
    CRes0041D1B0 *res =
        (CRes0041D1B0 *)Helper00409170(edi, (char *)base + 0x114);
    if (!res) {
        Helper00418B00(g_sz0041D1B0, edi, a);
        return 1;
    }
    CNode0041D1B0 *nodeArg = node;
    node = 0;
    int r = Helper0041CF00(base, nodeArg, res, res->m_0->m_8,
                           (void **)&node);
    void *out = (void *)node;
    if (r)
        Helper00418B00(g_sz0041D1B0B, out, a);
    Helper00408130(base, out);
    return r;
}

static void Helper00408FE0(void *p); // EAX=p
static void Helper00408FF0(void *p); // EBX=p
static void Helper00416C30(void *c, int b, void *a); // EBX=c, EAX=b, EDI=a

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

void Func0041B890(CUnk0041B890 *s)
{
    CVec0041B890 v1 = s->m_4;
    CVec0041B890 v2 = s->m_24;
    Helper00408FE0(&s->m_24);
    Helper00408FF0((char *)s + 0x14);
    CNode0041B890 *node;
    for (node = v2.m_8; node; node = node->m_0)
        Helper00416C30((char *)s + 0x14, 0, node->m_8);
    Helper00408FF0(&v2);
    Helper00408FE0(&s->m_4);
    for (node = v1.m_8; node; node = node->m_0)
        Func0041ACA0((CUnk0041ACA0 *)node->m_8);
    Helper00408FF0(&v1);
    Helper00408FF0((char *)s + 0x34);
    s->m_4a &= 0xfe;
    s->m_44 = 0;
}

extern int __fastcall Helper004080B0(void *a, void *b);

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

int Func00416FC0(CUnk00416FC0 *s, int val, int flag)
{
    if (s->m_14 >= s->m_18) {
        void *a = s->m_0->m_0;
        CElem00416FC0 *old = s->m_1c;
        CElem00416FC0 *nbuf =
            (CElem00416FC0 *)Helper00412930(s->m_18 * 0x50);
        s->m_1c = nbuf;
        if (!nbuf) {
            if (flag & 1)
                Func004158D0(a, (void *)val);
            s->m_1c = old;
            return 0;
        }
        memcpy(nbuf, old, s->m_14 * 0x28);
        if (old != s->m_20)
            Helper00408130(a, old);
        s->m_18 = (int)((unsigned int)Helper004080B0(a, s->m_1c) / 0x28);
    }
    int idx = s->m_14;
    CElem00416FC0 *elem = &s->m_1c[idx];
    s->m_14 = idx + 1;
    elem->m_0 = val;
    elem->m_14 = s;
    elem->m_12 = (unsigned char)val;
    elem->m_4 = -1;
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
extern void *Func0041A330(void *a, void *b, void *c);
struct CUnk00415950;
extern CUnk00415950 *Func00415950(void *a, void *b, void *c);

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
    if (!src)
        return 0;
    CUnk0041A470 *dst = (CUnk0041A470 *)Helper00412930(0x44);
    if (!dst)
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
    unsigned short f = src->m_6;
    f = (unsigned short)(f & 0xfff7);
    dst->m_24 = 0;
    dst->m_38 = -1;
    dst->m_3c = -1;
    dst->m_40 = -1;
    dst->m_6 = f;
    return dst;
}

static void *Helper00412A70(void *b, ...); // EBX=b, a on stack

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

CUnk00415950 *Func00415950(void *a, void *b, void *c)
{
    CUnk00415950 *src = (CUnk00415950 *)b;
    if (!src)
        return 0;
    CUnk00415950 *dst = (CUnk00415950 *)Helper00412930(0x10);
    if (!dst)
        return 0;
    dst->m_8 = 0;
    dst->m_4 = src->m_0;
    dst->m_0 = src->m_0;
    CElem00415950 *elems =
        (CElem00415950 *)Helper00412930(src->m_0 * 0x14);
    dst->m_c = elems;
    if (!elems) {
        Helper00408130(a, dst);
        return 0;
    }
    CUnk00415950 *list = (CUnk00415950 *)c;
    if (list->m_0 > 0) {
        CElem00415950 *selem = list->m_c;
        int i = 0;
        do {
            elems->m_0 = Helper00420310(a, selem->m_0, c);
            elems->m_4 = Helper00412A70(selem->m_4, a);
            elems->m_8 = Helper00412A70(selem->m_8, a);
            elems->m_c = selem->m_c;
            elems->m_d = 0;
            elems->m_e = selem->m_e;
            elems->m_10 = selem->m_10;
            i++;
            elems++;
            selem++;
        } while (i < list->m_0);
    }
    return dst;
}

extern int __fastcall Helper0040EB80(void *a, void *b);
extern int __fastcall Helper00408450(void *a, void *b);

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
    if (!a || !b)
        return a == b ? 0 : 2;
    unsigned short af0 = a->m_2;
    unsigned short bf0 = b->m_2;
    if (!(af0 & 0x800) && !(bf0 & 0x800) &&
        !((bf0 ^ af0) & 0x10) && a->m_0 == b->m_0) {
        if (Func00415FE0(a->m_8, b->m_8))
            return 2;
        if (Func00415FE0(a->m_c, b->m_c))
            return 2;
    }
    if (Helper0040EB80(a->m_10, b->m_10))
        return 2;
    if (a->m_18 != b->m_18 || a->m_1c != b->m_1c)
        return 2;
    unsigned short af = a->m_2;
    if (af & 0x400) {
        if (!(b->m_2 & 0x400))
            return 2;
        if (a->m_4 != b->m_4)
            return 2;
    } else if (a->m_0 != 0x98 && a->m_4) {
        if (b->m_2 & 0x400)
            return 2;
        if (!b->m_4)
            return 2;
        if (Helper00408450(a->m_4, b->m_4))
            return 2;
    }
    if ((af & 0x100) != (b->m_2 & 0x100))
        return 1;
    if ((af & 0x100) && a->m_14 != b->m_14)
        return 2;
    return 0;
}

// 0x00408fe0: EAX=p, four zero stores, no calls.
static __declspec(noinline) void Helper00408FE0(void *p)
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
    int *q = (int *)p;
    void *cap = (void *)q[3];
    void *node = (void *)q[2];
    q[2] = 0;
    Helper00407E50(cap);
    q[3] = 0;
    q[0] = 0;
    while (node) {
        void *next = *(void **)node;
        Helper00407E90(node);
        node = next;
    }
    q[1] = 0;
}
// 0x00416c30: EBX=c (passed on), EAX=b, EDI=a (fields read across calls).
static __declspec(noinline) void Helper00416C30(void *c, int b, void *a)
{
    if (!a)
        return;
    int x = ((int *)a)[7];
    Helper00407E50(c);
    int y = ((int *)a)[0] + ((int *)a)[1];
    Helper00407E90(c);
    ((int *)a)[2] = x + y + b;
    Helper00408130(c, a);
    ((int *)a)[4] = x - y;
}

// Anchor: reference every converted static so its COMDAT is emitted.
extern "C" int anchor17(void *p)
{
    int r = 0;
    r += Func004158B0(p, r, (unsigned char)r);
    r += Func0041FF10((CUnk0041FF10 *)p, r);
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
static __declspec(noinline) unsigned char Helper004157B0(void *p)
{
    while (((unsigned char *)p)[0] == 0x74)
        p = *(void **)((char *)p + 0x10);
    if (((unsigned char *)p)[0] == 0x25)
        p = *(void **)((char *)p + 4);
    return ((unsigned char *)p)[0];
}
static __declspec(noinline) unsigned char Helper00415810(int a, unsigned char b)
{
    unsigned char r = Helper004157B0((void *)a);
    if (!r) {
        if (!b)
            return 0x62;
        return (unsigned char)(r + b);
    }
    if (!b)
        return (unsigned char)(r + b);
    if (r < 0x63 && b < 0x63)
        return 0x62;
    return 0x63;
}
extern void Helper00414DD0(int a, int b, int c, int d, int e);
// Real 0x00414e70 forwards (edx, ecx, stack, eax, 0) to 0x00414dd0:
// EAX=a, ECX=b, EDX=c, d on stack.
static __declspec(noinline) void Helper00414E70(int a, int b, int c, ...)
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
// Real 0x0040d1e0: EAX=p, word at p+0x1c selects the cleanup path.
static __declspec(noinline) void Helper0040D1E0(void *p)
{
    unsigned short w = ((unsigned short *)p)[0xe];
    void *db = *(void **)p;
    void *fn = ((void **)p)[8];
    void *arg = ((void **)p)[5];
    void *q = p;
    if (!(w & 0x2460))
        return;
    if (w & 0x2000) {
        Helper00407E50(db);
        Helper00407E90(q);
    } else if (w & 0x400) {
        if (fn) {
            ((void (*)(void *))fn)(arg);
            ((void **)q)[8] = 0;
        }
    } else if (w & 0x20) {
        Helper00407E50(db);
    } else if (w & 0x40) {
        Helper00407E90(q);
    }
}
static __declspec(noinline) int Helper004113F0(int len, char *p)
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
static __declspec(noinline) int Helper004191D0(void *p)
{
    Helper00407E50(p);
    int r = *(int *)p;
    Helper00407E90(p);
    return r;
}
static __declspec(noinline) int Helper004103B0(void *a, void *b)
{
    Helper00407E50(a);
    int r = *(int *)a + *(int *)b;
    Helper00407E90(a);
    return r;
}
static __declspec(noinline) void * Helper00409170(void *a, void *b)
{
    Helper00407E50(a);
    void *r = (char *)a + *(int *)b;
    Helper00407E90(a);
    return r;
}
static __declspec(noinline) void * Helper00409AB0(int a)
{
    return Helper00407E10(a);
}
// Real 0x0041fe60: EAX=a, BL=flag. Shaped so a is consumed
// before the first call (fields captured up front -> EAX, not
// ESI) and flag is widened/tested across calls (-> BL, not AL).
static __declspec(noinline) int Helper0041FE60(int a, unsigned char flag)
{
    if (!a)
        return 0;
    unsigned short w = ((unsigned short *)a)[0xe];
    unsigned char b1f = ((unsigned char *)a)[0x1f];
    int m14 = ((int *)a)[5];
    if (w & 1)
        return 0;
    ((unsigned short *)a)[0xe] = (unsigned short)(w | ((w >> 3) & 2));
    int enc = flag;
    if (w & 0x4000)
        Helper00407E50((void *)a);
    if (w & 2) {
        Helper00407E50((void *)(enc & ~8));
        if ((flag & 8) && (m14 & 1) && Helper00407E10(enc))
            return 0;
        Helper00407E90((void *)enc);
    } else {
        Helper00407E50((void *)enc);
    }
    if (b1f != (enc & ~8))
        return 0;
    return m14;
}
// Real 0x0041fef0: ESI=a (deref after the 0x41fe60 call), BL=flag
// passed through unchanged.
static __declspec(noinline) int Helper0041FEF0(int a, unsigned char flag)
{
    if (!(((unsigned char *)a)[0x1c] & 0x10)) {
        int r = Helper0041FE60(a, flag);
        if (!r)
            return r;
    }
    int r = ((int *)a)[6];
    if (((unsigned char *)a)[0x1d] & 0x40)
        r += *(int *)a;
    return r;
}
extern int Helper004196B0(int a);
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
// Real 0x004127c0 (realloc-like): EBX=a (freed/returned, live
// across alloc calls), b on stack.
static __declspec(noinline) int Helper004127C0(int a, ...)
{
    va_list ap;
    va_start(ap, a);
    int b = va_arg(ap, int);
    va_end(ap);
    if (!a)
        return (int)Helper00407E10(b);
    if (b <= 0) {
        Helper00407E50((void *)a);
        return 0;
    }
    if (b >= 0x7fffff00)
        return 0;
    int x = ((int *)a)[0];
    int y = ((int *)a)[1];
    int old = (int)Helper00407E10(a);
    void *p = Helper00412930(b);
    if (old == (int)p)
        return a;
    if (!p) {
        Helper00407E90((void *)a);
        return 0;
    }
    memcpy(p, (void *)a, old < b ? old : b);
    Helper00407E50((void *)a);
    Helper00407E90(p);
    return (int)p + x - y + a - a;
}
// Real 0x0041db50: EAX=db (consumed by the MPrintf call), EDI=buf
// (deref/store after the calls), fmt on stack.
static __declspec(noinline) void Helper0041DB50(void *db, void *buf, ...)
{
    va_list ap;
    va_start(ap, buf);
    void *fmt = va_arg(ap, void *);
    va_end(ap);
    int n = (int)Helper00407E10((int)db + (int)fmt);
    Helper00408130((void *)n, *(void **)buf);
    *(void **)buf = (void *)n;
}
static __declspec(noinline) int Helper0040ECE0(void *field, ...)
{
    va_list ap;
    va_start(ap, field);
    void *a = va_arg(ap, void *);
    va_end(ap);
    if (!field)
        return 0;
    int n = *(int *)field;
    char *elem = (char *)((void **)field)[3];
    for (int i = 0; i < n; i++) {
        if (Helper004161C0(a, *(void **)elem))
            return 1;
        elem += 0x14;
        n = *(int *)field;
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
static __declspec(noinline) __int64 Helper004106C0(void *a, int *b)
{
    int n = b[0];
    if (n <= 0)
        return 0;
    b++;
    for (int i = 0; i < n; i++) {
        if (*b == (int)a)
            return 1;
        b++;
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
static __declspec(noinline) __int64 Helper00410700(void *field, ...)
{
    va_list ap;
    va_start(ap, field);
    int a = va_arg(ap, int);
    va_end(ap);
    __int64 r = 0;
    void **s = (void **)field;
    while (s) {
        r |= Func00417170(a, (CUnk00417170 *)s[0]);
        r |= Func00417170(a, (CUnk00417170 *)s[4]);
        r |= Func00417170(a, (CUnk00417170 *)s[6]);
        r |= Func004170E0(a, s[3]);
        r |= Func004170E0(a, s[5]);
        s = (void **)s[7];
    }
    return r;
}
static __declspec(noinline) void Helper004106A0(void *mc, ...)
{
    int x = ((int *)mc)[0];
    int y = ((int *)mc)[1];
    Helper00407E50(mc);
    ((int *)mc)[2] = x + y;
    Helper00407E90((void *)(x - y));
    ((int *)mc)[3] = x - y;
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
static __declspec(noinline) void Helper00414B80(int preserve, int size,
                                                 ...)
{
    va_list ap;
    va_start(ap, size);
    void *sub = va_arg(ap, void *);
    va_end(ap);
    int n = size < 0x20 ? 0x20 : size;
    int keep = preserve;
    if ((int)Helper004080B0(((void **)sub)[4], ((void **)sub)[9]) < n) {
        if (keep && ((void **)sub)[5] == ((void **)sub)[9]) {
            ((void **)sub)[9] = Helper00407E10(n);
            keep = 0;
        } else {
            Helper00408130(((void **)sub)[4], ((void **)sub)[9]);
            ((void **)sub)[9] = Helper00412930(n);
        }
    }
    if (((void **)sub)[5] && keep)
        Helper00407E50(((void **)sub)[5]);
}
// Real 0x004129a0: EDX=size, a/sub on stack, EAX/ECX ignored.
static __declspec(noinline) void *Helper004129A0(short dummy, short dummy2,
                                                 int size, void *a, void *sub)
{
    if (dummy2 == 0x1234)
        return 0;
    if (((unsigned char *)a)[0x1e])
        return 0;
    if (!sub)
        return Helper00412930(size);
    if (size <= *(unsigned short *)((char *)a + 0xe8))
        return sub;
    void *r = Helper00412930(size);
    if (r) {
        memcpy(r, sub, *(unsigned short *)((char *)a + 0xe8));
        Helper00408130(a, sub);
        return r;
    }
    ((unsigned char *)a)[0x1e] = 1;
    return 0;
}
static __declspec(noinline) int Helper0040B0A0(void *mc, void *m40, short dummy, void *m40b, int size, int zero)
{
    if (dummy == 0x1234)
        return 0;
    int r = ((int *)mc)[0] + ((int *)m40)[0];
    Helper00407E50(m40b);
    return r + size + zero + ((int *)m40b)[1];
}
static __declspec(noinline) int Helper00407AF0(void *m40, short dummy, int m84, void *a0, int m84b, int lo, int hi)
{
    if (dummy == 0x1234)
        return 0;
    int r = ((int *)m40)[0] + m84;
    Helper00407E50(a0);
    return r + m84b + lo + hi;
}

static __declspec(noinline) void *Helper00412A70(void *b, ...)
{
    int x = ((int *)b)[0];
    int y = ((int *)b)[1];
    Helper00407E50(b);
    int r = x + y + ((int *)b)[2];
    Helper00407E90((void *)(x - y));
    return (void *)(r + ((int *)b)[3]);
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
