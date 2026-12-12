// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 6. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <string.h>
#include <stdlib.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);

// ---- wrappers / member helpers ----

// 0x0040da50
struct CSub0040DA50 {
    void Helper(int a);
    void Helper2();
};

#pragma pack(push, 1)
struct CUnk0040DA50 {
    char _pad[0x463];
    CSub0040DA50 m_sub;
    void Wrap(int a);
};
#pragma pack(pop)

void CUnk0040DA50::Wrap(int a)
{
    if (a) {
        m_sub.Helper(a);
    } else {
        m_sub.Helper2();
    }
}

// 0x00402bb0
struct CBase00402BB0 {
    void Helper(int a, int b, int c, int d);
    void Helper2(int a, int b, int c);
};

struct CUnk00402BB0 {
    void Wrap(int a, int b, int c, int d);
};

void CUnk00402BB0::Wrap(int a, int b, int c, int d)
{
    CBase00402BB0 *base = (CBase00402BB0 *)((char *)this - 0xdde);
    base->Helper(1, c, 0, 0);
    base->Helper2(a, b, d);
}

// 0x00402fd0
#pragma pack(push, 1)
struct CId00402FD0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

extern CId00402FD0 g_id00402FD0;

struct CUnk00402FD0 {
    CId00402FD0 *GetId(CId00402FD0 *out);
};

CId00402FD0 *CUnk00402FD0::GetId(CId00402FD0 *out)
{
    int value = *(int *)((char *)this - 0xaaa);
    if (!value) {
        out->binaryAddress = g_id00402FD0.binaryAddress;
        out->port = g_id00402FD0.port;
    } else {
        CId00402FD0 *src = (CId00402FD0 *)(value + 1);
        out->binaryAddress = src->binaryAddress;
        out->port = src->port;
    }
    return out;
}

// 0x00403120
#pragma pack(push, 1)
struct CId00403120 {
    unsigned int binaryAddress;
    unsigned short port;
};

struct CLocal00403120 {
    unsigned short m_w0;
    CId00403120 m_2;
};
#pragma pack(pop)

struct CBase00403120 {
    void Helper(int arg, CId00403120 id);
};

struct CUnk00403120 {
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
    virtual CId00403120 *Helper(CId00403120 *out);
    void Wrap(int arg);
};

void CUnk00403120::Wrap(int arg)
{
    CLocal00403120 local;
    CId00403120 *pid = Helper(&local.m_2);
    CBase00403120 *base = (CBase00403120 *)((char *)this - 0xdde);
    base->Helper(arg, *pid);
}

// 0x004211b0
struct CArg004211B0 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

extern void Helper0041FB60(int a, int b);

int Wrap004211B0(int a, CArg004211B0 *p)
{
    int value = p->m_4;
    if (p->m_8 > p->m_c) {
        Helper0041FB60(a, 10);
    }
    if (value < p->m_8) {
        return p->m_8;
    }
    if (value > p->m_c) {
        return p->m_c;
    }
    return value;
}

// ---- ID forwarding family ----

// 0x00402e60
#pragma pack(push, 1)
struct CId00402E60 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

extern int g_value1_00402E60;
extern int g_value2_00402E60;
struct CBase00402E60 {
    unsigned char Helper00405750(int, int, int, int, int, CId00402E60, int, int, int, int, int);
};

struct CUnk00402E60 {
    unsigned char Wrap(int a1, int a2, int a3, int a4, int a5, int a6);
};

unsigned char CUnk00402E60::Wrap(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int value = *(int *)((char *)this - 0xaaa);
    if (!value) {
        return 0;
    }
    CId00402E60 id = *(CId00402E60 *)(value + 1);
    CBase00402E60 *base = (CBase00402E60 *)((char *)this - 0xdde);
    return base->Helper00405750(a1, a2, a3, a4, a5, id, 0, a6, g_value1_00402E60, g_value2_00402E60, 0);
}

// 0x00402df0
#pragma pack(push, 1)
struct CId00402DF0 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CBase00402DF0 {
    unsigned char Helper00405750(int, int, int, int, int, CId00402DF0, int, int, int, int, int);
};

struct CUnk00402DF0 {
    unsigned char Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
};

unsigned char CUnk00402DF0::Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
    int value = *(int *)((char *)this - 0xaaa);
    if (!value) {
        return 0;
    }
    CId00402DF0 id = *(CId00402DF0 *)(value + 1);
    CBase00402DF0 *base = (CBase00402DF0 *)((char *)this - 0xdde);
    return base->Helper00405750(a1, a2, a3, a4, a5, id, 0, a6, a7, a8, a9);
}

// 0x00402d80
#pragma pack(push, 1)
struct CId00402D80 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CBase00402D80 {
    unsigned char Helper00408FF0(int, int, int, int, int, int, CId00402D80, int, int, int, int, int);
};

struct CUnk00402D80 {
    unsigned char Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
};

unsigned char CUnk00402D80::Wrap(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int value = *(int *)((char *)this - 0xaaa);
    if (!value) {
        return 0;
    }
    CId00402D80 id = *(CId00402D80 *)(value + 1);
    CBase00402D80 *base = (CBase00402D80 *)((char *)this - 0xdde);
    return base->Helper00408FF0(a1, a2, a3, a4, a5, a6, id, 0, a7, a8, a9, a10);
}

