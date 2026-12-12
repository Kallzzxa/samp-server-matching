// Decompiled samp-server functions, batch 9 worker 30.
// Class names are placeholders encoding the function address.
// NOTE (batch 10): VC7.1 /O2 static free functions use a register
// convention (arg1=EAX, arg2=ECX, arg3=EDX, rest stack, plain RET),
// proven by the CI probe.  Functions whose original takes its
// first argument in EAX are therefore written as static free
// functions below (parameter order follows the register order);
// anchor30 at the end keeps them emitted.  Remaining mismatches
// contain switch jump tables outside the original function size
// or register assignments (ECX/DL, EBX) this convention cannot
// reproduce.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

extern void *__cdecl operator new(unsigned int size);
extern void *Helper004A12F1(unsigned int n); // operator new
extern void Helper004A1368(void *p);         // operator delete

// ---- EAX-this leaf getters / setters (register argument) ----

struct CUnk0040B930 {
    char _pad[0xc];
    unsigned char m_c;
};
static unsigned char Get0040B930(CUnk0040B930 *p) { return p->m_c; }

struct CUnk0040B960 {
    char _pad[0xd];
    unsigned char m_d;
};
static int Get0040B960(CUnk0040B960 *p) { return p->m_d; }

struct CUnk0040B990 {
    char _pad[0x8];
    unsigned char m_8;
};
static int Get0040B990(CUnk0040B990 *p) { return p->m_8; }

struct CUnk0040B9A0 {
    int m_0;
};
static int Get0040B9A0(CUnk0040B9A0 *p) { return p->m_0; }

struct CUnk0040B9B0 {
    char _pad[0x4];
    int m_4;
};
static int Get0040B9B0(CUnk0040B9B0 *p) { return p->m_4; }

struct CUnk0040B9E0 {
    char _pad[0x5];
    unsigned char m_5;
};
static int Get0040B9E0(CUnk0040B9E0 *p) { return p->m_5; }

struct CSub0040BDD0 {
    char _pad[4];
};
static int Func00407BF0(CSub0040BDD0 *p);
struct CUnk0040BDD0 {
    char _pad[0x4];
    CSub0040BDD0 *m_4;
};
static int Wrap0040BDD0(CUnk0040BDD0 *p) { return Func00407BF0(p->m_4); }

struct CSub0040C370 {
    char _pad[4];
};
static int Func0040C340(CSub0040C370 *p);
struct CUnk0040C370 {
    CSub0040C370 *m_0;
};
static int Wrap0040C370(CUnk0040C370 *p) { return Func0040C340(p->m_0); }

struct CUnk0040CA90 {
    char _pad[0x28];
    int m_28;
};
__declspec(noinline) static int Get0040CA90(CUnk0040CA90 *p)
{
    return p->m_28;
}

struct CUnk0040CAA0 {
    char _pad[0x4];
    CUnk0040CA90 *m_4;
};
static int Wrap0040CAA0(CUnk0040CAA0 *p) { return Get0040CA90(p->m_4); }

struct CUnk0040D0C0 {
    char _pad[0x54];
    unsigned char m_54;
};
static void Set0040D0C0(CUnk0040D0C0 *p) { p->m_54 = 1; }

struct CUnk0040D500 {
    char _pad[0x63];
    unsigned char m_63;
};
static void Set0040D500(CUnk0040D500 *p) { p->m_63 = 1; }

struct CUnk0040D5C0 {
    char _pad[0xc];
    int m_c;
};
static int Get0040D5C0(CUnk0040D5C0 *p) { return p->m_c; }

struct CUnk0040DCC0 {
    char _pad[0x61];
    unsigned char m_61;
};
static void Set0040DCC0(CUnk0040DCC0 *p) { p->m_61 = 1; }

struct CUnk0040EA90 {
    char _pad[0x54];
    int m_54;
};
static void Inc0040EA90(CUnk0040EA90 *p) { p->m_54++; }

struct CUnk0040F4A0 {
    char _pad[0x38];
    int m_38;
};
static int Get0040F4A0(CUnk0040F4A0 *p) { return p->m_38; }

struct CUnk004103A0 {
    char _pad[0xc];
    int m_c;
};
static void Inc004103A0(CUnk004103A0 *p) { p->m_c++; }

