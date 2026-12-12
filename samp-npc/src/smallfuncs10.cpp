// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 10. Class names are placeholders encoding
// the function address; owning modules are not identified yet. Each
// function is verified byte-identical against
// samp-npc/asm/text/func_XXXXXXXX.s in CI before it is recorded in
// samp-npc/config/matched.txt.
#include <string.h>

#pragma intrinsic(memset)
#pragma intrinsic(strncmp)
#pragma intrinsic(strpbrk)
#pragma intrinsic(strcspn)

// 0x00401e70
struct CUnk00401E70 {
    char _pad[8];
    int *m_8;
    void Helper();
    int Wrap();
};

int CUnk00401E70::Wrap()
{
    int v = *m_8;
    Helper();
    return v;
}

// 0x004028c0
struct CSub004028C0 {
    int m_0;
    CSub004028C0();
};

struct CUnk004028C0 {
    char _pad[8];
    CSub004028C0 m_sub;
    CUnk004028C0();
};

CUnk004028C0::CUnk004028C0()
{
}

// 0x004061e0
struct CElem004061E0 {
    char _b[10];
};

struct CUnk004061E0 {
    CElem004061E0 *m_arr;
    CElem004061E0 *Wrap(int i);
};

CElem004061E0 *CUnk004061E0::Wrap(int i)
{
    return &m_arr[i];
}

// 0x0040f2f0
struct CSub0040F2F0 {
    int m_0;
    CSub0040F2F0();
};

struct CUnk0040F2F0 {
    char _pad[4];
    CSub0040F2F0 m_sub;
    CUnk0040F2F0();
};

CUnk0040F2F0::CUnk0040F2F0()
{
}

// 0x004102c0
extern int Helper0040F540(int a);

int Func004102C0(int *p)
{
    int v = *p;
    return Helper0040F540(v);
}

// 0x004102d0
extern int Helper0040F450(int a);

int Func004102D0(int *p)
{
    int v = *p;
    return Helper0040F450(v);
}

// 0x00421150
extern int (__stdcall *g_pfn00435184)(int a);

int Func00421150(void *amx, int *params)
{
    return g_pfn00435184(params[1]);
}

// 0x00421160
extern int (__stdcall *g_pfn00435180)(int a);

int Func00421160(void *amx, int *params)
{
    return g_pfn00435180(params[1]);
}

// 0x00426297 / 0x004262a6 / 0x00426275 / 0x00426286
extern void Helper004261B2(int a, int b, int c);

void Func00426297()
{
    Helper004261B2(0, 0, 1);
}

void Func004262A6()
{
    Helper004261B2(0, 1, 1);
}

#pragma optimize("s", on)
__declspec(noinline) void Func00426275(int a)
{
    Helper004261B2(a, 0, 0);
}

void Func00426286(int a)
{
    Helper004261B2(a, 1, 0);
}
#pragma optimize("", on)

// 0x00415a40
struct CBase00415A40 {
    int m_0;
    CBase00415A40();
};

struct CUnk00415A40 : CBase00415A40 {
    char _pad[0x10];
    unsigned char m_14;
    CUnk00415A40();
};

CUnk00415A40::CUnk00415A40() : m_14(0)
{
}

// 0x0041b990
int Func0041B990(void **a, int b)
{
    char *p = (char *)*a;
    return (int)(p + *(int *)(p + 0x10) + b);
}

// 0x00402430
struct CUnk00402430 {
    virtual ~CUnk00402430();
    int m_4;
    int m_8;
    int m_c;
    CUnk00402430();
};

CUnk00402430::CUnk00402430()
{
    m_c = 0;
    m_4 = 0;
}

// 0x00402680 (derived ctor, base is 0x00402430 shape)
struct CBase00402680 {
    virtual ~CBase00402680();
    int m_4;
    int m_8;
    int m_c;
    CBase00402680();
};

struct CUnk00402680 : CBase00402680 {
    CUnk00402680();
};

CUnk00402680::CUnk00402680()
{
}

// 0x004030b0
extern void __stdcall Helper004041C0(void *p);

void *__stdcall Func004030B0(void *p)
{
    Helper004041C0(p);
    return p;
}

// 0x0040ffa0
struct CSub0040FFA0 {
    int m_0;
    int Helper();
};

struct CUnk0040FFA0 {
    char _pad[0x1c];
    CSub0040FFA0 m_sub;
    bool Wrap();
};

