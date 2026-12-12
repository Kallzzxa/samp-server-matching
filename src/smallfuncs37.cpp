// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 37: 25 unchecked functions, sizes 306-1455 bytes.
// Class names are placeholders encoding the function address.
// Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: PAWN AMX console/string natives (0x403aa0-0x406930),
// SQLite 3.7.0.1 LTCG-region functions not mapped from the
// amalgamation (0x40da70-0x4351c0), RakNet Huffman/statistics
// (0x44e430-0x44fae0), ban-list add (0x4519c0). Many take
// register arguments in the original (plain ret); those are
// written in the closest plain C++ form and cannot byte-match
// as-is. See per-part notes at the end of each section.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)
#pragma intrinsic(strncmp)

extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

void *operator new(unsigned int size);


// ================= part A =================
// Batch 10 worker part A: samp-server 0x00403aa0, 0x00403e00,
// 0x00404200, 0x00404ef0, 0x00405120 (PAWN AMX console / UTF-8 file
// helpers, amxcons/amxfile style). All are free functions (no this,
// no placeholder class needed). 0x00403aa0 / 0x00404ef0 / 0x00405120
// take register arguments in the original (LTCG) and cannot be
// produced byte-identical from plain VC7.1 C++; they are written with
// the closest stack-argument signature. 0x00403e00 / 0x00404200 take
// stack arguments but call register-argument callees. The switch in
// 0x00403aa0 carries a jump table outside the original function size.

extern int Helper00403100_37A(void *amx, int addr, int **out);
static char *Helper004039E0_37A(int value, int hex, int width, char *buf);
// 0x00403d30: ecx=&state, ebx=&sign, edi=&width, esi=&prec,
// &fill/ch on stack in orig; static shaped dummy at file end.
static int Helper00403D30_37A(int *state, char *sign, int *width,
                              int *prec, char *fill, char c);
extern int Helper004030F0_37A(void *amx, int code);
static void Helper00404150_37A(int ch, int *col);
// 0x004041b0: ebx=count, edi=array, value/amx on stack in orig.
static int Helper004041B0_37A(void *amx, int value, int *array, int count);
extern int Helper0049F565_37A(int c);                    // _fputchar
extern int Helper0049F4EE_37A(const char *fmt, ...);     // printf
extern int Helper004B0AB8_37A(void);                     // __getch
extern int Helper0049FA47_37A(void *f);                  // _getc
extern int Helper0049F9EA_37A(int c, void *f);           // _ungetc
extern int Helper0049FAB9_37A(int c, void *f);           // _putc

struct CPos37A {
    int m_0;
    int m_4;
};
extern int Helper0049FA97_37A(void *f, CPos37A *pos);    // _fgetpos
extern int Helper0049FA2F_37A(void *f, CPos37A *pos);    // _fsetpos

extern int Helper00403E00_37A(void *amx, int *cells, int *params, int max);
extern void Helper00403990_37A(void);
static int Func00403AA0(int addr, char type, int sign, void *amx,
                        int width);
extern char g_sz004B23AC_37A[];   // "%s"
extern char g_sz004B238C_37A[];   // "%"

// ---- 0x00403aa0 (printvalue: eax = addr, ebx = sign, ecx = type;
//      stack amx, width) ----
static int Func00403AA0(int addr, char type, int sign, void *amx, int width)
{
    int *phys;
    char buf[40];
    switch (type) {
    case 'c':
        Helper00403100_37A(amx, addr, &phys);
        width--;
        if (sign != '-') {
            while (width-- > 0)
                Helper0049F565_37A(' ');
        }
        Helper0049F565_37A(*(char *)phys);
        while (width > 0) {
            Helper0049F565_37A(' ');
            width--;
        }
        return 1;
    case 'd':
    case 'i': {
        int v;
        int len = 1;
        Helper00403100_37A(amx, addr, &phys);
        v = *phys;
        if (v < 0 || sign == '+') {
            len = 2;
            v = -v;
        }
        {
            int n = v;
            while (n >= 10) {
                n /= 10;
                len++;
            }
        }
        width -= len;
        if (sign != '-') {
            while (width-- > 0)
                Helper0049F565_37A(' ');
        }
        Helper004039E0_37A(*phys, 0, 0, buf);
        Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
        while (width > 0) {
            Helper0049F565_37A(' ');
            width--;
        }
        return 1;
    }
    case '%':
        Helper0049F4EE_37A(g_sz004B23AC_37A, g_sz004B238C_37A);
        return 0;
    case 's':
        Helper00403100_37A(amx, addr, &phys);
        Helper00403E00_37A(amx, phys, 0, 0);
        return 1;
    case 'x':
    case 'X': {
        int len = 1;
        unsigned int v;
        Helper00403100_37A(amx, addr, &phys);
        v = (unsigned int)*phys;
        while (v >= 0x10) {
            v >>= 4;
            len++;
        }
        width -= len;
        if (sign != '-') {
            while (width-- > 0)
                Helper0049F565_37A(' ');
        }
        Helper004039E0_37A(*phys, 1, 0, buf);
        Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
        while (width > 0) {
            Helper0049F565_37A(' ');
            width--;
        }
        return 1;
    }
    default:
        Helper0049F565_37A(type);
        return 0;
    }
}

// ---- 0x00403e00 (printstring: stack amx, cells, params, max) ----

int Func00403E00(void *amx, int *cells, int *params, int max)
{
    int count = 0;
    int state = 0;
    char buf[100];
    int prec;
    int width;
    char ch;
    char sign;
    char fill;
    int *p;
    int i;
    if (!params) {
        i = 0;
        p = cells;
        if (*p) {
            do {
                buf[i++] = (char)*p;
                if (i == 99) {
                    buf[99] = 0;
                    Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
                    i = 0;
                }
                p++;
            } while (*p);
            if (i > 0) {
                buf[i] = 0;
                Helper0049F4EE_37A(g_sz004B23AC_37A, buf);
            }
        }
        return 0;
    }
    {
        int r;
        p = cells;
        if (!*p)
            return 0;
        do {
            ch = (char)*p;
            r = Helper00403D30_37A(&state, &sign, &width, &prec,
                                   &fill, ch);
            switch (r) {
            case -1:
                Helper0049F565_37A(ch);
                break;
            case 0:
                if (count >= max)
                    Helper004030F0_37A(amx, 10);
                break;
            case 1:
                count += Func00403AA0(params[count], ch, sign, amx, width);
                state = 0;
                break;
            }
            p++;
        } while (*p);
        return count;
    }
}

// ---- 0x00404200 (console getvalue: stack amx, params;
//      params[0] = byte count, params[1] = base, params[2..] =
//      terminator values) ----
int Func00404200(void *amx, int *params)
{
    int base;
    int sign;
    int value;
    int col;
    int ch;
    int digit;
    int *terms;
    Helper00403990_37A();
    base = params[1];
    if (base < 2 || base > 36)
        return 0;
    col = 0;
    value = 0;
    sign = 1;
    ch = Helper004B0AB8_37A();
    if (ch == -1)
        goto done37A;
loop37A:
    if (col == 0) {
        if (ch == '-') {
            sign = -1;
            Helper00404150_37A(ch, &col);
            ch = Helper004B0AB8_37A();
            goto term37A;
        }
        else {
            sign = 1;
            goto digit37A;
        }
    } else {
term37A:
    if (col > 1 || (col > 0 && value > 0)) {
        terms = params + 2;
        int r = Helper004041B0_37A(amx, ch, terms,
                                   (int)(((unsigned int)params[0] >> 2) - 1));
        if (r) {
            if (r > 0)
                Helper00404150_37A(ch, &col);
            return sign * value;
        }
    }
    }
digit37A:
    {
        if (ch >= '0' && ch <= '9')
            digit = ch - '0';
        else
            goto letter37A;
    digitcheck37A:
        if (digit < base) {
            Helper00404150_37A(ch, &col);
            value = value * base + digit;
        }
    }
next37A:
    ch = Helper004B0AB8_37A();
    if (ch != -1)
        goto loop37A;
done37A:
    return sign * value;
letter37A:
    {
        if (ch >= 'a' && ch <= 'z')
            digit = ch - 'a' + 10;
        else if (ch >= 'A' && ch <= 'Z')
            digit = ch - 'A' + 10;
        else if (ch == 8) {
            if (col > 0) {
                value /= base;
                Helper00404150_37A(ch, &col);
            }
            goto next37A;
        } else {
            goto next37A;
        }
        goto digitcheck37A;
    }
}

// ---- 0x00404ef0 (UTF-8 fgets into cells: edi = dst;
//      stack file, size, utf8) ----
static int Func00404EF0(int *dst, void *f, unsigned int size, int utf8)
{
    CPos37A pos;
    int index;
    int pending;
    int minVal;
    int cr;
    int max;
    int c;
    if (size <= 0)
        return 0;
    Helper0049FA97_37A(f, &pos);
    index = 0;
    pending = 0;
    minVal = 0;
    cr = 0;
    max = (int)size - 1;
    if (index == max)
        goto term;
loop:
    c = Helper0049FA47_37A(f);
    if (c == -1) {
        if (utf8 && pending != 0) {
            index = 0;
            Helper0049FA2F_37A(f, &pos);
            goto check;
        }
        goto term;
    }
    if (c < 0)
        c = -c;
    if (utf8) {
    if (pending > 0) {
        if ((c & 0xc0) != 0x80) {
            utf8 = 0;
            goto restart;
        }
        dst[index] = (dst[index] << 6) | (c & 0x3f);
        if (--pending != 0)
            goto checkflag;
        if (dst[index] < minVal)
            utf8 = 0;
        if (dst[index] >= 0xd800 && dst[index] <= 0xdfff)
            utf8 = 0;
        if (dst[index] == 0xfffe || dst[index] == 0xffff)
            utf8 = 0;
        index++;
        goto checkflag;
    }
    if (pending != 0) {
        utf8 = 0;
        goto restart;
    }
    {
        if ((c & 0x80) == 0) {
        dst[index++] = c;
        if (c == '\n')
            goto term;
        goto checkflag;
        }
    }
    if ((c & 0xe0) == 0xc0) {
        pending = 1;
        minVal = 0x80;
        dst[index] = c & 0x1f;
    } else if ((c & 0xf0) == 0xe0) {
        pending = 2;
        minVal = 0x800;
        dst[index] = c & 0xf;
    } else if ((c & 0xf8) == 0xf0) {
        pending = 3;
        minVal = 0x10000;
        dst[index] = c & 0x7;
    } else if ((c & 0xfc) == 0xf8) {
        pending = 4;
        minVal = 0x200000;
        dst[index] = c & 0x3;
    } else if ((c & 0xfe) == 0xfc) {
        pending = 5;
        minVal = 0x4000000;
        dst[index] = c & 0x1;
    } else {
        utf8 = 0;
        goto restart;
    }
    } else {
        dst[index++] = c;
        if (c == '\n')
            goto term;
        if (cr) {
            Helper0049F9EA_37A(c, f);
            goto term;
        }
        cr = (c == '\r');
        goto check;
    }
checkflag:
    if (!utf8)
        goto restart;
    goto check;
restart:
    index = 0;
    Helper0049FA2F_37A(f, &pos);
check:
    if (index != max)
        goto loop;
term:
    dst[index] = 0;
    return index;
}

// ---- 0x00405120 (UTF-8 fputs from cells: eax = cells, esi = file;
//      stack utf8) ----
static int Func00405120(int *cells, void *f, int utf8)
{
    int count = 0;
    int v = cells[0];
    if (v)
    for (;;) {
        if (!utf8)
            goto raw37A;
        if (v < 0x80) {
            Helper0049FAB9_37A((unsigned char)v, f);
        } else if (v < 0x800) {
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x1f) | 0xc0), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
            } else if (v < 0x10000) {
                Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0xf) | 0xe0), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
            } else if (v < 0x200000) {
                Helper0049FAB9_37A((unsigned char)(((v >> 18) & 0x7) | 0xf0), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
            } else if (v < 0x4000000) {
                Helper0049FAB9_37A((unsigned char)(((v >> 24) & 0x3) | 0xf8), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 18) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
                Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
        } else {
            Helper0049FAB9_37A((unsigned char)(((v >> 30) & 0x1) | 0xfc), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 24) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 18) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 12) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)(((v >> 6) & 0x3f) | 0x80), f);
            Helper0049FAB9_37A((unsigned char)((v & 0x3f) | 0x80), f);
        }
        goto next37A;
    raw37A:
        Helper0049FAB9_37A((unsigned char)*cells, f);
    next37A:
        count++;
        cells++;
        v = *cells;
        if (!v)
            break;
    }
    return count;
}

// CSVROWS
// samp-server,0x00403aa0,?Func00403AA0@@YAHPAXHHDD@Z,src/smallfuncs37.cpp,
// samp-server,0x00403e00,?Func00403E00@@YAHPAXPAH1H@Z,src/smallfuncs37.cpp,
// samp-server,0x00404200,?Func00404200@@YAHPAXPAH@Z,src/smallfuncs37.cpp,
// samp-server,0x00404ef0,?Func00404EF0@@YAHPAHPAXIH@Z,src/smallfuncs37.cpp,
// samp-server,0x00405120,?Func00405120@@YAHPAHPAXH@Z,src/smallfuncs37.cpp,
//
// Notes:
// - Library ID: PAWN AMX (0x401000-0x409fff region). 0x00403aa0 /
//   0x00403e00 / 0x00404200 are the amxcons console printf/getvalue
//   helpers (amx_GetAddr 0x00403100, format state machine
//   0x00403d30, itoa 0x004039e0, echo 0x00404150, terminator search
//   0x004041b0); 0x00404ef0 / 0x00405120 are UTF-8 cell-string
//   fgets/fputs helpers (fgetpos/fsetpos restart in raw mode on
//   invalid UTF-8, 1-6 byte sequences). Not SA-MP/RakNet code.
// - Register-arg (plain ret, caller cleanup, unproducible exactly):
//   0x00403aa0 eax = addr, ebx = sign (bl), ecx = type (cl), stack
//   amx + width; 0x00404ef0 edi = dst cells, stack file + size +
//   utf8; 0x00405120 eax = cells, esi = file, stack utf8.
//   0x00403e00 and 0x00404200 are stack-arg/plain-ret but call
//   register-arg callees (0x00403d30 ecx/ebx/edi/esi ptrs,
//   0x00403aa0, 0x004039e0 eax/edx/ecx, 0x00404150 eax/esi,
//   0x004041b0 ebx/edi), declared plain here, so call setups differ.
// - 0x00403aa0 switch jump table sits outside the 542-byte function
//   (table at 0x00403cc0, index bytes 0x00403cdc); case set inferred
//   from blocks: 'c', decimal, '%', 's', hex, default putchar.
//   Whether decimal is 'd' only or 'd'+'i', and hex 'x' vs 'X' vs
//   both, is not visible without the table bytes; both spellings
//   included. '%' and default return 0, others return 1.
// - 0x00404ef0 faithfully replicates two oddities: pending/minVal
//   are not reset on the raw-mode restart, and the EOF-incomplete-
//   sequence restart does not clear utf8 (would re-read the same
//   bytes). cr/ungetc handling is raw-mode only.
// - Mangling risks: char params mangle D (0x00403aa0 HHDD);
//   0x00403e00 second PAH back-references as 1 because PAX is
//   compound type 0. Helper/global names carry the _37A suffix to
//   avoid collisions when parts are merged; function names are
//   address-unique.

