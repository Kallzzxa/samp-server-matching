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
#pragma intrinsic(memcpy)

void *operator new(unsigned int size);

extern void *Helper0041C720(void);
static void Helper00414E50(int a, int b, int dummy, void *p);
static int Helper0043A5F0(int a, int b, int dummy, int c, int d,
                           int e);
extern void Helper0040A300(void);
extern void Helper00427040(void *p);
static int Helper0042E420(void *mem, double v); // SetDouble: ESI=mem
extern int __fastcall Helper0042FC60(int a, int b, int c, int d);
extern int __fastcall Helper0042E460(int a, int b, int c, int d);
extern int __fastcall Helper00434630(int a, int b, int c, int d, int e,
                                     int f);
extern int __fastcall Helper00436060(int a, int b, int c, int d, int e,
                                     int f, int g);
static void *Helper0042FD10(void *obj, int idx); // columnMem: ESI/EDI
static int Helper0042FD70(void *obj, int idx); // vdbeUnbind: EAX=idx, ESI=obj
extern void *Helper0041FFB0(void *p);
extern double Helper0041FF90(void *p);
extern void *Helper0040DDA0(void *p);
static void Helper00434410(void *obj); // columnMallocFailure: EDI=obj
static int Helper0042FC30(void *obj);
extern void *Helper00423080(void *obj);
extern void Helper004308D0(void);
extern void Helper0040F440(void *p);
extern void Helper004340A0(void);
static int Helper0040D5C0(void *p);
extern void Helper00426F60(void);
static int Helper00418B70(void *obj);
extern int Helper0041D7C0(int v);
extern void Helper00407E90(void *p);
static int Helper004300F0(void *a, int *arr, int val, int b);
extern void *Helper004154A0(void *p, int v);
extern void Helper0042E950(void *p, double v);
extern void Helper0040D250(void *p); // VdbeMemRelease, stack arg
extern int Helper00408340(double v); // IsNaN, stack arg
extern void Helper0042E3E0(void *p); // VdbeMemSetNull, stack arg
static void Helper0040D330(void *mem, int n); // SetZeroBlob: ESI/EDI
static void Helper0042E390(void *p); // VdbeFrameDelete: ESI=p
static void Helper0040AC90(void *p); // RowSetClear: EDI=p
static void Helper0042F990(void *db, int rc, const char *fmt, ...); // sqlite3Error: EAX=db
extern void Helper0042EA10(void *p);
extern void Helper0042EA40(void *p);
static void *Helper00412BE0(void *q, int a, void *b); // StrAccumFinish: EBX=q
extern int Helper0042FCB0(void *a, void *b, int c, void *d);
extern void Helper0042E970(void *p, const char *s, int v);
extern void Helper0040DDD0(void *p, int a, int b);
static int Helper00410230(int a, int b, int val, int c);
extern void Helper0044AA60(int a, void *list, int b, int c, int d, int e);
extern void Helper00407E50(void *p);
static int Helper0040EF20(void *db, char *s); // FindDbName: EBX=db
static int Helper004251B0(void *db, int v); // Checkpoint: EBX=db
static int Helper004340C0(void *db, int rc); // ApiExit: ESI=db, ECX=rc
static int Helper00411540(int v);
static void Helper0040D360(void *mem, int a, int b); // SetInt64: ESI=mem
static void *Helper00416430(int a, int dummy, void *b);
static int Helper004308F0(void *obj, void *dummy, void *b, int a);
extern void Helper00408130(void *a, void *b);
extern void *Helper0041FF70(void *p);
extern void *__fastcall Helper0042F250(void *obj, __int64 v);
extern char g_sz004B28C8[];

// 0x00420910 (orig pop-ecx cleanup is /Os-shaped; helper arg
// travels in eax, so bytes still differ in the edx load)
#pragma optimize("s", on)
void Func00420910(int a)
{
    void *p = Helper0041C720();
    if (p)
        Helper00414E50(a, 100, a, p);
}
#pragma optimize("", on)