#pragma optimize("s", on)
bool CUnk0040FFA0::Wrap()
{
    return m_sub.Helper() != 0;
}
#pragma optimize("", on)

// 0x0041bd70 / 0x0041bd90 / 0x0041bdb0
struct CObj0041BD70 {
    void Helper1();
    void Helper2();
    void Helper3();
};

extern CObj0041BD70 *g_p00476C88;

int Func0041BD70()
{
    g_p00476C88->Helper1();
    return 1;
}

int Func0041BD90()
{
    g_p00476C88->Helper2();
    return 1;
}

int Func0041BDB0()
{
    g_p00476C88->Helper3();
    return 1;
}

// 0x004247ab
extern int Helper00426CB9(int a, char *s);
extern char g_sz00442258[];

#pragma optimize("s", on)
int Func004247AB(int a)
{
    return Helper00426CB9(a, g_sz00442258);
}
#pragma optimize("", on)

// 0x004265d5
struct CUnk004265D5 {
    virtual ~CUnk004265D5();
    int m_4;
    int m_8;
    CUnk004265D5();
};

#pragma optimize("s", on)
CUnk004265D5::CUnk004265D5()
{
    m_4 = 0;
    m_8 = 0;
}
#pragma optimize("", on)

// 0x00413350
struct CUnk00413350 {
    int m_arr[256];
    CUnk00413350();
};

CUnk00413350::CUnk00413350()
{
    memset(m_arr, 0, sizeof(m_arr));
}

// 0x004218f0
struct CArg004218F0 {
    char _pad[4];
    unsigned short m_w4;
};

extern unsigned short g_w0047665C;

int Func004218F0(void *amx, CArg004218F0 *params)
{
    g_w0047665C = params->m_w4;
    return 0;
}

// 0x0042457b
extern int Helper0042454F(int a, int b);
extern int g_i00476E94;

#pragma optimize("s", on)
int Func0042457B(int a)
{
    return Helper0042454F(a, g_i00476E94);
}
#pragma optimize("", on)

// 0x00425e7d
extern int Helper00425E45(int a);

#pragma optimize("s", on)
int Func00425E7D(int a)
{
    return (Helper00425E45(a) != 0) - 1;
}
#pragma optimize("", on)

// 0x00416af0
struct CSub00416AF0 {
    virtual void V0();
    virtual void V1();
    virtual void V2(int a, int b);
};

struct CUnk00416AF0 {
    CSub00416AF0 *m_p;
    void Wrap();
};

__declspec(noreturn) void Func00426275(int a);

void CUnk00416AF0::Wrap()
{
    m_p->V2(0, 0);
    Func00426275(1);
}

// 0x0041fc20
struct CObj0041FC20 {
    char _pad[0x18];
    int m_18;
};

int Func0041FC20(CObj0041FC20 *p, int v)
{
    if (p->m_18 > v) {
        p->m_18 = v;
    }
    return 0;
}

// 0x004256de
extern int Helper00425682(int a, int b, int c);

#pragma optimize("s", on)
int Func004256DE(int a, int b)
{
    return Helper00425682(a, b, 0x40);
}
#pragma optimize("", on)

// 0x00429700
struct CObj00429700 {
    char _pad[0x14];
    int m_14;
    char _pad2[0x54 - 0x18];
    int m_54;
};

extern char g_sz00442970[];

void Func00429700(CObj00429700 *p)
{
    p->m_54 = (int)g_sz00442970;
    p->m_14 = 1;
}

// 0x00410220 (derived ctor, base is 0x0040f2f0 shape)
struct CBase00410220 {
    char _pad[4];
    CSub0040F2F0 m_sub;
    CBase00410220();
};

struct CUnk00410220 : CBase00410220 {
    char _pad[8];
    int m_10;
    int m_14;
    CUnk00410220();
};

CUnk00410220::CUnk00410220()
{
    m_10 = 0;
    m_14 = 0;
}

// 0x00402360
struct CObj00402360 {
    int m_0;
};

extern void __stdcall Helper0040E5A0(CObj00402360 **p);

void __stdcall Func00402360(CObj00402360 *p)
{
    if (p) {
        Helper0040E5A0(&p);
    }
}

