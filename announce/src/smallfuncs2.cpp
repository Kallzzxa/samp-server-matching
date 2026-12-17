// Decompiled small self-contained functions from announce.exe
// (SA-MP 0.3.DL-R1), batch 2. Everything past WinMain + CHttpClient is
// the statically linked CRT; these are CRT helpers reconstructed in
// plain C++ with placeholder names encoding the function address.
// CRT code is /Os-shaped, hence the optimize("s") pragma throughout.
// Each function is verified byte-identical against
// announce/asm/text/func_XXXXXXXX.s in CI before it is recorded in
// announce/config/matched.txt.
#include <string.h>
#include <malloc.h>

#pragma optimize("s", on)

// 0x00406100
int Func00406100()
{
    return 1;
}

// 0x00401a12 (tail jmp to free core)
extern void Other00402214(void *p);

void Func00401A12(void *p)
{
    Other00402214(p);
}

// 0x00401ba6 (tail jmp to atoi)
extern int Other00401B4E(const char *p);

int Func00401BA6(const char *p)
{
    return Other00401B4E(p);
}

// 0x00406059
extern void Other00402013(int v);

void Func00406059()
{
    Other00402013(2);
}

// 0x00401a6f (malloc, new-handler on)
extern void *Other00402C30(unsigned int size, int flag);

void *Func00401A6F(unsigned int size)
{
    return Other00402C30(size, 1);
}

// 0x0040309d / 0x004030ac / 0x0040307b / 0x0040308c (doexit wrappers)
extern void Other00402FBA(int code, int quick, int retcaller);

void Func0040309D()
{
    Other00402FBA(0, 0, 1);
}

void Func004030AC()
{
    Other00402FBA(0, 1, 1);
}

void Func0040307B(int code)
{
    Other00402FBA(code, 0, 0);
}

void Func0040308C(int code)
{
    Other00402FBA(code, 1, 0);
}

// 0x00405877 (isleadbyte via ctype helper)
extern int Other00405844(int c, int mask, int type);

int Func00405877(int c)
{
    return Other00405844(c, 0, 4);
}

// 0x00402c5c (malloc, new-handler mode from global)
extern int g_flag00402C5C;

void *Func00402C5C(unsigned int size)
{
    return Other00402C30(size, g_flag00402C5C);
}

// 0x004054de (register handler, 0 / -1 result)
extern int Other0040545C(int v);

int Func004054DE(int v)
{
    return Other0040545C(v) ? 0 : -1;
}

// 0x00402f20 (call optional imported handler, then exit process)
extern const char g_str100402F20[];
extern const char g_str200402F20[];
extern void *(__stdcall *g_GetModule00402F20)(const char *name);
extern void *(__stdcall *g_GetProc00402F20)(void *mod, const char *name);
extern void (__stdcall *g_Exit00402F20)(int code);

void Func00402F20(int code)
{
    void *mod = g_GetModule00402F20(g_str100402F20);
    if (mod) {
        void (__stdcall *fn)(int) =
            (void (__stdcall *)(int))g_GetProc00402F20(mod, g_str200402F20);
        if (fn) {
            fn(code);
        }
    }
    g_Exit00402F20(code);
    __assume(0);
}

// 0x00406210 (locale decimal point via GetLocaleInfoA-shaped call,
// manual stack-cookie check at the end)
extern int g_cookie00406210;
extern int (__stdcall *g_Call00406210)(int v, int type, char *buf, int size);
extern void __fastcall Helper00404C12(int saved);

int Func00406210(int v)
{
    int saved = g_cookie00406210;
    char buf[8];
    buf[2] = 0;
    int result;
    if (!g_Call00406210(v, 0x1004, buf, 6)) {
        result = -1;
    } else {
        result = Other00401B4E(buf);
    }
    Helper00404C12(saved);
    return result;
}

// 0x00401a17 (sprintf)
struct CUnk00401A17 {
    char *m_p0;
    int m_i4;
    char *m_p8;
    int m_ic;
    char _pad[0x10];
};

extern int Other004023F0(CUnk00401A17 *f, const char *fmt, char *va);
extern int Other0040224C(int c, CUnk00401A17 *f);

int Func00401A17(char *buf, const char *fmt, ...)
{
    CUnk00401A17 f;
    f.m_i4 = 0x7fffffff;
    f.m_ic = 0x42;
    f.m_p8 = buf;
    f.m_p0 = buf;
    int result = Other004023F0(&f, fmt, (char *)(&fmt + 1));
    if (buf) {
        if (--f.m_i4 >= 0) {
            *f.m_p0 = 0;
        } else {
            Other0040224C(0, &f);
        }
    }
    return result;
}

// 0x00404b7b (wctomb-shaped)
extern int g_flag00404B7B;
extern int g_cp00404B7B;
extern int g_max00404B7B;
extern int g_errno00404B7B;
extern int (__stdcall *g_Call00404B7B)(int cp, int flags,
                                        unsigned short *wc, int wcsize,
                                        char *buf, int bufsize, int def,
                                        int *used);

int Func00404B7B(char *buf, unsigned short wc)
{
    if (!buf) {
        return 0;
    }
    if (!g_flag00404B7B) {
        if (wc <= 0xff) {
            *buf = (char)wc;
            return 1;
        }
    } else {
        int used = 0;
        int result = g_Call00404B7B(g_cp00404B7B, 0, &wc, 1, buf,
                                     g_max00404B7B, 0, &used);
        if (result && !used) {
            return result;
        }
    }
    g_errno00404B7B = 0x2a;
    return -1;
}

