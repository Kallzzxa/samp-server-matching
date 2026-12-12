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
static unsigned char Helper00415810(void *a, unsigned char b);
static int Helper00419710(int a8, int b); // EBX=a8, b on stack
extern int Helper00443A410(void);
static void Helper00414E70(int a, int b, int c, ...); // eax/ecx/edx, d stack
static int Helper0040DE90(int a, int b, void *func, int zero); // EBX=a, rest stack
static int Helper004127C0(void *a, ...); // sqlite3Realloc: EBX=p, n on stack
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
        // sqlite3VdbeAddOp2(v, OP_Vacuum=0x78, 0, 0)
        Helper00414E70(0, 0, 0x78, v);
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
// sqlite3SetString(char **pz, sqlite3 *db, const char *zFormat, ...):
// pz in EDI, db in EAX, format on the stack.
static void Helper0041DB50(void *pz, void *db, const char *fmt, ...);

// 0x0041ff10 sqlite3VdbeCheckFk(Vdbe *p in ECX, int deferred in EDX)
int __fastcall Func0041FF10(CUnk0041FF10 *s, int flag)
{
    if (flag) {
        if (s->m_0->m_1e0 <= 0)
            return 0;
    } else if (s->m_c8 <= 0) {
        return 0;
    }
    s->m_58 = 0x13; // SQLITE_CONSTRAINT
    s->m_38 = 2;    // OE_Abort
    Helper0041DB50(&s->m_5c, s->m_0, g_sz0041FF10);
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
    CUnk00412450 *n = node;
    void *lock;
    int rc = Helper00443A410();
    if (rc)
        return rc;
    lock = Helper00407E10(2);
    Helper00407E50(lock);
    Helper00407D30(n);
    if (flag || g_004ED468 == 0) {
        n->m_c = g_004ED468;
        g_004ED468 = n;
    } else {
        n->m_c = g_004ED468->m_c;
        g_004ED468->m_c = n;
    }
    Helper00407E90(lock);
    return 0;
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
// ECX, pMem on stack. pMem passed through the variadic tail so
// it is pushed; named (preserve,size,sub,...) put sub in EBX and
// size in EAX in the dummy, swapping caller sub/size registers.
static int Helper00414B80(int preserve, int size, ...);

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
    if ((sub->m_1c & 0x2000) == 0) {
        if (size <= 0) {
            Helper0040D1E0(sub);
            sub->m_1c = 1;
            sub->m_14 = 0;
        } else {
            Helper00414B80(0, size, sub);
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

static int Helper004113F0(int len, char *p);

// 0x00411410
int Func00411410(int a, int len1, char *s1, int len2, char *s2)
{
    int rc, n;
    n = len1 < len2 ? len1 : len2;
    rc = memcmp(s1, s2, n);
    if (rc == 0) {
        if (a && Helper004113F0(len1 - n, n + s1) &&
            Helper004113F0(len2 - n, n + s2)) {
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
    void *db = s->m_0->m_0;
    CElem00416F40 *a = s->m_1c;
    int i;
    for (i = s->m_14; i > 0; i--, a++) {
        if (a->m_12 & 1) {
            Func004158D0(db, a->m_0);
        }
        if (a->m_12 & 0x10) {
            Helper004106A0(a->m_c, db);
        } else if (a->m_12 & 0x20) {
            Helper004106A0(a->m_c, db);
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
            void *pData = s->m_0;
            __int64 offset = (unsigned int)((4 + pPager->m_84) *
                                            pPager->m_30);
            char *pData2 = (char *)pData;
            rc = Helper0040B0A0((int)s->m_c, pPager->m_40,
                                 (int)offset, (int)(offset >> 32));
            if (rc == 0) {
                __int64 off4 = offset + 4;
                rc = Helper00407AF0(pPager->m_40, pData2, pPager->m_84,
                                     (int)off4, (int)(off4 >> 32));
            }
        }
    }
    if (rc == 0) {
        pPager->m_30++;
        rc = Helper00413AD0(pPager, (int)s->m_c);
    }
    return rc;
}

static __int64 Helper004106C0(int iTable, int *pMaskSet); // ESI=iTable, EDX=pMaskSet
// Takes s->m_10 in EAX, a on stack.
static __int64 Helper00410700(void *field, int a, ...);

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
    __int64 mask = 0;
    if (s == 0)
        return 0;
    if (s->m_0 == 0x98) {
        int iTable = (int)s->m_18;
        return Helper004106C0(iTable, (int *)a);
    }
    mask = Func004170E0(a, s->m_c);
    mask |= Func004170E0(a, s->m_8);
    if (s->m_3 & 8) {
        mask |= Helper00410700(s->m_10, a);
    } else {
        mask |= Func00417170(a, (CUnk00417170 *)s->m_10);
    }
    return mask;
}

// 0x004123c0
struct CUnk004123C0 {
    char _pad[0xc];
    CUnk004123C0 *m_c;
    char *m_10;
};

CUnk004123C0 *Func004123C0(char *name)
{
    CUnk004123C0 *node = 0;
    int rc = Helper00443A410();
    if (rc)
        return 0;
    void *lock = Helper00407E10(2);
    Helper00407E50(lock);
    if (g_004ED468) {
        node = (CUnk004123C0 *)g_004ED468;
        for (;;) {
            if (name == 0)
                break;
            if (strcmp(name, node->m_10) == 0)
                break;
            node = node->m_c;
            if (node == 0)
                break;
        }
    }
    Helper00407E90(lock);
    return node;
}

// sqlite3DbRealloc(sqlite3 *db, void *p, int n): n in EDX,
// db and p on the stack.
static void *Helper004129A0(int size, void *db, void *sub, ...);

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
    CSub00415510 *sub;
    CSlot00415510 *pAuxData;
    if (idx < 0)
        goto failed;
    sub = s->m_4;
    {
        int nAux;
        if (sub) {
            nAux = sub->m_4;
            if (nAux > idx)
                goto have;
        } else {
            nAux = 0;
        }
        {
            int nMalloc = 0x10 + (int)sizeof(CSlot00415510) * idx;
            sub = (CSub00415510 *)Helper004129A0(nMalloc, s->m_18, sub);
            if (!sub) {
                goto failed;
            }
            s->m_4 = sub;
            memset(&sub->m_8[nAux], 0,
                   sizeof(CSlot00415510) * (idx + 1 - nAux));
            sub->m_4 = idx + 1;
            sub->m_0 = s->m_0;
        }
    }
have:
    pAuxData = &sub->m_8[idx];
    if (pAuxData->m_0 && pAuxData->m_4) {
        pAuxData->m_4(pAuxData->m_0);
    }
    pAuxData->m_0 = val;
    pAuxData->m_4 = (void (*)(void *))cbp;
    return;
failed:
    if (cbp) {
        ((void (*)(void *))cbp)(val);
    }
}

// sqlite3GetVTable(sqlite3 *db, Table *pTab): pTab in EAX, db in ECX.
static int Helper004103B0(void *pTab, void *db);
extern int __fastcall Helper00408380(void *p); // sqlite3Strlen30
// sqlite3HashFind(Hash *pH, const char *zKey, int nKey): pH in ESI,
// zKey in EDI, nKey in EAX.
static void *Helper00409170(int nKey, void *zKey, void *pH);
// sqlite3ErrorMsg(Parse *pParse, const char *zFormat, ...):
// pParse in EDI, format and arguments on the stack.
static void Helper00418B00(void *pParse, const char *fmt, void *arg,
                           ...);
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
    CNode0041D1B0 *pNode = node;
    void *db = *(void **)a;
    const char *zMod;
    CRes0041D1B0 *pMod;
    int rc;
    if ((pNode->m_22 & 0x10) == 0 || Helper004103B0(pNode, db)) {
        return 0;
    }
    zMod = (const char *)pNode->m_3c->m_0;
    pMod = (CRes0041D1B0 *)Helper00409170(Helper00408380((void *)zMod),
                                           (void *)zMod,
                                           (char *)db + 0x114);
    if (!pMod) {
        const char *zModule = (const char *)pNode->m_3c->m_0;
        Helper00418B00(a, g_sz0041D1B0, (void *)zModule);
        rc = 1;
    } else {
        char *zErr = 0;
        rc = Helper0041CF00(db, pNode, pMod, pMod->m_0->m_8,
                             (void **)&zErr);
        if (rc != 0) {
            Helper00418B00(a, g_sz0041D1B0B, zErr);
        }
        Helper00408130(db, zErr);
    }
    return rc;
}

static void Helper00408FE0(void *p); // sqlite3HashInit, EAX=p
static void Helper00408FF0(void *p); // sqlite3HashClear, EBX=p
static void Helper00416C30(void *db, void *pTrig); // sqlite3DeleteTrigger: EAX=db, EDI=pTrig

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
    CVec0041B890 temp1;
    CVec0041B890 temp2;
    CNode0041B890 *pElem;
    temp1 = s->m_4;
    temp2 = s->m_24;
    Helper00408FE0(&s->m_24);
    Helper00408FF0((char *)s + 0x14);
    for (pElem = temp2.m_8; pElem; pElem = pElem->m_0) {
        Helper00416C30(0, pElem->m_8);
    }
    Helper00408FF0(&temp2);
    Helper00408FE0(&s->m_4);
    for (pElem = temp1.m_8; pElem; pElem = pElem->m_0) {
        void *pTab = pElem->m_8;
        Func0041ACA0((CUnk0041ACA0 *)pTab);
    }
    Helper00408FF0(&temp1);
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
    void *db;
    CUnk00416FC0 *p = s;
    CElem00416FC0 *pOld;
    CElem00416FC0 *pTerm;
    int idx;
    if (p->m_14 >= p->m_18) {
        db = p->m_0->m_0;
        pOld = p->m_1c;
        p->m_1c = (CElem00416FC0 *)Helper00412930(
            (int)(sizeof(CElem00416FC0) * p->m_18 * 2));
        if (p->m_1c == 0) {
            if (flag & 1) {
                Func004158D0(db, (void *)val);
            }
            p->m_1c = pOld;
            return 0;
        }
        memcpy(p->m_1c, pOld, sizeof(CElem00416FC0) * p->m_14);
        if (pOld != p->m_20) {
            Helper00408130(db, pOld);
        }
        p->m_18 = (int)((unsigned int)Helper004080B0(db, p->m_1c) /
                        sizeof(CElem00416FC0));
    }
    pTerm = &p->m_1c[idx = p->m_14++];
    pTerm->m_0 = val;
    pTerm->m_14 = p;
    pTerm->m_12 = (unsigned char)flag;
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
    CUnk0041A470 *pSrc = src;
    void *pA;
    CUnk0041A470 *dst;
    void *pC;
    if (pSrc == 0)
        return 0;
    pA = a;
    dst = (CUnk0041A470 *)Helper00412930((int)sizeof(*pSrc));
    if (dst == 0)
        return 0;
    pC = c;
    dst->m_0 = Func00415950(pA, pSrc->m_0, pC);
    dst->m_8 = Func0041A330(pA, pSrc->m_8, pC);
    dst->m_c = Helper00420310(pA, pSrc->m_c, pC);
    dst->m_10 = Func00415950(pA, pSrc->m_10, pC);
    dst->m_14 = Helper00420310(pA, pSrc->m_14, pC);
    dst->m_18 = Func00415950(pA, pSrc->m_18, pC);
    dst->m_4 = pSrc->m_4;
    dst->m_1c = Func0041A470(pA, pSrc->m_1c, pC);
    dst->m_28 = Helper00420310(pA, pSrc->m_28, pC);
    dst->m_2c = Helper00420310(pA, pSrc->m_2c, pC);
    dst->m_30 = 0;
    dst->m_34 = 0;
    {
        unsigned short flags = (unsigned short)(pSrc->m_6 & ~0x0008);
        dst->m_24 = 0;
        dst->m_38 = -1;
        dst->m_3c = -1;
        dst->m_40 = -1;
        dst->m_6 = flags;
    }
    return dst;
}

static void *Helper00412A70(void *b, void *db, ...); // EBX=b, db on stack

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
    int i;
    CUnk00415950 *dst;
    CUnk00415950 *src = (CUnk00415950 *)b;
    CElem00415950 *pItem, *pOldItem;
    if (src == 0)
        return 0;
    dst = (CUnk00415950 *)Helper00412930((int)sizeof(*dst));
    if (dst == 0)
        return 0;
    dst->m_8 = 0;
    dst->m_0 = dst->m_4 = src->m_0;
    dst->m_c = pItem = (CElem00415950 *)Helper00412930(
        src->m_0 * (int)sizeof(src->m_c[0]));
    if (pItem == 0) {
        Helper00408130(a, dst);
        return 0;
    }
    pOldItem = src->m_c;
    for (i = 0; i < src->m_0; i++, pItem++, pOldItem++) {
        void *pOldExpr = pOldItem->m_0;
        pItem->m_0 = Helper00420310(a, pOldExpr, c);
        pItem->m_4 = Helper00412A70(pOldItem->m_4, a);
        pItem->m_8 = Helper00412A70(pOldItem->m_8, a);
        pItem->m_c = pOldItem->m_c;
        pItem->m_d = 0;
        pItem->m_e = pOldItem->m_e;
        pItem->m_10 = pOldItem->m_10;
    }
    return dst;
}

