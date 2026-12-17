
// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 12: addresses 0x00440000-0x0047ffff.
// Class names are placeholders encoding the function address; owning
// modules are not identified yet. Each function is verified
// byte-identical against asm/text/func_XXXXXXXX.s in CI before it is
// recorded in config/matched.txt.
//
// Families: iterator advance/get (0x450c80..), pool count loops
// (0x450730/0x4507c0, 0x465820, 0x466030, 0x465f60), bignum shift
// by one (0x451530/0x4515a0), float ratio getters, SHA1-style byte
// feed (0x469610), strnicmp with toupper helper (0x468d50).
#include <string.h>

extern void __cdecl free(void *p);
extern int Helper00403100(void *amx, int addr, int *phys);
extern int Helper004031D0(int phys, int *len);
extern int Helper00403350(char *str, int phys, int a, int len);

// 0x0044faa0
struct CUnk0044FAA0 {
    virtual ~CUnk0044FAA0();
};

void Func0044FAA0(CUnk0044FAA0 *p)
{
    delete p;
}

// 0x004523a0
struct CElem004523A0 {
    char _pad[12];
};

struct CUnk004523A0 {
    CElem004523A0 *m_arr;
    CElem004523A0 *Wrap(int i);
};

CElem004523A0 *CUnk004523A0::Wrap(int i)
{
    return &m_arr[i];
}

// 0x0045c720
extern void __fastcall Helper0045B9C0(void *self);

struct CNode0045C720 {
    void *m_0;
};

struct CUnk0045C720 {
    char _pad[8];
    CNode0045C720 *m_8;
    void *Wrap();
};

void *CUnk0045C720::Wrap()
{
    void *r = m_8->m_0;
    Helper0045B9C0(this);
    return r;
}

// 0x0045c830
struct CSub0045C830 {
    char _pad[4];
    CSub0045C830();
};

struct CUnk0045C830 {
    char _pad[4];
    CSub0045C830 m_4;
    CUnk0045C830();
};

CUnk0045C830::CUnk0045C830()
{
}

// 0x0045d810
// Tail-jumps to thiscall Helper0045CA80 (ret 8): ecx (this) is
// preserved, first stack arg is replaced by p->m_0.
struct CArg0045D810 {
    void *m_0;
};

struct CUnk0045D810 {
    int Helper(void *p, int x);
    int Wrap(CArg0045D810 *p, int x);
};

int CUnk0045D810::Wrap(CArg0045D810 *p, int x)
{
    return Helper(p->m_0, x);
}

// 0x0045d820
// Tail-jumps to thiscall Helper0045C990 (ret 4): ecx (this) is
// preserved, stack arg is replaced by p->m_0.
struct CArg0045D820 {
    void *m_0;
};

struct CUnk0045D820 {
    int Helper(void *p);
    int Wrap(CArg0045D820 *p);
};

int CUnk0045D820::Wrap(CArg0045D820 *p)
{
    return Helper(p->m_0);
}

// 0x00463350
extern void __fastcall Helper0045D790(void *self);

struct CUnk00463350 {
    char _pad[0x14];
    unsigned char m_14;
    CUnk00463350 *Wrap();
};

CUnk00463350 *CUnk00463350::Wrap()
{
    Helper0045D790(this);
    m_14 = 0;
    return this;
}

// 0x0046fca0
struct CA0046FCA0 {
    char _pad[0x10];
    int m_10;
};

struct CB0046FCA0 {
    CA0046FCA0 *m_0;
};

int Func0046FCA0(CB0046FCA0 *p, int x)
{
    CA0046FCA0 *q = p->m_0;
    return q->m_10 + (int)q + x;
}

// 0x0044ec30
struct CUnk0044EC30 {
    virtual ~CUnk0044EC30();
    int m_4;
    int m_8;
    int m_c;
    __declspec(noinline) CUnk0044EC30();
};

// 0x0044ee80
// Declaration-only base placeholder: in the original the base ctor
// (0x0044ec30) lives in another TU, so this is kept in esi across
// the call. Defining the base ctor in this TU (as CUnk0044EC30
// below, for its own match) lets VC7.1 preserve this in edx.
struct CBase0044EE80 {
    virtual ~CBase0044EE80();
    int m_4;
    int m_8;
    int m_c;
    CBase0044EE80();
};

struct CUnk0044EE80 : CBase0044EE80 {
    CUnk0044EE80();
};

