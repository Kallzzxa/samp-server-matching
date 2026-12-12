// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 3. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <string.h>
#include <stdlib.h>

// ---- BitStream ----

// 0x00401000
struct CUnk00401000 {
    int m_0;
    char _pad[0x4];
    int m_8;
    unsigned char *m_pc;
    unsigned char Read(unsigned char *out);
};

unsigned char CUnk00401000::Read(unsigned char *out)
{
    if (m_8 + 1 > m_0) {
        return 0;
    }
    if (m_pc[m_8 >> 3] & (0x80 >> (m_8 % 8))) {
        m_8++;
        *out = 1;
    } else {
        m_8++;
        *out = 0;
    }
    return 1;
}

// 0x00401090
struct CUnk00401090 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_pc;
    unsigned char m_b10;
    unsigned char m_buf[1];
    CUnk00401090(int bits);
};

CUnk00401090::CUnk00401090(int bits)
{
    m_0 = 0;
    m_8 = 0;
    if (bits <= 0x100) {
        m_pc = m_buf;
        m_4 = 0x800;
    } else {
        m_pc = (unsigned char *)malloc(bits);
        m_4 = bits * 8;
    }
    m_b10 = 1;
}

// 0x00401480
struct CUnk00401480 {
    int m_0;
    char _pad[0x8];
    unsigned char *m_pc;
    int Copy(unsigned char **out);
};

int CUnk00401480::Copy(unsigned char **out)
{
    *out = (unsigned char *)malloc((m_0 + 7) >> 3);
    memcpy(*out, m_pc, (m_0 + 7) >> 3);
    return m_0;
}

// 0x004015b0
struct CUnk004015B0 {
    int m_0;
    char _pad[0x4];
    int m_8;
    unsigned char *m_pc;
    unsigned char Helper(unsigned char *dst, int bits, int flag);
    unsigned char Read(unsigned char *dst, int len);
};

unsigned char CUnk004015B0::Read(unsigned char *dst, int len)
{
    if (!(m_8 & 7)) {
        if (m_8 + len * 8 > m_0) {
            return 0;
        }
        memcpy(dst, m_pc + (m_8 >> 3), len);
        m_8 += len * 8;
        return 1;
    }
    return Helper(dst, len * 8, 1);
}

// 0x00401620
struct CUnk00401620 {
    int m_0;
    char _pad[0x8];
    unsigned char *m_pc;
    void Ensure(int bits);
    void Write0();
};

void CUnk00401620::Write0()
{
    Ensure(1);
    if (!(m_0 & 7)) {
        m_pc[m_0 >> 3] = 0;
    }
    m_0++;
}

// 0x00401640
struct CUnk00401640 {
    int m_0;
    char _pad[0x8];
    unsigned char *m_pc;
    void Ensure(int bits);
    void Write1();
};

void CUnk00401640::Write1()
{
    Ensure(1);
    int byteIndex = m_0 >> 3;
    int bit = m_0 & 7;
    if (!bit) {
        m_pc[byteIndex] = 0x80;
    } else {
        m_pc[byteIndex] |= 0x80 >> bit;
    }
    m_0++;
}

// 0x00401680
struct CUnk00401680 {
    int m_0;
    char _pad[0x4];
    int m_8;
    unsigned char *m_pc;
    void Align();
    unsigned char Read(unsigned char *dst, int len);
};

unsigned char CUnk00401680::Read(unsigned char *dst, int len)
{
    if (len <= 0) {
        return 0;
    }
    Align();
    if (m_8 + len * 8 > m_0) {
        return 0;
    }
    memcpy(dst, m_pc + (m_8 >> 3), len);
    m_8 += len * 8;
    return 1;
}

// 0x00401920
struct CUnk00401920 {
    static void Step(unsigned char b);
    void Update(unsigned char *p, unsigned int len);
};

void CUnk00401920::Update(unsigned char *p, unsigned int len)
{
    for (unsigned int i = 0; i < len; i++) {
        Step(p[i]);
    }
}

// 0x004021f0
struct CUnk004021F0 {
    void *m_p0;
    int m_4;
    int m_8;
    int m_c;
    CUnk004021F0();
};

CUnk004021F0::CUnk004021F0()
{
    m_c = 0x10;
    m_p0 = operator new(0x40);
    m_4 = 0;
    m_8 = 0;
}

// 0x00402240
struct CUnk00402240 {
    void *m_p0;
    int m_4;
    int m_8;
    int m_c;
    void Reset(int count);
};

void CUnk00402240::Reset(int count)
{
    operator delete(m_p0);
    m_p0 = operator new(count * 4);
    m_c = count;
    m_4 = 0;
    m_8 = 0;
}

// 0x0040de90
struct CUnk0040DE90 {
    void *m_p0;
    int m_4;
    unsigned int m_8;
    void Free(unsigned char force);
};

void CUnk0040DE90::Free(unsigned char force)
{
    if (m_8 && m_8 > 0x200 && !force) {
        operator delete(m_p0);
        m_8 = 0;
        m_p0 = 0;
        m_4 = 0;
    }
}

// ---- RakPeer wrappers: this is an interior pointer; the SystemAddress
// ---- of the connected peer is stored at this-0xaaa (+1 past a tag byte),
// ---- the RakPeer object itself at this-0xdde ----

// 0x00402a40
struct CId00402A40 {
    unsigned long binaryAddress;
    unsigned short port;
};

struct CInner00402A40 {
    int Helper(int a, int b, int c, int d);
};

struct CUnk00402A40 {
    int Wrap(int a, int b);
};

int CUnk00402A40::Wrap(int a, int b)
{
    return ((CInner00402A40 *)((char *)this - 0xdde))->Helper(a, b, 0, 0);
}

// 0x00402ad0
#pragma pack(push, 1)
struct CId00402AD0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402AD0 {
    unsigned char Helper(int a, int b, int c, int d, int e, CId00402AD0 id,
                         int f);
};

