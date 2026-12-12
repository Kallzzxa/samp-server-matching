// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 16: unchecked functions in
// 0x00401000-0x0040ffff (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// This range is mostly LTCG register-convention code: of ~90
// candidates screened, most were skipped because an incoming or
// callee argument travels in EAX/ESI/EDI/EBX, which plain VC7.1 C++
// cannot reproduce. Kept: global fn-pointer tail calls, NaN check,
// tag lookup, amx_GetString shape, _ftol2-like range check, codepage
// string conversion, PAWN natives floatlog/gettime/getdate,
// amx_PushString shape, symbol-table search, native-table
// registration, console colour/input, recursive tree walk, file
// seek+read helpers, name binary search, packet packer, civil-date
// conversion, node-chain read, UTF-8 encoder.
#include <string.h>
#pragma intrinsic(memcpy)

extern "C" double log(double x);
extern "C" double log10(double x);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// 0x00407d90 / 0x00407da0 (tail-call through global fn pointer if set)
typedef void (*Fn00407D90)();
extern Fn00407D90 g_004ED46C;
typedef void (*Fn00407DA0)();
extern Fn00407DA0 g_004ED470;

void Func00407D90()
{
    if (g_004ED46C)
        g_004ED46C();
}

void Func00407DA0()
{
    if (g_004ED470)
        g_004ED470();
}

// 0x00408340 (NaN check: returns 1 iff x != x)
int Func00408340(volatile double x)
{
    volatile double y;
    x = x;
    y = x;
    return x != y;
}

// 0x00401a80 (tag lookup: search 4 tag ids at +0x2c, values at +0x3c)
struct CUnk00401A80 {
    char _pad[0x2c];
    int m_2c[4];
    int m_3c[4];
};

int Func00401A80(CUnk00401A80 *s, int v, int *out)
{
    int i = 0;
    int *p = s->m_2c;
    for (; i < 4; i++, p++) {
        if (*p == v)
            break;
    }
    if (i >= 4)
        return 0x17;
    *out = s->m_3c[i];
    return 0;
}

// 0x00403350 (amx_GetString shape: unpack packed cells or copy
// unpacked cells into buf, NUL-terminate, truncate to size)
int Func00403350(char *buf, int *cells, int pack, unsigned int size)
{
    int i = 0;
    if ((unsigned int)*cells > 0xffffff) {
        int cell = 0;
        int shift = 3;
        if (size <= 0)
            goto done;
        for (;;) {
            if (shift == 3) {
                cell = *cells;
                cells++;
            }
            int v = cell >> (shift * 8);
            if (pack)
                ((short *)buf)[i] = (char)v;
            else
                buf[i] = (char)v;
            if (!buf[i++])
                break;
            shift = (shift - 1) & 3;
            if ((unsigned int)i >= size)
                goto done;
        }
    } else if (pack) {
        if (*cells) {
            for (;;) {
                if ((unsigned int)i >= size)
                    goto done;
                ((short *)buf)[i] = (short)*cells;
                cells++;
                int next = *cells;
                i++;
                if (!next)
                    break;
            }
        }
    } else {
        if (*cells) {
            for (;;) {
                if ((unsigned int)i >= size)
                    goto done;
                buf[i] = (char)*cells;
                cells++;
                int next = *cells;
                i++;
                if (!next)
                    break;
            }
        }
    }
done:
    if ((unsigned int)i >= size)
        i = (int)size - 1;
    if (i >= 0)
        buf[i] = 0;
    return 0;
}

// 0x00405e00 (PAWN native: floatlog, result bits in eax)
extern int Helper004030F0(void *amx, int err);
extern double g_d004B26F0;
extern float g_f004B2700;
extern double g_d004B2708;