CUnk0044EE80::CUnk0044EE80()
{
}

CUnk0044EC30::CUnk0044EC30()
{
    m_c = 0;
    m_4 = 0;
}

// 0x0045d4e0
extern unsigned int __fastcall Helper0045C5E0(void *self);

struct CUnk0045D4E0 {
    char _pad[0x20];
    bool Wrap();
};

bool CUnk0045D4E0::Wrap()
{
    return 0 < Helper0045C5E0((char *)this + 0x1c);
}

// 0x0044ec10
extern unsigned char __stdcall Helper0044F0B0(int x);

unsigned char __stdcall Func0044EC10(int x)
{
    return Helper0044F0B0(x) != 0;
}

// 0x0045b2d0
struct CUnk0045B2D0 {
    char _pad[0x708];
    unsigned char m_708;
    void Wrap();
};

void CUnk0045B2D0::Wrap()
{
    if (m_708)
        m_708 = 0;
}

// 0x00460a60
struct CUnk00460A60 {
    int m[256];
    CUnk00460A60 *Wrap();
};

CUnk00460A60 *CUnk00460A60::Wrap()
{
    memset(this, 0, sizeof(*this));
    return this;
}

// 0x0044da30
struct CUnk0044DA30 {
    int m_0;
    void Wrap();
};

void CUnk0044DA30::Wrap()
{
    if (m_0)
        m_0 += 7 - ((m_0 - 1) & 7);
}

// 0x0044da50
struct CUnk0044DA50 {
    char _pad[8];
    int m_8;
    void Wrap();
};

void CUnk0044DA50::Wrap()
{
    if (m_8)
        m_8 += 7 - ((m_8 - 1) & 7);
}

// Iterator node shapes shared by 0x450c80..0x450e80.
struct CNodeA00450C80 {
    char _pad[0x2c];
    unsigned char m_2c;
    char _pad2[3];
    CNodeA00450C80 *m_30;
};

struct CNodeB00450C80 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[3];
    CNodeB00450C80 *m_8;
};