struct CUnk00402AD0 {
    unsigned char Wrap(int a, int b, int c, int d, int e);
};

unsigned char CUnk00402AD0::Wrap(int a, int b, int c, int d, int e)
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (!p) {
        return 0;
    }
    return ((CInner00402AD0 *)((char *)this - 0xdde))
        ->Helper(a, b, c, d, e, *(CId00402AD0 *)(p + 1), 0);
}

// 0x00402b20
#pragma pack(push, 1)
struct CId00402B20 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402B20 {
    unsigned char Helper(int a, int b, int c, int d, CId00402B20 id, int e);
};

struct CUnk00402B20 {
    unsigned char Wrap(int a, int b, int c, int d);
};

unsigned char CUnk00402B20::Wrap(int a, int b, int c, int d)
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (!p) {
        return 0;
    }
    return ((CInner00402B20 *)((char *)this - 0xdde))
        ->Helper(a, b, c, d, *(CId00402B20 *)(p + 1), 0);
}

// 0x00402b80
#pragma pack(push, 1)
struct CId00402B80 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402B80 {
    void Helper(CId00402B80 id);
};

struct CUnk00402B80 {
    void Wrap();
};

void CUnk00402B80::Wrap()
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (p) {
        ((CInner00402B80 *)((char *)this - 0xdde))
            ->Helper(*(CId00402B80 *)(p + 1));
    }
}

// 0x00402bf0
#pragma pack(push, 1)
struct CId00402BF0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402BF0 {
    int Helper(CId00402BF0 id);
};

struct CUnk00402BF0 {
    int Wrap();
};

int CUnk00402BF0::Wrap()
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (!p) {
        return -1;
    }
    return ((CInner00402BF0 *)((char *)this - 0xdde))
        ->Helper(*(CId00402BF0 *)(p + 1));
}

// 0x00402c20
#pragma pack(push, 1)
struct CId00402C20 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402C20 {
    int Helper(CId00402C20 id);
};

struct CUnk00402C20 {
    int Wrap();
};

int CUnk00402C20::Wrap()
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (!p) {
        return -1;
    }
    return ((CInner00402C20 *)((char *)this - 0xdde))
        ->Helper(*(CId00402C20 *)(p + 1));
}

// 0x00402c50
#pragma pack(push, 1)
struct CId00402C50 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402C50 {
    int Helper(CId00402C50 id);
};

struct CUnk00402C50 {
    int Wrap();
};

int CUnk00402C50::Wrap()
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (!p) {
        return -1;
    }
    return ((CInner00402C50 *)((char *)this - 0xdde))
        ->Helper(*(CId00402C50 *)(p + 1));
}

// 0x00402f30
#pragma pack(push, 1)
struct CId00402F30 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402F30 {
    void Helper(CId00402F30 id);
};

struct CUnk00402F30 {
    void Wrap();
};

void CUnk00402F30::Wrap()
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (p) {
        ((CInner00402F30 *)((char *)this - 0xdde))
            ->Helper(*(CId00402F30 *)(p + 1));
    }
}

// 0x00402f60
#pragma pack(push, 1)
struct CId00402F60 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner00402F60 {
    void Helper(CId00402F60 id, int a, int b);
};

struct CUnk00402F60 {
    void Wrap(int a, int b);
};

void CUnk00402F60::Wrap(int a, int b)
{
    char *p = *(char **)((char *)this - 0xaaa);
    if (p) {
        ((CInner00402F60 *)((char *)this - 0xdde))
            ->Helper(*(CId00402F60 *)(p + 1), a, b);
    }
}

// 0x004031a0
#pragma pack(push, 1)
struct CId004031A0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CInner004031A0 {
    void Helper(CId004031A0 id);
};

struct CUnk004031A0 {
    void Wrap();
};

void CUnk004031A0::Wrap()
{
    char *p = *(char **)((char *)this - 0xaaa);
    ((CInner004031A0 *)((char *)this - 0xdde))
        ->Helper(*(CId004031A0 *)(p + 1));
}

// 0x00403ac0
struct CInner00403AC0 {
    virtual ~CInner00403AC0();
};

struct CUnk00403AC0 {
    char _pad[1];
};

void Destroy00403AC0(CUnk00403AC0 *p)
{
    if (p) {
        delete (CInner00403AC0 *)((char *)p - 0xdde);
    }
}

// ---- remote-system table search (32 entries, stride 0x11a) ----