// ---- 0x0040e7c0: expr-node predicate (ecx=node, dl=char; jump table) ----
struct CUnk0040E7C0 {
    unsigned char m_0;
    char _pad[7];
    CUnk0040E7C0 *m_8;
    char _pad2[0x10];
    short m_1c;
    char _pad3[5];
    unsigned char m_23;
    int Method(char c);
};

int CUnk0040E7C0::Method(char c)
{
    if (c == 0x62) {
        return 1;
    }
    CUnk0040E7C0 *p = this;
    while (p->m_0 == 0x9d || p->m_0 == 0x9c) {
        p = p->m_8;
    }
    int op = p->m_0;
    if (op == 0x84) {
        op = p->m_23;
    }
    switch (op) {
    case 0x5e:
        return c == 0x61;
    case 0x81:
    case 0x82:
        return c == 0x64 || c == 0x63;
    case 0x83:
        return 1;
    case 0x98:
        if (p->m_1c >= 0) {
            return 0;
        }
        return c == 0x64 || c == 0x63;
    default:
        return 0;
    }
}

// ---- 0x0040fbe0: al=index, returns table entry address (jump table) ----
extern char g_004B6AE4[];
extern char g_004B6AF0[];
extern char g_004B6AFC[];
extern char g_004B6B04[];
extern char g_004B6B10[];

static void *Func0040FBE0(unsigned char c)
{
    if (c == 6) {
        return g_004B6AF0;
    } else if (c == 7) {
        return g_004B6B10;
    } else if (c == 8) {
        return g_004B6B04;
    } else if (c == 9) {
        return g_004B6AFC;
    }
    return g_004B6AE4;
}

// ---- 0x00414fb0: eax=op, ecx=a, edx=b (static register args) ----
extern void Helper00408130(void *a, void *b);
extern void Helper0040D690(void *b);
extern void Helper0040D880(int n);
extern void Helper0040D430();
extern void Helper004103D0();
extern void Helper0040D6B0();

static void Func00414FB0(int op, void *a, void *b)
{
    if (!a) {
        return;
    }
    switch (op) {
    case -0x12:
        Helper0040D6B0(); // eax=1 in the original
        break;
    case -0x10:
    case -0xf:
    case -0xd:
    case -0xc:
    case -0xb:
    case -0x6:
    case -0x1:
        Helper00408130(a, b);
        break;
    case -0xa:
        Helper004103D0();
        break;
    case -0x8:
        Helper0040D430();
        break;
    case -0x7:
        Helper0040D690(b); // eax=[a] in the original
        Helper0040D880(0); // ebx=a in the original
        Helper00408130(a, b);
        break;
    case -0x5:
        Helper0040D690(b); // eax=a in the original
        break;
    default:
        break;
    }
}

// ---- 0x00415e40: eax=node (register arg, jump table) ----
struct CUnk00415E40 {
    unsigned char m_0;
    char _pad[2];
    unsigned char m_3;
    char _pad2[4];
    CUnk00415E40 *m_8;
    int Check00415BB0();
};

static int Func00415E40(CUnk00415E40 *p)
{
    if (!p->Check00415BB0()) {
        return 0;
    }
    if (!(p->m_3 & 2)) {
        return 1;
    }
    while (p->m_0 == 0x9d) {
        p = p->m_8;
    }
    switch (p->m_0) {
    case 0x5e:
    case 0x62:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x85:
        return 0;
    case 0x9c: {
        unsigned char op = p->m_8->m_0;
        if (op == 0x82 || op == 0x81) {
            return 0;
        }
        return 1;
    }
    default:
        return 1;
    }
}

// ---- 0x004177f0: eax=a, ecx=b, dl=op (register args, jump table) ----
extern void Helper0040FCE0(int a, int b);
extern void Helper004158D0(int a, int b);
extern void Helper0040E580();
extern void Helper0040F240(int b);
extern void Helper0040F150();
extern void Helper00416BD0(int b);

struct CNode004177F0 {
    int m_0;
    int m_4;
    CNode004177F0 *m_8;
};

