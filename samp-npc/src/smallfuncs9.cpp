
// Decompiled small self-contained functions from samp-npc.exe
// (SA-MP 0.3.DL-R1), batch 9. Class names are placeholders encoding
// the function address; owning modules are not identified yet. Each
// function is verified byte-identical against
// samp-npc/asm/text/func_XXXXXXXX.s in CI before it is recorded in
// samp-npc/config/matched.txt.
//
// Mostly PAWN natives: Helper0041FB70 = amx_GetAddr,
// Helper0041FC40 = amx_StrLen, Helper0041FDC0 = amx_GetString,
// Helper0041FCC0 = amx_SetString. Console helpers go through the
// IAT function pointers below.
#include <string.h>

extern void __cdecl free(void *p);
extern void *_alloca(unsigned int size);
extern int Helper0041FB70(void *amx, int addr, int *phys);
extern int Helper0041FC40(int phys, int *len);
extern int Helper0041FDC0(char *str, int phys, int a, int len);
extern int Helper0041FCC0(int phys, char *str, int packed, int a, int len);
extern char g_sz00442258[];

struct CConsoleInfo {
    short m_0;
    short m_2;
    int m_4;
    short m_8;
    short m_a;
    short m_c;
    short m_e;
    short m_10;
    short m_12;
};

extern void *(__stdcall *g_pfn00435038)(int a);
extern int (__stdcall *g_pfn00435048)(void *h, CConsoleInfo *info);
extern int (__stdcall *g_pfn00435044)(void *h, int c, int n, int coord,
                                       int *written);
extern int (__stdcall *g_pfn00435040)(void *h, int attr, int n, int coord,
                                       int *written);
extern int (__stdcall *g_pfn0043503c)(void *h, int coord);
extern int Helper00426847(char *s);

// 0x00406080
struct CSub00406080 {
    int m_0;
    void *Helper1();
    void Helper2();
    void Helper3();
};

struct CUnk00406080 {
    char _pad[0x3b9];
    CSub00406080 m_sub;
    void Wrap();
};

void CUnk00406080::Wrap()
{
    void *p;
    while ((p = m_sub.Helper1()) != 0) {
        void *q = *(void **)((char *)p + 0xb);
        if (q) {
            free(q);
        }
        m_sub.Helper2();
    }
    m_sub.Helper3();
}

// 0x004225a0
extern int Helper00434231(int a);
extern int Helper0042B0C3(int a, int b, int c);

int Func004225A0(void *amx, int *params)
{
    int v = Helper00434231(params[1]);
    int a = Helper0042B0C3(v, 0, 1);
    int b = Helper0042B0C3(v, 0, 2);
    (void)a;
    return Helper0042B0C3(v, b, 0);
}

// 0x00424040
extern int Helper00423DD0(int a0, int a1, int a2, int a3, int a4, int a5,
                           int a6, int a7, int a8, int a9, int a10,
                           int *p0, int *p1, int *p2, int *p3);

int Func00424040(void *amx, int *params)
{
    int *a = (int *)amx;
    return Helper00423DD0(a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7],
                           a[8], a[9], a[10], &params[0], &params[1],
                           &params[2], &params[3]);
}

// 0x00424090
extern int Helper00423F70(int a0, int a1, int a2, int a3, int *p0, int *p1,
                           int *p2, int *p3, int *p4, int *p5, int *p6,
                           int *p7, int *p8, int *p9, int *p10);

int Func00424090(void *amx, int *params)
{
    int *a = (int *)amx;
    return Helper00423F70(a[0], a[1], a[2], a[3], &params[0], &params[1],
                           &params[2], &params[3], &params[4], &params[5],
                           &params[6], &params[7], &params[8], &params[9],
                           &params[10]);
}

// 0x0040e780
#pragma pack(push, 1)
struct CUnk0040E780 {
    unsigned char m_0;
    int m_1;
    unsigned short m_w[32];
    int m_arr[34];
    int m_arr2[1];
};
#pragma pack(pop)