// 0x00406062 (stack-cookie init)
struct CPair00406062 {
    unsigned int m_lo;
    unsigned int m_hi;
};

extern unsigned int g_cookie00406062;
extern int (__stdcall *g_Query00406062)(CPair00406062 *p);
extern unsigned int (__stdcall *g_Pid00406062)();
extern unsigned int (__stdcall *g_Tid00406062)();
extern unsigned int (__stdcall *g_Tick00406062)();
extern void (__stdcall *g_FileTime00406062)(CPair00406062 *p);

void Func00406062()
{
    if (!g_cookie00406062 || g_cookie00406062 == 0xbb40e64e) {
        CPair00406062 a;
        CPair00406062 b;
        g_Query00406062(&a);
        unsigned int v = a.m_lo ^ a.m_hi;
        v ^= g_Pid00406062();
        v ^= g_Tid00406062();
        v ^= g_Tick00406062();
        g_FileTime00406062(&b);
        v ^= b.m_lo ^ b.m_hi;
        if (!(g_cookie00406062 = v)) {
            g_cookie00406062 = 0xbb40e64e;
        }
    }
}

// 0x00402f50 (run onexit tables)
extern int (__cdecl *g_fn00402F50)(int v);
extern int (*g_t1b00402F50)();
extern int (*g_t1e00402F50)();
extern int (*g_t2b00402F50)();
extern int (*g_t2e00402F50)();
extern int Helper00403A1F();

int Func00402F50(int v)
{
    if (g_fn00402F50) {
        g_fn00402F50(v);
    }
    int result = 0;
    int (**p)();
    for (p = &g_t1b00402F50; p < &g_t1e00402F50; p++) {
        if (result) {
            break;
        }
        if (*p) {
            result = (*p)();
        }
    }
    if (result) {
        return result;
    }
    Func004054DE((int)Helper00403A1F);
    for (p = &g_t2b00402F50; p < &g_t2e00402F50; p++) {
        if (*p) {
            (*p)();
        }
    }
    return 0;
}

// 0x00405f86 (calloc)
extern int g_mode00405F86;
extern unsigned int g_max00405F86;
extern void *g_heap00405F86;
extern int g_newmode00405F86;
extern void *Other0040444C(unsigned int size);
extern void *(__stdcall *g_HeapAlloc00405F86)(void *heap, int flags,
                                               unsigned int size);
extern int Other00404CB5(unsigned int size);
extern void *Other00406500(void *dst, int c, unsigned int size);

void *Func00405F86(unsigned int num, unsigned int size)
{
    unsigned int alloc = num * size;
    unsigned int total = alloc;
    if (!alloc) {
        alloc = 1;
    }
    void *p;
    for (;;) {
        p = 0;
        if (alloc <= 0xffffffe0) {
            if (g_mode00405F86 == 3) {
                alloc = (alloc + 15) & ~15;
                if (total <= g_max00405F86) {
                    p = Other0040444C(total);
                    if (p) {
                        Other00406500(p, 0, total);
                        break;
                    }
                }
            }
            p = g_HeapAlloc00405F86(g_heap00405F86, 8, alloc);
            if (p) {
                break;
            }
        }
        if (g_newmode00405F86) {
            int ok = Other00404CB5(alloc);
            if (ok) {
                continue;
            }
            return (void *)ok;
        }
        break;
    }
    return p;
}

// 0x00404cd0 (ctype lookup, multibyte path)
extern unsigned short *g_pctype00404CD0;
extern int g_cp00404CD0;
extern int g_mbmax00404CD0;
extern int Other00404D4E(int a, char *buf, int len, unsigned short *wc,
                         int cp, int mbmax, int b);

int Func00404CD0(int c, int mask)
{
    if ((unsigned int)(c + 1) <= 0x100) {
        return g_pctype00404CD0[c] & mask;
    }
    char buf[4];
    int len;
    if (((unsigned char *)g_pctype00404CD0)[(unsigned char)(c >> 8) * 2 + 1] & 0x80) {
        buf[1] = (char)c;
        buf[0] = (char)(c >> 8);
        buf[2] = 0;
        len = 2;
    } else {
        buf[0] = (char)c;
        buf[1] = 0;
        len = 1;
    }
    unsigned short wc;
    if (!Other00404D4E(1, buf, len, &wc, g_cp00404CD0, g_mbmax00404CD0, 1)) {
        return 0;
    }
    return wc & mask;
}

// 0x0040545c (onexit registration)
extern int *g_base0040545C;
extern int *g_cur0040545C;
extern unsigned int Other00406A7E(void *p);
extern void *Other0040691C(void *p, unsigned int size);

int Func0040545C(int fn)
{
    unsigned int size = Other00406A7E(g_base0040545C);
    if (size < (unsigned int)((char *)g_cur0040545C - (char *)g_base0040545C + 4)) {
        unsigned int grow = size < 0x800 ? size : 0x800;
        int *p = (int *)Other0040691C(g_base0040545C, grow + size);
        if (!p) {
            size += 0x10;
            p = (int *)Other0040691C(g_base0040545C, size);
            if (!p) {
                return 0;
            }
        }
        g_cur0040545C = p + (g_cur0040545C - g_base0040545C);
        g_base0040545C = p;
    }
    *g_cur0040545C = fn;
    g_cur0040545C++;
    return fn;
}

// 0x00404748 (lseek) and 0x00405ee7 (lseeki64) share the io table
struct CElem00404748 {
    int m_handle;
    unsigned char m_flag;
    char _pad[0x3];
};

extern unsigned int g_nhandle00404748;
extern CElem00404748 *g_pp00404748[1];
extern int g_doserrno00404748;
extern int g_errno00404748;
extern int Other004053C9(int fd);
extern int (__stdcall *g_SetPtr00404748)(int handle, int offset, int *hi,
                                          int origin);
