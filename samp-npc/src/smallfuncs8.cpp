// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 8. Class names are placeholders encoding the
// function address; owning modules are not identified yet. Each function
// is verified byte-identical against samp-npc/asm/text/func_XXXXXXXX.s in
// CI before it is recorded in samp-npc/config/matched.txt.
//
// AMX helpers: Helper0041FB70 = amx_GetAddr(amx, addr, &phys),
// Helper0041FC40 = amx_StrLen(phys, &len), Helper0041FDC0 =
// amx_GetString(buf, phys, unpack, size). Native handlers take
// (amx, params) with params[0] = byte count of the remaining params.
#include <string.h>
#include <stdlib.h>
#include <malloc.h>

extern void *__cdecl operator new(unsigned int size);
extern void __cdecl operator delete(void *p);
extern int Helper0041FB70(void *amx, int addr, int *phys);
extern int Helper0041FC40(int *phys, int *len);
extern int Helper0041FDC0(char *buf, int *phys, int unpack, int size);
extern void Helper004240E0(const char *fmt, ...);

// ---- amx address / string helpers ----

// 0x00420ff0
struct CAmx00420FF0 {
    int *m_0;
    int m_4;
    char _pad[0x14 - 8];
    int m_14;
};

struct CHdr00420FF0 {
    char _pad[0x10];
    int m_10;
};

struct CArg00420FF0 {
    char _pad[4];
    int m_4;
    int m_8;
};

int *Wrap00420FF0(CAmx00420FF0 *amx, CArg00420FF0 *arg)
{
    int base;
    if (amx->m_4) {
        base = amx->m_4;
    } else {
        base = (int)amx->m_0 + ((CHdr00420FF0 *)amx->m_0)->m_10;
    }
    int *table = (int *)(amx->m_14 + arg->m_4 * 4 + 0xc + base);
    return (int *)(*table + arg->m_8 * 4 + base);
}

// 0x00421020
struct CAmx00421020 {
    int *m_0;
    int m_4;
    char _pad[0x14 - 8];
    int m_14;
    int m_18;
    char _pad2[0x20 - 0x1c];
    int m_20;
};

struct CHdr00421020 {
    char _pad[0x10];
    int m_10;
};

struct CArg00421020 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

int Wrap00421020(CAmx00421020 *amx, CArg00421020 *arg)
{
    int base;
    if (amx->m_4) {
        base = amx->m_4;
    } else {
        base = (int)amx->m_0 + ((CHdr00421020 *)amx->m_0)->m_10;
    }
    int *table = (int *)(amx->m_14 + arg->m_4 * 4 + 0xc + base);
    int addr = *table + arg->m_8 * 4;
    if (addr < 0 || (addr >= amx->m_18 && addr < amx->m_20)) {
        return 0;
    }
    *(int *)(addr + base) = arg->m_c;
    return 1;
}

// 0x0041fc40
int Wrap0041FC40(int *phys, int *len)
{
    if (!phys) {
        *len = 0;
        return 0x19;
    }
    if ((unsigned int)*phys > 0xffffff) {
        int n = (int)strlen((const char *)phys);
        int cell = phys[(unsigned int)n >> 2];
        n -= n & 3;
        while (cell & 0xff000000) {
            cell <<= 8;
            n++;
        }
        *len = n;
        return 0;
    }
    int n = 0;
    while (phys[n]) {
        n++;
    }
    *len = n;
    return 0;
}

// 0x0041fdc0
int Wrap0041FDC0(char *buf, int *phys, int unpack, int size)
{
    unsigned int i = 0;
    if ((unsigned int)*phys > 0xffffff) {
        int shift = 3;
        while (i < (unsigned int)size) {
            if (shift == 3) {
                int cell = *phys++;
                if (unpack) {
                    buf[i] = (char)(cell >> (shift * 8));
                } else {
                    ((unsigned short *)buf)[i] = (char)(cell >> (shift * 8));
                }
            } else if (unpack) {
                buf[i] = (char)(phys[-1] >> (shift * 8));
            } else {
                ((unsigned short *)buf)[i] = (char)(phys[-1] >> (shift * 8));
            }
            if (!buf[i]) {
                break;
            }
            i++;
            shift = (shift - 1) & 3;
        }
    } else if (unpack) {
        while (*phys && i < (unsigned int)size) {
            ((unsigned short *)buf)[i++] = (unsigned short)*phys++;
        }
    } else {
        while (*phys && i < (unsigned int)size) {
            buf[i++] = (char)*phys++;
        }
    }
    if (i >= (unsigned int)size) {
        if (size - 1 >= 0) {
            buf[size - 1] = 0;
        }
    }
    return 0;
}

// ---- native handlers: alloca string argument ----

// 0x0041ba40
extern char g_sz0041BA40[];

int Wrap0041BA40(void *amx, int *params)
{
    int *phys;
    Helper0041FB70(amx, params[1], (int *)&phys);
    int len;
    Helper0041FC40(phys, &len);
    char *buf;
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        Helper0041FDC0(buf, phys, 0, len + 1);
    } else {
        buf = 0;
    }
    (void)buf;
    return 0;
}

// 0x0041bdd0
extern char g_sz0041BDD0[];
struct CObj0041BDD0 {
    void Helper(char *buf);
};

extern CObj0041BDD0 *g_p0041BDD0;

int Wrap0041BDD0(void *amx, int *params)
{
    int *phys;
    Helper0041FB70(amx, params[1], (int *)&phys);
    int len;
    Helper0041FC40(phys, &len);
    char *buf;
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        Helper0041FDC0(buf, phys, 0, len + 1);
    } else {
        buf = 0;
    }
    if (g_p0041BDD0) {
        g_p0041BDD0->Helper(buf);
    }
    return 1;
}

// 0x0041be50
extern char g_sz0041BE50[];
struct CObj0041BE50 {
    void Helper(char *buf);
};

extern CObj0041BE50 *g_p0041BE50;

