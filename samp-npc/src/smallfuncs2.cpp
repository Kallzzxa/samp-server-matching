// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 2. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <string.h>

// ---- bitstream alignment / bit read ----

// 0x004011f0
struct CUnk004011F0 {
    int m_0;
    void Align();
};

void CUnk004011F0::Align()
{
    if (m_0) {
        m_0 = m_0 - ((m_0 - 1) & 7) + 7;
    }
}

// 0x00401210
struct CUnk00401210 {
    char _pad[0x8];
    int m_8;
    void Align();
};

void CUnk00401210::Align()
{
    if (m_8) {
        m_8 = m_8 - ((m_8 - 1) & 7) + 7;
    }
}

// 0x00402ab0
struct CUnk00402AB0 {
    char _pad[0x4];
    int m_4;
    unsigned char Check();
};

unsigned char CUnk00402AB0::Check()
{
    return ((m_4 + 7) & ~7) > 0 ? 1 : 0;
}

// 0x004011b0
struct CUnk004011B0 {
    char _pad[0x8];
    int m_8;
    unsigned char *m_data;
    unsigned char ReadBit();
};

unsigned char CUnk004011B0::ReadBit()
{
    if (m_data[m_8 >> 3] & (0x80 >> (m_8++ & 7))) {
        return 1;
    }
    return 0;
}

// ---- queue advance: count++, mark head, head = head->next ----

// 0x00404ba0
#pragma pack(push, 1)
struct CNode00404BA0 {
    char _pad[0x29];
    unsigned char m_b29;
    CNode00404BA0 *m_next;
};

struct CUnk00404BA0 {
    char _pad[0xc];
    CNode00404BA0 *m_pc;
    char _pad1[0x4];
    int m_14;
    void Advance();
};
#pragma pack(pop)

void CUnk00404BA0::Advance()
{
    m_14++;
    m_pc->m_b29 = 1;
    m_pc = m_pc->m_next;
}

// 0x00404be0
#pragma pack(push, 1)
struct CNode00404BE0 {
    char _pad[0x29];
    unsigned char m_b29;
    CNode00404BE0 *m_next;
};

struct CUnk00404BE0 {
    char _pad[0x8];
    CNode00404BE0 *m_p8;
    char _pad1[0x4];
    int m_10;
    void Advance();
};
#pragma pack(pop)

void CUnk00404BE0::Advance()
{
    m_10++;
    m_p8->m_b29 = 0;
    m_p8 = m_p8->m_next;
}

// 0x00404da0
#pragma pack(push, 1)
struct CNode00404DA0 {
    char _pad[0x4];
    unsigned char m_b4;
    CNode00404DA0 *m_next;
};

struct CUnk00404DA0 {
    char _pad[0x8];
    CNode00404DA0 *m_p8;
    char _pad1[0x4];
    int m_10;
    void Advance();
};
#pragma pack(pop)

void CUnk00404DA0::Advance()
{
    m_10++;
    m_p8->m_b4 = 0;
    m_p8 = m_p8->m_next;
}

// 0x004049d0
#pragma pack(push, 1)
struct CNode004049D0 {
    char _pad[0x116];
    unsigned char m_b116;
    CNode004049D0 *m_next;
};

struct CUnk004049D0 {
    char _pad[0xc];
    CNode004049D0 *m_pc;
    char _pad1[0x4];
    int m_14;
    void Advance();
};
#pragma pack(pop)

void CUnk004049D0::Advance()
{
    m_14++;
    m_pc->m_b116 = 1;
    m_pc = m_pc->m_next;
}

// 0x00404a20
#pragma pack(push, 1)
struct CNode00404A20 {
    char _pad[0x116];
    unsigned char m_b116;
    CNode00404A20 *m_next;
};

struct CUnk00404A20 {
    char _pad[0x8];
    CNode00404A20 *m_p8;
    char _pad1[0x4];
    int m_10;
    void Advance();
};
#pragma pack(pop)

void CUnk00404A20::Advance()
{
    m_10++;
    m_p8->m_b116 = 0;
    m_p8 = m_p8->m_next;
}

// ---- queue peek/pop head if marked ----

// 0x00404bc0
#pragma pack(push, 1)
struct CNode00404BC0 {
    char _pad[0x29];
    unsigned char m_b29;
    CNode00404BC0 *m_next;
};