extern int (__stdcall *g_LastErr00404748)();
extern void Other004052F0(unsigned int code);

int Func00404748(int fd, int offset, int origin)
{
    if ((unsigned int)fd >= g_nhandle00404748 ||
        !(g_pp00404748[fd >> 5][fd & 0x1f].m_flag & 1)) {
        g_doserrno00404748 = 0;
        g_errno00404748 = 9;
        return -1;
    }
    int handle = Other004053C9(fd);
    if (handle == -1) {
        g_errno00404748 = 9;
        return -1;
    }
    int result = g_SetPtr00404748(handle, offset, 0, origin);
    int err = result == -1 ? g_LastErr00404748() : 0;
    if (err) {
        Other004052F0(err);
        return -1;
    }
    g_pp00404748[fd >> 5][fd & 0x1f].m_flag &= ~2;
    return result;
}

__int64 Func00405EE7(int fd, __int64 offset, int origin)
{
    if ((unsigned int)fd >= g_nhandle00404748 ||
        !(g_pp00404748[fd >> 5][fd & 0x1f].m_flag & 1)) {
        g_doserrno00404748 = 0;
        g_errno00404748 = 9;
        return -1;
    }
    __int64 pos = offset;
    int handle = Other004053C9(fd);
    if (handle == -1) {
        g_errno00404748 = 9;
        return -1;
    }
    *(int *)&pos = g_SetPtr00404748(handle, (int)pos,
                                     (int *)((char *)&pos + 4), origin);
    if ((int)pos == -1) {
        int err = g_LastErr00404748();
        if (err) {
            Other004052F0(err);
            return -1;
        }
    }
    g_pp00404748[fd >> 5][fd & 0x1f].m_flag &= ~2;
    return pos;
}

// 0x00402c6e (isspace-shaped ctype check)
extern int g_flag00402C6E;
extern int g_cp100402C6E;
extern int g_cp200402C6E;
extern int g_mbmax00402C6E;
extern unsigned short *g_pctype00402C6E;

int Func00402C6E(int c)
{
    if ((unsigned int)c > 0xff) {
        unsigned short wc[2];
        wc[0] = 0;
        wc[1] = 0;
        char mb[2];
        mb[0] = (char)((unsigned int)c >> 8);
        mb[1] = (char)c;
        if (g_flag00402C6E &&
            Other00404D4E(1, mb, 2, wc, g_cp100402C6E, g_cp200402C6E, 1) &&
            !wc[1] && (wc[0] & 8)) {
            return 1;
        }
        return 0;
    }
    if (g_mbmax00402C6E > 1) {
        return Func00404CD0(c, 8);
    }
    return ((unsigned char *)g_pctype00402C6E)[c * 2] & 8;
}

// 0x00404a2f (io table init, first stage)
struct CElem00404A2F {
    char _pad[0x10];
    int m_i10;
    char _pad1[0xc];
};

extern int g_nfile00404A2F;
extern CElem00404A2F **g_pp00404A2F;
extern CElem00404A2F g_elems00404A2F[0x14];
extern CElem00404748 *g_io00404A2F[1];

int Func00404A2F()
{
    if (!g_nfile00404A2F) {
        g_nfile00404A2F = 0x200;
    } else if (g_nfile00404A2F < 0x14) {
        g_nfile00404A2F = 0x14;
    }
    g_pp00404A2F = (CElem00404A2F **)Func00405F86(g_nfile00404A2F, 4);
    if (!g_pp00404A2F) {
        g_nfile00404A2F = 0x14;
        g_pp00404A2F = (CElem00404A2F **)Func00405F86(0x14, 4);
        if (!g_pp00404A2F) {
            return 0x1a;
        }
    }
    for (int i = 0; i < 0x14; i++) {
        g_pp00404A2F[i] = &g_elems00404A2F[i];
    }
    for (int i = 0; i < 3; i++) {
        int handle = g_io00404A2F[i >> 5][i & 0x1f].m_handle;
        if (handle == -1 || handle == 0) {
            g_elems00404A2F[i].m_i10 = -1;
        }
    }
    return 0;
}

// 0x00403fb0 (sbh region allocation)
struct CUnk00403FB0 {
    int m_i0;
    int m_i4;
    int m_i8;
    void *m_pc;
    int *m_p10;
};

extern int g_count00403FB0;
extern int g_capacity00403FB0;
extern CUnk00403FB0 *g_base00403FB0;
extern void *g_heap00403FB0;
extern void *(__stdcall *g_HeapReAlloc00403FB0)(void *heap, int flags,
                                                 void *p, unsigned int size);
extern void *(__stdcall *g_HeapAlloc00403FB0)(void *heap, int flags,
                                               unsigned int size);
extern void *(__stdcall *g_VirtualAlloc00403FB0)(void *addr,
                                                  unsigned int size,
                                                  int type, int protect);
extern int (__stdcall *g_HeapFree00403FB0)(void *heap, int flags, void *p);