// 0x004265e6
struct CArg004265E6 {
    char _pad[4];
    const char *m_4;
    int m_8;
};

extern char g_vtbl004265E6[];
extern int Helper0042B980(const char *str);
extern void *Helper0042457B(unsigned int size);
extern void Helper0042A570(char *dst, const char *src);

struct CUnk004265E6 {
    void *m_0;
    const char *m_4;
    int m_8;
    CUnk004265E6(CArg004265E6 *p);
};

#pragma optimize("s", on)
CUnk004265E6::CUnk004265E6(CArg004265E6 *p)
{
    m_0 = g_vtbl004265E6;
    m_8 = p->m_8;
    if (p->m_8) {
        m_4 = (const char *)Helper0042457B(Helper0042B980(p->m_4) + 1);
        if (m_4) {
            Helper0042A570((char *)m_4, p->m_4);
        }
    } else {
        m_4 = p->m_4;
    }
}
#pragma optimize("t", on)

// ---- circular-list constructors ----

// 0x00404ab0
#pragma pack(push, 1)
struct CNode00404AB0 {
    char _pad[0x2a];
    CNode00404AB0 *m_next;
};
#pragma pack(pop)

struct CUnk00404AB0 {
    CNode00404AB0 *m_0;
    CNode00404AB0 *m_4;
    CNode00404AB0 *m_8;
    CNode00404AB0 *m_c;
    int m_10;
    int m_14;
    CUnk00404AB0();
};

CUnk00404AB0::CUnk00404AB0()
{
    m_c = m_8 = (CNode00404AB0 *)operator new(0x2e);
    m_8->m_next = (CNode00404AB0 *)operator new(0x2e);
    for (int i = 6; i != 0; i--) {
        m_8 = m_8->m_next;
        m_8->m_next = (CNode00404AB0 *)operator new(0x2e);
    }
    m_8->m_next->m_next = m_c;
    m_8 = m_c;
    m_0 = m_c;
    m_4 = m_c;
    m_14 = 0;
    m_10 = 0;
}

// 0x004048a0
#pragma pack(push, 1)
struct CNode004048A0 {
    char _pad[0x117];
    CNode004048A0 *m_next;
};
#pragma pack(pop)

struct CUnk004048A0 {
    CNode004048A0 *m_0;
    CNode004048A0 *m_4;
    CNode004048A0 *m_8;
    CNode004048A0 *m_c;
    int m_10;
    int m_14;
    CUnk004048A0();
};

CUnk004048A0::CUnk004048A0()
{
    m_c = m_8 = (CNode004048A0 *)operator new(0x11b);
    m_8->m_next = (CNode004048A0 *)operator new(0x11b);
    for (int i = 6; i != 0; i--) {
        m_8 = m_8->m_next;
        m_8->m_next = (CNode004048A0 *)operator new(0x11b);
    }
    m_8->m_next->m_next = m_c;
    m_8 = m_c;
    m_0 = m_c;
    m_4 = m_c;
    m_14 = 0;
    m_10 = 0;
}

// 0x0041d3a0
#pragma pack(push, 1)
struct CNode0041D3A0 {
    char _pad[0xff];
    int m_ff;
    int m_103;
    int m_107;
    int m_10b;
    int m_10f;
    int m_113;
    int m_117;
};
#pragma pack(pop)

struct CLocal0041D3A0 {
    int m_0;
    CNode0041D3A0 *m_4;
    int m_8;
    int m_c;
};

extern void Helper00425280(char *dst, const char *src, int size);

struct CUnk0041D3A0 {
    char _pad[0xc];
    int m_c;
    void Helper(int *a, CLocal0041D3A0 *local);
    int Wrap(const char *name, int a, int b, int c);
};

int CUnk0041D3A0::Wrap(const char *name, int a, int b, int c)
{
    m_c++;
    CLocal0041D3A0 local;
    CNode0041D3A0 *node = (CNode0041D3A0 *)operator new(0x11b);
    Helper00425280((char *)node, name, 0xff);
    node->m_107 = b;
    node->m_ff = a;
    node->m_103 = a;
    node->m_10f = c;
    node->m_113 = 0;
    node->m_10b = 0;
    node->m_117 = 0;
    local.m_0 = m_c;
    local.m_4 = node;
    Helper(&local.m_8, &local);
    return m_c;
}

// 0x0041d430
struct CNode0041D430 {
    char _pad[0x10];
    void *m_10;
};

struct CIter0041D430 {
    CNode0041D430 *m_0;
};

struct CUnk0041D430 {
    char _pad[4];
    int m_4;
    CIter0041D430 *Helper(CIter0041D430 *it, int *arg);
    void Helper2(void *p);
    void Helper3(CIter0041D430 *it, CNode0041D430 *node);
    void Wrap(int arg);
};

void CUnk0041D430::Wrap(int arg)
{
    CIter0041D430 local;
    CNode0041D430 *node = Helper(&local, &arg)->m_0;
    if (node != (CNode0041D430 *)m_4) {
        Helper2(node->m_10);
        if (node->m_10) {
            operator delete(node->m_10);
            node->m_10 = 0;
        }
        *(CIter0041D430 *)&arg = local;
        Helper3((CIter0041D430 *)&arg, node);
    }
}

// 0x004027d0
extern unsigned char g_flag004027D0;
extern unsigned char __stdcall Helper00402720(void *p);
extern unsigned char __stdcall Helper004026C0(void *p);