int Func00405E00(void *amx, int *params)
{
    float value = *(float *)&params[1];
    float base = *(float *)&params[2];
    if (value <= g_d004B26F0 || base <= g_f004B2700) {
        return Helper004030F0(amx, 0x1a);
    }
    if (base == g_d004B2708) {
        value = (float)log10(value);
    } else {
        value = (float)(log(value) / log(base));
    }
    return *(int *)&value;
}

// 0x00403610 (amx_PushString shape)
extern int Helper00403150(void *amx, unsigned int n, int *addr, int **phys);
extern int Helper00403250(int dest, char *str, int pack, int useWchar,
                          int size);
extern int Helper00401C50(void *amx, int value);
extern int Helper0049F1BE(unsigned short *s);

int Func00403610(void *amx, int *addr, int **phys, char *str, int pack,
                 int useWchar)
{
    int savedPack = pack;
    unsigned int len;
    if (useWchar) {
        len = Helper0049F1BE((unsigned short *)str);
    } else {
        len = strlen(str);
    }
    len++;
    if (savedPack) {
        len = (len + 3) >> 2;
    }
    if (int err = Helper00403150(amx, len, addr, (int **)&pack)) {
        return err;
    }
    if (phys) {
        *phys = (int *)pack;
    }
    Helper00403250(pack, str, savedPack, useWchar, 0x7fffffff);
    return Helper00401C50(amx, *addr);
}

// 0x0040bde0 (smallest table value above s->m_0; mutates e->m_0)
struct CElem0040BDE0 {
    int m_0;
    unsigned short *m_4;
    unsigned int *m_8;
    int m_c;
    int m_10;
};

struct CUnk0040BDE0 {
    unsigned int m_0;
    int m_4;
    CElem0040BDE0 m_8[1];
};

unsigned char Func0040BDE0(CUnk0040BDE0 *s, unsigned int *out, int *out2)
{
    unsigned int threshold = s->m_0;
    int best = -1;
    int count = s->m_4 - 1;
    if (count >= 0) {
        /* orig addresses elements from &e->m_c: m_0/m_4/m_8 sit at
           -0xc/-8/-4 from the loop pointer, m_10 at +4 */
        int *ep = &s->m_8[count].m_c;
        count++;
        do {
            for (; ep[-3] < ep[0]; ep[-3]++) {
                unsigned int v =
                    ((unsigned int **)ep)[-1][((unsigned short **)ep)[-2][ep[-3]]];
                if (v > threshold) {
                    if (v < (unsigned int)best) {
                        best = (int)v;
                        *out2 = ((unsigned short **)ep)[-2][ep[-3]] + ep[1];
                    }
                    break;
                }
            }
            ep -= 5;
        } while (--count);
    }
    s->m_0 = (unsigned int)best;
    *out = (unsigned int)best;
    return best == -1 ? 1 : 0;
}

// 0x00401ba0 (register names from a stride-m_a table into a list)
struct CInner00401BA0 {
    char _pad[0xa];
    short m_a;
    char _pad2[0x24 - 0xc];
    int m_24;
    int m_28;
};

struct CUnk00401BA0 {
    CInner00401BA0 *m_0;
    char _pad[0x28 - 4];
    int m_28;
};

// EDX carries the name, ECX is ignored by the callee; the short dummy
// makes VC7.1 set only CX (already holding inner->m_a) at the call.
extern int __fastcall Helper00401B20(short dummy, char *name, void *list,
                                     int arg);

int Func00401BA0(CUnk00401BA0 *s, void *list, int arg)
{
    CInner00401BA0 *inner = s->m_0;
    int count = (inner->m_28 - inner->m_24) / inner->m_a;
    char *p = (char *)inner + inner->m_24;
    int err;
    err = 0;
    if (count > 0) {
        do {
            if (!*(int *)p) {
                char *name;
                int r;
                if (!list)
                    goto seterr;
                if (inner->m_a == 8) {
                    name = (char *)inner + *(int *)(p + 4);
                } else {
                    name = p + 4;
                }
                r = Helper00401B20(inner->m_a, name, list, arg);
                if (!r)
                    goto seterr;
                *(int *)p = r;
                goto next;
            seterr:
                err = 0x13;
            next:;
            }
            p += inner->m_a;
        } while (--count);
    }
    if (!err) {
        s->m_28 |= 0x1000;
    }
    return err;
}