static void Func004177F0(void *a, void *b, int op)
{
    CNode004177F0 *pa = ((CNode004177F0 *)a)->m_8;
    CNode004177F0 *pb = (CNode004177F0 *)b;
    switch (op) {
    case -0x60:
    case -0x3e:
        Helper0040FCE0(pa->m_0, pb->m_0);
        break;
    case -0x52:
    case -0x51:
        Helper004158D0(pa->m_0, pb->m_0);
        break;
    case -0x4d:
    case -0x45:
    case -0x3b:
    case -0x38:
    case -0x36:
    case -0x34:
    case -0x2a:
    case -0x28:
    case -0x27:
    case -0x24:
    case -0x23:
    case -0x1e:
        Helper0040E580(); // ebx=[b], edi=[a] in the original
        break;
    case -0x3f:
    case -0x3a:
    case -0x32:
    case -0x31:
        Helper0040F240(pb->m_0); // eax=[a] in the original
        break;
    case -0x39:
    case -0x37:
    case -0x2e:
    case -0x29:
    case -0x1f:
    case -0x1d:
    case -0x12:
    case -0xd:
        Helper004158D0(pb->m_0, pa->m_0);
        break;
    case -0x2d:
    case -0x2b:
    case -0x25:
        Helper0040F150(); // esi=[b], ebx=[a] in the original
        break;
    case -0x16:
    case -0x11:
        Helper00416BD0(pb->m_0); // eax=[a] in the original
        break;
    case -0x14:
        Helper0040F150(); // esi=[b+4], ebx=[a] in the original
        break;
    default:
        break;
    }
}

// ---- 0x00420800: eax=this (register arg), complex sqlite-ish body ----
extern void *Helper0041C720();
extern int Helper0040EDD0(void *a, void *b, void *c);
extern void Helper0041ABF0(const char *fmt, void *a, void *b, void *c);
extern void Helper00416230(void *a, void *b, int c, void *d);
extern void Helper00414E70(void *a);
extern void Helper00414DD0(void *a, void *b, void *c, int d);
extern void Helper00415110(void *a);
extern void Helper0040D660();
extern int g_004B30DC;
extern int g_004B30E0;
extern char g_004B7580[];
extern char g_004B75A0[];

struct CUnk00420800 {
    void *m_0;
    char _pad[0x19c - 4];
    void *m_19c;
};

static void Func00420800(CUnk00420800 *p, int a1, int a2, int a3, int a4,
                         int a5, int a6)
{
    char flag = 0;
    void *db = p->m_0;
    void *x = Helper0041C720(); // eax=this in the original
    if (!x) {
        return;
    }
    char *entry = (char *)*(void **)((char *)db + 8) + a1 * 16;
    void *name = *(void **)entry;
    void *g = (void *)g_004B30DC;
    if (!Helper0040EDD0(db, g, name)) {
        Helper0041ABF0(g_004B75A0, x, g, (void *)g_004B30E0);
        db = p->m_19c;
        flag = 1;
    } else {
        void *y = *(void **)((char *)x + 0x18);
        Helper00416230(entry, y, 1, g);
        if (a4) {
            Helper0041ABF0(g_004B7580, *(void **)entry, (void *)a3,
                           (void *)a4);
        } else {
            Helper00414E70((void *)a2); // eax=g, ecx=y, edx=0x60
        }
        db = y;
    }
    Helper00414DD0(entry, (void *)a6, db, 0x27); // eax=entry
    Helper00415110(entry); // ecx=-14, edx=3, eax=-1
    (void)flag;
    (void)a5;
    Helper0040D660(); // tail jump: eax=entry, dl=flag
}

// ---- BitStream family (m_0 bits used, m_4 allocated, m_8 read
//      offset, m_c data) ----

// 0x0044da70 ReadBits
struct CUnk0044DA70 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    unsigned char ReadBits(unsigned char *output, int numberOfBitsToRead,
                           unsigned char alignBitsToRight);
};

unsigned char CUnk0044DA70::ReadBits(unsigned char *output,
                                     int numberOfBitsToRead,
                                     unsigned char alignBitsToRight)
{
    if (numberOfBitsToRead <= 0) {
        return 0;
    }
    if (m_8 + numberOfBitsToRead > m_0) {
        return 0;
    }
    memset(output, 0, (numberOfBitsToRead + 7) >> 3);
    int offsetMod8 = m_8 & 7;
    unsigned char *outputPtr = output;
    do {
        unsigned char dataByte = *outputPtr;
        dataByte |= (unsigned char)(m_c[m_8 >> 3] << offsetMod8);
        *outputPtr = dataByte;
        if (offsetMod8 > 0 && numberOfBitsToRead > 8 - offsetMod8) {
            dataByte |= (unsigned char)(m_c[(m_8 >> 3) + 1] >>
                                        (8 - offsetMod8));
            *outputPtr = dataByte;
        }
        numberOfBitsToRead -= 8;
        if (numberOfBitsToRead < 0) {
            if (alignBitsToRight) {
                *outputPtr >>= -numberOfBitsToRead;
            }
            m_8 += numberOfBitsToRead + 8;
        } else {
            m_8 += 8;
        }
        outputPtr++;
    } while (numberOfBitsToRead > 0);
    return 1;
}