// ================= part B =================
// Batch 10 part B fragment for src/smallfuncs37.cpp: samp-server
// 0x004053d0, 0x00405f60, 0x004063a0, 0x004066c0, 0x00406930.
// PAWN AMX string natives/helpers (0x401000-0x409fff region).
// Assumes the including file has <string.h> with intrinsic
// strlen/memset (smallfuncs31.cpp style). All names are suffixed
// 37B or carry the function address to avoid collisions with the
// other parts. Callees are declaration-only helpers.
//
// Register-arg summary:
// - 0x004053d0: src in eax, dst/size on the stack, plain ret.
// - 0x00405f60: src in eax, dst in ecx, offset in edx, length on
//   the stack, plain ret.
// Both are written with the closest plain cdecl signature (all
// args on the stack, logical order), like batch 29; their own
// prologues/call setups cannot byte-match plain VC7.1 C++.
// - 0x004063a0/0x004066c0/0x00406930: plain cdecl (amx, params),
//   producible signature; only their internal calls to the
//   register-arg helpers below are approximated (__fastcall
//   declarations, closest plain form).

// ---- helpers (declaration only) ----
// 0x004053a0: env-var lookup, returns buffer or 0 (cdecl).
extern char *Helper004053A037B(char *name);
// CRT strrchr 0x0049fb60 / strchr 0x0049f8c0 / strpbrk 0x0049fb20.
extern char *Helper0049FB6037B(char *s, int c);
extern char *Helper0049F8C037B(char *s, int c);
extern char *Helper0049FB2037B(char *s, char *set);
// CRT memcpy 0x004a0850 (called, not intrinsic, in 0x00405f60).
extern void *Helper004A085037B(void *dst, const void *src,
                               unsigned int size);
// amx_GetAddr 0x00403100 / amx_StrLen 0x004031d0 /
// amx_RaiseError 0x004030f0 (all cdecl, stack args in orig).
extern int Helper0040310037B(void *amx, int addr, int **out);
extern int Helper004031D037B(int *cells, int *out);
extern int Helper004030F037B(void *amx, int code);
// 0x004061c0: amx in edi, addr in ecx in orig (static shaped
// dummy at file end mirrors the real body in smallfuncs29).
static int Helper004061C037B(void *amx, int addr);
// 0x00405f60 is Func00405F6037B below (src eax, dst ecx,
// offset edx, length stack); natives call it directly so the
// real callers steer its static convention.
// 0x00406100: src in eax, count in edi, dst in edx in orig.
static int Helper0040610037B(int *src, int count, int *dst);
// 0x00406170: index in eax, base in edx in orig (packed byte addr).
static char *Helper0040617037B(int index, char *base);
// 0x00406190: index in eax, cells in edx, flag on stack in orig.
static int Helper0040619037B(int index, int *cells, int flag);

// Env-var name strings referenced by 0x004053d0 (contents unknown,
// addresses only; pushed as immediates in orig).
extern char g_004B258837B[];
extern char g_004B258437B[];
extern char g_004B257C37B[];
extern char g_004B257437B[];

// ---- 0x004053d0 (464 bytes): resolve src path against the first
// set env var, into dst[size]; src in eax in orig. Returns dst or 0.
#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)
static char *Func004053D037B(char *src, char *dst, unsigned int size)
{
    char *env = Helper004053A037B(g_004B258837B);
    if (!env)
        env = Helper004053A037B(g_004B258437B);
    if (!env)
        env = Helper004053A037B(g_004B257C37B);
    if (!env)
        env = Helper004053A037B(g_004B257437B);
    if (!env)
        return 0;
    if (strlen(env) + 1 >= size)
        return 0;
    strcpy(dst, env);
    {
        unsigned int len = strlen(dst);
        if (len == 0)
            return 0;
        if (dst[len - 1] != '\\' && dst[len - 1] != '/' &&
            len + 1 < size) {
            dst[len] = '\\';
            dst[len + 1] = 0;
        }
    }
    {
        char *colon = Helper0049FB6037B(src, ':');
        if (colon) {
            char *bar;
            src = colon + 1;
            bar = Helper0049F8C037B(src, '|');
            if (bar)
                src = bar + 1;
            while (*src == '\\' || *src == '/')
                src++;
        }
        if ((*src == '\\' || *src == '/') &&
            (src[1] == '\\' || src[1] == '/')) {
            char *sep;
            char set[3] = {'\\', '/', 0};
            src += 2;
            sep = Helper0049FB2037B(src, set);
            if (sep)
                src = sep + 1;
        } else if (*src == '\\' || *src == '/') {
            src++;
        }
        {
            char *q;
            for (q = src; *q; q++) {
                if (*q == '.' && (q[1] == '\\' || q[1] == '/'))
                    return 0;
            }
        }
        if (strlen(dst) + strlen(src) >= size)
            return 0;
        strcat(dst, src);
    }
    {
        char *q;
        while ((q = Helper0049F8C037B(dst, '/')) != 0)
            *q = '\\';
    }
    return dst;
}

// ---- 0x00405f60 (401 bytes): pack length chars from src cells
// (packed or unpacked) into dst cells at char offset; src in eax,
// dst in ecx, offset in edx, length on stack in orig. Returns 0.
static int Func00405F6037B(int *src, int *dst, unsigned int offset,
                           unsigned int length)
{
    int rem;
    int *cell;
    int shift;
    int mask;
    int keep;
    int shift2;
    int count;
    int v;
    if ((unsigned int)*src > 0xffffff) {
        rem = offset & 3;
        if (rem == 0) {
            int floor4;
            int pad;
            Helper004A085037B(
                (char *)dst + offset, src,
                ((length + 3) >> 2) * 4);
            floor4 = (int)((length >> 2) * 4);
            pad = (length == floor4) ? 4 : floor4 - length + 4;
            if (pad > 0)
                memset((char *)dst + offset + floor4, 0, pad);
            return 0;
        }
        {
            dst += offset >> 2;
            cell = dst;
            shift = rem * 8;
            mask = (int)(0xffffffffu >> shift);
            keep = *cell & ~mask;
            shift2 = (4 - rem) * 8;
            if ((int)length > 0) {
                count = (int)(((length - 1) >> 2) + 1);
                do {
                    v = *src >> shift;
                    cell++;
                    src++;
                    v = (v & mask) | keep;
                    cell[-1] = v;
                    keep = (src[-1] << shift2) & ~mask;
                    count--;
                } while (count != 0);
            }
            if (((char *)cell)[-4] == 0)
                return 0;
            *cell = keep & (int)0xffffff00;
            return 0;
        }
    }
    {
        v = 0;
        if (offset != 0) {
            dst += offset >> 2;
            offset &= 3;
            v = (int)(~(0xffffffffu >> (offset * 8)) &
                      (unsigned int)*dst) >>
                (4 - offset) * 8;
        }
        length += offset;
        while ((int)offset < (int)length) {
            v = (v << 8) | (*src & 0xff);
            src++;
            if ((offset & 3) == 3) {
                *dst = v;
                dst++;
                v = 0;
            }
            offset++;
        }
        if ((offset & 3) == 0) {
            *dst = 0;
        } else {
            v <<= (4 - (offset & 3)) * 8;
            *dst = v;
        }
        return 0;
    }
}

// ---- 0x004063a0 (313 bytes): strcat native. params[1] = dest,
// params[2] = src, params[3] = maxlength (cells). Returns the
// number of chars appended, or the RaiseError result.
struct CUnk004063A0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

int Func004063A037B(void *amx, CUnk004063A0 *params)
{
    int *src;
    int *dst;
    int lenSrc;
    int lenDst;
    int first;
    int packed;
    int cap;
    int endAddr;
    int result;
    Helper0040310037B(amx, params->m_8, &src);
    Helper0040310037B(amx, params->m_4, &dst);
    Helper004031D037B(src, &lenSrc);
    Helper004031D037B(dst, &lenDst);
    first = *dst;
    if (!first)
        packed = 0xffffff < (unsigned int)*src;
    else
        packed = 0xffffff < (unsigned int)first;
    cap = params->m_c;
    if (packed) {
        cap <<= 2;
        if ((unsigned int)(lenDst + lenSrc) >
            (unsigned int)(cap - 1))
            lenSrc = cap - lenDst - 1;
        endAddr = (int)(((unsigned int)(lenDst + lenSrc + 4) >> 2) * 4) +
                  params->m_4 - 1;
    } else {
        if (lenDst + lenSrc > cap - 1)
            lenSrc = cap - lenDst - 1;
        endAddr = params->m_4 + (lenDst + lenSrc) * 4 + 3;
    }
    if (Helper004061C037B(amx, endAddr))
        return Helper004030F037B(amx, 10);
    if (packed) {
        int *d = dst;
        int *s2 = src;
        result = Func00405F6037B(s2, d, lenDst, lenSrc);
    } else {
        int *d = dst + lenDst;
        result = Helper0040610037B(src, lenSrc, d);
    }
    if (result)
        return Helper004030F037B(amx, result);
    return lenSrc;
}

// ---- 0x004066c0 (386 bytes): strmid native. params[1] = dest,
// params[2] = src, params[3] = start, params[4] = end,
// params[5] = maxlength (cells). Returns chars copied.
struct CUnk004066C0 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

int Func004066C037B(void *amx, CUnk004066C0 *params)
{
    int done;
    int start;
    int result;
    int endAddr;
    int cap;
    int count;
    int len;
    int *dst;
    int *src;
    Helper0040310037B(amx, params->m_8, &src);
    Helper0040310037B(amx, params->m_4, &dst);
    Helper004031D037B(src, &len);
    if (params->m_c < 0)
        params->m_c = 0;
    else if (params->m_c > len)
        params->m_c = len;
    if (params->m_10 < params->m_c)
        params->m_10 = params->m_c;
    else if (params->m_10 > len)
        params->m_10 = len;
    else if (params->m_c > params->m_10)
        params->m_c = params->m_10;
    count = params->m_10 - params->m_c;
    if ((unsigned int)*src > 0xffffff) {
        cap = params->m_14 << 2;
        if ((unsigned int)count > (unsigned int)(cap - 1))
            count = cap - 1;
        endAddr = params->m_4 + (int)(((unsigned int)(count + 4) >> 2) * 4) - 1;
    } else {
        cap = params->m_14 - 1;
        if (count > cap)
            count = cap;
        endAddr = params->m_4 + count * 4 + 3;
    }
    if (Helper004061C037B(amx, endAddr))
        return Helper004030F037B(amx, 10);
    if ((unsigned int)*src > 0xffffff) {
        start = params->m_c;
        done = 0;
        if (start & 3) {
            while (count > 1) {
                char *s = Helper0040617037B(start, (char *)src);
                char *d = Helper0040617037B(done, (char *)dst);
                *d = *s;
                start++;
                done++;
                count--;
                if (!(start & 3))
                    break;
            }
        }
        result = Func00405F6037B(src + ((unsigned int)start >> 2), dst, done,
                                   count);
    } else {
        result = Helper0040610037B(src + params->m_c, count, dst);
    }
    if (result)
        return Helper004030F037B(amx, result);
    return count;
}

// ---- 0x00406930 (464 bytes): strins native. params[1] = dest,
// params[2] = src, params[3] = insert position. Returns 1, or
// the RaiseError result.
struct CUnk00406930 {
    int m_0;
    int m_4;
    int m_8;
    int m_c;
};

int Func0040693037B(void *amx, CUnk00406930 *params)
{
    int *dst;
    int *src;
    int i;
    int lenDst;
    int lenSrc;
    int pos;
    int endAddr;
    Helper0040310037B(amx, params->m_4, &dst);
    Helper0040310037B(amx, params->m_8, &src);
    Helper004031D037B(dst, &lenDst);
    Helper004031D037B(src, &lenSrc);
    pos = params->m_c;
    if (pos > lenDst)
        return Helper004030F037B(amx, 10);
    if ((unsigned int)*dst > 0xffffff)
        endAddr = params->m_4 + (int)(((unsigned int)(lenSrc + lenDst + 4) >> 2) * 4) - 1;
    else
        endAddr = params->m_4 + (lenSrc + lenDst) * 4 + 3;
    if (Helper004061C037B(amx, endAddr))
        return Helper004030F037B(amx, 10);
    {
    int *d = dst;
    if (*d == 0) {
        if ((unsigned int)*src > 0xffffff)
            Func00405F6037B(src, d, 0, lenSrc);
        else
            Helper0040610037B(src, lenSrc, d);
        return 1;
    }
    if ((unsigned int)*d > 0xffffff) {
        i = lenSrc + lenDst;
        if (i > pos) {
            do {
                char *s = Helper0040617037B(i - lenSrc, (char *)d);
                char c = *s;
                char *dd = Helper0040617037B(i, (char *)d);
                *dd = c;
                i--;
            } while (i > pos);
        }
        for (i = 0; i < lenSrc; i++) {
            int c = Helper0040619037B(i, src, 0);
            *Helper0040617037B(i + pos, (char *)d) = (char)c;
        }
        return 1;
    }
    i = lenSrc + lenDst;
    if (i > pos) {
        do {
            d[i] = d[i - lenSrc];
            i--;
        } while (i > pos);
    }
    for (i = 0; i < lenSrc; i++)
        d[pos + i] = Helper0040619037B(i, src, 0);
    return 1;
    }
}