// 0x00407060 / 0x00407150 (PAWN natives: gettime / getdate)
extern int Helper00403100(void *amx, int addr, int *out);
extern void Helper0049F6D7(int *t);

struct CTm00407060 {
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

extern CTm00407060 *Helper004A0B8D(int *t);

int Func00407060(void *amx, int *params)
{
    int t;
    Helper0049F6D7(&t);
    CTm00407060 tm = *Helper004A0B8D(&t);
    int *addr;
    if (!Helper00403100(amx, params[1], (int *)&addr)) {
        *addr = tm.m_8;
    }
    if (!Helper00403100(amx, params[2], (int *)&addr)) {
        *addr = tm.m_4;
    }
    if (!Helper00403100(amx, params[3], (int *)&addr)) {
        *addr = tm.m_0;
    }
    return t;
}

struct CTm00407150 {
    int m_sec;
    int m_min;
    int m_hour;
    int m_mday;
    int m_mon;
    int m_year;
    int m_wday;
    int m_yday;
    int m_isdst;
};

extern CTm00407150 *Helper004A0B8DC(int *t);

int Func00407150(void *amx, int *params)
{
    int *phys;
    int t;
    CTm00407150 tm;
    Helper0049F6D7(&t);
    tm = *Helper004A0B8DC(&t);
    if (!Helper00403100(amx, params[1], (int *)&phys)) {
        *phys = tm.m_year + 1900;
    }
    if (!Helper00403100(amx, params[2], (int *)&phys)) {
        *phys = tm.m_mon + 1;
    }
    if (!Helper00403100(amx, params[3], (int *)&phys)) {
        *phys = tm.m_mday;
    }
    return tm.m_yday + 1;
}

// 0x00403890 (console text colour)
extern void Helper0049F334(const char *s);

struct CInfo00403890 {
    char _pad[8];
    unsigned short m_8;
    char _pad2[0x16 - 0xa];
};

extern char g_004EBE38;
extern int g_004CA060[];
extern __declspec(dllimport) void *__stdcall Import004B2008(int a);
extern __declspec(dllimport) int __stdcall Import004B2018(
    void *h, CInfo00403890 *info);
extern __declspec(dllimport) int __stdcall Import004B201C(void *h, int attr);

int Func00403890(int a, int b, int c)
{
    void *h = Import004B2008(-11);
    Helper0049F334(&g_004EBE38);
    CInfo00403890 info;
    Import004B2018(h, &info);
    int fg = info.m_8 & 7;
    int bg = (info.m_8 >> 4) & 0xf;
    int bright = (info.m_8 >> 3) & 1;
    int ret = (bright << 15) | (bg << 8) | fg;
    if (a >= 0 && a < 8) {
        fg = g_004CA060[a];
    }
    if (b >= 0 && b < 8) {
        bg = g_004CA060[b];
    }
    if (c >= 0) {
        bright = c != 0;
    }
    Import004B201C(h, (bg << 4) | (bright << 3) | fg);
    return ret;
}

// 0x0040ffe0 (recursive tree walk)
struct CUnk0040FFE0;

struct CElem0040FFE0 {
    CUnk0040FFE0 *m_0;
    char _pad[0x38 - 4];
};

struct CList0040FFE0 {
    short m_0;
    char _pad[0x18 - 2];
    CElem0040FFE0 m_18[1];
};

struct CUnk0040FFE0 {
    void *m_0;
    char _pad[4];
    CList0040FFE0 *m_8;
    int m_c;
    void *m_10;
    int m_14;
    void *m_18;
    CUnk0040FFE0 *m_1c;
};

extern void Helper004223D0(int a, void *p, int b, int c);
extern int Helper00422300(int a, int v, int b, int c);

void Func0040FFE0(int a, CUnk0040FFE0 *s, int b, int c)
{
    if (!s) {
        return;
    }
    Helper004223D0(a, s->m_0, b, c);
    Helper004223D0(a, s->m_10, b, c);
    Helper004223D0(a, s->m_18, b, c);
    s->m_14 = Helper00422300(a, s->m_14, b, c);
    s->m_c = Helper00422300(a, s->m_c, b, c);
    Func0040FFE0(a, s->m_1c, b, c);
    CList0040FFE0 *list = s->m_8;
    if (!list)
        return;
    int count = list->m_0;
    if (count <= 0)
        return;
    CElem0040FFE0 *p = list->m_18;
    do {
        Func0040FFE0(a, p->m_0, b, c);
        p++;
    } while (--count);
}

// 0x00409460 (seek + read file, zero-fill short read)
struct CUnk00409460 {
    char _pad[8];
    void *m_8;
    char _pad2[4];
    void *m_10;
};

extern __declspec(dllimport) int __stdcall Import004B206C(void *h, int low,
                                                           int *high, int m);
extern __declspec(dllimport) int __stdcall Import004B2064(void *h, void *buf,
                                                           int len,
                                                           int *written,
                                                           int ovl);
extern __declspec(dllimport) void *__stdcall Import004B2068(void);

int Func00409460(CUnk00409460 *s, char *buf, int len, __int64 offset)
{
    int high = (int)((offset >> 32) & 0x7fffffff);
    if (Import004B206C(s->m_8, (int)offset, &high, 0) == -1) {
        void *e = Import004B2068();
        if (e) {
            s->m_10 = e;
            return 0xd;
        }
    }
    int written;
    if (!Import004B2064(s->m_8, buf, len, &written, 0)) {
        s->m_10 = Import004B2068();
        return 0x10a;
    }
    if (written != len) {
        memset(buf + written, 0, len - written);
        return 0x20a;
    }
    return 0;
}

// 0x00401710 (binary search by name)
extern int Helper00401690(void *amx, int *count);
extern int Helper004016B0(void *amx, int index, char *out);

int Func00401710(void *amx, char *name, int *out)
{
    int count;
    int hi;
    int lo;
    int mid;
    char buf[32];
    Helper00401690(amx, &count);
    hi = count - 1;
    lo = 0;
    if (hi >= 0) {
        do {
            mid = (lo + hi) / 2;
            Helper004016B0(amx, mid, buf);
            int cmp = strcmp(buf, name);
            if (cmp > 0) {
                hi = mid - 1;
            } else if (cmp < 0) {
                lo = mid + 1;
            } else {
                *out = mid;
                return 0;
            }
        } while (lo <= hi);
    }
    *out = 0x7fffffff;
    return 0x13;
}

// 0x0040cf30 (pack entries with big-endian offset table)
struct CInner0040CF30 {
    char _pad[0x18];
    unsigned short m_18;
};

struct CUnk0040CF30 {
    char _pad[5];
    unsigned char m_5;
    char _pad2[6];
    unsigned short m_c;
    short m_e;
    short m_10;
    char _pad3[0x3c - 0x12];
    CInner0040CF30 *m_3c;
    char *m_40;
};

void Func0040CF30(CUnk0040CF30 *s, int count, void **srcs,
                  unsigned short *sizes)
{
    char *ptr;
    unsigned char b;
    int start;
    int total = s->m_3c->m_18;
    ptr = s->m_40 + s->m_c + count * 2;
    b = s->m_5;
    start = total;
    int i = count - 1;
    if (i >= 0) {
        do {
            total -= sizes[i];
            ptr -= 2;
            ptr[0] = (char)(total >> 8);
            ptr[1] = (char)total;
            memcpy(s->m_40 + total, srcs[i], sizes[i]);
        } while (--i >= 0);
    }
    char *p = s->m_40 + b;
    p[3] = (char)(count >> 8);
    p[5] = (char)(total >> 8);
    p[6] = (char)total;
    p[4] = (char)count;
    s->m_e += (short)(total - count * 2 - start);
    s->m_10 = (short)count;
}

// 0x00404060 (console line input into PAWN string)
extern void Helper00403990(void);
extern int Helper004B0AB8(void);
extern int Helper0049F565(int c);
extern int Helper00403100R(void *amx, int addr, int **phys);
extern int Helper00403250R(int *dest, char *src, int pack, int wide,
                           int maxlen);

struct CUnk00404060 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
};