// 0x00402c80
#pragma pack(push, 1)
struct CId00402C80 {
    unsigned long binaryAddress;
    unsigned short port;
    int Equal(CId00402C80 *other);
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CEntry00402C80 {
    unsigned long m_addr;
    unsigned short m_port;
    short m_w6;
    char _pad[0x112];
};

struct CUnk00402C80 {
    char _pad[0x115];
    CEntry00402C80 m_arr[32];
    int Find(CId00402C80 id);
};
#pragma pack(pop)

int CUnk00402C80::Find(CId00402C80 id)
{
    for (int i = 0; i < 32; i++) {
        if (((CId00402C80 *)&m_arr[i])->Equal(&id)) {
            return m_arr[i].m_w6;
        }
    }
    return -1;
}

// 0x00403200
#pragma pack(push, 1)
struct CId00403200 {
    unsigned long binaryAddress;
    unsigned short port;
    int Equal(CId00403200 *other);
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CEntry00403200 {
    unsigned long m_addr;
    unsigned short m_port;
    char _pad[0x114];
};

struct CUnk00403200 {
    char _pad[0xef3];
    CEntry00403200 m_arr[32];
    int Find(CId00403200 id);
};
#pragma pack(pop)

int CUnk00403200::Find(CId00403200 id)
{
    for (unsigned int i = 0; i < 32; i++) {
        if (((CId00403200 *)&m_arr[i])->Equal(&id)) {
            return i;
        }
    }
    return -1;
}

// 0x00403920
#pragma pack(push, 1)
struct CId00403920 {
    unsigned long binaryAddress;
    unsigned short port;
    int Equal(CId00403920 *other);
};
#pragma pack(pop)

extern CId00403920 g_id00403920;

struct CInner00403920 {
    int Find(CId00403920 id);
};

struct CUnk00403920 {
    void *Get(CId00403920 id);
};

void *CUnk00403920::Get(CId00403920 id)
{
    if (id.Equal(&g_id00403920)) {
        return (char *)this - 0xdd3;
    }
    int idx = ((CInner00403920 *)((char *)this - 0xdde))->Find(id);
    if (idx >= 0) {
        return (char *)this + idx * 0x11a + 0x11d;
    }
    return 0;
}

// 0x00402d10
#pragma pack(push, 1)
struct CUnk00402D10 {
    char _pad[0x2455];
    unsigned int m_u2455;
    unsigned int m_u2459;
    unsigned int m_u245d;
    unsigned int Now();
    unsigned int Get();
};
#pragma pack(pop)

unsigned int CUnk00402D10::Get()
{
    if (Now() > m_u245d) {
        return m_u2459;
    }
    return m_u2455;
}

// ---- SystemAddress-by-value wrappers ----

// 0x004092d0
#pragma pack(push, 1)
struct CId004092D0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk004092D0 {
    int Helper(CId004092D0 id, int flag);
    int Wrap(CId004092D0 id);
};

int CUnk004092D0::Wrap(CId004092D0 id)
{
    return Helper(id, 0);
}

// 0x0040b7a0
#pragma pack(push, 1)
struct CId0040B7A0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk0040B7A0 {
    int Helper(CId0040B7A0 id, int flag);
    int Wrap(CId0040B7A0 id);
};

int CUnk0040B7A0::Wrap(CId0040B7A0 id)
{
    return Helper(id, 0);
}

// 0x004093a0
#pragma pack(push, 1)
struct CId004093A0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CInner004093A0 {
    char _pad[0x732];
    unsigned short m_w732;
};

struct CUnk004093A0 {
    CInner004093A0 *Helper(CId004093A0 id, int a, int b);
    int Wrap(CId004093A0 id);
};
#pragma pack(pop)

int CUnk004093A0::Wrap(CId004093A0 id)
{
    CInner004093A0 *p = Helper(id, 0, 0);
    if (!p) {
        return -1;
    }
    return p->m_w732;
}

// 0x00409350
#pragma pack(push, 1)
struct CId00409350 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CEntry00409350 {
    unsigned short m_w0;
    char _pad[0x4];
};

struct CInner00409350 {
    char _pad[0x70a];
    CEntry00409350 m_arr[1];
    char _pad1[0x728 - 0x70a - 6];
    unsigned short m_w728;
    char _pad2[0x4];
    int m_i72e;
};

struct CUnk00409350 {
    CInner00409350 *Helper(CId00409350 id, int a, int b);
    int Wrap(CId00409350 id);
};
#pragma pack(pop)

int CUnk00409350::Wrap(CId00409350 id)
{
    CInner00409350 *p = Helper(id, 0, 0);
    if (!p) {
        return -1;
    }
    if (p->m_i72e) {
        return p->m_arr[p->m_i72e].m_w0;
    }
    return p->m_w728;
}

// 0x004092f0
#pragma pack(push, 1)
struct CId004092F0 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CEntry004092F0 {
    unsigned short m_w0;
    char _pad[0x4];
};

struct CInner004092F0 {
    char _pad[0x710];
    CEntry004092F0 m_arr[5];
};

struct CUnk004092F0 {
    CInner004092F0 *Helper(CId004092F0 id, int a, int b);
    int Wrap(CId004092F0 id);
};
#pragma pack(pop)

int CUnk004092F0::Wrap(CId004092F0 id)
{
    CInner004092F0 *p = Helper(id, 0, 0);
    if (!p) {
        return -1;
    }
    int sum = 0;
    int count = 0;
    CEntry004092F0 *e = p->m_arr;
    do {
        if (e->m_w0 == 0xffff) {
            break;
        }
        sum += e->m_w0;
        count++;
        e++;
    } while (count < 5);
    if (count > 0) {
        return sum / count;
    }
    return -1;
}

// 0x004093e0
#pragma pack(push, 1)
struct CId004093E0 {
    unsigned long binaryAddress;
    unsigned short port;
    int Equal(CId004093E0 *other);
};
#pragma pack(pop)

struct CUnk004093E0 {
    void *Helper(CId004093E0 id, int a, int b);
    void *Get(CId004093E0 id);
};

void *CUnk004093E0::Get(CId004093E0 id)
{
    if (id.Equal((CId004093E0 *)((char *)this + 0x22d))) {
        return (char *)this + 0xb;
    }
    void *p = Helper(id, 0, 0);
    if (p) {
        return (char *)p + 0x73c;
    }
    return 0;
}

// 0x00409500
#pragma pack(push, 1)
struct CId00409500 {
    unsigned long binaryAddress;
    unsigned short port;
    int Equal(CId00409500 *other);
};
#pragma pack(pop)

extern CId00409500 g_id00409500;

struct CUnk00409500 {
    void *Helper(CId00409500 id, int a, int b);
    void *Get(CId00409500 id);
};

void *CUnk00409500::Get(CId00409500 id)
{
    if (id.Equal(&g_id00409500)) {
        return (char *)this + 0x801;
    }
    void *p = Helper(id, 0, 1);
    if (p) {
        return (char *)p + 0x862;
    }
    return 0;
}

// 0x00409c20
#pragma pack(push, 1)
struct CId00409C20 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk00409C20 {
    int Helper(CId00409C20 id);
    int Wrap(CId00409C20 id, int t);
};

int CUnk00409C20::Wrap(CId00409C20 id, int t)
{
    return t - Helper(id);
}

// ---- misc member functions ----

// 0x00404090
struct CInner00404090 {
    void Helper(int c, int v, int flag);
};

struct CUnk00404090 {
    void Wrap(char *s, int v);
};

void CUnk00404090::Wrap(char *s, int v)
{
    if (s) {
        int c = *s;
        if (c && v) {
            ((CInner00404090 *)((char *)this + 0x801))->Helper(c, v, 0);
        }
    }
}

// 0x00404100
#pragma pack(push, 1)
struct CId00404100 {
    unsigned long binaryAddress;
    unsigned short port;
};

extern CId00404100 g_id00404100;

struct CElem00404100 {
    unsigned char m_b0;
    CId00404100 m_id;
    char _pad[0xc62 - 1 - 6];
    int m_ic62;
    char _pad1[0x3];
};

struct CUnk00404100 {
    char _pad[0x7];
    unsigned short m_w7;
    char _pad1[0x334 - 9];
    CElem00404100 *m_p334;
    void Get(CId00404100 *out, int idx);
};
#pragma pack(pop)

void CUnk00404100::Get(CId00404100 *out, int idx)
{
    if (idx >= 0 && idx < m_w7 && m_p334[idx].m_ic62 == 8) {
        CId00404100 *src = &m_p334[idx].m_id;
        out->binaryAddress = src->binaryAddress;
        out->port = src->port;
    } else {
        out->binaryAddress = g_id00404100.binaryAddress;
        out->port = g_id00404100.port;
    }
}

// 0x004042a0
#pragma pack(push, 1)
struct CUnk004042A0 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual unsigned char V10();
    char _pad[0xc01 - 4];
    int m_ic01;
    unsigned char Set(int v);
};
#pragma pack(pop)

unsigned char CUnk004042A0::Set(int v)
{
    if (V10()) {
        return 0;
    }
    if (v < 0x200) {
        v = 0x200;
    } else if (v > 0x5d4) {
        v = 0x5d4;
    }
    m_ic01 = v;
    return 1;
}

// 0x00404360
struct CEntry00404360 {
    char m_buf[0x10];
};

extern CEntry00404360 g_arr00404360[10];

struct CObj00404360 {
    void Helper(CEntry00404360 *arr);
};

extern CObj00404360 g_obj00404360;

char * __stdcall GetEntry00404360(unsigned int idx)
{
    if (idx >= 10) {
        idx = 9;
    }
    memset(g_arr00404360, 0, sizeof(g_arr00404360));
    g_obj00404360.Helper(g_arr00404360);
    return g_arr00404360[idx].m_buf;
}

// 0x004043b0
#pragma pack(push, 1)
struct CInner004043B0 {
    void Helper(int v);
};

struct CUnk004043B0 {
    char _pad[0x7];
    unsigned short m_w7;
    char _pad1[0x334 - 9];
    char *m_p334;
    char _pad2[0xdae - 0x338];
    int m_idae;
    void SetAll(int v);
};
#pragma pack(pop)

void CUnk004043B0::SetAll(int v)
{
    m_idae = v;
    for (unsigned short i = 0; i < m_w7; i++) {
        ((CInner004043B0 *)(m_p334 + i * 0xc69 + 0xd))->Helper(m_idae);
    }
}

// 0x00404460
struct CUnk00404460 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual unsigned char V10();
    char _pad[0x3d1 - 4];
    char m_buf[0x400];
    char _pad1[0xc05 - 0x3d1 - 0x400];
    unsigned char m_bc05;
    unsigned char Get(char *dst);
};

