// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 3. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against asm/text/func_XXXXXXXX.s in CI
// before it is recorded in config/matched.txt.
#include <string.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern void __cdecl free(void *p);

// ---- BitStream-like: fields used/allocated/readOffset/data/copyData ----

// 0x0044d8a0
struct CUnk0044D8A0 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_b10;
    char m_stack[1];
    CUnk0044D8A0();
};

CUnk0044D8A0::CUnk0044D8A0()
{
    m_0 = 0;
    m_4 = 0x800;
    m_8 = 0;
    m_c = m_stack;
    m_b10 = 1;
}

// 0x0044d8d0
extern void *Malloc0049F654(unsigned int size);

struct CUnk0044D8D0 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_b10;
    char m_stack[1];
    CUnk0044D8D0(int size);
};

CUnk0044D8D0::CUnk0044D8D0(int size)
{
    m_0 = 0;
    m_8 = 0;
    if (size <= 0x100) {
        m_c = m_stack;
        m_4 = 0x800;
    } else {
        m_c = (char *)Malloc0049F654(size);
        m_4 = size * 8;
    }
    m_b10 = 1;
}

// 0x0044d840
struct CUnk0044D840 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    unsigned char ReadBit(unsigned char *out);
};

unsigned char CUnk0044D840::ReadBit(unsigned char *out)
{
    if (m_8 + 1 > m_0) {
        if (m_c[m_8 >> 3] & (0x80 >> (m_8 % 8))) {
            m_8++;
            *out = 1;
            return 1;
        }
        m_8++;
        *out = 0;
        return 1;
    } else {
        return 0;
    }
}

// 0x0044d9f0
struct CUnk0044D9F0 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    unsigned char ReadBit();
};

unsigned char CUnk0044D9F0::ReadBit()
{
    bool result = (m_c[m_8 >> 3] & (0x80 >> (m_8 & 7))) != 0;
    m_8++;
    return result;
}

// 0x0044de70
struct CUnk0044DE70 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    void Ensure0044DC30(int bits);
    void Write0();
};

void CUnk0044DE70::Write0()
{
    Ensure0044DC30(1);
    if ((m_0 & 7) == 0) {
        m_c[m_0 >> 3] = 0;
    }
    m_0++;
}

// 0x0044de90
struct CUnk0044DE90 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    void Ensure0044DC30(int bits);
    void Write1();
};

void CUnk0044DE90::Write1()
{
    Ensure0044DC30(1);
    if ((m_0 & 7) == 0) {
        m_c[m_0 >> 3] = 0x80;
        m_0++;
    } else {
        m_c[m_0 >> 3] |= 0x80 >> (m_0 & 7);
        m_0++;
    }
}

// ---- SystemAddress-like: binaryAddress/port/systemIndex ----

// 0x0044eec0
struct CId0044EEC0 {
    unsigned int binaryAddress;
    unsigned short port;
    int Equal(CId0044EEC0 *other);
};

int CId0044EEC0::Equal(CId0044EEC0 *other)
{
    return binaryAddress == other->binaryAddress && port == other->port;
}

// 0x0044eef0
struct CId0044EEF0 {
    unsigned int binaryAddress;
    unsigned short port;
    int NotEqual(CId0044EEF0 *other);
};

int CId0044EEF0::NotEqual(CId0044EEF0 *other)
{
    return binaryAddress != other->binaryAddress || port != other->port;
}

// 0x0044f000
extern unsigned char g_b004ED5A8;

struct CId0044F000 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned short systemIndex;
    unsigned char EqualBase(CId0044F000 *other);
    int Equal(CId0044F000 *other);
};

int CId0044F000::Equal(CId0044F000 *other)
{
    if (g_b004ED5A8) {
        return EqualBase(other) && systemIndex == other->systemIndex;
    }
    return systemIndex == other->systemIndex;
}

// 0x0044f050
struct CId0044F050 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned short systemIndex;
    unsigned char GreaterBase(CId0044F050 *other);
    unsigned char EqualBase(CId0044F050 *other);
    int Greater(CId0044F050 *other);
};

int CId0044F050::Greater(CId0044F050 *other)
{
    if (g_b004ED5A8) {
        return GreaterBase(other) ||
               (EqualBase(other) && systemIndex > other->systemIndex);
    }
    return systemIndex > other->systemIndex;
}

// 0x0044f0b0
struct CId0044F0B0 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned short systemIndex;
    unsigned char LessBase(CId0044F0B0 *other);
    unsigned char EqualBase(CId0044F0B0 *other);
    int Less(CId0044F0B0 *other);
};

int CId0044F0B0::Less(CId0044F0B0 *other)
{
    if (g_b004ED5A8) {
        return LessBase(other) ||
               (EqualBase(other) && systemIndex < other->systemIndex);
    }
    return systemIndex < other->systemIndex;
}

// 0x00450060
struct CInner00450060 {
    void Helper00460AD0(char c, void *p, int flag);
};

struct CUnk00450060 {
    char _pad[0x80c];
    CInner00450060 m_inner;
    void Dispatch(char *s, void *p);
};

void CUnk00450060::Dispatch(char *s, void *p)
{
    if (s && *s && p) {
        m_inner.Helper00460AD0(*s, p, 0);
    }
}