// 0x00450c80
struct CUnk00450C80 {
    char _pad[8];
    CNodeA00450C80 *m_8;
    CNodeA00450C80 *m_c;
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk00450C80::Wrap()
{
    m_14++;
    m_c->m_2c = 1;
    m_c = m_c->m_30;
}

// 0x00450cc0
struct CUnk00450CC0 {
    char _pad[8];
    CNodeA00450C80 *m_8;
    CNodeA00450C80 *m_c;
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk00450CC0::Wrap()
{
    m_10++;
    m_8->m_2c = 0;
    m_8 = m_8->m_30;
}

// 0x00450e40
struct CUnk00450E40 {
    char _pad[8];
    CNodeB00450C80 *m_8;
    CNodeB00450C80 *m_c;
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk00450E40::Wrap()
{
    m_14++;
    m_c->m_4 = 1;
    m_c = m_c->m_8;
}

// 0x00450e80
struct CUnk00450E80 {
    char _pad[8];
    CNodeB00450C80 *m_8;
    CNodeB00450C80 *m_c;
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk00450E80::Wrap()
{
    m_10++;
    m_8->m_4 = 0;
    m_8 = m_8->m_8;
}

// 0x0045d760
extern void __fastcall Helper0045C830(void *self);

struct CUnk0045D760 {
    char _pad[0x10];
    int m_10;
    int m_14;
    CUnk0045D760 *Wrap();
};

CUnk0045D760 *CUnk0045D760::Wrap()
{
    Helper0045C830(this);
    m_10 = 0;
    m_14 = 0;
    return this;
}

// 0x0044eb60
extern void __stdcall Helper0044E2A0(void **pp);

void __stdcall Func0044EB60(void *p)
{
    if (p)
        Helper0044E2A0(&p);
}

// 0x00467690
struct CUnk00467690 {
    unsigned char m[0xd4];
    int Wrap();
};

#pragma optimize("s", on)
int CUnk00467690::Wrap()
{
    int n = 0;
    for (int i = 0; i != 0xd4; i++) {
        if (m[i] > 0)
            n++;
    }
    return n;
}
#pragma optimize("", on)

// 0x0047a100
extern char g_004CEE90;
extern void Helper00401BA0(void *p, void *q, int a);

void Func0047A100(void *p)
{
    Helper00401BA0(p, &g_004CEE90, -1);
}

// 0x0045ba80
struct CNode0045BA80 {
    char _pad[8];
    void *m_8;
};

struct CUnk0045BA80 {
    int m_0;
    void *m_4;
    CNode0045BA80 *m_8;
    CUnk0045BA80 *Wrap();
};

CUnk0045BA80 *CUnk0045BA80::Wrap()
{
    if (m_0) {
        void *p = m_8->m_8;
        if (p != m_4)
            m_8 = (CNode0045BA80 *)p;
    }
    return this;
}

// 0x0045eca0
struct CSub0045ECA0 {
    char _pad[4];
    void Call(int a);
};

struct CUnk0045ECA0 {
    char _pad[0x1c];
    CSub0045ECA0 m_1c;
    char _pad2[0x35c - 0x20];
    int m_35c;
    void Wrap(int a, int b, int c);
};

void CUnk0045ECA0::Wrap(int a, int b, int c)
{
    m_35c++;
    m_1c.Call(a);
}

// 0x00464950
struct CSub00464950 {
    int m[0x400];
};
struct CUnk00464950 {
    char _pad[0x4000];
    CSub00464950 m_4000;
    CUnk00464950 *Wrap();
};

CUnk00464950 *CUnk00464950::Wrap()
{
    for (int i = 0; i < 0x400; i++) {
        m_4000.m[i] = 0;
    }
    return this;
}

// 0x0044ed50
extern char g_004ED5A4;
extern void __stdcall Helper0044EC50(void *p, void *q);

void *__stdcall Func0044ED50(void *p)
{
    Helper0044EC50(p, &g_004ED5A4);
    return &g_004ED5A4;
}

// 0x00450ca0
struct CUnk00450CA0 {
    CNodeA00450C80 *m_0;
    char _pad[8];
    CNodeA00450C80 *m_c;
    CNodeA00450C80 *Wrap();
};

CNodeA00450C80 *CUnk00450CA0::Wrap()
{
    CNodeA00450C80 *p = m_0;
    if (p != m_c && p->m_2c) {
        m_0 = p->m_30;
        return p;
    }
    return 0;
}

// 0x00450e60
struct CUnk00450E60 {
    CNodeB00450C80 *m_0;
    char _pad[8];
    CNodeB00450C80 *m_c;
    CNodeB00450C80 *Wrap();
};

CNodeB00450C80 *CUnk00450E60::Wrap()
{
    CNodeB00450C80 *p = m_0;
    if (p != m_c && p->m_4) {
        m_0 = p->m_8;
        return p;
    }
    return 0;
}

// 0x0045c470
struct CUnk0045C470 {
    void **m_arr;
    unsigned int m_4;
    void *Wrap(unsigned char i);
};

void *CUnk0045C470::Wrap(unsigned char i)
{
    if (i >= m_4)
        return 0;
    return m_arr[i];
}

// 0x004683b0
extern void __stdcall Helper0049F1B2(void *p, int a, int b, int c);

struct CUnk004683B0 {
    void *m_0;
    void Wrap(int a, int b);
};

void CUnk004683B0::Wrap(int a, int b)
{
    Helper0049F1B2(m_0, a, b, 0);
}

// 0x00468c60
int Func00468C60(char c)
{
    if (c > 0x60 && c < 0x7b)
        return c - 0x20;
    return c;
}

// 0x0045e5a0
extern void __fastcall Helper0045D840(void *self);

struct CUnk0045E5A0 {
    char _pad[0x10];
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk0045E5A0::Wrap()
{
    if (m_10) {
        Helper0045D840(this);
        m_14 = 0;
        m_10 = 0;
    }
}

// 0x004506d0
extern double g_d004B26F0;

struct CUnk004506D0 {
    char _pad[0xc30];
    double m_c30;
    unsigned short m_c38;
    unsigned short m_c3a;
    int Wrap();
};

int CUnk004506D0::Wrap()
{
    if (m_c30 > g_d004B26F0 || m_c38 > 0 || m_c3a > 0)
        return 1;
    return 0;
}

// 0x004505a0
extern float g_f004B2700;

struct CUnk004505A0 {
    char _pad[0x7e4];
    unsigned int m_7e4;
    char _pad2[4];
    unsigned int m_7ec;
    float Wrap();
};

float CUnk004505A0::Wrap()
{
    if (m_7e4 > 0)
        return (float)m_7ec / (float)m_7e4;
    return g_f004B2700;
}

// 0x004505e0
struct CUnk004505E0 {
    char _pad[0x7e8];
    unsigned int m_7e8;
    char _pad2[4];
    unsigned int m_7f0;
    float Wrap();
};

float CUnk004505E0::Wrap()
{
    if (m_7e8 > 0)
        return (float)m_7f0 / (float)m_7e8;
    return g_f004B2700;
}

// 0x0045bdc0
struct CNode0045BDC0 {
    char _pad[0x14];
    unsigned short m_14;
};

struct CSub0045BDC0 {
    CNode0045BDC0 **Get(int a);
};

struct CElem0045BDC0 {
    char _pad[8];
    CSub0045BDC0 m_8;
};

int Func0045BDC0(unsigned short *key, CElem0045BDC0 **elem)
{
    // Orig loads *elem into EAX before push esi/edi, then
    // lea esi,[eax+8]; a named e local is that shape (the
    // direct &(*elem)->m_8 pushed first, then add esi,8).
    CElem0045BDC0 *e = *elem;
    CNode0045BDC0 **first = e->m_8.Get(0);
    unsigned short k = *key;
    if (k < (*first)->m_14)
        return -1;
    return k != (*e->m_8.Get(0))->m_14;
}

// 0x00465820
struct CUnk00465820 {
    char _pad[0x7a1200];
    int m_arr[2000];
    int Get(unsigned short i);
    void Set(unsigned short j, unsigned short i);
    void Wrap();
};

void CUnk00465820::Wrap()
{
    for (unsigned short i = 0; i != 2000; i++) {
        if (!Get(i) && m_arr[i]) {
            for (unsigned short j = 0; j < 1000; j++)
                Set(j, i);
        }
    }
}

// 0x00466030
struct CNode00466030 {
    void Call();
    void Call2();
};

struct CUnk00466030 {
    char _pad[0x24de4];
    void *m_pp[1000];
    CNode00466030 *m_pp2[1000];
    char _pad2[0x30d50 - 0x25d84 - 4000];
    int m_highest;
    void *Get(unsigned short i)
    {
        if (i >= 1000)
            return 0;
        return m_pp[i];
    }
    void Wrap();
};

void CUnk00466030::Wrap()
{
    int highest = m_highest;
    for (int i = 0; i <= highest; i++) {
        if (Get(i)) {
            CNode00466030 *node = m_pp2[i];
            if (node)
                node->Call2();
        }
    }
}

// 0x00451050
void Func00451050(int *p)
{
    for (unsigned int i = 0; i < 16; i += 4) {
        int *q = &p[i];
        if (q[0]--)
            return;
        if (q[1]--)
            return;
        if (q[2]--)
            return;
        if (q[3]--)
            return;
    }
}

// Pool element shape shared by 0x450730 / 0x4507c0 (0xcb8 bytes).
#pragma pack(push, 1)
struct CElem00450730 {
    unsigned char m_0;
    char _pad[0x747];
    unsigned char m_748;
    char _pad2[0xcb0 - 0x749];
    int m_cb0;
    char _pad3[4];
};

struct CElem004507C0 {
    unsigned char m_0;
    int m_1;
    char _pad[0xcb0 - 5];
    int m_cb0;
    char _pad2[2];
    unsigned char m_cb6;
    char _pad3[1];
};
#pragma pack(pop)

// 0x00450730
struct CUnk00450730 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[3];
    unsigned short m_8;
    char _pad3[0x33c - 0xa];
    CElem00450730 *m_33c;
    unsigned short Wrap();
};

unsigned short CUnk00450730::Wrap()
{
    if (m_33c && m_4 != 1) {
        int n = 0;
        for (unsigned short i = 0; i < m_8; i++) {
            if (m_33c[i].m_0 && !m_33c[i].m_748 && m_33c[i].m_cb0 == 8)
                n++;
        }
        return (unsigned short)n;
    }
    return 0;
}

// 0x004507c0
struct CUnk004507C0 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[3];
    unsigned short m_8;
    char _pad3[0x33c - 0xa];
    CElem004507C0 *m_33c;
    unsigned short Wrap(int a);
};

unsigned short CUnk004507C0::Wrap(int a)
{
    if (m_33c && m_4 != 1) {
        int n = 0;
        for (unsigned short i = 0; i < m_8; i++) {
            if (m_33c[i].m_0 && m_33c[i].m_1 == a &&
                (m_33c[i].m_cb0 == 6 || !m_33c[i].m_cb6))
                n++;
        }
        return (unsigned short)n;
    }
    return 0;
}

// 0x0045bd60
extern void *Helper004A12F1(unsigned int size);

struct CUnk0045BD60 {
    void **m_arr;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void *Wrap();
};

void *CUnk0045BD60::Wrap()
{
    unsigned int avail = (m_4 <= m_8) ? m_8 - m_4 : m_c - m_4 + m_8;
    if (avail) {
        m_4++;
        if (m_4 == m_c)
            m_4 = 0;
        if (!m_4)
            return m_arr[m_c - 1];
        return m_arr[m_4 - 1];
    }
    return Helper004A12F1(0x40);
}

// 0x004508e0
extern int Helper0045AF90();
extern int Helper0044E910();

struct CS20_004508E0 {
    int v[5];
};

struct CUnk004508E0 {
    char _pad[0xd98];
    int m_d98;
    CS20_004508E0 m_d9c;
    CS20_004508E0 m_db0;
    void Wrap();
};

void CUnk004508E0::Wrap()
{
    m_db0 = m_d9c;
    for (int i = 0; i < 20; i += 4)
        *(int *)((char *)&m_d9c + i) = Helper0045AF90();
    m_d98 = Helper0044E910() + 0x1388;
}

// 0x0044e910
extern unsigned char g_b004ED580;
extern __int64 g_q004ED578;
extern int (__stdcall *g_pfn004B2100)(void *p);
extern int (__stdcall *g_pfn004B20B4)(void *p);

int Func0044E910()
{
    if (!g_b004ED580) {
        g_pfn004B2100(&g_q004ED578);
        g_b004ED580 = 1;
    }
    __int64 c;
    g_pfn004B20B4(&c);
    return (int)(c * 1000 / g_q004ED578);
}

// 0x00469610
extern void Helper00469140(void *a, void *b);

struct CCtx00469610 {
    unsigned char m_buf[0x40];
    int m_pos;
    unsigned int m_44;
    int m_48;
};

void Func00469610(CCtx00469610 *ctx, unsigned char *buf, unsigned int len)
{
    for (unsigned int i = 0; i < len; i++) {
        ctx->m_buf[ctx->m_pos++] = buf[i];
        if (ctx->m_pos == 0x40) {
            Helper00469140(ctx, ctx);
            if (ctx->m_44 > 0xfffffdff)
                ctx->m_48++;
            ctx->m_44 += 0x200;
            ctx->m_pos = 0;
        }
    }
}

// 0x0045b9c0
struct CNode0045B9C0 {
    char _pad[4];
    CNode0045B9C0 *m_4;
    CNode0045B9C0 *m_8;
};

struct CUnk0045B9C0 {
    int m_0;
    CNode0045B9C0 *m_4;
    CNode0045B9C0 *m_8;
    void Wrap();
};

void CUnk0045B9C0::Wrap()
{
    if (!m_0)
        return;
    if (m_0 == 1) {
        free(m_4);
        m_4 = 0;
        m_0 = 0;
        m_8 = 0;
        return;
    }
    m_8->m_4->m_8 = m_8->m_8;
    m_8->m_8->m_4 = m_8->m_4;
    CNode0045B9C0 *next = m_8->m_8;
    if (m_8 == m_4)
        m_4 = next;
    free(m_8);
    m_0--;
    m_8 = next;
}

// 0x0045bcf0
struct CUnk0045BCF0 {
    unsigned char m_0;
    char _pad[3];
    int m_4;
    unsigned short m_w[0x1e];
    int m_a[0x24];
    int m_b[1];
};

void __stdcall Func0045BCF0(CUnk0045BCF0 *p)
{
    for (int i = p->m_4; i > 0; i--)
        p->m_w[i] = p->m_w[i - 1];
    if (p->m_0) {
        for (int i = p->m_4; i > 0; i--)
            p->m_a[i + 1] = p->m_a[i];
    } else {
        for (int i = p->m_4 + 1; i > 0; i--)
            p->m_b[i - 1] = p->m_b[i - 2];
    }
    p->m_4++;
}

// 0x00450870
struct CId00450870 {
    char _pad[8];
    unsigned char Call(char *p);
    unsigned char Call2(char *p);
};

struct CSub00450870 {
    void Call(int a, int b);
};

struct CUnk00450870 {
    char _pad[0xc1c];
    CSub00450870 *m_c1c;
    char m_c20[6];
    unsigned char m_c26;
    unsigned char m_c27;
    void Wrap(int a1, int a2, CId00450870 a3);
};

void CUnk00450870::Wrap(int a1, int a2, CId00450870 a3)
{
    if (!m_c27)
        return;
    if (a3.Call(m_c20) && !m_c26)
        goto action;
    if (!a3.Call2(m_c20) || m_c26 != 1)
        return;
action:
    m_c1c->Call(a1 + 1, a2 - 1);
    m_c27 = 0;
}

// 0x00468d50
// Non-static copy of the toupper helper (0x00468c60, matched above
// as Func00468C60): the original caller relies on ecx/edx surviving
// the helper calls, which VC7.1 only does when the body is visible
// in this TU, and on the plain cdecl stack-argument call, which a
// static copy would turn into the register-argument convention.
// Signature is char(char): R4 obj differed from orig in
// exactly one instruction, mov ebx,eax vs orig mov bl,al
// for ca -- with an int return the compiler may keep the
// full EAX, but a char return leaves the upper bits
// undefined and forces the byte move.  The diff block's
// movsx on each result is the same char-return shape.
__declspec(noinline) char Helper00468C60_12(char c)
{
    if (c > 0x60 && c < 0x7b)
        return (char)(c - 0x20);
    return c;
}

int Func00468D50(const char *a, const char *b, unsigned int n)
{
    // Orig: n in EBP with early return before the other
    // pushes, a=ESI, b=EDI, ca in BL, *b loaded into DL
    // only, *a zero-extended in ECX and retested after the
    // calls, b incremented before the compare, a after,
    // diff recomputes b[-1] first then *a, movsx each.
    // A char ca local + *b++ in the second call + explicit
    // cb2-first diff is that shape.
    if (!n)
        return 0;
    do {
        char ca = (char)Helper00468C60_12(*a);
        if (ca != (char)Helper00468C60_12(*b++)) {
            char cb2 =
                (char)Helper00468C60_12((unsigned char)b[-1]);
            return (char)Helper00468C60_12((unsigned char)*a) -
                   cb2;
        }
        if (!*a++)
            break;
    } while (--n);
    return 0;
}

// 0x00451530
void Func00451530(unsigned int *p)
{
    unsigned int carry = 0;
    for (int i = 0; i < 8; i++) {
        unsigned int cur = p[i];
        p[i] = (cur << 1) | carry;
        carry = cur >> 31;
    }
}

// 0x004515a0
void Func004515A0(unsigned int *p)
{
    unsigned int carry = 0;
    for (int i = 7; i >= 0; i--) {
        unsigned int cur = p[i];
        p[i] = (cur >> 1) | carry;
        carry = cur << 31;
    }
}

// 0x00465f60
struct CObjA00465F60 {
    void Call(int i, int a);
};

struct CObjB00465F60 {
    void Call(int i, int a);
};

struct CPair00465F60 {
    CObjA00465F60 *m_0;
    CObjB00465F60 *m_4;
};

extern CPair00465F60 *g_pPair00465F60;

struct CUnk00465F60 {
    int m_0[1000];
    char _pad[0x24de4 - 4000];
    int m_state[1000];
    CNode00466030 *m_pp2[1000];
    char _pad2[0x30d50 - 0x25d84 - 4000];
    int m_highest;
    void Wrap();
};

void CUnk00465F60::Wrap()
{
    CPair00465F60 g = *g_pPair00465F60;
    int highest = m_highest;
    for (unsigned short i = 0; i <= highest; i++) {
        if (m_state[i] == 1) {
            g.m_0->Call(i, 1);
            g.m_4->Call(i, 1);
            m_pp2[i]->Call();
        }
        m_0[i] = 0;
    }
}

// 0x0046fef0
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

struct CConsole0046FEF0 {
    void Helper(const char *name, char *str);
};

extern void *g_pConsole0046FEF0;

int Func0046FEF0(void *amx, int *params)
{
    char *str;
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0 && (str = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str, (int)params, 0, len + 1);
    } else {
        str = 0;
    }
    ((CConsole0046FEF0 *)g_pConsole0046FEF0)->Helper("x", str);
    return 0;
}
