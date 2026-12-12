// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 5. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <string.h>
#include <stdlib.h>
#include <stdarg.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);

// ---- scalar deleting destructors (plain dtor noinline) ----

// 0x00402660
struct CUnk00402660 {
    virtual ~CUnk00402660();
};

__declspec(noinline) CUnk00402660::~CUnk00402660() {}

// 0x004026a0
struct CUnk004026A0 {
    virtual ~CUnk004026A0();
};

__declspec(noinline) CUnk004026A0::~CUnk004026A0() {}

// 0x00403490
struct CUnk00403490 {
    virtual ~CUnk00403490();
};

__declspec(noinline) CUnk00403490::~CUnk00403490() {}

// 0x0040d490
struct CUnk0040D490 {
    virtual ~CUnk0040D490();
};

__declspec(noinline) CUnk0040D490::~CUnk0040D490() {}

// 0x00415250
struct CUnk00415250 {
    virtual ~CUnk00415250();
};

__declspec(noinline) CUnk00415250::~CUnk00415250() {}

// 0x0041c9d0
struct CUnk0041C9D0 {
    virtual ~CUnk0041C9D0();
};

__declspec(noinline) CUnk0041C9D0::~CUnk0041C9D0() {}

// ---- constructors / member wrappers ----

// 0x00411d80
extern void Helper004156E0();
extern void Helper0040E200(int *a, int *b);

struct CUnk00411D80 {
    CUnk00411D80();
};

CUnk00411D80::CUnk00411D80()
{
    Helper004156E0();
    int b;
    int a = 0;
    Helper0040E200(&a, &b);
}

// 0x00415580
extern __declspec(dllimport) int __stdcall Import00415580(int a);

struct CUnk00415580 {
    void Helper(int a, int b, int c, int d, int e);
    void Wrap(int a, int b, int c, int d, int e);
};

void CUnk00415580::Wrap(int a, int b, int c, int d, int e)
{
    int result = Import00415580(d);
    Helper(a, b, c, result, e);
}

// 0x0041c010
struct CArg0041C010 {
    char _pad[4];
    unsigned short m_w4;
};

struct CNet0041C010 {
    char _pad[4];
    void **m_pp;
};

extern CNet0041C010 *g_pNet0041C010;
extern unsigned char __stdcall Helper00416080(unsigned short id);

int Wrap0041C010(int dummy, CArg0041C010 *p)
{
    if (p->m_w4 < 1000 && g_pNet0041C010->m_pp[p->m_w4]) {
        return Helper00416080(p->m_w4);
    }
    return 0;
}

// 0x0041c040
extern unsigned char __stdcall Helper004160E0(unsigned short id);

int Wrap0041C040(int dummy, CArg0041C010 *p)
{
    if (p->m_w4 < 1000 && g_pNet0041C010->m_pp[p->m_w4]) {
        return Helper004160E0(p->m_w4);
    }
    return 0;
}

// 0x0041c070
extern unsigned char __stdcall Helper00416220(unsigned short id);

int Wrap0041C070(int dummy, CArg0041C010 *p)
{
    if (p->m_w4 < 1000 && g_pNet0041C010->m_pp[p->m_w4]) {
        return Helper00416220(p->m_w4);
    }
    return 0;
}

// 0x00403d50
struct CObj00403D50 {
    unsigned char Helper1(int x);
    unsigned char Helper2(int x);
};

int Wrap00403D50(CObj00403D50 *p, int x)
{
    if (p->Helper1(x)) {
        return -1;
    }
    return !p->Helper2(x);
}

// 0x00407d00
struct CUnk00407D00 {
    void *Helper1(int value, int *flag);
    void Helper2(void *p);
    void *Find(int value);
};

void *CUnk00407D00::Find(int value)
{
    void *result = Helper1(value, &value);
    if (!(unsigned char)value) {
        return 0;
    }
    Helper2(result);
    return result;
}

// 0x004116f0
#pragma pack(push, 1)
struct CArg004116F0 {
    char _pad[0x23];
    int m_23;
    int m_27;
    char _pad2[0x33 - 0x2b];
    int m_33;
};