struct CId004027D0 {
    char _pad[6];
    unsigned short m_w6;
    int Greater(CId004027D0 *other);
};

int CId004027D0::Greater(CId004027D0 *other)
{
    if (g_flag004027D0) {
        if (Helper00402720(other) ||
            (Helper004026C0(other) && m_w6 > other->m_w6)) {
            return 1;
        }
        return 0;
    }
    return m_w6 > other->m_w6;
}

// 0x00402830
extern unsigned char __stdcall Helper00402750(void *p);

struct CId00402830 {
    char _pad[6];
    unsigned short m_w6;
    int Less(CId00402830 *other);
};

int CId00402830::Less(CId00402830 *other)
{
    if (g_flag004027D0) {
        if (Helper00402750(other) ||
            (Helper004026C0(other) && m_w6 < other->m_w6)) {
            return 1;
        }
        return 0;
    }
    return m_w6 < other->m_w6;
}

// 0x004159e0
struct CArg004159E0 {
    int m_0;
    int m_4;
};

struct CUnk004159E0 {
    char _pad[4];
    unsigned int m_4;
    unsigned int Helper(int a, int *flag);
    void Helper2(int a, int b);
    void Helper3(int a, int b, unsigned int c);
    int Wrap(int a, CArg004159E0 *p);
};

int CUnk004159E0::Wrap(int a, CArg004159E0 *p)
{
    unsigned int result = Helper(a, &a);
    if ((unsigned char)a) {
        return -1;
    }
    if (result >= m_4) {
        Helper2(p->m_0, p->m_4);
        return m_4 - 1;
    }
    Helper3(p->m_0, p->m_4, result);
    return result;
}

// 0x00404dc0
#pragma pack(push, 1)
struct CNode00404DC0 {
    char _pad[5];
    CNode00404DC0 *m_next;
};
#pragma pack(pop)

struct CUnk00404DC0 {
    CNode00404DC0 *m_0;
    CNode00404DC0 *m_4;
    CNode00404DC0 *m_8;
    CNode00404DC0 *m_c;
    int m_10;
    int m_14;
    void Reset();
};

void CUnk00404DC0::Reset()
{
    m_c = m_8->m_next;
    int count = 1;
    CNode00404DC0 *p = m_8->m_next;
    if (p != m_8) {
        do {
            p = p->m_next;
            count++;
        } while (p != m_8);
    }
    if (count > 8) {
        int i = count - 8;
        do {
            CNode00404DC0 *next = m_c->m_next;
            operator delete(m_c);
            m_c = next;
        } while (--i);
    }
    m_8->m_next = m_c;
    p = m_8;
    m_c = p;
    m_0 = p;
    m_4 = p;
    m_14 = 0;
    m_10 = 0;
}

// 0x0041dd40
extern unsigned char g_byte0041DD40;
extern unsigned char Helper0041DCC0(void *src, int size);
extern void Helper0041DCF0(int a, unsigned char b, char *dst, int size);

struct CArg0041DD40 {
    int m_0;
};

void Wrap0041DD40(int a, void *src, CArg0041DD40 *p, char *out)
{
    unsigned char flag = g_byte0041DD40;
    char *dst = out;
    *dst = Helper0041DCC0(src, p->m_0);
    memcpy(dst + 1, src, p->m_0);
    Helper0041DCF0(0, flag, dst + 1, p->m_0);
    p->m_0++;
}

// 0x00407c70
#pragma pack(push, 1)
struct CItem00407C70 {
    int m_0;
    int m_4;
    unsigned short m_w8;
};
#pragma pack(pop)

struct CUnk00407C70 {
    char _pad[4];
    unsigned int m_4;
    unsigned int Helper(int a, int *flag);
    void Helper2(CItem00407C70 item);
    void Helper3(CItem00407C70 item, unsigned int index);
    int Wrap(int a, CItem00407C70 *item);
};

int CUnk00407C70::Wrap(int a, CItem00407C70 *item)
{
    unsigned int result = Helper(a, &a);
    if ((unsigned char)a) {
        return -1;
    }
    if (result >= m_4) {
        Helper2(*item);
        return m_4 - 1;
    }
    Helper3(*item, result);
    return result;
}

// 0x00405fb0
#pragma pack(push, 1)
struct CNode00405FB0 {
    int m_0;
    int m_4;
    int m_8;
    unsigned char m_bc;
    int m_d;
    unsigned short m_w11;
    unsigned char m_b13;
    int m_14;
    char _pad[0x21 - 0x18];
    void *m_21;
    int m_25;
};
#pragma pack(pop)

struct CSub00405FB0 {
    CNode00405FB0 *Helper();
    void Helper2();
};

struct CUnk00405FB0 {
    char _pad[0x7e9];
    CSub00405FB0 m_7e9;
    void Wrap(void *src, int size, int a, int b, unsigned char c, int d,
              unsigned short e, unsigned char f, int g);
};

void CUnk00405FB0::Wrap(void *src, int size, int a, int b, unsigned char c,
                        int d, unsigned short e, unsigned char f, int g)
{
    CNode00405FB0 *node = m_7e9.Helper();
    int bytes = (size + 7) >> 3;
    node->m_21 = operator new(bytes);
    memcpy(node->m_21, src, bytes);
    node->m_0 = size;
    node->m_4 = a;
    node->m_8 = b;
    node->m_bc = c;
    node->m_d = d;
    node->m_w11 = e;
    node->m_b13 = f;
    node->m_14 = g;
    node->m_25 = 0;
    m_7e9.Helper2();
}