// 0x00450090
struct CInner00450090 {
    void Helper00460AD0(char c, void *p, int flag);
};

struct CUnk00450090 {
    char _pad[0x80c];
    CInner00450090 m_inner;
    void Dispatch(char *s, void *p);
};

void CUnk00450090::Dispatch(char *s, void *p)
{
    if (s && *s && p) {
        m_inner.Helper00460AD0(*s, p, 1);
    }
}

// 0x004500d0
#pragma pack(push, 1)
struct CId004500D0 {
    unsigned int binaryAddress;
    unsigned short port;
    CId004500D0 &operator=(const CId004500D0 &other);
};
#pragma pack(pop)

CId004500D0 &CId004500D0::operator=(const CId004500D0 &other)
{
    binaryAddress = other.binaryAddress;
    port = other.port;
    return *this;
}

extern CId004500D0 g_id004CAC3C;

#pragma pack(push, 1)
struct CElem004500D0 {
    unsigned char m_b0;
    CId004500D0 m_id;
    char _pad[0xcb0 - 0x7];
    int m_cb0;
    char _pad2[0xcb8 - 0xcb4];
};
#pragma pack(pop)

struct CUnk004500D0 {
    char _pad[0x8];
    unsigned short m_w8;
    char _pad2[0x33c - 0xa];
    CElem004500D0 *m_p;
    void GetId(CId004500D0 *out, int index);
};

void CUnk004500D0::GetId(CId004500D0 *out, int index)
{
    if (index >= 0 && index < m_w8 && m_p[index].m_cb0 == 8) {
        *out = m_p[index].m_id;
    } else {
        *out = g_id004CAC3C;
    }
}

// 0x00450130
#pragma pack(push, 1)
struct CId00450130 {
    unsigned int binaryAddress;
    unsigned short port;
    CId00450130 &operator=(const CId00450130 &other);
};
#pragma pack(pop)

CId00450130 &CId00450130::operator=(const CId00450130 &other)
{
    binaryAddress = other.binaryAddress;
    port = other.port;
    return *this;
}

extern CId00450130 g_id004CAC3C_2;

#pragma pack(push, 1)
struct CElem00450130 {
    unsigned char m_b0;
    CId00450130 m_id;
    char _pad[0xcb8 - 0x7];
};
#pragma pack(pop)

struct CUnk00450130 {
    char _pad[0x8];
    unsigned short m_w8;
    char _pad2[0x33c - 0xa];
    CElem00450130 *m_p;
    void GetId(CId00450130 *out, int index);
};

void CUnk00450130::GetId(CId00450130 *out, int index)
{
    if (index >= 0 && index < m_w8) {
        *out = m_p[index].m_id;
    } else {
        *out = g_id004CAC3C_2;
    }
}

// 0x004502d0
struct CUnk004502D0 {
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
    char _pad[0xc0c - 0x4];
    int m_c0c;
    unsigned char SetClamp(int v);
};

unsigned char CUnk004502D0::SetClamp(int v)
{
    if (V10()) {
        return 0;
    }
    if (v < 0x200) {
        v = 0x200;
    } else if (v > 0x5d4) {
        v = 0x5d4;
    }
    m_c0c = v;
    return 1;
}

// 0x00450630
struct CUnk00450630 {
    char _pad[0xc28];
    void *m_p;
    void ClearIf(void *p);
};

void CUnk00450630::ClearIf(void *p)
{
    if (m_p == p) {
        m_p = 0;
    }
}

// 0x00450780
#pragma pack(push, 1)
struct CElem00450780 {
    unsigned char m_b0;
    char _pad[0xcb8 - 0x1];
};
#pragma pack(pop)

struct CUnk00450780 {
    char _pad[0x4];
    unsigned char m_b4;
    char _pad2[0x8 - 0x5];
    unsigned short m_w8;
    char _pad3[0x33c - 0xa];
    CElem00450780 *m_p;
    unsigned short Count();
};

unsigned short CUnk00450780::Count()
{
    if (!m_p || m_b4 == 1) {
        return 0;
    }
    int n = 0;
    for (unsigned short i = 0; i < m_w8; i++) {
        if (m_p[i].m_b0) {
            n++;
        }
    }
    return n;
}

// 0x00450940
struct CUnk00450940 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual unsigned short V5();
    unsigned short Count00450730();
    int IsBelowMax();
};

int CUnk00450940::IsBelowMax()
{
    return Count00450730() < V5();
}

// 0x0045b230
unsigned char __stdcall IsGreaterSeq0045B230(unsigned short a,
                                             unsigned short b)
{
    if (b > 0x7fff) {
        return a >= b - 0x7ffe && a < b;
    }
    return a >= (unsigned short)(b + 0x8000) || a < b;
}

// ---- intrusive list iterator / clear / insert-node family ----

// 0x00450ac0
struct CNode00450AC0 {
    char _pad[0x11c];
    unsigned char m_b11c;
    char _pad2[0x120 - 0x11d];
    CNode00450AC0 *m_next;
};

struct CUnk00450AC0 {
    char _pad[0xc];
    CNode00450AC0 *m_c;
    int m_10;
    int m_14;
    void Advance();
};

void CUnk00450AC0::Advance()
{
    m_14++;
    m_c->m_b11c = 1;
    m_c = m_c->m_next;
}

