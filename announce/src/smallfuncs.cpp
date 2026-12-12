// Decompiled small self-contained functions from announce.exe
// (SA-MP 0.3.DL-R1). The application code is only WinMain + CHttpClient
// (already in main.cpp/httpclient.cpp); everything else in the image is
// the statically linked CRT, so these are CRT helpers reconstructed in
// plain C. Names encode the function address. Each function is verified
// byte-identical against announce/asm/text/func_XXXXXXXX.s in CI before
// it is recorded in announce/config/matched.txt.
#include <string.h>

#pragma optimize("s", on)

// 0x00403a63 (heap mode from OS version)
extern int g_osver00403A63;
extern unsigned int g_osbuild00403A63;

int HeapMode00403A63()
{
    if (g_osver00403A63 == 2 && g_osbuild00403A63 >= 5) {
        return 1;
    }
    return 3;
}

#pragma optimize("t", on)

// 0x00405bf0
struct CUnk00405BF0 {
    char _pad[0x4];
    unsigned int m_b0 : 1;
    unsigned int m_b1 : 1;
    unsigned int m_b2 : 1;
};

int Check00405BF0(CUnk00405BF0 *p, int v, int unused, int *out)
{
    int result = 1;
    if (p->m_b1 || p->m_b2) {
        *out = v;
        result = 3;
    }
    return result;
}
#pragma optimize("s", on)

// 0x00404a08
struct CElem00404A08 {
    char _pad[0x4];
    char m_c4;
    char _pad1[0x3];
};

extern unsigned int g_nhandle00404A08;
extern CElem00404A08 *g_pp00404A08[1];

int IsAtty00404A08(int fd)
{
    if ((unsigned int)fd >= g_nhandle00404A08) {
        return 0;
    }
    return g_pp00404A08[fd >> 5][fd & 0x1f].m_c4 & 0x40;
}

// 0x004053c9
struct CElem004053C9 {
    int m_i0;
    unsigned char m_b4;
    char _pad[0x3];
};

extern unsigned int g_nhandle004053C9;
extern CElem004053C9 *g_pp004053C9[1];
extern int g_doserrno004053C9;
extern int g_errno004053C9;

int GetOsfHandle004053C9(int fd)
{
    if ((unsigned int)fd < g_nhandle004053C9) {
        CElem004053C9 *e = &g_pp004053C9[fd >> 5][fd & 0x1f];
        if (e->m_b4 & 1) {
            return e->m_i0;
        }
    }
    g_doserrno004053C9 = 0;
    g_errno004053C9 = 9;
    return -1;
}

// 0x00404f37
extern char g_buf00404F37[0x101];
extern int g_i100404F37;
extern int g_i200404F37;
extern int g_i300404F37;
extern char g_arr00404F37[12];

void InitGlobals00404F37()
{
    memset(g_buf00404F37, 0, sizeof(g_buf00404F37));
    g_i100404F37 = 0;
    g_i200404F37 = 0;
    g_i300404F37 = 0;
    memset(g_arr00404F37, 0, sizeof(g_arr00404F37));
}

// 0x00403c6d
struct CRegion00403C6D {
    char _pad[0xc];
    unsigned int m_uC;
    char _pad1[0x4];
};

extern int g_count00403C6D;
extern CRegion00403C6D *g_base00403C6D;

CRegion00403C6D *FindRegion00403C6D(unsigned int p)
{
    CRegion00403C6D *end = g_base00403C6D + g_count00403C6D;
    for (CRegion00403C6D *r = g_base00403C6D; r < end; r++) {
        if (p - r->m_uC < 0x100000) {
            return r;
        }
    }
    return 0;
}

// 0x004052f0 (map OS error to errno)
struct CMap004052F0 {
    unsigned int m_code;
    int m_errno;
};

extern int g_doserrno004052F0;
extern int g_errno004052F0;
extern CMap004052F0 g_table004052F0[0x2d];