int Wrap0041BE50(void *amx, int *params)
{
    int *phys;
    Helper0041FB70(amx, params[1], (int *)&phys);
    int len;
    Helper0041FC40(phys, &len);
    char *buf;
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        Helper0041FDC0(buf, phys, 0, len + 1);
    } else {
        buf = 0;
    }
    if (g_p0041BE50) {
        g_p0041BE50->Helper(buf);
    }
    return 1;
}

// 0x0041bce0
extern char g_sz0041BCE0[];
struct CObj0041BCE0 {
    void Helper(int mode, char *buf);
};

extern CObj0041BCE0 *g_p0041BCE0;

int Wrap0041BCE0(void *amx, int *params)
{
    int *phys;
    Helper0041FB70(amx, params[2], (int *)&phys);
    int len;
    Helper0041FC40(phys, &len);
    char *buf;
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        Helper0041FDC0(buf, phys, 0, len + 1);
    } else {
        buf = 0;
    }
    if (params[1] == 1 || params[1] == 2) {
        g_p0041BCE0->Helper(params[1], buf);
    }
    return 1;
}

// 0x0041bae0
extern char g_sz0041BAE0[];
struct CObj0041BAE0 {
    int Helper(char *buf, int a, int b, void *amx);
};

#pragma pack(push, 1)
struct CGlobal0041BAE0 {
    char _pad[0x38a];
    CObj0041BAE0 *m_38a;
};
#pragma pack(pop)

extern CGlobal0041BAE0 *g_p0041BAE0;

int Wrap0041BAE0(void *amx, int *params)
{
    if (params[0] != 12) {
        Helper004240E0(g_sz0041BAE0, (unsigned int)params[0] >> 2, 3);
        return 0;
    }
    int *phys;
    Helper0041FB70(amx, params[1], (int *)&phys);
    int len;
    Helper0041FC40(phys, &len);
    char *buf;
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        Helper0041FDC0(buf, phys, 0, len + 1);
    } else {
        buf = 0;
    }
    CObj0041BAE0 *sub = g_p0041BAE0->m_38a;
    return sub->Helper(buf, params[2], params[3], amx);
}

// 0x00421080
extern int Helper0041FB60(void *amx, int err);
extern int Helper0041E470(void *amx, int *out, char *buf);

int Wrap00421080(void *amx, int *params)
{
    int *phys;
    Helper0041FB70(amx, params[1], (int *)&phys);
    int len;
    Helper0041FC40(phys, &len);
    if (len >= 0x40) {
        Helper0041FB60(amx, 0xa);
        return 0;
    }
    int out;
    char buf[0x40];
    Helper0041FDC0(buf, phys, 0, 0x7fffffff);
    if (Helper0041E470(amx, &out, buf)) {
        return -1;
    }
    return out;
}

// ---- packed queue node arrays ----

// 0x0040e700
#pragma pack(push, 1)
struct CQueue0040E700 {
    unsigned char m_b0;
    int m_1;
    unsigned short m_w5[32];
    int m_45[32];
    int m_c5;
    CQueue0040E700 *m_c9;
    CQueue0040E700 *m_cd;
    CQueue0040E700 *m_d1;
};
#pragma pack(pop)

void __stdcall Wrap0040E700(CQueue0040E700 *q)
{
    for (int i = 0; i < q->m_1 - 1; i++) {
        q->m_w5[i] = q->m_w5[i + 1];
    }
    if (q->m_b0) {
        for (int i = 0; i < q->m_1; i++) {
            q->m_45[i] = q->m_45[i + 1];
        }
    } else {
        for (int i = 0; i < q->m_1; i++) {
            ((int *)&q->m_cd)[i] = ((int *)&q->m_cd)[i + 1];
        }
    }
    q->m_1--;
}

// 0x0040e240
#pragma pack(push, 1)
struct CQueue0040E240 {
    unsigned char m_b0;
    int m_1;
    unsigned short m_w5[32];
    int m_45[32];
    int m_c5;
    CQueue0040E240 *m_c9;
    CQueue0040E240 *m_cd;
    CQueue0040E240 *m_d1;
};
#pragma pack(pop)

void __stdcall Wrap0040E240(int idx, CQueue0040E240 *q)
{
    for (int i = idx; i < q->m_1 - 1; i++) {
        q->m_w5[i] = q->m_w5[i + 1];
    }
    if (q->m_b0) {
        for (int i = idx; i < q->m_1 - 1; i++) {
            q->m_45[i] = q->m_45[i + 1];
        }
    } else {
        for (int i = idx; i < q->m_1 - 1; i++) {
            ((int *)&q->m_d1)[i] = ((int *)&q->m_d1)[i + 1];
        }
    }
    q->m_1--;
}

