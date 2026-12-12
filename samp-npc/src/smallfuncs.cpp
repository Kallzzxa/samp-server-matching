// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1). Class names are placeholders encoding the function
// address; owning modules are not identified yet. Each function is
// verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <stdlib.h>

// 0x004045f0
#pragma pack(push, 1)
struct CUnk004045F0 {
    char _pad[0xc1a];
    int m_ic1a;
    void Set(int v);
};
#pragma pack(pop)

void CUnk004045F0::Set(int v)
{
    m_ic1a = v;
}

// 0x0040da70
#pragma pack(push, 1)
struct CUnk0040DA70 {
    char _pad[0x2d3];
    int m_i2d3;
    void Set(int v);
};
#pragma pack(pop)

void CUnk0040DA70::Set(int v)
{
    m_i2d3 = v;
}

// 0x00401190
struct CUnk00401190 {
    int m_0;
    char _pad[0x4];
    int m_8;
    void Reset();
};

void CUnk00401190::Reset()
{
    m_0 = 0;
    m_8 = 0;
}

// 0x0041c9c0
struct CStr0041C9C0 {
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
    const char *c_str()
    {
        return m_cap < 0x10 ? m_buf : m_ptr;
    }
};

struct CUnk0041C9C0 {
    char _pad[0x10];
    CStr0041C9C0 m_str;
    const char *Get();
};

const char *CUnk0041C9C0::Get()
{
    if (m_str.m_cap >= 0x10) {
        return m_str.m_ptr;
    }
    return m_str.m_buf;
}

// 0x0041fb60
struct CUnk0041FB60 {
    char _pad[0x4c];
    int m_i4c;
};

int SetField0041FB60(CUnk0041FB60 *p, int v)
{
    p->m_i4c = v;
    return 0;
}

// 0x004014c0
struct CUnk004014C0 {
    char _pad[0x8];
    int m_8;
    void Add(int v);
};

void CUnk004014C0::Add(int v)
{
    m_8 += v;
}

// 0x0040f2e0
struct CUnk0040F2E0 {
    char _pad[0x4];
    int m_4;
    void Sub(int v);
};

void CUnk0040F2E0::Sub(int v)
{
    m_4 -= v;
}

// 0x00416a70
#pragma pack(push, 1)
struct CUnk00416A70 {
    char _pad[0x1da];
    int m_i1da;
    int m_i1de;
    void Reset();
};
#pragma pack(pop)

void CUnk00416A70::Reset()
{
    m_i1de = 0;
    m_i1da = 0;
}

// 0x00415960
extern int __stdcall Other00415780(int);

int __stdcall Wrap00415960(int x)
{
    return Other00415780(x) + 4;
}

// 0x0041dda0
extern unsigned short g_w00476630;

void SetGlobal0041DDA0(int v)
{
    g_w00476630 = (unsigned short)(v ^ 0xCCCC);
}

// 0x00402220
struct CUnk00402220 {
    void *m_ptr;
    char _pad[0x8];
    unsigned int m_count;
    void Free();
};

void CUnk00402220::Free()
{
    if (m_count > 0) {
        free(m_ptr);
    }
}

// 0x0040e670
struct CUnk0040E670 {
    void *m_ptr;
    char _pad[0x4];
    unsigned int m_count;
    void Free();
};

void CUnk0040E670::Free()
{
    if (m_count > 0) {
        free(m_ptr);
    }
}

// 0x00421170
struct CUnk00421170 {
    char _pad[0x4];
    int m_4;
    int m_8;
};

int Min00421170(int a, CUnk00421170 *p)
{
    return p->m_4 <= p->m_8 ? p->m_4 : p->m_8;
}

// 0x00421190
struct CUnk00421190 {
    char _pad[0x4];
    int m_4;
    int m_8;
};

int Max00421190(int a, CUnk00421190 *p)
{
    return p->m_4 >= p->m_8 ? p->m_4 : p->m_8;
}

// 0x004023d0
extern char __stdcall Other00402780(int);

unsigned char __stdcall Wrap004023D0(int x)
{
    return Other00402780(x) != 0;
}