// 0x0044db30 ReadCompressed
struct CUnk0044DB30 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    unsigned char ReadBit0044D840(unsigned char *out);
    unsigned char ReadBits0044DA70(unsigned char *output, int bits,
                                   unsigned char align);
    unsigned char ReadCompressed(unsigned char *output,
                                 int numberOfBitsToRead,
                                 unsigned char unsignedData);
};

unsigned char CUnk0044DB30::ReadCompressed(unsigned char *output,
                                           int numberOfBitsToRead,
                                           unsigned char unsignedData)
{
    int byteCount = (numberOfBitsToRead >> 3) - 1;
    unsigned char hiByte;
    unsigned char loByte;
    if (unsignedData) {
        hiByte = 0;
        loByte = 0;
    } else {
        hiByte = 0xff;
        loByte = 0xf0;
    }
    while (byteCount > 0) {
        if (m_8 + 1 > m_0) {
            return 0;
        }
        if ((m_c[m_8 >> 3] & (0x80 >> (m_8 % 8))) == 0) {
            m_8++;
            return ReadBits0044DA70(output, byteCount * 8 + 8, 1) != 0;
        }
        m_8++;
        output[byteCount] = hiByte;
        byteCount--;
    }
    if (m_8 + 1 > m_0) {
        return 0;
    }
    if (!ReadBit0044D840(&hiByte)) {
        return 0;
    }
    unsigned char *p = output + byteCount;
    if (hiByte) {
        if (!ReadBits0044DA70(p, 4, 1)) {
            return 0;
        }
        *p |= loByte;
        return 1;
    }
    if (ReadBits0044DA70(p, 8, 1)) {
        return 1;
    }
    return 0;
}

// 0x0044dd20 WriteBits (from another BitStream)
struct CUnk0044DD20 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char *m_c;
    void Reserve0044DC30(int bits);
    void WriteBits(CUnk0044DD20 *input, int numberOfBitsToWrite);
};

void CUnk0044DD20::WriteBits(CUnk0044DD20 *input, int numberOfBitsToWrite)
{
    Reserve0044DC30(numberOfBitsToWrite);
    while (numberOfBitsToWrite > 0) {
        numberOfBitsToWrite--;
        if (input->m_8 + 1 > input->m_0) {
            break;
        }
        int offsetMod8 = m_0 & 7;
        if (offsetMod8 == 0) {
            if (input->m_c[input->m_8 >> 3] &
                (0x80 >> (input->m_8 % 8))) {
                input->m_8++;
                m_c[m_0 >> 3] = 0x80;
            } else {
                input->m_8++;
                m_c[m_0 >> 3] = 0;
            }
        } else if (input->m_c[input->m_8 >> 3] &
                   (0x80 >> (input->m_8 % 8))) {
            input->m_8++;
            m_c[m_0 >> 3] |= (unsigned char)(0x80 >> offsetMod8);
        } else {
            input->m_8++;
        }
        m_0++;
    }
}

// ---- 0x0044e1d0: Huffman decode (EH frame, local BitStream) ----
struct CBitLocal30 {
    char _pad[0x114];
    CBitLocal30(char *data, int length, unsigned char copyData);
    ~CBitLocal30();
    unsigned char ReadBit0044D9F0();
};

struct CNode0044E1D0 {
    int m_0;
    int m_4;
    CNode0044E1D0 *m_8;
    CNode0044E1D0 *m_c;
};

struct CBitOut30 {
    void Write0044DF40(char *data, int bits, int rightAligned);
};

struct CUnk0044E1D0 {
    CNode0044E1D0 *m_0;
    void Decode(char *data, unsigned int bits, void *out);
};