// 0x00450ae0
struct CNode00450AE0 {
    char _pad[0x11c];
    unsigned char m_b11c;
    char _pad2[0x120 - 0x11d];
    CNode00450AE0 *m_next;
};

struct CUnk00450AE0 {
    CNode00450AE0 *m_0;
    char _pad[0xc - 0x4];
    CNode00450AE0 *m_c;
    CNode00450AE0 *PopNode();
};

CNode00450AE0 *CUnk00450AE0::PopNode()
{
    CNode00450AE0 *p = m_0;
    if (p == m_c || !p->m_b11c) {
        return 0;
    }
    m_0 = p->m_next;
    return p;
}

// 0x00450b00
struct CNode00450B00 {
    char _pad[0x11c];
    unsigned char m_b11c;
    char _pad2[0x120 - 0x11d];
    CNode00450B00 *m_next;
};

struct CUnk00450B00 {
    char _pad[0x8];
    CNode00450B00 *m_8;
    int m_c;
    int m_10;
    void Advance();
};

void CUnk00450B00::Advance()
{
    m_10++;
    m_8->m_b11c = 0;
    m_8 = m_8->m_next;
}

// 0x00450a10
struct CNode00450A10 {
    char _pad[0x120];
    CNode00450A10 *m_next;
};

struct CUnk00450A10 {
    int m_0;
    CNode00450A10 *m_4;
    CNode00450A10 *m_8;
    void ClearList();
};

void CUnk00450A10::ClearList()
{
    m_8 = m_4->m_next;
    while (m_8 != m_4) {
        CNode00450A10 *next = m_8->m_next;
        operator delete(m_8);
        m_8 = next;
    }
    operator delete(m_8);
}

// 0x00450c00
struct CNode00450C00 {
    char _pad[0x30];
    CNode00450C00 *m_next;
};

struct CUnk00450C00 {
    int m_0;
    CNode00450C00 *m_4;
    CNode00450C00 *m_8;
    void ClearList();
};

void CUnk00450C00::ClearList()
{
    m_8 = m_4->m_next;
    while (m_8 != m_4) {
        CNode00450C00 *next = m_8->m_next;
        operator delete(m_8);
        m_8 = next;
    }
    operator delete(m_8);
}

// 0x00450a60
struct CNode00450A60 {
    char _pad[0x11c];
    unsigned char m_b11c;
    char _pad2[0x120 - 0x11d];
    CNode00450A60 *volatile m_next;
};

struct CUnk00450A60 {
    int m_0;
    CNode00450A60 *m_4;
    CNode00450A60 *m_8;
    void InsertNode();
};

void CUnk00450A60::InsertNode()
{
    if (m_4->m_next == m_8 || m_4->m_next->m_b11c == 1) {
        CNode00450A60 *p = m_4->m_next;
        m_4->m_next = (CNode00450A60 *)operator new(0x124);
        m_4->m_next->m_next = p;
    }
    CNode00450A60 *cur = m_4;
    m_4 = cur->m_next;
}

// 0x00450c40
struct CNode00450C40 {
    char _pad[0x2c];
    unsigned char m_b2c;
    char _pad2[0x30 - 0x2d];
    CNode00450C40 *volatile m_next;
};

struct CUnk00450C40 {
    int m_0;
    CNode00450C40 *m_4;
    CNode00450C40 *m_8;
    void InsertNode();
};

void CUnk00450C40::InsertNode()
{
    if (m_4->m_next == m_8 || m_4->m_next->m_b2c == 1) {
        CNode00450C40 *p = m_4->m_next;
        m_4->m_next = (CNode00450C40 *)operator new(0x34);
        m_4->m_next->m_next = p;
    }
    CNode00450C40 *cur = m_4;
    m_4 = cur->m_next;
}

// 0x00450e00
struct CNode00450E00 {
    int m_0;
    unsigned char m_b4;
    char _pad[0x8 - 0x5];
    CNode00450E00 *volatile m_next;
};

struct CUnk00450E00 {
    int m_0;
    CNode00450E00 *m_4;
    CNode00450E00 *m_8;
    CNode00450E00 *InsertNode();
};

CNode00450E00 *CUnk00450E00::InsertNode()
{
    if (m_4->m_next == m_8 || m_4->m_next->m_b4 == 1) {
        CNode00450E00 *p = m_4->m_next;
        m_4->m_next = (CNode00450E00 *)operator new(0xc);
        m_4->m_next->m_next = p;
    }
    CNode00450E00 *result = m_4;
    m_4 = m_4->m_next;
    return result;
}

// 0x004524f0
struct CElem004524F0 {
    int m_0;
    int m_4;
    int m_8;
};

struct CUnk004524F0 {
    CElem004524F0 *m_p;
    unsigned int m_count;
    void RemoveAt(unsigned int index);
};

void CUnk004524F0::RemoveAt(unsigned int index)
{
    if (index < m_count) {
        memmove(&m_p[index], &m_p[index + 1],
                (m_count - index - 1) * sizeof(CElem004524F0));
        m_count--;
    }
}

// 0x0045c920
struct CUnk0045C920 {
    void **m_pp;
    unsigned int m_count;
    void RemoveAt(unsigned int index);
};