unsigned char CUnk00404460::Get(char *dst)
{
    if (V10() || !m_bc05) {
        return 0;
    }
    memcpy(dst, m_buf, 0x400);
    return 1;
}

// 0x004046d0
struct CId004046D0 {
    unsigned long binaryAddress;
    unsigned short port;
};

__declspec(dllimport) unsigned long __stdcall Import004046D0(const char *s);

struct CUnk004046D0 {
    void Make(const char *s, unsigned short port, CId004046D0 *out);
};

void CUnk004046D0::Make(const char *s, unsigned short port, CId004046D0 *out)
{
    if (s) {
        out->binaryAddress = Import004046D0(s);
        out->port = port;
    }
}

// 0x00404850
struct CUnk00404850 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual unsigned short V5();
    unsigned short Count();
    int Check();
};

int CUnk00404850::Check()
{
    return Count() < V5();
}

// 0x0040eff0
#pragma pack(push, 1)
struct CUnk0040EFF0 {
    char _pad[0x2cd];
    unsigned int m_u2cd;
    char _pad1[0x2];
    unsigned int m_u2d3;
    char _pad2[0x6ea - 0x2d7];
    unsigned int m_u6ea;
    unsigned int m_u6ee;
    void Update();
    void Set(unsigned int v);
};
#pragma pack(pop)

void CUnk0040EFF0::Set(unsigned int v)
{
    if (v > m_u2d3) {
        m_u2cd = 0x1f4;
    } else {
        m_u2cd = v;
    }
    if (m_u2cd < 30) {
        m_u2cd = 30;
    }
    if (m_u2cd < (m_u6ee + m_u6ea) * 2) {
        m_u2cd = (m_u6ee + m_u6ea) * 2;
    }
    Update();
}

// 0x0040dc50
unsigned char __stdcall IsGreater0040DC50(unsigned short a, unsigned short b)
{
    if (b > 0x7fff) {
        if (a < b - 0x7ffe) {
            return 0;
        }
        if (a < b) {
            return 1;
        }
        return 0;
    }
    if (a >= (unsigned short)(b + 0x8000) || a < b) {
        return 1;
    }
    return 0;
}

// ---- queue clear / insert / trim (node next at a fixed offset) ----

// 0x00404920
#pragma pack(push, 1)
struct CNode00404920 {
    char _pad[0x117];
    CNode00404920 *m_next;
};

struct CUnk00404920 {
    char _pad[0x4];
    CNode00404920 *m_p4;
    CNode00404920 *m_p8;
    void Clear();
};
#pragma pack(pop)

