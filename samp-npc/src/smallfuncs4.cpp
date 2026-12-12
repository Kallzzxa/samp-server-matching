// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 4. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <string.h>
#include <stdlib.h>

// ---- pool / callback helpers ----

// 0x0041a9a0
struct CUnk0041A9A0 {
    void Helper(unsigned short id);
    void Loop();
};

void CUnk0041A9A0::Loop()
{
    for (unsigned short i = 0; i < 0x7d0; i++) {
        Helper(i);
    }
}

// 0x0041c2e0
struct CArg0041C2E0 {
    char _pad[0x4];
    int m_4;
};

struct CObj0041C2E0 {
    void Helper(int v);
};

extern CObj0041C2E0 *g_p0041C2E0;

int Callback0041C2E0(int unused, CArg0041C2E0 *a)
{
    g_p0041C2E0->Helper(a->m_4);
    return 1;
}

// 0x0041d2c0
struct CBase0041D2C0 {
    CBase0041D2C0(int v);
    virtual ~CBase0041D2C0();
};

struct CUnk0041D2C0 : CBase0041D2C0 {
    CUnk0041D2C0(int v);
};

CUnk0041D2C0::CUnk0041D2C0(int v) : CBase0041D2C0(v)
{
}

// 0x004030d0
#pragma pack(push, 1)
struct CId004030D0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk004030D0 {
    int Helper(CId004030D0 id);
    int Wrap(CId004030D0 id);
};

int CUnk004030D0::Wrap(CId004030D0 id)
{
    return Helper(id);
}

// 0x0040b7c0
#pragma pack(push, 1)
struct CId0040B7C0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk0040B7C0 {
    int Helper(CId0040B7C0 id, int flag);
    int Wrap(CId0040B7C0 id);
};

int CUnk0040B7C0::Wrap(CId0040B7C0 id)
{
    return Helper(id, 0);
}

// 0x00411040
struct CUnk00411040 {
    char _pad[0x10];
    void *m_p10;
    int m_14;
    void Helper();
    void Clear();
};

void CUnk00411040::Clear()
{
    if (m_p10) {
        Helper();
        m_14 = 0;
        m_p10 = 0;
    }
}

// 0x0041bb90
struct CArg0041BB90 {
    char _pad[0x4];
    int m_4;
};

struct CObj0041BB90 {
    void Helper(int v);
};

#pragma pack(push, 1)
struct CGlobal0041BB90 {
    char _pad[0x38a];
    CObj0041BB90 *m_p38a;
};
#pragma pack(pop)

extern CGlobal0041BB90 *g_p0041BB90;

int Callback0041BB90(int unused, CArg0041BB90 *a)
{
    g_p0041BB90->m_p38a->Helper(a->m_4);
    return 1;
}

// 0x00403d80
struct CStr00403D80 {
    char _pad[0x8];
    int m_8;
    char _pad1[0x4];
    char *m_p10;
    unsigned char m_b14;
};

CStr00403D80 *Alloc00403D80(int len)
{
    CStr00403D80 *p = (CStr00403D80 *)malloc(len + 0x15);
    p->m_8 = len;
    p->m_p10 = (char *)p + 0x15;
    p->m_b14 = 0;
    return p;
}

// 0x0041b960
extern const char *GetString0041B960(int id);
extern void Helper0041B960(const char *fmt, int *p, int id, const char *s);
extern int g_i0041B960;

void Print0041B960(int unused1, int unused2, int id)
{
    if (id) {
        Helper0041B960("%s", &g_i0041B960, id, GetString0041B960(id));
    }
}

// 0x00413200
#pragma pack(push, 1)
struct CUnk00413200 {
    char _pad[0x6d5];
    unsigned char m_b6d5;
    void Helper();
    void Set(unsigned char b);
};
#pragma pack(pop)

void CUnk00413200::Set(unsigned char b)
{
    if (b) {
        Helper();
    } else {
        Helper();
        m_b6d5 = 1;
    }
}

// 0x0040dee0
struct CUnk0040DEE0 {
    void *m_p0;
    int m_4;
    int m_8;
    int m_c;
    CUnk0040DEE0();
};

CUnk0040DEE0::CUnk0040DEE0()
{
    m_c = 0x10;
    m_p0 = operator new(0x80);
    m_4 = 0;
    m_8 = 0;
}