// 0x004022f0
struct CUnk004022F0 {
    void **m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Clear();
};

void CUnk004022F0::Clear()
{
    for (;;) {
        unsigned int count;
        if (m_4 <= m_8) {
            count = m_8 - m_4;
        } else {
            count = m_c - m_4 + m_8;
        }
        if (!count) {
            break;
        }
        m_4++;
        if (m_4 == m_c) {
            m_4 = 0;
            operator delete(m_0[m_c - 1]);
        } else if (!m_4) {
            operator delete(m_0[m_c - 1]);
        } else {
            operator delete(m_0[m_4 - 1]);
        }
    }
}

// 0x004061f0
#pragma pack(push, 1)
struct CItem004061F0 {
    int m_0;
    unsigned short m_w4;
    int m_6;
};
#pragma pack(pop)

struct CUnk004061F0 {
    CItem004061F0 *m_0;
    int m_4;
    int m_8;
    void Push(CItem004061F0 item);
};

void CUnk004061F0::Push(CItem004061F0 item)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        CItem004061F0 *buf =
            (CItem004061F0 *)operator new(m_8 * sizeof(CItem004061F0));
        memcpy(buf, m_0, m_4 * sizeof(CItem004061F0));
        operator delete(m_0);
        m_0 = buf;
    }
    m_0[m_4].m_0 = item.m_0;
    m_0[m_4].m_w4 = item.m_w4;
    m_0[m_4].m_6 = item.m_6;
    m_4++;
}

// 0x0041c6e0
struct CStr0041C6E0 {
    char _pad[4];
    char m_buf[0x10];
    unsigned int m_14;
    unsigned int m_18;
    char *Ptr() { return m_18 < 0x10 ? m_buf : *(char **)m_buf; }
};

struct CUnk0041C6E0 {
    CStr0041C6E0 m_0;
    CUnk0041C6E0 *Erase(unsigned int pos, unsigned int count);
};

extern void Helper00434001();

CUnk0041C6E0 *CUnk0041C6E0::Erase(unsigned int pos, unsigned int count)
{
    if (m_0.m_14 < pos) {
        Helper00434001();
    }
    unsigned int available = m_0.m_14 - pos;
    if (available < count) {
        count = available;
    }
    if (count > 0) {
        memmove(m_0.Ptr() + pos, m_0.Ptr() + pos + count,
                m_0.m_14 - pos - count);
        m_0.m_14 -= count;
        m_0.Ptr()[m_0.m_14] = 0;
    }
    return this;
}

// 0x0040e0e0
struct CUnk0040E0E0 {
    int *m_0;
    int m_4;
    int m_8;
    void Insert(int value, int pos);
};

void CUnk0040E0E0::Insert(int value, int pos)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        int *buf = (int *)operator new(m_8 * 4);
        memcpy(buf, m_0, m_4 * 4);
        operator delete(m_0);
        m_0 = buf;
    }
    memmove(&m_0[pos + 1], &m_0[pos], (m_4 - pos) * 4);
    m_0[pos] = value;
    m_4++;
}

// 0x00406280
#pragma pack(push, 1)
struct CItem00406280 {
    int m_0;
    unsigned short m_w4;
    int m_6;
};
#pragma pack(pop)

struct CUnk00406280 {
    CItem00406280 *m_0;
    int m_4;
    int m_8;
    void Insert(CItem00406280 item, int pos);
};

void CUnk00406280::Insert(CItem00406280 item, int pos)
{
    if (m_4 == m_8) {
        if (!m_8) {
            m_8 = 16;
        } else {
            m_8 *= 2;
        }
        CItem00406280 *buf =
            (CItem00406280 *)operator new(m_8 * sizeof(CItem00406280));
        memcpy(buf, m_0, m_4 * sizeof(CItem00406280));
        operator delete(m_0);
        m_0 = buf;
    }
    memmove(&m_0[pos + 1], &m_0[pos],
            (m_4 - pos) * sizeof(CItem00406280));
    m_0[pos].m_0 = item.m_0;
    m_0[pos].m_w4 = item.m_w4;
    m_0[pos].m_6 = item.m_6;
    m_4++;
}

// 0x004013f0
struct CUnk004013F0 {
    int m_0;
    int m_4;
    char _pad[4];
    char *m_c;
    char m_b10;
    char m_buf[1];
    void Reserve(int bits);
};

extern void *Helper0042457B2(unsigned int size);
extern void *Helper004245FE(void *p, unsigned int size);

void CUnk004013F0::Reserve(int bits)
{
    if (bits <= 0) {
        return;
    }
    int total = m_0 + bits;
    if (total <= 0) {
        return;
    }
    if (((m_4 - 1) & ~7) < ((total - 1) & ~7)) {
        int capacity = total * 2;
        int bytes = (capacity + 7) >> 3;
        if (m_c == m_buf) {
            if (bytes > 0x100) {
                char *buf = (char *)Helper0042457B2(bytes);
                memcpy(buf, m_buf, (m_4 + 7) >> 3);
                m_c = buf;
            }
        } else {
            m_c = (char *)Helper004245FE(m_c, bytes);
        }
        if (capacity > m_4) {
            m_4 = capacity;
        }
    }
}