// CSVROWS
// samp-server,0x004053d0,?Func004053D037B@@YAPADPAD0I@Z,src/smallfuncs37.cpp,
// samp-server,0x00405f60,?Func00405F6037B@@YAHPAH0HH@Z,src/smallfuncs37.cpp,
// samp-server,0x004063a0,?Func004063A037B@@YAHPAXPAUCUnk004063A0@@@Z,src/smallfuncs37.cpp,
// samp-server,0x004066c0,?Func004066C037B@@YAHPAXPAUCUnk004066C0@@@Z,src/smallfuncs37.cpp,
// samp-server,0x00406930,?Func0040693037B@@YAHPAXPAUCUnk00406930@@@Z,src/smallfuncs37.cpp,
//
// Notes / risks:
// - Library ID: all five are PAWN AMX code (0x401000-0x409fff,
//   batch 9 notes): 0x004063a0/0x004066c0/0x00406930 are the
//   strcat/strmid/strins natives (params[0] unused here), built
//   on amx_GetAddr (0x00403100), amx_StrLen (0x004031d0),
//   amx_RaiseError (0x004030f0, error 10), the range check
//   0x004061c0, pack 0x00405f60, unpack 0x00406100, packed-byte
//   address 0x00406170 and get-char 0x00406190. 0x004053d0 is
//   the AMX file-path resolver (env vars via 0x004053a0).
// - Register-arg: 0x004053d0 (src in eax) and 0x00405f60
//   (src eax / dst ecx / offset edx) cannot byte-match plain
//   VC7.1 C++; written as closest plain cdecl. The three
//   natives have producible cdecl signatures, but their calls
//   to 0x00405f60/0x00406100/0x00406170/0x00406190/0x004061c0
//   use __fastcall helper declarations, so those call setups
//   will differ from orig (eax/edi register args).
// - 0x004063a0 unpacked branch: orig computes dst+lenDst in edx
//   before calling 0x00406100; written dst + lenDst inline.
// - 0x00405f60 unpacked branch: orig shifts by 32 (masked to 0
//   by hardware) when offset is a nonzero multiple of 4; the
//   rem != 0 guard keeps the same result without UB. The
//   ((char *)cell)[-4] terminator test is transcribed literally,
//   including the length <= 0 case reading the previous cell.
// - 0x004053d0: env-var name contents unknown (addresses only);
//   strlen/strcpy/strcat in orig are inline loops/rep movs,
//   written as strlen + manual copy + memcpy(end, p, len+1);
//   compiler may CSE the repeated strlen(dst)/strlen(p) that
//   orig recomputes. The '.'+separator scan rejects any "./"
//   or ".\\" component anywhere in the stripped path.
// - No pack(1) needed: params structs are plain int fields at
//   exact offsets, no ID/unaligned members. No bool returns.

// ================= part C =================
// Batch 10 worker part C fragment for src/smallfuncs37.cpp:
// 0x00410a30, 0x004110c0, 0x0041c290. (0x0040da70 and 0x00419820
// moved verbatim to src/sqlite37b.cpp in batch 16 round 5, TU-split
// experiment for their stack-arg1 regressions; see that file.)
// All five are SQLite 3.7.0.1 code (see notes at end), but in the
// original they use LTCG register-argument conventions that plain
// VC7.1 C++ cannot produce; signatures below are the closest plain
// cdecl forms (eax argument first, then the other register/stack
// arguments in order). Placeholder names are suffixed 37C/address.

// ---- shared SQLite tables / callees ----
extern unsigned char g_004B29C8_37C[];          // sqlite3CtypeMap
extern unsigned char g_004B5C10_37C[4][8];      // complete() DFA
int Helper004084A0_37C(const char *a, const char *b, int n); // strncmp
static int Helper00410990_37C(const char *z, int len); // sqlite3KeywordCode

#define CT37C(c) g_004B29C8_37C[(unsigned char)(c)]

// ---- 0x00410a30 (sqlite3GetToken; eax=z, stack tokenType) ----
static int Func00410A30_37C(const char *z, int *token)
{
    const char *zz = z;
    int c;
    int i;
    z = zz;
    c = (unsigned char)z[0];
    switch (c) {
    case '\t': case '\n': case '\f': case '\r': case ' ':
        i = 1;
        while (CT37C(z[i]) & 1)
            i++;
        *token = 0x95;
        return i;
    case '-':
        if (z[1] == '-') {
            i = 2;
            c = (unsigned char)z[2];
            while (c && c != '\n') {
                c = (unsigned char)z[i + 1];
                i++;
            }
            *token = 0x95;
            return i;
        }
        *token = 0x57;
        return 1;
    case '(':
        *token = 0x16;
        return 1;
    case ')':
        *token = 0x17;
        return 1;
    case ';':
        *token = 1;
        return 1;
    case '+':
        *token = 0x56;
        return 1;
    case '*':
        *token = 0x58;
        return 1;
    case '/':
        if (z[1] == '*' && z[2]) {
            i = 3;
            c = (unsigned char)z[2];
            for (;;) {
                if (c == '*' && z[i] == '/') {
                    i++;
                    break;
                }
                c = (unsigned char)z[i];
                if (!c)
                    break;
                i++;
            }
            *token = 0x95;
            return i;
        }
        *token = 0x59;
        return 1;
    case '%':
        *token = 0x5a;
        return 1;
    case '=':
        *token = 0x4c;
        return 1 + (z[1] == '=');
    case '<':
        if (z[1] == '=') { *token = 0x4e; return 2; }
        if (z[1] == '>') { *token = 0x4b; return 2; }
        if (z[1] == '<') { *token = 0x54; return 2; }
        *token = 0x4f;
        return 1;
    case '>':
        if (z[1] == '=') { *token = 0x50; return 2; }
        if (z[1] == '>') { *token = 0x55; return 2; }
        *token = 0x4d;
        return 1;
    case '!':
        *token = (z[1] == '=') ? 0x4b : 0x94;
        return 2;
    case '|':
        if (z[1] == '|') { *token = 0x5b; return 2; }
        *token = 0x53;
        return 1;
    case ',':
        *token = 0x19;
        return 1;
    case '&':
        *token = 0x52;
        return 1;
    case '~':
        *token = 0x5d;
        return 1;
    case '"': case '\'': case '`':
        i = 1;
        c = (unsigned char)z[1];
        if (c) {
            for (;;) {
                if (c == (unsigned char)z[0]) {
                    if ((unsigned char)z[i + 1] != (unsigned char)z[0])
                        break;
                    i++;
                }
                c = (unsigned char)z[i + 1];
                i++;
                if (!c)
                    break;
            }
        }
        if (c == '\'') {
            *token = 0x5e;
            return i + 1;
        }
        if (!c) {
            *token = 0x94;
            return i;
        }
        *token = 0x1a;
        return i + 1;
    case '.':
        if (!(CT37C(z[1]) & 4)) {
            *token = 0x76;
            return 1;
        }
        goto number37C;
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
    number37C:
        *token = 0x81;
        i = 0;
        while (CT37C(z[i]) & 4)
            i++;
        if (z[i] == '.') {
            i++;
            while (CT37C(z[i]) & 4)
                i++;
            *token = 0x82;
        }
        if (z[i] == 'e' || z[i] == 'E') {
            if ((CT37C(z[i + 1]) & 4) ||
                ((z[i + 1] == '+' || z[i + 1] == '-') &&
                 (CT37C(z[i + 2]) & 4))) {
                i += 2;
                while (CT37C(z[i]) & 4)
                    i++;
                *token = 0x82;
            }
        }
        if (CT37C(z[i]) & 0x46) {
            i++;
            *token = 0x94;
            while (CT37C(z[i]) & 0x46)
                i++;
        }
        return i;
    case '[':
        i = 1;
        c = (unsigned char)z[0];
        while (c != ']') {
            c = (unsigned char)z[i];
            if (!c)
                break;
            i++;
        }
        *token = (c == ']') ? 0x1a : 0x94;
        return i;
    case '?':
        *token = 0x85;
        i = 1;
        if (CT37C(z[1]) & 4) {
            while (CT37C(z[i]) & 4)
                i++;
        }
        return i;
    case '#':
        if (CT37C(z[1]) & 4) {
            i = 1;
            while (CT37C(z[i]) & 4)
                i++;
            if (i > 1) {
                *token = 0x84;
                return i;
            }
        }
        goto variable37C;
    case '$': case ':': case '@':
    variable37C: {
        int nId = 0;
        *token = 0x85;
        i = 1;
        c = (unsigned char)z[1];
        if (!c) {
            *token = 0x94;
            return 1;
        }
        for (;;) {
            if (CT37C(c) & 0x46) {
                nId++;
            } else if (c == '(') {
                if (nId <= 0)
                    break;
                for (;;) {
                    c = (unsigned char)z[i + 1];
                    i++;
                    if (!c || (CT37C(c) & 1)) {
                        if (c == ')')
                            i++;
                        else
                            *token = 0x94;
                        goto varDone37C;
                    }
                    if (c == ')') {
                        i++;
                        goto varDone37C;
                    }
                }
            } else if (c == ':' && z[i + 1] == ':') {
                i++;
            } else {
                break;
            }
            c = (unsigned char)z[i + 1];
            i++;
            if (!c)
                break;
        }
    varDone37C:
        if (!nId)
            *token = 0x94;
        return i;
    }
    case 'X': case 'x':
        if (z[1] == '\'') {
            *token = 0x83;
            i = 2;
            c = (unsigned char)z[2];
            while (c && c != '\'') {
                if (!(CT37C(c) & 8))
                    *token = 0x94;
                c = (unsigned char)z[i + 1];
                i++;
            }
            if ((i & 1) == 0 && c)
                return i + 1;
            *token = 0x94;
            return c ? i + 1 : i;
        }
        goto identifier37C;
    default:
    identifier37C:
        if (!(CT37C(z[0]) & 0x46)) {
            *token = 0x94;
            return 1;
        }
        i = 1;
        while (CT37C(z[i]) & 0x46)
            i++;
        *token = Helper00410990_37C(z, i);
        return i;
    }
}

// ---- 0x004110c0 (sqlite3_complete; stack zSql) ----
unsigned char Func004110C0_37C(const char *z)
{
    volatile unsigned char state = 0;
    int token;
    int len;
    char c;
    while ((c = *z) != 0) {
        switch (c) {
        case '\t': case '\n': case '\f': case '\r': case ' ':
            token = 1;
            break;
        case '"': case '\'': case '`': {
            char ch = z[1];
            z++;
            if (!ch)
                return 0;
            while (ch != c) {
                ch = z[1];
                z++;
                if (!ch)
                    return 0;
            }
            if (!*z)
                return 0;
            token = 1;
            break;
        }
        case '-':
            if (z[1] != '-') {
                token = 2;
                break;
            }
            for (;;) {
                if (c == '\n') {
                    if (!*z)
                        return (unsigned char)(state == 1);
                    token = 1;
                    goto next37C;
                }
                c = z[1];
                z++;
                if (!c)
                    return (unsigned char)(state == 1);
            }
        case '/':
            if (z[1] != '*') {
                token = 2;
                break;
            }
            z += 2;
            c = *z;
            if (!c)
                return 0;
            for (;;) {
                if (c == '*' && z[1] == '/') {
                    if (!*z)
                        return 0;
                    z++;
                    token = 1;
                    goto next37C;
                }
                c = z[1];
                z++;
                if (!c)
                    return 0;
            }
        case ';':
            token = 0;
            break;
        case '[': {
            char ch = z[1];
            z++;
            if (!ch)
                return 0;
            while (ch != ']') {
                ch = z[1];
                z++;
                if (!ch)
                    return 0;
            }
            if (!*z)
                return 0;
            token = 1;
            break;
        }
        default:
            if (!(CT37C(c) & 0x46)) {
                token = 2;
                break;
            }
            {
                len = 1;
                while (CT37C(z[len]) & 0x46)
                    len++;
                token = 2;
                if (c == 'c' || c == 'C') {
                    if (len == 6 &&
                        !Helper004084A0_37C(z, "create", 6))
                        token = 4;
                } else if (c == 'e' || c == 'E') {
                    if (len == 3 &&
                        !Helper004084A0_37C(z, "end", 3))
                        token = 7;
                    else if (len == 7 &&
                             !Helper004084A0_37C(z, "explain", 7))
                        token = 3;
                } else if (c == 't' || c == 'T') {
                    if (len == 7 &&
                        !Helper004084A0_37C(z, "trigger", 7))
                        token = 6;
                    else if (len == 4 &&
                             !Helper004084A0_37C(z, "temp", 4))
                        token = 5;
                    else if (len == 9 &&
                             !Helper004084A0_37C(z, "temporary", 9))
                        token = 5;
                }
                z += len - 1;
            }
            break;
        }
    next37C:
        state = g_004B5C10_37C[state][token];
        z++;
    }
    return (unsigned char)(state == 1);
}

// ---- 0x0041c290 (generateSortTail; 5 stack args, plain ret) ----

// ---- 0x0041c290 (generateSortTail; 5 stack args, plain ret) ----
struct CUnk0041C290 {
    char _pad[0x44];
    int m_44;                   // Parse.nTab
};

struct COrderBy37C {
    int m_0;                    // nExpr
    char _pad[4];
    int m_8;                    // iECursor
};

struct CSelect37C {
    char _pad[0x18];
    COrderBy37C *m_18;         // pOrderBy
};

struct CDest37C {
    unsigned char m_0;          // eDest
    char _pad[3];
    int m_4;                    // iParm
    char *m_8;                  // zAffSdst
};

static int Helper00414E90_37C(void *v);                    // VdbeMakeLabel
static int Helper0040EC00_37C(CUnk0041C290 *parse);        // GetTempReg
// AddOp3: eax=v, op/p1/p2/p3 on stack. AddOp2: eax=p2, ecx=p1,
// edx=op, v on stack. AddOp1: eax=p1, ecx=op, v on stack.
// AddOp4: eax=p3, ecx=p1, edx=op, p2/p4/p5 on stack, edi=v.
static int Helper00414DD0_37C(void *v, int op, int p1, int p2, int p3);
static int Helper00414E70_37C(int a, int b, int op, void *v);
static int Helper00414E50_37C(int a, int op, void *v);
static void Helper00416B80_37C(CSelect37C *sel, void *v, int label);
static void Helper0040D660_37C(void *v, unsigned char p5); // VdbeChangeP5
static void Helper0040EC20_37C(CUnk0041C290 *parse, int reg);
void __fastcall Helper0040D4E0_37C(void *v, int label); // ResolveLabel
static void Helper00415C30_37C(CUnk0041C290 *parse, int a, int b, int c);
static int Helper004197C0_37C(int p3, int p2, int p1, void *v,
                              int op, void *d, int e);