int Func00404060(void *amx, CUnk00404060 *s)
{
    volatile int len;
    char *volatile buf;
    int *cell;
    Helper00403990();
    len = s->m_8;
    if (len <= 0) {
        return 0;
    }
    if (s->m_c) {
        len *= 4;
    }
    int i = 0;
    buf = (char *)_alloca(len);
    if (!buf) {
        return i;
    }
    int ch = Helper004B0AB8();
    while (ch != -1) {
        if (ch == '\r') {
            break;
        }
        if (i >= len - 1) {
            break;
        }
        ((char *)buf)[i++] = (char)ch;
        Helper0049F565((signed char)ch);
        Helper0049F334(&g_004EBE38);
        if (i < len - 1) {
            ch = Helper004B0AB8();
        }
    }
    if (ch == '\r') {
        Helper0049F565('\n');
    }
    ((char *)buf)[i] = 0;
    Helper00403100R(amx, s->m_4, &cell);
    Helper00403250R(cell, (char *)buf, s->m_c, 0, len);
    return i;
}

// 0x004078c0 (civil date from millisecond timestamp)
extern double g_004B6A28;
extern double g_004B6A30;
extern double g_004B6A38;
extern double g_004B6A40;
extern double g_004B6A48;
extern double g_004B6A50;

struct CUnk004078C0 {
    __int64 m_0;
    int m_8;
    int m_c;
    int m_10;
    char _pad[0x28 - 0x14];
    unsigned char m_28;
    char _pad2[1];
    unsigned char m_2a;
};