// 0x0041c4b0
#pragma pack(push, 1)
struct CObj0041C4B0 {
    char _pad[0x117];
    void *m_p117;
};
#pragma pack(pop)

void __stdcall Free0041C4B0(CObj0041C4B0 *p)
{
    if (p->m_p117) {
        free(p->m_p117);
        p->m_p117 = 0;
    }
}

// 0x004156b0
extern int Helper004156B0(int v, int *p);

struct CUnk004156B0 {
    char _pad[0x10];
    int m_10;
    unsigned char m_b14;
    int Check(int v);
};

int CUnk004156B0::Check(int v)
{
    if (m_b14 && Helper004156B0(v, &m_10) == 0) {
        return 1;
    }
    return 0;
}

// 0x0041b910
struct CObj0041B910 {
    void *m_p0;
    char _pad[0x64];
};

extern void Helper0041B910(CObj0041B910 *p);

int Clear0041B910(CObj0041B910 *p)
{
    if (p->m_p0) {
        Helper0041B910(p);
        free(p->m_p0);
        memset(p, 0, 0x68);
    }
    return 0;
}

// 0x004040c0
struct CInner004040C0 {
    void Helper(int c, void *p, int flag);
};

#pragma pack(push, 1)
struct CUnk004040C0 {
    char _pad[0x801];
    CInner004040C0 m_inner;
    void Set(const char *s, void *p);
};
#pragma pack(pop)

void CUnk004040C0::Set(const char *s, void *p)
{
    if (s) {
        char c = *s;
        if (c && p) {
            m_inner.Helper(c, p, 1);
        }
    }
}

// 0x004060c0
struct CInner004060C0 {
    int *Get();
    void Helper();
};

#pragma pack(push, 1)
struct CUnk004060C0 {
    char _pad[0xdb6];
    CInner004060C0 m_inner;
    void Set(int v);
};
#pragma pack(pop)

void CUnk004060C0::Set(int v)
{
    *m_inner.Get() = v;
    m_inner.Helper();
}

// 0x0041a300
struct CBase0041A300 {
    char _pad[0x1];
    CBase0041A300();
};

extern int g_i0041A300;

#pragma pack(push, 1)
struct CUnk0041A300 : CBase0041A300 {
    char _pad[0x248];
    unsigned char m_b249;
    char _pad1[0x25a - 0x24a];
    int m_25a;
    int m_25e;
    CUnk0041A300();
};
#pragma pack(pop)

CUnk0041A300::CUnk0041A300()
{
    int v = g_i0041A300 ^ 0x5e94a3cf;
    m_25e = v;
    m_25a = v << 5;
    m_b249 = 0;
}

// 0x0041c0a0
#pragma pack(push, 1)
struct CId0041C0A0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CPool0041C0A0 {
    char _pad[0x4];
    void **m_pp;
    int Helper(CId0041C0A0 *id);
};

extern CPool0041C0A0 *g_p0041C0A0;
extern int __stdcall IsSet0041C0A0(unsigned short id);

int Callback0041C0A0(int unused, CId0041C0A0 *id)
{
    if (id->port < 1000) {
        register void **pp = g_p0041C0A0->m_pp;
        if (pp[id->port]) {
            return IsSet0041C0A0(id->port);
        }
    }
    return 0;
}

// 0x0041bfe0
#pragma pack(push, 1)
struct CId0041BFE0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CPool0041BFE0 {
    char _pad[0x4];
    void **m_pp;
    unsigned char Helper(CId0041BFE0 *id);
};

extern CPool0041BFE0 *g_p0041BFE0;
extern unsigned char __stdcall GetByte0041BFE0(unsigned short id);

int Callback0041BFE0(int unused, CId0041BFE0 *id)
{
    if (id->port < 1000) {
        register void **pp = g_p0041BFE0->m_pp;
        if (pp[id->port]) {
            return GetByte0041BFE0(id->port);
        }
    }
    return 0;
}

// 0x00423680
struct CObj00423680 {
    char _pad[0x4];
    int m_4;
};

extern void Helper00423680(void *a, int v, void **out);

unsigned char Check00423680(void *a, CObj00423680 *b)
{
    int *out;
    Helper00423680(a, b->m_4, (void **)&out);
    return *out >= 0xffffff ? 1 : 0;
}

// 0x00404050
struct CObj00404050 {
    char _pad[0x10];
    void *m_p10;
    unsigned char m_b14;
};

