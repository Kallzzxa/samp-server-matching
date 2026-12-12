// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 27: unchecked functions in
// 0x004B0000-0x004BFFFF (samp-server focus, CRT tail). Class names
// are placeholders encoding the function address; owning modules are
// not identified yet. Each function is verified byte-identical
// against asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt. CRT code is /Os-shaped, so the whole batch is
// wrapped in #pragma optimize("s", on) (restored at the bottom);
// ebp-frame functions additionally use #pragma optimize("y", off).
//
// Note: most of this range (0x004B0C80-0x004B1D25) is EH unwind
// funclets (lea/mov ecx,[ebp-X]; jmp dtor) with no standalone symbol
// in a VC7.1 COMDAT, so only the real CRT functions below are
// decompiled here. Families: long-double ten-power multiply,
// mbcs collate/chr locale wrappers, wide environ conversion,
// extended keycode tables, and console getch.
#pragma optimize("s", on)

struct CLoc27 {
    char _pad[4];
    void *m_4;
    int m_8;
    void *m_c;
    char _pad2[0x1c - 0x10];
    unsigned char m_1c[1];
};

struct CPtd27 {
    char _pad[0x60];
    CLoc27 *m_60;
};

extern CPtd27 *Helper004A577D();
extern CLoc27 *Helper004ACFCC();
extern CLoc27 *g_0051C6D4;
extern void __fastcall __security_check_cookie(unsigned int cookie);
extern unsigned int g_004EC7B4;
extern char *Helper0049F654(unsigned int n);
extern void Helper0049F666(void *p);

// 0x004b00c1 (___multtenpow12; GS cookie checked manually, the
// original was built with /GS for this TU)
struct CLd27 {
    unsigned int m_0;
    unsigned int m_1;
    unsigned int m_2;
};

extern CLd27 g_004ECD78[];
extern CLd27 g_004ECED8[];
extern void Helper004AFE8F(CLd27 *p, const CLd27 *q);

#pragma optimize("y", off)
extern "C" void __multtenpow12(CLd27 *p, int power, int flag)
{
    unsigned int cookie = g_004EC7B4;
    {
    // Table (ebx) scoped to end before the cookie check, so the
    // epilogue pops ebx before the __security_check_cookie call
    // (original: mov ecx,[ebp-4] / pop ebx / call), not after it.
    CLd27 tmp;
    const CLd27 *table = g_004ECD78 - 8;
    if (power != 0) {
        if (power < 0) {
            power = -power;
            table = g_004ECED8 - 8;
        }
        if (!flag) {
            *(unsigned short *)p = 0;
        }
        while (power != 0) {
            int digit = power & 7;
            power >>= 3;
            table += 7;
            if (digit != 0) {
                const CLd27 *e = &table[digit];
                if (*(const unsigned short *)e >= 0x8000) {
                    tmp = *e;
                    *(unsigned int *)((char *)&tmp + 2) -= 1;
                    e = &tmp;
                }
                Helper004AFE8F(p, e);
            }
        }
    }
    }
    __security_check_cookie(cookie);
}
#pragma optimize("y", on)

// 0x004b0147 (__mbsnbicoll)
extern int Helper004B0241(void *a, int b, const char *s1,
                          unsigned int n1, const char *s2,
                          unsigned int n2, void *c);

#pragma optimize("y", off)
extern "C" int _mbsnbicoll(const char *s1, const char *s2,
                           unsigned int n)
{
    CLoc27 *loc = Helper004A577D()->m_60;
    if (loc != g_0051C6D4) {
        loc = Helper004ACFCC();
    }
    if (n == 0) {
        return 0;
    }
    int r = Helper004B0241(loc->m_c, 1, s1, n, s2, n, loc->m_4);
    if (r == 0) {
        return 0x7fffffff;
    }
    return r - 2;
}
#pragma optimize("y", on)

// 0x004b0195 (___wtomb_environ)
extern unsigned short **g_0051C218;
extern __declspec(dllimport) int __stdcall Import004B2058(
    int cp, int flags, const unsigned short *w, int nw, char *s,
    int ns, void *def, void *used);
extern int Helper004B0673(char **p, int flag);

#pragma optimize("y", off)
extern "C" int __wtomb_environ(void)
{
    char *mb = 0;
    unsigned int len;
    unsigned short **wenv = g_0051C218;
    if (*wenv != 0) {
    do {
        len = Import004B2058(0, 0, *wenv, -1, 0, 0, 0, 0);
        if (len == 0) {
            return -1;
        }
        mb = Helper0049F654(len);
        if (!mb) {
            return -1;
        }
        if (Import004B2058(0, 0, *wenv, -1, mb, len, 0, 0) == 0) {
            Helper0049F666(mb);
            return -1;
        }
        if (Helper004B0673(&mb, 0) < 0 && mb) {
            Helper0049F666(mb);
            mb = 0;
        }
        wenv++;
    } while (*wenv);
    }
    return 0;
}
#pragma optimize("y", on)