static int Helper0040EB80(void *a, void *b); // EDI=a, EBX=b
extern int __fastcall Helper00408450(void *a, void *b);
// Real 0x0040eb80: EDI=a, EBX=b (both walked, no calls).
static __declspec(noinline) int Helper0040EB80(void *a, void *b)
{
    const unsigned char *x = (const unsigned char *)a;
    const unsigned char *y = (const unsigned char *)b;
    while (*x && *x == *y) {
        x++;
        y++;
    }
    return *x - *y;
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
    if ((a->m_2hi & 8) || (b->m_2hi & 8)) {
        return 2;
    }
    if (((a->m_2lo ^ b->m_2lo) & 0x10) != 0)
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
    if (a->m_2 & 0x400) {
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
    if ((a->m_2 & 0x100) != (b->m_2 & 0x100))
        return 1;
    if ((a->m_2 & 0x100) != 0 && a->m_14 != b->m_14)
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
// Real 0x00416c30 sqlite3DeleteTrigger(sqlite3 *db, Trigger *pTrigger):
// EAX=db (consumed by the first DbFree), EDI=pTrigger (fields read
// across the calls).
static __declspec(noinline) void Helper00416C30(void *db, void *pTrig)
{
    if (pTrig == 0)
        return;
    Helper00407E50(((void **)pTrig)[5]); // DeleteTriggerStep(db, step_list)
    Helper00408130(db, ((void **)pTrig)[2]); // DbFree(db, zName)
    Helper00408130(db, ((void **)pTrig)[3]); // DbFree(db, table)
    Func004158D0(db, ((void **)pTrig)[4]);   // ExprDelete(db, pWhen)
    Helper0040E580(((void **)pTrig)[6]);     // IdListDelete(db, pColumns)
    Helper00408130(db, pTrig);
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
static __declspec(noinline) int Helper004103B0(void *pTab, void *db)
{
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
static __declspec(noinline) void *Helper00409170(int nKey, void *zKey,
                                                  void *pH)
{
    char *elem;
    int h = 0;
    int i;
    for (i = 0; i < nKey; i++)
        h = h * 0x21 + ((unsigned char *)zKey)[i];
    elem = (char *)((void **)pH)[3];
    while (elem) {
        if (*(int *)(elem + 4) == nKey &&
            memcmp(*(void **)(elem + 0xc), zKey, nKey) == 0)
            return *(void **)(elem + 8);
        elem = *(char **)elem;
    }
    return (void *)h;
}
// Real 0x00418b00 sqlite3ErrorMsg(Parse *pParse, const char *zFormat,
// ...): EDI=pParse, format and arguments on the stack.
static __declspec(noinline) void Helper00418B00(void *pParse,
                                                 const char *fmt,
                                                 void *arg, ...)
{
    if (((int *)pParse)[1] == 0)
        Helper0041DB50((char *)pParse + 8, *(void **)pParse, fmt, arg);
    ((int *)pParse)[1]++;
    ((int *)pParse)[2] = 1;
}
static __declspec(noinline) void * Helper00409AB0(int a)
{
    return Helper00407E10(a);
}
static void Helper0041FE60Stringify(void *p, unsigned char enc);
// Real 0x0041fe60 sqlite3ValueText(Mem *pVal, u8 enc): EAX=pVal
// (consumed up front), BL=enc (live across expandBlob into
// VdbeMemStringify(pVal, enc)).
static __declspec(noinline) int Helper0041FE60(int a, unsigned char flag)
{
    if (!a)
        return 0;
    unsigned short w = ((unsigned short *)a)[0xe];
    int n = ((int *)a)[5];
    unsigned char enc = ((unsigned char *)a)[0x1f];
    if (w & 1)
        return 0;
    ((unsigned short *)a)[0xe] =
        (unsigned short)(w | ((w & 0x10) >> 3));
    Helper00407E50((void *)a); // expandBlob
    Helper0041FE60Stringify((void *)a, flag);
    if (enc == (flag & ~8))
        return n;
    return 0;
}
// Real 0x0041fef0 sqlite3ValueBytes(Mem *pVal, u8 enc): ESI=pVal
// (deref after the ValueText call), BL=enc passed through.
static __declspec(noinline) int Helper0041FEF0(int a, unsigned char flag)
{
    if ((((unsigned short *)a)[0xe] & 0x10) != 0 ||
        Helper0041FE60(a, flag)) {
        if (((unsigned short *)a)[0xe] & 0x4000)
            return ((int *)a)[6] + ((int *)a)[0];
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
// Real 0x004127c0 sqlite3Realloc(void *p, int n): EBX=p (freed /
// returned, live across the alloc calls), n on the stack.
static __declspec(noinline) int Helper004127C0(void *a, ...)
{
    va_list ap;
    va_start(ap, a);
    int b = va_arg(ap, int);
    va_end(ap);
    void *pNew;
    int nCopy;
    if (b == 0x7fffffff)
        return Helper00419710((int)a, b);
    if (a == 0)
        return (int)Helper00407E10(b);
    if (b <= 0) {
        Helper00407E50(a);
        return 0;
    }
    if (b >= 0x7fffff00)
        return 0;
    nCopy = ((int *)a)[-1];
    if (nCopy > b)
        nCopy = b;
    pNew = Helper00412930(b);
    if (pNew) {
        memcpy(pNew, a, nCopy);
        Helper00407E90(a);
    }
    return (int)pNew;
}
// Real 0x0041db50 sqlite3SetString(char **pz, sqlite3 *db,
// const char *zFormat, ...): EDI=pz (deref/store after the calls),
// EAX=db (consumed by the VMPrintf call), fmt on stack.
static __declspec(noinline) void Helper0041DB50(void *pz, void *db,
                                                 const char *fmt, ...)
{
    int z = (int)Helper00407E10((int)db + (int)fmt);
    Helper00408130(db, *(void **)pz);
    *(void **)pz = (void *)z;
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
static __declspec(noinline) __int64 Helper004106C0(int iTable, int *b)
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
// Real 0x004106a0 whereOrInfoDelete/whereAndInfoDelete(db, p):
// ESI=p (live across the whereClauseClear call), db on the stack.
static __declspec(noinline) void Helper004106A0(void *mc, void *db, ...)
{
    if (!mc) {
        Helper004115C0(mc);
        return;
    }
    Func00416F40((CUnk00416F40 *)mc);
    Helper00408130(db, ((void **)mc)[1]);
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
static __declspec(noinline) int Helper00414B80(int preserve, int size,
                                                ...)
{
    va_list ap;
    va_start(ap, size);
    void *sub = va_arg(ap, void *);
    va_end(ap);
    void **m = (void **)sub;
    void *db;
    void *zMalloc;
    void *z;
    void *xDel;
    unsigned short flags;
    int n;
    if (preserve == 0x7fffffff) {
        Helper00414E70(preserve, size, 0, sub);
        return 0;
    }
    db = m[4];
    zMalloc = m[5];
    z = m[9];
    xDel = m[8];
    flags = ((unsigned short *)sub)[0xe];
    n = ((int *)sub)[6];
    if (size < 0x20)
        size = 0x20;
    if ((int)Helper004080B0(db, z) < size) {
        if (preserve && zMalloc == z) {
            zMalloc = z = Helper00407E10(size);
            preserve = 0;
        } else {
            Helper00408130(db, z);
            z = Helper00412930(size);
        }
    }
    if (zMalloc && preserve && z && zMalloc != z)
        memcpy(z, zMalloc, n);
    if ((flags & 0x400) && xDel)
        ((void (*)(void *))xDel)(zMalloc);
    zMalloc = z;
    m[5] = zMalloc;
    m[9] = z;
    m[8] = 0;
    if (zMalloc == 0)
        ((unsigned short *)sub)[0xe] = 1;
    else
        ((unsigned short *)sub)[0xe] =
            (unsigned short)(flags & ~0x1800);
    return zMalloc ? 0 : 7;
}
// Real 0x004129a0 sqlite3DbRealloc(sqlite3 *db, void *p, int n):
// EDX=n, db and p on the stack.
static __declspec(noinline) void *Helper004129A0(int size, void *db,
                                                   void *sub, ...)
{
    void *pNew = 0;
    if (size == 0x7fffffff) {
        Helper00414E70(0, 0, size, db);
        return 0;
    }
    if (((unsigned char *)db)[0x1e] == 0) {
        if (sub == 0) {
            return Helper00412930(size);
        }
        if (size <= *(unsigned short *)((char *)db + 0xe8)) {
            return sub;
        }
        pNew = Helper00412930(size);
        if (pNew) {
            memcpy(pNew, sub, *(unsigned short *)((char *)db + 0xe8));
            Helper00408130(db, sub);
        }
    }
    return pNew;
}
static __declspec(noinline) int Helper0040B0A0(int val, void *fd, int lo,
                                                int hi, ...)
{
    char ac[4];
    if (val == 0x7fffffff) {
        Helper00414E70(val, (int)fd, 0, 0);
        return 0;
    }
    ac[0] = (char)(val >> 24);
    ac[1] = (char)(val >> 16);
    ac[2] = (char)(val >> 8);
    ac[3] = (char)val;
    return Helper00407AF0(fd, ac, 4, lo, hi);
}
// Real 0x00407af0 sqlite3OsWrite(fd, buf, amt, offset): EAX=fd,
// the rest on the stack; indirect through fd->pMethods->xWrite.
static __declspec(noinline) int Helper00407AF0(void *fd, void *buf,
                                                int amt, int lo, int hi,
                                                ...)
{
    void *methods;
    if (!fd)
        return Helper0041C720(fd) != 0;
    methods = *(void **)fd;
    int (*xWrite)(void *, const void *, int, int, int) =
        *(int (**)(void *, const void *, int, int, int))
            ((char *)methods + 0x18);
    return xWrite(fd, buf, amt, lo, hi);
}
// Real 0x00413ad0 addToSavepointBitvecs(Pager *pPager, Pgno pgno):
// ECX=pPager (loop over aSavepoint), pgno on the stack.
static __declspec(noinline) int Helper00413AD0(void *pPager, int pgno,
                                                ...)
{
    int ii;
    int rc = 0;
    if (!pPager)
        return Helper00412930((int)pPager) != 0;
    for (ii = 0; ii < ((int *)pPager)[0x19]; ii++) {
        char *p = (char *)((void **)pPager)[0x18] + ii * 0x10;
        if (pgno <= *(int *)(p + 8)) {
            rc |= (int)Helper00407E10(pgno + (int)*(void **)p);
        }
    }
    return rc;
}

// Real 0x00412a70 sqlite3DbStrDup(sqlite3 *db, const char *z):
// EBX=z (live across the Strlen30 call), db on the stack.
static __declspec(noinline) void *Helper00412A70(void *b, void *db, ...)
{
    if (b == 0)
        return 0;
    int n = (int)Helper00407E10((int)b);
    void *pNew = Helper00412930(n + 1);
    if (pNew)
        memcpy(pNew, b, n + 1);
    Helper00408130(db, 0);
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