struct CSub004116F0 {
    unsigned char Helper(int value, int *flag);
};

struct CUnk004116F0 {
    char _pad[0x3c];
    CSub004116F0 m_3c;
    char _pad2[0x3c7 - 0x3d];
    int m_3c7;
    int Find(int value, int b, int c);
};
#pragma pack(pop)

int CUnk004116F0::Find(int value, int b, int c)
{
    CArg004116F0 *p;
    if (m_3c.Helper(value, (int *)&p)) {
        p->m_23 = 0;
        p->m_27 = 0;
        return p->m_33;
    }
    m_3c7++;
    return -1;
}

// 0x0040d450
extern void Helper0040BB60(void *local);

struct CUnk0040D450 {
    void Wrap();
    void Helper(void *a, void *b);
};

void CUnk0040D450::Wrap()
{
    char local2[16];
    char local1[16];
    Helper0040BB60(local1);
    Helper0040BB60(local2);
    Helper(local1, local2);
}

// 0x0041b9a0
struct CInner0041B9A0 {
    char _pad[0x10];
    int m_10;
};

struct CArg0041B9A0 {
    CInner0041B9A0 *m_0;
};

int Copy0041B9A0(CArg0041B9A0 *p, int offset, const char *src, int n)
{
    int *dst = (int *)((char *)p->m_0 + p->m_0->m_10 + offset);
    int *start = dst;
    while (n) {
        n--;
        if (!*src) {
            break;
        }
        *dst++ = (signed char)*src++;
    }
    *dst = 0;
    return dst - start;
}

// 0x0041c410
struct CArg0041C410 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[8 - 6];
    int m_8;
    int m_c;
};

int Wrap0041C410(int amx, CArg0041C410 *p, void *a)
{
    if (p->m_w4 < 1000 && g_pNet0041C010->m_pp[p->m_w4]) {
        int length = p->m_c;
        char *elem = (char *)g_pNet0041C010->m_pp +
                     p->m_w4 * 0x19 + 0xfbb;
        return Copy0041B9A0((CArg0041B9A0 *)amx, p->m_8, elem, length);
    }
    return 0;
}

// 0x0041fb70
struct CInner0041FB70 {
    char _pad[0x10];
    int m_10;
};

struct CArg0041FB70 {
    CInner0041FB70 *m_0;
    int m_4;
    char _pad[0x18 - 8];
    int m_18;
    char _pad2[0x20 - 0x1c];
    int m_20;
    int m_24;
};

int Get0041FB70(CArg0041FB70 *p, int index, int *out)
{
    int base = p->m_4;
    if (!base) {
        base = (int)p->m_0 + p->m_0->m_10;
    }
    if ((index < p->m_18 || index >= p->m_20) && index >= 0 &&
        index < p->m_24) {
        *out = index + base;
        return 0;
    }
    *out = 0;
    return 5;
}

// 0x0040d410
#pragma pack(push, 1)
struct CUnk0040D410 {
    char _pad[4];
    volatile unsigned char m_b4;
    volatile unsigned char m_b5;
    char _pad2[0xc06 - 6];
    int m_c06;
    void Helper();
};
#pragma pack(pop)

extern void Helper0040D850(int a);

int __stdcall Wrap0040D410(CUnk0040D410 *p)
{
    p->m_b5 = 1;
    while (!p->m_b4) {
        p->Helper();
        if (p->m_c06 >= 0) {
            Helper0040D850(p->m_c06);
        }
    }
    p->m_b5 = 0;
    return 0;
}

// 0x00402780
extern unsigned char g_flag00402780;

struct CUnk00402780 {
    char _pad[6];
    unsigned short m_w6;
    unsigned char Helper(CUnk00402780 *p);
    int Compare(CUnk00402780 *p);
};

int CUnk00402780::Compare(CUnk00402780 *p)
{
    if (g_flag00402780) {
        if (Helper(p) && m_w6 == p->m_w6) {
            return 1;
        }
        return 0;
    }
    return !(short)(m_w6 - p->m_w6);
}