// 0x004b0848 (__mbschr)
extern char *Helper0049F8C0(const char *s, unsigned int c);

#pragma optimize("y", off)
extern "C" char *_mbschr(const unsigned char *s, unsigned int c)
{
    CLoc27 *loc = Helper004A577D()->m_60;
    if (loc != g_0051C6D4) {
        loc = Helper004ACFCC();
    }
    if (loc->m_8 == 0) {
        return Helper0049F8C0((const char *)s, c);
    }
    int ch;
    while ((ch = *s) != 0) {
        if (loc->m_1c[(unsigned char)ch + 1] & 4) {
            s++;
            if (!*s) {
                return 0;
            }
            if (c == (unsigned int)((ch << 8) | *s)) {
                return (char *)(s - 1);
            }
        } else if (c == (unsigned int)ch) {
            break;
        }
        s++;
    }
    return (c == (unsigned int)ch) ? (char *)s : 0;
}
#pragma optimize("y", on)

// 0x004b094a (__getextendedkeycode)
struct CUnk004B094A {
    char _pad[8];
    unsigned short m_8;
    char _pad2[2];
    unsigned int m_c;
};

extern char g_004C5398[];
extern char g_004C5410[];

char *Func004B094A(CUnk004B094A *k)
{
    char *result = 0;
    // i initialized up front so its live range (ecx, the loop
    // counter) starts at entry; that keeps k out of ecx and in
    // edx, as in the original (mov edx,[esp+4], code in dx).
    unsigned int i = 0;
    unsigned int state = k->m_c;
    if (state & 0x100) {
        unsigned short code = k->m_8;
        for (; i < 12; i++) {
            if (*(unsigned short *)(g_004C5398 + i * 10) == code) {
                if (state & 3) {
                    result = g_004C5398 + i * 10 + 8;
                } else if (state & 0xc) {
                    result = g_004C5398 + i * 10 + 6;
                } else if (state & 0x10) {
                    result = g_004C5398 + i * 10 + 4;
                } else {
                    result = g_004C5398 + i * 10 + 2;
                }
                break;
            }
        }
    } else {
        unsigned int idx = k->m_8;
        if (state & 3) {
            result = g_004C5410 + idx * 8 + 6;
        } else if (state & 0xc) {
            result = g_004C5410 + idx * 8 + 4;
        } else if (state & 0x10) {
            result = g_004C5410 + idx * 8 + 2;
        } else {
            result = g_004C5410 + idx * 8;
        }
        if (!((result[0] == 0 || result[0] == (char)0xe0) &&
              result[1] != 0)) {
            result = 0;
        }
    }
    return result;
}

// 0x004b09f7 (__getch_lk)
struct CRec27 {
    unsigned short m_0;
    char _pad[2];
    int m_4;
    char _pad2[6];
    unsigned char m_e;
    char _pad3[0x14 - 0xf];
};

extern int g_004ED034;
extern void *g_004ED038;
extern void Helper004B0C2F();
extern char *Helper004B094A(void *k);
extern __declspec(dllimport) int __stdcall Import004B2140(void *h,
                                                           unsigned int *mode);
extern __declspec(dllimport) int __stdcall Import004B2004(
    void *h, unsigned int mode);
extern __declspec(dllimport) int __stdcall Import004B2144(
    void *h, CRec27 *rec, unsigned int n, unsigned int *count);

#pragma optimize("y", off)
extern "C" int _getch_lk(void)
{
    if (g_004ED034 != -1) {
        int r = (unsigned char)g_004ED034;
        g_004ED034 = -1;
        return r;
    }
    if (g_004ED038 == (void *)-1) {
        return -1;
    }
    if (g_004ED038 == (void *)-2) {
        Helper004B0C2F();
    }
    unsigned int count;
    unsigned int mode;
    CRec27 rec;
    Import004B2140(g_004ED038, &mode);
    Import004B2004(g_004ED038, 0);
    int r;
    for (;;) {
        if (!Import004B2144(g_004ED038, &rec, 1, &count) || count == 0) {
            r = -1;
            break;
        }
        if (rec.m_0 == 1 && rec.m_4 != 0) {
            r = rec.m_e;
            if (r != 0) {
                break;
            }
            char *ext = Helper004B094A((char *)&rec + 4);
            if (ext) {
                r = (unsigned char)ext[0];
                g_004ED034 = (unsigned char)ext[1];
                break;
            }
        }
    }
    Import004B2004(g_004ED038, mode);
    return r;
}
#pragma optimize("y", on)

#pragma optimize("t", on)
