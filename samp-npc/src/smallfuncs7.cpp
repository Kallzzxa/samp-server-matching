// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 7. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
#include <string.h>
#include <stdlib.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);

// ---- misc wrappers ----

// 0x0041bbb0
extern char g_sz0041BBB0[];
extern void Helper004240E0(const char *fmt, ...);
extern __declspec(dllimport) int __stdcall Helper0041BBD0();

int Wrap0041BBB0(int dummy, int *p)
{
    if (!*p) {
        return Helper0041BBD0();
    }
    Helper004240E0(g_sz0041BBB0, (unsigned int)*p >> 2, 0);
    return 0;
}

// 0x00404d20
#pragma pack(push, 1)
struct CNode00404D20 {
    char _pad[4];
    unsigned char m_b4;
    CNode00404D20 *m_5;
};
#pragma pack(pop)

struct CUnk00404D20 {
    char _pad[4];
    CNode00404D20 *m_4;
    void *m_8;
    void Wrap();
};

void CUnk00404D20::Wrap()
{
    if (m_4->m_5 == m_8 || m_4->m_5->m_b4 == 1) {
        CNode00404D20 *old = m_4->m_5;
        m_4->m_5 = (CNode00404D20 *)operator new(9);
        m_4->m_5->m_5 = old;
    }
    m_4 = m_4->m_5;
}

// 0x0040e850
#pragma pack(push, 1)
struct CInner0040E850 {
    char _pad[0x11];
    unsigned short m_w11;
};
#pragma pack(pop)

struct CRet0040E850 {
    CInner0040E850 *m_0;
};

struct CSub0040E850 {
    CRet0040E850 *Helper(int a);
};

struct CArg0040E850 {
    char _pad[8];
    CSub0040E850 m_8;
};

int Wrap0040E850(unsigned short *a, CArg0040E850 **pp)
{
    CSub0040E850 *sub = (CSub0040E850 *)((char *)*pp + 8);
    if (*a < sub->Helper(0)->m_0->m_w11) {
        return -1;
    }
    return *a != sub->Helper(0)->m_0->m_w11;
}

// 0x00404300
struct CObj00404300 {
    void Helper(char *buf);
};

extern CObj00404300 g_p00404300;

int Wrap00404300()
{
    __declspec(align(8)) char buf[0xa0];
    memset(buf, 0, sizeof(buf));
    g_p00404300.Helper(buf);
    int count = 0;
    if (buf[0]) {
        char *p = buf;
        do {
            p += 0x10;
            count++;
        } while (*p);
    }
    return count;
}

// 0x0041dde0
struct CHdr0041DDE0 {
    char _pad[0xa];
    short m_wa;
    int m_c;
    char _pad3[0x24 - 0x10];
    int m_24;
};

struct CAmx0041DDE0 {
    CHdr0041DDE0 *m_0;
    char _pad[0x10 - 4];
    int m_10;
    char _pad2[0x4c - 0x14];
    int m_4c;
    char _pad3[0x64 - 0x50];
    int m_64;
};

typedef int (__cdecl *Fn0041DDE0)(CAmx0041DDE0 *amx, int params);

int Wrap0041DDE0(CAmx0041DDE0 *amx, int index, int *out, int params)
{
    CHdr0041DDE0 *hdr = amx->m_0;
    Fn0041DDE0 fn = *(Fn0041DDE0 *)((char *)hdr + hdr->m_24 +
                                    hdr->m_wa * index);
    if (amx->m_64) {
        int *slot = (int *)((char *)hdr + hdr->m_c + amx->m_10 - 4);
        if (*slot != 0x7a) {
            slot[-1] = amx->m_64;
            *slot = (int)fn;
        }
    }
    amx->m_4c = 0;
    *out = fn(amx, params);
    return amx->m_4c;
}

// ---- tree rotations / iterator ----