static void Helper0040EB30_37C(CUnk0041C290 *parse, int n, int reg);

void Func0041C290_37C(CUnk0041C290 *parse, CSelect37C *sel, void *v,
                      int nColumn, CDest37C *dest)
{
    int regRowid = 0;
    int regRow;
    int addr;
    int iParm;
    int iTab;
    int eDest;
    int pseudoTab;
    int addrContinue;
    int addrBreak;
    COrderBy37C *order;
    addrBreak = Helper00414E90_37C(v);
    addrContinue = Helper00414E90_37C(v);
    order = sel->m_18;
    iTab = order->m_8;
    eDest = dest->m_0;
    iParm = dest->m_4;
    pseudoTab = 0;
    regRow = Helper0040EC00_37C(parse);
    if (eDest == 5 || eDest == 10) {
        pseudoTab = parse->m_44;
        Helper00414DD0_37C(v, 0x2a, pseudoTab, regRow, nColumn);
        parse->m_44++;
        regRowid = 0;
    } else {
        regRowid = Helper0040EC00_37C(parse);
    }
    addr = Helper00414E70_37C(addrBreak, iTab, 0x40, v) + 1;
    Helper00416B80_37C(sel, v, addrBreak);
    Helper00414DD0_37C(v, 0x1c, iTab, order->m_0 + 1, regRow);
    switch (eDest) {
    case 6:
        Helper00415C30_37C(parse, regRow, iParm, 1);
        break;
    case 7:
        Helper004197C0_37C(regRowid, 1, regRow, v, 0x1e,
                           (char *)sel + 5, 1);
        Helper0040EB30_37C(parse, 1, regRow);
        Helper00414E70_37C(regRowid, iParm, 0x46, v);
        break;
    case 8:
    case 9:
        Helper00414E70_37C(regRowid, iParm, 0x36, v);
        Helper00414DD0_37C(v, 0x37, iParm, regRow, regRowid);
        Helper0040D660_37C(v, 8);
        break;
    default:
        for (int i = 0; i < nColumn; i++) {
            Helper00414DD0_37C(v, 0x1c, pseudoTab, i,
                               (int)(dest->m_8 + i));
            if (i == 0)
                Helper0040D660_37C(v, 0x20);
        }
        if (eDest == 5) {
            Helper00414E70_37C(nColumn, (int)dest->m_8, 0x10, v);
            Helper0040EB30_37C(parse, nColumn, (int)dest->m_8);
        } else {
            Helper00414E50_37C(iParm, 4, v);
        }
        break;
    }
    Helper0040EC20_37C(parse, regRow);
    Helper0040EC20_37C(parse, regRowid);
    Helper0040D4E0_37C(v, addrContinue);
    Helper00414E70_37C(addr, iTab, 0x43, v);
    Helper0040D4E0_37C(v, addrBreak);
    if (eDest == 5 || eDest == 10)
        Helper00414E70_37C(0, pseudoTab, 0x2b, v);
}

#undef CT37C

// CSVROWS
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHIPBEPAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
// samp-server,0x00410a30,?Func00410A30_37C@@YAHPBDPAH@Z,src/smallfuncs37.cpp,
// samp-server,0x004110c0,?Func004110C0_37C@@YAEPBD@Z,src/smallfuncs37.cpp,
// samp-server,0x00419820,?Func00419820_37C@@YAPADPAUCUnk00419820@@PADH@Z,src/sqlite37b.cpp,
// samp-server,0x0041c290,?Func0041C290_37C@@YAXPAUCUnk0041C290@@PAUCSelect37C@@PAXHPAUCDest37C@@@Z,src/smallfuncs37.cpp,
//
// Notes / risks:
// - Library ID: all five are SQLite 3.7.0.1 (already in src/sqlite):
//   0x40da70 sqlite3VdbeSerialGet, 0x410a30 sqlite3GetToken,
//   0x4110c0 sqlite3_complete, 0x419820 displayP4,
//   0x41c290 generateSortTail. They sit outside the amalgamation
//   units mapped in units.csv, in the LTCG register-arg region.
// - Register-arg (unproducible in plain VC7.1 C++, closest plain
//   cdecl used): 0x40da70 eax=serial_type/ecx=buf/esi=pMem, plain
//   ret; 0x410a30 eax=zSql + 1 stack arg, plain ret; 0x419820
//   eax=pOp + 2 stack args, plain ret. 0x4110c0 and 0x41c290 take
//   all arguments on the stack (plain ret) but their callees /
//   switch jump tables are LTCG-shaped.
// - Switch jump tables (0x40da70, 0x410a30, 0x4110c0, 0x419820,
//   0x41c290) sit outside the original function sizes; per
//   matching-notes a switch function cannot byte-match under the
//   current match_check without tool changes. Case mappings were
//   read statically from the tables after each function.
// - Callees are also register-arg in the original (sqlite3IsNaN,
//   sqlite3KeywordCode, sqlite3Strlen30, VdbeAddOp family,
//   GetTempReg/ReleaseTempReg, VdbeResolveLabel, ChangeP5);
//   declared here as plain functions with arguments in
//   eax/ecx/edx/stack order, so call sites will differ.
// - 0x41c290: second Helper0040D4E0 call takes the pOrderBy
//   pointer slot verbatim from asm (expected addrBreak); kept
//   faithful to the listing, flagged as a risk. Helper00415C30 /
//   Helper004197C0 / Helper00416B80 roles are inferred from
//   register/stack shapes only.
// - 0x419820 keyinfo overflow path reproduces the asm literally
//   (",..." written then overwritten by ')' at the same index).
// - Token/flag/opcode constants are the raw values from the asm;
//   ctype masks: space 1, digit 4, hex 8, id-char 0x46.

// ================= part D =================
// Part D, batch 10: five large SQLite 3.7.0.1 internal functions
// (LTCG register-argument code; plain C++ below is the closest
// producible form, semantics/offsets transcribed from asm).
// 0x0041c8b0 generateOutputSubroutine, 0x00421f10 selectInnerLoop,
// 0x00422ea0 sqlite3_config, 0x00424790 resolveExprStep,
// 0x00434ef0 sqlite3ExprIfTrue.
#include <stdarg.h>
#include <string.h>
#pragma intrinsic(memcpy)

struct CDb37D;
struct CParse37D;
struct CSelect37D;
struct CExpr37D;
struct CExprList37D;
struct CNameCtx37D;
struct CWalker37D;
struct CFuncDef37D;

struct CSchema37D {
    char _pad[0x49];
    unsigned char m_49;              // enc
};
struct CDbItem37D {
    char _pad0[0xc];
    CSchema37D *m_c;                 // pSchema
};
struct CDb37D {
    char _pad0[8];
    CDbItem37D *m_8;                 // aDb: [[db+8]+0xc] -> schema, +0x49 enc
    char _padc[0x1e - 0xc];
    unsigned char m_1e;              // mallocFailed
};
struct CParse37D {
    CDb37D *m_0;                     // db
    char _pad4[0xc - 4];
    void *m_c;                       // pVdbe
    char _pad10[0x40 - 0x10];
    int m_40;                        // nErr
    char _pad44[4];
    int m_48;                        // nMem
};
#pragma pack(push, 1)
struct CDest37D {                    // SelectDest
    unsigned char m_0;               // eDest (SRT_*)
    unsigned char m_1;               // affinity
    char _pad2[2];
    int m_4;                         // iParm
    int m_8;                         // iMem
    int m_c;                         // nMem
};
struct CExpr37D {                    // Expr
    unsigned char m_0;               // op (TK_*)
    unsigned char m_1;               // affinity
    unsigned short m_2;              // flags (EP_*)
    const char *m_4;                 // u.zToken
    CExpr37D *m_8;                   // pLeft
    CExpr37D *m_c;                   // pRight
    void *m_10;                      // x.pList / x.pSelect
};
#pragma pack(pop)
struct CExprItem37D {
    CExpr37D *m_0;                   // pExpr
    char _pad4[0xc - 4];
};
struct CExprList37D {
    int m_0;                         // nExpr
    char _pad4[0xc - 4];
    CExprItem37D m_c[1];             // a[]
};
struct CSelect37D {
    CExprList37D *m_0;               // pEList
    char _pad4[1];
    unsigned char m_5;               // affinity
    char _pad6[0x30 - 6];
    int m_30;                        // iLimit
};
struct CNameCtx37D {                 // NameContext
    CParse37D *m_0;                  // pParse
    char _pad4[0xc - 4];
    int m_c;                         // nRef
    int m_10;                        // nErr
    unsigned char m_14;              // allowAgg
    unsigned char m_15;              // hasAgg
    unsigned char m_16;              // isCheck
};
struct CWalker37D {
    char _pad0[0xc];
    CNameCtx37D *m_c;                // u.pNC
};
struct CFuncDef37D {
    char _pad0[0xc];
    void *m_c;                       // xFunc (0 => aggregate)
    char _pad10[0x18 - 0x10];
    const char *m_18;                // zName
};

// sqlite3GlobalConfig, base 0x004ca128 in the original.
struct CConfig37D {
    int m_0;                         // 4ca128 bMemstat
    int m_4;                         // 4ca12c bCoreMutex
    int m_8;                         // 4ca130 bFullMutex
    char _padc[4];
    int m_10;                        // 4ca138 szLookaside
    int m_14;                        // 4ca13c nLookaside
    int m_18[8];                     // 4ca140 m (mem methods)
    int m_38[9];                     // 4ca160 mutex methods
    int m_5c[11];                    // 4ca184 pcache methods
    int m_88[4];                     // 4ca1b0.. (unused here)
    void *m_98;                      // 4ca1c0 pScratch
    int m_9c;                        // 4ca1c4 szScratch
    int m_a0;                        // 4ca1c8 nScratch
    void *m_a4;                      // 4ca1cc pPage
    int m_a8;                        // 4ca1d0 szPage
    int m_ac;                        // 4ca1d4 nPage
    char _padb0[0xb8 - 0xb0];
    int m_b8;                        // 4ca1e0 isInit
    char _padbc[0xd4 - 0xbc];
    void *m_d4;                      // 4ca1fc xLog
    void *m_d8;                      // 4ca200 pLogArg
};
extern CConfig37D g_Config37D;       // 0x004ca128

static int VdbeCurrentAddr37D(void *v);
static int VdbeMakeLabel37D(void *v);
static int VdbeAddOp137D(int p1, int op, void *v);
static int VdbeAddOp237D(int p2, int p1, int op, void *v);
static int VdbeAddOp337D(void *v, ...);
static int VdbeAddOp437D(int p3, int p1, int op, int p2,
                         const char *p4, int p5, void *v);
void __fastcall VdbeJumpHere37D(void *v, int addr);
void __fastcall VdbeResolveLabel37D(void *v, int label);
static void VdbeChangeP537D(void *v, unsigned char p5);
static void ExprCodeCopy37D(CParse37D *pParse, int from, int to, int n);
static void ExprCodeMove37D(CParse37D *pParse, int from, int to, int n);
static void CodeOffset37D(CSelect37D *p, void *v, int dest);
static int GetTempReg37D(CParse37D *pParse);
static void ReleaseTempReg37D(CParse37D *pParse, int reg);
int GetTempRange37D(CParse37D *pParse, int n);
unsigned char CompareAffinity37D(CExpr37D *pExpr, int affinity);
static void ExprCacheAffinityChange37D(CParse37D *pParse, int n, int start);
void CodeDistinct37D(CParse37D *pParse, int distinct, int dest,
                     int n, int reg);
int CheckMulti37D(CParse37D *pParse, CDest37D *pDest, int nExpr);
void PushOntoSorter37D(CParse37D *pParse, CExprList37D *pOrderBy,
                       CSelect37D *p, int reg);
static void ExprCacheClear37D(CParse37D *pParse);
static void ExprCodeExprList37D(CParse37D *pParse, CExprList37D *pList,
                         int target, int isOutput);
int Misuse37D(int line);             // 0x0041d7c0 tail target
void MemSetDefault37D();
void PCacheSetDefault37D();
int LookupName37D(CParse37D *pParse, const char *zDb, const char *zTable,
                  const char *zColumn, CNameCtx37D *pNC, CExpr37D *pExpr);
int __fastcall Strlen3037D(const char *z); // 0x00408380 (ecx)
CFuncDef37D *FindFunction37D(CDb37D *db, const char *z, int nId,
                             int nArg, int enc, int a);
int AuthCheck37D(CParse37D *pParse, int code, const char *a,
                 const char *b, const char *c);
void ErrorMsg37D(const char *fmt, ...); // pParse in EBX in orig
int WalkExprList37D(CWalker37D *pWalker, CExprList37D *pList);
int WalkSelect37D(CWalker37D *pWalker, CSelect37D *p);
static void ExprCachePush37D(CParse37D *pParse);
static void ExprCachePop37D(CParse37D *pParse, int n);
void ExprIfFalse37D(CParse37D *pParse, CExpr37D *pExpr, int dest,
                    int jumpIfNull); // 0x004351c0
static int ExprCodeTemp37D(CExpr37D *pExpr, int *pReg); // pParse EBX
// codeCompare: eax=pRight, ecx=pLeft, rest on stack.
// exprCodeBetween: eax=pExpr, ecx=pParse, dest/flag/jump on stack.
static void CodeCompare37D(CExpr37D *pRight, CExpr37D *pLeft,
                           int op, CParse37D *pParse, int r1, int r2,
                           int dest, int jumpIfNull);
static void ExprCodeBetween37D(CExpr37D *pExpr, CParse37D *pParse,
                               int dest, int flag, int jumpIfNull);
void ExprCodeIN37D(CParse37D *pParse, CExpr37D *pExpr, int destIfFalse,
                   int destIfNull);