// 0x0041c490 / 0x00421560 / 0x004225e0 / 0x00422960 / 0x00423a00
extern int Helper0041E650(void *amx, char *name, int idx);
extern char g_sz00441E18[];
extern char g_sz00436330[];
extern char g_sz00442128[];
extern char g_sz00436518[];
extern char g_sz00436670[];

int Func0041C490(void *amx)
{
    return Helper0041E650(amx, g_sz00441E18, -1);
}

int Func00421560(void *amx)
{
    return Helper0041E650(amx, g_sz00436330, -1);
}

int Func004225E0(void *amx)
{
    return Helper0041E650(amx, g_sz00442128, -1);
}

int Func00422960(void *amx)
{
    return Helper0041E650(amx, g_sz00436518, -1);
}

int Func00423A00(void *amx)
{
    return Helper0041E650(amx, g_sz00436670, -1);
}

// 0x00427965
extern int g_arr004424D8[];
extern int (__stdcall *g_pfn00435020)(int a);

#pragma optimize("y", off)
int Func00427965(int i)
{
    return g_pfn00435020(g_arr004424D8[i * 2]);
}
#pragma optimize("", on)

// 0x004220e0
extern int Helper004254FC(int a);

int Func004220E0(void *amx, int *params)
{
    return Helper004254FC(params[1]) == 0;
}

// 0x00426630
extern void Helper0042458D(int a);

struct CUnk00426630 {
    virtual ~CUnk00426630();
    int m_4;
    int m_8;
};

#pragma optimize("s", on)
__declspec(noinline) CUnk00426630::~CUnk00426630()
{
    if (m_8) {
        Helper0042458D(m_4);
    }
}
#pragma optimize("", on)

// 0x00431343
extern int Helper004311EB(int a, int b, char *s);
extern char g_sz00442FA0[];

#pragma optimize("s", on)
int Func00431343(int a, int b)
{
    return Helper004311EB(a, b, g_sz00442FA0);
}
#pragma optimize("", on)

// 0x00402550
extern void __stdcall Helper00402450(void *p, char *s);
extern char g_sz0044345C[];

char *__stdcall Func00402550(void *p)
{
    Helper00402450(p, g_sz0044345C);
    return g_sz0044345C;
}

// 0x00426c2f
struct CObj00426C2F {
    int m_0;
    int m_4;
};

extern int Helper0042C43F(int a, int b, int c, int d);

#pragma optimize("s", on)
int Func00426C2F(int a, CObj00426C2F *b)
{
    return Helper0042C43F(a, b->m_0, b->m_4, 0);
}
#pragma optimize("", on)

// 0x004309b2
extern int (__stdcall *g_pfn00435090)(int a);

#pragma optimize("s", on)
int Func004309B2(int a)
{
    int r = 1;
    if (g_pfn00435090(a)) {
        r = 0;
    }
    return r;
}
#pragma optimize("", on)

// 0x00431157
#pragma optimize("s", on)
int Func00431157(int *p)
{
    for (int i = 0; i < 3; i++) {
        if (p[i]) {
            return 0;
        }
    }
    return 1;
}
#pragma optimize("", on)

// 0x0043113c
#pragma optimize("s", on)
void Func0043113C(int *dst, int *src)
{
    int n = 3;
    do {
        *dst = *src;
        dst++;
        src++;
    } while (--n);
}
#pragma optimize("", on)

// 0x0042ef11
#pragma optimize("s", on)
int Func0042EF11(unsigned char a)
{
    if (a & 0x20) {
        return 5;
    }
    if (a & 8) {
        return 1;
    }
    if (a & 4) {
        return 2;
    }
    if (a & 1) {
        return 3;
    }
    return ((int)a & 2) << 1;
}
#pragma optimize("", on)

// 0x004331c8
struct CBig004331C8 {
    unsigned int m_0;
    unsigned int m_4;
    unsigned int m_8;
};

void Func004331C8(CBig004331C8 *p)
{
    unsigned int m8 = p->m_8;
    unsigned int m4 = p->m_4;
    p->m_4 = (m4 >> 1) | (m8 << 31);
    p->m_0 = (p->m_0 >> 1) | (m4 << 31);
    p->m_8 = m8 >> 1;
}

// 0x0043319a
struct CBig0043319A {
    unsigned int m_0;
    unsigned int m_4;
    unsigned int m_8;
};