// 0x0043a910
int Func0043A910(int a, int b)
{
    return Helper0043A5F0(6, a, b, a, b, 0);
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
    return Helper0042FC60(b, 0, a, c);
}

int Func0042FCB0(CUnk0042FCB0 *obj, int a, int b, int c)
{
    (void)obj;
    return Helper0042FC60(b, 1, a, c);
}

// 0x004308d0 / 0x004340a0 / 0x00438610 (static-array init loops)
struct CItem004308D0 {
    char _pad[0x20];
    void Init0040F440(void *p);
};

extern CItem004308D0 g_004CA398[3];
extern CItem004308D0 g_004CA208[8];
extern CItem004308D0 g_004CA3F8[51];
extern int g_004ED290;

#pragma optimize("s", on)
void Func004308D0(void)
{
    for (CItem004308D0 *p = g_004CA398;
         (int)p < (int)(g_004CA398 + 3); p++)
        Helper0040F440(&g_004ED290);
}

void Func004340A0(void)
{
    for (CItem004308D0 *p = g_004CA208;
         (int)p < (int)(g_004CA208 + 8); p++)
        Helper0040F440(&g_004ED290);
}

void Func00438610(void)
{
    for (CItem004308D0 *p = g_004CA3F8;
         (int)p < (int)(g_004CA3F8 + 51); p++)
        Helper0040F440(&g_004ED290);
    Helper004340A0();
    Helper004308D0();
}
#pragma optimize("", on)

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
    char *sub = (char *)p + 8;
    *(int *)(sub + 0x2c) = 0x12;
    g_004B5E60.Method0042E460(sub, -1, 1);
}

// 0x004346c0
int Func004346C0(int a, int b, int c, int d, int e)
{
    return Helper00434630(a, b, c, d, e, 0);
}