// 0x0040ddf0
struct CUnk0040DDF0 {
    int *m_0;
    unsigned int m_4;
    unsigned int m_8;
    void Set(int value, int fill, unsigned int index);
};

void CUnk0040DDF0::Set(int value, int fill, unsigned int index)
{
    if (m_4 > 0 && index < m_4) {
        m_0[index] = value;
        return;
    }
    if (index >= m_8) {
        m_8 = index + 1;
        int *buf = (int *)operator new(m_8 * 4);
        memcpy(buf, m_0, m_4 * 4);
        operator delete(m_0);
        m_0 = buf;
    }
    while (m_4 < index) {
        m_0[m_4++] = fill;
    }
    m_0[m_4++] = value;
}

// 0x004017a0
struct CUnk004017A0 {
    unsigned int m_0;
    char _pad[8];
    char *m_c;
    void Helper(int bits);
    void Helper2(void *src, int bits, int flag);
    void Wrap(void *src, int bits);
};

void CUnk004017A0::Wrap(void *src, int bits)
{
    if (!bits || !src) {
        return;
    }
    if (!(m_0 & 7)) {
        Helper(bits * 8);
        memcpy(m_c + ((m_0 + 7) >> 3), src, bits);
        m_0 += bits * 8;
    } else {
        Helper2(src, bits * 8, 1);
    }
}

// 0x0040f180
struct CUnk0040F180 {
    char _pad[4];
    unsigned int m_4;
    unsigned int Helper(int a, int *flag);
    void Helper2(int value);
    void Helper3(int value, unsigned int index);
    int Wrap(int a, int *value);
};

int CUnk0040F180::Wrap(int a, int *value)
{
    unsigned int result = Helper(a, &a);
    if ((unsigned char)a) {
        return -1;
    }
    if (result >= m_4) {
        Helper2(*value);
        return m_4 - 1;
    }
    Helper3(*value, result);
    return result;
}

// 0x00410260
struct CUnk00410260 {
    char _pad[4];
    unsigned int m_4;
    unsigned int Helper(int a, int *flag);
    void Helper2(int value);
    void Helper3(int value, unsigned int index);
    int Wrap(int a, int *value);
};

int CUnk00410260::Wrap(int a, int *value)
{
    unsigned int result = Helper(a, &a);
    if ((unsigned char)a) {
        return -1;
    }
    if (result >= m_4) {
        Helper2(*value);
        return m_4 - 1;
    }
    Helper3(*value, result);
    return result;
}

// 0x00403010
#pragma pack(push, 1)
struct CId00403010 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned char Equal(CId00403010 *other);
};
#pragma pack(pop)

extern CId00403010 g_id00403010;

struct CBase00403010 {
    void Helper(CId00403010 id, CId00403010 *out);
    void Helper2(CId00403010 *out);
};

struct CUnk00403010 {
    CId00403010 *Wrap(CId00403010 *out);
};

CId00403010 *CUnk00403010::Wrap(CId00403010 *out)
{
    int value = *(int *)((char *)this - 0xaaa);
    CId00403010 local;
    if (!value) {
        out->binaryAddress = g_id00403010.binaryAddress;
        out->port = g_id00403010.port;
        return out;
    }
    CBase00403010 *base = (CBase00403010 *)((char *)this - 0xdde);
    base->Helper(*(CId00403010 *)(value + 1), &local);
    if (local.Equal(&g_id00403010)) {
        base->Helper2(out);
    } else {
        out->binaryAddress = local.binaryAddress;
        out->port = local.port;
    }
    return out;
}

// 0x00409430
#pragma pack(push, 1)
struct CId00409430 {
    unsigned int binaryAddress;
    unsigned short port;
};
#pragma pack(pop)

struct CIdObj00409430 {
    unsigned char Equal(void *p);
};

struct CObj00409430 {
    char _pad[0x73c];
    struct CSub00409430 *m_73c;
};

struct CSub00409430 {
    void Helper();
    void Helper2(void *src, int size);
};

struct CUnk00409430 {
    char _pad[0xb];
    CSub00409430 m_b;
    char _pad2[0x22d - 0xc];
    char m_22d;
    CObj00409430 *Helper(CId00409430 id, int a, int b);
    void Wrap(CId00409430 id, void *src, int size);
};

void CUnk00409430::Wrap(CId00409430 id, void *src, int size)
{
    if (((CIdObj00409430 *)&id)->Equal(&m_22d)) {
        m_b.Helper();
        if (src && size > 0) {
            m_b.Helper2(src, size);
        }
    } else {
        CObj00409430 *obj = Helper(id, 0, 1);
        if (obj) {
            CSub00409430 *sub = (CSub00409430 *)((char *)obj + 0x73c);
            sub->Helper();
            sub->Helper2(src, size);
        }
    }
}

// 0x004010f0
struct CUnk004010F0 {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_b10;
    char m_buf[1];
    CUnk004010F0(void *src, int bits, unsigned char flag);
};

extern void *Helper0042457B3(unsigned int size);