void CUnk00404920::Clear()
{
    m_p8 = m_p4->m_next;
    if (m_p8 != m_p4) {
        do {
            CNode00404920 *node = m_p8;
            CNode00404920 *next = node->m_next;
            operator delete(node);
            m_p8 = next;
        } while (m_p8 != m_p4);
    }
    operator delete(m_p8);
}

// 0x00404b20
#pragma pack(push, 1)
struct CNode00404B20 {
    char _pad[0x2a];
    CNode00404B20 *m_next;
};

struct CUnk00404B20 {
    char _pad[0x4];
    CNode00404B20 *m_p4;
    CNode00404B20 *m_p8;
    void Clear();
};
#pragma pack(pop)

void CUnk00404B20::Clear()
{
    m_p8 = m_p4->m_next;
    if (m_p8 != m_p4) {
        do {
            CNode00404B20 *node = m_p8;
            CNode00404B20 *next = node->m_next;
            operator delete(node);
            m_p8 = next;
        } while (m_p8 != m_p4);
    }
    operator delete(m_p8);
}

// 0x00404970
#pragma pack(push, 1)
struct CNode00404970 {
    char _pad[0x116];
    unsigned char m_b116;
    CNode00404970 *m_next;
};

struct CUnk00404970 {
    char _pad[0x4];
    CNode00404970 *m_p4;
    CNode00404970 *m_p8;
    void Advance();
};
#pragma pack(pop)

void CUnk00404970::Advance()
{
    if (m_p4->m_next != m_p8) {
        if (m_p4->m_next->m_b116 == 1) {
            CNode00404970 *old = m_p4->m_next;
            m_p4->m_next = (CNode00404970 *)operator new(sizeof(CNode00404970));
            m_p4->m_next->m_next = old;
        }
        m_p4 = m_p4->m_next;
    }
}

// 0x00404b60
#pragma pack(push, 1)
struct CNode00404B60 {
    char _pad[0x29];
    unsigned char m_b29;
    CNode00404B60 *m_next;
};

struct CUnk00404B60 {
    char _pad[0x4];
    CNode00404B60 *m_p4;
    CNode00404B60 *m_p8;
    void Advance();
};
#pragma pack(pop)

void CUnk00404B60::Advance()
{
    if (m_p4->m_next != m_p8) {
        if (m_p4->m_next->m_b29 == 1) {
            CNode00404B60 *old = m_p4->m_next;
            m_p4->m_next = (CNode00404B60 *)operator new(sizeof(CNode00404B60));
            m_p4->m_next->m_next = old;
        }
        m_p4 = m_p4->m_next;
    }
}

// 0x00404c00
#pragma pack(push, 1)
struct CNode00404C00 {
    char _pad[0x2a];
    CNode00404C00 *m_next;
};

struct CUnk00404C00 {
    CNode00404C00 *m_p0;
    CNode00404C00 *m_p4;
    CNode00404C00 *m_p8;
    CNode00404C00 *m_pc;
    int m_10;
    int m_14;
    void Reset();
};
#pragma pack(pop)

void CUnk00404C00::Reset()
{
    m_pc = m_p8->m_next;
    int count = 1;
    CNode00404C00 *p = m_p8->m_next;
    while (p != m_p8) {
        p = p->m_next;
        count++;
    }
    if (count > 8) {
        int n = count - 8;
        do {
            CNode00404C00 *next = m_pc->m_next;
            operator delete(m_pc);
            n--;
            m_pc = next;
        } while (n);
    }
    m_p8->m_next = m_pc;
    m_p0 = m_p8;
    m_p4 = m_p8;
    m_pc = m_p8;
    m_14 = 0;
    m_10 = 0;
}

// ---- list / vector ----

// 0x0040e3b0
struct CNode0040E3B0 {
    char _pad[0x8];
    CNode0040E3B0 *m_next;
};

struct CUnk0040E3B0 {
    int m_0;
    CNode0040E3B0 *m_p4;
    CNode0040E3B0 *m_p8;
    void Clear();
};

void CUnk0040E3B0::Clear()
{
    if (m_0 == 0) {
        return;
    }
    if (m_0 == 1) {
        operator delete(m_p4);
    } else {
        CNode0040E3B0 *p = m_p4;
        do {
            CNode0040E3B0 *old = p;
            p = p->m_next;
            operator delete(old);
        } while (p != m_p4);
    }
    m_0 = 0;
    m_p4 = 0;
    m_p8 = 0;
}

// 0x0040e690
struct CUnk0040E690 {
    int *m_p0;
    unsigned int m_count;
    unsigned int m_cap;
    void Push(int v);
};

void CUnk0040E690::Push(int v)
{
    if (m_count == m_cap) {
        if (m_cap == 0) {
            m_cap = 0x10;
        } else {
            m_cap = m_cap * 2;
        }
        int *buf = (int *)operator new(m_cap * 4);
        memcpy(buf, m_p0, m_count * 4);
        operator delete(m_p0);
        m_p0 = buf;
    }
    m_p0[m_count++] = v;
}

// 0x0040f3b0
struct CUnk0040F3B0 {
    char _pad[0x4];
    void **m_pp4;
    unsigned int m_count;
    void *Pop();
};

void *CUnk0040F3B0::Pop()
{
    if (m_count == 0) {
        return operator new(0x151);
    }
    void **pp = m_pp4;
    void *p = pp[m_count - 1];
    m_count--;
    return p;
}

// 0x0040f3e0
struct CUnk0040F3E0 {
    int *m_p0;
    unsigned int m_count;
    void Erase(unsigned int idx);
};

void CUnk0040F3E0::Erase(unsigned int idx)
{
    if (idx < m_count) {
        memmove(&m_p0[idx], &m_p0[idx + 1], (m_count - idx - 1) * 4);
        m_count--;
    }
}

// 0x00406330
struct CUnk00406330 {
    char *m_p0;
    unsigned int m_count;
    void Erase(unsigned int idx);
};