// ---- 0x0041c8b0 generateOutputSubroutine (regPrev in EAX in orig) ----
static int Func0041C8B0_37D(int regPrev, CParse37D *pParse,
                             CSelect37D *p, CDest37D *pIn,
                             CDest37D *pDest, int regReturn,
                             void *pKeyInfo, int p4type, int iBreak)
{
    void *v;
    int addr;
    int iContinue;
    int j1;
    int j2;
    v = pParse->m_c;
    addr = VdbeCurrentAddr37D(v);
    iContinue = VdbeMakeLabel37D(v);
    if (regPrev) {
        j1 = VdbeAddOp137D(regPrev, 27, v);                // OP_IfNot
        j2 = VdbeAddOp437D(pIn->m_c, pIn->m_8, 24, regPrev + 1,
                               (const char *)pKeyInfo, p4type, v); // OP_Compare
        VdbeAddOp337D(v, 25, j2 + 2, iContinue, j2 + 2);   // OP_Jump
        VdbeJumpHere37D(v, j1);
        ExprCodeCopy37D(pParse, pIn->m_8, regPrev + 1, pIn->m_c);
        VdbeAddOp237D(regPrev, 1, 7, v);                   // OP_Integer
    }
    if (pParse->m_0->m_1e)
        return 0;
    CodeOffset37D(p, v, iContinue);
    switch (pDest->m_0) {
    case 8:                                                // SRT_Table
    case 9: {                                              // SRT_EphemTab
        int r1 = GetTempReg37D(pParse);
        int r2 = GetTempReg37D(pParse);
        VdbeAddOp337D(v, 30, pIn->m_8, pIn->m_c, r1);      // OP_MakeRecord
        VdbeAddOp237D(r2, pDest->m_4, 54, v);              // OP_NewRowid
        VdbeAddOp337D(v, 55, pDest->m_4, r1, r2);          // OP_Insert
        VdbeChangeP537D(v, 8);                             // OPFLAG_APPEND
        ReleaseTempReg37D(pParse, r2);
        ReleaseTempReg37D(pParse, r1);
        break;
    }
    case 7: {                                              // SRT_Set
        int r1;
        p->m_5 = CompareAffinity37D(p->m_0->m_c[0].m_0, pDest->m_1);
        r1 = GetTempReg37D(pParse);
        VdbeAddOp437D(r1, pIn->m_8, 30, 1,
                      (const char *)&p->m_5, 1, v);
        ExprCacheAffinityChange37D(pParse, 1, pIn->m_8);
        VdbeAddOp237D(r1, pDest->m_4, 70, v);              // OP_IdxInsert
        ReleaseTempReg37D(pParse, r1);
        break;
    }
    case 6:                                                // SRT_Mem
        ExprCodeMove37D(pParse, pIn->m_8, pDest->m_4, 1);
        break;
    case 10:                                               // SRT_Coroutine
        if (pDest->m_8 == 0) {
            pDest->m_8 = GetTempRange37D(pParse, pIn->m_c);
            pDest->m_c = pIn->m_c;
        }
        ExprCodeMove37D(pParse, pIn->m_8, pDest->m_8, pIn->m_c);
        VdbeAddOp137D(pDest->m_4, 4, v);                   // OP_Yield
        break;
    default:                                               // SRT_Output
        VdbeAddOp237D(pIn->m_c, pIn->m_8, 16, v);          // OP_ResultRow
        ExprCacheAffinityChange37D(pParse, pIn->m_c, pIn->m_8);
        break;
    }
    if (p->m_30)
        VdbeAddOp337D(v, 115, p->m_30, iBreak, -1);        // OP_IfZero
    VdbeResolveLabel37D(v, iContinue);
    VdbeAddOp137D(regReturn, 3, v);                        // OP_Return
    return addr;
}

// ---- 0x00421f10 selectInnerLoop ----
void Func00421F10_37D(CParse37D *pParse, CSelect37D *p,
                      CExprList37D *pEList, int srcTab, int nColumn,
                      CExprList37D *pOrderBy, int distinct,
                      CDest37D *pDest, int iContinue, int iBreak)
{
    void *v;
    int eDest;
    int iParm;
    int regResult;
    int hasDistinct;
    int nResultCol;
    int i;
    hasDistinct = distinct >= 0;
    eDest = pDest->m_0;
    iParm = pDest->m_4;
    v = pParse->m_c;
    if (v == 0)
        return;
    if (pOrderBy == 0 && !hasDistinct)
        CodeOffset37D(p, v, iContinue);
    nResultCol = nColumn > 0 ? nColumn : pEList->m_0;
    if (pDest->m_8 == 0) {
        pDest->m_8 = pParse->m_48 + 1;
        pDest->m_c = nResultCol;
        pParse->m_48 += nResultCol;
    }
    regResult = pDest->m_8;
    if (nColumn > 0) {
        for (i = 0; i < nColumn; i++)
            VdbeAddOp337D(v, 28, srcTab, i, regResult + i); // OP_Column
    } else if (eDest != 3) {                                // !SRT_Exists
        ExprCacheClear37D(pParse);
        ExprCodeExprList37D(pParse, pEList, regResult, eDest == 5);
    }
    nColumn = nResultCol;
    if (hasDistinct) {
        CodeDistinct37D(pParse, distinct, iContinue, nColumn, regResult);
        if (pOrderBy == 0)
            CodeOffset37D(p, v, iContinue);
    }
    if (CheckMulti37D(pParse, pDest, pEList->m_0))
        return;
    switch (eDest) {
    case 1: {                                               // SRT_Union
        int r1 = GetTempReg37D(pParse);
        VdbeAddOp337D(v, 30, regResult, nColumn, r1);
        VdbeAddOp237D(r1, iParm, 70, v);
        ReleaseTempReg37D(pParse, r1);
        break;
    }
    case 2:                                                 // SRT_Except
        VdbeAddOp337D(v, 71, iParm, regResult, nColumn);    // OP_IdxDelete
        break;
    case 8:
    case 9: {                                               // Table/EphemTab
        int r1 = GetTempReg37D(pParse);
        VdbeAddOp337D(v, 30, regResult, nColumn, r1);
        if (pOrderBy) {
            PushOntoSorter37D(pParse, pOrderBy, p, r1);
        } else {
            int r2 = GetTempReg37D(pParse);
            VdbeAddOp237D(r2, iParm, 54, v);
            VdbeAddOp337D(v, 55, iParm, r1, r2);
            VdbeChangeP537D(v, 8);
            ReleaseTempReg37D(pParse, r2);
        }
        ReleaseTempReg37D(pParse, r1);
        break;
    }
    case 7:                                                 // SRT_Set
        p->m_5 = CompareAffinity37D(pEList->m_c[0].m_0, pDest->m_1);
        if (pOrderBy) {
            PushOntoSorter37D(pParse, pOrderBy, p, regResult);
        } else {
            int r1 = GetTempReg37D(pParse);
            VdbeAddOp437D(r1, regResult, 30, 1,
                          (const char *)&p->m_5, 1, v);
            ExprCacheAffinityChange37D(pParse, 1, regResult);
            VdbeAddOp237D(r1, iParm, 70, v);
            ReleaseTempReg37D(pParse, r1);
        }
        break;
    case 3:                                                 // SRT_Exists
        VdbeAddOp237D(iParm, 1, 7, v);
        break;
    case 6:                                                 // SRT_Mem
        if (pOrderBy)
            PushOntoSorter37D(pParse, pOrderBy, p, regResult);
        else
            ExprCodeMove37D(pParse, regResult, iParm, 1);
        break;
    case 10:                                                // SRT_Coroutine
    case 5:                                                 // SRT_Output
        if (pOrderBy) {
            int r1 = GetTempReg37D(pParse);
            VdbeAddOp337D(v, 30, regResult, nColumn, r1);
            PushOntoSorter37D(pParse, pOrderBy, p, r1);
            ReleaseTempReg37D(pParse, r1);
        } else if (eDest == 10) {
            VdbeAddOp137D(iParm, 4, v);                    // OP_Yield
        } else {
            VdbeAddOp237D(nColumn, regResult, 16, v);       // OP_ResultRow
            ExprCacheAffinityChange37D(pParse, nColumn, regResult);
        }
        break;
    default:                                                // SRT_Discard
        break;
    }
    if (p->m_30)
        VdbeAddOp337D(v, 115, p->m_30, iBreak, -1);
}

// ---- 0x00422ea0 sqlite3_config (variadic, plain cdecl) ----
int Func00422EA0_37D(int op, ...)
{
    va_list ap;
    int rc = 0;
    if (g_Config37D.m_b8)
        return Misuse37D(0x190f5);          // SQLITE_MISUSE_BKPT tail-jmp
    va_start(ap, op);
    switch (op) {
    case 1:                                 // SINGLETHREAD
        g_Config37D.m_4 = 0;
        g_Config37D.m_8 = 0;
        break;
    case 2:                                 // MULTITHREAD
        g_Config37D.m_4 = 1;
        g_Config37D.m_8 = 0;
        break;
    case 3:                                 // SERIALIZED
        g_Config37D.m_4 = 1;
        g_Config37D.m_8 = 1;
        break;
    case 10:                                // MUTEX (9 dwords)
        memcpy(g_Config37D.m_38, va_arg(ap, void *), 9 * 4);
        break;
    case 11:                                // GETMUTEX
        memcpy(va_arg(ap, void *), g_Config37D.m_38, 9 * 4);
        break;
    case 4:                                 // MALLOC (8 dwords)
        memcpy(g_Config37D.m_18, va_arg(ap, void *), 8 * 4);
        break;
    case 5:                                 // GETMALLOC
        if (g_Config37D.m_18[0] == 0)
            MemSetDefault37D();             // 0x0041d920
        memcpy(va_arg(ap, void *), g_Config37D.m_18, 8 * 4);
        break;
    case 9:                                 // MEMSTATUS
        g_Config37D.m_0 = va_arg(ap, int);
        break;
    case 6:                                 // SCRATCH
        g_Config37D.m_98 = va_arg(ap, void *);
        g_Config37D.m_9c = va_arg(ap, int);
        g_Config37D.m_a0 = va_arg(ap, int);
        break;
    case 7:                                 // PAGECACHE
        g_Config37D.m_a4 = va_arg(ap, void *);
        g_Config37D.m_a8 = va_arg(ap, int);
        g_Config37D.m_ac = va_arg(ap, int);
        break;
    case 14:                                // PCACHE (11 dwords)
        memcpy(g_Config37D.m_5c, va_arg(ap, void *), 11 * 4);
        break;
    case 15:                                // GETPCACHE
        if (g_Config37D.m_5c[1] == 0)       // pcache.xInit at 4ca188
            PCacheSetDefault37D();          // 0x00423240
        memcpy(va_arg(ap, void *), g_Config37D.m_5c, 11 * 4);
        break;
    case 13:                                // LOOKASIDE
        g_Config37D.m_10 = va_arg(ap, int);
        g_Config37D.m_14 = va_arg(ap, int);
        break;
    case 16:                                // LOG
        g_Config37D.m_d4 = va_arg(ap, void *);
        g_Config37D.m_d8 = va_arg(ap, void *);
        break;
    default:
        rc = 1;                             // SQLITE_ERROR
        break;
    }
    va_end(ap);
    return rc;
}

// ---- 0x00424790 resolveExprStep ----
int Func00424790_37D(CWalker37D *pWalker, CExpr37D *pExpr)
{
    CParse37D *pParse;
    CNameCtx37D *pNC;
    int nRef;
    CExprList37D *pList;
    int n;
    int no_such_func;
    int wrong_num_args;
    int is_agg;
    int nId;
    const char *zId;
    CFuncDef37D *pDef;
    int auth;
    unsigned char enc;
    pNC = pWalker->m_c;
    pParse = pNC->m_0;
    if (pExpr->m_2 & 4)                     // EP_Resolved
        return 1;                           // WRC_Prune
    pExpr->m_2 = (unsigned short)(pExpr->m_2 | 4);
    switch (pExpr->m_0) {
    case 26:                                // TK_ID
        return LookupName37D(pParse, 0, 0, pExpr->m_4, pNC, pExpr);
    case 118: {                             // TK_DOT
        const char *zColumn;
        const char *zTable;
        const char *zDb;
        CExpr37D *pRight = pExpr->m_c;
        if (pRight->m_0 == 26) {
            zDb = 0;
            zTable = pExpr->m_8->m_4;
            zColumn = pRight->m_4;
        } else {
            zDb = pExpr->m_8->m_4;
            zTable = pRight->m_8->m_4;
            zColumn = pRight->m_c->m_4;
        }
        return LookupName37D(pParse, zDb, zTable, zColumn, pNC, pExpr);
    }
    case 155:                               // TK_CONST_FUNC
    case 151: {                             // TK_FUNCTION
        pList = (CExprList37D *)pExpr->m_10;
        no_such_func = 0;
        wrong_num_args = 0;
        is_agg = 0;
        if (pList)
            n = pList->m_0;
        else
            n = 0;
        zId = pExpr->m_4;
        nId = Strlen3037D(zId);
        enc = pParse->m_0->m_8->m_c->m_49;
        pDef = FindFunction37D(pParse->m_0, zId, nId, n, enc, 0);
        if (pDef == 0) {
            pDef = FindFunction37D(pParse->m_0, zId, nId, -1, enc, 0);
            if (pDef == 0)
                no_such_func = 1;
            else
                wrong_num_args = 1;
        } else {
            is_agg = pDef->m_c == 0;
        }
        if (pDef) {
            auth = AuthCheck37D(pParse, 31, 0, pDef->m_18, 0);
            if (auth != 0) {
                if (auth == 1) {            // SQLITE_DENY
                    ErrorMsg37D("not authorized to use function: %s",
                                pDef->m_18);
                    pNC->m_10++;
                }
                pExpr->m_0 = 98;            // TK_NULL
                return 1;
            }
        }
        if (is_agg && !pNC->m_14) {
            ErrorMsg37D("misuse of aggregate function %.*s()",
                        nId, zId);
            pNC->m_10++;
            is_agg = 0;
        } else if (no_such_func) {
            ErrorMsg37D("no such function: %.*s", nId, zId);
            pNC->m_10++;
        } else if (wrong_num_args) {
            ErrorMsg37D("wrong number of arguments to function %.*s()",
                        nId, zId);
            pNC->m_10++;
        }
        if (is_agg) {
            pExpr->m_0 = 153;               // TK_AGG_FUNCTION
            pNC->m_15 = 1;
        }
        if (is_agg)
            pNC->m_14 = 0;
        WalkExprList37D(pWalker, pList);
        if (is_agg)
            pNC->m_14 = 1;
        return 1;
    }
    case 116:                               // TK_SELECT
    case 20:                                // TK_EXISTS
    case 72:                                // TK_IN
        if (pExpr->m_2 & 0x800) {           // EP_xIsSelect
            nRef = pNC->m_c;
            if (pNC->m_16)
                ErrorMsg37D("subqueries prohibited in CHECK constraints");
            WalkSelect37D(pWalker, (CSelect37D *)pExpr->m_10);
            if (nRef != pNC->m_c)
                pExpr->m_2 = (unsigned short)(pExpr->m_2 | 0x20);
        }
        break;
    case 133:                               // TK_VARIABLE
        if (pNC->m_16)
            ErrorMsg37D("parameters prohibited in CHECK constraints");
        break;
    }
    return (pParse->m_40 || pParse->m_0->m_1e) ? 2 : 0; // Abort/Continue
}