void Func004078C0(CUnk004078C0 *p)
{
    if (p->m_28) {
        return;
    }
    if (!p->m_2a) {
        p->m_8 = 2000;
        p->m_c = 1;
        p->m_10 = 1;
        p->m_28 = 1;
        return;
    }
    int days = (int)((p->m_0 + 43200000) / 86400000);
    int a = (int)(((double)days - g_004B6A50) * g_004B6A48);
    int b = days + a - a / 4 + 1525;
    int c = (int)(((double)b - g_004B6A40) * g_004B6A38);
    int d = c * 36525 / 100;
    int e = b - d;
    int f = (int)((double)e * g_004B6A30);
    p->m_10 = b - (int)((double)f * g_004B6A28) - d;
    int month = f < 14 ? f - 1 : f - 13;
    p->m_c = month;
    p->m_8 = month > 2 ? c - 4716 : c - 4715;
    p->m_28 = 1;
}

// 0x00409510 (seek + read exact length)
extern __declspec(dllimport) int __stdcall Import004B2068R(void);
extern __declspec(dllimport) int __stdcall Import004B206CR(int h, int lo,
                                                            int *hi,
                                                            int method);
extern __declspec(dllimport) int __stdcall Import004B2070(int h, char *buf,
                                                           int len,
                                                           unsigned int *read,
                                                           int overlapped);

struct CUnk00409510 {
    char _pad[8];
    int m_8;
    char _pad2[4];
    int m_10;
};