void __stdcall Free00404050(CObj00404050 *p)
{
    if (p) {
        if (p->m_b14 && p->m_p10) {
            operator delete(p->m_p10);
        }
        free(p);
    }
}

// 0x0040f420
extern void Fn0040F420();
extern void __stdcall Helper0040F420(void *p, int n, int count, void (*fn)());

struct CUnk0040F420 {
    void *m_p0;
    char _pad[0x4];
    unsigned int m_8;
    void Clear();
};

void CUnk0040F420::Clear()
{
    if (m_8 > 0 && m_p0) {
        int *base = (int *)m_p0 - 1;
        Helper0040F420(m_p0, 4, *base, &Fn0040F420);
        operator delete(base);
    }
}

// 0x0040e0a0
struct CUnk0040E0A0 {
    void *m_p0;
    int m_4;
    int m_8;
    int m_c;
    void Reset(int count);
};

void CUnk0040E0A0::Reset(int count)
{
    operator delete(m_p0);
    m_p0 = operator new(count * 8);
    m_c = count;
    m_4 = 0;
    m_8 = 0;
}

// 0x0041cc80
struct CStr0041CC80 {
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
    ~CStr0041CC80()
    {
        if (m_cap >= 0x10) {
            operator delete(m_ptr);
        }
        m_cap = 0xf;
        m_size = 0;
        m_buf[0] = 0;
    }
};

struct CBase0041CC80 {
    char _pad[0x8];
    virtual ~CBase0041CC80();
};

struct CUnk0041CC80 : CBase0041CC80 {
    CStr0041CC80 m_str;
    virtual ~CUnk0041CC80();
};

CUnk0041CC80::~CUnk0041CC80()
{
}

// 0x00402a60
struct CInner00402A60 {
    void Reset();
    void Assign(const char *s, unsigned int len);
};

struct CUnk00402A60 {
    char _pad[0x4];
    CInner00402A60 m_inner;
    void Set(const char *s);
};

void CUnk00402A60::Set(const char *s)
{
    if (s && *s) {
        m_inner.Reset();
        m_inner.Assign(s, strlen(s) + 1);
    } else {
        m_inner.Reset();
    }
}

// 0x0041c9f0
#pragma pack(push, 1)
struct CInner0041C9F0 {
    char _pad[0x103];
    int m_i103;
    int m_i107;
    int m_i10b;
};
#pragma pack(pop)

struct CObj0041C9F0 {
    char _pad[0x10];
    CInner0041C9F0 *m_p10;
};

struct CUnk0041C9F0 {
    char _pad[0x4];
    CObj0041C9F0 *m_p4;
    CObj0041C9F0 **Helper(CObj0041C9F0 **local, CObj0041C9F0 **arg);
    void Update(CObj0041C9F0 *arg);
};

void CUnk0041C9F0::Update(CObj0041C9F0 *arg)
{
    CObj0041C9F0 *local;
    CObj0041C9F0 **r = Helper(&local, &arg);
    CObj0041C9F0 *obj = *r;
    if (obj != m_p4) {
        obj->m_p10->m_i103 = 0;
        obj->m_p10->m_i10b = 1;
        obj->m_p10->m_i107 = 0;
    }
}

// 0x00405d50
struct CObj00405D50 {
    virtual void V0(void *p);
};

struct CInner00405D50 {
    int Find(CObj00405D50 *p);
    void Push(CObj00405D50 *p);
};

#pragma pack(push, 1)
struct CUnk00405D50 {
    char _pad[0x3ad];
    CInner00405D50 m_inner;
    void Add(CObj00405D50 *p);
};
#pragma pack(pop)

void CUnk00405D50::Add(CObj00405D50 *p)
{
    if (m_inner.Find(p) == -1) {
        m_inner.Push(p);
        p->V0(this);
    }
}

// 0x004094c0
#pragma pack(push, 1)
struct CId004094C0 {
    unsigned int binaryAddress;
    unsigned short port;
};

struct CInner004094C0 {
    int Set(int v);
};

struct CObj004094C0 {
    char _pad[0xd];
    CInner004094C0 m_inner;
};
#pragma pack(pop)

struct CUnk004094C0 {
    CObj004094C0 *Helper(CId004094C0 id, int a, int b);
    void Wrap(int v, CId004094C0 id);
};