// ---- 0x00434ef0 sqlite3ExprIfTrue (pParse kept in EBX in orig) ----
void Func00434EF0_37D(CParse37D *pParse, CExpr37D *pExpr, int dest,
                      int jumpIfNull)
{
    int regFree1 = 0;
    int regFree2 = 0;
    int r1;
    int r2;
    int op = 0;
    void *v = pParse->m_c;
    if (!v)
        return;
    if (!pExpr)
        return;
    op = pExpr->m_0;
    switch (op) {
    case 69: {                              // TK_AND
        int d2 = VdbeMakeLabel37D(v);
        ExprCachePush37D(pParse);
        ExprIfFalse37D(pParse, pExpr->m_8, d2, jumpIfNull ^ 8);
        Func00434EF0_37D(pParse, pExpr->m_c, dest, jumpIfNull);
        VdbeResolveLabel37D(v, d2);
        ExprCachePop37D(pParse, 1);
        break;
    }
    case 68:                                // TK_OR
        Func00434EF0_37D(pParse, pExpr->m_8, dest, jumpIfNull);
        Func00434EF0_37D(pParse, pExpr->m_c, dest, jumpIfNull);
        break;
    case 19:                                // TK_NOT
        ExprIfFalse37D(pParse, pExpr->m_8, dest, jumpIfNull);
        break;
    case 79:                                // TK_LT
    case 80:                                // TK_GE
    case 77:                                // TK_GT
    case 78:                                // TK_LE
    case 75:                                // TK_NE
    case 76:                                // TK_EQ
        r1 = ExprCodeTemp37D(pExpr->m_8, &regFree1);
        r2 = ExprCodeTemp37D(pExpr->m_c, &regFree2);
        CodeCompare37D(pExpr->m_c, pExpr->m_8, op, pParse,
                       r1, r2, dest, jumpIfNull);
        break;
    case 70:                                // TK_IS
    case 146:                               // TK_ISNOT
        r1 = ExprCodeTemp37D(pExpr->m_8, &regFree1);
        r2 = ExprCodeTemp37D(pExpr->m_c, &regFree2);
        op = (op == 70) ? 76 : 75;
        CodeCompare37D(pExpr->m_c, pExpr->m_8, op, pParse,
                       r1, r2, dest, 0x80); // SQLITE_NULLEQ
        break;
    case 73:                                // TK_ISNULL
    case 74:                                // TK_NOTNULL
        r1 = ExprCodeTemp37D(pExpr->m_8, &regFree1);
        VdbeAddOp237D(dest, r1, op, v);
        break;
    case 71:                                // TK_BETWEEN
        ExprCodeBetween37D(pExpr, pParse, dest, 1, jumpIfNull);
        break;
    case 72: {                              // TK_IN
        int destIfFalse = VdbeMakeLabel37D(v);
        int destIfNull = jumpIfNull ? dest : destIfFalse;
        ExprCodeIN37D(pParse, pExpr, destIfFalse, destIfNull);
        VdbeAddOp237D(dest, 0, 1, v);       // OP_Goto
        VdbeResolveLabel37D(v, destIfFalse);
        break;
    }
    default:
        r1 = ExprCodeTemp37D(pExpr, &regFree1);
        VdbeAddOp337D(v, 26, r1, dest, jumpIfNull != 0); // OP_If
        break;
    }
    ReleaseTempReg37D(pParse, regFree1);
    ReleaseTempReg37D(pParse, regFree2);
}

// CSVROWS
// samp-server,0x0041c8b0,?Func0041C8B0_37D@@YAHPAUCParse37D@@PAUCSelect37D@@PAUCDest37D@@2HHHHH@Z,src/smallfuncs37.cpp,
// samp-server,0x00421f10,?Func00421F10_37D@@YAXPAUCParse37D@@PAUCSelect37D@@PAUCExprList37D@@HH2HPAUCDest37D@@HH@Z,src/smallfuncs37.cpp,
// samp-server,0x00422ea0,?Func00422EA0_37D@@YAHHZZ,src/smallfuncs37.cpp,
// samp-server,0x00424790,?Func00424790_37D@@YAHPAUCWalker37D@@PAUCExpr37D@@@Z,src/smallfuncs37.cpp,
// samp-server,0x00434ef0,?Func00434EF0_37D@@YAXPAUCParse37D@@PAUCExpr37D@@HH@Z,src/smallfuncs37.cpp,
// NOTES
// Library ID: all five are SQLite 3.7.0.1 (amalgamation in
// src/sqlite/sqlite3.c): generateOutputSubroutine, selectInnerLoop,
// sqlite3_config, resolveExprStep, sqlite3ExprIfTrue. They were not
// mapped by sqlite_units.py, presumably because LTCG transformed
// their calling conventions / callees (see below), so the plain
// amalgamation objects did not byte-match at these addresses.
// Register-arg: 0x41c8b0 takes regPrev in EAX (other args on stack,
// plain ret); callees take v in EAX/EDI, op in ECX, rest on stack.
// 0x421f10 all args on stack but callees register-arg (v in EAX/ESI,
// pParse in EBX for codeDistinct/checkMulti, etc.).
// 0x422ea0 plain variadic cdecl, no register args; switch jump
// table at 0x423040 sits outside the 415-byte function (match_check
// COMDAT-size issue for switch tables, per matching-notes).
// 0x424790 plain stack args (Walker*, Expr*), callees partly
// register-arg (lookupName args pushed, FindFunction/AuthCheck
// stack, ErrorMsg stack varargs with string immediates).
// 0x434ef0 stack args, but pParse is expected preserved in EBX by
// callees (ExprCodeTemp 0x415d80 reads EBX, ReleaseTempReg takes
// pParse in EDX); recursion + ExprIfFalse (0x4351c0) same shape.
// Risks: switch jump tables for 0x41c8b0 (0x41cb44), 0x421f10
// (0x4222cc), 0x424790 (byte table 0x424a60 + table 0x424a48),
// 0x434ef0 (byte table 0x43513c + table 0x435118) are outside the
// inventoried sizes. String immediates in resolveExprStep /
// ErrorMsg formats will differ as relocations. Enc chain in asm is
// [[db+8]+0xc] then byte+0x49, encoded via CDbItem37D.
// sqlite3_config case 8 (HEAP) and 12 are absent in orig (default
// rc=1), matching a build without MEMSYS3/5. Helper declarations
// are plain cdecl closest forms; orig LTCG register conventions
// mean none of the five is expected to byte-match as-is except
// possibly 0x422ea0 modulo the switch-table COMDAT issue.

// ================= part E =================
// ---- batch 10 worker E: 0x004351c0, 0x0044e430, 0x0044e700,
// ---- 0x0044fae0, 0x004519c0 ----
#include <string.h>
#pragma intrinsic(memcmp)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(strcpy)

void *operator new(unsigned int size);
extern void Helper004A1368_37E(void *p);   // operator delete/free

// ---- 0x004351c0 (SQLite 3.7.0.1 sqlite3ExprIfFalse, LTCG) ----
// Plain cdecl, 4 stack args, plain ret. Callee register args that
// plain C++ cannot reproduce: pParse in ebx for ExprCodeTemp
// (0x00415d80, declared here with only its 2 stack args), v/pParse
// in eax for MakeLabel/CachePush/CachePop (declared __fastcall,
// ecx instead), pLeft in ecx / pRight in eax for codeCompare
// (0x004301d0, declared with only its 6 stack args), pParse in
// ecx / pExpr in eax for exprCodeBetween (0x00415ef0, 3 stack
// args), v in eax for VdbeAddOp3 (0x00414dd0), regFree in esi /
// pParse in edx for ReleaseTempReg (0x0040ec20). ResolveLabel
// (0x0040d4e0) is exact __fastcall (ecx=v, edx=label), and
// VdbeAddOp2 (0x00414e70) is ecx=r1, edx=op, eax=dest, v on stack
// (declared __fastcall r1/op + stack v/dest, one extra push).
// Switch jump table sits at 0x004353ec, outside the 553-byte
// function, so the COMDAT cannot byte-match under match_check
// (known switch-table limitation); body is the closest plain form.
struct CExpr37E {
    unsigned char m_0;          // op
    char _pad[3];
    int m_4;
    CExpr37E *m_8;              // pLeft
    CExpr37E *m_c;              // pRight
};

struct CParse37E {
    char _pad[0xc];
    void *m_c;                  // pVdbe
};

void Func004351C0_37E(CParse37E *pParse, CExpr37E *pExpr, int dest,
                      int jumpIfNull);
extern void Helper00434EF0_37E(CParse37E *pParse, CExpr37E *pExpr,
                               int dest, int jumpIfNull);  // ExprIfTrue
static int Helper00414E90_37E(void *v);              // MakeLabel (eax=v)
static void Helper0040EA90_37E(void *pParse);        // CachePush (eax)
static void Helper0040EAA0_37E(void *pParse, int one); // CachePop
extern void __fastcall Helper0040D4E0_37E(void *v, int label);
extern int Helper00415D80_37E(CExpr37E *pExpr, int *regFree);
static void Helper004301D0_37E(CExpr37E *pRight, CExpr37E *pLeft,
                               int op, CParse37E *pParse, int r1, int r2,
                               int dest, int jumpIfNull);
static void Helper00415EF0_37E(CExpr37E *pExpr, CParse37E *pParse,
                               int dest, int flag, int jumpIfNull);
extern void Helper00434CF0_37E(CParse37E *pParse, CExpr37E *pExpr,
                               int destIfFalse, int destIfNull);
static void Helper00414E70_37E(int dest, int r1, int op, void *v); // AddOp2
static int Helper00414DD0_37E(void *v, int op, int p1, int p2, int p3);
static void Helper0040EC20_37E(int regFree, void *pParse);

void Func004351C0_37E(CParse37E *pParse, CExpr37E *pExpr, int dest,
                      int jumpIfNull)
{
    void *v = pParse->m_c;
    int op;
    int r1;
    int r2;
    int regFree1;
    int regFree2;
    if (!v)
        return;
    if (!pExpr)
        return;
    regFree1 = 0;
    regFree2 = 0;
    op = ((pExpr->m_0 + 1) ^ 1) - 1;
    switch (pExpr->m_0) {
    case 69:    // TK_AND
        Func004351C0_37E(pParse, pExpr->m_8, dest, jumpIfNull);
        Func004351C0_37E(pParse, pExpr->m_c, dest, jumpIfNull);
        break;
    case 68: {  // TK_OR
        int d2 = Helper00414E90_37E(v);
        Helper0040EA90_37E(pParse);
        Helper00434EF0_37E(pParse, pExpr->m_8, d2, jumpIfNull ^ 8);
        Func004351C0_37E(pParse, pExpr->m_c, dest, jumpIfNull);
        Helper0040D4E0_37E(v, d2);
        Helper0040EAA0_37E(pParse, 1);
        break;
    }
    case 19:    // TK_NOT
        Helper00434EF0_37E(pParse, pExpr->m_8, dest, jumpIfNull);
        break;
    case 75:    // TK_NE
    case 76:    // TK_EQ
    case 77:    // TK_GT
    case 78:    // TK_LE
    case 79:    // TK_LT
    case 80:    // TK_GE
        r1 = Helper00415D80_37E(pExpr->m_8, &regFree1);
        r2 = Helper00415D80_37E(pExpr->m_c, &regFree2);
        Helper004301D0_37E(pExpr->m_c, pExpr->m_8, op, pParse, r1, r2,
                           dest, jumpIfNull);
        break;
    case 70:    // TK_IS
    case 146:   // TK_ISNOT
        r1 = Helper00415D80_37E(pExpr->m_8, &regFree1);
        r2 = Helper00415D80_37E(pExpr->m_c, &regFree2);
        Helper004301D0_37E(pExpr->m_c, pExpr->m_8,
                           pExpr->m_0 == 70 ? 75 : 76, pParse, r1, r2,
                           dest, 0x80);
        break;
    case 73:    // TK_ISNULL
    case 74:    // TK_NOTNULL
        r1 = Helper00415D80_37E(pExpr->m_8, &regFree1);
        Helper00414E70_37E(dest, r1, op, v);
        break;
    case 71:    // TK_BETWEEN
        Helper00415EF0_37E(pExpr, pParse, dest, 0, jumpIfNull);
        break;
    case 72:    // TK_IN
        if (jumpIfNull) {
            Helper00434CF0_37E(pParse, pExpr, dest, dest);
        } else {
            int destIfNull = Helper00414E90_37E(v);
            Helper00434CF0_37E(pParse, pExpr, dest, destIfNull);
            Helper0040D4E0_37E(v, destIfNull);
        }
        break;
    default:
        r1 = Helper00415D80_37E(pExpr, &regFree1);
        Helper00414DD0_37E(v, 0x1b, r1, dest, jumpIfNull != 0);
        break;
    }
    Helper0040EC20_37E(regFree1, pParse);
    Helper0040EC20_37E(regFree2, pParse);
}

// ---- shared Huffman tree shapes (0x0044e430 / 0x0044e700) ----
struct CNode37E {
    unsigned char m_0;          // symbol
    char _pad[3];
    int m_4;                    // frequency / weight
    CNode37E *m_8;              // left
    CNode37E *m_c;              // right
    CNode37E *m_10;             // parent
};

struct CEntry37E {
    void *m_0;                  // encoded bits
    unsigned short m_4;         // bit length
    char _pad[2];
};

struct CQueue37E {
    void **m_0;
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    CQueue37E();                // 0x0044ea10
    ~CQueue37E();               // 0x0045bc40
    void Push(void **value);    // 0x0044e2a0, stores *value
    __forceinline unsigned int Size()
    {
        return m_4 > m_8 ? m_c - m_4 + m_8 : m_8 - m_4;
    }
    __forceinline void *Pop()
    {
        if (++m_4 == m_c) {
            void *result = m_0[m_c - 1];
            m_4 = 0;
            return result;
        } else if (m_4 == 0) {
            return m_0[m_c - 1];
        } else {
            return m_0[m_4 - 1];
        }
    }
};