void CUnk00406330::Erase(unsigned int idx)
{
    if (idx < m_count) {
        memmove(m_p0 + idx * 10, m_p0 + idx * 10 + 10,
                (m_count - idx - 1) * 10);
        m_count--;
    }
}

// ---- pool / global helpers ----

// 0x00416020
#pragma pack(push, 1)
struct CElem100416020 {
    char _pad[0x14];
    unsigned char m_b14;
    char _pad1[0x44 - 0x15];
};

struct CElem200416020 {
    char _pad[0x6];
    unsigned char m_b6;
    char _pad1[0x3f - 7];
};

struct CElem300416020 {
    char _pad[0x3];
    unsigned char m_b3;
    char _pad1[0x18 - 4];
};
#pragma pack(pop)

extern void *g_pp00416020[1000];
extern unsigned char g_type00416020[1000];
extern CElem100416020 g_arr100416020[1000];
extern CElem200416020 g_arr200416020[1000];
extern CElem300416020 g_arr300416020[1000];

unsigned char __stdcall GetByte00416020(unsigned short id)
{
    if (id < 1000 && g_pp00416020[id]) {
        if (g_type00416020[id] == 1) {
            return (unsigned char)(g_arr100416020[id].m_b14 & 0x3f);
        }
        if (g_type00416020[id] == 2) {
            return (unsigned char)(g_arr200416020[id].m_b6 & 0x3f);
        }
        if (g_type00416020[id] == 3) {
            return (unsigned char)(g_arr300416020[id].m_b3 & 0x3f);
        }
    }
    return 0;
}

// 0x004196e0
struct CObj004196E0 {
    void Set(unsigned short id, void *p);
};

extern CObj004196E0 *g_p004196E0;

#pragma pack(push, 1)
struct CUnk004196E0 {
    int m_a[1000];
    char _pad[0xfbb - 0xfa0];
    char m_names[1000][0x19];
    int Add(unsigned short id, char *name);
};
#pragma pack(pop)

int CUnk004196E0::Add(unsigned short id, char *name)
{
    m_a[id] = 1;
    strcpy(m_names[id], name);
    g_p004196E0->Set(id, 0);
    return 1;
}

// 0x00419730
struct CObj00419730 {
    void Set(unsigned short id, void *p);
};

extern CObj00419730 *g_p00419730;

struct CUnk00419730 {
    int m_a[1000];
    int Remove(unsigned short id, int unused);
};

int CUnk00419730::Remove(unsigned short id, int unused)
{
    m_a[id] = 0;
    g_p00419730->Set(id, 0);
    return 1;
}

// 0x00419770
struct CUnk00419770 {
    int Remove(unsigned short id, int unused);
    void Clear();
};

void CUnk00419770::Clear()
{
    for (unsigned short i = 0; i < 1000; i++) {
        Remove(i, 0);
    }
}

// 0x0041a980
struct CObj0041A980 {
    void Set(unsigned short id, void *p);
};

extern CObj0041A980 *g_p0041A980;

int __stdcall Remove0041A980(unsigned short id)
{
    g_p0041A980->Set(id, 0);
    return 1;
}

// 0x0041bed0
struct CArg0041BED0 {
    char _pad[0x4];
    unsigned short m_w4;
};

struct CPool0041BED0 {
    char _pad[0x4];
    void **m_pp;
};

extern CPool0041BED0 *g_p0041BED0;
extern unsigned char __stdcall GetByte00415EE0(unsigned short id);

int Get0041BED0(int unused, CArg0041BED0 *p)
{
    if (p->m_w4 < 1000) {
        void **pp = g_p0041BED0->m_pp;
        if (pp[p->m_w4]) {
            return GetByte00415EE0(p->m_w4);
        }
    }
    return 0;
}

// 0x0041bfb0
struct CArg0041BFB0 {
    char _pad[0x4];
    unsigned short m_w4;
};

struct CPool0041BFB0 {
    char _pad[0x4];
    void **m_pp;
};

extern CPool0041BFB0 *g_p0041BFB0;
extern unsigned short __stdcall GetWord00415FD0(unsigned short id);

int Get0041BFB0(int unused, CArg0041BFB0 *p)
{
    if (p->m_w4 < 1000) {
        void **pp = g_p0041BFB0->m_pp;
        if (pp[p->m_w4]) {
            return GetWord00415FD0(p->m_w4);
        }
    }
    return 0;
}

// 0x0041c0d0
struct CArg0041C0D0 {
    char _pad[0x4];
    unsigned short m_w4;
};

#pragma pack(push, 1)
struct CPool20041C0D0 {
    char _pad[0x84d0];
    void *m_pp[2000];
};

struct CPool0041C0D0 {
    char _pad[0x4];
    void **m_pp;
    CPool20041C0D0 *m_p8;
};
#pragma pack(pop)

extern CPool0041C0D0 *g_p0041C0D0;
extern int __stdcall Get00416290(unsigned short id);

int Get0041C0D0(int unused, CArg0041C0D0 *p)
{
    if (p->m_w4 < 2000) {
        CPool20041C0D0 *pool = g_p0041C0D0->m_p8;
        void *elem = pool->m_pp[p->m_w4];
        if (elem) {
            return Get00416290(p->m_w4);
        }
    }
    return 0;
}

// ---- string (SSO) / tree node / map ----

// 0x0041c760
struct CPair0041C760 {
    int m_0;
    int m_4;
};

struct CNode0041C760 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_b14;
    unsigned char m_b15;
};

CNode0041C760 * __stdcall MakeNode0041C760(int a, int b, int c,
                                           CPair0041C760 *pair,
                                           unsigned char color)
{
    CNode0041C760 *node = (CNode0041C760 *)operator new(0x18);
    if (node) {
        node->m_0 = a;
        node->m_4 = b;
        node->m_8 = c;
        node->m_c = pair->m_0;
        node->m_10 = pair->m_4;
        node->m_b14 = color;
        node->m_b15 = 0;
    }
    return node;
}

// 0x0041c8e0
struct CNode0041C8E0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    unsigned char m_b14;
    unsigned char m_b15;
};