// 0x004023f0
extern char __stdcall Other004027D0(int);

unsigned char __stdcall Wrap004023F0(int x)
{
    return Other004027D0(x) != 0;
}

// 0x00402410
extern char __stdcall Other00402830(int);

unsigned char __stdcall Wrap00402410(int x)
{
    return Other00402830(x) != 0;
}

// 0x0040dbf0
#pragma pack(push, 1)
struct CUnk0040DBF0 {
    char _pad[0x34];
    unsigned __int64 m_qw;
    void Set(unsigned int v);
};
#pragma pack(pop)

void CUnk0040DBF0::Set(unsigned int v)
{
    m_qw = (unsigned __int64)v * 1000;
}

// 0x00415690
struct CUnk00415690 {
    char _pad[0xc];
    int m_c;
    int m_10;
    unsigned char m_b14;
    void Init(int *p, int v);
};

void CUnk00415690::Init(int *p, int v)
{
    m_c = v;
    m_10 = *p;
    m_b14 = 1;
}

// 0x00404600
#pragma pack(push, 1)
struct CUnk00404600 {
    char _pad[0xc1a];
    int m_ic1a;
    void ClearIf(int v);
};
#pragma pack(pop)

void CUnk00404600::ClearIf(int v)
{
    if (m_ic1a == v) {
        m_ic1a = 0;
    }
}

// 0x00401170
struct CUnk00401170 {
    char _pad0[0x4];
    int m_i4;
    char _pad1[0x4];
    void *m_pc;
    unsigned char m_b10;
    void Free();
};

void CUnk00401170::Free()
{
    if (m_b10 && m_i4 > 2048) {
        free(m_pc);
    }
}

// 0x00404e70
void Dec00404E70(int *p)
{
    for (unsigned int i = 0; i < 4; i++) {
        if (p[i]-- != 0) {
            break;
        }
    }
}

// 0x00404ee0
void Dec00404EE0(int *p)
{
    for (unsigned int i = 0; i < 8; i++) {
        if (p[i]-- != 0) {
            break;
        }
    }
}

// 0x00426653
#pragma optimize("s", on)
struct CUnk00426653 {
    virtual ~CUnk00426653();
};

__declspec(noinline) CUnk00426653::~CUnk00426653() {}

// 0x004266b5
struct CUnk004266B5 {
    virtual ~CUnk004266B5();
};

__declspec(noinline) CUnk004266B5::~CUnk004266B5() {}
#pragma optimize("", on)

// 0x00403240
struct CElem00403240 {
    unsigned char m_b0;
    char _pad[0x119];
};

struct CUnk00403240 {
    char _pad[0x100c];
    CElem00403240 m_arr[1];
    int FindFree();
};

int CUnk00403240::FindFree()
{
    for (unsigned int i = 0; i < 32; i++) {
        if (!m_arr[i].m_b0) {
            return i;
        }
    }
    return -1;
}

// 0x004041c0
struct CId004041C0 {
    unsigned long binaryAddress;
    unsigned short port;
    CId004041C0() {}
    CId004041C0(const CId004041C0 &other)
    {
        binaryAddress = other.binaryAddress;
        port = other.port;
    }
    CId004041C0 &operator=(const CId004041C0 &other)
    {
        binaryAddress = other.binaryAddress;
        port = other.port;
        return *this;
    }
};

#pragma pack(push, 1)
struct CUnk004041C0 {
    char _pad[0x22d];
    CId004041C0 m_id;
    CId004041C0 Get();
};
#pragma pack(pop)

CId004041C0 CUnk004041C0::Get()
{
    CId004041C0 id;
    id = m_id;
    return id;
}

// 0x00413330
extern void __fastcall Delete004107F0(void *p);

struct CUnk00413330 {
    void Dtor00413200(int flag);
    void Destroy(unsigned char bDelete);
};

void CUnk00413330::Destroy(unsigned char bDelete)
{
    Dtor00413200(1);
    if (bDelete) {
        Delete004107F0(this);
    }
}