// 0x0041fbc0
struct CInner0041FBC0 {
    char _pad[0x10];
    int m_10;
};

struct CArg0041FBC0 {
    CInner0041FBC0 *m_0;
    int m_4;
    char _pad[0x18 - 8];
    int m_18;
    char _pad2[0x20 - 0x1c];
    int m_20;
};

int Alloc0041FBC0(CArg0041FBC0 *p, int n, int *out1, int *out2)
{
    int base = p->m_4;
    if (!base) {
        base = (int)p->m_0 + p->m_0->m_10;
    }
    int limit = p->m_20;
    int bytes = n * 4;
    if ((unsigned int)(limit - bytes - p->m_18) < 0x40) {
        return 0x10;
    }
    *out1 = p->m_18;
    *out2 = p->m_18 + base;
    p->m_18 += bytes;
    return 0;
}

// 0x004160e0
extern void *g_pp004160E0[];
extern unsigned char g_type004160E0[];
extern unsigned char g_arr1_004160E0[];
extern unsigned char g_arr2_004160E0[];
extern unsigned char g_arr3_004160E0[];

unsigned char __stdcall Get004160E0(unsigned short id)
{
    if (id < 1000 && g_pp004160E0[id]) {
        if (g_type004160E0[id] == 1) {
            return g_arr1_004160E0[id * 0x44];
        }
        if (g_type004160E0[id] == 2) {
            return g_arr2_004160E0[id * 0x3f];
        }
        if (g_type004160E0[id] == 3) {
            return g_arr3_004160E0[id * 0x18];
        }
    }
    return 0;
}

// ---- local-pair member wrappers ----

extern int Helper0041E470(void *p, const char *s, int *out);
extern void Helper0041E720(void *p, int *out, int a);
extern void Helper0041E6E0(void *p, int a);
extern char g_sz0041AB00[];
extern char g_sz0041ABB0[];
extern char g_sz0041AED0[];
extern char g_sz0041AAB0[];
extern char g_sz0041ACA0[];
extern char g_sz0041AD90[];
extern char g_sz0041AE30[];

struct CLocal0041AB00 {
    int m_0;
    int m_4;
};

// 0x0041ab00
struct CUnk0041AB00 {
    int Wrap();
};