void __stdcall Func0040E780(CUnk0040E780 *p)
{
    int count = p->m_1;
    if (count > 0) {
        unsigned short *q = &p->m_w[count];
        do {
            q[0] = q[-1];
            q--;
        } while (--count);
    }
    if (!p->m_0) {
        count = p->m_1;
        if (count > 0) {
            int *q = &p->m_arr[count];
            do {
                q[0] = q[-1];
                q--;
            } while (--count);
        }
        p->m_1++;
    } else {
        count = p->m_1 + 1;
        if (count > 0) {
            int *q = &p->m_arr2[count];
            do {
                q[0] = q[-1];
                q--;
            } while (--count);
        }
        p->m_1++;
    }
}

// 0x00423d10
extern int Helper0041E470(void *amx, int a, int b);
extern int Helper0041E530(void *amx, int a, int *b);
extern int Helper0041E570(void *amx, int a, void *fn);
extern int Helper0041E650(void *amx, int a, int b);
extern int g_i0047677C;
extern char g_sz004367E8[];
extern char g_sz00436778[];
int Func00423C90(void *amx);

int Func00423D10(void *amx)
{
    if (Helper0041E470(amx, (int)g_sz004367E8, 0x442198)) {
        return 0;
    }
    if (Helper0041E530(amx, 0x656c6449, &g_i0047677C)) {
        g_i0047677C = 0;
        Helper0041E570(amx, 0x656c6449, (void *)Func00423C90);
    }
    return Helper0041E650(amx, (int)g_sz00436778, -1);
}

// 0x00420180
void Func00420180()
{
    int written;
    CConsoleInfo info;
    void *h = g_pfn00435038(-11);
    Helper00426847(g_sz00442258);
    g_pfn00435048(h, &info);
    int coord = info.m_4;
    int n = info.m_0 - (short)coord;
    g_pfn00435044(h, 0x20, n, coord, &written);
    g_pfn00435040(h, info.m_8, n, coord, &written);
}

// 0x004201f0
void Func004201F0(int x, int y)
{
    CConsoleInfo info;
    void *h = g_pfn00435038(-11);
    g_pfn00435048(h, &info);
    if (x <= 0 || x > info.m_0) {
        return;
    }
    if (y <= 0 || y > info.m_e) {
        return;
    }
    Helper00426847(g_sz00442258);
    int coord = (y - 1) << 16 | (unsigned short)(x - 1);
    g_pfn0043503c(h, coord);
}

// 0x004155b0
extern int (__stdcall *g_pfn0043519c)(int size, char *buf);
extern void *(__stdcall *g_pfn004351ac)(char *buf);
extern char *(__stdcall *g_pfn004351d4)(int addr);

void __stdcall Func004155B0(char *out)
{
    char buf[80];
    if (g_pfn0043519c(80, buf) == -1) {
        return;
    }
    void *p = g_pfn004351ac(buf);
    if (!p) {
        return;
    }
    int *list = *(int **)((char *)p + 0xc);
    if (!*list) {
        return;
    }
    for (int i = 0; i < 40; i += 4) {
        strcpy(out, g_pfn004351d4(list[i / 4]));
        out += 16;
        if (!list[i / 4 + 1]) {
            break;
        }
    }
}

// 0x00420100
void Func00420100()
{
    int coord;
    int written;
    CConsoleInfo info;
    written = 0;
    void *h = g_pfn00435038(-11);
    Helper00426847(g_sz00442258);
    g_pfn00435048(h, &info);
    int n = info.m_2 * info.m_0;
    g_pfn00435044(h, 0x20, n, coord, &written);
    g_pfn00435040(h, info.m_8, n, coord, &written);
    g_pfn0043503c(h, coord);
}

// 0x00423c90
extern int (*g_pfn0047677C)(void *amx);
extern int g_i00476774;
extern int g_i0047676C;
extern int g_i00476770;
extern int Helper00423A20();
extern int Helper0041E720(void *amx, int a, int b);