void CUnk0045C920::RemoveAt(unsigned int index)
{
    if (index < m_count) {
        memmove(&m_pp[index], &m_pp[index + 1],
                (m_count - index - 1) * sizeof(void *));
        m_count--;
    }
}

// 0x00481910
struct CUnk00481910 {
    void **m_pp;
    unsigned int m_count;
    void Resize004818A0(int n);
    void Shrink();
};

void CUnk00481910::Shrink()
{
    unsigned int i = 0;
    int last = -1;
    for (; i != m_count; i++) {
        if (m_pp[i]) {
            last = i;
        }
    }
    if (last == -1) {
        Resize004818A0(0);
    } else {
        Resize004818A0(last + 1);
    }
}

// 0x00482100
struct CUnk00482100 {
    void **m_pp;
    unsigned int m_count;
    unsigned char Resize004818A0(int n);
    int Add(void *p);
};

int CUnk00482100::Add(void *p)
{
    unsigned int count = m_count;
    int index = -1;
    for (unsigned int i = 0; i != count; i++) {
        if (!m_pp[i]) {
            index = i;
            break;
        }
    }
    if (index >= 0) {
        m_pp[index] = p;
        return index;
    }
    if (!Resize004818A0(count + 1)) {
        return -1;
    }
    m_pp[count] = p;
    return count;
}

// ---- peer lookup wrappers (SystemAddress by value) ----

// 0x00455480
#pragma pack(push, 1)
struct CId00455480 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk00455480 {
    int Helper004538A0(CId00455480 id, int flag);
    int Wrap(CId00455480 id);
};

int CUnk00455480::Wrap(CId00455480 id)
{
    return Helper004538A0(id, 0);
}

// 0x00457e40
#pragma pack(push, 1)
struct CId00457E40 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk00457E40 {
    int Helper004563B0(CId00457E40 id, int flag);
    int Wrap(CId00457E40 id);
};

int CUnk00457E40::Wrap(CId00457E40 id)
{
    return Helper004563B0(id, 0);
}

// 0x00455550
#pragma pack(push, 1)
struct CId00455550 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CPeer00455550 {
    char _pad[0x778];
    unsigned short m_w778;
};

struct CUnk00455550 {
    CPeer00455550 *Helper00453950(CId00455550 id, int a, int b);
    int GetWord(CId00455550 id);
};

int CUnk00455550::GetWord(CId00455550 id)
{
    CPeer00455550 *p = Helper00453950(id, 0, 0);
    if (!p) {
        return -1;
    }
    return p->m_w778;
}

// 0x00455500
#pragma pack(push, 1)
struct CId00455500 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CElem00455500 {
    unsigned short m_w0;
    char _pad[0x8 - 0x2];
};

struct CPeer00455500 {
    char _pad[0x744];
    CElem00455500 m_elem[1];
    char _pad2[0x76c - 0x74c];
    unsigned short m_w76c;
    char _pad3[0x774 - 0x76e];
    int m_774;
};

struct CUnk00455500 {
    CPeer00455500 *Helper00453950(CId00455500 id, int a, int b);
    int GetWord(CId00455500 id);
};

int CUnk00455500::GetWord(CId00455500 id)
{
    CPeer00455500 *p = Helper00453950(id, 0, 0);
    if (!p) {
        return -1;
    }
    if (!p->m_774) {
        return p->m_w76c;
    }
    return p->m_elem[p->m_774].m_w0;
}

// 0x004554a0
#pragma pack(push, 1)
struct CId004554A0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CElem004554A0 {
    unsigned short m_w0;
    char _pad[0x8 - 0x2];
};

struct CPeer004554A0 {
    char _pad[0x74c];
    CElem004554A0 m_elem[5];
};

struct CUnk004554A0 {
    CPeer004554A0 *Helper00453950(CId004554A0 id, int a, int b);
    int Average(CId004554A0 id);
};

int CUnk004554A0::Average(CId004554A0 id)
{
    CPeer004554A0 *p = Helper00453950(id, 0, 0);
    if (!p) {
        return -1;
    }
    int sum = 0;
    int i;
    for (i = 0; i < 5; i++) {
        if (p->m_elem[i].m_w0 == 0xffff) {
            break;
        }
        sum += p->m_elem[i].m_w0;
    }
    if (i > 0) {
        return sum / i;
    }
    return -1;
}

// 0x00455590
#pragma pack(push, 1)
struct CId00455590 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned char Equal(CId00455590 *other);
};
#pragma pack(pop)

struct CPeer00455590 {
    char _pad[0x784];
    char m_inner[1];
};

struct CUnk00455590 {
    char _pad[0xc];
    char m_c[1];
    char _pad2[0x234 - 0xd];
    CId00455590 m_id;
    CPeer00455590 *Helper00453950(CId00455590 id, int a, int b);
    void *GetInner(CId00455590 id);
};

void *CUnk00455590::GetInner(CId00455590 id)
{
    if (id.Equal(&m_id)) {
        return m_c;
    }
    CPeer00455590 *p = Helper00453950(id, 0, 0);
    if (p) {
        return p->m_inner;
    }
    return 0;
}

// 0x004556b0
#pragma pack(push, 1)
struct CId004556B0 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned char Equal(CId004556B0 *other);
};
#pragma pack(pop)