CUnk00403FB0 *Func00403FB0()
{
    if (g_count00403FB0 == g_capacity00403FB0) {
        CUnk00403FB0 *p = (CUnk00403FB0 *)g_HeapReAlloc00403FB0(
            g_heap00403FB0, 0, g_base00403FB0,
            (g_capacity00403FB0 + 0x10) * sizeof(CUnk00403FB0));
        if (!p) {
            return 0;
        }
        g_capacity00403FB0 += 0x10;
        g_base00403FB0 = p;
    }
    CUnk00403FB0 *r = &g_base00403FB0[g_count00403FB0];
    r->m_p10 = (int *)g_HeapAlloc00403FB0(g_heap00403FB0, 8, 0x41c4);
    if (!r->m_p10) {
        return 0;
    }
    r->m_pc = g_VirtualAlloc00403FB0(0, 0x100000, 0x2000, 4);
    if (!r->m_pc) {
        g_HeapFree00403FB0(g_heap00403FB0, 0, r->m_p10);
        return 0;
    }
    r->m_i8 = -1;
    r->m_i0 = 0;
    r->m_i4 = 0;
    g_count00403FB0++;
    *r->m_p10 = -1;
    return r;
}

// 0x00402fba (doexit)
extern int g_flag100402FBA;
extern int g_flag200402FBA;
extern char g_flag300402FBA;
extern void *(__stdcall *g_Current00402FBA)();
extern int (__stdcall *g_Terminate00402FBA)(void *process, int code);
extern int *g_base00402FBA;
extern int *g_cur00402FBA;
extern int (*g_t1b00402FBA)();
extern int (*g_t1e00402FBA)();
extern int (*g_t2b00402FBA)();
extern int (*g_t2e00402FBA)();
extern void Other00402F20(int code);

void Func00402FBA(int code, int quick, int retcaller)
{
    if (g_flag100402FBA == 1) {
        g_Terminate00402FBA(g_Current00402FBA(), code);
    }
    g_flag200402FBA = 1;
    g_flag300402FBA = (char)retcaller;
    if (!quick) {
        if (g_base00402FBA) {
            while (--g_cur00402FBA >= g_base00402FBA) {
                if (*g_cur00402FBA) {
                    ((int (*)())*g_cur00402FBA)();
                }
            }
        }
        int (**p)();
        for (p = &g_t1b00402FBA; p < &g_t1e00402FBA; p++) {
            if (*p) {
                (*p)();
            }
        }
    }
    int (**p)();
    for (p = &g_t2b00402FBA; p < &g_t2e00402FBA; p++) {
        if (*p) {
            (*p)();
        }
    }
    if (!retcaller) {
        g_flag100402FBA = 1;
        Other00402F20(code);
    }
}

// 0x00403439 (environment block to envp array)
extern int g_init00403439;
extern char *g_env00403439;
extern char **g_envp00403439;
extern int g_flag00403439;
extern int Other004052D2();
extern unsigned int Other00404AF0(const char *p);
extern char *Other00405620(char *dst, const char *src);

int Func00403439()
{
    if (!g_init00403439) {
        Other004052D2();
    }
    char *p = g_env00403439;
    int count = 0;
    if (p) {
        while (*p) {
            if (*p != '=') {
                count++;
            }
            p += Other00404AF0(p) + 1;
        }
        char **envp = (char **)Func00402C5C(count * 4 + 4);
        g_envp00403439 = envp;
        if (envp) {
            p = g_env00403439;
            while (*p) {
                int len = Other00404AF0(p) + 1;
                if (*p != '=') {
                    *envp = (char *)Func00402C5C(len);
                    if (!*envp) {
                        Other00402214(g_envp00403439);
                        g_envp00403439 = 0;
                        return -1;
                    }
                    Other00405620(*envp, p);
                    envp++;
                }
                p += len;
            }
            Other00402214(g_env00403439);
            g_env00403439 = 0;
            *envp = 0;
            g_flag00403439 = 1;
            return 0;
        }
    }
    return -1;
}

// 0x004033dc (skip argv[0] in command line)
extern int g_init004033DC;
extern char *g_cmd004033DC;
extern char g_empty004033DC[];

char *Func004033DC()
{
    int inquote = 0;
    if (!g_init004033DC) {
        Other004052D2();
    }
    char *p = g_cmd004033DC;
    if (!p) {
        p = g_empty004033DC;
    }
    for (;;) {
        char c = *p;
        if ((unsigned char)c <= ' ') {
            if (!c) {
                return p;
            }
            if (!inquote) {
                break;
            }
        }
        if (c == '"') {
            inquote = inquote == 0;
        }
        if (Func00405877((unsigned char)c)) {
            p++;
        }
        p++;
    }
    while (*p && (unsigned char)*p <= ' ') {
        p++;
    }
    return p;
}

// 0x00404067 (sbh alloc new group)
struct CUnk00404067 {
    int m_i0;
    int m_i4;
    int m_i8;
    void *m_pc;
    char *m_p10;
};

extern void *(__stdcall *g_VirtualAlloc00404067)(void *addr,
                                                  unsigned int size,
                                                  int type, int protect);

int Func00404067(CUnk00404067 *r)
{
    char *end;
    char *group;
    int bits = r->m_i8;
    char *base = r->m_p10;
    int idx = 0;
    while (bits >= 0) {
        bits <<= 1;
        idx++;
    }
    group = base + idx * 0x204 + 0x144;
    char *p = group;
    for (int i = 0x3f; i != 0; i--) {
        *(char **)(p + 8) = p;
        *(char **)(p + 4) = p;
        p += 8;
    }
    char *addr = (char *)r->m_pc + (idx << 15);
    if (!g_VirtualAlloc00404067(addr, 0x8000, 0x1000, 4)) {
        return -1;
    }
    end = addr + 0x7000;
    if (addr <= end) {
        unsigned int n = (unsigned int)(end - addr) >> 12;
        char *q = addr + 0x10;
        ++n;
        do {
            *(int *)(q - 8) = -1;
            *(int *)(q + 0xfec) = -1;
            *(char **)q = q + 0xffc;
            *(int *)(q - 4) = 0xff0;
            *(char **)(q + 4) = q - 0x1004;
            *(int *)(q + 0xfe8) = 0xff0;
            q += 0x1000;
        } while (--n);
    }
    char *head = group + 0x1f8;
    char *node = addr + 0xc;
    *(char **)(head + 4) = node;
    *(char **)(node + 8) = head;
    node = end + 0xc;
    *(char **)(head + 8) = node;
    *(char **)(node + 4) = head;
    ((int *)base)[idx + 0x11] = 0;
    ((int *)base)[idx + 0x31] = 1;
    char c = base[0x43];
    base[0x43] = c + 1;
    if (!c) {
        r->m_i4 |= 1;
    }
    r->m_i8 &= ~(int)(0x80000000 >> idx);
    return idx;
}