void CUnk004094C0::Wrap(int v, CId004094C0 id)
{
    CObj004094C0 *p = Helper(id, 0, 1);
    if (p) {
        p->m_inner.Set(v);
    }
}

// 0x0040f370
struct CInner0040F370 {
    void *m_p0;
    unsigned int m_count;
    void Push(void *p);
};

struct CUnk0040F370 {
    char _pad[0x4];
    CInner0040F370 m_inner;
    void Grow(unsigned int count);
};

void CUnk0040F370::Grow(unsigned int count)
{
    if (m_inner.m_count < count) {
        CInner0040F370 *inner = &m_inner;
        unsigned int n = count - m_inner.m_count;
        do {
            inner->Push(operator new(0x151));
        } while (--n);
    }
}

// 0x00404ce0
#pragma pack(push, 1)
struct CNode00404CE0 {
    char _pad[0x5];
    CNode00404CE0 *m_p5;
};
#pragma pack(pop)

struct CUnk00404CE0 {
    char _pad[0x4];
    CNode00404CE0 *m_p4;
    CNode00404CE0 *m_p8;
    void Clear();
};

void CUnk00404CE0::Clear()
{
    m_p8 = m_p4->m_p5;
    while (m_p8 != m_p4) {
        CNode00404CE0 *next = m_p8->m_p5;
        operator delete(m_p8);
        m_p8 = next;
    }
    operator delete(m_p8);
}

// 0x0040bb60
extern int Rand0040BB60();
extern unsigned char Helper0040BB60(int *state, int n);

void Init0040BB60(int *state)
{
    do {
        for (int i = 0; i < 4; i++) {
            state[i] = Rand0040BB60();
        }
        state[3] |= 0x80000000;
        state[0] |= 1;
    } while (!Helper0040BB60(state, 5));
}

// 0x00415e60
struct CObj00415E60 {
    void Helper();
};

extern int g_count00415E60;
extern CObj00415E60 *g_p00415E60;

void Release00415E60()
{
    if (g_count00415E60 > 0 && --g_count00415E60 == 0) {
        register CObj00415E60 *p = g_p00415E60;
        if (p) {
            p->Helper();
            operator delete(p);
        }
        g_p00415E60 = 0;
    }
}

// 0x00404400
struct CInner00404400 {
    void Set(int v);
};

#pragma pack(push, 1)
struct CElem00404400 {
    char _pad[0xd];
    CInner00404400 m_inner;
    char _pad1[0xc69 - 0xd - 1];
};

struct CUnk00404400 {
    char _pad[0x7];
    unsigned short m_w7;
    char _pad1[0x334 - 9];
    CElem00404400 *m_p334;
    char _pad2[0xdb2 - 0x338];
    int m_idb2;
    void SetAll(int v);
};
#pragma pack(pop)

void CUnk00404400::SetAll(int v)
{
    m_idb2 = v;
    for (unsigned short i = 0; i < m_w7; i++) {
        m_p334[i].m_inner.Set(m_idb2);
    }
}

// 0x00422400
struct CObj00422400 {
    char _pad[0x4];
    int m_4;
    int m_8;
    int m_c;
};

extern int Helper00422400(int a, int b, int c);

int Dispatch00422400(int unused, CObj00422400 *p)
{
    int c = p->m_c;
    switch (c) {
    case 0:
        return Helper00422400(p->m_4, p->m_8, c);
    case 1:
        return Helper00422400(p->m_4, p->m_8, c);
    case 2:
        return Helper00422400(p->m_4, p->m_8, c);
    default:
        return 0;
    }
}

// 0x00423a30
struct CTime00423A30 {
    char _pad[0x8];
    unsigned short m_w8;
    unsigned short m_wa;
    unsigned short m_wc;
    char _pad1[0x2];
};

struct CObj00423A30 {
    char _pad[0x4];
    int m_4;
    int m_8;
    int m_c;
};

__declspec(dllimport) void __stdcall Import100423A30(CTime00423A30 *t);
__declspec(dllimport) void __stdcall Import200423A30(CTime00423A30 *t);

int SetTime00423A30(int unused, CObj00423A30 *p)
{
    CTime00423A30 t;
    Import100423A30(&t);
    if (p->m_4 >= 0) {
        t.m_w8 = (unsigned short)p->m_4;
    }
    if (p->m_8 >= 0) {
        t.m_wa = (unsigned short)p->m_8;
    }
    if (p->m_c >= 0) {
        t.m_wc = (unsigned short)p->m_c;
    }
    Import200423A30(&t);
    return 0;
}