void DosMapErr004052F0(unsigned int code)
{
    g_doserrno004052F0 = code;
    for (unsigned int i = 0; i < 0x2d; i++) {
        if (code == g_table004052F0[i].m_code) {
            g_errno004052F0 = g_table004052F0[i].m_errno;
            return;
        }
    }
    if (code >= 0x13 && code <= 0x24) {
        g_errno004052F0 = 0xd;
        return;
    }
    g_errno004052F0 = (code >= 0xbc && code <= 0xca) ? 8 : 0x16;
}

// 0x00404cb5
extern int (__cdecl *g_fn00404CB5)(int);

int CallHandler00404CB5(int v)
{
    if (g_fn00404CB5 && g_fn00404CB5(v)) {
        return 1;
    }
    return 0;
}

// 0x004052d2
extern int g_flag004052D2;
extern void Other004050EC(int v);

int InitOnce004052D2()
{
    if (!g_flag004052D2) {
        Other004050EC(-3);
        g_flag004052D2 = 1;
    }
    return 0;
}

// 0x004054f0
extern void *Other00402C5C(unsigned int size);
extern int *g_p004054F0;
extern int *g_q004054F0;

int AllocGlobal004054F0()
{
    g_p004054F0 = (int *)Other00402C5C(0x80);
    if (!g_p004054F0) {
        return 0x18;
    }
    *g_p004054F0 = 0;
    g_q004054F0 = g_p004054F0;
    return 0;
}

// 0x004049c4
struct CUnk004049C4 {
    int *m_p0;
    int m_i4;
    char *m_p8;
    int m_ic;
    char _pad[0x4];
    char m_buf14[0x4];
    int m_i18;
};

extern int g_count004049C4;
extern void *Other00402C5C(unsigned int size);

char *InitStream004049C4(CUnk004049C4 *p)
{
    g_count004049C4++;
    p->m_p8 = (char *)Other00402C5C(0x1000);
    if (p->m_p8) {
        p->m_ic |= 8;
        p->m_i18 = 0x1000;
    } else {
        p->m_ic |= 4;
        p->m_p8 = p->m_buf14;
        p->m_i18 = 2;
    }
    p->m_i4 = 0;
    p->m_p0 = (int *)p->m_p8;
    return p->m_p8;
}

// 0x00403c25
extern void *g_heap00403C25;
extern void *(__stdcall *g_HeapAlloc00403C25)(void *heap, int flags,
                                               unsigned int size);
extern int g_i100403C25;
extern int g_i200403C25;
extern void *g_p300403C25;
extern int g_i400403C25;
extern int g_i500403C25;
extern CRegion00403C6D *g_base00403C25;

int AllocRegion00403C25(int v)
{
    g_base00403C25 =
        (CRegion00403C6D *)g_HeapAlloc00403C25(g_heap00403C25, 0, 0x140);
    if (!g_base00403C25) {
        return 0;
    }
    g_i400403C25 = v;
    g_i100403C25 = 0;
    g_i200403C25 = 0;
    g_p300403C25 = g_base00403C25;
    g_i500403C25 = 0x10;
    return 1;
}
#pragma optimize("s", on)

// 0x00401b4e (atoi)
extern int Other00402C6E(int c);

int Atoi00401B4E(const char *p)
{
    while (Other00402C6E((unsigned char)*p)) {
        p++;
    }
    int c = (unsigned char)*p++;
    int sign = c;
    if (c == '-' || c == '+') {
        c = (unsigned char)*p++;
    }
    int v = 0;
    while ((c = (c >= '0' && c <= '9') ? c - '0' : -1) != -1) {
        v = v * 10 + c;
        c = (unsigned char)*p++;
    }
    if (sign == '-') {
        v = -v;
    }
    return v;
}

// 0x00402c30 (malloc with new-handler retry)
extern void *Other00402BEA(unsigned int size);
extern int Other00404CB5(unsigned int size);

void *Malloc00402C30(unsigned int size, int flag)
{
    void *p = 0;
    if (size <= 0xffffffe0) {
        while (!(p = Other00402BEA(size))) {
            if (!flag) {
                break;
            }
            if (!Other00404CB5(size)) {
                break;
            }
        }
    }
    return p;
}