void CUnk0044E1D0::Decode(char *data, unsigned int bits, void *out)
{
    if (bits > 0) {
        CBitLocal30 bs(data, (bits + 7) >> 3, 0);
        CNode0044E1D0 *node = m_0;
        for (unsigned int i = 0; i < bits; i++) {
            if (!bs.ReadBit0044D9F0()) {
                node = node->m_8;
            } else {
                node = node->m_c;
            }
            if (node->m_8 == 0 && node->m_c == 0) {
                ((CBitOut30 *)out)->Write0044DF40((char *)&node->m_0, 8, 1);
                node = m_0;
            }
        }
    }
}

// ---- 0x0044e2a0: circular queue push (int elements) ----
struct CUnk0044E2A0 {
    int *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Push(int *value);
};

void CUnk0044E2A0::Push(int *value)
{
    if (m_c == 0) {
        m_0 = (int *)Helper004A12F1(0x40);
        m_4 = 0;
        m_8 = 1;
        m_0[0] = *value;
        m_c = 0x10;
        return;
    }
    m_0[m_8] = *value;
    m_8++;
    if (m_8 == m_c) {
        m_8 = 0;
    }
    if (m_8 == m_4) {
        int *buf = (int *)Helper004A12F1(m_c * 8);
        for (unsigned int i = 0; i < m_c; i++) {
            buf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = m_c;
        int *old = m_0;
        m_4 = 0;
        m_c += m_c;
        Helper004A1368(old);
        m_0 = buf;
    }
}

// ---- 0x0044e360: circular linked list insert (int elements) ----
struct CNode0044E360 {
    int m_0;
    CNode0044E360 *m_4;
    CNode0044E360 *m_8;
};

struct CUnk0044E360 {
    int m_0;
    CNode0044E360 *m_4;
    CNode0044E360 *m_8;
    void Insert(int *value);
};

void CUnk0044E360::Insert(int *value)
{
    if (m_0 == 0) {
        m_4 = (CNode0044E360 *)Helper004A12F1(0xc);
        m_4->m_0 = *value;
        m_4->m_8 = m_4;
        m_4->m_4 = m_4;
        m_0 = 1;
        m_8 = m_4;
    } else if (m_0 == 1) {
        m_8 = (CNode0044E360 *)Helper004A12F1(0xc);
        m_4->m_8 = m_8;
        m_4->m_4 = m_8;
        m_8->m_4 = m_4;
        m_8->m_8 = m_4;
        m_8->m_0 = *value;
        m_4 = m_8;
        m_0 = 2;
    } else {
        CNode0044E360 *node = (CNode0044E360 *)Helper004A12F1(0xc);
        node->m_0 = *value;
        m_8->m_4->m_8 = node;
        node->m_4 = m_8->m_4;
        m_8->m_4 = node;
        node->m_8 = m_8;
        if (m_8 == m_4) {
            m_4 = node;
            m_8 = node;
        }
        m_0++;
    }
}

// ---- 0x0044e970: performance-counter time (ebx register arg) ----
__declspec(dllimport) int Import004B2100(void *freq);
__declspec(dllimport) int Import004B20B4(void *counter);
extern unsigned char g_004ED580;
extern __int64 g_004ED578;
extern __int64 Helper004A0E80(__int64 a, __int64 b); // _allmul
extern __int64 Helper004A11F0(__int64 a, __int64 b); // _alldiv
extern __int64 Helper004A0D10(__int64 a, __int64 b); // _allrem

__int64 Func0044E970(__int64 a)
{
    if (!g_004ED580) {
        Import004B2100(&g_004ED578);
        g_004ED580 = 1;
    }
    __int64 counter;
    Import004B20B4(&counter);
    unsigned int counterLow = (unsigned int)counter;
    unsigned int aHigh = (unsigned int)(a >> 32);
    __int64 t1 = Helper004A0E80(
        ((__int64)counterLow << 32) | aHigh, 1000);
    __int64 q = Helper004A11F0(t1, g_004ED578);
    __int64 t2 = Helper004A0E80(
        ((__int64)aHigh << 32) | counterLow, 1000);
    __int64 r = Helper004A0D10(t2, g_004ED578);
    __int64 t3 = Helper004A0E80(
        ((__int64)(unsigned int)(counter >> 32) << 32) |
            (unsigned int)q,
        1000);
    return r + t3;
}

// ---- 0x0044ec50: tree iterator advance ----
struct CNode0044EC50 {
    int m_0;
    CNode0044EC50 *m_4;
    CNode0044EC50 *m_8;
};

struct CCmp30 {
    unsigned char Equal0044EBD0(int value);
    unsigned char Less0044EC10(int value);
    unsigned char Greater0044EBF0(int value);
};

extern CNode0044EC50 *g_004ED5A0;

struct CUnk0044EC50 {
    char _pad[4];
    CNode0044EC50 *m_4;
    int m_8;
    int m_c;
    void *Method(int cmp, int out);
};

void *CUnk0044EC50::Method(int cmpArg, int outArg)
{
    CNode0044EC50 **out = (CNode0044EC50 **)outArg;
    CCmp30 *cmp = (CCmp30 *)cmpArg;
    g_004ED5A0 = m_4;
    *out = 0;
    m_8 = 3;
    if (m_c == 0) {
        m_8 = 0;
        g_004ED5A0 = 0;
        return &g_004ED5A0;
    }
    if (cmp->Equal0044EBD0(g_004ED5A0->m_0)) {
        m_8 = 3;
        return &g_004ED5A0;
    }
    for (;;) {
        if (cmp->Less0044EC10(g_004ED5A0->m_0)) {
            *out = g_004ED5A0;
            m_8 = 1;
            g_004ED5A0 = g_004ED5A0->m_4;
        } else if (cmp->Greater0044EBF0(g_004ED5A0->m_0)) {
            *out = g_004ED5A0;
            m_8 = 2;
            g_004ED5A0 = g_004ED5A0->m_8;
        }
        if (!g_004ED5A0) {
            m_8 = 0;
            g_004ED5A0 = 0;
            return &g_004ED5A0;
        }
        if (cmp->Equal0044EBD0(g_004ED5A0->m_0)) {
            return &g_004ED5A0;
        }
    }
}

// ---- 0x0044fe90: word getter (ecx=this) ----
struct CUnk0044FE90 {
    char _pad[0xa];
    unsigned short m_a;
    unsigned short Get();
};
unsigned short CUnk0044FE90::Get() { return m_a; }

// ---- 0x0044ff40: collect connected ids ----
#pragma pack(push, 1)
struct CId30 {
    unsigned int m_0;
    unsigned short m_4;
};
struct CEntry0044FF40 {
    unsigned char m_0;
    unsigned int m_1;
    unsigned short m_5;
    char _pad[0xcb0 - 7];
    int m_cb0;
    char _pad2[4];
};
#pragma pack(pop)

struct CUnk0044FF40 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[3];
    unsigned short m_8;
    char _pad3[0x33c - 0xa];
    CEntry0044FF40 *m_33c;
    unsigned char Method(CId30 *out, unsigned short *count);
};