// 0x0041e6e0
struct CInner0041E6E0 {
    char _pad[0x10];
    int m_10;
};

struct CObj0041E6E0 {
    CInner0041E6E0 *m_p0;
    char *m_p4;
    char _pad[0x18 - 8];
    int m_18;
    char _pad1[0x4];
    int m_20;
    char _pad2[0x50 - 0x24];
    int m_50;
};

int Push0041E6E0(CObj0041E6E0 *p, int v)
{
    if (p->m_18 + 0x40 > p->m_20) {
        return 3;
    }
    char *base = p->m_p4;
    if (!base) {
        base = (char *)p->m_p0 + p->m_p0->m_10;
    }
    p->m_20 -= 4;
    p->m_50++;
    *(int *)(base + p->m_20) = v;
    return 0;
}

// 0x004047f0
extern int Rand004047F0();
extern int GetTime004047F0();

struct CArr004047F0 {
    int m_v[5];
};

#pragma pack(push, 1)
struct CUnk004047F0 {
    char _pad[0xd81];
    int m_id81;
    CArr004047F0 m_arr1;
    CArr004047F0 m_arr2;
    void Update();
};
#pragma pack(pop)

void CUnk004047F0::Update()
{
    m_arr2 = m_arr1;
    for (int i = 0; i < 0x14; i += 4) {
        *(int *)((char *)m_arr1.m_v + i) = Rand004047F0();
    }
    m_id81 = GetTime004047F0() + 0x1388;
}

// 0x004020f0
extern unsigned char g_b004020F0;
extern __int64 g_freq004020F0;
__declspec(dllimport) void __stdcall Import1004020F0(__int64 *p);
__declspec(dllimport) void __stdcall Import2004020F0(__int64 *p);
extern __int64 __stdcall Helper1004020F0(__int64 a, int b, int c);
extern __int64 __stdcall Helper2004020F0(__int64 a, __int64 b);

int GetTime004020F0()
{
    __int64 t;
    if (!g_b004020F0) {
        Import1004020F0(&g_freq004020F0);
        g_b004020F0 = 1;
    }
    Import2004020F0(&t);
    __int64 x = Helper1004020F0(t, 1000, 0);
    return (int)Helper2004020F0(x, g_freq004020F0);
}

// 0x0040f640
extern void Fn0040F640();
extern void __stdcall Helper0040F640(void *p, int n, int count, void (*fn)());

struct CUnk0040F640 {
    void *m_p0;
    int m_4;
    unsigned int m_8;
    void Free(unsigned char force);
};

void CUnk0040F640::Free(unsigned char force)
{
    if (m_8) {
        if (m_8 > 0x200 && !force) {
            if (m_p0) {
                int *base = (int *)m_p0 - 1;
                Helper0040F640(m_p0, 4, *base, &Fn0040F640);
                operator delete(base);
            }
            m_8 = 0;
            m_p0 = 0;
        }
        m_4 = 0;
    }
}

// 0x00405990
struct CObj00405990 {
    void *m_p0;
};

struct CVec00405990 {
    CObj00405990 **m_pp;
    unsigned int m_count;
    void Free(unsigned char force);
};

struct CInner00405990 {
    void Helper1();
    void Helper2();
};

#pragma pack(push, 1)
struct CUnk00405990 {
    char _pad[0x389];
    CInner00405990 m_inner;
    char _pad1[0x3a1 - 0x38a];
    CVec00405990 m_vec;
    void Destroy();
};
#pragma pack(pop)

void CUnk00405990::Destroy()
{
    unsigned int i = 0;
    m_inner.Helper1();
    for (; i < m_vec.m_count; i++) {
        operator delete(m_vec.m_pp[i]->m_p0);
        operator delete(m_vec.m_pp[i]);
    }
    m_vec.Free(0);
    m_inner.Helper2();
}

// 0x00404c70
#pragma pack(push, 1)
struct CNode00404C70 {
    char _pad[0x5];
    CNode00404C70 *m_p5;
};
#pragma pack(pop)

struct CUnk00404C70 {
    CNode00404C70 *m_p0;
    CNode00404C70 *m_p4;
    CNode00404C70 *m_p8;
    CNode00404C70 *m_pc;
    int m_10;
    int m_14;
    CUnk00404C70();
};