CUnk004010F0::CUnk004010F0(void *src, int bits, unsigned char flag)
{
    m_0 = bits * 8;
    m_8 = 0;
    m_b10 = flag;
    m_4 = bits * 8;
    if (flag) {
        if ((unsigned int)bits > 0) {
            if ((unsigned int)bits < 0x100) {
                m_c = m_buf;
                m_4 = 0x800;
            } else {
                m_c = (char *)Helper0042457B3(bits);
            }
            memcpy(m_c, src, bits);
        } else {
            m_c = 0;
        }
    } else {
        m_c = (char *)src;
    }
}

// 0x0040bce0
#pragma pack(push, 1)
struct CIdObj0040BCE0 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned char Equal(void *p);
};

struct CNode0040BCE0 {
    char _pad[2];
    CIdObj0040BCE0 m_id;
    unsigned int m_8;
    char _pad2[4];
    unsigned char *m_10;
};
#pragma pack(pop)

extern char g_sz0040BCE0[];

struct CUnk0040BCE0 {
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
    virtual void V15(CNode0040BCE0 *node);
    CNode0040BCE0 *Helper();
    void Helper2(CIdObj0040BCE0 id, unsigned char *data, int size);
    CNode0040BCE0 *Wrap();
};

CNode0040BCE0 *CUnk0040BCE0::Wrap()
{
    CNode0040BCE0 *node;
    for (node = Helper(); node; node = Helper()) {
        unsigned char *data = node->m_10;
        if (!(data[0] == 0x14 ||
              (node->m_8 > 5 && data[0] == 0x28 && data[5] == 0x14))) {
            break;
        }
        if (node->m_id.Equal(g_sz0040BCE0)) {
            Helper2(node->m_id, data, node->m_8);
        }
        V15(node);
    }
    return node;
}

// 0x004109a0
extern void *__cdecl operator new(unsigned int size, void *p);
struct CNode004109A0 {
    int m_0;
    struct CNode004109A0 *m_4;
    int m_8;
    CNode004109A0();
    void Helper(void *p);
};

struct CArg004109A0 {
    char _pad[0xe];
    unsigned char m_be;
};

struct CUnk004109A0 {
    CNode004109A0 **m_0;
    unsigned int m_4;
    int m_8;
    void Helper(unsigned char idx);
    void Helper2(CNode004109A0 *node, int fill, unsigned char idx);
    void Wrap(CArg004109A0 *p);
};

void CUnk004109A0::Wrap(CArg004109A0 *p)
{
    if (p->m_be >= 0x20) {
        return;
    }
    CNode004109A0 *node = 0;
    if (p->m_be < m_4) {
        node = m_0[p->m_be];
    }
    if (!node) {
        node = (CNode004109A0 *)operator new(sizeof(CNode004109A0));
        if (node) {
            new (node) CNode004109A0();
        }
        Helper2(node, 0, p->m_be);
        node = m_0[p->m_be];
    } else if (node->m_0) {
        Helper(p->m_be);
    }
    if (node->m_4) {
        node->m_8 = (int)node->m_4->m_4;
    }
    node->Helper(&p);
}

// 0x00401830
struct CUnk00401830 {
    void Helper();
    void Helper2();
    void Helper3(void *src, int bits, int flag);
    void Wrap(void *src, int bits, unsigned char flag);
};

void CUnk00401830::Wrap(void *src, int bits, unsigned char flag)
{
    int count = (bits >> 3) - 1;
    unsigned char value = flag ? 0 : 0xff;
    while (count > 0) {
        if (((unsigned char *)src)[count] != value) {
            Helper2();
            Helper3(src, count * 8 + 8, 1);
            return;
        }
        Helper();
        count--;
    }
    unsigned char *p = (unsigned char *)src + count;
    if (flag ? (*p & 0xf0) != 0 : (*p & 0xf0) != 0xf0) {
        Helper2();
        Helper3(p, 8, 1);
    } else {
        Helper();
        Helper3(p, 4, 1);
    }
}

// 0x0041b9f0
extern int Helper0041B990(void *a, void *b);
extern int Helper0041B4A0(char *buf, int size, int a, void *b, void *c,
                          int *index);
extern char g_buf0041B9F0[];

char *Wrap0041B9F0(void *a, void **b, int index, int *outIndex, int *out)
{
    void *value = b[index++];
    int result = Helper0041B990(a, value);
    *out = Helper0041B4A0(g_buf0041B9F0, 0xfff, result, a, b, &index);
    return g_buf0041B9F0;
}

// 0x0041ade0
extern char g_sz0041ADE0[];
extern int Helper0041E470(void *p, const char *name, int *out);
extern void Helper0041E6E0(void *p, int arg);
extern void Helper0041E720(void *p, int *out, int arg);

struct CUnk0041ADE0 {
    int Wrap(int arg);
};