int CUnk0041AB00::Wrap()
{
    CLocal0041AB00 local;
    local.m_0 = 0;
    if (!Helper0041E470(this, g_sz0041AB00, &local.m_4)) {
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041abb0
struct CUnk0041ABB0 {
    int Wrap();
};

int CUnk0041ABB0::Wrap()
{
    CLocal0041AB00 local;
    local.m_0 = 0;
    if (!Helper0041E470(this, g_sz0041ABB0, &local.m_4)) {
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041aed0
struct CUnk0041AED0 {
    int Wrap();
};

int CUnk0041AED0::Wrap()
{
    CLocal0041AB00 local;
    local.m_0 = 0;
    if (!Helper0041E470(this, g_sz0041AED0, &local.m_4)) {
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041aab0
struct CUnk0041AAB0 {
    int Wrap(int a);
};

int CUnk0041AAB0::Wrap(int a)
{
    CLocal0041AB00 local;
    local.m_0 = 0;
    if (!Helper0041E470(this, g_sz0041AAB0, &local.m_4)) {
        Helper0041E6E0(this, a);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041aca0
struct CUnk0041ACA0 {
    int Wrap(int a);
};

int CUnk0041ACA0::Wrap(int a)
{
    CLocal0041AB00 local;
    local.m_0 = 0;
    if (!Helper0041E470(this, g_sz0041ACA0, &local.m_4)) {
        Helper0041E6E0(this, a);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041ad90
struct CUnk0041AD90 {
    int Wrap(int a);
};

int CUnk0041AD90::Wrap(int a)
{
    CLocal0041AB00 local;
    local.m_0 = 1;
    if (!Helper0041E470(this, g_sz0041AD90, &local.m_4)) {
        Helper0041E6E0(this, a);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041ae30
struct CUnk0041AE30 {
    int Wrap(int a);
};

int CUnk0041AE30::Wrap(int a)
{
    CLocal0041AB00 local;
    local.m_0 = 1;
    if (!Helper0041E470(this, g_sz0041AE30, &local.m_4)) {
        Helper0041E6E0(this, a);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// ---- pool / queue / remove ----

// 0x00405d90
#pragma pack(push, 1)
struct CElem00405D90 {
    virtual void V0();
    virtual void V1(void *p);
};

struct CSub00405D90 {
    CElem00405D90 **m_pp;
    int m_count;
    int Find(void *p);
};

struct CUnk00405D90 {
    char _pad[0x3ad];
    CSub00405D90 m_3ad;
    void Remove(void *p);
};
#pragma pack(pop)

void CUnk00405D90::Remove(void *p)
{
    if (p) {
        CSub00405D90 *sub = &m_3ad;
        int index = sub->Find(p);
        if (index != -1) {
            sub->m_pp[index]->V1(this);
            m_3ad.m_pp[index] = m_3ad.m_pp[m_3ad.m_count - 1];
            sub->m_count--;
        }
    }
}

// 0x0041e410
struct CInner0041E410 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x20 - 0xc];
    int m_20;
    int m_24;
};

struct CArg0041E410 {
    CInner0041E410 *m_0;
};

int Copy0041E410(CArg0041E410 *p, int index, char *dst)
{
    CInner0041E410 *inner = p->m_0;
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

// 0x0040e7f0
extern void *Helper00424827(int size);

struct CUnk0040E7F0 {
    void **m_pp;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void *Pop();
};

void *CUnk0040E7F0::Pop()
{
    unsigned int size = m_4 <= m_8 ? m_8 - m_4 : m_c - m_4 + m_8;
    if (size) {
        m_4++;
        if (m_4 == m_c) {
            m_4 = 0;
        }
        if (!m_4) {
            return m_pp[m_c - 1];
        }
        return m_pp[m_4 - 1];
    }
    return Helper00424827(0x37);
}

// 0x0041c260
struct CLocal0041C260 {
    int m_0;
    int m_4;
    int m_8;
};

struct CArg0041C260 {
    char _pad[4];
    CLocal0041C260 m_4;
};

extern void __stdcall Helper00416320(CLocal0041C260 *local);

int Wrap0041C260(int dummy, CArg0041C260 *p)
{
    if (!g_pNet0041C010->m_pp) {
        return 0;
    }
    CLocal0041C260 local = p->m_4;
    Helper00416320(&local);
    return 1;
}

// 0x0040b770
#pragma pack(push, 1)
struct CId0040B770 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

extern void __stdcall Helper0040A030(CId0040B770 id, int a, int b,
                                     int c);

void __stdcall Wrap0040B770(CId0040B770 id, int a, int b)
{
    CId0040B770 copy = id;
    Helper0040A030(copy, a, 0, b);
}

// 0x00421110
struct CArg00421110 {
    char _pad[4];
    unsigned int m_4;
};

unsigned int Swap00421110(int dummy, CArg00421110 *p)
{
    union {
        unsigned int v;
        unsigned char b[4];
    } u;
    u.v = p->m_4;
    unsigned char t = u.b[0];
    u.b[0] = u.b[3];
    u.b[3] = t;
    t = u.b[1];
    u.b[1] = u.b[2];
    u.b[2] = t;
    return u.v;
}

// 0x004200c0
extern __declspec(dllimport) void * __stdcall Import004200C0(int a);
extern __declspec(dllimport) void __stdcall Import004200C1(void *p,
                                                            int a);

int Wrap004200C0(int a, int b)
{
    switch (a) {
    case 0:
        return 1;
    case 1: {
        void *p = Import004200C0(-11);
        int mode = 1;
        if (b) {
            mode = 3;
        }
        Import004200C1(p, mode);
        return 1;
    }
    default:
        return 0;
    }
}

// 0x00421580
struct CGlobal00421580 {
    void *m_0;
    void Helper();
};

extern CGlobal00421580 g_obj00421580;

void *Get00421580()
{
    void *p = g_obj00421580.m_0;
    while (p) {
        g_obj00421580.Helper();
        p = g_obj00421580.m_0;
    }
    return p;
}

// 0x00415630
extern __declspec(dllimport) int __stdcall Import00415630(int a, void *b,
                                                           void *c);
extern __declspec(dllimport) unsigned short __stdcall Import00415631(
    int a);

unsigned short __stdcall Wrap00415630(int a)
{
    struct {
        int size;
        char buf[0x10];
    } local;
    local.size = 0x10;
    if (Import00415630(a, local.buf, &local.size)) {
        return 0;
    }
    return Import00415631(*(int *)(local.buf + 2));
}

// ---- CRT-shaped ----


// 0x004203b0
extern int g_flag004203B0;
extern __declspec(dllimport) void __stdcall Import004203B0();

void Init004203B0()
{
    if (!g_flag004203B0) {
        Import004203B0();
        g_flag004203B0 = 1;
    }
}

// 0x00421dc0
extern char g_buf00421DC0[];
extern __declspec(dllimport) void __stdcall Import00421DC0(void *h,
                                                            char *buf,
                                                            int size);

char *Get00421DC0(void *h)
{
    g_buf00421DC0[0] = 0;
    Import00421DC0(h, g_buf00421DC0, 0x104);
    return g_buf00421DC0[0] ? g_buf00421DC0 : 0;
}

#pragma optimize("s", on)
// 0x0042a7c5
struct CUnk0042A7C5 {
    int m_0;
    int m_4;
    void *m_8;
    union {
        int m_c;
        unsigned short m_wc;
    };
};

extern void Helper0042458D(void *p);

void Clear0042A7C5(CUnk0042A7C5 *p)
{
    if ((p->m_c & 0x83) && (p->m_c & 8)) {
        Helper0042458D(p->m_8);
        p->m_wc &= ~0x408;
        p->m_0 = 0;
        p->m_8 = 0;
        p->m_4 = 0;
    }
}

// 0x0042659b
struct CLocal0042659B {
    int m_arr[8];
};

extern CLocal0042659B g_template0042659B;
extern __declspec(dllimport) void __stdcall Import0042659B(
    int a, int b, int c, int *out);

#pragma optimize("s", on)
void __stdcall Wrap0042659B(int a, int b)
{
    CLocal0042659B local = g_template0042659B;
    local.m_arr[6] = a;
    local.m_arr[7] = b;
    Import0042659B(local.m_arr[0], local.m_arr[1], local.m_arr[4],
                   &local.m_arr[5]);
}

#pragma optimize("", on)

// 0x004240e0
extern int Helper00427667(char *buf, const char *fmt, void *args);
extern __declspec(dllimport) void __stdcall Import004240E0(char *buf);

void Log004240E0(const char *fmt, ...)
{
    char buf[0x804];
    va_list ap;
    va_start(ap, fmt);
    Helper00427667(buf, fmt, (void *)ap);
    Import004240E0(buf);
}

#pragma optimize("s", on)
// 0x004276e3
extern int g_mode004276E3;
extern void Helper0042F2EF();
extern void Helper0042F178(int a);
extern void Helper004260EE(int a);

void Cleanup004276E3(int a)
{
    if (g_mode004276E3 != 2) {
        Helper0042F2EF();
    }
    Helper0042F178(a);
    Helper004260EE(0xff);
}

// 0x004276be
extern void (*g_fn004276BE)(int a);

void Cleanup004276BE(int a)
{
    if (g_mode004276E3 != 2) {
        Helper0042F2EF();
    }
    Helper0042F178(a);
    g_fn004276BE(0xff);
}

// 0x0042eee9
extern int *Helper0042A4DC();

void Set0042EEE9(int a)
{
    switch (a) {
    case 1:
        *Helper0042A4DC() = 0x21;
        break;
    case 2:
    case 3:
        *Helper0042A4DC() = 0x22;
        break;
    }
}

// 0x00425486
extern __declspec(dllimport) void * __stdcall Import00425486(void *p);
extern __declspec(dllimport) void * __stdcall Import00425487();
extern void Helper0042A4EE(void *p);

int Wrap00425486(void *p)
{
    void *q;
    if (Import00425486(p)) {
        q = 0;
    } else {
        q = Import00425487();
    }
    if (q) {
        Helper0042A4EE(q);
        return -1;
    }
    return 0;
}

// 0x00427a1a
extern void *g_table00427A1A[][2];
extern int Helper0042797A(int a);
extern __declspec(dllimport) void __stdcall Import00427A1A(void *p);

extern void Cleanup004276BE_2(int a);

#pragma optimize("y", off)
void Wrap00427A1A(int a)
{
    void **entry = g_table00427A1A[a];
    if (!entry[0] && !Helper0042797A(a)) {
        Cleanup004276BE_2(0x11);
    }
    Import00427A1A(entry[0]);
}
#pragma optimize("y", on)

#pragma optimize("t", on)
// 0x00420a40
struct CArg00420A40 {
    char _pad[4];
    int m_4;
};

extern int Helper004341F6();
extern void Helper004247BC(int a);
extern void Helper00426847(const char *s);
extern char g_sz00420A40[];

extern void Helper004203B0();

int Wrap00420A40(int dummy, CArg00420A40 *p)
{
    Helper004203B0();
    int result = Helper004341F6();
    if (p->m_4) {
        Helper004247BC((signed char)result);
        Helper00426847(g_sz00420A40);
    }
    return result;
}

// 0x00423b20
struct CArg00423B20 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

extern __declspec(dllimport) void __stdcall Import00423B20(void *p);
extern __declspec(dllimport) void __stdcall Import00423B21(void *p);

int Wrap00423B20(int dummy, CArg00423B20 *p)
{
    char local[0x10];
    Import00423B20(local);
    if (p->m_4) {
        *(short *)local = (short)p->m_4;
    }
    if (p->m_8) {
        *(short *)(local + 2) = (short)p->m_8;
    }
    if (p->m_c) {
        *(short *)(local + 6) = (short)p->m_c;
    }
    Import00423B21(local);
    return 0;
}

// 0x00420260
extern __declspec(dllimport) void * __stdcall Import00420260(int a);
extern __declspec(dllimport) void __stdcall Import00420261(void *p,
                                                            void *local);

void Wrap00420260(int *out1, int *out2)
{
    char local[0x18];
    Helper00426847(g_sz00420A40);
    Import00420261(Import00420260(-11), local);
    if (out1) {
        *out1 = *(short *)(local + 4) + 1;
    }
    if (out2) {
        *out2 = *(short *)(local + 6) + 1;
    }
}

#pragma optimize("s", on)
// 0x0042fa6d
struct CObj0042FA6D {
    char _pad[0x64];
    void *m_64;
};

extern CObj0042FA6D *Helper00429713();
extern void *Helper0042969F();
extern void *g_value0042FA6D;
extern void Helper0042FA0D(void *p, int a, int b);

void Wrap0042FA6D(int a, int b)
{
    void *p = Helper00429713()->m_64;
    if (p != g_value0042FA6D) {
        p = Helper0042969F();
    }
    Helper0042FA0D(p, a, b);
}

// 0x00426a3a
struct CObj00426A3A {
    char _pad[0x28];
    int m_28;
    char _pad2[0x48 - 0x2c];
    unsigned char *m_48;
    char _pad3[0x64 - 0x4c];
    CObj00426A3A *m_64;
};

extern CObj00426A3A *Helper00429713B();
extern CObj00426A3A *Helper0042969FB();
extern int Helper0042A34C(CObj00426A3A *p, int a, int b);

int Wrap00426A3A(int a)
{
    CObj00426A3A *p = Helper00429713B()->m_64;
    if (p != g_value0042FA6D) {
        p = Helper0042969FB();
    }
    if (p->m_28 > 1) {
        return Helper0042A34C(p, a, 4);
    }
    return p->m_48[a * 2] & 4;
}