CUnk00404C70::CUnk00404C70()
{
    m_pc = m_p8 = (CNode00404C70 *)operator new(9);
    m_p8->m_p5 = (CNode00404C70 *)operator new(9);
    for (int i = 6; i != 0; i--) {
        m_p8 = m_p8->m_p5;
        m_p8->m_p5 = (CNode00404C70 *)operator new(9);
    }
    m_p8->m_p5->m_p5 = m_pc;
    m_p8 = m_pc;
    m_p0 = m_pc;
    m_p4 = m_pc;
    m_14 = 0;
    m_10 = 0;
}

// 0x00407890
#pragma pack(push, 1)
struct CId00407890 {
    unsigned int binaryAddress;
    unsigned short port;
};

struct CEntry00407890 {
    unsigned short m_w0;
    void *m_p2;
};

struct CPeer00407890 {
    char _pad[0x710];
    CEntry00407890 m_arr[5];
};
#pragma pack(pop)

struct CUnk00407890 {
    CPeer00407890 *Helper(CId00407890 id, int a, int b);
    void *Find(CId00407890 id);
};

void *CUnk00407890::Find(CId00407890 id)
{
    CPeer00407890 *p = Helper(id, 1, 1);
    if (!p) {
        return 0;
    }
    void *best = 0;
    int bestVal = 0xffff;
    for (int i = 0; i < 5; i++) {
        CEntry00407890 *e = &p->m_arr[i];
        unsigned short v = e->m_w0;
        if (v == 0xffff) {
            break;
        }
        if (v < bestVal) {
            best = e->m_p2;
            bestVal = v;
        }
    }
    return best;
}

// 0x00416080
struct CElem100416080 {
    char _pad[0x10];
    unsigned char m_b;
    char _pad1[0x44 - 0x11];
};

struct CElem200416080 {
    char _pad[0x10];
    unsigned char m_b;
    char _pad1[0x3f - 0x11];
};

struct CElem300416080 {
    char _pad[0x10];
    unsigned char m_b;
    char _pad1[0x18 - 0x11];
};

extern void *g_pp00416080[1000];
extern char g_type00416080[1000];
extern CElem100416080 g_arr100416080[1000];
extern CElem200416080 g_arr200416080[1000];
extern CElem300416080 g_arr300416080[1000];

unsigned char __stdcall Get00416080(unsigned short id)
{
    if (id < 1000 && g_pp00416080[id]) {
        char t = g_type00416080[id];
        if (t == 1) {
            return g_arr100416080[id].m_b;
        }
        if (t == 2) {
            return g_arr200416080[id].m_b;
        }
        if (t == 3) {
            return g_arr300416080[id].m_b;
        }
    }
    return 0;
}

// 0x0040f050
struct CObj0040F050 {
    int m_0;
};

struct CUnk0040F050 {
    char _pad[0x4];
    unsigned int m_count;
    unsigned int Find(int key, unsigned char *found);
    void Push(int v);
    void InsertAt(int v, unsigned int idx);
    unsigned int Insert(int key, CObj0040F050 *obj);
};

unsigned int CUnk0040F050::Insert(int key, CObj0040F050 *obj)
{
    unsigned char found;
    unsigned int idx = Find(key, &found);
    if (found) {
        return -1;
    }
    if (idx >= m_count) {
        Push(obj->m_0);
        return m_count - 1;
    }
    InsertAt(obj->m_0, idx);
    return idx;
}

// 0x004020c0
typedef void (__fastcall *Fn004020C0)(void *p);

void __stdcall DestroyRange004020C0(char *p, int stride, int count, void *fn)
{
    for (int i = count - 1; i >= 0; i--) {
        ((Fn004020C0)fn)(p);
        p += stride;
    }
}

// 0x00406040
#pragma pack(push, 1)
struct CNode00406040 {
    char _pad[0x21];
    void *m_p21;
};
#pragma pack(pop)

struct CInner00406040 {
    CNode00406040 *GetHead();
    void Pop();
    void Clear();
};

#pragma pack(push, 1)
struct CUnk00406040 {
    char _pad[0x7e9];
    CInner00406040 m_inner;
    void ClearAll();
};
#pragma pack(pop)

void CUnk00406040::ClearAll()
{
    while (CNode00406040 *p = m_inner.GetHead()) {
        if (p->m_p21) {
            operator delete(p->m_p21);
        }
        m_inner.Pop();
    }
    m_inner.Clear();
}