struct CUnk00404BC0 {
    CNode00404BC0 *m_p0;
    char _pad[0x8];
    CNode00404BC0 *m_pc;
    CNode00404BC0 *Pop();
};
#pragma pack(pop)

CNode00404BC0 *CUnk00404BC0::Pop()
{
    CNode00404BC0 *p = m_p0;
    if (p == m_pc || !p->m_b29) {
        return 0;
    }
    m_p0 = p->m_next;
    return p;
}

// 0x00404d80
#pragma pack(push, 1)
struct CNode00404D80 {
    char _pad[0x4];
    unsigned char m_b4;
    CNode00404D80 *m_next;
};

struct CUnk00404D80 {
    CNode00404D80 *m_p0;
    char _pad[0x8];
    CNode00404D80 *m_pc;
    CNode00404D80 *Pop();
};
#pragma pack(pop)

CNode00404D80 *CUnk00404D80::Pop()
{
    CNode00404D80 *p = m_p0;
    if (p == m_pc || !p->m_b4) {
        return 0;
    }
    m_p0 = p->m_next;
    return p;
}

// 0x004049f0
#pragma pack(push, 1)
struct CNode004049F0 {
    char _pad[0x116];
    unsigned char m_b116;
    CNode004049F0 *m_next;
};

struct CUnk004049F0 {
    CNode004049F0 *m_p0;
    char _pad[0x8];
    CNode004049F0 *m_pc;
    CNode004049F0 *Pop();
};
#pragma pack(pop)

CNode004049F0 *CUnk004049F0::Pop()
{
    CNode004049F0 *p = m_p0;
    if (p == m_pc || !p->m_b116) {
        return 0;
    }
    m_p0 = p->m_next;
    return p;
}

// 0x00401be0
struct CNode00401BE0 {
    char _pad[0x8];
    CNode00401BE0 *m_p8;
    CNode00401BE0 *Next() { return m_p8; }
};

struct CUnk00401BE0 {
    int m_0;
    CNode00401BE0 *m_p4;
    CNode00401BE0 *m_p8;
    void Advance();
};

void CUnk00401BE0::Advance()
{
    if (m_0) {
        CNode00401BE0 *next = m_p8->m_p8;
        if (next != m_p4) {
            m_p8 = next;
        }
    }
}

// ---- constructors / init ----

// 0x0041a890
struct CUnk0041A890 {
    char _pad[0x84d0];
    void *m_pp[2000];
    CUnk0041A890();
};

CUnk0041A890::CUnk0041A890()
{
    for (int i = 0; i < 2000; i++) {
        m_pp[i] = 0;
    }
}

// 0x00401060
struct CUnk00401060 {
    int m_0;
    int m_4;
    int m_8;
    char *m_pc;
    unsigned char m_b10;
    char m_buf[1];
    CUnk00401060();
};

CUnk00401060::CUnk00401060()
{
    m_0 = 0;
    m_4 = 0x800;
    m_8 = 0;
    m_pc = m_buf;
    m_b10 = 1;
}

// 0x00413400 (SHA1 context init, fields at +4)
struct CUnk00413400 {
    char _pad[0x4];
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    void Init();
};

void CUnk00413400::Init()
{
    m_4 = 0x67452301;
    m_8 = 0xEFCDAB89;
    m_c = 0x98BADCFE;
    m_10 = 0x10325476;
    m_14 = 0xC3D2E1F0;
    m_18 = 0;
    m_1c = 0;
}

// 0x004196a0
#pragma pack(push, 1)
struct CUnk004196A0 {
    int m_a[1000];
    char _pad0[0x7163 - 0xfa0];
    int m_i7163;
    int m_b[1000];
    int m_i8107;
    int m_c[1000];
    void Reset();
};
#pragma pack(pop)

void CUnk004196A0::Reset()
{
    char *p = (char *)m_c;
    m_i7163 = 0;
    m_i8107 = 0;
    for (int i = 0; i < 1000; i++) {
        *(int *)(p - 0x810b) = 0;
        *(int *)(p - 0xfa4) = 0;
        *(int *)p = 0;
        p += 4;
    }
}

// ---- SystemAddress compares ----

// 0x004026c0
struct CId004026C0 {
    unsigned long binaryAddress;
    unsigned short port;
    int Equal(CId004026C0 *other);
};

int CId004026C0::Equal(CId004026C0 *other)
{
    return binaryAddress == other->binaryAddress && port == other->port;
}

