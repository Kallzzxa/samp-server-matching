// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1). Class names are placeholders encoding the function
// address; the owning modules are not identified yet. Each function is
// verified byte-identical against asm/text/func_XXXXXXXX.s in CI before
// it is recorded in config/matched.txt. Member functions are defined
// out-of-line so VC7.1 emits a standalone COMDAT copy for match_check.
#include <stdlib.h>
#include <string.h>

// 0x0040cf20
struct CUnk0040CF20 {
    char _pad[0x43];
    unsigned char m_b43;
    bool Check();
};

bool CUnk0040CF20::Check()
{
    return m_b43 != 1;
}

// 0x00411870
struct CUnk00411870 {
    char _pad[0x1d];
    unsigned char m_b1d;
    bool Check();
};

bool CUnk00411870::Check()
{
    return m_b1d == 2;
}

// 0x0044fe80
struct CUnk0044FE80 {
    char _pad[0xa];
    unsigned short m_w0a;
    void Set(unsigned short v);
};

void CUnk0044FE80::Set(unsigned short v)
{
    m_w0a = v;
}

// 0x00450480
struct CUnk00450480 {
    char _pad[0xc10];
    unsigned char m_bc10;
    void Set(unsigned char v);
};

void CUnk00450480::Set(unsigned char v)
{
    m_bc10 = v;
}

// 0x00450620
struct CUnk00450620 {
    char _pad[0xc28];
    int m_ic28;
    void Set(int v);
};

void CUnk00450620::Set(int v)
{
    m_ic28 = v;
}

// 0x0045b050
struct CUnk0045B050 {
    char _pad[0x2e0];
    int m_i2e0;
    void Set(int v);
};

void CUnk0045B050::Set(int v)
{
    m_i2e0 = v;
}

// 0x00466020
unsigned char __stdcall IsValidPlayerId(unsigned short id)
{
    return id < 1000;
}

// 0x0048ad00
struct CUnk0048AD00 {
    char _pad0[0x4];
    int m_4;
    char _pad1[0x50 - 0x8];
    int m_50;
    int Get();
};

int CUnk0048AD00::Get()
{
    return (m_4 - m_50 - 1) & 0xFFFFFC00;
}

// 0x0048f2b0
struct CUnk0048F2B0 {
    char _pad[0xb8];
    int m_ib8;
    void Set(int v);
};

void CUnk0048F2B0::Set(int v)
{
    m_ib8 = v;
}

// 0x004030f0
struct CUnk004030F0 {
    char _pad[0x4c];
    int m_i4c;
};

int SetField004030F0(CUnk004030F0 *p, int v)
{
    p->m_i4c = v;
    return 0;
}

// 0x0040b4a0
struct CUnk0040B4A0 {
    char _pad[0xac];
    int m_iac;
    bool Check();
};

bool CUnk0040B4A0::Check()
{
    return m_iac != 0;
}

// 0x0044d9d0
struct CUnk0044D9D0 {
    int m_0;
    char _pad[0x4];
    int m_8;
    void Reset();
};

void CUnk0044D9D0::Reset()
{
    m_0 = 0;
    m_8 = 0;
}

// 0x0044dd00
struct CUnk0044DD00 {
    char _pad[0x8];
    int m_8;
    void Add(int v);
};

void CUnk0044DD00::Add(int v)
{
    m_8 += v;
}

// 0x0044fe70
struct CUnk0044FE70 {
    char _pad0[0x4];
    unsigned char m_b4;
    char _pad1[0xd95 - 0x5];
    unsigned char m_bd95;
    void Update();
};

void CUnk0044FE70::Update()
{
    if (m_b4) {
        m_bd95 = 0;
    }
}

// 0x0045c820
struct CUnk0045C820 {
    char _pad[0x4];
    int m_4;
    void Sub(int v);
};

void CUnk0045C820::Sub(int v)
{
    m_4 -= v;
}

// 0x004697a0
int HexDigit004697A0(int v)
{
    v += '0';
    if (v > '9') {
        v += 7;
    }
    return v;
}

// 0x0040c200
struct CUnk0040C200 {
    char _pad[0xc];
    void *m_p;
    void *Steal();
};

void *CUnk0040C200::Steal()
{
    void *p = 0;
    if (this) {
        p = m_p;
        m_p = 0;
    }
    return p;
}

// 0x0045b1d0
struct CUnk0045B1D0 {
    char _pad[0x38];
    unsigned __int64 m_qw;
    void Set(unsigned int v);
};

void CUnk0045B1D0::Set(unsigned int v)
{
    m_qw = (unsigned __int64)v * 1000;
}