unsigned char CUnk0044FF40::Method(CId30 *out, unsigned short *count)
{
    if (m_33c && m_4 != 1) {
        int found = 0;
        if (out) {
            CId30 *o = out;
            for (int i = 0; i < m_8; i++) {
                if (m_33c[i].m_0 && m_33c[i].m_cb0 == 8) {
                    if (found < *count) {
                        o->m_0 = m_33c[i].m_1;
                        o->m_4 = m_33c[i].m_5;
                    }
                    o++;
                    found++;
                }
            }
        } else {
            CEntry0044FF40 *e = m_33c;
            for (int i = m_8; i > 0; i--, e++) {
                if (e->m_0 && e->m_cb0 == 8) {
                    found++;
                }
            }
        }
        *count = (unsigned short)found;
        return 0;
    }
    *count = 0;
    return 0;
}

// ---- 0x004504d0: create Huffman object (virtual dispatch, EH) ----
struct CNew30 {
    char _pad[0x804];
    CNew30();
    void Method0044E700(int a);
};

struct CUnk004504D0 {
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
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55(int flag);
    char _pad[0x7dc - 4];
    CNew30 *m_7dc;
    CNew30 *m_7e0;
    unsigned char Method(int a1, int flag);
};

unsigned char CUnk004504D0::Method(int a1, int flag)
{
    if (V10()) {
        return 0;
    }
    V55(flag);
    if ((unsigned char)flag) {
        m_7dc = new CNew30;
        m_7dc->Method0044E700(a1);
    } else {
        m_7e0 = new CNew30;
        m_7e0->Method0044E700(a1);
    }
    return 1;
}