int Func00409510(CUnk00409510 *p, char *buf, int len, int lo, int hi)
{
    int x = hi & 0x7fffffff;
    unsigned int received = 0;
    int r = Import004B206CR(p->m_8, lo, &x, 0);
    if (r == -1) {
        int err = Import004B2068R();
        if (err) {
            p->m_10 = err;
            return err == 39 ? 13 : 778;
        }
    }
    while (len > 0) {
        r = Import004B2070(p->m_8, buf, len, &received, 0);
        if (!r)
            break;
        if (!received)
            break;
        len -= received;
        buf += received;
    }
    if (r && len <= (int)received)
        return 0;
    {
        int err = Import004B2068R();
        p->m_10 = err;
        return err == 39 ? 13 : 778;
    }
}

// 0x0040e190 (read from 0x3fc-byte node chain at offset)
extern unsigned __int64 __stdcall Helper004A0DC0(unsigned __int64 a,
                                                 unsigned __int64 b);

struct CNode0040E190 {
    CNode0040E190 *m_0;
};

struct CUnk0040E190 {
    char _pad[4];
    CNode0040E190 *m_4;
    char _pad2[0x18 - 8];
    __int64 m_18;
    CNode0040E190 *m_20;
};

int Func0040E190(CUnk0040E190 *p, char *dest, int len, __int64 offset)
{
    int remaining = len;
    CNode0040E190 *node;
    if (p->m_18 == offset && offset) {
        node = p->m_20;
    } else {
        __int64 pos = 0;
        node = p->m_4;
        while (node) {
            pos += 0x3fc;
            if (pos > offset) {
                break;
            }
            node = node->m_0;
        }
    }
    int rem = (int)Helper004A0DC0((unsigned __int64)offset, 0x3fc);
    for (;;) {
        int avail = 0x3fc - rem;
        int n = remaining < avail ? remaining : avail;
        memcpy(dest, (char *)node + 4 + rem, n);
        dest += n;
        remaining -= avail;
        rem = 0;
        if (remaining < 0) {
            break;
        }
        node = node->m_0;
        if (!node) {
            break;
        }
        if (remaining <= 0) {
            break;
        }
    }
    p->m_20 = node;
    p->m_18 = offset + len;
    return 0;
}

// 0x00403420 (encode one codepoint as UTF-8)
int Func00403420(char *buf, char **end, int maxlen, int value)
{
    char *p = buf;
    char dl;
    if (end) {
        *end = p;
    }
    if (value < 0x80) {
        if (maxlen < 1)
            return 25;
        goto last;
    } else if (value < 0x800) {
        if (maxlen < 2)
            return 25;
        dl = (char)(((value >> 6) & 0x1f) | 0xc0);
        goto cont1;
    } else if (value < 0x10000) {
        if (maxlen < 3)
            return 25;
        if (value >= 0xd800 && value <= 0xdfff)
            return 25;
        if (value == 0xfffe || value == 0xffff)
            return 25;
        dl = (char)(((value >> 12) & 0x0f) | 0xe0);
        goto cont2;
    } else if (value < 0x200000) {
        if (maxlen < 4)
            return 25;
        dl = (char)(((value >> 18) & 0x07) | 0xf0);
        goto cont3;
    } else if (value < 0x4000000) {
        if (maxlen < 5)
            return 25;
        dl = (char)(((value >> 24) & 0x03) | 0xf8);
        goto cont4;
    } else {
        if (maxlen < 6)
            return 25;
        dl = (char)(((value >> 30) & 0x01) | 0xfc);
    }
    *p = dl;
    dl = (char)((value >> 24) & 0x3f);
    p++;
    dl |= (char)0x80;
cont4:
    *p = dl;
    dl = (char)((value >> 18) & 0x3f);
    p++;
    dl |= (char)0x80;
cont3:
    *p = dl;
    dl = (char)((value >> 12) & 0x3f);
    p++;
    dl |= (char)0x80;
cont2:
    *p = dl;
    dl = (char)((value >> 6) & 0x3f);
    p++;
    dl |= (char)0x80;
cont1:
    *p++ = dl;
    *p++ = (char)((value & 0x3f) | 0x80);
    goto done;
last:
    *p++ = (char)value;
done:
    if (end) {
        *end = p;
    }
    return 0;
}