int CUnk0041ADE0::Wrap(int arg)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper0041E470(this, g_sz0041ADE0, &local.m_4)) {
        Helper0041E6E0(this, arg);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041ae80
extern char g_sz0041AE80[];
extern int Helper0041E470(void *p, const char *name, int *out);
extern void Helper0041E6E0(void *p, int arg);
extern void Helper0041E720(void *p, int *out, int arg);

struct CUnk0041AE80 {
    int Wrap(int arg);
};

int CUnk0041AE80::Wrap(int arg)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 1;
    if (!Helper0041E470(this, g_sz0041AE80, &local.m_4)) {
        Helper0041E6E0(this, arg);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041bab0
struct CArg0041BAB0 {
    char _pad[4];
    int m_4;
    int *m_8;
};

extern char *Helper0041B9F0_2(void *a, CArg0041BAB0 *b, int index, int *outIndex,
                              int *out);
extern void *Helper0041B9A0(void *a, int b, char *str);

void *Wrap0041BAB0(void *a, CArg0041BAB0 *b, int c)
{
    return Helper0041B9A0(a, b->m_4,
                          Helper0041B9F0_2(a, b, 3, &c, b->m_8));
}

// 0x0040f0c0
#pragma pack(push, 1)
struct CNode0040F0C0 {
    char _pad[1];
    int m_1;
    char _pad2[0xc5 - 5];
    CNode0040F0C0 *m_c5;
};
#pragma pack(pop)

extern CNode0040F0C0 *Helper0040E230();

int Wrap0040F0C0()
{
    int sum = 0;
    CNode0040F0C0 *node = Helper0040E230();
    while (node) {
        sum += node->m_1;
        node = node->m_c5;
    }
    return sum;
}

// 0x0041dcf0
extern unsigned char g_table0041DCF0[];

void Wrap0041DCF0(unsigned char a, unsigned char b, unsigned char *data,
                  int size)
{
    int flag = 0;
    int i = 0;
    if (size) {
        do {
            unsigned char value = g_table0041DCF0[data[i]];
            data[i] = value;
            if (!flag) {
                value ^= a;
                flag = 1;
            } else {
                value ^= b;
                flag--;
            }
            data[i] = value;
            i++;
        } while (i != size);
    }
}

// 0x00404780
#pragma pack(push, 1)
struct CId00404780 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned char Equal(void *p);
    unsigned char Equal2(void *p);
};

struct CUnk00404780 {
    char _pad[0xc0e];
    struct CSub00404780 *m_c0e;
    char m_c12;
    char _pad3[0xc18 - 0xc13];
    unsigned char m_bc18;
    unsigned char m_bc19;
    void Wrap(void *src, int size, struct CId00404780 id);
};
#pragma pack(pop)

struct CSub00404780 {
    void Helper(void *src, int size);
};

void CUnk00404780::Wrap(void *src, int size, CId00404780 idValue)
{
    if (!m_bc19) {
        return;
    }
    CId00404780 *id = (CId00404780 *)&m_c12;
    if (!((idValue.Equal(id) && !m_bc18) ||
          (idValue.Equal2(id) && m_bc18 == 1))) {
        return;
    }
    m_c0e->Helper((char *)src + 1, size - 1);
    m_bc19 = 0;
}

// 0x0040e2d0
#pragma pack(push, 1)
struct CArg0040E2D0 {
    char _pad[1];
    int m_1;
    unsigned short m_w5[1];
};
#pragma pack(pop)

unsigned char __stdcall Wrap0040E2D0(unsigned short value, CArg0040E2D0 *p,
                                     int *out)
{
    int hi = p->m_1 - 1;
    int lo = 0;
    int mid = p->m_1 / 2;
    for (;;) {
        if (value == p->m_w5[mid]) {
            *out = mid;
            return 1;
        }
        if (value < p->m_w5[mid]) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
        mid = lo + (hi - lo) / 2;
        if (lo > hi) {
            *out = lo;
            return 0;
        }
    }
}

// 0x00420030
extern int Helper004266D1(const char *str);
extern int Helper0041FBC0(void *a, int b, void *src, int *out);
extern void Helper0041FCC0(void *a, const char *str, int b, int c, int size);
extern void Helper0041E6E0_2(void *a, int b);

void Wrap00420030(void *a, void *src, int *out, const char *str, int c, int flag)
{
    int length;
    if (flag) {
        length = Helper004266D1(str);
    } else {
        length = strlen(str);
    }
    length++;
    int cc = c;
    if (cc) {
        length = (length + 3) >> 2;
    }
    int local;
    if (!Helper0041FBC0(a, length, src, &local)) {
        if (out) {
            *out = local;
        }
        Helper0041FCC0((void *)local, str, cc, flag, 0x7fffffff);
        Helper0041E6E0_2(a, *(int *)src);
    }
}

// 0x0040eea0
#pragma pack(push, 1)
struct CNode0040EEA0 {
    unsigned short m_w0;
    char _pad[4];
    int m_6;
    int m_a;
    unsigned char m_be;
    unsigned short m_wf;
    char _pad2[0x1b - 0x11];
    int m_1b;
    int m_1f;
    int m_23;
    int m_27;
    int m_2b;
    void *m_2f;
};
#pragma pack(pop)

struct CSub0040EEA0 {
    CNode0040EEA0 *Helper();
};

struct CUnk0040EEA0 {
    char _pad[0x6f2];
    CSub0040EEA0 m_6f2;
    CNode0040EEA0 *Wrap(CNode0040EEA0 *src, int offset, int size, int a,
                         int b);
};

CNode0040EEA0 *CUnk0040EEA0::Wrap(CNode0040EEA0 *src, int offset, int size,
                                  int a, int b)
{
    CNode0040EEA0 *node = m_6f2.Helper();
    if (size > 0) {
        node->m_2f = operator new(size);
        memcpy(node->m_2f, (char *)src->m_2f + offset, size);
    } else {
        node->m_2f = 0;
    }
    node->m_2b = size * 8;
    node->m_23 = 0;
    node->m_27 = 0;
    node->m_1b = a;
    node->m_1f = b;
    node->m_wf = src->m_wf;
    node->m_be = src->m_be;
    node->m_w0 = src->m_w0;
    node->m_6 = src->m_6;
    node->m_a = src->m_a;
    return node;
}

// ---- CRT-shaped (/Os) ----

#pragma optimize("s", on)

// 0x00426c97
struct CPair00426C97 {
    int m_0;
    int m_4;
};

extern CPair00426C97 Helper0042C620(int a);

int Wrap00426C97(int a, CPair00426C97 *out)
{
    CPair00426C97 value = Helper0042C620(a);
    *out = value;
    return (value.m_0 & value.m_4) == -1 ? -1 : 0;
}

// 0x00426a74
struct CObj00426A74 {
    char _pad[0x28];
    int m_28;
    char _pad2[0x48 - 0x2c];
    unsigned short *m_48;
    char _pad3[0x64 - 0x4c];
    struct CObj00426A74 *m_64;
};

extern CObj00426A74 *Helper00429713();
extern CObj00426A74 *Helper0042969F();
extern int Helper0042A34C(CObj00426A74 *p, int a, int b);
extern void *g_value00426A74;

int Wrap00426A74(int a, int b)
{
    CObj00426A74 *obj = Helper00429713()->m_64;
    if (obj != (CObj00426A74 *)g_value00426A74) {
        obj = Helper0042969F();
    }
    if (obj->m_28 > 1) {
        return Helper0042A34C(obj, a, 8);
    }
    return ((unsigned char *)obj->m_48)[a * 2] & 8;
}

// 0x00433885
struct CObj00433885 {
    char _pad[4];
    int m_4;
    char _pad2[4];
    int m_c;
    char _pad3[0x60 - 0x10];
    struct CObj00433885 *m_60;
};

extern CObj00433885 *Helper00429713_2();
extern CObj00433885 *Helper0043060D();
extern int Helper0043397F(int a, int b, int c, int d, int e, int f, int g);
extern void *g_value00433885;

int Wrap00433885(int a, int b, int c)
{
    CObj00433885 *obj = Helper00429713_2()->m_60;
    if (obj != (CObj00433885 *)g_value00433885) {
        obj = Helper0043060D();
    }
    if (!c) {
        return 0;
    }
    int result = Helper0043397F(obj->m_c, 1, a, c, b, c, obj->m_4);
    if (!result) {
        return 0x7fffffff;
    }
    return result - 2;
}

// 0x00424f23
struct CNode00424F23 {
    char _pad[4];
    CNode00424F23 *m_4;
};

struct CObj00424F23 {
    char _pad[0x88];
    CNode00424F23 *m_88;
};

extern CObj00424F23 *Helper00429713_3();
extern void Helper0042A2C8();

void Wrap00424F23(CNode00424F23 *node)
{
    if (node == Helper00429713_3()->m_88) {
        Helper00429713_3()->m_88 = node->m_4;
        return;
    }
    CNode00424F23 *cur = Helper00429713_3()->m_88;
    while (cur->m_4) {
        if (node == cur->m_4) {
            cur->m_4 = node->m_4;
            return;
        }
        cur = cur->m_4;
    }
    Helper0042A2C8();
}

// 0x004214e0
#pragma optimize("t", on)
extern unsigned int g_seed004214E0;
extern int Helper00426A01(int a);

struct CArg004214E0 {
    char _pad[4];
    unsigned int m_4;
};

int Wrap004214E0(int dummy, CArg004214E0 *p)
{
    if (g_seed004214E0 == 0xcaa938db) {
        g_seed004214E0 = Helper00426A01(0);
    }
    g_seed004214E0 = g_seed004214E0 * 0x41c64e6d + 0x3039;
    int result = (g_seed004214E0 >> 16) & 0x7fffffff;
    if (p->m_4) {
        result %= p->m_4;
    }
    return result;
}
#pragma optimize("s", on)

// 0x004251ea
struct CObj004251EA {
    char _pad[0x28];
    int m_28;
    char _pad2[0x48 - 0x2c];
    unsigned short *m_48;
    char _pad3[0x64 - 0x4c];
    struct CObj004251EA *m_64;
};

extern CObj004251EA *Helper00429713_4();
extern CObj004251EA *Helper0042969F_2();
extern int Helper0042A34C_2(CObj004251EA *p, int a, int b);
extern void *g_value004251EA;

int Wrap004251EA(const char *str)
{
    CObj004251EA *obj = Helper00429713_4()->m_64;
    if (obj != (CObj004251EA *)g_value004251EA) {
        obj = Helper0042969F_2();
    }
    while (obj->m_28 > 1 ? Helper0042A34C_2(obj, (unsigned char)*str, 8)
                          : (((unsigned char *)obj->m_48)
                                 [(unsigned char)*str * 2] &
                             8)) {
        str++;
    }
    int digit = (unsigned char)*str++;
    int sign = digit;
    if (sign == '-' || sign == '+') {
        digit = (unsigned char)*str++;
    }
    int result = 0;
    for (;;) {
        if (digit < '0' || digit > '9') {
            break;
        }
        result = result * 10 + digit - '0';
        digit = (unsigned char)*str++;
    }
    return sign == '-' ? -result : result;
}

#pragma optimize("t", on)