// 0x00404170
struct CInner00404170 {
    void Helper1();
    void Helper2();
};

struct CStr00404170 {
    void Reset();
    void Assign(const char *s, unsigned int len);
};

#pragma pack(push, 1)
struct CUnk00404170 {
    char _pad[0x11c];
    CStr00404170 m_str;
    char _pad1[0x344 - 0x11d];
    CInner00404170 m_inner;
    void Set(const char *s, unsigned int len);
};
#pragma pack(pop)

void CUnk00404170::Set(const char *s, unsigned int len)
{
    m_inner.Helper1();
    m_str.Reset();
    if (s && len > 0) {
        m_str.Assign(s, len);
    }
    m_inner.Helper2();
}

// ---- CRT helpers ----
#pragma optimize("s", on)

// 0x00429b09
struct CTls00429B09 {
    char _pad[0x84];
    int m_84;
};

extern CTls00429B09 *GetTls00429B09();

void Dec00429B09()
{
    if (GetTls00429B09()->m_84 > 0) {
        GetTls00429B09()->m_84--;
    }
}

// 0x0043097a
__declspec(dllimport) int __stdcall Import0043097A(void *a, void *b);

int Check0043097A(void *a, void *b)
{
    int r = 1;
    if (Import0043097A(a, b)) {
        r = 0;
    }
    return r;
}

// 0x00430996
__declspec(dllimport) int __stdcall Import00430996(void *a, void *b);

int Check00430996(void *a, void *b)
{
    int r = 1;
    if (Import00430996(a, b)) {
        r = 0;
    }
    return r;
}

// 0x0043095c
extern int g_i0043095C;
extern void Helper0043095C(int v);

int Init0043095C()
{
    if (!g_i0043095C) {
        Helper0043095C(-3);
        g_i0043095C = 1;
    }
    return 0;
}

// 0x0043425b
extern void *g_p0043425B;
__declspec(dllimport) void *__stdcall Import0043425B(const char *name,
    unsigned int access, int share, void *sec, int disp, void *attr,
    void *templ);

void Open0043425B()
{
    g_p0043425B = Import0043425B("CONOUT$", 0xc0000000, 3, 0, 3, 0, 0);
}

// 0x0043427a
extern int g_i10043427A;
extern int g_i20043427A;
__declspec(dllimport) void __stdcall Import0043427A(int h);

void Close0043427A()
{
    if (g_i20043427A != -1 && g_i20043427A != -2) {
        Import0043427A(g_i20043427A);
    }
    if (g_i10043427A != -1 && g_i10043427A != -2) {
        Import0043427A(g_i10043427A);
    }
}

// 0x004269de
extern void *Helper004269DE(int idx);
__declspec(dllimport) void *__stdcall Import004269DE(void *p);

void *Alloc004269DE(int idx, void *p)
{
    if (idx < 0x14) {
        return Helper004269DE(idx + 0x10);
    }
    return Import004269DE((char *)p + 0x20);
}

// 0x004269af
extern char g_base004269AF[];
extern char g_end004269AF[];
extern void *Helper004269AF(int idx);
__declspec(dllimport) void *__stdcall Import004269AF(void *p);

void *Alloc004269AF(char *p)
{
    if (p >= g_base004269AF && p <= g_end004269AF) {
        return Helper004269AF(((p - g_base004269AF) >> 5) + 0x10);
    }
    return Import004269AF(p + 0x20);
}

// 0x00430d6c
struct CHandle00430D6C {
    char _pad[0xc];
    int m_c;
    char _pad1[0x24 - 0x10];
};

extern CHandle00430D6C *g_blocks00430D6C[64];
__declspec(dllimport) void __stdcall Import00430D6C(void *p);

void FreeHandle00430D6C(int fd)
{
    Import00430D6C(&g_blocks00430D6C[fd >> 5][fd & 0x1f].m_c);
}

// 0x0042c996
extern unsigned int StrLen0042C996(const char *s);
extern char *StrCpy0042C996(char *dst, const char *s);

char *Dup0042C996(const char *s)
{
    if (s) {
        char *p = (char *)malloc(StrLen0042C996(s) + 1);
        if (p) {
            return StrCpy0042C996(p, s);
        }
    }
    return 0;
}