// 0x0040d280 (CRT-shaped double->__int64 range check, _ftol2-like)
__int64 Func0040D280(double d)
{
    __int64 lim;
    lim = (__int64)0x8000000000000000;
    if (!((double)lim > d))
        goto check;
retmin:
    return (__int64)0x8000000000000000;
check:
    lim = (__int64)0x7fffffffffffffff;
    if ((double)lim < d)
        goto retmin;
    return (__int64)d;
}

// 0x00404c60 (PAWN native: UTF-8 string with BOM, optional
// "codepage:" prefix parsed from second string)
#include <stdarg.h>

extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, int size);
extern int Helper00403420(char *buf, char **end, int size, int value);
extern int Helper00403550(int *cells, int *len);
extern int Helper00404BE0(int code, char *buf, int len);
extern char *Helper0049F8C0(char *s, int c);
extern int Helper0049F7F0(char *s);
extern int Helper0049F7F5(int c);

int Func00404C60(void *amx, int *params)
{
    int *cells;
    int len;
    int *cells2;
    int code = 0x26ca;
    int len2;
    char *s2 = 0;
    char *buf;
    Helper00403100(amx, params[1], (int *)&cells);
    Helper00403550(cells, &len);
    buf = (char *)_alloca(len + 4);
    if (!buf) {
        return 0;
    }
    buf[0] = (char)0xef;
    buf[1] = (char)0xbb;
    buf[2] = (char)0xbf;
    char *out = buf + 3;
    if ((unsigned int)*cells > 0xffffff) {
        Helper00403350(out, (int)cells, 0, 0x7fffffff);
    } else {
        char *cursor = out;
        while (*cells) {
            Helper00403420(cursor, &cursor, len - (cursor - buf),
                           *cells);
            cells++;
        }
        *cursor = 0;
    }
    Helper00403100(amx, params[2], (int *)&cells2);
    Helper004031D0((int)cells2, &len2);
    if (len2 > 0) {
        s2 = (char *)_alloca(len2 + 1);
        if (s2) {
            Helper00403350(s2, (int)cells2, 0, len2 + 1);
            char *colon = Helper0049F8C0(s2, ':');
            if (colon && Helper0049F7F5(colon[1])) {
                *colon = 0;
                colon++;
                code = Helper0049F7F0(colon);
            }
        }
    }
    return Helper00404BE0(code, buf, strlen(buf) + 1) > 0;
}

// 0x004073f0 (variadic fixed-width decimal field scanner)
extern unsigned char g_004B29C8[];

int Func004073F0(char *s, ...)
{
    int count = 0;
    va_list ap;
    va_start(ap, s);
    for (;;) {
        int width = va_arg(ap, int);
        int min = va_arg(ap, int);
        int max = va_arg(ap, int);
        int sep = va_arg(ap, int);
        int *out = va_arg(ap, int *);
        int val = 0;
        if (width) {
            do {
                char c = *s;
                width--;
                if (!(g_004B29C8[(unsigned char)c] & 4)) {
                    return count;
                }
                val = val * 10 + c - '0';
                s++;
            } while (width);
        }
        if (val < min || val > max) {
            return count;
        }
        if (sep && sep != *s) {
            return count;
        }
        *out = val;
        s++;
        count++;
        if (!sep) {
            return count;
        }
    }
}