struct CList37E {
    int m_0;
    CNode37E *m_4;
    CNode37E **m_8;
    CList37E();                 // 0x0045b660
    ~CList37E();                // 0x0044e6a0
    CNode37E *Pop();            // 0x0045c720
};

struct CBit37E {
    int m_0;
    int m_4;
    int m_8;
    char *m_c;
    unsigned char m_10;
    char _pad[0x114 - 0x11];
    CBit37E();                  // 0x0044d8a0
    ~CBit37E();                 // 0x0044d9b0
    void Write0();              // 0x0044de70
    void Write1();              // 0x0044de90
    unsigned char Copy(void **out); // 0x0044dcc0
    void Reset();               // 0x0044d9d0
};

// ---- 0x0044e430 (Huffman tree clear: free nodes + code table) ----
struct CUnk0044E430 {
    CNode37E *m_0;
    CEntry37E m_4[256];
    void Method();
};

void CUnk0044E430::Method()
{
    CNode37E *e;
    CEntry37E *entry;
    int i;
    if (!m_0)
        return;
    CQueue37E q;
    q.Push((void **)&m_0);
    while (q.Size() > 0) {
        e = (CNode37E *)q.Pop();
        if (e->m_8)
            q.Push((void **)&e->m_8);
        if (e->m_c)
            q.Push((void **)&e->m_c);
        Helper004A1368_37E(e);
    }
    entry = &m_4[0];
    for (i = 0x100; i != 0; i--) {
        Helper004A1368_37E(entry->m_0);
        entry++;
    }
    m_0 = 0;
}

// ---- 0x0044e700 (Huffman tree build from frequency table) ----
struct CUnk0044E700 {
    CNode37E *m_0;
    CEntry37E m_4[256];
    void Method0044E430();
    void Method0044E610(CNode37E *node, CList37E *list);
    void Method(unsigned int *freq);
};

void CUnk0044E700::Method(unsigned int *freq)
{
    CList37E list;
    Method0044E430();
    CNode37E *nodes[256];
    for (int i = 0; i < 0x100; i++) {
        CNode37E *node = (CNode37E *)operator new(0x14);
        node->m_8 = 0;
        node->m_c = 0;
        node->m_0 = (unsigned char)i;
        node->m_4 = freq[i];
        if (!node->m_4)
            node->m_4 = 1;
        nodes[i] = node;
        Method0044E610(node, &list);
    }
    CNode37E *node;
    for (;;) {
        if (list.m_4)
            list.m_8 = (CNode37E **)list.m_4;
        CNode37E *a = list.Pop();
        CNode37E *b = list.Pop();
        node = (CNode37E *)operator new(0x14);
        node->m_8 = a;
        node->m_c = b;
        node->m_4 = b->m_4 + a->m_4;
        a->m_10 = node;
        b->m_10 = node;
        if (list.m_0) {
            Method0044E610(node, &list);
            continue;
        }
        m_0 = node;
        break;
    }
    node->m_10 = 0;
    CBit37E bs;
    int depth;
    for (int i = 0; i < 0x100; i++) {
        unsigned char bits[256];
        CNode37E *cur = nodes[i];
        depth = 0;
        do {
            CNode37E *parent = cur->m_10;
            if (parent->m_8 == cur)
                bits[(unsigned short)depth] = 0;
            else
                bits[(unsigned short)depth] = 1;
            cur = parent;
            depth++;
        } while (cur != m_0);
        if ((unsigned short)depth > 0) {
            unsigned char *p = &bits[(unsigned short)depth];
            int n = (unsigned short)depth;
            do {
                if (*--p)
                    bs.Write1();
                else
                    bs.Write0();
            } while (--n);
        }
        m_4[i].m_4 = (unsigned short)bs.Copy(&m_4[i].m_0);
        bs.Reset();
    }
}

// ---- 0x0044fae0 (RakNet statistics accumulate, thiscall ret 4) ----
// Field order below is the asm add/adc order. Note m_74 takes
// other->m_70 (not other->m_74) in the original; preserved.
// Skipped offsets (never added): 0x20-0x2f, 0x7c, 0xb4.
struct CUnk0044FAE0 {
    unsigned int m_0[4];        // 0x00
    unsigned int m_10[4];       // 0x10
    char _pad[0x10];            // 0x20
    __int64 m_30[4];            // 0x30
    __int64 m_50[4];            // 0x50
    unsigned int m_70;
    unsigned int m_74;
    unsigned int m_78;
    char _pad2[4];              // 0x7c
    __int64 m_80;
    unsigned int m_88;
    unsigned int m_8c;
    __int64 m_90;
    __int64 m_98;
    unsigned int m_a0;
    unsigned int m_a4;
    unsigned int m_a8;
    unsigned int m_ac;
    unsigned int m_b0;
    char _pad3[4];              // 0xb4
    __int64 m_b8;
    __int64 m_c0;
    unsigned int m_c8;
    unsigned int m_cc;
    unsigned int m_d0;
    unsigned int m_d4;
    unsigned int m_d8;
    unsigned int m_dc;
    __int64 m_e0;
    __int64 m_e8;
    unsigned int m_f0;
    unsigned int m_f4;
    unsigned int m_f8;
    unsigned int m_fc;
    unsigned int m_100;
    unsigned int m_104;
    unsigned int m_108;
    void Method(CUnk0044FAE0 *other);
};

void CUnk0044FAE0::Method(CUnk0044FAE0 *other)
{
    m_0[0] += other->m_0[0];
    m_10[0] += other->m_10[0];
    m_30[0] += other->m_30[0];
    m_50[0] += other->m_50[0];
    m_0[1] += other->m_0[1];
    m_10[1] += other->m_10[1];
    m_30[1] += other->m_30[1];
    m_50[1] += other->m_50[1];
    m_0[2] += other->m_0[2];
    m_10[2] += other->m_10[2];
    m_30[2] += other->m_30[2];
    m_50[2] += other->m_50[2];
    m_0[3] += other->m_0[3];
    m_10[3] += other->m_10[3];
    m_30[3] += other->m_30[3];
    m_50[3] += other->m_50[3];
    m_70 += other->m_70;
    m_74 += other->m_70;
    m_78 += other->m_78;
    m_80 += other->m_80;
    m_88 += other->m_88;
    m_8c += other->m_8c;
    m_90 += other->m_90;
    m_98 += other->m_98;
    m_a0 += other->m_a0;
    m_a4 += other->m_a4;
    m_a8 += other->m_a8;
    m_ac += other->m_ac;
    m_b0 += other->m_b0;
    m_b8 += other->m_b8;
    m_c0 += other->m_c0;
    m_c8 += other->m_c8;
    m_cc += other->m_cc;
    m_d0 += other->m_d0;
    m_d4 += other->m_d4;
    m_d8 += other->m_d8;
    m_dc += other->m_dc;
    m_e0 += other->m_e0;
    m_e8 += other->m_e8;
    m_f0 += other->m_f0;
    m_f4 += other->m_f4;
    m_f8 += other->m_f8;
    m_fc += other->m_fc;
    m_100 += other->m_100;
    m_104 += other->m_104;
    m_108 += other->m_108;
}

// ---- 0x004519c0 (ban-list add, thiscall ret 8) ----
extern int Helper0044E910_37E();            // tick count
extern char g_sz004BAA98[10]; // exempt name

struct CMutex37E {
    char _pad[0x18];
    void Lock();                // 0x004629a0
    void Unlock();              // 0x004629b0
};

struct CElem37E {
    char *m_0;
    int m_4;                    // expiry tick, 0 = permanent
};

struct CVec37E {
    CElem37E **m_0;
    unsigned int m_4;
    void Push(CElem37E *e);     // 0x0045b5f0
};

struct CUnk004519C0 {
    char _pad[0x394];
    CMutex37E m_394;
    CVec37E m_3ac;
    void Method(char *name, int timeout);
};

void CUnk004519C0::Method(char *name, int timeout)
{
    CUnk004519C0 *self = this;
    char *n = name;
    int tick;
    CMutex37E *mutex;
    CElem37E **vec;
    CElem37E **cur;
    unsigned int count;
    unsigned int i;
    tick = Helper0044E910_37E();
    if (!memcmp(n, g_sz004BAA98, 10))
        return;
    if (!n || !*n)
        return;
    if (strlen(n) > 0xf)
        return;
    mutex = &self->m_394;
    i = 0;
    mutex->Lock();
    vec = self->m_3ac.m_0;
    cur = vec;
    count = self->m_3ac.m_4;
    if (count > 0) {
        do {
            if (strcmp(n, (*cur)->m_0) == 0) {
                if (timeout) {
                    vec[i]->m_4 = tick + timeout;
                    mutex->Unlock();
                    return;
                }
                vec[i]->m_4 = 0;
                mutex->Unlock();
                return;
            }
            i++;
            cur++;
        } while (i < count);
    }
    mutex->Unlock();
    CElem37E *elem = (CElem37E *)operator new(8);
    char *copy = (char *)operator new(0x10);
    elem->m_0 = copy;
    elem->m_4 = timeout ? tick + timeout : 0;
    strcpy(copy, n);
    mutex->Lock();
    self->m_3ac.Push(elem);
    mutex->Unlock();
}

// CSVROWS
// samp-server,0x004351c0,?Func004351C0_37E@@YAXPAUCParse37E@@PAUCExpr37E@@HH@Z,src/smallfuncs37.cpp,
// samp-server,0x0044e430,?Method@CUnk0044E430@@QAEXXZ,src/smallfuncs37.cpp,
// samp-server,0x0044e700,?Method@CUnk0044E700@@QAEXPAI@Z,src/smallfuncs37.cpp,
// samp-server,0x0044fae0,?Method@CUnk0044FAE0@@QAEXPAU1@@Z,src/smallfuncs37.cpp,
// samp-server,0x004519c0,?Method@CUnk004519C0@@QAEXPADH@Z,src/smallfuncs37.cpp,
// Notes: 0x004351c0 = SQLite 3.7.0.1 sqlite3ExprIfFalse (not in
// units.csv; switch jump table at 0x004353ec outside function =>
// COMDAT size mismatch under current match_check, plus LTCG
// register-arg callees listed at the function). 0x0044e430 /
// 0x0044e700 = RakNet HuffmanEncodingTree clear /
// GenerateFromFrequencyTable; queue/list/bitstream locals rely on
// declared ctor/dtor pairs (44ea10/45bc40, 45b660/44e6a0,
// 44d8a0/44d9b0) for the SEH frames. 0x0044fae0 = RakNet
// StatisticsStruct accumulate; scheduling of the straight-line
// adds is the main risk, m_74 += other->m_70 preserved as-is.
// 0x004519c0 = ban-list add (same class as 0x00453640 remove);
// strncmp-before-null-check order and unlock/alloc/relock order
// preserved; g_sz004BAA98 is the 10-byte exempt-name string.

// ---- batch 10 F4 anchor: keep the static register-arg functions
// above emitted as COMDATs (VC7.1 /O2 static convention: arg1 in
// EAX, arg2 in ECX, arg3 in EDX, rest on the stack, plain RET).
// 0x00403aa0 / 0x00405f60 have real in-TU callers (0x00403e00 /
// the string natives) and are deliberately not anchored here:
// same-argument anchor calls poison the convention choice.
// 0x0040da70 / 0x00419820 used to live here with their own
// per-callee anchors (Anchor37DA70 / Anchor3719820) plus
// __declspec(noinline): in this combined sum they flipped to a
// stack-arg1 convention (508/740 vs orig 436/726) even after the
// anchor arguments were made distinct, and per-callee anchor
// isolation in this TU did not restore them. Batch 16 round 5
// moved both verbatim to src/sqlite37b.cpp (TU-split experiment).
int Anchor37F4(void *p, int i)
{
    int token = i + 1;
    char dst[16];
    dst[0] = (char)i;
    return Func00405120((int *)p, (char *)p + i, i + 2) +
           Func00404EF0((int *)p, (char *)p + i, (unsigned int)(i + 3),
                        i + 4) +
           (Func004053D037B((char *)p + i, dst, (unsigned int)(i + 5)) != 0) +
           Func0041C8B0_37D(i + 8, (CParse37D *)p,
                            (CSelect37D *)((char *)p + i),
                            (CDest37D *)dst, (CDest37D *)((char *)p + i),
                            i + 9, (char *)p + i, i + 10, i + 11) +
           token;
}

// Per-callee anchor for sqlite3GetToken (z in EAX, tokenType stack in
// orig): shaped like the real parser caller, isolated from the
// combined anchor above whose sum poisoned z into EDX.
int Anchor37C10A30(const char *z, int *tokenType)
{
    return Func00410A30_37C(z, tokenType) + *tokenType;
}