extern CId004556B0 g_id004CAC3C_3;

struct CPeer004556B0 {
    char _pad[0x8b0];
    char m_inner[1];
};

struct CUnk004556B0 {
    char _pad[0x80c];
    char m_inner[1];
    CPeer004556B0 *Helper00453950(CId004556B0 id, int a, int b);
    void *GetInner(CId004556B0 id);
};

void *CUnk004556B0::GetInner(CId004556B0 id)
{
    if (id.Equal(&g_id004CAC3C_3)) {
        return m_inner;
    }
    CPeer004556B0 *p = Helper00453950(id, 0, 1);
    if (p) {
        return p->m_inner;
    }
    return 0;
}

// 0x00455e90
#pragma pack(push, 1)
struct CId00455E90 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CUnk00455E90 {
    int Helper00453A50(CId00455E90 id);
    int Elapsed(CId00455E90 id, int t);
};

int CUnk00455E90::Elapsed(CId00455E90 id, int t)
{
    return t - Helper00453A50(id);
}

// 0x00451f10
struct CObj00451F10 {
    virtual void V0(void *p);
};

struct CInner00451F10 {
    int Find(CObj00451F10 *p);
    void Push(CObj00451F10 *p);
};

struct CUnk00451F10 {
    char _pad[0x3b8];
    CInner00451F10 m_inner;
    void AddUnique(CObj00451F10 *p);
};

void CUnk00451F10::AddUnique(CObj00451F10 *p)
{
    if (m_inner.Find(p) == -1) {
        m_inner.Push(p);
        p->V0(this);
    }
}

// 0x00451f50
struct CObj00451F50 {
    virtual void V0();
    virtual void V1(void *p);
};

struct CInner00451F50 {
    CObj00451F50 **m_pp;
    int m_count;
    int Find(CObj00451F50 *p);
};

struct CUnk00451F50 {
    char _pad[0x3b8];
    CInner00451F50 m_inner;
    void RemoveUnique(CObj00451F50 *p);
};

void CUnk00451F50::RemoveUnique(CObj00451F50 *p)
{
    if (p) {
        CInner00451F50 *inner = &m_inner;
        int index = inner->Find(p);
        if (index != -1) {
            inner->m_pp[index]->V1(this);
            inner->m_pp[index] = inner->m_pp[m_inner.m_count - 1];
            inner->m_count--;
        }
    }
}

// ---- misc RakNet / reliability helpers ----

// 0x004581f0
extern __declspec(noinline) int Rand0045AF90();
extern unsigned char Helper004576D0(unsigned int *p, int n);

void GenKey004581F0(unsigned int *p)
{
    do {
        for (int i = 0; i < 4; i++) {
            p[i] = Rand0045AF90();
        }
        p[3] |= 0x80000000;
        p[0] |= 1;
    } while (!Helper004576D0(p, 5));
}

// 0x00459aa0
extern void Seed0045AE30(int v);

struct CUnk00459AA0 {
    char _pad[0x4];
    volatile unsigned char m_b4;
    volatile unsigned char m_b5;
    char _pad2[0xc14 - 0x6];
    int m_c14;
    void Helper004587F0();
};

int __stdcall WaitReady00459AA0(CUnk00459AA0 *p)
{
    p->m_b5 = 1;
    while (!p->m_b4) {
        p->Helper004587F0();
        if (p->m_c14 >= 0) {
            Seed0045AE30(p->m_c14);
        }
    }
    p->m_b5 = 0;
    return 0;
}

// 0x0045a010
struct CInner0045A010 {
    void Set0044FEA0(char *s, int len);
};

struct CUnk0045A010 {
    char _pad[0x8];
    CInner0045A010 m_inner;
    void SetString(char *s);
};

void CUnk0045A010::SetString(char *s)
{
    if (s) {
        m_inner.Set0044FEA0(s, strlen(s) + 1);
    } else {
        m_inner.Set0044FEA0(0, 0);
    }
}

// 0x0045af90
extern int g_i004CAC5C;
extern unsigned int *g_p004EE194;
extern int Helper0045AE70();

__declspec(noinline) int Rand0045AF90()
{
    if (--g_i004CAC5C < 0) {
        return Helper0045AE70();
    }
    unsigned int y = *g_p004EE194++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9d2c5680;
    y ^= (y << 15) & 0xefc60000;
    y ^= y >> 18;
    return y;
}

// 0x0045b000
struct CInner0045B000 {
    char _pad[0x18];
    unsigned int m_18;
};

struct CUnk0045B000 {
    CInner0045B000 *m_p;
};

int Compare0045B000(unsigned int *a, CUnk0045B000 *b)
{
    if (*a < b->m_p->m_18) {
        return -1;
    }
    return *a != b->m_p->m_18;
}

// 0x0045b860
int Compare0045B860(unsigned short *a, unsigned short *b)
{
    if (*a < *b) {
        return -1;
    }
    return *a != *b;
}

// 0x00462de0
int Compare00462DE0(int *a, int *b)
{
    if (*a < *b) {
        return -1;
    }
    return *a != *b;
}

// 0x0045b290
#if defined(_MSC_VER)
typedef unsigned __int64 u64_0045B290;
#else
typedef unsigned long long u64_0045B290;
#endif