int Func00423C90(void *amx)
{
    if (g_pfn0047677C) {
        g_pfn0047677C(amx);
    }
    if (g_i00476774) {
        int now = Helper00423A20();
        if (now - g_i0047676C >= g_i00476774) {
            if (g_i00476770) {
                g_i0047676C += g_i00476774;
            } else {
                g_i00476774 = 0;
                if (Helper0041E720(amx, 0, 0x442198) == 12 &&
                    Helper0041E720(amx, 0, -2) == 12) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

// 0x00422100
extern int Helper00425EE7(char *dst, int a);
extern int Helper00421B40(int a, int b);

int Func00422100(void *amx, int *params)
{
    int len;
    Helper0041FB70(amx, params[2], &params[2]);
    Helper0041FC40(params[2], &len);
    if (!len) {
        return 0;
    }
    if (params[0] > 0xffffff) {
        char *str = (char *)_alloca(len + 1);
        if (!str) {
            return 0;
        }
        return Helper00425EE7(str, params[1]);
    }
    return Helper00421B40(params[1], 1);
}

// 0x00423a80
struct CTm00423A80 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

extern void Helper00426A01(int *t);
extern CTm00423A80 *Helper0042742A_00423A80(int *t);

int Func00423A80(void *amx, int *params)
{
    int t;
    Helper00426A01(&t);
    CTm00423A80 tm = *Helper0042742A_00423A80(&t);
    int phys;
    if (Helper0041FB70(amx, params[1], &phys)) {
        return 0;
    }
    *(int *)phys = tm.m_0;
    if (Helper0041FB70(amx, params[2], &phys)) {
        return 0;
    }
    *(int *)phys = tm.m_4;
    if (Helper0041FB70(amx, params[3], &phys)) {
        return 0;
    }
    *(int *)phys = tm.m_8;
    return tm.m_20;
}

// 0x00423b70
struct CTm00423B70 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
};

extern void Helper00426A01(int *t);
extern CTm00423B70 *Helper0042742A_00423B70(int *t);

int Func00423B70(void *amx, int *params)
{
    int t;
    Helper00426A01(&t);
    CTm00423B70 tm = *Helper0042742A_00423B70(&t);
    int phys;
    if (Helper0041FB70(amx, params[1], &phys)) {
        return 0;
    }
    *(int *)phys = tm.m_0 + 0x76c;
    if (Helper0041FB70(amx, params[2], &phys)) {
        return 0;
    }
    *(int *)phys = tm.m_4 + 1;
    if (Helper0041FB70(amx, params[3], &phys)) {
        return 0;
    }
    *(int *)phys = tm.m_8;
    return tm.m_18 + 1;
}

// 0x00422500
extern int Helper00421DF0(char *str, char *buf, int size);
extern int Helper00425486(char *buf);

int Func00422500(void *amx, int *params)
{
    char buf[0x104];
    int len;
    int result = 1;
    Helper0041FB70(amx, params[1], &params[1]);
    Helper0041FC40(params[1], &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper0041FDC0(str, params[1], 0, len + 1);
            if (Helper00421DF0(str, buf, 0x104)) {
                result = Helper00425486(buf);
            }
        }
    }
    return result == 0;
}

// 0x00422460
extern int Helper00421DF0(char *str, char *buf, int size);
extern int Helper0042C950(char *buf, int a);

int Func00422460(void *amx, int *params)
{
    char buf[0x104];
    int len;
    int result = 1;
    Helper0041FB70(amx, params[1], &params[1]);
    Helper0041FC40(params[1], &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper0041FDC0(str, params[1], 0, len + 1);
            if (Helper00421DF0(str, buf, 0x104)) {
                result = Helper0042C950(buf, 0);
            }
        }
    }
    return result == 0;
}

// 0x004235e0
int Func004235E0(void *amx, int *params)
{
    char buf[16];
    int value = params[2];
    int neg = 0;
    int digits = 1;
    int limit = 10;
    if (value < 0) {
        neg = 1;
        digits = 2;
        value = -value;
    }
    while (value >= limit) {
        limit *= 10;
        digits++;
    }
    buf[digits] = 0;
    for (int i = digits - 1; i >= neg; i--) {
        buf[i] = (char)(value % 10 + '0');
        value /= 10;
    }
    if (neg) {
        buf[0] = '-';
    }
    int phys;
    Helper0041FB70(amx, params[1], &phys);
    Helper0041FCC0(phys, buf, 0, 0x7fffffff, params[3]);
    return digits;
}

// 0x00422f60
extern int Helper00422F00(int a, int b, int c, int d);

int Func00422F60(void *amx, int *params)
{
    int phys1;
    int phys2;
    int len1;
    int len2;
    Helper0041FB70(amx, params[1], &phys1);
    Helper0041FB70(amx, params[2], &phys2);
    Helper0041FC40(params[3], &len1);
    Helper0041FC40(params[4], &len2);
    int n = len1 < len2 ? len1 : len2;
    if (n > params[5]) {
        n = params[5];
    }
    if (!n) {
        return 0;
    }
    int r = Helper00422F00(phys1, phys2, n, 0);
    if (!r && n != params[5]) {
        return phys1 - phys2;
    }
    return r;
}

// 0x00415440
extern int (__stdcall *g_pfn004351a8)(int sock, char *buf, int len, int flags,
                                       void *addr, int *addrlen);
extern int (__stdcall *g_pfn004351dc)(int a);
extern void Helper0040A1B0(int addr, char *buf, int len, int *out);

int __stdcall Func00415440(int sock, int a2, int *out)
{
    char buf[0x5d4];
    int addrlen = 16;
    short family = 2;
    if (sock == -1) {
        *out = -1;
        return -1;
    }
    int n = g_pfn004351a8(sock, buf, 0x5d4, 0, &family, &addrlen);
    g_pfn004351dc(family);
    if (n > 0) {
        Helper0040A1B0(family, buf, n, out);
        return 1;
    }
    *out = 0;
    return 0;
}

// 0x00422190
extern int Helper00421D60(char *dst, int size, int file);
extern int Helper00421910(int a, int b, int c);
extern int Helper0041FB60(void *amx, int a);

int Func00422190(void *amx, int *params)
{
    int size = params[3];
    if (size <= 0) {
        Helper0041FB60(amx, 10);
        return 0;
    }
    if (params[4]) {
        size *= 4;
        int phys;
        Helper0041FB70(amx, params[2], &phys);
        char *str = (char *)_alloca(size);
        if (!str || !params[1]) {
            return 0;
        }
        int n = Helper00421D60(str, size, params[1]);
        Helper0041FCC0(phys, str, 0, size, params[3]);
        return n;
    }
    return Helper00421910(params[1], size, 1);
}

// 0x00423520
extern int Helper00426A3A(int c);

int Func00423520(void *amx, int *params)
{
    char buf[0x32];
    int phys;
    int len;
    Helper0041FB70(amx, params[1], &phys);
    Helper0041FC40(phys, &len);
    if (len >= 0x32) {
        return 0;
    }
    Helper0041FDC0(buf, phys, 0, 0x32);
    char *p = buf;
    while (*p && *p <= ' ') {
        p++;
    }
    int neg = 0;
    if (*p == '-') {
        neg = 1;
        p++;
    } else if (*p == '+') {
        p++;
    }
    int value = 0;
    while (Helper00426A3A(*p)) {
        value = value * 10 + *p - '0';
        p++;
    }
    if (neg) {
        value = -value;
    }
    return value;
}

// 0x004238c0
extern int Helper00423730(char *dst, char *src, int len);

int Func004238C0(void *amx, int *params)
{
    char buf[0x60];
    int phys;
    Helper0041FB70(amx, params[2], &phys);
    if (!Helper00423730(buf, (char *)phys, params[3])) {
        return 0;
    }
    if (params[4] <= 0) {
        int phys2;
        Helper0041FB70(amx, params[1], &phys2);
        *(int *)phys2 = 0;
        return 0;
    }
    strcat(buf, "\n");
    int phys2;
    Helper0041FB70(amx, params[1], &phys2);
    Helper0041FCC0(phys2, buf, 1, 0, params[4]);
    return (params[3] + 2) / 3 * 4 + 2;
}

// 0x0041d730
extern void *g_p00476628;
extern void *g_p00476620;
extern int g_i0047662C;
extern void *Helper004262B5(int a, int size);
extern int Helper00425636(void *dst, int a, int size, void *file);

int Func0041D730(int size, void *file)
{
    if (size % 75) {
        return 0;
    }
    int count = size / 75;
    if (g_p00476628) {
        free(g_p00476628);
    }
    g_i0047662C = count;
    if (g_p00476620) {
        free(g_p00476620);
    }
    g_p00476628 = Helper004262B5(1, count * 75);
    g_p00476620 = Helper004262B5(1, count * 4);
    char *p = (char *)file;
    int off1 = 0;
    int off2 = 0;
    while (!(p[0xc] & 0x10)) {
        Helper00425636((char *)g_p00476620 + off1, 1, 4, file);
        Helper00425636((char *)g_p00476628 + off2, 1, 75, file);
        off1 += 4;
        off2 += 75;
    }
    return 1;
}

// 0x0041d810
extern void *g_p00476624;
extern void *g_p00476620;
extern int g_i0047662C;
extern void *Helper004262B5(int a, int size);
extern int Helper00425636(void *dst, int a, int size, void *file);

int Func0041D810(int size, void *file)
{
    if (size % 56) {
        return 0;
    }
    int count = size / 56;
    if (g_p00476624) {
        free(g_p00476624);
    }
    g_i0047662C = count;
    if (g_p00476620) {
        free(g_p00476620);
    }
    g_p00476624 = Helper004262B5(1, count * 56);
    g_p00476620 = Helper004262B5(1, count * 4);
    char *p = (char *)file;
    int off1 = 0;
    int off2 = 0;
    while (!(p[0xc] & 0x10)) {
        Helper00425636((char *)g_p00476620 + off1, 1, 4, file);
        Helper00425636((char *)g_p00476624 + off2, 1, 56, file);
        off1 += 4;
        off2 += 56;
    }
    return 1;
}

// 0x0041fcc0
extern int Helper004266D1(char *s);
extern void Helper0041DDB0(int *p);

int Func0041FCC0(char *dst, char *src, int a3, int packed, int size)
{
    int len;
    if (packed) {
        len = Helper004266D1(src);
    } else {
        len = (int)strlen(src);
    }
    if (a3) {
        if (size >= 0x1fffffff) {
            goto trunc;
        }
        if (len >= size * 4) {
            int n = size * 4 - 1;
            ((int *)dst)[n / 4] = 0;
            if (packed) {
                for (int i = 0; i < n; i++) {
                    dst[i] = src[i * 2];
                }
            } else {
                memcpy(dst, src, n);
            }
            for (int i = n / 4; i >= 0; i--) {
                Helper0041DDB0((int *)dst + i);
            }
            return 0;
        }
    }
trunc:
    if (size >= 0x7fffffff || len >= size) {
        int n = size - 1;
        if (packed) {
            for (int i = 0; i < n; i++) {
                ((int *)dst)[i] = (unsigned char)src[i * 2];
            }
        } else {
            for (int i = 0; i < n; i++) {
                ((int *)dst)[i] = (unsigned char)src[i];
            }
        }
        ((int *)dst)[n] = 0;
        return 0;
    }
    return 0;
}

// 0x00424835
extern void *Helper00429713();
extern void *Helper0042969F();
extern int Helper004294C0(char *a, char *b);
extern int Helper004293C7(void *loc, int c);
extern void *g_p0044266C;

int Func00424835(char *a, char *b)
{
    void *loc = Helper00429713();
    if (*(void **)((char *)loc + 0x64) != g_p0044266C) {
        loc = Helper0042969F();
    }
    if (!*(int *)((char *)loc + 0x14)) {
        return Helper004294C0(a, b);
    }
    for (;;) {
        int ca = Helper004293C7(loc, (unsigned char)*a);
        int cb = Helper004293C7(loc, (unsigned char)*b);
        a++;
        b++;
        if (!ca || ca != cb) {
            return ca - cb;
        }
    }
}

// 0x00420a80
extern void Helper004203B0();
extern int Helper004341F6();
extern int Helper004247BC(int c);

int Func00420A80(void *amx, int *params)
{
    Helper004203B0();
    int size = params[2];
    if (size <= 0) {
        return 0;
    }
    if (params[3]) {
        size *= 4;
    }
    char *str = (char *)_alloca(size);
    if (!str) {
        return 0;
    }
    int i = 0;
    int c;
    while ((c = Helper004341F6()) != -1) {
        if (c == '\r') {
            break;
        }
        if (i >= size - 1) {
            break;
        }
        str[i++] = (char)c;
        Helper004247BC(c);
        Helper00426847(g_sz00442258);
    }
    if (c == '\r') {
        Helper004247BC('\n');
    }
    str[i] = 0;
    int phys;
    Helper0041FB70(amx, params[1], &phys);
    Helper0041FCC0(phys, str, 0, size, params[3]);
    return i;
}

// 0x00415300
extern int (__stdcall *g_pfn004351b0)(int a, int b, int c);
extern int (__stdcall *g_pfn004351b4)(int sock, int level, int name,
                                       void *value, int len);
extern int (__stdcall *g_pfn004351b8)(int sock, int cmd, int *arg);
extern int (__stdcall *g_pfn004351c0)(int a);
extern int (__stdcall *g_pfn004351d0)(char *s);
extern int (__stdcall *g_pfn004351bc)(int sock, void *addr, int len);

int __stdcall Func00415300(int a1, int a2, char *host)
{
    int value;
    int sock = g_pfn004351b0(2, 2, 0);
    if (sock == -1) {
        return -1;
    }
    value = 1;
    g_pfn004351b4(sock, 0xffff, 4, &value, 4);
    value = 0x40000;
    g_pfn004351b4(sock, 0xffff, 0x1002, &value, 4);
    value = 0x4000;
    g_pfn004351b4(sock, 0xffff, 0x1001, &value, 4);
    value = 1;
    if (g_pfn004351b8(sock, 0x8004667e, &value)) {
        return -1;
    }
    value = 0x20;
    g_pfn004351b4(sock, 0xffff, 0x20, &value, 4);
    struct {
        short family;
        short port;
        int addr;
        char zero[8];
    } addr;
    addr.family = 2;
    addr.port = (short)g_pfn004351c0(a2);
    if (host && *host) {
        addr.addr = g_pfn004351d0(host);
    } else {
        addr.addr = 0;
    }
    if (g_pfn004351bc(sock, &addr, 16) == -1) {
        return -1;
    }
    return sock;
}

// 0x00407480
struct CSub00407480 {
    int m_0;
    void Helper1();
    void Helper2();
};

struct CUnk00407480 {
    char _pad[0x389];
    CSub00407480 m_sub;
    char _pad2[0x3a1 - 0x389 - 4];
    void **m_arr;
    int m_count;
    void Wrap(char *name);
};

void CUnk00407480::Wrap(char *name)
{
    if (!name || !*name || strlen(name) > 0xf) {
        return;
    }
    m_sub.Helper1();
    for (int i = 0; i < m_count; i++) {
        char *item = (char *)m_arr[i];
        if (!strcmp(name, *(char **)item)) {
            void *last = m_arr[m_count - 1];
            m_arr[i] = last;
            m_count--;
            m_sub.Helper2();
            if (item) {
                free(*(void **)item);
                free(item);
            }
            return;
        }
    }
    m_sub.Helper2();
}

// 0x0041a790
extern void Helper0041A4F0(void *dst, void *src);
extern void Helper00401920(void *dst, void *src, int len);
extern void Helper004248B0(void *dst, void *src, int len);

struct CUnk0041A790 {
    int m_0;
    unsigned char Wrap(char *data, int size, int a3, int *out);
};

unsigned char CUnk0041A790::Wrap(char *data, int size, int a3, int *out)
{
    unsigned char key[8];
    key[0] = 0x71;
    key[1] = 0xd9;
    key[2] = 0x6d;
    key[3] = 0xce;
    key[4] = 0xbf;
    key[5] = 0x58;
    key[6] = 0;
    key[7] = 0;
    if (!data || size < 8 || size % 8) {
        return 0;
    }
    for (int i = 0; i < size; i += 8) {
        Helper0041A4F0(data + i, data + i + 4);
    }
    int pad = data[1] & 0xf;
    int len = size - pad - 2;
    *out = len;
    Helper00401920(key, data + 1, pad + len + 1);
    if ((unsigned char)((key[6] << 4) ^ key[6]) != (unsigned char)data[0]) {
        return 0;
    }
    if (data != (char *)a3) {
        memcpy((void *)a3, data + pad + 2, len);
    } else {
        Helper004248B0(data, data + pad + 2, len);
    }
    return 1;
}