// 0x004026f0
struct CId004026F0 {
    unsigned long binaryAddress;
    unsigned short port;
    int NotEqual(CId004026F0 *other);
};

int CId004026F0::NotEqual(CId004026F0 *other)
{
    return binaryAddress != other->binaryAddress || port != other->port;
}

// 0x00402720
struct CId00402720 {
    unsigned long binaryAddress;
    unsigned short port;
    int Greater(CId00402720 *other);
};

int CId00402720::Greater(CId00402720 *other)
{
    return binaryAddress > other->binaryAddress ||
           (binaryAddress == other->binaryAddress && port > other->port);
}

// 0x00402750
struct CId00402750 {
    unsigned long binaryAddress;
    unsigned short port;
    int Less(CId00402750 *other);
};

int CId00402750::Less(CId00402750 *other)
{
    return binaryAddress < other->binaryAddress ||
           (binaryAddress == other->binaryAddress && port < other->port);
}

// 0x00434c00
#pragma pack(push, 1)
struct CId00434C00 {
    unsigned long binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

extern CId00434C00 g_id00434C00src;
extern CId00434C00 g_id00434C00dst;

void CopyGlobalId00434C00()
{
    g_id00434C00dst = g_id00434C00src;
}

// ---- three-way compares: -1 / 0 / 1 ----

// 0x00415670
int Compare00415670(int *a, int *b)
{
    if (*a < *b) {
        return -1;
    }
    return *a != *b;
}

// 0x0040da20
#pragma pack(push, 1)
struct CInner0040DA20 {
    char _pad[0x13];
    unsigned int m_u13;
};

struct CUnk0040DA20 {
    CInner0040DA20 *m_p0;
};
#pragma pack(pop)

int Compare0040DA20(unsigned int *a, CUnk0040DA20 *b)
{
    if (*a < b->m_p0->m_u13) {
        return -1;
    }
    return *a != b->m_p0->m_u13;
}

// 0x0040e200
int Compare0040E200(unsigned short *a, unsigned short *b)
{
    if (*a < *b) {
        return -1;
    }
    return *a != *b;
}

// ---- misc member functions ----

// 0x00416a80
#pragma pack(push, 1)
struct CUnk00416A80 {
    char _pad[0x1de];
    int m_i1de;
    char _pad1[0x18];
    int m_i1fa;
    void Update();
};
#pragma pack(pop)

void CUnk00416A80::Update()
{
    if (m_i1de == 1 || m_i1de == 2) {
        m_i1fa = 11;
    }
}

// 0x00404870
struct CUnk00404870 {
    int *m_p;
    unsigned int m_count;
    int Find(int v);
};

int CUnk00404870::Find(int v)
{
    for (unsigned int i = 0; i < m_count; i++) {
        if (m_p[i] == v) {
            return i;
        }
    }
    return -1;
}

// 0x004018e0
#pragma pack(push, 1)
struct CUnk004018E0 {
    unsigned short m_w0;
    unsigned short m_w2;
    unsigned short m_w4;
    int m_i6;
    void Update(unsigned char b);
};
#pragma pack(pop)

void CUnk004018E0::Update(unsigned char b)
{
    unsigned char c = (unsigned char)(m_w0 >> 8) ^ b;
    m_w0 = (unsigned short)((c + m_w0) * m_w2 + m_w4);
    m_i6 += c;
}

// 0x0040dc10
#pragma pack(push, 1)
struct CArg0040DC10 {
    char _pad[0xa];
    int m_ia;
    char _pad1[0x9];
    unsigned int m_u17;
};

struct CUnk0040DC10 {
    char _pad[0x403];
    int m_i403;
    int CalcSize(CArg0040DC10 *p);
};
#pragma pack(pop)

int CUnk0040DC10::CalcSize(CArg0040DC10 *p)
{
    int v = m_i403 + 0x20;
    if (p->m_ia == 7 || p->m_ia == 10 || p->m_ia == 9) {
        v += 0x15;
    }
    v++;
    if (p->m_u17 > 0) {
        v += 0x60;
    } else {
        v += 0x10;
    }
    return v;
}

// 0x0040dcb0
#pragma pack(push, 1)
struct CUnk0040DCB0 {
    char _pad[0x2cd];
    unsigned int m_u2cd;
    char _pad1[0x3fc];
    unsigned int m_u6cd;
    unsigned int m_u6d1;
    void Update();
};
#pragma pack(pop)

void CUnk0040DCB0::Update()
{
    unsigned int v = m_u2cd * 3;
    if (v < 30) {
        m_u6cd = 30000;
        m_u6d1 = 0;
    } else {
#ifdef __GNUC__
        unsigned long long t = (unsigned long long)v * 1000;
#else
        unsigned __int64 t = (unsigned __int64)v * 1000;
#endif
        m_u6cd = (unsigned int)t;
        m_u6d1 = (unsigned int)(t >> 32);
    }
}

// 0x004183f0
#pragma pack(push, 1)
struct CUnk004183F0 {
    char _pad[0xfa0];
    unsigned short m_wfa0;
    char m_src[0x19];
    char m_names[1][0x19];
    void SetName(unsigned short id);
};
#pragma pack(pop)

void CUnk004183F0::SetName(unsigned short id)
{
    strcpy(m_names[id], m_src);
    m_wfa0 = id;
}

// 0x00403f20
struct CUnk00403F20 {
    char _pad[0x233];
    unsigned char m_buf[0x100];
    unsigned char m_b333;
    void GetData(unsigned char *dst, int *plen);
};

void CUnk00403F20::GetData(unsigned char *dst, int *plen)
{
    if (!dst) {
        *plen = m_b333;
        return;
    }
    if (*plen > m_b333) {
        *plen = m_b333;
    }
    if (*plen > 0) {
        memcpy(dst, m_buf, *plen);
    }
}

// 0x00403ed0
struct CUnk00403ED0 {
    char _pad[0x233];
    unsigned char m_buf[0x100];
    unsigned char m_b333;
    void SetData(unsigned char *src, int len);
};

void CUnk00403ED0::SetData(unsigned char *src, int len)
{
    if (len > 0xff) {
        len = 0xff;
    }
    if (!src) {
        len = 0;
    } else if (len > 0) {
        memcpy(m_buf, src, len);
    }
    m_b333 = (unsigned char)len;
}

// 0x00404700
#pragma pack(push, 1)
struct CElem00404700 {
    unsigned char m_b0;
    char _pad[0x70e];
    unsigned char m_b70f;
    char _pad1[0x552];
    int m_ic62;
    char _pad2[0x3];
};

struct CUnk00404700 {
    char _pad[0x4];
    unsigned char m_b4;
    char _pad1[0x2];
    unsigned short m_w7;
    char _pad2[0x32b];
    CElem00404700 *m_p334;
    unsigned short Count();
};
#pragma pack(pop)

unsigned short CUnk00404700::Count()
{
    if (!m_p334 || m_b4 == 1) {
        return 0;
    }
    int count = 0;
    for (unsigned short i = 0; i < m_w7; i++) {
        if (m_p334[i].m_b0 && !m_p334[i].m_b70f && m_p334[i].m_ic62 == 8) {
            count++;
        }
    }
    return (unsigned short)count;
}

// ---- global pool / table helpers (stdcall) ----

// 0x00415ea0
extern void *g_pp00415EA0[1000];

void __stdcall SetGlobal00415EA0(unsigned short id, void *p)
{
    if (id < 1000) {
        g_pp00415EA0[id] = p;
    }
}

// 0x00415ec0
extern void *g_pp00415EC0[2000];

void __stdcall SetGlobal00415EC0(unsigned short id, void *p)
{
    if (id < 2000) {
        g_pp00415EC0[id] = p;
    }
}

// 0x00416260
extern void *g_pp00416260[1000];

int __stdcall IsSet00416260(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    return g_pp00416260[id] != 0;
}

// 0x00416290
extern void *g_pp00416290[2000];

int __stdcall IsSet00416290(unsigned short id)
{
    if (id >= 2000) {
        return 0;
    }
    return g_pp00416290[id] != 0;
}

// 0x00415ee0
extern void *g_pp00415EE0[1000];
extern unsigned char g_b00415EE0[1000];

unsigned char __stdcall GetByte00415EE0(unsigned short id)
{
    if (id >= 1000) {
        return 0;
    }
    if (!g_pp00415EE0[id]) {
        return 0;
    }
    return g_b00415EE0[id];
}

// 0x00416220
struct CElem00416220 {
    char _pad[0xd];
    unsigned char m_bd;
    char _pad1[0x36];
};

extern void *g_pp00416220[1000];
extern unsigned char g_b00416220[1000];
extern CElem00416220 g_arr00416220[1000];

unsigned char __stdcall GetByte00416220(unsigned short id)
{
    if (id < 1000 && g_pp00416220[id] && g_b00416220[id] == 1) {
        return g_arr00416220[id].m_bd;
    }
    return 0;
}

// 0x00415fd0
#pragma pack(push, 1)
struct CElem200415FD0 {
    unsigned short m_w0;
    char _pad[0x3d];
};
#pragma pack(pop)

struct CElem300415FD0 {
    unsigned short m_w0;
    char _pad[0x16];
};

extern void *g_pp00415FD0[1000];
extern unsigned char g_b00415FD0[1000];
extern CElem200415FD0 g_arr200415FD0[1000];
extern CElem300415FD0 g_arr300415FD0[1000];

unsigned short __stdcall GetWord00415FD0(unsigned short id)
{
    if (id < 1000 && g_pp00415FD0[id]) {
        if (g_b00415FD0[id] == 2) {
            return g_arr200415FD0[id].m_w0;
        }
        if (g_b00415FD0[id] == 3) {
            return g_arr300415FD0[id].m_w0;
        }
    }
    return 0xffff;
}

// 0x0040e400
#pragma pack(push, 1)
struct CInner0040E400 {
    char _pad[0x1];
    int m_i1;
};

struct CUnk0040E400 {
    char _pad[0xc9];
    CInner0040E400 *m_pp[1];
};
#pragma pack(pop)

int __stdcall Check0040E400(CUnk0040E400 *p, int id)
{
    if (id > 0 && p->m_pp[id]->m_i1 < 0x20) {
        return 1;
    }
    return 0;
}

// 0x0040e430
#pragma pack(push, 1)
struct CInner0040E430 {
    char _pad[0x1];
    int m_i1;
};

struct CUnk0040E430 {
    char _pad[0x1];
    int m_i1;
    char _pad1[0xcc];
    CInner0040E430 *m_pp[1];
};
#pragma pack(pop)

int __stdcall Check0040E430(CUnk0040E430 *p, int id)
{
    if (id < p->m_i1 && p->m_pp[id]->m_i1 < 0x20) {
        return 1;
    }
    return 0;
}

// 0x0041c460
struct CId0041C460 {
    unsigned long binaryAddress;
    unsigned short port;
};

struct CPool0041C460 {
    char _pad[0x4];
    void **m_pp;
};

extern CPool0041C460 *g_p0041C460;

int IsConnected0041C460(int unused, CId0041C460 *id)
{
    if (id->port < 1000 && g_p0041C460->m_pp[id->port]) {
        return 1;
    }
    return 0;
}

// 0x00416320
struct CVec00416320 {
    int m_0;
    int m_4;
    int m_8;
};

extern unsigned char g_b00416320;
extern CVec00416320 g_vec100416320;
extern CVec00416320 g_vec200416320;

void __stdcall SetGlobal00416320(CVec00416320 *p)
{
    if (g_b00416320 == 1) {
        g_vec100416320.m_0 = p->m_0;
        g_vec100416320.m_4 = p->m_4;
        g_vec100416320.m_8 = p->m_8;
    } else if (g_b00416320 == 2) {
        g_vec200416320.m_0 = p->m_0;
        g_vec200416320.m_4 = p->m_4;
        g_vec200416320.m_8 = p->m_8;
    }
}

// 0x0041b940
extern const char *g_table0041B940[26];
extern const char g_sz0041B940[];

const char *GetString0041B940(int id)
{
    if (id >= 0 && (unsigned int)id < 26) {
        return g_table0041B940[id];
    }
    return g_sz0041B940;
}

// 0x00416460
struct CUnk00416460 {
    char _pad[0x10];
    char *m_p10;
};

char GetChar00416460(CUnk00416460 *p)
{
    if (!p) {
        return -1;
    }
    char c = p->m_p10[0];
    if (c == '(') {
        c = p->m_p10[5];
    }
    return c;
}

// 0x00419820
#pragma pack(push, 1)
struct CInner00419820 {
    void Helper0041ABB0();
};

struct CUnk00419820 {
    char _pad[0x386];
    CInner00419820 *m_p386;
};
#pragma pack(pop)

extern CUnk00419820 *g_p00419820;
extern unsigned short g_w00419820;
extern unsigned char g_b00419820;

void Reset00419820()
{
    CUnk00419820 *p = g_p00419820;
    g_w00419820 = 0xffff;
    g_b00419820 = 0;
    if (p->m_p386) {
        p->m_p386->Helper0041ABB0();
    }
}

// ---- tree walk (RB-tree minimum) ----

// 0x0041c500
struct CNode0041C500 {
    CNode0041C500 *m_left;
    char _pad[0x11];
    unsigned char m_b15;
};

CNode0041C500 *TreeMin0041C500(CNode0041C500 *p)
{
    while (!p->m_left->m_b15) {
        p = p->m_left;
    }
    return p;
}

// 0x0041c4e0
struct CNode0041C4E0 {
    char _pad[0x8];
    CNode0041C4E0 *m_right;
    char _pad1[0x9];
    unsigned char m_b15;
};

CNode0041C4E0 *TreeMax0041C4E0(CNode0041C4E0 *p)
{
    while (!p->m_right->m_b15) {
        p = p->m_right;
    }
    return p;
}

// ---- bigint helpers ----

// 0x00404e30
unsigned char Greater00404E30(unsigned int *a, unsigned int *b)
{
    for (int i = 3; i >= 0; i--) {
        if (a[i] > b[i]) {
            return 1;
        }
        if (a[i] < b[i]) {
            return 0;
        }
    }
    return 0;
}

// 0x00405100
unsigned char Greater00405100(unsigned int *a, unsigned int *b)
{
    for (int i = 7; i >= 0; i--) {
        if (a[i] > b[i]) {
            return 1;
        }
        if (a[i] < b[i]) {
            return 0;
        }
    }
    return 0;
}

// 0x004051e0
unsigned char Greater004051E0(unsigned int *a, unsigned int *b)
{
    for (int i = 15; i >= 0; i--) {
        if (a[i] > b[i]) {
            return 1;
        }
        if (a[i] < b[i]) {
            return 0;
        }
    }
    return 0;
}

// 0x004052b0
void ShiftLeft004052B0(unsigned int *p)
{
    unsigned int carry = 0;
    for (unsigned int i = 0; i < 16; i++) {
        unsigned int v = p[i];
        p[i] = (v << 1) | carry;
        carry = v >> 31;
    }
}

// 0x004052e0
void ShiftRight004052E0(unsigned int *p)
{
    unsigned int carry = 0;
    for (int i = 15; i >= 0; i--) {
        unsigned int v = p[i];
        p[i] = (v >> 1) | carry;
        carry = v << 31;
    }
}

// 0x004055f0
void ShiftLeft4004055F0(unsigned int *p)
{
    unsigned int carry = 0;
    for (int i = 0; i < 4; i++) {
        unsigned int v = p[i];
        p[i] = (v << 1) | carry;
        carry = v >> 31;
    }
}

// 0x00405140
void ShiftRight400405140(unsigned int *p)
{
    unsigned int carry = 0;
    for (int i = 3; i >= 0; i--) {
        unsigned int v = p[i];
        p[i] = (v >> 1) | carry;
        carry = v << 31;
    }
}

// 0x00404e90
void Dec1600404E90(unsigned int *p)
{
    for (unsigned int i = 0; i < 16; i++) {
        if (p[i]-- != 0) {
            break;
        }
    }
}

// ---- checksum / string / misc free functions ----

// 0x0041dcc0
unsigned char Checksum0041DCC0(unsigned char *p, unsigned int len)
{
    unsigned char c = 0;
    for (unsigned int i = 0; i != len; i++) {
        c ^= p[i] & 0xAA;
    }
    return c;
}

// 0x004266d1
#pragma optimize("s", on)
int WcsLen004266D1(unsigned short *s)
{
    unsigned short *p = s;
    while (*p++) {
    }
    return p - s - 1;
}
#pragma optimize("", on)

// 0x00424120
void Extract00424120(char *src, char *dst)
{
    while (*src == ' ') {
        src++;
    }
    if (*src) {
        while (*src && *src != ' ' && *src != '-' && *src != '/') {
            *dst++ = *src++;
        }
        *dst = 0;
    } else {
        *dst = 0;
    }
}

// 0x0041e3f0
struct CInner0041E3F0 {
    char _pad[0xa];
    short m_wa;
    char _pad1[0x12];
    int m_i20;
    int m_i24;
};

struct CUnk0041E3F0 {
    CInner0041E3F0 *m_p0;
};

int Calc0041E3F0(CUnk0041E3F0 *p, int *out)
{
    *out = (p->m_p0->m_i24 - p->m_p0->m_i20) / p->m_p0->m_wa;
    return 0;
}

// 0x0041e530
struct CUnk0041E530 {
    char _pad[0x2c];
    int m_a[4];
    int m_b[4];
};

int FindValue0041E530(CUnk0041E530 *p, int v, int *out)
{
    int i;
    for (i = 0; i < 4; i++) {
        if (p->m_a[i] == v) {
            break;
        }
    }
    if (i >= 4) {
        return 0x17;
    }
    *out = p->m_b[i];
    return 0;
}

// 0x00420fd0
struct CInner00420FD0 {
    char _pad[0x10];
    int m_i10;
};

struct CUnk00420FD0 {
    CInner00420FD0 *m_p0;
    int m_i4;
    char _pad[0xc];
    char *m_p14;
};

int Get00420FD0(CUnk00420FD0 *p)
{
    int v = p->m_i4;
    if (!v) {
        v = (int)p->m_p0 + p->m_p0->m_i10;
    }
    return (int)(*(unsigned int *)(p->m_p14 + v + 8) >> 2);
}

// ---- MT19937 ----

// 0x0040d860
extern int g_idx0040D860;
extern unsigned int g_mt0040D860[624];

void Seed0040D860(unsigned int seed)
{
    g_idx0040D860 = 0;
    unsigned int v = seed | 1;
    g_mt0040D860[0] = v;
    unsigned int *p = &g_mt0040D860[1];
    for (int i = 623; i != 0; i--) {
        v *= 69069;
        *p++ = v;
    }
}

// 0x0040d9b0
extern int g_idx0040D9B0;
extern unsigned int *g_p0040D9B0;
extern unsigned int Regen0040D890();

unsigned int Rand0040D9B0()
{
    if (--g_idx0040D9B0 < 0) {
        return Regen0040D890();
    }
    unsigned int y = *g_p0040D9B0++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9d2c5680;
    y ^= (y << 15) & 0xefc60000;
    y ^= y >> 18;
    return y;
}

// ---- CRT / heap helpers (also in announce) ----
#pragma optimize("s", on)

// 0x00427a4b
extern int g_osver00427A4B;
extern unsigned int g_osbuild00427A4B;

int HeapMode00427A4B()
{
    if (g_osver00427A4B == 2 && g_osbuild00427A4B >= 5) {
        return 1;
    }
    return 3;
}

// 0x00430458
extern char g_buf00430458[0x101];
extern int g_i100430458;
extern int g_i200430458;
extern int g_i300430458;
extern char g_arr00430458[12];

void InitGlobals00430458()
{
    memset(g_buf00430458, 0, sizeof(g_buf00430458));
    g_i100430458 = 0;
    g_i200430458 = 0;
    g_i300430458 = 0;
    memset(g_arr00430458, 0, sizeof(g_arr00430458));
}

// 0x0042f9e3
struct CElem0042F9E3 {
    char _pad[0x4];
    char m_c4;
    char _pad1[0x1f];
};

extern unsigned int g_nhandle0042F9E3;
extern CElem0042F9E3 *g_pp0042F9E3[1];

int IsAtty0042F9E3(int fd)
{
    if ((unsigned int)fd >= g_nhandle0042F9E3) {
        return 0;
    }
    return g_pp0042F9E3[fd >> 5][fd & 0x1f].m_c4 & 0x40;
}

// 0x00427afe
struct CRegion00427AFE {
    char _pad[0xc];
    unsigned int m_uC;
    char _pad1[0x4];
};

extern int g_count00427AFE;
extern CRegion00427AFE *g_base00427AFE;

CRegion00427AFE *FindRegion00427AFE(unsigned int p)
{
    CRegion00427AFE *end = g_base00427AFE + g_count00427AFE;
    for (CRegion00427AFE *r = g_base00427AFE; r < end; r++) {
        if (p - r->m_uC < 0x100000) {
            return r;
        }
    }
    return 0;
}

#pragma optimize("t", on)

// 0x00424fe8
struct CUnk00424FE8 {
    char _pad[0x4];
    unsigned int m_b0 : 1;
    unsigned int m_b1 : 1;
    unsigned int m_b2 : 1;
};

int Check00424FE8(CUnk00424FE8 *p, int v, int unused, int *out)
{
    int result = 1;
    if (p->m_b1 || p->m_b2) {
        *out = v;
        result = 3;
    }
    return result;
}
#pragma optimize("", on)