CNode0041C8E0 *MakeNil0041C8E0()
{
    CNode0041C8E0 *node = (CNode0041C8E0 *)operator new(0x18);
    if (node) {
        node->m_0 = 0;
        int *p4 = &node->m_4;
        if (p4) {
            *p4 = 0;
        }
        int *p8 = &node->m_8;
        if (p8) {
            *p8 = 0;
        }
        node->m_b14 = 1;
        node->m_b15 = 0;
    }
    return node;
}

// 0x0041c920
struct CStr0041C920 {
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
};

struct CUnk0041C920 {
    void *m_vt;
    CStr0041C920 m_str;
    void Clear();
};

void CUnk0041C920::Clear()
{
    if (m_str.m_cap >= 0x10) {
        operator delete(m_str.m_ptr);
    }
    m_str.m_cap = 0xf;
    m_str.m_size = 0;
    m_str.m_buf[0] = 0;
}

// 0x0041ccc0
struct CStr0041CCC0 {
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_size;
    unsigned int m_cap;
};

struct CUnk0041CCC0 {
    void *m_vt;
    CStr0041CCC0 m_str;
    void Assign(const char *s, unsigned int len);
    CUnk0041CCC0(const char *s);
};

CUnk0041CCC0::CUnk0041CCC0(const char *s)
{
    m_str.m_cap = 0xf;
    m_str.m_size = 0;
    m_str.m_buf[0] = 0;
    Assign(s, strlen(s));
}

// 0x0041cf20
struct CBase0041CF20 {
    CBase0041CF20(const char *s);
    virtual ~CBase0041CF20();
};

struct CUnk0041CF20 : CBase0041CF20 {
    CUnk0041CF20(const char *s);
};

CUnk0041CF20::CUnk0041CF20(const char *s) : CBase0041CF20(s)
{
}

// 0x0041d700
struct CNode0041D700 {
    CNode0041D700 *m_p0;
    CNode0041D700 *m_p4;
    CNode0041D700 *m_p8;
    char _pad[0x8];
    unsigned char m_b14;
    unsigned char m_b15;
};

extern CNode0041D700 *MakeNil0041D700();

struct CUnk0041D700 {
    void *m_vt;
    CNode0041D700 *m_head;
    unsigned int m_size;
    int m_c;
    CUnk0041D700();
};

CUnk0041D700::CUnk0041D700()
{
    m_head = MakeNil0041D700();
    m_head->m_b15 = 1;
    m_head->m_p4 = m_head;
    m_head->m_p0 = m_head;
    m_head->m_p8 = m_head;
    m_size = 0;
    m_c = 0;
}

// 0x0041c6a0
struct CNode0041C6A0 {
    CNode0041C6A0 *m_p0;
    char _pad[0x4];
    CNode0041C6A0 *m_p8;
    char _pad1[0x8];
    unsigned char m_b14;
    unsigned char m_b15;
};

struct CUnk0041C6A0 {
    void Erase(CNode0041C6A0 *p);
};

void CUnk0041C6A0::Erase(CNode0041C6A0 *p)
{
    CNode0041C6A0 *node = p;
    while (!node->m_b15) {
        Erase(node->m_p8);
        CNode0041C6A0 *next = node->m_p0;
        operator delete(node);
        node = next;
    }
}

// ---- refcounted globals / misc ----

// 0x00415ce0
struct CObj00415CE0 {
    void Destroy();
};

extern int g_count00415CE0;
extern CObj00415CE0 *g_p00415CE0;

void Release00415CE0()
{
    if (g_count00415CE0 > 0 && --g_count00415CE0 == 0) {
        CObj00415CE0 *p = g_p00415CE0;
        if (p) {
            p->Destroy();
        }
        operator delete(p);
        g_p00415CE0 = 0;
    }
}

// 0x00415e20
struct CObj00415E20 {
    CObj00415E20 *Ctor();
};

extern int g_count00415E20;
extern CObj00415E20 *g_p00415E20;

void Acquire00415E20()
{
    if (++g_count00415E20 == 1) {
        CObj00415E20 *p = (CObj00415E20 *)operator new(0xc);
        if (p) {
            g_p00415E20 = p->Ctor();
        } else {
            g_p00415E20 = 0;
        }
    }
}

// 0x00413370
struct CUnk00413370 {
    void *m_pp[256];
    void Clear();
};

void CUnk00413370::Clear()
{
    for (unsigned int i = 0; i < 256; i++) {
        if (m_pp[i]) {
            operator delete(m_pp[i]);
        }
        m_pp[i] = 0;
    }
}

// 0x004133c0
#pragma pack(push, 1)
struct CEntry004133C0 {
    unsigned char m_b0;
    int m_i1;
    unsigned char m_b5;
};

struct CUnk004133C0 {
    CEntry004133C0 *m_pp[256];
    void Add(unsigned char id, int v, unsigned char b);
};
#pragma pack(pop)

void CUnk004133C0::Add(unsigned char id, int v, unsigned char b)
{
    CEntry004133C0 *p = (CEntry004133C0 *)operator new(6);
    p->m_b0 = id;
    p->m_i1 = v;
    p->m_b5 = b;
    m_pp[id] = p;
}

// 0x00416aa0
#pragma pack(push, 1)
struct CUnk00416AA0 {
    char _pad[0x1de];
    int m_i1de;
    char _pad1[0x1ea - 0x1e2];
    int m_i1ea;
    char _pad2[0x1f6 - 0x1ee];
    int m_i1f6;
    int m_i1fa;
    int m_i1fe;
    void Update();
};
#pragma pack(pop)

__declspec(dllimport) unsigned long __stdcall Import00416AA0();

void CUnk00416AA0::Update()
{
    m_i1fe = 9;
    m_i1de = 1;
    if (m_i1fa == -1) {
        m_i1ea += Import00416AA0() + (100 - m_i1f6);
    } else {
        m_i1fa = -1;
    }
}