// 0x0040224c (flush stream buffer, _flsbuf-shaped)
struct CUnk0040224C {
    char *m_p0;
    int m_i4;
    char *m_p8;
    int m_ic;
    int m_i10;
    char _pad[0x4];
    int m_i18;
};

extern CUnk0040224C g_stdout0040224C;
extern CUnk0040224C g_stderr0040224C;
extern CElem00404748 g_dummy0040224C;
extern int Other00404A08(int fd);
extern char *Other004049C4(CUnk0040224C *f);
extern int Other004047D4(int fd, const char *buf, unsigned int count);

int Func0040224C(int c, CUnk0040224C *f)
{
    int flag = f->m_ic;
    int fd = f->m_i10;
    if (!(flag & 0x82) || (flag & 0x40)) {
        f->m_ic = flag | 0x20;
        return -1;
    }
    if (flag & 1) {
        f->m_i4 = 0;
        if (!(flag & 0x10)) {
            f->m_ic = flag | 0x20;
            return -1;
        }
        f->m_p0 = f->m_p8;
        f->m_ic = flag & ~1;
    }
    flag = f->m_ic;
    f->m_i4 = 0;
    int written = 0;
    f->m_ic = (flag & ~0x10) | 2;
    if (!(f->m_ic & 0x10c)) {
        if (f == &g_stdout0040224C || f == &g_stderr0040224C) {
            if (!Other00404A08(fd)) {
                Other004049C4(f);
            }
        } else {
            Other004049C4(f);
        }
    }
    int count;
    if (f->m_ic & 0x108) {
        char *base = f->m_p8;
        count = f->m_p0 - base;
        f->m_p0 = base + 1;
        f->m_i4 = f->m_i18 - 1;
        if (count > 0) {
            written = Other004047D4(fd, base, count);
        } else {
            CElem00404748 *e = fd != -1
                ? &g_pp00404748[fd >> 5][fd & 0x1f]
                : &g_dummy0040224C;
            if (e->m_flag & 0x20) {
                Func00404748(fd, 0, 2);
            }
        }
        *f->m_p8 = (char)c;
    } else {
        count = 1;
        written = Other004047D4(fd, (char *)&c, 1);
    }
    if (written != count) {
        f->m_ic |= 0x20;
        return -1;
    }
    return c & 0xff;
}

// 0x0040370e (copy environment block)
extern int g_state0040370E;
extern unsigned short *(__stdcall *g_EnvW0040370E)();
extern char *(__stdcall *g_EnvA0040370E)();
extern int (__stdcall *g_LastErr0040370E)();
extern int (__stdcall *g_WC2MB0040370E)(int cp, int flags,
                                         const unsigned short *wc,
                                         int wcsize, char *buf,
                                         int bufsize, int def, int *used);
extern int (__stdcall *g_FreeEnvW0040370E)(unsigned short *p);
extern int (__stdcall *g_FreeEnvA0040370E)(char *p);
extern void *Other00405890(void *dst, const void *src, unsigned int size);

char *Func0040370E()
{
    char *buf;
    int len;
    int state = g_state0040370E;
    unsigned short *envw = 0;
    if (!state) {
        envw = g_EnvW0040370E();
        if (envw) {
            g_state0040370E = 1;
            state = 1;
        } else if (g_LastErr0040370E() == 0x78) {
            g_state0040370E = 2;
            state = 2;
        } else {
            state = g_state0040370E;
        }
    }
    switch (state) {
    case 1: {
        if (!envw) {
            envw = g_EnvW0040370E();
        }
        if (!envw) {
            return 0;
        }
        unsigned short *p = envw;
        while (*p) {
            p++;
            while (*p) {
                p++;
            }
            p++;
        }
        len = p - envw + 1;
        int bytes = g_WC2MB0040370E(0, 0, envw, len, 0, 0, 0, 0);
        buf = 0;
        if (bytes) {
            buf = (char *)Func00402C5C(bytes);
            if (buf && !g_WC2MB0040370E(0, 0, envw, len, buf, bytes, 0, 0)) {
                Other00402214(buf);
                buf = 0;
            }
        }
        g_FreeEnvW0040370E(envw);
        return buf;
    }
    case 2:
    case 0: {
        char *enva = g_EnvA0040370E();
        if (!enva) {
            return 0;
        }
        char *p = enva;
        while (*p) {
            p++;
            while (*p) {
                p++;
            }
            p++;
        }
        len = p - enva + 1;
        buf = (char *)Func00402C5C(len);
        if (buf) {
            Other00405890(buf, enva, len);
        }
        g_FreeEnvA0040370E(enva);
        return buf;
    }
    }
    return 0;
}

// 0x00404f60 (build SBCS ctype / case tables)
struct CInfo00404F60 {
    unsigned int m_max;
    char m_def[0x2];
    char m_lead[0xc];
    char _pad[0x2];
};