#pragma optimize("s", on)
void Func0043319A(CBig0043319A *p)
{
    unsigned int m0 = p->m_0;
    unsigned int m4 = p->m_4;
    p->m_0 = m0 << 1;
    p->m_4 = (m4 << 1) | (m0 >> 31);
    p->m_8 = (p->m_8 << 1) | (m4 >> 31);
}
#pragma optimize("", on)

// 0x00426744
struct CObj00426744 {
    char _pad[0xd];
    unsigned char m_d;
    char _pad2[2];
    int m_10;
};

extern int Helper004266E7(CObj00426744 *p);
extern int Helper0042C1A8(int a);

#pragma optimize("s", on)
int Func00426744(CObj00426744 *p)
{
    if (Helper004266E7(p)) {
        return -1;
    }
    if (p->m_d & 0x40) {
        return Helper0042C1A8(p->m_10) != 0 ? -1 : 0;
    }
    return 0;
}
#pragma optimize("", on)

// 0x00422680 / 0x004226a0 / 0x004226c0 / 0x004226e0 (PAWN float natives)
int Func00422680(void *amx, float *params)
{
    float f = params[1] * params[2];
    return *(int *)&f;
}

int Func004226A0(void *amx, float *params)
{
    float f = params[1] / params[2];
    return *(int *)&f;
}

int Func004226C0(void *amx, float *params)
{
    float f = params[1] + params[2];
    return *(int *)&f;
}

int Func004226E0(void *amx, float *params)
{
    float f = params[1] - params[2];
    return *(int *)&f;
}

// 0x00424cac
struct CObj00424CAC {
    char _pad[8];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

struct CObj2_00424CAC {
    int m_0;
    int m_4;
};

extern int g_i004427AC;
extern int Helper0042A1F1(void *a, int b, void *c, int d, int e, int f,
                          CObj00424CAC *g, int h);

#pragma optimize("s", on)
int Func00424CAC(void *a, CObj00424CAC *b)
{
    if (b->m_8 != g_i004427AC) {
        ((CObj2_00424CAC *)a)->m_4 |= 8;
        return 1;
    }
    return Helper0042A1F1(a, b->m_10, a, 0, b->m_c, b->m_14, b, 0);
}
#pragma optimize("", on)

// 0x004303f0
#pragma optimize("s", on)
int Func004303F0(char *a, char *b, int n)
{
    return strncmp(a, b, n);
}
#pragma optimize("", on)

// 0x00426d20
#pragma optimize("s", on)
char *Func00426D20(char *s, char *accept)
{
    return strpbrk(s, accept);
}
#pragma optimize("", on)

// 0x00430120
#pragma optimize("s", on)
unsigned int Func00430120(char *s, char *reject)
{
    return strcspn(s, reject);
}
#pragma optimize("", on)

// 0x0042bc90
void *Func0042BC90(void *dst, int c, unsigned int n)
{
    return memset(dst, c, n);
}

// 0x004254b0
struct CFile004254B0 {
    char _pad[0xc];
    int m_c;
    int m_10;
    char _pad2[8];
    int m_1c;
};

extern int Helper004266E7(CFile004254B0 *f);
extern int Helper0042A7C5(CFile004254B0 *f);
extern int Helper0042A72A(int a);

#pragma optimize("s", on)
int Func004254B0(CFile004254B0 *f)
{
    int r = -1;
    if (f->m_c & 0x83) {
        r = Helper004266E7(f);
        Helper0042A7C5(f);
        if (Helper0042A72A(f->m_10) < 0) {
            r = -1;
        } else if (f->m_1c) {
            Helper0042458D(f->m_1c);
            f->m_1c = 0;
        }
    }
    f->m_c = 0;
    return r;
}
#pragma optimize("", on)

// 0x0041c2a0
struct CObj0041C2A0 {
    float Helper();
};

extern CObj0041C2A0 *g_p00476C88b;
extern int Helper0041FB70(void *amx, int addr, int *phys);

int Func0041C2A0(void *amx, int *params)
{
    Helper0041FB70(amx, params[1], (int *)&params);
    *(float *)params = g_p00476C88b->Helper();
    return 1;
}

// 0x0043311b
#pragma optimize("s", on)
int Func0043311B(unsigned int a, unsigned int b, unsigned int *out)
{
    unsigned int c = a + b;
    int r = c < a || c < b;
    *out = c;
    return r;
}
#pragma optimize("", on)