// 0x00436170
int Func00436170(int a, int b, int c, int d, int e)
{
    return Helper00436060(d, a, b, c, 0, 0, e);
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
    char *sub = (char *)p + 8;
    *(int *)(sub + 0x2c) = 1;
    ((CCls0042E970 *)a)->Method0042E460(sub, b, 1);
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

static int Func00432960(CUnk00432960 *p, void *db, int dummy, void *a)
{
    int r = Helper0042FC30(p);
    if (r)
        ((CUnk00432960 *)a)->Method0041DB50(Helper00423080(db), db);
    (void)dummy;
    return r;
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

#pragma optimize("s", on)
void Func00427040(CUnk00427040 *p)
{
    if (!Helper0040D5C0(p->m_a4)) {
        if (!p->m_4)
            Helper00426F60();
        else if (p->m_4c >= 0 && (p->m_4c > 0 || p->m_48 > 0))
            Helper00426F60();
    }
}
#pragma optimize("", on)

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
    return Helper0042E460(c, (int)p, -1, 1);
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
    int r;
    if (node->m_1c) {
        r = Func00431D50(a, node->m_1c, idx);
        if (r)
            return r;
    } else
        r = 0;
    if (idx < node->m_0->m_0)
        r = Helper004300F0(a, node->m_0->m_c,
                           node->m_0->m_c[idx * 5],
                           node->m_0->m_c[idx * 5]);
    return r;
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
            Helper00410230(c, list->m_9, list->m_10, list->m_10))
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
    int n = 10;
    int rc;
    Helper00407E50(obj->m_44);
    if (str && *str)
        n = Helper0040EF20(obj, str);
    if (n < 0) {
        rc = 1;
        Helper0042F990(obj, rc, g_sz004B8920, str);
    } else {
        rc = Helper004251B0(obj, n);
        Helper0042F990(obj, rc, 0);
    }
    rc = Helper004340C0(obj, rc);
    Helper00407E90(obj->m_44);
    return rc;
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
    if (p) {
        if (Helper00418B70(p))
            goto main_path;
        Helper0041D7C0(0x19583);
    }
    return Helper00411540(7);
main_path:
    Helper00407E50(p->m_44);
    void *r;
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

void Func00435C10(CUnk00435C10 *p, int a)
{
    CSub00435C10 *sub = p->m_200;
    if (!sub)
        return;
    void *m0 = p->m_0;
    int idx = sub->m_c - 1;
    void *obj = Helper00416430(a, a, m0);
    if (!obj)
        return;
    if (!Helper004308F0(obj, obj, m0, a)) {
        Helper00408130(m0, obj);
        return;
    }
    int off = idx * 24;
    *(void **)((char *)sub->m_10 + off + 0x10) = obj;
    for (CNode00435C10 *q = sub->m_14; q; q = q->m_20) {
        if (*q->m_8 == idx)
            *q->m_2c = *(int *)((char *)sub->m_10 + off + 0x10);
    }
}

// 0x00430df0
struct CUnk00430DF0 {
    void *m_0;
};

void Func00430DF0(int a, void *obj, CUnk00430DF0 *src)
{
    char *s = (char *)Helper0041FFB0(src->m_0);
    int len = (int)Helper0041FF70(src->m_0);
    if (!s)
        return;
    char *dst = (char *)Helper0042F250(obj, (__int64)len + 1);
    if (!dst)
        return;
    memcpy(dst, s, len + 1);
    char *t = dst;
    if (*t) {
        do {
            *t = g_sz004B28C8[(unsigned char)*t];
            t++;
        } while (*t);
    }
    Helper0042FCB0(obj, dst, -1, (void *)0x4080d0);
    (void)a;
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
int AnchorSmallfuncs18(CUnk00432960 *p, CUnk0042E910 *q)
{
    return Func00432960(p, q, 0, p) + Func0042E910(0, q, 0, 0, 0, 0, 0);
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) void Helper00414E50(int a, int b, int dummy, void *p) {}
static __declspec(noinline) int Helper0043A5F0(int a, int b, int dummy, int c, int d,
                           int e) { return 0; }
static __declspec(noinline) int Helper0042FC30(void *obj) { return 0; }
static __declspec(noinline) int Helper00418B70(void *obj) { return 0; }
static __declspec(noinline) int Helper004300F0(void *a, int *arr, int val, int b)
{
    if (a)
        Helper00407E90(a);
    return arr[val] + b;
}
static __declspec(noinline) int Helper00410230(int a, int b, int val, int c)
{
    if (a)
        Helper00407E90((void *)a);
    return b + val + c;
}
static __declspec(noinline) int Helper00411540(int v) { return 0; }
static __declspec(noinline) void * Helper00416430(int a, int dummy, void *b) { return 0; }

// Dummy bodies for declaration-only static callees (C2129).
static __declspec(noinline) int Helper0040D5C0(void *p) { return 0; }
static __declspec(noinline) int Helper004308F0(void *obj, void *dummy, void *b, int a) { return 0; }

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
    char *p = (char *)db;
    if (p) {
        *(int *)(p + 0x14) = rc;
        if (fmt)
            Helper00408130(p, (void *)fmt);
    }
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

static __declspec(noinline) int Helper0040EF20(void *db, char *s)
{
    char *p = (char *)db;
    int i;
    if (!s)
        return -1;
    for (i = 0; i < *(int *)(p + 4); i++) {
        char *name = *(char **)(*(char **)(p + 0xc) + i * 20 + 8);
        if (name && !strcmp(name, s))
            return i;
    }
    return -1;
}

static __declspec(noinline) int Helper004251B0(void *db, int idx)
{
    char *p = (char *)db;
    int i;
    int rc = 0;
    for (i = 0; i < *(int *)(p + 4) && !rc; i++) {
        if (i == idx || idx == 10) {
            void *bt = *(void **)(*(char **)(p + 0xc) + i * 20 + 0xc);
            if (bt)
                rc = Helper0041D7C0((int)bt);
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