struct CUnk0045B290 {
    char _pad[0x2d8];
    unsigned int m_2d8;
    char _pad2[0x700 - 0x2dc];
    u64_0045B290 m_700;
    void UpdateTimeout();
};

void CUnk0045B290::UpdateTimeout()
{
    if (m_2d8 * 3 < 0x1e) {
        m_700 = 30000;
    } else {
        m_700 = (u64_0045B290)(m_2d8 * 3) * 1000;
    }
}

// 0x0045b4d0
struct CElem0045B4D0 {
    int m_0;
    int m_4;
};

struct CUnk0045B4D0 {
    CElem0045B4D0 *m_p;
    unsigned int m_4;
    int m_8;
    unsigned int m_c;
    CElem0045B4D0 *GetCircular(unsigned int index);
};

CElem0045B4D0 *CUnk0045B4D0::GetCircular(unsigned int index)
{
    if (m_4 + index >= m_c) {
        return &m_p[m_4 - m_c + index];
    }
    return &m_p[m_4 + index];
}

// 0x0045ba30
struct CNode0045BA30 {
    char _pad[0x8];
    CNode0045BA30 *m_next;
};

struct CUnk0045BA30 {
    int m_0;
    CNode0045BA30 *m_4;
    int m_8;
    void ClearNodes();
};

void CUnk0045BA30::ClearNodes()
{
    if (m_0 != 0) {
        if (m_0 == 1) {
            operator delete(m_4);
        } else {
            CNode0045BA30 *next = m_4;
            do {
                CNode0045BA30 *p = next;
                next = p->m_next;
                operator delete(p);
            } while (next != m_4);
        }
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
    }
}

// 0x0045bad0
struct CElem0045BAD0 {
    int m_0;
    int m_4;
};

struct CUnk0045BAD0 {
    int m_0;
    int m_4;
    char _pad[0xd4 - 0x8];
    CElem0045BAD0 *m_pp[1];
};

int __stdcall CheckSlot0045BAD0(CUnk0045BAD0 *p, int index)
{
    if (index < p->m_4 && p->m_pp[index]->m_4 < 0x20) {
        return 1;
    }
    return 0;
}

// 0x0045c520
struct CUnk0045C520 {
    char _pad[0x2d8];
    unsigned int m_2d8;
    char _pad2[0x2e0 - 0x2dc];
    unsigned int m_2e0;
    char _pad3[0x720 - 0x2e4];
    unsigned int m_720;
    unsigned int m_724;
    void Helper0045B290();
    void SetRate(unsigned int v);
};

void CUnk0045C520::SetRate(unsigned int v)
{
    if (v > m_2e0) {
        m_2d8 = 500;
    } else {
        m_2d8 = v;
    }
    if (m_2d8 < 0x1e) {
        m_2d8 = 0x1e;
    }
    if (m_2d8 < (m_720 + m_724) * 2) {
        m_2d8 = (m_720 + m_724) * 2;
    }
    Helper0045B290();
}

// ---- constructors / singleton refcount ----

// 0x0044ea10
struct CUnk0044EA10 {
    void *m_p;
    int m_4;
    int m_8;
    int m_c;
    CUnk0044EA10();
};

CUnk0044EA10::CUnk0044EA10()
{
    m_c = 0x10;
    m_p = operator new(0x40);
    m_4 = 0;
    m_8 = 0;
}

// 0x0045b3c0
struct CUnk0045B3C0 {
    void *m_p;
    int m_4;
    int m_8;
    int m_c;
    CUnk0045B3C0();
};

CUnk0045B3C0::CUnk0045B3C0()
{
    m_c = 0x10;
    m_p = operator new(0x80);
    m_4 = 0;
    m_8 = 0;
}

// 0x004635f0
struct CObj004635F0 {
    ~CObj004635F0();
};

extern int g_i004F6338;
extern CObj004635F0 *g_p004F6334;

void ReleaseSingleton004635F0()
{
    if (g_i004F6338 > 0) {
        if (--g_i004F6338 == 0) {
            delete g_p004F6334;
            g_p004F6334 = 0;
        }
    }
}

// 0x00463750
struct CObj00463750 {
    int m_0;
    int m_4;
    int m_8;
    CObj00463750 *Construct004636C0();
};

extern int g_i004F6340;
extern CObj00463750 *g_p004F633C;

void AcquireSingleton00463750()
{
    if (++g_i004F6340 == 1) {
        void *p = operator new(sizeof(CObj00463750));
        CObj00463750 *obj;
        if (p) {
            obj = ((CObj00463750 *)p)->Construct004636C0();
        } else {
            obj = 0;
        }
        g_p004F633C = obj;
    }
}

// 0x00463790
struct CObj00463790 {
    ~CObj00463790();
};

extern CObj00463790 *g_p004F633C_2;

void ReleaseSingleton00463790()
{
    if (g_i004F6340 > 0) {
        if (--g_i004F6340 == 0) {
            delete g_p004F633C_2;
            g_p004F633C_2 = 0;
        }
    }
}