// Distinct-arg sole-caller anchor for printvalue (type in ECX,
// sign in EBX, addr in EAX in orig).
int Anchor37AA0(void *p, int i)
{
    return Func00403AA0(i + 3, 'x', '-', p, i + 7);
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
// Bodies mirror the real callees' parameter use (field offsets,
// deref order) so VC7.1 picks the original register convention
// at call sites; empty dummies drop the argument setup entirely.
extern void Helper004039B0_37A(char *s, int n);
extern int (__stdcall *g_004B2224_37B)(int c);

static __declspec(noinline) char *Helper004039E0_37A(int value, int hex,
                                                     int width, char *buf)
{
    int i = 0;
    int neg = 0;
    if (!hex) {
        if (value < 0) {
            i = 1;
            neg = 1;
            buf[0] = '-';
            value = -value;
        }
        do {
            *(i + buf) = (char)('0' + value % 10);
            i++;
            value /= 10;
        } while (value > 0);
    } else {
        unsigned int v = (unsigned int)value;
        do {
            int c = ('0' + (v & 0xf));
            *(i + buf) = (char)c;
            if (c > '9')
                *(i + buf) = (char)(c + 7);
            i++;
            v >>= 4;
        } while (v);
    }
    {
        char pad = width < 0 ? '0' : ' ';
        int w = width < 0 ? -width : width;
        if (i < w) {
            memset(buf + i, pad, w - i);
            i = w;
        }
    }
    *(i + buf) = 0;
    Helper004039B0_37A(neg + buf, i - neg);
    return buf;
}
static __declspec(noinline) int Helper00403D30_37A(int *state, char *sign,
                                                   int *width, int *prec,
                                                   char *fill, char c)
{
    switch (*state) {
    case 0:
        if (c != '%')
            return -1;
        *state = 1;
        *fill = 0;
        *sign = '.';
        *width = 0;
        *prec = 3;
        return 0;
    case 1:
        if (c == '+' || c == ' ') {
            *fill = ' ';
            return 0;
        }
        if (c >= '0' && c <= '9') {
            *width = c - '0';
            *state = 2;
            return 0;
        }
    case 2:
        if (c >= '0' && c <= '9') {
            *width = *width * 10 + (c - '0');
            return 0;
        }
        if (c == '.' || c == ',') {
            *sign = c;
            *prec = 0;
            *state = 3;
            return 0;
        }
        return 1;
    case 3:
        if (c >= '0' && c <= '9') {
            *prec = *prec * 10 + (c - '0');
            return 0;
        }
        return 1;
    }
    return 0;
}
extern int Helper0049F334_37A(const char *fmt);
extern char g_sz004EBE38_37A[];
static __declspec(noinline) void Helper00404150_37A(int ch, int *col)
{
    if (ch == 8) {
        Helper0049F565_37A(8);
        *col = *col - 1;
        Helper0049F334_37A(g_sz004EBE38_37A);
    } else if (ch == 13) {
        Helper0049F565_37A(10);
        *col = *col + 1;
        Helper0049F334_37A(g_sz004EBE38_37A);
    } else {
        Helper0049F565_37A((signed char)ch);
        *col = *col + 1;
        Helper0049F334_37A(g_sz004EBE38_37A);
    }
}
static __declspec(noinline) int Helper004041B0_37A(void *amx, int value,
                                                   int *array, int count)
{
    int i = 0;
    if (count <= 0)
        return 0;
    for (;;) {
        int v;
        if (i == 0) {
            v = array[0];
        } else {
            int *cell;
            Helper00403100_37A(amx, array[i], &cell);
            v = *cell;
        }
        if (value == v)
            return 1;
        if (value == -v)
            return 1;
        i++;
        if (i >= count)
            return 0;
    }
}
static __declspec(noinline) int Helper0040610037B(int *src, int count,
                                                  int *dst)
{
    int i;
    if ((unsigned int)*src > 0xffffff) {
        for (i = count - 1; i >= 0; i--)
            dst[i] = (src[(unsigned int)i >> 2] >>
                      ((3 - (i & 3)) << 3)) & 0xff;
        dst[count] = 0;
        return 0;
    }
    if (count > 0) {
        i = count;
        do {
            *dst++ = *src++;
        } while (--i);
    }
    *dst = 0;
    return 0;
}
static __declspec(noinline) char *Helper0040617037B(int index, char *base)
{
    unsigned int a = (unsigned int)index >> 2;
    unsigned int b = (unsigned int)index & 3;
    a <<= 2;
    a -= b;
    return base + a + 3;
}
static __declspec(noinline) int Helper0040619037B(int index, int *cells,
                                                  int flag)
{
    int v;
    if ((unsigned int)*cells > 0xffffff)
        v = *(unsigned char *)Helper0040617037B(index, (char *)cells);
    else
        v = cells[index];
    if (flag)
        return g_004B2224_37B(v);
    return v;
}
static __declspec(noinline) int Helper004061C037B(void *amx, int addr)
{
    int *cell;
    int result = Helper0040310037B(amx, addr, &cell);
    if (result)
        Helper004030F037B(amx, result);
    return result;
}
static __declspec(noinline) int Helper00410990_37C(const char *z, int len)
{
    return z[0] + z[len - 1] + len;
}

// Shared SQLite callee shapes (Vdbe/Parse field offsets from asm).
static int MakeLabelShape37(void *v)
{
    int n = ((int *)v)[0x18 / 4]++;
    if (n >= ((int *)v)[0x1c / 4])
        ((int *)v)[0x1c / 4] = n * 2 + 5;
    if (((int **)v)[0x20 / 4])
        ((int **)v)[0x20 / 4][n] = -1;
    return -n - 1;
}
static int GetTempRegShape37(void *parse)
{
    unsigned char n = ((unsigned char *)parse)[0x15];
    if (!n)
        return ++((int *)parse)[0x48 / 4];
    ((unsigned char *)parse)[0x15] = (unsigned char)(n - 1);
    return ((int *)parse)[0x18 / 4 + n - 1];
}
static int AddOp3Shape37(void *v)
{
    int addr = ((int *)v)[0xc / 4];
    if (addr > ((int *)v)[0x10 / 4])
        return 1;
    ((int *)v)[0xc / 4] = addr + 1;
    ((char **)v)[0x14 / 4][addr * 20] = 0;
    return addr;
}
static void ReleaseTempRegShape37(int reg, void *parse)
{
    if (reg) {
        unsigned char n = ((unsigned char *)parse)[0x15];
        if (n < 8) {
            ((int *)parse)[0x18 / 4 + n] = reg;
            ((unsigned char *)parse)[0x15] = (unsigned char)(n + 1);
        }
    }
}
static void ChangeP5Shape37(void *v, int p5)
{
    if (((int *)v)[0x14 / 4])
        ((char **)v)[0x14 / 4][((int *)v)[0xc / 4] * 20 - 17] =
            (char)p5;
}

static __declspec(noinline) int Helper00414E90_37C(void *v)
{ return MakeLabelShape37(v); }
static __declspec(noinline) int Helper0040EC00_37C(CUnk0041C290 *parse)
{ return GetTempRegShape37(parse); }
static __declspec(noinline) int Helper00414DD0_37C(void *v, int op,
                                                   int p1, int p2, int p3)
{
    int addr = AddOp3Shape37(v);
    ((int *)v)[0x14 / 4] = op + p1 + p2 + p3;
    return addr;
}
static __declspec(noinline) int Helper00414E70_37C(int a, int b, int op,
                                                   void *v)
{
    int r = a + b + op;
    if (v)
        r += AddOp3Shape37(v);
    return r;
}
static __declspec(noinline) int Helper00414E50_37C(int a, int op, void *v)
{
    if (v)
        return a + op + AddOp3Shape37(v);
    return a + op;
}
static __declspec(noinline) void Helper00416B80_37C(CSelect37C *sel,
                                                    void *v, int label)
{
    if (((int *)sel)[0x34 / 4] && label) {
        AddOp3Shape37(v);
        ((int *)v)[0xc / 4] += label;
    }
}
static __declspec(noinline) void Helper0040D660_37C(void *v,
                                                    unsigned char p5)
{ ChangeP5Shape37(v, p5); }
static __declspec(noinline) void Helper0040EC20_37C(CUnk0041C290 *parse,
                                                    int reg)
{ ReleaseTempRegShape37(reg, parse); }
static __declspec(noinline) void Helper00415C30_37C(CUnk0041C290 *parse,
                                                    int from, int to, int n)
{
    if (from != to) {
        int i;
        AddOp3Shape37(((void **)parse)[0xc / 4]);
        for (i = 0; i < 10; i++) {
            int *e = (int *)((char *)parse + 0x60 + i * 0x18);
            if (e[4] >= from && e[4] < from + n)
                e[4] = e[4] - from + to;
        }
    }
}
static __declspec(noinline) int Helper004197C0_37C(int p3, int p2, int p1,
                                                   void *v, int op,
                                                   void *d, int e)
{
    int r = p3 + p2 + p1;
    int addr = AddOp3Shape37(v);
    if (d)
        ((int *)v)[0xc / 4] += op + r + e;
    return addr;
}

static __declspec(noinline) int VdbeCurrentAddr37D(void *v)
{ return ((int *)v)[0xc / 4]; }
static __declspec(noinline) int VdbeMakeLabel37D(void *v)
{ return MakeLabelShape37(v); }
static __declspec(noinline) int VdbeAddOp137D(int p1, int op, void *v)
{
    int r = p1;
    r += op;
    if (v)
        r += AddOp3Shape37(v);
    return r;
}
static __declspec(noinline) int VdbeAddOp237D(int p2, int p1, int op,
                                              void *v)
{
    int r = p2;
    r += p1;
    r += op;
    if (v)
        r += AddOp3Shape37(v);
    return r;
}
static __declspec(noinline) int VdbeAddOp337D(void *v, ...)
{
    return AddOp3Shape37(v);
}
static __declspec(noinline) int VdbeAddOp437D(int p3, int p1, int op,
                                              int p2, const char *p4,
                                              int p5, void *v)
{
    int r = p3;
    r += p1;
    r += op;
    r += p2;
    int addr = AddOp3Shape37(v);
    if (p4)
        ((int *)v)[0xc / 4] += r + p5;
    return addr;
}
static __declspec(noinline) void VdbeChangeP537D(void *v,
                                                 unsigned char p5)
{ ChangeP5Shape37(v, p5); }
static __declspec(noinline) int GetTempReg37D(CParse37D *pParse)
{ return GetTempRegShape37(pParse); }
static __declspec(noinline) void ReleaseTempReg37D(CParse37D *pParse,
                                                   int reg)
{ ReleaseTempRegShape37(reg, pParse); }
static __declspec(noinline) void ExprCodeCopy37D(CParse37D *pParse,
                                                 int from, int to, int n)
{
    AddOp3Shape37(pParse->m_c);
    ((int *)pParse)[0x70 / 4] = from + to + n;
}
static __declspec(noinline) void ExprCodeMove37D(CParse37D *pParse,
                                                 int from, int to, int n)
{
    if (from != to) {
        int i;
        AddOp3Shape37(pParse->m_c);
        for (i = 0; i < 10; i++) {
            int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
            if (e[4] >= from && e[4] < from + n)
                e[4] = e[4] - from + to;
        }
    }
}
static __declspec(noinline) void Helper0040EB30_37C(CUnk0041C290 *parse,
                                                    int n, int reg)
{
    int i;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)parse + 0x60 + i * 0x18);
        if (e[4] >= reg && e[4] < reg + n)
            e[5] = 0;
    }
}
static __declspec(noinline) void ExprCacheAffinityChange37D(
    CParse37D *pParse, int n, int start)
{
    int i;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        if (e[4] >= start && e[4] < start + n)
            e[5] = 0;
    }
}
static __declspec(noinline) void CodeOffset37D(CSelect37D *p, void *v,
                                               int dest)
{
    if (((int *)p)[0x34 / 4] && dest) {
        AddOp3Shape37(v);
        ((int *)v)[0xc / 4] += dest;
    }
}
static __declspec(noinline) void ExprCachePush37D(CParse37D *pParse)
{ ((int *)pParse)[0x54 / 4]++; }
static __declspec(noinline) void ExprCachePop37D(CParse37D *pParse, int n)
{
    int i;
    ((int *)pParse)[0x54 / 4] -= n;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        if (e[4])
            e[4] = 0;
    }
}
static __declspec(noinline) int ExprCodeTemp37D(CExpr37D *pExpr, int *pReg)
{
    int reg;
    if (pExpr->m_0 == 140)
        return ((int *)pExpr)[0x18 / 4];
    reg = ((int *)pExpr)[0x14 / 4] + 1;
    *pReg = reg;
    return reg;
}
static __declspec(noinline) void CodeCompare37D(CExpr37D *pRight,
                                                CExpr37D *pLeft,
                                                int op,
                                                CParse37D *pParse,
                                                int r1, int r2, int dest,
                                                int jumpIfNull)
{
    pLeft->m_2 = (unsigned short)(pLeft->m_2 + pRight->m_0 + op + r1 +
                                  r2 + dest + jumpIfNull +
                                  (pParse ? 1 : 0));
}
static __declspec(noinline) void ExprCodeBetween37D(CExpr37D *pExpr,
                                                    CParse37D *pParse,
                                                    int dest, int flag,
                                                    int jumpIfNull)
{
    ((int *)pParse)[0x54 / 4] += pExpr->m_0 + dest + flag + jumpIfNull;
}

static __declspec(noinline) int Helper00414E90_37E(void *v)
{ return MakeLabelShape37(v); }
static __declspec(noinline) void Helper0040EA90_37E(void *pParse)
{ ((int *)pParse)[0x54 / 4]++; }
static __declspec(noinline) void Helper0040EAA0_37E(void *pParse, int one)
{
    int i;
    ((int *)pParse)[0x54 / 4] -= one;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        if (e[4])
            e[4] = 0;
    }
}
static __declspec(noinline) void Helper00414E70_37E(int dest, int r1,
                                                    int op, void *v)
{
    int r = dest + r1 + op;
    if (v)
        ((int *)v)[0xc / 4] += r + AddOp3Shape37(v);
}
static __declspec(noinline) int Helper00414DD0_37E(void *v, int op,
                                                   int p1, int p2, int p3)
{
    int addr = AddOp3Shape37(v);
    ((int *)v)[0x14 / 4] = op + p1 + p2 + p3;
    return addr;
}
static __declspec(noinline) void Helper004301D0_37E(CExpr37E *pRight,
                                                    CExpr37E *pLeft,
                                                    int op,
                                                    CParse37E *pParse,
                                                    int r1, int r2,
                                                    int dest, int jumpIfNull)
{
    pLeft->m_4 += pRight->m_0 + op + r1 + r2 + dest + jumpIfNull +
                   (pParse ? 1 : 0);
}
static __declspec(noinline) void Helper00415EF0_37E(CExpr37E *pExpr,
                                                    CParse37E *pParse,
                                                    int dest, int flag,
                                                    int jumpIfNull)
{
    ((int *)pParse)[0x54 / 4] += pExpr->m_0 + dest + flag + jumpIfNull;
}
static __declspec(noinline) void Helper0040EC20_37E(int regFree,
                                                    void *pParse)
{ ReleaseTempRegShape37(regFree, pParse); }

static __declspec(noinline) void ExprCacheClear37D(CParse37D *pParse)
{
    int i;
    for (i = 0; i < 10; i++) {
        int *e = (int *)((char *)pParse + 0x60 + i * 0x18);
        e[4] = 0;
        e[5] = 0;
    }
}
static __declspec(noinline) void ExprCodeExprList37D(CParse37D *pParse,
                                                     CExprList37D *pList,
                                                     int target,
                                                     int isOutput)
{
    int i;
    for (i = 0; i < pList->m_0; i++)
        AddOp3Shape37(pParse->m_c);
    ((int *)pParse)[0x70 / 4] = target + isOutput;
}