extern int g_cookie00404F60;
extern int g_cp00404F60;
extern int g_mbmax00404F60;
extern int (__stdcall *g_GetInfo00404F60)(int cp, CInfo00404F60 *info);
extern int Other00406560(int cp, int flags, char *src, int srcsize,
                         char *dst, int dstsize, int a, int b);
extern unsigned char g_ctype00404F60[0x101];
extern unsigned char g_case00404F60[0x100];

void Func00404F60()
{
    int saved = g_cookie00404F60;
    CInfo00404F60 info;
    if (g_GetInfo00404F60(g_cp00404F60, &info) == 1) {
        char buf[0x100];
        char lower[0x100];
        char upper[0x100];
        unsigned short wc[0x100];
        for (unsigned int i = 0; i < 0x100; i++) {
            buf[i] = (char)i;
        }
        unsigned char lo = (unsigned char)info.m_lead[0];
        buf[0] = 0x20;
        if (lo) {
            char *p = &info.m_lead[1];
            do {
                unsigned int hi = (unsigned char)*p;
                if (lo <= hi) {
                    memset(buf + lo, 0x20, hi - lo + 1);
                }
                p++;
                lo = (unsigned char)*p;
                p++;
            } while (lo);
        }
        Other00404D4E(1, buf, 0x100, wc, g_cp00404F60, g_mbmax00404F60, 0);
        Other00406560(g_mbmax00404F60, 0x100, buf, 0x100, lower, 0x100,
                      g_cp00404F60, 0);
        Other00406560(g_mbmax00404F60, 0x200, buf, 0x100, upper, 0x100,
                      g_cp00404F60, 0);
        for (unsigned int i = 0; i < 0x100; i++) {
            if (wc[i] & 1) {
                g_ctype00404F60[i + 1] |= 0x10;
                g_case00404F60[i] = lower[i];
            } else if (wc[i] & 2) {
                g_ctype00404F60[i + 1] |= 0x20;
                g_case00404F60[i] = upper[i];
            } else {
                g_case00404F60[i] = 0;
            }
        }
    } else {
        for (unsigned int i = 0; i < 0x100; i++) {
            if (i >= 'A' && i <= 'Z') {
                g_ctype00404F60[i + 1] |= 0x10;
                g_case00404F60[i] = i + 0x20;
            } else if (i >= 'a' && i <= 'z') {
                g_ctype00404F60[i + 1] |= 0x20;
                g_case00404F60[i] = i - 0x20;
            } else {
                g_case00404F60[i] = 0;
            }
        }
    }
    Helper00404C12(saved);
}

// 0x00403830 (io table init, second stage)
struct CStartup00403830 {
    char _pad[0x32];
    unsigned short m_cbres2;
    char _pad1[0x2];
    char *m_reserved2;
    char _pad2[0x8];
};

extern CElem00404748 *g_pp00403830[1];
extern int g_nhandle00403830;
extern void (__stdcall *g_Startup00403830)(CStartup00403830 *si);
extern int (__stdcall *g_FileType00403830)(int handle);
extern int (__stdcall *g_StdHandle00403830)(int std);
extern int (__stdcall *g_SetCount00403830)(int count);