// ---- 0x00450f10: circular queue insert at position ----
struct CUnk00450F10 {
    int *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Insert(int *value, unsigned int pos);
};

void CUnk00450F10::Insert(int *value, unsigned int pos)
{
    if (m_c == 0) {
        m_0 = (int *)Helper004A12F1(0x40);
        m_4 = 0;
        m_8 = 1;
        m_0[0] = *value;
        m_c = 0x10;
        return;
    }
    if (m_4 == 0) {
        m_4 = m_c - 1;
    } else {
        m_4--;
    }
    unsigned int i;
    for (i = 0; i < pos; i++) {
        m_0[m_4 + i] = m_0[m_4 + i + 1];
    }
    m_0[m_4 + i] = *value;
    if (m_8 == m_4) {
        int *buf = (int *)Helper004A12F1(m_c * 8);
        for (unsigned int i = 0; i < m_c; i++) {
            buf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = m_c;
        int *old = m_0;
        m_4 = 0;
        m_c += m_c;
        Helper004A1368(old);
        m_0 = buf;
    }
}

// ---- bigint limb add/sub family (carry chains; originals use
//      adc/sbb sequences not producible from plain C++ without
//      inline asm, written here with __int64 carry propagation) ----
static void SubLimbs30(unsigned int *dst, unsigned int *src, int groups)
{
    unsigned __int64 borrow = 0;
    int total = 4 + groups * 4;
    for (int i = 0; i < total; i++) {
        unsigned __int64 v =
            (unsigned __int64)dst[i] - src[i] - borrow;
        dst[i] = (unsigned int)v;
        borrow = (v >> 63) & 1;
    }
}

static void AddLimbs30(unsigned int *dst, unsigned int *src, int groups)
{
    unsigned __int64 carry = 0;
    int total = 4 + groups * 4;
    for (int i = 0; i < total; i++) {
        unsigned __int64 v =
            (unsigned __int64)dst[i] + src[i] + carry;
        dst[i] = (unsigned int)v;
        carry = v >> 32;
    }
}

void Func004510C0(unsigned int *dst, unsigned int *src)
{
    SubLimbs30(dst, src, 0);
}

void Func00451120(unsigned int *dst, unsigned int *src)
{
    AddLimbs30(dst, src, 0);
}

void Func00451180(unsigned int *dst, unsigned int *src)
{
    AddLimbs30(dst, src, 1);
}

// ---- 0x004511e0: shift 8-limb array left by bits ----
void Func004511E0(unsigned int *a, unsigned int bits)
{
    unsigned int words = bits >> 5;
    unsigned int rem = bits & 31;
    if (words) {
        int i = 7 - (int)words;
        if (i >= 0) {
            for (; i >= 0; i--) {
                a[i + words] = a[i];
            }
        }
        memset(a, 0, words * 4);
    }
    if (rem) {
        unsigned int prev = a[0];
        unsigned int cur = a[1];
        a[0] = prev << rem;
        for (int i = 1; i < 8; i++) {
            a[i] = (cur << rem) | (prev >> (32 - rem));
            prev = cur;
            if (i < 7) {
                cur = a[i + 1];
            }
        }
    }
}

void Func00451340(unsigned int *dst, unsigned int *src)
{
    SubLimbs30(dst, src, 1);
}

void Func004514D0(unsigned int *dst, unsigned int *src)
{
    SubLimbs30(dst, src, 3);
}

void Func004516C0(unsigned int *dst, unsigned int *src)
{
    AddLimbs30(dst, src, 3);
}

// ---- 0x00451910: virtual Send wrapper (12 stack args) ----
struct CUnk00451910 {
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
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual unsigned char V21(int a1, int a2, int a3, int a4, int a5,
                              int a6, CId30 id, int a8, int a9, int a10,
                              int a11, int a12);
    unsigned char Method(int a1, void *a2, int a3, int a4, int a5,
                         unsigned int a6, int a7, int a8, int a9, int a10,
                         int a11, int a12);
};

unsigned char CUnk00451910::Method(int a1, void *a2, int a3, int a4,
                                   int a5, unsigned int a6, int a7,
                                   int a8, int a9, int a10, int a11,
                                   int a12)
{
    CId30 id;
    id.m_0 = a6;
    id.m_4 = (unsigned short)a1;
    (void)a7;
    if (a2) {
        return V21(a1, ((int *)a2)[3], ((int *)a2)[0], a3, a4, a5, id,
                   a8, a9, a10, a11, a12);
    }
    return V21(a1, 0, 0, a3, a4, a5, id, a8, a9, a10, a11, a12);
}

// ---- 0x00452e40: bigint combine (cdecl, 10 args) ----
extern void Helper004517F0(unsigned int *a, int b);
extern void Helper004528C0(unsigned int *a, unsigned int *b,
                           unsigned int *c);
extern unsigned char Helper00450FF0(unsigned int *a, unsigned int *b);
extern void Helper004510C0(unsigned int *dst, unsigned int *src);
extern void Helper00451120(unsigned int *dst, unsigned int *src);

void Func00452E40(void *a1, int a2, int a3, int a4, int a5, void *a6,
                  int a7, void *a8, int a9, void *a10)
{
    unsigned int local4[4];
    unsigned int local3[8];
    unsigned int local2[8];
    unsigned int local1[8];
    unsigned int *p1 = (unsigned int *)a1;
    local1[0] = p1[0];
    local1[1] = p1[1];
    local1[2] = p1[2];
    local1[3] = p1[3];
    local1[4] = 0;
    local1[5] = 0;
    local1[6] = 0;
    local1[7] = 0;
    Helper004517F0(local1, a2);
    unsigned int *p6 = (unsigned int *)a6;
    local2[0] = p6[0];
    local2[1] = p6[1];
    local2[2] = p6[2];
    local2[3] = p6[3];
    local2[4] = 0;
    local2[5] = 0;
    local2[6] = 0;
    local2[7] = 0;
    Helper004528C0(local3, local2, local3);
    local4[0] = local3[0];
    local4[1] = local3[1];
    local4[2] = local3[2];
    local4[3] = local3[3];
    unsigned int *p8 = (unsigned int *)a8;
    unsigned int *p10 = (unsigned int *)a10;
    p10[0] = p8[0];
    p10[1] = p8[1];
    p10[2] = p8[2];
    p10[3] = p8[3];
    (void)a3;
    (void)a4;
    (void)a5;
    (void)a7;
    (void)a9;
    if (Helper00450FF0(p8, local4)) {
        Helper004510C0(p10, local1);
    } else {
        Helper004510C0(p10, local1);
        Helper00451120(p10, p6);
    }
}

// Anchor: keeps the static register-arg functions emitted.
extern "C" int anchor30(void *p)
{
    return Get0040B930((CUnk0040B930 *)p) +
           Get0040B960((CUnk0040B960 *)p) +
           Get0040B990((CUnk0040B990 *)p) +
           Get0040B9A0((CUnk0040B9A0 *)p) +
           Get0040B9B0((CUnk0040B9B0 *)p) +
           Get0040B9E0((CUnk0040B9E0 *)p) +
           Wrap0040BDD0((CUnk0040BDD0 *)p) +
           Wrap0040C370((CUnk0040C370 *)p) +
           Get0040CA90((CUnk0040CA90 *)p) +
           Wrap0040CAA0((CUnk0040CAA0 *)p) +
           (Set0040D0C0((CUnk0040D0C0 *)p), 0) +
           (Set0040D500((CUnk0040D500 *)p), 0) +
           Get0040D5C0((CUnk0040D5C0 *)p) +
           (Set0040DCC0((CUnk0040DCC0 *)p), 0) +
           (Inc0040EA90((CUnk0040EA90 *)p), 0) +
           Get0040F4A0((CUnk0040F4A0 *)p) +
           (int)Func0040FBE0(6) +
           (Inc004103A0((CUnk004103A0 *)p), 0) +
           (Func00414FB0(0, p, p), 0) +
           Func00415E40((CUnk00415E40 *)p) +
           (Func004177F0(p, p, 0), 0) +
           (Func00420800((CUnk00420800 *)p, 0, 0, 0, 0, 0, 0), 0);
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) int Func00407BF0(CSub0040BDD0 *p)
{
    return *(int *)p;
}
static __declspec(noinline) int Func0040C340(CSub0040C370 *p)
{
    return *(int *)p;
}