// 0x00483580
struct CNode00483580 {
    CNode00483580 *m_0;
    CNode00483580 *m_4;
    CNode00483580 *m_8;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

extern CNode00483580 *Alloc004827B0();

struct CUnk00483580 {
    int m_0;
    CNode00483580 *m_4;
    int m_8;
    int m_c;
    CUnk00483580();
};

CUnk00483580::CUnk00483580()
{
    m_4 = Alloc004827B0();
    m_4->m_b15 = 1;
    m_4->m_4 = m_4;
    m_4->m_0 = m_4;
    m_4->m_8 = m_4;
    m_8 = 0;
    m_c = 0;
}

// ---- SA-MP pool getters / setters / free-all ----

// 0x00463d60
#pragma pack(push, 1)
struct CUnk00463D60 {
    char _pad[0x14dd];
    unsigned char m_b[1];
    unsigned char GetByte(unsigned short id);
};
#pragma pack(pop)

unsigned char CUnk00463D60::GetByte(unsigned short id)
{
    if (id < 0x400) {
        return m_b[id];
    }
    return 0;
}

// 0x00465bb0
#pragma pack(push, 1)
struct CUnk00465BB0 {
    char _pad[0x155];
    unsigned char m_b[1];
    unsigned char GetByte(unsigned short id);
};
#pragma pack(pop)

unsigned char CUnk00465BB0::GetByte(unsigned short id)
{
    if (id < 1000) {
        return m_b[id];
    }
    return 0;
}

// 0x00463de0
#pragma pack(push, 1)
struct CElem00463DE0 {
    char m_data[0x21];
};
#pragma pack(pop)

struct CUnk00463DE0 {
    void *m_pp[1024];
    CElem00463DE0 m_elem[1024];
    void ZeroPool();
};

void CUnk00463DE0::ZeroPool()
{
    void **pp = m_pp;
    CElem00463DE0 *p = m_elem;
    for (int i = 1024; i != 0; i--) {
        memset(p, 0, 0x21);
        *pp = 0;
        p++;
        pp++;
    }
}

// 0x004645a0
struct CUnk004645A0 {
    void *m_pp0[1000];
    void *m_pp1[1000];
    void *m_pp2[1000];
    int m_2ee0;
    void ZeroArrays();
};

void CUnk004645A0::ZeroArrays()
{
    CUnk004645A0 *self = this;
    for (int i = 0; i < 1000; i++) {
        self->m_pp1[i] = 0;
        self->m_pp2[i] = 0;
        self->m_pp0[i] = 0;
    }
    self->m_2ee0 = 0;
}

// 0x004647e0
struct CUnk004647E0 {
    void *m_pp0[1];
    char _pad[0xfa0 - 0x4];
    void *m_pp1[1];
    void SetIfExists(unsigned short id, void *p);
};

void CUnk004647E0::SetIfExists(unsigned short id, void *p)
{
    if (id < 1000 && m_pp1[id]) {
        m_pp0[id] = p;
    }
}

// 0x00464930
struct CUnk00464930 {
    void Helper00464810(unsigned short id);
    void ProcessAll();
};

void CUnk00464930::ProcessAll()
{
    for (unsigned short i = 0; i != 1000; i++) {
        Helper00464810(i);
    }
}

// 0x00464970
struct CElem00464970 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

struct CUnk00464970 {
    CElem00464970 m_elem[1024];
    int m_used[1];
    short AllocSlot(int a, int b, int c, int d);
};

short CUnk00464970::AllocSlot(int a, int b, int c, int d)
{
    unsigned short id = 0;
    while (id < 0x400 && m_used[id]) {
        id++;
    }
    if (id == 0x400) {
        return -1;
    }
    m_elem[id].m_0 = a;
    m_elem[id].m_4 = b;
    m_elem[id].m_8 = c;
    m_elem[id].m_c = d;
    m_used[id] = 1;
    return id;
}

// 0x00465260
struct CUnk00465260 {
    void *m_pp0[1];
    char _pad[0x200 - 0x4];
    void *m_pp1[1];
    int FreeSlot(unsigned char id);
};

int CUnk00465260::FreeSlot(unsigned char id)
{
    if (m_pp1[id] && m_pp0[id]) {
        m_pp1[id] = 0;
        operator delete(m_pp0[id]);
        m_pp0[id] = 0;
        return 1;
    }
    return 0;
}

// 0x00465c30
struct CUnk00465C30 {
    char _pad[0x26d24];
    char m_name[1][25];
    char *GetName(unsigned short id);
};

char *CUnk00465C30::GetName(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_name[id];
}

// 0x00465de0
struct CUnk00465DE0 {
    char _pad[0x24de4];
    void *m_pp[1];
    char _pad2[0x26d24 - 0x24de4 - 0x4];
    char m_name[1][25];
    int FindByName(char *name);
};

extern int __cdecl StrCmp004A12FF(const char *a, const char *b);

int CUnk00465DE0::FindByName(char *name)
{
    unsigned short i = 0;
    do {
        if (i < 1000 && m_pp[i] &&
            StrCmp004A12FF(m_name[i], name) == 0) {
            return 1;
        }
    } while (++i != 1000);
    return 0;
}

// 0x00466b80
struct CUnk00466B80 {
    void *m_pp0[2048];
    void *m_pp1[2048];
    void *m_pp2[2048];
    void ZeroArrays();
};

void CUnk00466B80::ZeroArrays()
{
    CUnk00466B80 *self = this;
    for (int i = 0; i < 2048; i++) {
        self->m_pp0[i] = 0;
        self->m_pp1[i] = 0;
        self->m_pp2[i] = 0;
    }
}

// 0x00466bb0
struct CUnk00466BB0 {
    void *m_pp0[2048];
    void *m_pp1[2048];
    void *m_pp2[2048];
    void FreeArrays();
};

void CUnk00466BB0::FreeArrays()
{
    for (int i = 0; i < 2048; i++) {
        if (m_pp1[i]) {
            free(m_pp1[i]);
            m_pp1[i] = 0;
        }
        if (m_pp2[i]) {
            free(m_pp2[i]);
            m_pp2[i] = 0;
        }
    }
}

// 0x00466d40
#pragma pack(push, 1)
struct CElem00466D40 {
    unsigned char m_b0;
    int m_1;
    int m_5;
};
#pragma pack(pop)

struct CUnk00466D40 {
    char _pad[0x2000];
    CElem00466D40 *m_pp[1];
    void SetPair(unsigned short id, int a, int b);
};

void CUnk00466D40::SetPair(unsigned short id, int a, int b)
{
    m_pp[id]->m_1 = a;
    m_pp[id]->m_5 = b;
}

// 0x00466df0
#pragma pack(push, 1)
struct CElem00466DF0 {
    char _pad[0x9];
    unsigned int m_9;
};
#pragma pack(pop)

struct CUnk00466DF0 {
    char _pad[0x2000];
    CElem00466DF0 *m_pp[1];
    void SetColor(unsigned short id, unsigned int v);
};

void CUnk00466DF0::SetColor(unsigned short id, unsigned int v)
{
    m_pp[id]->m_9 = ((v & 0xff) << 24) | ((v & 0xff00) << 8) |
                    ((v >> 8) & 0xff00) | ((v >> 24) & 0xff);
}

// 0x00467410
struct CUnk00467410 {
    void *m_pp0[1];
    char _pad[0x2000 - 0x4];
    void *m_pp1[1];
    char _pad2[0x4000 - 0x2004];
    void *m_pp2[1];
    void Helper00467200(unsigned short id);
    void DeleteSlot(unsigned short id);
};

void CUnk00467410::DeleteSlot(unsigned short id)
{
    Helper00467200(id);
    if (m_pp1[id]) {
        free(m_pp1[id]);
        m_pp1[id] = 0;
    }
    if (m_pp2[id]) {
        free(m_pp2[id]);
        m_pp2[id] = 0;
    }
    m_pp0[id] = 0;
}

// 0x0046fdf0
struct CUnk0046FDF0 {
    void *m_pp[1];
    void *Get(unsigned short id);
};

void *CUnk0046FDF0::Get(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return m_pp[id];
}

// 0x004835b0
#pragma pack(push, 1)
struct CElem004835B0 {
    char m_data[0x21];
};
#pragma pack(pop)

struct CUnk004835B0 {
    char _pad[0x1000];
    CElem004835B0 m_elem[1];
    void *GetElem(unsigned short id);
};

void *CUnk004835B0::GetElem(unsigned short id)
{
    if (id >= 0x400) {
        return 0;
    }
    return &m_elem[id];
}

// 0x004835d0
#pragma pack(push, 1)
struct CElem004835D0 {
    char _pad[0x1d];
    unsigned short m_w1d;
    char _pad2[0x21 - 0x1f];
};
#pragma pack(pop)

struct CUnk004835D0 {
    void *m_pp[1024];
    CElem004835D0 m_elem[1];
    short GetWord(unsigned short id);
};

short CUnk004835D0::GetWord(unsigned short id)
{
    if (id >= 0x400) {
        return -1;
    }
    if (!m_pp[id]) {
        return -1;
    }
    return m_elem[id].m_w1d;
}

// 0x00488ff0
#pragma pack(push, 1)
struct CElem00488FF0 {
    char _pad[0x29];
    int m_29;
    int m_2d;
    int m_31;
    char _pad2[0x3d - 0x35];
};
#pragma pack(pop)

struct CUnk00488FF0 {
    CElem00488FF0 m_elem[1];
    int Find00488E80(int id);
    int Alloc00488F20(int id);
    int Create(int id, int v, int flag);
};

int CUnk00488FF0::Create(int id, int v, int flag)
{
    int index = Find00488E80(id);
    if (index < 0) {
        index = Alloc00488F20(id);
        if (index < 0) {
            return 0;
        }
    }
    CElem00488FF0 *e = &m_elem[index];
    if (!flag && e->m_29) {
        return 0;
    }
    if (flag) {
        e->m_29 = 1;
    }
    e->m_2d = 1;
    e->m_31 = v;
    return 1;
}

// 0x00489150
#pragma pack(push, 1)
struct CElem00489150 {
    char _pad[0x29];
    int m_29;
    int m_2d;
    int m_31;
    char _pad2[0x3d - 0x35];
};
#pragma pack(pop)

struct CUnk00489150 {
    CElem00489150 m_elem[1];
    int Find00488E80(int id);
    int GetValue(int id);
};

int CUnk00489150::GetValue(int id)
{
    int index = Find00488E80(id);
    if (index < 0) {
        return 0;
    }
    if (m_elem[index].m_2d != 1) {
        return 0;
    }
    return m_elem[index].m_31;
}
