// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 2. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.

// ---- pool getters: void *Get(WORD id) with bounds check ----

// 0x00463d80
struct CUnk00463D80 {
    char _pad[0x25d84];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00463D80::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00463da0
struct CUnk00463DA0 {
    char _pad[0x24de4];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00463DA0::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00463dc0
struct CUnk00463DC0 {
    char _pad[0x2014];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00463DC0::Get(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00467470
struct CUnk00467470 {
    char _pad[0x3f54];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk00467470::Get(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return m_pp[id];
}

// 0x0046fda0
struct CUnk0046FDA0 {
    char _pad[0x1394];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk0046FDA0::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x0046fe10
struct CUnk0046FE10 {
    char _pad[0x1f40];
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk0046FE10::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x00484490
struct CUnk00484490 {
    char _pad[0x2f61];
    void *m_pp[1];
    void *Get(int id);
};

void *CUnk00484490::Get(int id)
{
    if (id < 0 || id >= 10) {
        return 0;
    }
    return m_pp[id];
}

// ---- scalar deleting destructors (compiler generated) ----

// 0x0044ee60
struct CUnk0044EE60 {
    virtual ~CUnk0044EE60();
};

CUnk0044EE60::~CUnk0044EE60() {}

// 0x0044eea0
struct CUnk0044EEA0 {
    virtual ~CUnk0044EEA0();
};

CUnk0044EEA0::~CUnk0044EEA0() {}

// 0x00459b20
struct CUnk00459B20 {
    virtual ~CUnk00459B20();
};

CUnk00459B20::~CUnk00459B20() {}

// 0x0045aaf0
struct CUnk0045AAF0 {
    virtual ~CUnk0045AAF0();
};

CUnk0045AAF0::~CUnk0045AAF0() {}

// 0x00462960
struct CUnk00462960 {
    virtual ~CUnk00462960();
};

CUnk00462960::~CUnk00462960() {}

// 0x0046a060
struct CUnk0046A060 {
    virtual ~CUnk0046A060();
};

CUnk0046A060::~CUnk0046A060() {}

// 0x0049afe0
struct CUnk0049AFE0 {
    virtual ~CUnk0049AFE0();
};

CUnk0049AFE0::~CUnk0049AFE0() {}

// ---- stdcall range wrappers: Other(a + N, a, b + N, b, c) ----

// 0x0049bef0
extern void __stdcall Other0049BCA0(int, int, int, int, int);

void __stdcall Wrap0049BEF0(int a, int b, int c)
{
    Other0049BCA0(a + 0x10, a, b + 0x10, b, c);
}

// 0x0049bf10
extern void __stdcall Other0049BA40(int, int, int, int, int);

void __stdcall Wrap0049BF10(int a, int b, int c)
{
    Other0049BA40(a + 0xc, a, b + 0xc, b, c);
}

// 0x0049c3e0
extern void __stdcall Other0049BF30(int, int, int, int, int);

void __stdcall Wrap0049C3E0(int a, int b, int c)
{
    Other0049BF30(a + 0x1c, a, b + 0x1c, b, c);
}

// 0x0049c400
extern void __stdcall Other0049C1B0(int, int, int, int, int);

void __stdcall Wrap0049C400(int a, int b, int c)
{
    Other0049C1B0(a + 0x18, a, b + 0x18, b, c);
}

// 0x0049c6d0
extern void __stdcall Other0049C420(int, int, int, int, int);

void __stdcall Wrap0049C6D0(int a, int b, int c)
{
    Other0049C420(a + 0x34, a, b + 0x34, b, c);
}

// 0x0049c9d0
extern void __stdcall Other0049C6F0(int, int, int, int, int);

void __stdcall Wrap0049C9D0(int a, int b, int c)
{
    Other0049C6F0(a + 0x64, a, b + 0x64, b, c);
}

// ---- misc ----

// 0x004501f0
struct CId004501F0 {
    unsigned long binaryAddress;
    unsigned short port;
    CId004501F0() {}
    CId004501F0(const CId004501F0 &other)
    {
        binaryAddress = other.binaryAddress;
        port = other.port;
    }
};

struct CUnk004501F0 {
    char _pad[0x234];
    CId004501F0 m_id;
    void Get(CId004501F0 *p);
};

void CUnk004501F0::Get(CId004501F0 *p)
{
    *p = m_id;
}

// 0x00460a40
extern void __fastcall Delete0045DD40(void *p);

struct CUnk00460A40 {
    void Dtor00460910(int flag);
    void Destroy(unsigned char bDelete);
};

void CUnk00460A40::Destroy(unsigned char bDelete)
{
    Dtor00460910(1);
    if (bDelete) {
        Delete0045DD40(this);
    }
}

// 0x0048f280
struct CUnk0048F280 {
    char _pad[0xbc];
    int m_bc;
    int m_c0;
    int m_c4;
    void Set(int a, int b, int c);
};

void CUnk0048F280::Set(int a, int b, int c)
{
    m_bc = a;
    m_c0 = b;
    m_c4 = c;
}

// 0x00482160
struct CUnk00482160 {
    void **m_pp;
    unsigned int m_count;
    void Helper00481910();
    unsigned char Remove(unsigned int id);
};

unsigned char CUnk00482160::Remove(unsigned int id)
{
    if (id >= m_count) {
        return 0;
    }
    m_pp[id] = 0;
    Helper00481910();
    return 1;
}

// 0x00450960
struct CUnk00450960 {
    int *m_p;
    unsigned int m_count;
    int Find(int v);
};

int CUnk00450960::Find(int v)
{
    for (unsigned int i = 0; i < m_count; i++) {
        if (m_p[i] == v) {
            return i;
        }
    }
    return -1;
}

// 0x0045c8f0
extern void Fail004A12F1(int code);

struct CUnk0045C8F0 {
    char _pad[0x4];
    int *m_p;
    int m_count;
    int Pop();
};

int CUnk0045C8F0::Pop()
{
    if (!m_count) {
        Fail004A12F1(0x154);
    }
    int v = m_p[m_count - 1];
    m_count--;
    return v;
}

// 0x0046a890
unsigned char Checksum0046A890(unsigned char *p, unsigned int len)
{
    unsigned char c = 0;
    for (unsigned int i = 0; i < len; i++) {
        c ^= p[i] & 0xAA;
    }
    return c;
}