int Func00403830()
{
    CStartup00403830 si;
    g_pp00403830[0] = (CElem00404748 *)Func00402C5C(0x100);
    if (!g_pp00403830[0]) {
        return -1;
    }
    g_nhandle00403830 = 0x20;
    for (CElem00404748 *e = g_pp00403830[0];
         e < g_pp00403830[0] + 0x20; e++) {
        e->m_handle = -1;
        e->m_flag = 0;
        e->_pad[0] = 0xa;
    }
    g_Startup00403830(&si);
    if (si.m_cbres2 && si.m_reserved2) {
        int n = *(int *)si.m_reserved2;
        char *flags = si.m_reserved2 + 4;
        int *handles = (int *)(flags + n);
        if (n >= 0x800) {
            n = 0x800;
        }
        CElem00404748 **pp = &g_pp00403830[1];
        while (g_nhandle00403830 < n) {
            CElem00404748 *e =
                (CElem00404748 *)Func00402C5C(0x100);
            if (!e) {
                n = g_nhandle00403830;
                break;
            }
            g_nhandle00403830 += 0x20;
            *pp = e;
            for (CElem00404748 *q = e; q < *pp + 0x20; q++) {
                q->m_handle = -1;
                q->m_flag = 0;
                q->_pad[0] = 0xa;
            }
            pp++;
        }
        for (int i = 0; i < n; i++, flags++, handles++) {
            if (*handles != -1 && (*flags & 1) &&
                ((*flags & 8) || g_FileType00403830(*handles))) {
                CElem00404748 *e = &g_pp00403830[i >> 5][i & 0x1f];
                e->m_handle = *handles;
                e->m_flag = *flags;
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        CElem00404748 *e = &g_pp00403830[0][i];
        if (e->m_handle == -1) {
            e->m_flag = 0x81;
            int std = i == 0 ? -10 : -10 - i;
            int handle = g_StdHandle00403830(std);
            e->m_handle = handle;
            int type = handle != -1 ? g_FileType00403830(handle) : 0;
            if (type) {
                type &= 0xff;
                if (type == 2) {
                    e->m_flag |= 0x40;
                } else if (type == 3) {
                    e->m_flag |= 8;
                }
            } else {
                e->m_flag |= 0x40;
            }
        } else {
            e->m_flag |= 0x80;
        }
    }
    g_SetCount00403830(g_nhandle00403830);
    return 0;
}

// 0x004050ec (set multibyte code page)
struct CTable004050EC {
    int m_cp;
    char _pad[0xc];
    char m_ranges[4][8];
};

extern int g_cookie004050EC;
extern int g_flag004050EC;
extern int g_curcp004050EC;
extern int g_cp004050EC;
extern int g_lcid004050EC;
extern int g_mbflag004050EC;
extern CTable004050EC g_table004050EC[5];
extern unsigned char g_masks004050EC[4];
extern unsigned char g_ctype004050EC[0x101];
extern int g_dest004050EC[3];
extern int (__stdcall *g_GetACP004050EC)();
extern int (__stdcall *g_GetOEM004050EC)();
extern int (__stdcall *g_GetInfo004050EC)(int cp, CInfo00404F60 *info);
extern int __fastcall Helper00404F08(int cp);
extern void Other00404F37();

int Func004050EC(int cp)
{
    int saved = g_cookie004050EC;
    int result;
    g_flag004050EC = 0;
    if (cp == -2) {
        g_flag004050EC = 1;
        cp = g_GetACP004050EC();
    } else if (cp == -3) {
        g_flag004050EC = 1;
        cp = g_GetOEM004050EC();
    } else if (cp == -4) {
        g_flag004050EC = 1;
        cp = g_cp004050EC;
    }
    if (cp == g_curcp004050EC) {
        result = 0;
    } else if (cp == 0) {
        Other00404F37();
        Func00404F60();
        result = 0;
    } else {
        unsigned int idx;
        for (idx = 0; idx < 5; idx++) {
            if (g_table004050EC[idx].m_cp == cp) {
                goto found;
            }
        }
        {
            CInfo00404F60 info;
            if (g_GetInfo004050EC(cp, &info) != 1) {
                if (g_flag004050EC) {
                    Other00404F37();
                    Func00404F60();
                    result = 0;
                } else {
                    result = -1;
                }
            } else {
                memset(g_ctype004050EC, 0, 0x101);
                g_curcp004050EC = cp;
                g_lcid004050EC = 0;
                if (info.m_max > 1) {
                    if (info.m_lead[0]) {
                        char *p = &info.m_lead[1];
                        if (*p) {
                            do {
                                unsigned int lo = (unsigned char)p[-1];
                                unsigned int hi = (unsigned char)*p;
                                for (unsigned int c = lo; c <= hi; c++) {
                                    g_ctype004050EC[c + 1] |= 4;
                                }
                                p += 2;
                            } while (p[-1]);
                        }
                    }
                    for (unsigned int c = 1; c < 0xff; c++) {
                        g_ctype004050EC[c + 1] |= 8;
                    }
                    g_lcid004050EC = Helper00404F08(cp);
                    g_mbflag004050EC = 1;
                } else {
                    g_mbflag004050EC = 0;
                }
                memset(g_dest004050EC, 0, 12);
                Func00404F60();
                result = 0;
            }
        }
        goto done;
    found:
        memset(g_ctype004050EC, 0, 0x101);
        for (unsigned int k = 0; k < 4; k++) {
            char *p = g_table004050EC[idx].m_ranges[k];
            if (*p) {
                do {
                    unsigned int lo = (unsigned char)p[0];
                    unsigned int hi = (unsigned char)p[1];
                    if (!hi) {
                        break;
                    }
                    for (unsigned int c = lo; c <= hi; c++) {
                        g_ctype004050EC[c + 1] |= g_masks004050EC[k];
                    }
                    p += 2;
                } while (*p);
            }
        }
        g_curcp004050EC = cp;
        g_mbflag004050EC = 1;
        g_lcid004050EC = Helper00404F08(cp);
        memcpy(g_dest004050EC, g_table004050EC[idx]._pad, 12);
        Func00404F60();
        result = 0;
    }
done:
    Helper00404C12(saved);
    return result;
}

// 0x004047d4 (write to fd, text-mode translation)
extern int g_cookie004047D4;
extern int g_errno004047D4;
extern int g_doserrno004047D4;
extern int (__stdcall *g_Write004047D4)(int handle, const char *buf,
                                        unsigned int count,
                                        unsigned int *written, int overlapped);
extern int (__stdcall *g_LastErr004047D4)();

int Func004047D4(int fd, const char *buf, unsigned int count)
{
    int saved = g_cookie004047D4;
    int newlines;
    unsigned int w;
    int written;
    const char *p;
    char local[0x400];
    int result;
    int err;
    if ((unsigned int)fd >= g_nhandle00404748 ||
        !(g_pp00404748[fd >> 5][fd & 0x1f].m_flag & 1)) {
        g_doserrno004047D4 = 0;
        g_errno004047D4 = 9;
        result = -1;
        goto done;
    }
    written = 0;
    newlines = 0;
    if (!count) {
        result = 0;
        goto done;
    }
    if (g_pp00404748[fd >> 5][fd & 0x1f].m_flag & 0x20) {
        Func00405EE7(fd, 0, 2);
    }
    err = 0;
    if (g_pp00404748[fd >> 5][fd & 0x1f].m_flag & 0x80) {
        p = buf;
        while ((unsigned int)(p - buf) < count) {
            int n = 0;
            while ((unsigned int)(p - buf) < count && n < 0x400) {
                char c = *p++;
                if (c == '\n') {
                    newlines++;
                    local[n++] = '\r';
                }
                local[n++] = c;
            }
            if (!g_Write004047D4(g_pp00404748[fd >> 5][fd & 0x1f].m_handle,
                                 local, n, &w, 0)) {
                err = g_LastErr004047D4();
                break;
            }
            written += w;
            if ((int)w < n) {
                break;
            }
        }
    } else {
        if (g_Write004047D4(g_pp00404748[fd >> 5][fd & 0x1f].m_handle,
                             buf, count, &w, 0)) {
            written = w;
        } else {
            err = g_LastErr004047D4();
        }
    }
    if (written) {
        result = written - newlines;
    } else if (!err) {
        if ((g_pp00404748[fd >> 5][fd & 0x1f].m_flag & 0x40) &&
            buf[0] == 0x1a) {
            result = 0;
        } else {
            g_errno004047D4 = 0x1c;
            g_doserrno004047D4 = 0;
            result = -1;
        }
    } else if (err == 5) {
        g_doserrno004047D4 = err;
        g_errno004047D4 = 9;
        result = -1;
    } else {
        Other004052F0(err);
        result = -1;
    }
done:
    Helper00404C12(saved);
    return result;
}

// 0x004030bb (runtime error message)
struct CMsg004030BB {
    int m_code;
    const char *m_msg;
};

extern int g_cookie004030BB;
extern CMsg004030BB g_table004030BB[0x13];
extern int g_app004030BB;
extern int g_flag004030BB;
extern int (__stdcall *g_Module004030BB)(int mod, char *buf, int size);
extern int (__stdcall *g_StdHandle004030BB)(int std);
extern int (__stdcall *g_Write004030BB)(int handle, const char *buf,
                                        unsigned int count,
                                        unsigned int *written, int overlapped);
extern char *Other00405630(char *dst, const char *src);
extern char *Other00405720(char *dst, const char *src, unsigned int count);
extern const char g_str1004030BB[];
extern const char g_str2004030BB[];
extern const char g_str3004030BB[];
extern const char g_str4004030BB[];
extern const char g_str5004030BB[];
extern void *Other00405518(const char *a, const char *b, int c);

void Func004030BB(int code)
{
    int saved = g_cookie004030BB;
    unsigned int idx;
    for (idx = 0; idx < 0x13; idx++) {
        if (g_table004030BB[idx].m_code == code) {
            break;
        }
    }
    if (g_table004030BB[idx].m_code == code) {
        if (g_app004030BB == 1 ||
            (g_app004030BB == 0 && g_flag004030BB == 1)) {
            const char *msg = g_table004030BB[idx].m_msg;
            unsigned int written;
            g_Write004030BB(g_StdHandle004030BB(-12), msg,
                            Other00404AF0(msg), &written, 0);
        } else if (code != 0xfc) {
            char buf[0x104];
            buf[0x104 - 1] = 0;
            if (!g_Module004030BB(0, buf, 0x104)) {
                Other00405620(buf, g_str1004030BB);
            }
            char *name = buf;
            if (Other00404AF0(name) + 1 > 0x3c) {
                int len = Other00404AF0(name);
                name = buf + len - 0x3b;
                Other00405720(name, g_str2004030BB, 3);
            }
            const char *msg = g_table004030BB[idx].m_msg;
            char *text = (char *)_alloca(Other00404AF0(name) +
                                         Other00404AF0(msg) + 0x1c);
            Other00405620(text, g_str3004030BB);
            Other00405630(text, name);
            Other00405630(text, g_str4004030BB);
            Other00405630(text, msg);
            Other00405518(text, g_str5004030BB, 0x12010);
        }
    }
    Helper00404C12(saved);
}

// 0x00405518 (message box through dynamically loaded entry points)
extern void *(__stdcall *g_fn100405518)(int a, int b, int c, int d);
extern int (__stdcall *g_fn200405518)();
extern int (__stdcall *g_fn300405518)(int v);
extern int (__stdcall *g_fn400405518)(int a, int b, char *buf, int size,
                                      int *out);
extern int (__stdcall *g_fn500405518)();
extern int g_os00405518;
extern int g_heaptype00405518;
extern void *(__stdcall *g_Load00405518)(const char *name);
extern void *(__stdcall *g_Proc00405518)(void *mod, const char *name);
extern const char g_str100405518[];
extern const char g_str200405518[];
extern const char g_str300405518[];
extern const char g_str400405518[];
extern const char g_str500405518[];
extern const char g_str600405518[];

void *Func00405518(int a, int b, int c)
{
    int handle = 0;
    if (!g_fn100405518) {
        void *mod = g_Load00405518(g_str100405518);
        if (!mod) {
            return 0;
        }
        g_fn100405518 =
            (void *(__stdcall *)(int, int, int, int))g_Proc00405518(
                mod, g_str200405518);
        if (!g_fn100405518) {
            return 0;
        }
        g_fn200405518 = (int (__stdcall *)())g_Proc00405518(mod, g_str300405518);
        g_fn300405518 =
            (int (__stdcall *)(int))g_Proc00405518(mod, g_str400405518);
        if (g_os00405518 == 2) {
            g_fn400405518 = (int (__stdcall *)(int, int, char *, int, int *))
                g_Proc00405518(mod, g_str500405518);
            if (g_fn400405518) {
                g_fn500405518 =
                    (int (__stdcall *)())g_Proc00405518(mod, g_str600405518);
            }
        }
    }
    if (g_fn500405518) {
        int r = g_fn500405518();
        char buf[0xc];
        int out;
        if (!r || !g_fn400405518(r, 1, buf, 0xc, &out) || !(buf[8] & 1)) {
            c |= (unsigned int)g_heaptype00405518 < 4 ? 0x200000 : 0x40000;
            goto done;
        }
    }
    if (g_fn200405518) {
        handle = g_fn200405518();
        if (handle && g_fn300405518) {
            handle = g_fn300405518(handle);
        }
    }
done:
    return g_fn100405518(handle, a, b, c);
}

#pragma optimize("", on)