// 0x00466eb0
struct CInner00466EB0 {
    char _pad[0x20];
    unsigned char m_b20;
};

struct CUnk00466EB0 {
    char _pad[0x2000];
    CInner00466EB0 *m_pp[1];
    void Set(unsigned short id, unsigned char v);
};

void CUnk00466EB0::Set(unsigned short id, unsigned char v)
{
    m_pp[id]->m_b20 = v;
}

// 0x00488a00
struct CInner00488A00 {
    char _pad[0x20];
    unsigned char m_b20;
};

struct CUnk00488A00 {
    char _pad[0x400];
    CInner00488A00 *m_pp[1];
    void Set(unsigned short id, unsigned char v);
};

void CUnk00488A00::Set(unsigned short id, unsigned char v)
{
    m_pp[id]->m_b20 = v;
}

// 0x00462e00
struct CUnk00462E00 {
    char _pad[0xc];
    int m_c;
    int m_10;
    unsigned char m_b14;
    void Init(int *p, int v);
};

void CUnk00462E00::Init(int *p, int v)
{
    m_c = v;
    m_10 = *p;
    m_b14 = 1;
}

// 0x00492da0
#pragma pack(push, 1)
struct CUnk00492DA0 {
    char _pad[0x361];
    unsigned int m_buf[1000];
    void Clear();
};
#pragma pack(pop)

void CUnk00492DA0::Clear()
{
    for (int i = 0; i < 1000; i++) {
        m_buf[i] = 0;
    }
}

// 0x0045b9a0
struct CUnk0045B9A0 {
    void *m_ptr;
    char _pad[0x4];
    unsigned int m_count;
    void Free();
};

void CUnk0045B9A0::Free()
{
    if (m_count > 0) {
        free(m_ptr);
    }
}

// 0x0045bc40
struct CUnk0045BC40 {
    void *m_ptr;
    char _pad[0x8];
    unsigned int m_count;
    void Free();
};

void CUnk0045BC40::Free()
{
    if (m_count > 0) {
        free(m_ptr);
    }
}

// 0x0044d9b0
struct CUnk0044D9B0 {
    char _pad0[0x4];
    int m_i4;
    char _pad1[0x4];
    void *m_pc;
    unsigned char m_b10;
    void Free();
};

void CUnk0044D9B0::Free()
{
    if (m_b10 && m_i4 > 2048) {
        free(m_pc);
    }
}

// 0x00462940
struct CUnk00462940 {
    CUnk00462940() throw();
    virtual ~CUnk00462940();
    void Init();
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
};

// 0x00460b10 (SHA1 state init) is called after the vtable store:
// mov [ecx], vtable / call Init / mov eax, ecx. The original TU defined
// Init alongside the ctor, so VC7.1 knew the callee preserves ECX and
// did not save this in a callee-saved register across the call. A static
// __fastcall noinline dummy with the real body (stores via ECX only)
// reproduces that known-callee register tracking; the dummy is not a
// unit and is never inlined into the ctor.
static __declspec(noinline) void __fastcall Helper00460B10(CUnk00462940 *p)
{
    p->m_4 = 0x67452301;
    p->m_8 = (int)0xEFCDAB89;
    p->m_c = (int)0x98BADCFE;
    p->m_10 = 0x10325476;
    p->m_14 = (int)0xC3D2E1F0;
    p->m_18 = 0;
    p->m_1c = p->m_18;
}

#pragma optimize("g", off)
CUnk00462940::CUnk00462940() throw()
{
    Helper00460B10(this);
}
#pragma optimize("", on)

// 0x00463150
extern int __stdcall Other00462EE0(int);

int __stdcall Wrap00463150(int x)
{
    return Other00462EE0(x) + 4;
}

// 0x0044ebd0
extern char __stdcall Other0044F000(int);

unsigned char __stdcall Wrap0044EBD0(int x)
{
    return Other0044F000(x) != 0;
}

// 0x0044ebf0
extern char __stdcall Other0044F050(int);

unsigned char __stdcall Wrap0044EBF0(int x)
{
    return Other0044F050(x) != 0;
}

// 0x0046a980
extern unsigned short g_w004FB2F8;

void SetGlobal0046A980(int v)
{
    g_w004FB2F8 = (unsigned short)(v ^ 0xCCCC);
}

// 0x00451030
void Dec00451030(int *p)
{
    for (unsigned int i = 0; i < 4; i++) {
        if (p[i]-- != 0) {
            break;
        }
    }
}

// 0x004510a0
void Dec004510A0(int *p)
{
    for (unsigned int i = 0; i < 8; i++) {
        if (p[i]-- != 0) {
            break;
        }
    }
}