// 0x0040e500
#pragma pack(push, 1)
struct CQueue0040E500 {
    unsigned char m_b0;
    int m_1;
    unsigned short m_w5[32];
    int m_45[32];
    int m_c5;
    CQueue0040E500 *m_c9;
    CQueue0040E500 *m_cd;
    CQueue0040E500 *m_d1;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CBase0040E500 {
    char _pad[0xc5];
    CQueue0040E500 *m_c5[2];
};
#pragma pack(pop)

void __stdcall Wrap0040E500(CBase0040E500 *base, int idx, unsigned short *out)
{
    CQueue0040E500 *dst = base->m_c5[idx + 1];
    CQueue0040E500 *src = base->m_c5[idx + 2];
    out[0] = src->m_w5[0];
    dst->m_w5[dst->m_1] = src->m_w5[0];
    dst->m_45[dst->m_1] = src->m_45[0];
    dst->m_1++;
    for (int i = 0; i < src->m_1 - 1; i++) {
        src->m_w5[i] = src->m_w5[i + 1];
        ((int *)((char *)src + 0x45))[i] = ((int *)((char *)src + 0x45))[i + 1];
    }
    src->m_1--;
    *(unsigned short *)((char *)base + idx * 2 + 3) = src->m_w5[0];
    out[1] = src->m_w5[0];
}

// 0x0040e460
#pragma pack(push, 1)
struct CQueue0040E460 {
    unsigned char m_b0;
    int m_1;
    unsigned short m_w5[32];
    int m_45[32];
    int m_c5;
    CQueue0040E460 *m_c9;
    CQueue0040E460 *m_cd;
    CQueue0040E460 *m_d1;
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CBase0040E460 {
    char _pad[0xc5];
    CQueue0040E460 *m_c5[3];
};
#pragma pack(pop)

void __stdcall Wrap0040E460(CBase0040E460 *base, int idx, unsigned short *out)
{
    CQueue0040E460 *dst = base->m_c5[idx + 3];
    CQueue0040E460 *src = base->m_c5[idx + 2];
    out[0] = dst->m_w5[0];
    for (int i = dst->m_1; i > 0; i--) {
        dst->m_w5[i] = dst->m_w5[i - 1];
        dst->m_45[i] = dst->m_45[i - 1];
    }
    dst->m_w5[0] = src->m_w5[src->m_1 - 1];
    dst->m_45[0] = ((int *)((char *)src + 0x41))[src->m_1];
    dst->m_1++;
    src->m_1--;
    *(unsigned short *)((char *)base + idx * 2 + 5) = dst->m_w5[0];
    out[1] = dst->m_w5[0];
}

// ---- misc member / free helpers ----

// 0x00408330
struct CBig00408330 {
    int m_0[8];
};

extern void Helper00406700(CBig00408330 *out, CBig00408330 *a,
                           CBig00408330 *b);

void Wrap00408330(CBig00408330 *a, CBig00408330 *out)
{
    CBig00408330 local;
    CBig00408330 local2;
    CBig00408330 local3;
    memset(&local, 0, sizeof(local));
    memset(&local2, 0, sizeof(local2));
    memset(&local3, 0, sizeof(local3));
    local.m_0[0] = a->m_0[0];
    local.m_0[1] = a->m_0[1];
    local.m_0[2] = a->m_0[2];
    local.m_0[3] = a->m_0[3];
    local2.m_0[4] = 1;
    Helper00406700(&local3, &local, &local2);
    out->m_0[0] = local3.m_0[0];
    out->m_0[1] = local3.m_0[1];
    out->m_0[2] = local3.m_0[2];
    out->m_0[3] = local3.m_0[3];
}

// 0x004154f0
extern int (*g_pfn004154F0a)(int a);
extern int (*g_pfn004154F0b)(int a, int b, int c, int d, int e, int f);
extern int (*g_pfn004154F0c)();
extern char g_sz004154F0[];
extern void Helper0041DD40(char *buf, int a, void *addr);

int __stdcall Wrap004154F0(int a1, int a2, int a3, int a4, int a5)
{
    if (a1 == -1) {
        return -1;
    }
    struct {
        short m_family;
        short m_port;
        int m_addr;
        char _pad[8];
    } addr;
    addr.m_port = (short)g_pfn004154F0a(a5);
    addr.m_addr = a4;
    addr.m_family = 2;
    Helper0041DD40(g_sz004154F0, a2, &addr.m_addr);
    int result = g_pfn004154F0b(a1, (int)g_sz004154F0, 0, (int)&addr, 0x10, a3);
    if (result == 0) {
        return 0;
    }
    if (result == -1) {
        g_pfn004154F0c();
    }
    return result;
}

// 0x00401d40
struct CNode00401D40 {
    int m_0;
    unsigned short m_w4;
};

struct CArg00401D40 {
    int m_0;
};

struct CUnk00401D40 {
    char _pad[4];
    CNode00401D40 m_4[256];
    void Helper(int a, unsigned short b, int c);
    void Wrap(const char *str, int len, CArg00401D40 *arg);
};

void CUnk00401D40::Wrap(const char *str, int len, CArg00401D40 *arg)
{
    for (int i = 0; i < len; i++) {
        CNode00401D40 *node = &m_4[(unsigned char)str[i]];
        Helper(node->m_0, node->m_w4, 0);
    }
    int bits = arg->m_0 & 0x80000007;
    if (bits < 0) {
        bits = ((bits - 1) | 0xfffffff8) + 1;
    }
    if (bits) {
        unsigned short want = (unsigned short)(8 - bits);
        for (int i = 0; i < 0x100; i++) {
            if (m_4[i].m_w4 > want) {
                Helper(m_4[i].m_0, (unsigned short)bits, 0);
                return;
            }
        }
    }
}

// 0x0041e650
struct CHdr0041E650 {
    char _pad[0xa];
    short m_wa;
    char _pad2[0x24 - 0xc];
    int m_24;
    int m_28;
};

struct CAmx0041E650 {
    CHdr0041E650 *m_0;
    char _pad[0x28 - 4];
    int m_28;
};

extern int Helper0041E5D0(void *a, const char *name);

int Wrap0041E650(CAmx0041E650 *amx, void *a2, int a3)
{
    CHdr0041E650 *hdr = amx->m_0;
    int count = (hdr->m_28 - hdr->m_24) / hdr->m_wa;
    char *entry = (char *)hdr + hdr->m_24;
    int result = 0;
    for (; count > 0; count--) {
        if (!*(int *)entry) {
            if (a2) {
                const char *name;
                if (hdr->m_wa == 8) {
                    name = (const char *)((char *)hdr + *(int *)(entry + 4));
                } else {
                    name = entry + 4;
                }
                int addr = Helper0041E5D0(a2, name);
                if (addr) {
                    *(int *)entry = addr;
                } else {
                    result = 0x13;
                }
            } else {
                result = 0x13;
            }
        }
        entry += hdr->m_wa;
    }
    if (!result) {
        amx->m_28 |= 0x1000;
    }
    return result;
}

// 0x00416e00
extern char g_buf00416E00a[0x44];
extern char g_buf00416E00b[0x3d];
extern char g_buf00416E00c[0x109a0];
extern char g_buf00416E00d[0xf618];
extern char g_buf00416E00e[0x5dc0];
extern char g_buf00416E00f[0xfa0];
extern char g_buf00416E00g[0x1f40];
extern char g_buf00416E00h[0x3e8];

struct CUnk00416E00 {
    char _pad[4];
    void *m_4;
    char _pad2[0xc - 8];
    int m_c;
    char _pad3[0x1e - 0x10];
    unsigned char m_b1e;
    unsigned char m_b1f;
    unsigned char m_b20;
    char _pad4[0x34 - 0x21];
    int m_34;
    int m_38;
    unsigned char m_b3c;
    char _pad5[1];
    unsigned char m_b3e;
    char _pad6[1];
    unsigned char m_b40;
    void Helper0();
    void Helper1();
    void Helper2();
    void Wrap();
};

void CUnk00416E00::Wrap()
{
    void *p = m_4;
    m_b1e = 0xc;
    m_b1f = 0;
    m_b20 = 0xa;
    m_b3c = 1;
    m_b40 = 0;
    m_34 = 0x3c03126f;
    m_38 = 0;
    m_c = 5;
    ((CUnk00416E00 *)p)->Helper0();
    Helper1();
    Helper2();
    memset(g_buf00416E00a, 0, 0x44);
    memset(g_buf00416E00b, 0, 0x3d);
    memset(g_buf00416E00c, 0, 0x109a0);
    memset(g_buf00416E00d, 0, 0xf618);
    memset(g_buf00416E00e, 0, 0x5dc0);
    memset(g_buf00416E00f, 0, 0xfa0);
    memset(g_buf00416E00g, 0, 0x1f40);
    memset(g_buf00416E00h, 0, 0x3e8);
    m_b3e = 0;
}

// 0x004202b0
extern int (*g_pfn004202B0a)(int a);
extern int (*g_pfn004202B0b)(int a, void *b);
extern int (*g_pfn004202B0c)(int a, int b);
extern int g_table004202B0[8];
extern char g_sz004202B0[];
extern void Helper00426847(const char *str);

int Wrap004202B0(int a1, int a2, int a3)
{
    int handle = g_pfn004202B0a(-0xb);
    Helper00426847(g_sz004202B0);
    struct {
        short m_0;
        short m_2;
        short m_4;
        short m_6;
        unsigned short m_attr;
        char _pad[0x16 - 0xa];
    } info;
    g_pfn004202B0b(handle, &info);
    int attr = info.m_attr;
    int result = ((attr >> 3) & 1) << 7 | ((attr >> 4) & 0xf) << 8 |
                 (attr & 7);
    int fg = 0;
    int bg = 0;
    if (a1 >= 0 && a1 < 8) {
        fg = g_table004202B0[a1];
    }
    if (a2 >= 0 && a2 < 8) {
        bg = g_table004202B0[a2];
    }
    int bold = a3 ? 1 : 0;
    if (a3 >= 0) {
        g_pfn004202B0c(handle, ((bg * 2 + bold) << 3) | fg);
    }
    return result;
}

// 0x00401230
struct CUnk00401230 {
    int m_0;
    char _pad[4];
    int m_8;
    unsigned char *m_c;
    unsigned char Wrap(void *out, int bits, unsigned char align);
};

unsigned char CUnk00401230::Wrap(void *out, int bits, unsigned char align)
{
    if (bits > 0 && m_8 + bits > m_0) {
        return 0;
    }
    unsigned char *dst = (unsigned char *)out;
    memset(dst, 0, (bits + 7) >> 3);
    int offset = m_8 & 7;
    for (;;) {
        dst[0] |= (unsigned char)(m_c[m_8 >> 3] << offset);
        if (offset > 0 && bits > 8 - offset) {
            dst[0] |= (unsigned char)(m_c[(m_8 >> 3) + 1] >> (8 - offset));
        }
        bits -= 8;
        if (bits < 0 && align) {
            dst[0] >>= (unsigned char)(-bits);
            m_8 += bits + 8;
            break;
        }
        m_8 += 8;
        dst++;
        if (bits <= 0) {
            break;
        }
    }
    return 1;
}

// 0x004041e0
struct CArg004041E0 {
    int m_0;
    unsigned short m_w4;
    unsigned char Helper(void *addr);
};

#pragma pack(push, 1)
struct CEntry004041E0 {
    unsigned char m_b0;
    char _pad[6];
    int m_7;
    unsigned short m_wb;
    char _pad2[0xc69 - 0xd];
};

struct CUnk004041E0 {
    char _pad[7];
    unsigned short m_w7;
    char _pad2[0x334 - 9];
    CEntry004041E0 *m_334;
    void Wrap(CArg004041E0 *out, int a2, int a3);
};
#pragma pack(pop)

extern CArg004041E0 g_addr004041E0;

void CUnk004041E0::Wrap(CArg004041E0 *out, int a2, int a3)
{
    CArg004041E0 local = g_addr004041E0;
    for (int i = 0; i < m_w7; i++) {
        CEntry004041E0 *entry = &m_334[i];
        if (!local.Helper((char *)entry + 1)) {
            if (local.Helper(&g_addr004041E0)) {
                if (!entry->m_b0) {
                    local.m_0 = entry->m_7;
                    local.m_w4 = entry->m_wb;
                }
            } else {
                out->m_0 = entry->m_7;
                out->m_w4 = entry->m_wb;
                return;
            }
        }
    }
    *out = local;
}

// 0x00415050
struct CUnk00415050 {
    int m_0[5];
    char _pad[0x18 - 0x14];
    unsigned int m_18;
    unsigned int m_1c;
    char m_buf[0x40];
    void Helper(void *a, void *b);
    void Wrap(const char *data, int len);
};

void CUnk00415050::Wrap(const char *data, int len)
{
    unsigned int used = (m_18 >> 3) & 0x3f;
    unsigned int total = m_18 + len * 8;
    if (total < (unsigned int)(len * 8)) {
        m_1c++;
    }
    m_1c += (unsigned int)len >> 0x1d;
    m_18 = total;
    if (used + len > 0x3f) {
        int first = 0x40 - used;
        memcpy(m_buf + used, data, first);
        Helper(&m_0[1], m_buf);
        int i;
        for (i = first; i + 0x3f < len; i += 0x40) {
            Helper(&m_0[1], (void *)(data + i));
        }
        memcpy(m_buf, data + i, len - i);
    } else {
        memcpy(m_buf + used, data, len);
    }
}

// 0x00401a50
struct CNode00401A50 {
    int m_0;
    CNode00401A50 *m_4;
    CNode00401A50 *m_8;
};

struct CArg00401A50 {
    int m_0;
};

struct CUnk00401A50 {
    int m_0;
    CNode00401A50 *m_4;
    CNode00401A50 *m_8;
    void Wrap(CArg00401A50 *arg);
};

void CUnk00401A50::Wrap(CArg00401A50 *arg)
{
    if (m_0 == 0) {
        m_4 = (CNode00401A50 *)operator new(0xc);
        m_4->m_0 = arg->m_0;
        m_4->m_8 = m_4;
        m_4->m_4 = m_4;
        m_0 = 1;
        m_8 = m_4;
    } else if (m_0 == 1) {
        m_8 = (CNode00401A50 *)operator new(0xc);
        m_4->m_8 = m_8;
        m_4->m_4 = m_8;
        m_8->m_4 = m_4;
        m_8->m_8 = m_4;
        m_8->m_0 = arg->m_0;
        m_4 = m_8;
        m_0 = 2;
    } else {
        CNode00401A50 *node = (CNode00401A50 *)operator new(0xc);
        node->m_0 = arg->m_0;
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

// 0x00416140
extern void *g_table00416140[1000];
extern unsigned char g_type00416140[1000];
extern char g_buf00416140a[];
extern char g_buf00416140b[];
extern char g_buf00416140c[];

int __stdcall Wrap00416140(unsigned short id, unsigned short *x,
                           unsigned short *y, unsigned short *z)
{
    if (id >= 1000 || !g_table00416140[id]) {
        return 0;
    }
    if (g_type00416140[id] == 1) {
        char *entry = g_buf00416140a + id * 0x44;
        *x = *(unsigned short *)(entry + 2);
        *y = *(unsigned short *)entry;
        *z = *(unsigned short *)(entry + 4);
        return 1;
    }
    if (g_type00416140[id] == 2) {
        char *entry = g_buf00416140b + id * 0x3f;
        *x = *(unsigned short *)(entry + 2);
        *y = *(unsigned short *)entry;
        *z = *(unsigned short *)(entry + 4);
        return 1;
    }
    if (g_type00416140[id] == 3) {
        char *entry = g_buf00416140c + id * 0x18;
        *x = *(unsigned short *)(entry + 2);
        *y = *(unsigned short *)entry;
        *z = *(unsigned short *)(entry + 4);
        return 1;
    }
    return 0;
}

// ---- circular queues ----

// 0x0040df10
struct CItem0040DF10 {
    int m_0;
    int m_4;
};

struct CUnk0040DF10 {
    CItem0040DF10 *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Wrap(CItem0040DF10 *arg);
};

void CUnk0040DF10::Wrap(CItem0040DF10 *arg)
{
    if (!m_c) {
        m_0 = (CItem0040DF10 *)operator new(128);
        m_4 = 0;
        m_8 = 1;
        m_0[0] = *arg;
        m_c = 0x10;
        return;
    }
    m_0[m_8] = *arg;
    m_8++;
    if (m_8 == m_c) {
        m_8 = 0;
    }
    if (m_8 == m_4) {
        CItem0040DF10 *newbuf = (CItem0040DF10 *)operator new(m_c * 16);
        for (unsigned int i = 0; i < m_c; i++) {
            newbuf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = m_c;
        m_c *= 2;
        m_4 = 0;
        operator delete(m_0);
        m_0 = newbuf;
    }
}

// 0x0040dd10
struct CItem0040DD10 {
    int m_0;
};

struct CUnk0040DD10 {
    CItem0040DD10 *m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    void Wrap(CItem0040DD10 *arg, unsigned int count);
};

void CUnk0040DD10::Wrap(CItem0040DD10 *arg, unsigned int count)
{
    if (!m_c) {
        m_0 = (CItem0040DD10 *)operator new(0x40);
        m_4 = 0;
        m_8 = 1;
        m_0[0] = *arg;
        m_c = 0x10;
        return;
    }
    if (m_4 == 0) {
        m_4 = m_c - 1;
    } else {
        m_4--;
    }
    for (unsigned int i = 0; i < count; i++) {
        m_0[m_4 + i] = m_0[m_4 + i + 1];
    }
    m_0[m_4 + count] = arg[0];
    if (m_8 == m_4) {
        CItem0040DD10 *newbuf = (CItem0040DD10 *)operator new(m_c * 8);
        for (unsigned int i = 0; i < m_c; i++) {
            newbuf[i] = m_0[(m_4 + i) % m_c];
        }
        m_8 = m_c;
        m_c *= 2;
        m_4 = 0;
        operator delete(m_0);
        m_0 = newbuf;
    }
}

// 0x0040dff0
struct CItem0040DFF0 {
    int m_0;
    int m_4;
};

struct CUnk0040DFF0 {
    CItem0040DFF0 *m_0;
    int m_4;
    int m_8;
    int m_c;
    void Wrap();
};

void CUnk0040DFF0::Wrap()
{
    if (!m_c) {
        return;
    }
    int size = m_8 - m_4;
    if (m_4 > m_8) {
        size += m_c;
    }
    int cap = 1;
    while (cap <= size) {
        cap <<= 1;
    }
    CItem0040DFF0 *newbuf =
        (CItem0040DFF0 *)operator new(cap * 8);
    for (int i = 0; i < size; i++) {
        newbuf[i] = m_0[(m_4 + i) % m_c];
    }
    operator delete(m_0);
    m_8 = size;
    m_c = cap;
    m_4 = 0;
    m_0 = newbuf;
}

// ---- tree map erase / insert ----

// 0x0041d2e0
struct CNode0041D2E0 {
    CNode0041D2E0 *m_0;
    CNode0041D2E0 *m_4;
    CNode0041D2E0 *m_8;
    int m_c;
    char _pad[0x15 - 0x10];
    unsigned char m_b15;
};

struct CUnk0041D2E0 {
    char _pad[4];
    CNode0041D2E0 *m_4;
    int m_8;
    void Helper(CNode0041D2E0 *node);
    void Helper2(CNode0041D2E0 **out, CNode0041D2E0 *node);
    void Wrap(CNode0041D2E0 *first, CNode0041D2E0 *last,
              CNode0041D2E0 **out);
};

void CUnk0041D2E0::Wrap(CNode0041D2E0 *first, CNode0041D2E0 *last,
                        CNode0041D2E0 **out)
{
    if (first == m_4->m_0 && last == m_4) {
        Helper(m_4->m_4);
        m_4->m_4 = m_4;
        m_8 = 0;
        m_4->m_0 = m_4;
        m_4->m_8 = m_4;
        *out = m_4->m_0;
        return;
    }
    while (first != last) {
        CNode0041D2E0 *node = first;
        if (node->m_b15) {
            break;
        }
        if (!node->m_8->m_b15) {
            node = node->m_8;
            while (!node->m_0->m_b15) {
                node = node->m_0;
            }
        } else {
            CNode0041D2E0 *parent = node->m_4;
            while (!parent->m_b15 && node == parent->m_8) {
                node = parent;
                parent = parent->m_4;
            }
            node = parent;
        }
        Helper2(&first, first);
        first = node;
    }
    *out = first;
}

// 0x0041cf40
struct CNode0041CF40 {
    CNode0041CF40 *m_0;
    CNode0041CF40 *m_4;
    CNode0041CF40 *m_8;
    unsigned int m_c;
    char _pad[0x15 - 0x10];
    unsigned char m_b15;
};

struct CIter0041CF40 {
    CNode0041CF40 *m_0;
    void Helper2();
};

struct CPair0041CF40 {
    CNode0041CF40 *m_0;
    unsigned char m_b4;
};

struct CUnk0041CF40 {
    char _pad[4];
    CNode0041CF40 *m_4;
    CIter0041CF40 Helper(CNode0041CF40 **out, int side,
                         CNode0041CF40 *node, int *key);
    void Wrap(CPair0041CF40 *out, int *key);
};

void CUnk0041CF40::Wrap(CPair0041CF40 *out, int *key)
{
    CNode0041CF40 *node = m_4->m_4;
    CNode0041CF40 *parent = m_4;
    unsigned char left = 1;
    while (!node->m_b15) {
        parent = node;
        left = (unsigned char)((unsigned int)*key < node->m_c);
        node = left ? node->m_0 : node->m_8;
    }
    if (left) {
        if (parent == m_4->m_0) {
            out->m_0 = Helper(&parent, 1, parent, key).m_0;
            out->m_b4 = 1;
            return;
        }
        ((CIter0041CF40 *)&parent)->Helper2();
    }
    if (parent->m_c < (unsigned int)*key) {
        out->m_0 = Helper(&parent, left, parent, key).m_0;
        out->m_b4 = 1;
        return;
    }
    out->m_0 = parent;
    out->m_b4 = 0;
}

// ---- misc member helpers (continued) ----

// 0x00409640
struct CAddr00409640 {
    int m_0;
    unsigned short m_w4;
};

struct CSub00409640 {
    void *Helper();
    void Helper2();
};

#pragma pack(push, 1)
struct CUnk00409640 {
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
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47(int a2, int a1, CAddr00409640 *addr);
    char _pad[0x3b9 - 4];
    CSub00409640 m_sub;
    unsigned char Helper(CAddr00409640 addr, int a, int b);
    unsigned char Wrap(int a1, int a2, void *data, int len);
};
#pragma pack(pop)

extern int Helper004020F0();

unsigned char CUnk00409640::Wrap(int a1, int a2, void *data, int len)
{
    CAddr00409640 addr;
    V47(a2, a1, &addr);
    if (Helper(addr, 0, 1)) {
        return 0;
    }
    char *entry = (char *)m_sub.Helper();
    *(CAddr00409640 *)entry = addr;
    *(int *)(entry + 6) = Helper004020F0();
    entry[0xa] = 0;
    *(int *)(entry + 0xb) = 0;
    *(int *)(entry + 0x112) = 1;
    memcpy(entry + 0x11, data, len);
    entry[0x111] = (char)len;
    m_sub.Helper2();
    return 1;
}

// 0x0040b2c0
struct CGlobal0040B2C0 {
    int Helper(const char *str);
};
extern CGlobal0040B2C0 g_obj0040B2C0;

#pragma pack(push, 1)
struct CUnk0040B2C0 {
    char _pad[4];
    unsigned char m_b4;
    char _pad2[0x231 - 5];
    unsigned short m_w231;
    char _pad3[0xc0a - 0x233];
    int m_c0a;
    unsigned char Helper(const char *str, int a, int b, int c);
    unsigned char Wrap(char *str, int a2, int a3, int a4);
};
#pragma pack(pop)

unsigned char CUnk0040B2C0::Wrap(char *str, int a2, int a3, int a4)
{
    if (!str || m_b4 || m_c0a == -1) {
        return 0;
    }
    int len = a4;
    if (len > 0xff) {
        len = 0xff;
    }
    if (!a3) {
        len = 0;
    }
    if ((str[0] < '0' || str[0] > '2') && !g_obj0040B2C0.Helper(str)) {
        return 0;
    }
    if (!strncmp(str, "0123456789", 0xa)) {
        return 0;
    }
    if (!strncmp(str, "01234567", 8) && (unsigned short)a2 == m_w231) {
        return 0;
    }
    return Helper(str, a2, a3, len);
}

// 0x0041a8b0
#pragma pack(push, 1)
struct CArg0041A8B0 {
    unsigned short m_w0;
    int m_2;
    int m_6;
    char _pad[0x12 - 0xa];
    int m_12;
    char m_b16;
    char m_b17;
};
#pragma pack(pop)

struct CEntry0041A8B0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

struct CObj0041A8B0 {
    void Helper(int a, int b);
};

extern CObj0041A8B0 *g_p0041A8B0;

struct CUnk0041A8B0 {
    char _pad[0xa410];
    CEntry0041A8B0 m_a410[2000];
    int Wrap(CArg0041A8B0 *arg);
};

int CUnk0041A8B0::Wrap(CArg0041A8B0 *arg)
{
    if (arg->m_w0 >= 2000) {
        return 0;
    }
    m_a410[arg->m_w0].m_0 = 0;
    m_a410[arg->m_w0].m_4 = 0;
    m_a410[arg->m_w0].m_8 = 0;
    m_a410[arg->m_w0].m_c = 0;
    m_a410[arg->m_w0].m_10 = 0;
    m_a410[arg->m_w0].m_14 = 0;
    m_a410[arg->m_w0].m_18 = 0;
    m_a410[arg->m_w0].m_1c = 0;
    m_a410[arg->m_w0].m_20 = 0;
    m_a410[arg->m_w0].m_0 = arg->m_2;
    m_a410[arg->m_w0].m_4 = arg->m_6;
    m_a410[arg->m_w0].m_8 = arg->m_6;
    m_a410[arg->m_w0].m_c = arg->m_6;
    m_a410[arg->m_w0].m_10 = arg->m_12;
    m_a410[arg->m_w0].m_14 = arg->m_b16;
    m_a410[arg->m_w0].m_18 = arg->m_b17;
    g_p0041A8B0->Helper(arg->m_w0, 1);
    return 1;
}

// 0x00410e70
#pragma pack(push, 1)
struct CQueue00410E70 {
    unsigned char m_b0;
    int m_1;
    unsigned short m_w5[32];
    int m_45[32];
    int m_c5;
    CQueue00410E70 *m_c9;
    CQueue00410E70 *m_cd;
};
#pragma pack(pop)

struct CUnk00410E70 {
    char _pad[0x10];
    CQueue00410E70 *m_10;
    CQueue00410E70 *m_14;
    unsigned char Helper1(int a, int *idx);
    void Helper2(CQueue00410E70 *q, int idx);
    void Helper3(CQueue00410E70 *q);
    unsigned char Helper4(int a, CQueue00410E70 *q, void *b,
                          unsigned short c, void *d, void *e);
    unsigned char Wrap(int a1, int *out);
};

unsigned char CUnk00410E70::Wrap(int a1, int *out)
{
    CQueue00410E70 *q = m_10;
    if (!q) {
        return 0;
    }
    unsigned char flag = 0;
    int local = 0;
    if (q == m_14) {
        int idx = a1;
        if (!Helper1(a1, &idx)) {
            return 0;
        }
        *out = q->m_45[idx];
        Helper2(q, idx);
        if (m_10->m_1 == 0) {
            Helper3(m_10);
            m_10->m_b0 = 0;
            m_10 = 0;
            m_14 = 0;
        }
        return 1;
    }
    if (!Helper4(a1, q, &flag, q->m_w5[0], &local, out)) {
        return 0;
    }
    if (flag) {
        CQueue00410E70 *node = m_10;
        if (node->m_1 == 0) {
            m_10 = node->m_cd;
            Helper3(node);
            node->m_b0 = 0;
        }
        return 1;
    }
    return 1;
}

// 0x00410f50
#pragma pack(push, 1)
struct CQueue00410F50 {
    unsigned char m_b0;
    int m_1;
    unsigned short m_w5;
    char _pad[0x45 - 7];
    int m_45;
    char _pad2[0xc5 - 0x49];
    int m_c5;
    int m_c9;
    CQueue00410F50 *m_cd;
    CQueue00410F50 *m_d1;
};
#pragma pack(pop)

struct CUnk00410F50 {
    char _pad[0x10];
    CQueue00410F50 *m_10;
    CQueue00410F50 *m_14;
    CQueue00410F50 *Helper1();
    CQueue00410F50 *Helper2(int a, int *b, CQueue00410F50 *q,
                           int *c, unsigned char *d);
    unsigned char Wrap(unsigned short a1, int *a2);
};

unsigned char CUnk00410F50::Wrap(unsigned short a1, int *a2)
{
    unsigned char flag = 1;
    int local = 0;
    if (!m_10) {
        m_10 = Helper1();
        m_10->m_b0 = 1;
        m_14 = m_10;
        m_10->m_1 = 1;
        m_10->m_w5 = a1;
        m_10->m_45 = *a2;
        m_10->m_c5 = 0;
        m_10->m_c9 = 0;
        return 1;
    }
    CQueue00410F50 *node = Helper2(a1, a2, m_10, &local, &flag);
    if (!flag) {
        return 0;
    }
    if (!node) {
        return 1;
    }
    if (node->m_b0) {
        node->m_1--;
        return 1;
    }
    unsigned short w = node->m_w5;
    CQueue00410F50 *fresh = Helper1();
    fresh->m_w5 = w;
    fresh->m_b0 = 0;
    fresh->m_1 = 1;
    fresh->m_cd = m_10;
    fresh->m_d1 = node;
    m_10 = fresh;
    return 1;
}

// 0x00410d80
struct CArg00410D80 {
    int m_0;
    char _pad[4];
    int m_8;
    unsigned char *m_c;
    unsigned char Helper2(void *out, int bits, int align);
};

struct CUnk00410D80 {
    void Helper1();
    void Helper3(void *addr);
    unsigned char Wrap(CArg00410D80 *arg);
};

unsigned char CUnk00410D80::Wrap(CArg00410D80 *arg)
{
    Helper1();
    unsigned short count;
    arg->Helper2(&count, 0x10, 1);
    for (; count > 0; count--) {
        unsigned char bit = 0;
        if (arg->m_8 + 1 <= arg->m_0) {
            if (arg->m_c[arg->m_8 >> 3] & (0x80 >> (arg->m_8 & 7))) {
                bit = 1;
            }
            arg->m_8++;
        }
        unsigned short value;
        if (!arg->Helper2(&value, 0x10, 1)) {
            return 0;
        }
        if (!bit) {
            unsigned short value2;
            if (!arg->Helper2(&value2, 0x10, 1)) {
                return 0;
            }
            if (value >= value2) {
                return 0;
            }
            struct {
                int m_0;
                unsigned short m_w4;
                unsigned short m_w6;
            } addr;
            addr.m_w4 = value;
            addr.m_w6 = value2;
            Helper3(&addr);
        }
    }
    return 1;
}

// 0x0041ca40
struct CUnk0041CA40 {
    int m_0;
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_14;
    unsigned int m_18;
    void Helper1(unsigned int a, int b);
    void Helper2(unsigned int a, unsigned int b);
    CUnk0041CA40 *Wrap(CUnk0041CA40 *other, unsigned int pos,
                       unsigned int count);
};

extern void Helper00434001();
extern void Helper00434041();

CUnk0041CA40 *CUnk0041CA40::Wrap(CUnk0041CA40 *other, unsigned int pos,
                                 unsigned int count)
{
    if (other->m_14 < pos) {
        Helper00434001();
    }
    unsigned int n = other->m_14 - pos;
    if (count < n) {
        n = count;
    }
    if (this == other) {
        Helper1(n + pos, -1);
        Helper1(pos, 0);
        return this;
    }
    if (n > 0xfffffffe) {
        Helper00434041();
    }
    if (m_18 < n) {
        Helper2(m_14, n);
    }
    if (n > 0) {
        const char *src = other->m_18 < 0x10 ? other->m_buf : other->m_ptr;
        char *dst = m_18 < 0x10 ? m_buf : m_ptr;
        memcpy(dst, src + pos, n);
    }
    m_14 = n;
    if (m_18 < 0x10) {
        m_buf[n] = 0;
    } else {
        m_ptr[n] = 0;
    }
    return this;
}

// 0x0041cb30
struct CUnk0041CB30 {
    int m_0;
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_14;
    unsigned int m_18;
    void Helper1(unsigned int a, unsigned int b);
    CUnk0041CB30 *Helper2(const char *str, unsigned int pos,
                           unsigned int count);
    CUnk0041CB30 *Wrap(const char *str, unsigned int count);
};

extern void Helper00434041();

CUnk0041CB30 *CUnk0041CB30::Wrap(const char *str, unsigned int count)
{
    const char *data = m_18 < 0x10 ? m_buf : m_ptr;
    if (str >= data && str < data + m_14) {
        return Helper2(str, (unsigned int)(str - data), count);
    }
    if (count > 0xfffffffe) {
        Helper00434041();
    }
    if (m_18 < count) {
        Helper1(m_14, count);
    }
    if (count > 0) {
        char *dst = m_18 < 0x10 ? m_buf : m_ptr;
        memcpy(dst, str, count);
    }
    m_14 = count;
    if (m_18 < 0x10) {
        m_buf[count] = 0;
    } else {
        m_ptr[count] = 0;
    }
    return this;
}

// 0x00402450
struct CNode00402450 {
    int m_0;
    CNode00402450 *m_4;
    CNode00402450 *m_8;
};

struct CGlobal00402450 {
    CNode00402450 *m_0;
};

extern CGlobal00402450 g_global00402450;

struct CArg00402450 {
    CNode00402450 *m_0;
};

struct CObj00402450 {
    unsigned char Helper1(int a);
    unsigned char Helper2(int a);
    unsigned char Helper3(int a);
};

struct CUnk00402450 {
    char _pad[4];
    CNode00402450 *m_4;
    int m_8;
    int m_c;
    CGlobal00402450 *Wrap(CArg00402450 *out, CObj00402450 *obj);
};

CGlobal00402450 *CUnk00402450::Wrap(CArg00402450 *out,
                                    CObj00402450 *obj)
{
    g_global00402450.m_0 = m_4;
    out->m_0 = 0;
    m_8 = 3;
    if (!m_c) {
        m_8 = 0;
        g_global00402450.m_0 = 0;
        return &g_global00402450;
    }
    for (;;) {
        if (obj->Helper1(g_global00402450.m_0->m_0)) {
            m_8 = 3;
            return &g_global00402450;
        }
        if (obj->Helper2(g_global00402450.m_0->m_0)) {
            out->m_0 = g_global00402450.m_0;
            m_8 = 1;
            g_global00402450.m_0 = g_global00402450.m_0->m_4;
            return &g_global00402450;
        }
        if (obj->Helper3(g_global00402450.m_0->m_0)) {
            out->m_0 = g_global00402450.m_0;
            m_8 = 2;
            g_global00402450.m_0 = g_global00402450.m_0->m_8;
            if (!g_global00402450.m_0) {
                break;
            }
            continue;
        }
        break;
    }
    m_8 = 0;
    g_global00402450.m_0 = 0;
    return &g_global00402450;
}

// 0x0040d750
struct CVec0040D750 {
    int m_0[4];
};

struct CArg0040D750 {
    int m_0[8];
};

extern int Helper004020F0();
extern void Helper0040D860(int a);

struct CSub0040D750 {
    int m_0;
    void Helper(CVec0040D750 *a, CVec0040D750 *b);
};

struct CUnk0040D750 {
    char _pad[4];
    unsigned char m_b4;
    char _pad2[0xc2a - 5];
    CSub0040D750 m_c2a;
    char _pad3[0xd5b - 0xc2a - 4];
    int m_d5b;
    char _pad4[0xd7f - 0xd5f];
    unsigned char m_bd7f;
    unsigned char m_bd80;
    void Helper1();
    void Helper2();
    void Wrap(CVec0040D750 *a1, CVec0040D750 *a2,
              CArg0040D750 *a3, CArg0040D750 *a4);
};

void CUnk0040D750::Wrap(CVec0040D750 *a1, CVec0040D750 *a2,
                        CArg0040D750 *a3, CArg0040D750 *a4)
{
    if (!m_b4) {
        return;
    }
    Helper0040D860(Helper004020F0());
    Helper1();
    m_bd80 = 1;
    if (!a1 && !a2) {
        if (!a3 && !a4) {
            m_bd7f = 1;
            m_c2a.Helper(0, 0);
        }
        return;
    }
    if (a3) {
        m_d5b = a3->m_0[0];
        memcpy((char *)this + 0xd5f, a3->m_0 + 1, 0x20);
    }
    if (a1 && a2) {
        CVec0040D750 local1 = *a1;
        CVec0040D750 local2 = *a2;
        m_c2a.Helper(&local2, &local1);
        m_bd7f = 0;
    }
}