// 0x004060e0
#pragma pack(push, 1)
struct CUnk004060E0 {
    char _pad[0x80];
    unsigned char m_b80;
    int m_a[8];
    char _pad1[0xc1 - 0xa1];
    int m_b[4];
    char _pad2[0xf1 - 0xd1];
    int m_c[4];
    char _pad3[0x121 - 0x101];
    int m_d[4];
    void Reset();
};
#pragma pack(pop)

void CUnk004060E0::Reset()
{
    memset(m_a, 0, sizeof(m_a));
    memset(m_b, 0, sizeof(m_b));
    memset(m_c, 0, sizeof(m_c));
    memset(m_d, 0, sizeof(m_d));
    m_b80 = 0;
}

// ---- CRT helpers ----
#pragma optimize("s", on)

// 0x00424eda
struct CNode00424EDA {
    int m_0;
    CNode00424EDA *m_p4;
};

struct CTls00424EDA {
    char _pad[0x88];
    CNode00424EDA *m_p88;
};

extern CTls00424EDA *GetTls00424EDA();

CNode00424EDA *Link00424EDA(CNode00424EDA *node, int v)
{
    node->m_0 = v;
    node->m_p4 = GetTls00424EDA()->m_p88;
    GetTls00424EDA()->m_p88 = node;
    return node;
}

// 0x00424f02
struct CNode00424F02 {
    int m_0;
    CNode00424F02 *m_p4;
};

struct CTls00424F02 {
    char _pad[0x88];
    CNode00424F02 *m_p88;
};

extern CTls00424F02 *GetTls00424F02();

int Find00424F02(int v)
{
    CNode00424F02 *p = GetTls00424F02()->m_p88;
    while (p) {
        if (p->m_0 == v) {
            return 0;
        }
        p = p->m_p4;
    }
    return 1;
}

// 0x00425e1d
extern void *g_p100425E1D;
extern void *g_p200425E1D;

int Init00425E1D()
{
    void *p = malloc(0x80);
    g_p100425E1D = p;
    if (!p) {
        return 0x18;
    }
    *(int *)p = 0;
    g_p200425E1D = g_p100425E1D;
    return 0;
}

// 0x0042695d
extern char g_base0042695D[];
extern char g_end0042695D[];
extern void *AllocSmall0042695D(unsigned int idx);
__declspec(dllimport) void * __stdcall Import0042695D(unsigned int size);

void *Alloc0042695D(void *p)
{
    if ((char *)p >= g_base0042695D && (char *)p <= g_end0042695D) {
        return AllocSmall0042695D(((char *)p - g_base0042695D) / 32 + 0x10);
    }
    return Import0042695D((unsigned int)p + 0x20);
}

// 0x0042698c
extern void *AllocSmall0042698C(unsigned int idx);
__declspec(dllimport) void * __stdcall Import0042698C(unsigned int size);

void *Alloc0042698C(int idx, void *p)
{
    if (idx < 0x14) {
        return AllocSmall0042698C(idx + 0x10);
    }
    return Import0042698C((unsigned int)p + 0x20);
}

// 0x00426a01
__declspec(dllimport) void __stdcall Import00426A01(void *out);

int Time00426A01(int *out)
{
#ifdef __GNUC__
    unsigned long long t;
#else
    unsigned __int64 t;
#endif
    Import00426A01(&t);
    int v = (int)((t + 0xfe624e212ac18000ULL) / 10000000);
    if (out) {
        *out = v;
    }
    return v;
}

// 0x004278c7
struct CSlot004278C7 {
    char *m_ptr;
    int m_flag;
};

extern CSlot004278C7 g_slots004278C7[36];
extern char g_buf004278C7[];
extern int Helper004278C7(char *p, unsigned int size);

int Init004278C7()
{
    int i = 0;
    char *buf = g_buf004278C7;
    for (; i < 36; i++) {
        if (g_slots004278C7[i].m_flag == 1) {
            g_slots004278C7[i].m_ptr = buf;
            buf += 0x18;
            if (!Helper004278C7(g_slots004278C7[i].m_ptr, 0xfa0)) {
                g_slots004278C7[i].m_ptr = 0;
                return 0;
            }
        }
    }
    return 1;
}

// 0x00428731
extern int (__cdecl *g_fn00428731)(int v);

int Check00428731(int v)
{
    if (g_fn00428731 && g_fn00428731(v)) {
        return 1;
    }
    return 0;
}

// 0x0042c368
struct CFile0042C368 {
    char *m_p0;
    int m_4;
    char *m_p8;
    int m_c;
    char _pad[0x4];
    char m_buf[1];
    char _pad1[0x18 - 0x15];
    int m_i18;
};

extern int g_count0042C368;

char *Open0042C368(CFile0042C368 *f)
{
    g_count0042C368++;
    f->m_p8 = (char *)malloc(0x1000);
    if (f->m_p8) {
        f->m_c |= 8;
        f->m_i18 = 0x1000;
    } else {
        f->m_c |= 4;
        f->m_p8 = f->m_buf;
        f->m_i18 = 2;
    }
    char *p = f->m_p8;
    f->m_4 = 0;
    f->m_p0 = p;
    return p;
}

// 0x00430c8b
struct CHandle00430C8B {
    int m_0;
    unsigned char m_b4;
    char _pad[0x24 - 5];
};

extern unsigned int g_nhandle00430C8B;
extern CHandle00430C8B *g_blocks00430C8B[1];
extern int *Errno00430C8B();
extern int *DosErrno00430C8B();

int GetHandle00430C8B(int fd)
{
    if ((unsigned int)fd < g_nhandle00430C8B) {
        CHandle00430C8B *h = &g_blocks00430C8B[fd >> 5][fd & 0x1f];
        if (h->m_b4 & 1) {
            return h->m_0;
        }
    }
    *Errno00430C8B() = 9;
    *DosErrno00430C8B() = 0;
    return -1;
}
#pragma optimize("", on)