// 0x00406a7e (msize)
extern int g_mode00406A7E;
extern void *g_heap00406A7E;
extern CRegion00403C6D *Other00403C6D(void *p);
extern unsigned int (__stdcall *g_HeapSize00406A7E)(void *heap, int flags,
                                                     void *p);

unsigned int MSize00406A7E(void *p)
{
    if (g_mode00406A7E == 3) {
        if (Other00403C6D(p)) {
            return ((unsigned int *)p)[-1] - 9;
        }
        return g_HeapSize00406A7E(g_heap00406A7E, 0, p);
    }
    return g_HeapSize00406A7E(g_heap00406A7E, 0, p);
}
#pragma optimize("s", on)

// 0x00402bea (malloc core)
extern int g_mode00402BEA;
extern unsigned int g_max00402BEA;
extern void *g_heap00402BEA;
extern void *Other0040444C(unsigned int size);
extern void *(__stdcall *g_HeapAlloc00402BEA)(void *heap, int flags,
                                               unsigned int size);

void *MallocCore00402BEA(unsigned int size)
{
    if (g_mode00402BEA == 3 && size <= g_max00402BEA) {
        void *p = Other0040444C(size);
        if (p) {
            return p;
        }
    }
    if (!size) {
        size = 1;
    }
    if (g_mode00402BEA != 1) {
        size = (size + 15) & ~15;
    }
    return g_HeapAlloc00402BEA(g_heap00402BEA, 0, size);
}

// 0x00402214 (free)
extern int g_mode00402214;
extern void *g_heap00402214;
extern CRegion00403C6D *Other00403C6D(void *p);
extern void Other00403C98(CRegion00403C6D *region, void *p);
extern int (__stdcall *g_HeapFree00402214)(void *heap, int flags, void *p);

void Free00402214(void *p)
{
    if (!p) {
        return;
    }
    CRegion00403C6D *region = 0;
    if (g_mode00402214 == 3) {
        region = Other00403C6D(p);
    }
    if (region) {
        Other00403C98(region, p);
    } else {
        g_HeapFree00402214(g_heap00402214, 0, p);
    }
}

// 0x00403a7d (heap init)
extern void *g_heap00403A7D;
extern int g_mode00403A7D;
extern void *(__stdcall *g_HeapCreate00403A7D)(int flags, unsigned int init,
                                                unsigned int max);
extern int (__stdcall *g_HeapDestroy00403A7D)(void *heap);
extern int Other00403A63();
extern int Other00403C25(int v);

int HeapInit00403A7D(int v)
{
    g_heap00403A7D = g_HeapCreate00403A7D(v == 0, 0x1000, 0);
    if (g_heap00403A7D) {
        g_mode00403A7D = Other00403A63();
        if (g_mode00403A7D != 3 || Other00403C25(0x3f8)) {
            return 1;
        }
        g_HeapDestroy00403A7D(g_heap00403A7D);
    }
    return 0;
}

// 0x00405844
extern unsigned char g_table00405844[257];
extern unsigned short *g_pctype00405844;

int IsCType00405844(unsigned char c, int mask, unsigned char type)
{
    if (!(g_table00405844[c + 1] & type)) {
        int result = mask ? (g_pctype00405844[c] & mask) : 0;
        if (!result) {
            return 0;
        }
    }
    return 1;
}

// 0x00402013
extern int g_flag00402013;
extern void Other00403232();
extern void Other004030BB(int v);
extern void (__cdecl *g_Exit00402013)(int v);

void Exit00402013(int v)
{
    if (g_flag00402013 == 1) {
        Other00403232();
    }
    Other004030BB(v);
    g_Exit00402013(0xff);
}

// 0x00403232
extern int g_flag00403232;
extern int g_flag200403232;
extern void Other004030BB(int v);
extern void (__cdecl *g_fn00403232)();

void Cleanup00403232()
{
    if (g_flag00403232 == 1 ||
        (g_flag00403232 == 0 && g_flag200403232 == 1)) {
        Other004030BB(0xfc);
        if (g_fn00403232) {
            g_fn00403232();
        }
        Other004030BB(0xff);
    }
}

#pragma optimize("", on)