// 0x0041c640
struct CNode0041C640 {
    CNode0041C640 *m_left;
    CNode0041C640 *m_parent;
    CNode0041C640 *m_right;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk0041C640 {
    char _pad[4];
    CNode0041C640 *m_head;
    void Wrap(CNode0041C640 *node);
};

void CUnk0041C640::Wrap(CNode0041C640 *node)
{
    CNode0041C640 *right = node->m_right;
    node->m_right = right->m_left;
    if (!right->m_left->m_b15) {
        right->m_left->m_parent = node;
    }
    right->m_parent = node->m_parent;
    if (node == m_head->m_parent) {
        m_head->m_parent = right;
    } else if (node == node->m_parent->m_left) {
        node->m_parent->m_left = right;
    } else {
        node->m_parent->m_right = right;
    }
    right->m_left = node;
    node->m_parent = right;
}

// 0x0041c520
struct CNode0041C520 {
    CNode0041C520 *m_left;
    CNode0041C520 *m_parent;
    CNode0041C520 *m_right;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk0041C520 {
    char _pad[4];
    CNode0041C520 *m_head;
    void Wrap(CNode0041C520 *node);
};

void CUnk0041C520::Wrap(CNode0041C520 *node)
{
    CNode0041C520 *left = node->m_left;
    node->m_left = left->m_right;
    if (!left->m_right->m_b15) {
        left->m_right->m_parent = node;
    }
    left->m_parent = node->m_parent;
    if (node == m_head->m_parent) {
        m_head->m_parent = left;
    } else if (node == node->m_parent->m_right) {
        node->m_parent->m_right = left;
    } else {
        node->m_parent->m_left = left;
    }
    left->m_right = node;
    node->m_parent = left;
}

// 0x0041c580
struct CNode0041C580 {
    CNode0041C580 *m_left;
    CNode0041C580 *m_parent;
    CNode0041C580 *m_right;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk0041C580 {
    CNode0041C580 *m_0;
    void Wrap();
};

void CUnk0041C580::Wrap()
{
    if (!m_0->m_b15) {
        CNode0041C580 *node = m_0->m_right;
        if (!node->m_b15) {
            while (!node->m_left->m_b15) {
                node = node->m_left;
            }
            m_0 = node;
        } else {
            CNode0041C580 *parent = m_0->m_parent;
            while (!parent->m_b15 && m_0 == parent->m_right) {
                m_0 = parent;
                parent = parent->m_parent;
            }
            m_0 = parent;
        }
    }
}

// 0x0041c5e0
struct CNode0041C5E0 {
    CNode0041C5E0 *m_left;
    CNode0041C5E0 *m_parent;
    CNode0041C5E0 *m_right;
    char _pad[0x15 - 0xc];
    unsigned char m_b15;
};

struct CUnk0041C5E0 {
    CNode0041C5E0 *m_0;
    void Wrap();
};

void CUnk0041C5E0::Wrap()
{
    if (m_0->m_b15) {
        m_0 = m_0->m_right;
    } else {
        CNode0041C5E0 *node = m_0->m_left;
        if (!node->m_b15) {
            while (!node->m_right->m_b15) {
                node = node->m_right;
            }
            m_0 = node;
        } else {
            CNode0041C5E0 *parent = m_0->m_parent;
            while (!parent->m_b15 && m_0 == parent->m_left) {
                m_0 = parent;
                parent = parent->m_parent;
            }
            if (!parent->m_b15) {
                m_0 = parent;
            }
        }
    }
}

// 0x0041c950
struct CNode0041C950 {
    CNode0041C950 *m_left;
    CNode0041C950 *m_parent;
    CNode0041C950 *m_right;
    unsigned int m_c;
    char _pad[0x15 - 0x10];
    unsigned char m_b15;
};

struct CIter0041C950 {
    CNode0041C950 *m_0;
    CIter0041C950(CNode0041C950 *node) : m_0(node) {}
};

struct CUnk0041C950 {
    char _pad[4];
    CNode0041C950 *m_head;
    CIter0041C950 Wrap(unsigned int *key);
};

CIter0041C950 CUnk0041C950::Wrap(unsigned int *key)
{
    CNode0041C950 *result = m_head;
    CNode0041C950 *node = m_head->m_parent;
    while (!node->m_b15) {
        if (node->m_c >= *key) {
            result = node;
            node = node->m_left;
        } else {
            node = node->m_right;
        }
    }
    if (result == m_head || *key < result->m_c) {
        return CIter0041C950(m_head);
    }
    return CIter0041C950(result);
}

// ---- list / queue / slots ----

// 0x0040e340
struct CNode0040E340 {
    char _pad[4];
    CNode0040E340 *m_prev;
    CNode0040E340 *m_next;
};

struct CUnk0040E340 {
    int m_count;
    CNode0040E340 *m_head;
    CNode0040E340 *m_cur;
    void Wrap();
};

void CUnk0040E340::Wrap()
{
    if (m_count == 0) {
        return;
    }
    if (m_count == 1) {
        operator delete(m_head);
        m_head = 0;
        m_count = 0;
        m_cur = 0;
        return;
    }
    m_cur->m_prev->m_next = m_cur->m_next;
    m_cur->m_next->m_prev = m_cur->m_prev;
    CNode0040E340 *next = m_cur->m_next;
    if (m_cur == m_head) {
        m_head = next;
    }
    operator delete(m_cur);
    m_count--;
    m_cur = next;
}

// 0x00401b20
struct CItem00401B20 {
    int m_0;
};

struct CNode00401B20 {
    CItem00401B20 *m_0;
    CNode00401B20 *m_prev;
    CNode00401B20 *m_next;
};

struct CUnk00401B20 {
    int m_count;
    CNode00401B20 *m_head;
    CNode00401B20 *m_cur;
    void Wrap(CItem00401B20 **p);
};

void CUnk00401B20::Wrap(CItem00401B20 **p)
{
    if (m_count == 0) {
        m_head = (CNode00401B20 *)operator new(0xc);
        m_head->m_0 = *p;
        m_head->m_next = m_head;
        m_head->m_prev = m_head;
        m_count = 1;
        m_cur = m_head;
    } else if (m_count == 1) {
        m_cur = (CNode00401B20 *)operator new(0xc);
        m_head->m_next = m_cur;
        m_head->m_prev = m_cur;
        m_cur->m_prev = m_head;
        m_cur->m_next = m_head;
        CItem00401B20 *item = *p;
        m_cur->m_0 = item;
        m_count = 2;
        m_cur = m_head;
    } else {
        CNode00401B20 *node = (CNode00401B20 *)operator new(0xc);
        node->m_0 = *p;
        node->m_prev = m_cur;
        node->m_next = m_cur->m_next;
        m_cur->m_next->m_prev = node;
        m_cur->m_next = node;
        m_count++;
    }
}

// 0x0040e5a0
struct CUnk0040E5A0 {
    int *m_data;
    unsigned int m_head;
    unsigned int m_tail;
    unsigned int m_cap;
    void Wrap(int *p);
};

void CUnk0040E5A0::Wrap(int *p)
{
    if (m_cap == 0) {
        m_data = (int *)operator new(0x40);
        m_head = 0;
        m_tail = 1;
        m_data[0] = *p;
        m_cap = 0x10;
        return;
    }
    m_data[m_tail] = *p;
    m_tail++;
    if (m_tail == m_cap) {
        m_tail = 0;
    }
    if (m_tail == m_head) {
        int *data = (int *)operator new(m_cap * 8);
        for (unsigned int i = 0; i < m_cap; i++) {
            data[i] = m_data[(m_head + i) % m_cap];
        }
        m_tail = m_cap;
        m_head = 0;
        m_cap *= 2;
        operator delete(m_data);
        m_data = data;
    }
}

// 0x0041e570
struct CObj0041E570 {
    char _pad[0x2c];
    int m_2c[4];
    int m_3c[4];
};

int Wrap0041E570(CObj0041E570 *p, int value, int other)
{
    int i;
    for (i = 0; i < 4; i++) {
        if (p->m_2c[i] == value) {
            break;
        }
    }
    if (i >= 4) {
        for (i = 0; i < 4; i++) {
            if (!p->m_2c[i]) {
                break;
            }
        }
        if (i >= 4) {
            return 0x14;
        }
    }
    p->m_2c[i] = value;
    p->m_3c[i] = other;
    return 0;
}

// 0x00405cd0
struct CSub00405CD0 {
    ~CSub00405CD0();
};

#pragma pack(push, 1)
struct CUnk00405CD0 {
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
    char _pad[0x7d1 - 4];
    CSub00405CD0 *m_7d1;
    CSub00405CD0 *m_7d5;
    unsigned char Wrap(unsigned char flag);
};
#pragma pack(pop)

unsigned char CUnk00405CD0::Wrap(unsigned char flag)
{
    if (V10()) {
        return 0;
    }
    if (flag) {
        if (m_7d1) {
            delete m_7d1;
            m_7d1 = 0;
        }
    } else {
        if (m_7d5) {
            delete m_7d5;
            m_7d5 = 0;
        }
    }
    return 1;
}

// ---- binary search (ordered list) ----

// 0x0040e170
struct CKey0040E170 {
    int m_0;
};

struct CItem0040E170 {
    int m_0;
};

extern int Helper0040DA20(CKey0040E170 *key, CItem0040E170 *item);

struct CUnk0040E170 {
    CItem0040E170 *m_list;
    int m_count;
    unsigned int Wrap(CKey0040E170 *key, unsigned char *found);
};

unsigned int CUnk0040E170::Wrap(CKey0040E170 *key, unsigned char *found)
{
    if (m_count == 0) {
        *found = 0;
        return 0;
    }
    CItem0040E170 *list = m_list;
    int upper = m_count - 1;
    int lower = 0;
    int index = m_count / 2;
    for (;;) {
        int cmp = Helper0040DA20(key, &list[index]);
        if (cmp == 0) {
            *found = 1;
            return index;
        }
        if (cmp < 0) {
            upper = index - 1;
        } else {
            lower = index + 1;
        }
        index = lower + (upper - lower) / 2;
        if (lower > upper) {
            *found = 0;
            return lower;
        }
    }
}

// 0x0040f0f0
struct CKey0040F0F0 {
    int m_0;
};

struct CItem0040F0F0 {
    int m_0;
};

extern int Helper0040E850(CKey0040F0F0 *key, CItem0040F0F0 *item);

struct CUnk0040F0F0 {
    CItem0040F0F0 *m_list;
    int m_count;
    unsigned int Wrap(CKey0040F0F0 *key, unsigned char *found);
};

unsigned int CUnk0040F0F0::Wrap(CKey0040F0F0 *key, unsigned char *found)
{
    if (m_count == 0) {
        *found = 0;
        return 0;
    }
    CItem0040F0F0 *list = m_list;
    int upper = m_count - 1;
    int lower = 0;
    int index = m_count / 2;
    for (;;) {
        int cmp = Helper0040E850(key, &list[index]);
        if (cmp == 0) {
            *found = 1;
            return index;
        }
        if (cmp < 0) {
            upper = index - 1;
        } else {
            lower = index + 1;
        }
        index = lower + (upper - lower) / 2;
        if (lower > upper) {
            *found = 0;
            return lower;
        }
    }
}

// 0x0040f250
struct CKey0040F250 {
    int m_0;
};

struct CItem0040F250 {
    int m_0;
};

extern int Helper0040E200(CKey0040F250 *key, CItem0040F250 *item);

struct CUnk0040F250 {
    CItem0040F250 *m_list;
    int m_count;
    unsigned int Wrap(CKey0040F250 *key, unsigned char *found);
};

unsigned int CUnk0040F250::Wrap(CKey0040F250 *key, unsigned char *found)
{
    if (m_count == 0) {
        *found = 0;
        return 0;
    }
    CItem0040F250 *list = m_list;
    int upper = m_count - 1;
    int lower = 0;
    int index = m_count / 2;
    for (;;) {
        int cmp = Helper0040E200(key, &list[index]);
        if (cmp == 0) {
            *found = 1;
            return index;
        }
        if (cmp < 0) {
            upper = index - 1;
        } else {
            lower = index + 1;
        }
        index = lower + (upper - lower) / 2;
        if (lower > upper) {
            *found = 0;
            return lower;
        }
    }
}

// 0x004156f0
struct CKey004156F0 {
    int m_0;
};

struct CItem004156F0 {
    int m_0;
    int m_4;
};

extern int Helper00415670(CKey004156F0 *key, CItem004156F0 *item);

struct CUnk004156F0 {
    CItem004156F0 *m_list;
    int m_count;
    unsigned int Wrap(CKey004156F0 *key, unsigned char *found);
};

unsigned int CUnk004156F0::Wrap(CKey004156F0 *key, unsigned char *found)
{
    if (m_count == 0) {
        *found = 0;
        return 0;
    }
    CItem004156F0 *list = m_list;
    int upper = m_count - 1;
    int lower = 0;
    int index = m_count / 2;
    for (;;) {
        int cmp = Helper00415670(key, &list[index]);
        if (cmp == 0) {
            *found = 1;
            return index;
        }
        if (cmp < 0) {
            upper = index - 1;
        } else {
            lower = index + 1;
        }
        index = lower + (upper - lower) / 2;
        if (lower > upper) {
            *found = 0;
            return lower;
        }
    }
}

// 0x00406140
struct CKey00406140 {
    int m_0;
};

#pragma pack(push, 1)
struct CItem00406140 {
    char m_data[10];
};
#pragma pack(pop)

extern int Helper00403D50(CKey00406140 *key, CItem00406140 *item);

struct CUnk00406140 {
    CItem00406140 *m_list;
    int m_count;
    unsigned int Wrap(CKey00406140 *key, unsigned char *found);
};

unsigned int CUnk00406140::Wrap(CKey00406140 *key, unsigned char *found)
{
    if (m_count == 0) {
        *found = 0;
        return 0;
    }
    int upper = m_count - 1;
    int lower = 0;
    int index = m_count / 2;
    for (;;) {
        int cmp = Helper00403D50(key, &m_list[index]);
        if (cmp == 0) {
            *found = 1;
            return index;
        }
        if (cmp < 0) {
            upper = index - 1;
        } else {
            lower = index + 1;
        }
        index = lower + (upper - lower) / 2;
        if (lower > upper) {
            *found = 0;
            return lower;
        }
    }
}

// ---- script callbacks ----
// Helper0041E470 = amx_FindPublic, Helper0041E6E0 = amx_Push,
// Helper0041E720 = amx_Exec.
extern int Helper0041E470(void *p, const char *name, int *out);
extern void Helper0041E6E0(void *p, int arg);
extern void Helper0041E720(void *p, int *out, int arg);

// 0x0041ab50
extern char g_sz0041AB50[];

struct CUnk0041AB50 {
    int Wrap(int a1, int a2);
};

int CUnk0041AB50::Wrap(int a1, int a2)
{
    struct {
        int m_0;
        int m_4;
    } local;
    local.m_0 = 0;
    if (!Helper0041E470(this, g_sz0041AB50, &local.m_4)) {
        Helper0041E6E0(this, a2);
        Helper0041E6E0(this, a1);
        Helper0041E720(this, &local.m_0, local.m_4);
    }
    return local.m_0;
}

// 0x0041a9d0
extern char g_sz0041A9D0[];
extern void Helper0041B910(void *p);
extern void Helper00423D80(void *p);
extern void Helper0041BAA0(void *p);
extern void Helper00421580(void *p);

struct CUnk0041A9D0 {
    char _pad[0x68];
    unsigned char m_b68;
    unsigned char m_b69;
    void Wrap();
};

void CUnk0041A9D0::Wrap()
{
    int idx;
    if (!Helper0041E470(this, g_sz0041A9D0, &idx)) {
        Helper0041E720(this, &idx, idx);
    }
    if (m_b68) {
        Helper0041B910(this);
        Helper00423D80(this);
        Helper0041BAA0(this);
        Helper0041BAA0(this);
        Helper0041BAA0(this);
        Helper00421580(this);
    }
    m_b68 = 0;
    m_b69 = 0;
}

// 0x0041ac00
extern char g_sz0041AC00[];
extern void Helper00420030(void *p, int *a, int *b, char *str, int c,
                           int d);
extern void Helper0041FDC0(char *str, void *p, int a, int b);
extern void Helper0041FC20(void *p, int a);

struct CUnk0041AC00 {
    int Wrap(int a1, char *str);
};

int CUnk0041AC00::Wrap(int a1, char *str)
{
    struct {
        int m_0;
        int m_4;
        int m_8;
    } local;
    local.m_0 = 1;
    int len = strlen(str);
    int idx;
    if (!Helper0041E470(this, g_sz0041AC00, &idx)) {
        Helper00420030(this, &local.m_8, &local.m_4, str, 0, 0);
        Helper0041E6E0(this, a1);
        Helper0041E720(this, &local.m_0, idx);
        Helper0041FDC0(str, (void *)local.m_4, 0, len + 1);
        Helper0041FC20(this, local.m_8);
    }
    return local.m_0;
}

// 0x0041acf0
extern char g_sz0041ACF0[];

struct CUnk0041ACF0 {
    int Wrap(int a1, char *str);
};

int CUnk0041ACF0::Wrap(int a1, char *str)
{
    struct {
        int m_0;
        int m_4;
        int m_8;
    } local;
    local.m_0 = 1;
    int len = strlen(str);
    int idx;
    if (!Helper0041E470(this, g_sz0041ACF0, &idx)) {
        Helper00420030(this, &local.m_8, &local.m_4, str, 0, 0);
        Helper0041E6E0(this, a1);
        Helper0041E720(this, &local.m_0, idx);
        Helper0041FDC0(str, (void *)local.m_4, 0, len + 1);
        Helper0041FC20(this, local.m_8);
    }
    return local.m_0;
}

// ---- pool / cleanup / empty check ----

// 0x00404a40
#pragma pack(push, 1)
struct CNode00404A40 {
    char _pad[0x117];
    CNode00404A40 *m_next;
};
#pragma pack(pop)

struct CUnk00404A40 {
    CNode00404A40 *m_0;
    CNode00404A40 *m_4;
    CNode00404A40 *m_8;
    CNode00404A40 *m_c;
    int m_10;
    int m_14;
    void Wrap();
};

void CUnk00404A40::Wrap()
{
    m_c = m_8->m_next;
    int count = 1;
    CNode00404A40 *p = m_8->m_next;
    while (p != m_8) {
        p = p->m_next;
        count++;
    }
    if (count > 8) {
        int i = count - 8;
        do {
            CNode00404A40 *next = m_c->m_next;
            operator delete(m_c);
            m_c = next;
        } while (--i != 0);
    }
    m_8->m_next = m_c;
    m_c = m_8;
    m_0 = m_8;
    m_4 = m_8;
    m_14 = 0;
    m_10 = 0;
}

// 0x00415f10
struct CVec00415F10 {
    int m_0;
    int m_4;
    int m_8;
};

extern void *g_pp00415F10[1000];
extern unsigned char g_type00415F10[1000];

#pragma pack(push, 1)
struct CElem100415F10 {
    char _pad[0x16];
    int m_16;
    int m_1a;
    int m_1e;
    char _pad2[0x44 - 0x22];
};

#pragma pack(pop)
extern CElem100415F10 g_arr100415F10[1000];

#pragma pack(push, 1)
struct CElem200415F10 {
    char _pad[8];
    int m_8;
    int m_c;
    int m_10;
    char _pad2[0x3f - 0x14];
};

#pragma pack(pop)
extern CElem200415F10 g_arr200415F10[1000];

#pragma pack(push, 1)
struct CElem300415F10 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
    char _pad2[0x18 - 0x10];
};

#pragma pack(pop)
extern CElem300415F10 g_arr300415F10[1000];

int __stdcall Wrap00415F10(unsigned short id, CVec00415F10 *out)
{
    if (id >= 1000) {
        return 0;
    }
    if (!g_pp00415F10[id]) {
        return 0;
    }
    if (g_type00415F10[id] == 1) {
        out->m_0 = g_arr100415F10[id].m_16;
        out->m_4 = g_arr100415F10[id].m_1a;
        out->m_8 = g_arr100415F10[id].m_1e;
        return 1;
    }
    if (g_type00415F10[id] == 2) {
        out->m_0 = g_arr200415F10[id].m_8;
        out->m_4 = g_arr200415F10[id].m_c;
        out->m_8 = g_arr200415F10[id].m_10;
        return 1;
    }
    if (g_type00415F10[id] == 3) {
        out->m_0 = g_arr300415F10[id].m_4;
        out->m_4 = g_arr300415F10[id].m_8;
        out->m_8 = g_arr300415F10[id].m_c;
        return 1;
    }
    return 0;
}

// 0x00416d50
struct CSub00416D50 {
    virtual void V0();
    virtual void V1();
    virtual void V2(int a, int b);
};

struct CSub100416D50 {
    ~CSub100416D50();
};

struct CSub200416D50 {
    ~CSub200416D50();
};

struct CSub300416D50 {
    ~CSub300416D50();
};

struct CSub400416D50 {
    ~CSub400416D50();
};

extern void Helper004185A0(void *p);
extern void Helper00419850(void *p);
extern void Helper00403AC0(void *p);

#pragma pack(push, 1)
struct CUnk00416D50 {
    CSub00416D50 *m_0;
    CSub300416D50 *m_4;
    CSub400416D50 *m_8;
    char _pad[0x386 - 0xc];
    CSub100416D50 *m_386;
    CSub200416D50 *m_38a;
    void Wrap();
};
#pragma pack(pop)

void CUnk00416D50::Wrap()
{
    m_0->V2(0, 0);
    Helper004185A0(m_0);
    Helper00419850(m_0);
    Helper00403AC0(m_0);
    if (m_386) {
        delete m_386;
        m_386 = 0;
    }
    if (m_38a) {
        delete m_38a;
        m_38a = 0;
    }
    if (m_4) {
        delete m_4;
        m_4 = 0;
    }
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
}

// 0x0040ff00
struct CQueue0040FF00 {
    unsigned int m_head;
    unsigned int m_tail;
    unsigned int m_cap;
    char _pad[4];
    unsigned int Size()
    {
        return m_head <= m_tail ? m_tail - m_head
                                : m_cap - m_head + m_tail;
    }
};

struct CSub10040FF00 {
    unsigned int Helper();
};

struct CSub20040FF00 {
    unsigned char Helper();
};

struct CSub30040FF00 {
    unsigned int Helper();
};

struct CUnk0040FF00 {
    char _pad[4];
    unsigned int m_4;
    char _pad2[0x10 - 8];
    CQueue0040FF00 m_10;
    char _pad3[0x68 - 0x20];
    CQueue0040FF00 m_68[4];
    unsigned char Wrap();
};

unsigned char CUnk0040FF00::Wrap()
{
    CQueue0040FF00 *queue = m_68;
    for (unsigned int i = 0; i < 4; i++, queue++) {
        if (queue->Size() > 0) {
            return true;
        }
    }
    if (((CSub10040FF00 *)((char *)this + 0x1c))->Helper() > 0 ||
        !((CSub20040FF00 *)((char *)this + 0x3c))->Helper() ||
        m_10.Size() > 0 || m_4 > 0 ||
        ((CSub30040FF00 *)((char *)this + 0xa4))->Helper() > 0) {
        return 1;
    }
    return 0;
}

// ---- packet value stores ----
// Helper0041FB70 = amx_GetAddr(amx, addr, &phys).
extern void Helper0041FB70(void *amx, int addr, int *phys);

// 0x0041c1d0
struct CArg0041C1D0 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

struct CObj0041C1D0 {
    char _pad[4];
    void *m_4;
    void Helper(int *vec);
};

extern CObj0041C1D0 *g_p0041C1D0;

int Wrap0041C1D0(void *amx, CArg0041C1D0 *arg)
{
    if (!g_p0041C1D0->m_4) {
        return 0;
    }
    struct {
        int m_0;
        int m_4;
        int m_8;
        int m_c;
    } local;
    g_p0041C1D0->Helper(&local.m_4);
    Helper0041FB70(amx, arg->m_4, &local.m_0);
    *(int *)local.m_0 = local.m_4;
    Helper0041FB70(amx, arg->m_8, &local.m_0);
    *(int *)local.m_0 = local.m_8;
    Helper0041FB70(amx, arg->m_c, &local.m_0);
    *(int *)local.m_0 = local.m_c;
    return 1;
}

// 0x0041bf00
struct CArg0041BF00 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    int m_8;
    int m_c;
    int m_10;
};

struct CObj0041BF00 {
    char _pad[4];
    void **m_4;
};

extern CObj0041BF00 *g_p0041BF00;
extern int __stdcall Helper00415F10(unsigned short id, int *vec);

int Wrap0041BF00(void *amx, CArg0041BF00 *arg)
{
    struct {
        int m_0;
        int m_4;
        int m_8;
        int m_c;
    } local;
    if (!g_p0041BF00->m_4) {
        return 0;
    }
    if (arg->m_w4 >= 1000 || !g_p0041BF00->m_4[arg->m_w4] ||
        !Helper00415F10(arg->m_w4, &local.m_4)) {
        return 0;
    }
    Helper0041FB70(amx, arg->m_8, &local.m_0);
    *(int *)local.m_0 = local.m_4;
    Helper0041FB70(amx, arg->m_c, &local.m_0);
    *(int *)local.m_0 = local.m_8;
    Helper0041FB70(amx, arg->m_10, &local.m_0);
    *(int *)local.m_0 = local.m_c;
    return 1;
}

// 0x0041c110
struct CArg0041C110 {
    char _pad[4];
    unsigned short m_w4;
    char _pad2[2];
    int m_8;
    int m_c;
    int m_10;
};

struct CObj0041C110 {
    char _pad[4];
    void **m_4;
};

extern CObj0041C110 *g_p0041C110;
extern int __stdcall Helper00416140(unsigned short id, short *a, short *b,
                                    short *c);

int Wrap0041C110(void *amx, CArg0041C110 *arg)
{
    struct {
        int m_0;
        int m_4;
        int m_8;
    } local = {0, 0, 0};
    if (arg->m_w4 >= 1000 || !g_p0041C110->m_4[arg->m_w4] ||
        !Helper00416140(arg->m_w4, (short *)&local.m_4, (short *)&local.m_8,
                        (short *)&local.m_0)) {
        return 0;
    }
    int phys;
    Helper0041FB70(amx, arg->m_8, &phys);
    *(int *)phys = (unsigned short)local.m_0;
    Helper0041FB70(amx, arg->m_c, &phys);
    *(int *)phys = (short)local.m_4;
    Helper0041FB70(amx, arg->m_10, &phys);
    *(int *)phys = (short)local.m_8;
    return 1;
}

// ---- hash clear / ordered insert / map insert / find ----

// 0x00402570
struct CNode00402570 {
    void *m_0;
    CNode00402570 *m_4;
    CNode00402570 *m_8;
};

struct CUnk00402570 {
    char _pad[4];
    CNode00402570 *m_root;
    char _pad2[4];
    unsigned int m_count;
    CNode00402570 **Helper(void *key);
    void Wrap();
};

void CUnk00402570::Wrap()
{
    CNode00402570 *node = m_root;
    while (m_count > 0) {
        if (m_count == 1) {
            operator delete(m_root->m_0);
            operator delete(m_root);
            m_root = 0;
            m_count = 0;
        } else if (node->m_4) {
            node = node->m_4;
        } else if (node->m_8) {
            node = node->m_8;
        } else {
            CNode00402570 *parent = *Helper(node->m_0);
            if (parent->m_4 == node) {
                parent->m_4 = 0;
            } else {
                parent->m_8 = 0;
            }
            operator delete(node->m_0);
            operator delete(node);
            node = parent;
            m_count--;
        }
    }
}

// 0x00401de0
#pragma pack(push, 1)
struct CItem00401DE0 {
    unsigned char m_b0;
    unsigned int m_1;
};
#pragma pack(pop)

struct CNode00401DE0 {
    CItem00401DE0 *m_0;
    CNode00401DE0 *m_next;
};

struct CList00401DE0 {
    int m_count;
    CNode00401DE0 *m_head;
    CNode00401DE0 *m_cur;
    void Helper1(CItem00401DE0 **p);
    void Helper2();
    void Helper3(CItem00401DE0 **p);
};

void __stdcall Wrap00401DE0(CItem00401DE0 *item, CList00401DE0 *list)
{
    if (list->m_count == 0) {
        list->Helper1(&item);
        return;
    }
    if (list->m_head) {
        list->m_cur = list->m_head;
    }
    CItem00401DE0 *p = item;
    int i = 0;
    while (list->m_cur->m_0->m_1 < p->m_1) {
        list->Helper2();
        i++;
        if (i == list->m_count) {
            if (list->m_head) {
                list->m_cur = list->m_head->m_next;
            }
            list->Helper3(&item);
            return;
        }
    }
    list->Helper1(&item);
}

// 0x00415aa0
struct CKey00415AA0 {
    int m_0;
};

struct CVal00415AA0 {
    int m_0;
};

struct CItem00415AA0 {
    int m_0;
    int m_4;
};

struct CUnk00415AA0 {
    char _pad[0xc];
    int m_c;
    unsigned char Helper1(CKey00415AA0 *key);
    CItem00415AA0 *Helper2(int index);
    unsigned int Helper3(CKey00415AA0 *key, unsigned char *found);
    void Helper4(CKey00415AA0 *key, unsigned int index);
    unsigned int Helper5(CKey00415AA0 *key, CVal00415AA0 *pair);
    void Wrap(CKey00415AA0 *key, CVal00415AA0 *val);
};

void CUnk00415AA0::Wrap(CKey00415AA0 *key, CVal00415AA0 *val)
{
    if (Helper1(key)) {
        Helper2(m_c)->m_4 = val->m_0;
        return;
    }
    unsigned char found;
    unsigned int index = Helper3(key, &found);
    if (found) {
        Helper4(key, index);
        Helper2(index)->m_4 = val->m_0;
        return;
    }
    CVal00415AA0 pair[2];
    pair[0].m_0 = key->m_0;
    pair[1].m_0 = val->m_0;
    Helper4(key, Helper5(key, pair));
}

// 0x004076e0
#pragma pack(push, 1)
struct CId004076E0 {
    unsigned int binaryAddress;
    unsigned short port;
    unsigned char Helper(const CId004076E0 *other);
};

struct CEntry004076E0 {
    unsigned char m_b0;
    CId004076E0 m_1;
    char _pad[0xc69 - 7];
};

struct CItem004076E0 {
    char _pad[6];
    int m_6;
};

struct CSub004076E0 {
    unsigned int Helper1(CId004076E0 *key, unsigned char *found);
    CItem004076E0 *Helper2(unsigned int index);
};

struct CUnk004076E0 {
    char _pad[7];
    unsigned short m_w7;
    char _pad2[0x334 - 9];
    CEntry004076E0 *m_334;
    CSub004076E0 m_338;
    int Wrap(CId004076E0 id, unsigned char flag);
};
#pragma pack(pop)

extern CId004076E0 g_id004076E0;

int CUnk004076E0::Wrap(CId004076E0 id, unsigned char flag)
{
    if (id.Helper(&g_id004076E0)) {
        return -1;
    }
    if (flag) {
        unsigned char found;
        unsigned int index = m_338.Helper1(&id, &found);
        if (found) {
            return m_338.Helper2(index)->m_6;
        }
        return -1;
    }
    for (unsigned int i = 0; i < m_w7; i++) {
        if (m_334[i].m_b0 && m_334[i].m_1.Helper(&id)) {
            return i;
        }
    }
    return -1;
}

// ---- amx helpers ----

// 0x0041ffc0
extern int Helper0041FC40(int *cells, int *out);
extern void Helper0041FE90(char *buf, char **end, int base, int value);

int Wrap0041FFC0(int *cells, int *out)
{
    // R34: plain locals instead of the layout struct (obj
    // lea ecx,&end / lea edx,buf; orig lea eax,&end / lea
    // ecx,buf). Declaration order buf/result/end mirrors
    // orig slots under VC7.1 reverse allocation (buf
    // highest 12 bytes, result, end lowest; sub esp,0x14).
    char buf[12];
    int result;
    char *end;
    result = Helper0041FC40(cells, out);
    if (!result && (unsigned int)*cells <= 0xffffff) {
        int total = 0;
        int i = *out;
        while (i > 0) {
            char *bufp = buf;
            char **endp = &end;
            Helper0041FE90(bufp, endp, 10, *cells);
            total += end - buf;
            cells++;
            i--;
        }
        *out = total;
    }
    return result;
}

// 0x0041b330
extern int g_cells0041B330[];

void Wrap0041B330(char **out, int *remaining, int *cells, int width,
                  int maxlen)
{
    char *dst = *out;
    if (!cells) {
        cells = g_cells0041B330;
    }
    int len = 0;
    if (maxlen < 0) {
        while (cells[len]) {
            len++;
        }
    } else {
        while (len < maxlen) {
            if (!cells[len]) {
                break;
            }
            len++;
        }
    }
    if (len > *remaining) {
        len = *remaining;
    }
    *remaining -= len;
    width -= len;
    if (len) {
        int i = len;
        do {
            *dst++ = (char)*cells;
            cells++;
        } while (--i != 0);
    }
    while (width > 0) {
        width--;
        if (!*remaining) {
            break;
        }
        *dst++ = ' ';
        (*remaining)--;
    }
    *out = dst;
}

// 0x0041e470
extern void Helper0041E3F0(void *amx, void *local);
extern void Helper0041E410(void *amx, int index, char *buf);

int Wrap0041E470(void *amx, const char *name, int *out)
{
    struct {
        int m_0;
        int m_4;
        char m_buf[0x1c];
    } local;
    Helper0041E3F0(amx, &local);
    int upper = local.m_4 - 1;
    int lower = 0;
    while (lower <= upper) {
        int index = (upper + lower) / 2;
        Helper0041E410(amx, index, (char *)&local.m_4);
        int cmp = strcmp((char *)&local.m_4, name);
        if (cmp > 0) {
            upper = index - 1;
        } else if (cmp < 0) {
            lower = index + 1;
        } else {
            *out = index;
            return 0;
        }
    }
    *out = 0x7fffffff;
    return 0x13;
}

// ---- file io ----
extern void *Helper004256DE(const char *name, const char *mode);
extern void Helper004254FC(void *file);

// 0x0041dc30
extern char g_sz0041DC30[];
extern int Helper0041D730(void *file, int a);
extern int Helper0041D810(void *file, int a);
extern int Helper0041D8F0(const char *name);
extern int Helper0041DB80(const char *name);

int Wrap0041DC30(const char *name, int a, int mode)
{
    void *file = Helper004256DE(name, g_sz0041DC30);
    if (!file) {
        return 0;
    }
    if (mode == 1) {
        if (Helper0041D730(file, a)) {
            Helper004254FC(file);
            return Helper0041D8F0(name) != 0;
        }
        Helper004254FC(file);
        return 0;
    }
    if (mode == 2) {
        if (!Helper0041D810(file, a)) {
            Helper004254FC(file);
            return 0;
        }
        Helper004254FC(file);
        return Helper0041DB80(name) != 0;
    }
    return 0;
}

// 0x0041db80
extern char g_sz0041DB80[];
extern void Helper00425AB4(const void *ptr, int size, int count,
                           void *file);
extern int g_count0041DB80;
extern int *g_arr10041DB80;
extern char *g_arr20041DB80;

int Wrap0041DB80(const char *name)
{
    void *file = Helper004256DE(name, g_sz0041DB80);
    if (!file) {
        return 0;
    }
    int local0 = 1000;
    int local1 = 2;
    Helper00425AB4(&local0, 1, 4, file);
    Helper00425AB4(&local1, 1, 4, file);
    for (int i = 0; i != g_count0041DB80; i++) {
        Helper00425AB4(&g_arr10041DB80[i], 1, 4, file);
        Helper00425AB4(g_arr20041DB80 + i * 0x34, 1, 0x44, file);
    }
    Helper004254FC(file);
    return 1;
}