// 0x00427ab6
extern void *g_handle00427AB6;
extern void *g_p00427AB6;
extern int g_a00427AB6;
extern int g_b00427AB6;
extern void *g_c00427AB6;
extern int g_d00427AB6;
extern int g_e00427AB6;
__declspec(dllimport) void *__stdcall Import00427AB6(void *h, int a, int b);

int Init00427AB6(int v)
{
    void *p = Import00427AB6(g_handle00427AB6, 0, 0x140);
    g_p00427AB6 = p;
    if (!p) {
        return 0;
    }
    g_d00427AB6 = v;
    g_a00427AB6 = 0;
    g_b00427AB6 = 0;
    g_c00427AB6 = p;
    g_e00427AB6 = 0x10;
    return 1;
}

// 0x00427a65
extern void *g_heap00427A65;
extern int g_mode00427A65;
__declspec(dllimport) void *__stdcall Import100427A65(int a, int b, int c);
__declspec(dllimport) void __stdcall Import200427A65(void *h);
extern int Helper100427A65();
extern int Helper200427A65(int v);

int Init00427A65(int v)
{
    g_heap00427A65 = Import100427A65(v == 0, 0x1000, 0);
    if (g_heap00427A65) {
        g_mode00427A65 = Helper100427A65();
        if (g_mode00427A65 != 3 || Helper200427A65(0x3f8)) {
            return 1;
        }
        Import200427A65(g_heap00427A65);
    }
    return 0;
}

// 0x0042c950
__declspec(dllimport) int __stdcall Import10042C950(void *h);
__declspec(dllimport) int __stdcall Import20042C950();
extern void Helper0042C950(int v);
extern int *Err0042C950();
extern int *DosErr0042C950();

int Check0042C950(void *h, int flag)
{
    int t = Import10042C950(h);
    if (t == -1) {
        Helper0042C950(Import20042C950());
    } else if ((t & 1) && (flag & 2)) {
        *Err0042C950() = 0xd;
        *DosErr0042C950() = 5;
    } else {
        return 0;
    }
    return -1;
}

// 0x0042f2ef
extern int g_mode0042F2EF;
extern int g_i0042F2EF;
extern void Helper0042F2EF(int v);
extern void (*g_fn0042F2EF)();

void Cleanup0042F2EF()
{
    if (g_mode0042F2EF == 1 ||
        (g_mode0042F2EF == 0 && g_i0042F2EF == 1)) {
        Helper0042F2EF(0xfc);
        if (g_fn0042F2EF) {
            g_fn0042F2EF();
        }
        Helper0042F2EF(0xff);
    }
}

// 0x00428b15
struct CObj00428B15 {
    int m_0;
    char _pad[0x4];
    int m_8;
    char _pad1[0x1];
    unsigned char m_bd;
    char _pad2[0x18 - 0xe];
    int m_18;
};

extern void Helper00428B15(CObj00428B15 *p);

void Close00428B15(int a, CObj00428B15 *p)
{
    if (a && (p->m_bd & 0x10)) {
        Helper00428B15(p);
        p->m_bd &= ~0x11;
        p->m_18 = 0;
        p->m_0 = 0;
        p->m_8 = 0;
    }
}

// 0x0042ffe0
struct CObj0042FFE0 {
    void *m_p0;
    void *m_p4;
    void *m_p8;
};

extern CObj0042FFE0 *g_obj0042FFE0;
extern void *g_val10042FFE0;
extern void *g_val20042FFE0;
extern void *g_val30042FFE0;

void Free0042FFE0(CObj0042FFE0 *p)
{
    if (p) {
        if (p->m_p0 != g_obj0042FFE0->m_p0 && p->m_p0 != g_val10042FFE0) {
            free(p->m_p0);
        }
        if (p->m_p4 != g_obj0042FFE0->m_p4 && p->m_p4 != g_val20042FFE0) {
            free(p->m_p4);
        }
        if (p->m_p8 != g_obj0042FFE0->m_p8 && p->m_p8 != g_val30042FFE0) {
            free(p->m_p8);
        }
    }
}

// 0x004296e3
extern int g_i004296E3;
__declspec(dllimport) void __stdcall Import004296E3(int h);
extern void Helper004296E3();

void Cleanup004296E3()
{
    if (g_i004296E3 != -1) {
        Import004296E3(g_i004296E3);
        g_i004296E3 = -1;
    }
    Helper004296E3();
}
#pragma optimize("", on)