// 0x00408b60 (strict decimal int parser, __int64 accumulation)
int Func00408B60(char *s, int *out)
{
    char *p = s;
    __int64 val = 0;
    int i = 0;
    *(int *)&s = 0;
    if (*p == '-') {
        *(int *)&s = 1;
        p++;
    } else if (*p == '+') {
        p++;
    }
    while (*p == '0') {
        p++;
    }
    do {
        int d = p[i] - '0';
        if (d < 0 || d > 9) {
            break;
        }
        val = val * 10 + d;
        i++;
    } while (i < 11);
    if (i > 10) {
        return 0;
    }
    if (val - *(int *)&s > 0x7fffffff) {
        return 0;
    }
    if (*(int *)&s) {
        val = -val;
    }
    *out = (int)val;
    return 1;
}

// 0x004092d0 / 0x00409340 (codepage string conversion, malloc'd).
// Moved to the end of the TU (definition reorder): in the original
// sqlite TU these are static helpers (win32Utf8ToUnicode /
// win32UnicodeToUtf8) whose only callers are the 0x004093b0 /
// 0x004093e0 wrappers, and the codepage test is the inlined
// areFileApisANSI helper. As plain extern definitions here the
// scheduler delays the ebp load of s past the GetACP call
// (push ebx/ebp/esi/edi, call, mov ebp,[esp+0x14]) instead of the
// original push ebx/ebp, mov ebp,[esp+0xc], push esi/edi. Static +
// noinline, the inlined helper mirror below, and the per-callee
// wrapper/address anchors after the definitions should flip the
// prolog scheduling back; the address anchor keeps s a stack
// argument (plain cdecl) instead of a tailored register argument.
extern void *Helper0049F654(unsigned int size);
extern void Helper0049F666(void *p);
extern __declspec(dllimport) int __stdcall Import004B205C(void);
extern __declspec(dllimport) int __stdcall Import004B2054(int cp, int flags,
                                                          char *src, int cch,
                                                          void *dst,
                                                          int cb);
extern __declspec(dllimport) int __stdcall Import004B2058(
    int cp, int flags, unsigned short *src, int cch, void *dst, int cb,
    int a, int b);

// Inlined areFileApisANSI mirror: the real helper is a tiny static
// function inlined at both call sites in the original TU.
static __forceinline int AreFileApisANSI16(void)
{
    return Import004B205C() == 0;
}

__declspec(noinline) static void *Func004092D0(char *s)
{
    char *str = s;
    void *buf;
    int cp;
    int len;
    cp = AreFileApisANSI16();
    len = Import004B2054(cp, 0, str, -1, 0, 0);
    len *= 2;
    buf = Helper0049F654(len * 2);
    if (!buf) {
        return 0;
    }
    if (!Import004B2054(cp, 0, str, -1, buf, len)) {
        Helper0049F666(buf);
        buf = 0;
    }
    return buf;
}

__declspec(noinline) static void *Func00409340(unsigned short *s)
{
    unsigned short *str = s;
    void *buf;
    int cp;
    int len;
    cp = AreFileApisANSI16();
    len = Import004B2058(cp, 0, str, -1, 0, 0, 0, 0);
    buf = Helper0049F654(len);
    if (!buf) {
        return 0;
    }
    if (!Import004B2058(cp, 0, str, -1, buf, len, 0, 0)) {
        Helper0049F666(buf);
        buf = 0;
    }
    return buf;
}

// Per-callee anchors mirroring the original wrappers: 0x004093b0
// passes its stack argument straight through and frees on success,
// 0x004093e0 does the same for the wide variant. The address anchor
// keeps both definitions on the plain stack-argument convention.
extern "C" void *anchor16_4092d0(char *s)
{
    void *buf = Func004092D0(s);
    if (buf)
        Helper0049F666(buf);
    return buf;
}

extern "C" void *anchor16_409340(unsigned short *s)
{
    void *buf = Func00409340(s);
    if (buf)
        Helper0049F666(buf);
    return buf;
}

extern "C" void *anchor16_4092d0_addr(int which)
{
    return which ? (void *)&Func004092D0 : (void *)&Func00409340;
}
