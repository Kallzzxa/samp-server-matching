// Batch 29: samp-server 0x00401000-0x0040B710 (embedded PAWN AMX code).
// Many low-range functions take register arguments (LTCG) and cannot be
// produced byte-identical from plain VC7.1 C++; those are written with
// the closest stack-argument signature and flagged in the batch report.
// Switch functions carry jump tables outside the original function size.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

extern void *Helper0049F654(unsigned int n);        // malloc
extern void Helper0049F666(void *p);                // free
extern int Helper00403100(void *amx, int addr, int **out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, unsigned int size);
extern int Helper004030F0(void *amx, int code);
extern int Helper004A12FF(const char *a, const char *b); // strcmp
extern int Helper0049F1BE(const char *s);           // wcslen-ish
extern int Helper0049F565(int c);                   // putchar-ish
extern int Helper0049F334(void *f);                 // fflush-ish
extern int __stdcall Helper0049F170(void *amx);
extern void *__stdcall Helper0049F16A(void *amx);
extern int __stdcall Helper0049F1A0(void *a);
extern int __stdcall Helper0049F19A(int a);
extern int __stdcall Helper0049F194(void *a, void *b, int c, int d, void *e, int f);
extern int Helper0049FA47(void *f);                 // fgetc-ish
extern int Helper0049F9EA(int c, void *f);          // ungetc-ish
extern char *Helper0049F8C0(char *s, int c);        // strchr
extern int Helper0049F7F5(int c);                   // isdigit-ish
extern int Helper0049F7F0(const char *s);           // atoi
extern int Helper0049FBE9(const char *a, const char *b); // strcmp
static void Helper0040A440(int a);
static int Func004061C0(void *amx, int addr);
// Real 0x00404ef0: edi = dst cells, file/size/utf8 on stack.
// Shaped dummy: dst live across a call (callee-saved register),
// variadic tail forces file/size/utf8 to the stack.
__declspec(noinline) static int Helper00404EF0(int *dst, ...)
{
    if (dst[0])
        dst[1] = Helper0049FA47(0);
    return dst[0];
}
// Real 0x00405f60: EAX=src, ECX=dst, EDX=pack, size on stack.
// Shaped dummy mirroring the real body's first parameter uses
// (*src packed test, pack & 3, dst + pack); variadic tail forces
// the length argument to the stack. An empty body lets the caller
// drop the argument setup entirely.
__declspec(noinline) static int Helper00405F60(int *src, int *dst, int pack,
                                               ...)
{
    // Simple shape: the R3 packed-test shape rotated the caller's
    // registers (dst=edi/pack=esi, +6 bytes); caller-side named
    // locals steer src=eax / dst=ecx / pack=edx instead.
    // Round 5: pack folded into the store so the known-zero
    // pack at the sole call site cannot free EDX for dst
    // (obj had dst in EDX, orig dst=ECX / pack=EDX=0).
    dst[0] = src[0] + pack;
    if (pack)
        dst[1] = pack;
    return 0;
}
__declspec(noinline) static char *Func00406170(int index, char *base);
extern int (__stdcall *g_004B2224)(int c);
__declspec(noinline) static int Helper00406190(int index, int *array,
                                               int flag)
{
    int v;
    if ((unsigned int)*array > 0xffffff)
        v = *(unsigned char *)Func00406170(index, (char *)array);
    else
        v = array[index];
    if (flag)
        return g_004B2224(v);
    return v;
}
// Real 0x004053d0: EAX=buf, line/size on stack, plain ret.
// Static variadic dummy forces line/size to the stack.
static int Helper004053D0(char *buf, ...);

extern int g_004ED060;
extern int g_004ED420[];
extern int g_004B2D00[];
extern int g_004ED46C;
extern int g_004ED470;
extern char g_004EBE38[];
extern char g_004ED050[];
extern const char *g_004B2590;
extern const char *g_004B2594;
extern const char *g_004B2598;
extern const char *g_004B259C;
extern const char *g_004B25A0;

struct CNode29 { CNode29 *m_0; int m_4; char *m_8; int m_c; int m_10; };
struct CParams29 { int m_0; int m_4; int m_8; int m_c; int m_10; };
struct CAmx29 {
    void *m_0; int m_4; int m_8; int m_c; int m_10; int m_14;
    int m_18; int m_1c; int m_20; int m_24; int m_28;
    char _pad[0x38];
    int m_64;
};

// 0x00401000: byte-swap in place (eax = ptr in orig)
__declspec(noinline) static void Func00401000(char *p)
{
    char a = p[0];
    char b = p[3];
    p[0] = b;
    b = p[2];
    p[3] = a;
    a = p[1];
    p[1] = b;
    p[2] = a;
}

// 0x00401020: identity
int Func00401020(int x) { return x; }

// 0x004010D0: relocate code operands (switch jump table in orig)
int Func004010D0(CAmx29 *amx)
{
    char *base = (char *)amx->m_0;
    int start = *(int *)(base + 0xc);
    int end = *(int *)(base + 0x10);
    char *code = base + start;
    int size = end - start;
    int i = 0;
    amx->m_28 = 0x4000;
    amx->m_64 = 0x87;
    while (i < size) {
        int op = *(int *)(code + i);
        if (op >= 0x100)
            goto fail;
        i += 4;
        op--;
        switch (op) {
        case 48: case 50: case 52: case 53: case 54: case 55: case 56: case 57:
        case 58: case 59: case 60: case 61: case 62: case 63: case 128:
            *(int *)(code + i) += (int)code;
            /* fallthrough */
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7:
        case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        case 17: case 18: case 19: case 20: case 21: case 23: case 25: case 27:
        case 28: case 29: case 30: case 31: case 37: case 38: case 39: case 40:
        case 43: case 44: case 51: case 67: case 68: case 69: case 70: case 86:
        case 87: case 90: case 91: case 104: case 105: case 108: case 109: case 113:
        case 114: case 116: case 117: case 118: case 119: case 120: case 122: case 132:
        case 134: case 135:
            i += 4;
            break;
        case 123: case 125:
            i += *(int *)(code + i) + 4;
            break;
        case 124: case 126:
            i += 8;
            break;
        case 129: {
            int n = *(int *)(code + i);
            i += 4;
            if (n >= 0) {
                char *p = code + i;
                int k = n + 1;
                do {
                    *(int *)p += (int)code;
                    p += 8;
                } while (--k);
            }
            i += n * 8 + 4;
            break;
        }
        case 8: case 22: case 24: case 26: case 32: case 33: case 34: case 35:
        case 36: case 41: case 42: case 45: case 46: case 47: case 49: case 64:
        case 65: case 66: case 71: case 72: case 73: case 74: case 75: case 76:
        case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84:
        case 85: case 88: case 89: case 92: case 93: case 94: case 95: case 96:
        case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 106:
        case 107: case 110: case 111: case 112: case 115: case 121: case 127: case 130:
        case 131: case 133: case 136:
            break;
        default:
            goto fail;
        }
    }
    amx->m_28 = (amx->m_28 & ~0x4000) | 0x8000;
    return 0;
fail:
    amx->m_28 &= ~0x4000;
    return 6;
}

// 0x00401240: pack cells (eax = len, edi = buf, dest on stack in orig)
__declspec(noinline) static void Func00401240(int len, char *buf, int dest)
{
    // Round 8: value/shift/c hoisted to function scope before
    // sp/count (R7 obj sp=EBX/count=EBP/value=EDI/buf=ESI;
    // orig sp=EBP/count=EDX/value=ESI/buf=EDI -- allocation
    // priority follows declaration/live-range order).
    int stack[64][2];
    int value;
    int shift;
    unsigned char c;
    int sp = 0;
    int count = 0;
    int tail = sp;
    while (len > 0) {
        value = 0;
        shift = 0;
        do {
            c = (unsigned char)buf[len - 1];
            len--;
            value |= (c & 0x7f) << shift;
            shift += 7;
        } while (len > 0 && (buf[len - 1] & 0x80));
        if (buf[len] & 0x40) {
            while (shift < 32) {
                value |= 0xff << shift;
                shift += 8;
            }
        }
        while (count != 0 && stack[sp][0] > len) {
            *(int *)(stack[sp][0] + buf) = stack[sp][1];
            sp = (sp + 1) % 64;
            count--;
        }
        dest -= 4;
        if (dest > len || (dest == len && dest == 0)) {
            *(int *)(buf + dest) = value;
        } else {
            stack[tail][0] = dest;
            stack[tail][1] = value;
            tail = (tail + 1) % 64;
            count++;
        }
    }
}

// 0x00401320: validate header, relocate (amx_Init-like)
int Func00401320(CAmx29 *amx, char *hdr)
{
    if (amx->m_28 & 0x8000)
        return 0x16;
    if (*(unsigned short *)(hdr + 4) != 0xf1e0)
        return 0x11;
    if (hdr[6] < 6 || hdr[7] > 8)
        return 0x12;
    {
        unsigned short cellsize = *(unsigned short *)(hdr + 0xa);
        // Round 8: if/|| form (R7 switch widened to movzx ECX
        // and sorted cases 8 before 0x18, obj 215 vs orig 222;
        // orig cmp AX,0x18 je / cmp AX,8 je to the recheck,
        // shared 0x11 fail block the magic jne also targets).
        if (cellsize != 0x18 && cellsize != 8)
            return 0x11;
        if (cellsize == 8 &&
            *(unsigned short *)(hdr + *(int *)(hdr + 0x34)) > 0x1f)
            return 0x11;
    }
    if (*(int *)(hdr + 0x18) <= 0)
        return 0x11;
    if (hdr[8] & 4) {
        int cod = *(int *)(hdr + 0xc);
        int dat = *(int *)(hdr + 0x14);
        int hea = *(int *)hdr;
        Func00401240(hea - cod, hdr + cod, dat - cod);
    }
    amx->m_0 = hdr;
    *(int *)(hdr + *(int *)(hdr + 0x18) - 4) = 0;
    {
        // Round 8: named hea/stk, second stores interleaved
        // after both computations (orig m_1c store, EDI reload
        // of hdr+0x10, EDX stk calc, ECX->EAX copy, m_18
        // store, m_8 test, EDX->ECX copy, m_24/m_20 stores).
        int hea = *(int *)(hdr + 0x14) - *(int *)(hdr + 0x10);
        int stk = *(int *)(hdr + 0x18) - *(int *)(hdr + 0x10) - 4;
        amx->m_1c = hea;
        amx->m_18 = hea;
        amx->m_24 = stk;
        amx->m_20 = stk;
    }
    if (!amx->m_8)
        amx->m_8 = 0x401070;
    amx->m_4 = 0;
    Func004010D0(amx);
    return 0;
}

// 0x00403250: amx_SetString-like
__declspec(noinline) int Func00403250(char *dst, const char *src, int pack, int wide, unsigned int size)
{
    int len;
    int i;
    if (wide)
        len = Helper0049F1BE(src);
    else
        len = (int)strlen(src);
    if (pack) {
        if (size < 0x7fffffff / 4) {
            unsigned int cap = size * 4;
            if ((unsigned int)len >= cap)
                len = cap - 1;
        }
        *(int *)(dst + ((unsigned int)len >> 2) * 4) = 0;
        if (wide) {
            for (i = 0; i < len; i++)
                dst[i] = src[i * 2];
        } else {
            memcpy(dst, src, len);
        }
        for (i = (int)((unsigned int)len >> 2); i >= 0; i--)
            Func00401000(dst + i * 4);
        return 0;
    }
    if (size < 0x7fffffff && (unsigned int)len >= size)
        len = size - 1;
    if (wide) {
        for (i = 0; i < len; i++)
            ((int *)dst)[i] = ((const unsigned short *)src)[i];
    } else {
        for (i = 0; i < len; i++)
            ((int *)dst)[i] = (unsigned char)src[i];
    }
    ((int *)dst)[len] = 0;
    return 0;
}

// 0x004039B0: reverse string (esi = buf, ecx = len in orig)
__declspec(noinline) static char *Func004039B0(char *s, int len)
{
    int i = 0;
    int j = len - 1;
    // Round 8: subscript form for j (R7 *(j+s) still encoded
    // [ECX+ESI] at +0x15/+0x1b; orig j access is [ESI+ECX]
    // with s as base -- subscript may keep s as base while
    // *(i+s) keeps i as index as in orig [EDX+ESI]).
    while (j - i > 0) {
        char t = *(i + s);
        *(i + s) = s[j];
        s[j] = t;
        i++;
        j--;
    }
    return s;
}

// 0x004039E0: integer to string (eax = value, ecx = hex, edx = width,
// buf on stack in orig; noinline so the COMDAT is emitted at all)
__declspec(noinline) static char *Func004039E0(int value, int hex,
                                               int width, char *buf)
{
    int i = 0;
    int neg = 0;
    if (!hex) {
        if (value < 0) {
            // Round 6: chained assignment (orig mov esi,1 /
            // mov edi,esi / store '-' / mov [neg slot],edi:
            // neg lives in EDI, saved around the memset).
            // Round 8: split neg/i with buf store between
            // (orig mov ESI,1 / mov EDI,ESI / store '-' /
            // neg slot store; R7 chained form stored the
            // slot before the '-' byte).
            i = 1;
            buf[0] = '-';
            neg = i;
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
            char c = (char)('0' + (v & 0xf));
            *(i + buf) = c;
            if (c > '9')
                *(i + buf) = (char)(c + 7);
            i++;
            v >>= 4;
        } while (v);
    }
    {
        // Round 5: width itself negated (orig EBX=width, neg
        // ebx in place) instead of a w copy (obj 180 vs 182).
        // Round 8: char pad again but guard i<width with the
        // count computed inside (R7 int pad gave mov EAX,0x30
        // and sub/test n>0, obj 188 vs orig 182; orig mov
        // AL,pad / cmp ESI,EBX / jge skip / sub EBX,ESI,
        // then BL/BH byte copies in the memset expansion).
        char pad;
        if (width < 0) {
            pad = '0';
            width = -width;
        } else {
            pad = ' ';
        }
        if (i < width) {
            int n = width - i;
            memset(buf + i, pad, n);
            i += n;
        }
    }
    *(i + buf) = 0;
    Func004039B0(neg + buf, i - neg);
    return buf;
}

// 0x00403D30: format-spec state machine (ecx/ebx/edi/esi ptrs,
// c/fill on stack, switch table in orig)
// Round 7: natural parameter order (state, sign, width, prec,
// c, fill) -- identical type sequence, same mangling. R6
// permuted order loaded state from the stack at +0x1; orig
// state=ECX, sign=EBX, width=EDI, prec=ESI, c/fill on stack,
// which is exactly this order's register/stack split.
__declspec(noinline) static int Func00403D30(register int *state,
                                             register char *sign,
                                             register int *width,
                                             register int *prec,
                                             char c, char *fill)
{
    switch (*state) {
    case 0:
        if (c != '%')
            return -1;
        // Round 8: register params + sign/width stores first
        // (R7 obj state from stack, fill=EBX/prec=EDI/
        // width=ESI/sign=EBP; orig state=ECX, sign=EBX,
        // width=EDI, prec=ESI, fill stack->EBP -- allocation
        // priority by register hint and first store use).
        *state = 1;
        *sign = '.';
        *width = 0;
        *prec = 3;
        *fill = 0;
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
        goto checkdot;
    case 2:
        if (c >= '0' && c <= '9') {
            *width = *width * 10 + (c - '0');
            return 0;
        }
    checkdot:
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

// 0x00404150: console putchar with column tracking (eax = ch, esi = col)
// Round 8: postfix (*col)--/++ (R7 obj 90 vs orig 93 batched
// add ESP,8 cleanup; orig add ESP,4 after putchar, col load
// EAX,[ESI] before it, pop ECX after fflush -- separate
// cleanups a postfix update may schedule).
// Round 7: switch form with *col = *col +- 1 and no optimize
// pragma (R6 if/else chain obj 90 vs orig 93; orig compares
// 8 then 13 up front, lays default/13/8 blocks out in that
// order, and cleans each call separately, pop ecx after
// fflush -- the switch layout, without the /Ot cleanup
// batching that sank the earlier switch attempt).
__declspec(noinline) static void Func00404150(int ch, int *col)
{
    switch (ch) {
    case 8:
        Helper0049F565(8);
        (*col)--;
        Helper0049F334(g_004EBE38);
        break;
    case 13:
        Helper0049F565(10);
        (*col)++;
        Helper0049F334(g_004EBE38);
        break;
    default:
        Helper0049F565((signed char)ch);
        (*col)++;
        Helper0049F334(g_004EBE38);
        break;
    }
}

// 0x004041B0: find value or negated value (edi = array, ebx = count,
// amx/value on stack in orig)
__declspec(noinline) static int Func004041B0(int *array, int value,
                                             void *amx, int count)
{
    // Round 8: count/value parameter positions swapped (same
    // type sequence PAH H PAX H, same mangling) and val local
    // dropped (R7 obj value=EBX/amx=EBP/count on stack, 76
    // vs orig 75; orig array=EDI/count=EBX/value stack->EBP/
    // amx stack reload per iteration). Anchor args swapped
    // to match.
    int i;
    for (i = 0; i < count; i++) {
        int v;
        if (i == 0)
            v = array[0];
        else {
            int *cell;
            Helper00403100(amx, array[i], &cell);
            v = *cell;
        }
        if (value == v)
            return v;
        if (value == -v)
            return v;
    }
    return 0;
}

// 0x00404480: allocate list node (esi = head ptr in orig)
__declspec(noinline) static void *Func00404480(void **headp)
{
    CNode29 **head = (CNode29 **)headp;
    CNode29 *node = (CNode29 *)Helper0049F654(0x10);
    if (!node)
        return 0;
    node->m_8 = 0;
    node->m_4 = 0;
    node->m_c = 0;
    node->m_0 = *head;
    *head = node;
    return node;
}

// 0x004044B0: unlink/free node (esi = node, ecx = out in orig)
static void Func004044B0(void *nodep, void **outp)
{
    CNode29 *node = (CNode29 *)nodep;
    CNode29 **out = (CNode29 **)outp;
    *out = node->m_0;
    Helper0049F666(node->m_8);
    Helper0049F666(node);
}

// 0x004044D0: set node string (edi = str, ebx = node in orig)
__declspec(noinline) static void Func004044D0(void *nodep, const char *str, int a, int b)
{
    CNode29 *node = (CNode29 *)nodep;
    int len = (int)strlen(str) + 1;
    char *copy = (char *)Helper0049F654(len);
    if (!copy)
        return;
    if (node->m_8)
        Helper0049F666(node->m_8);
    strcpy(copy, str);
    node->m_8 = copy;
    node->m_4 = a;
    node->m_c = b;
}

// 0x00404530: find node (eax = head ptr, ebx = str in orig)
__declspec(noinline) static void *Func00404530(void **headp, const char *str, int type, int code, void **outp)
{
    CNode29 **head = (CNode29 **)headp;
    CNode29 **out = (CNode29 **)outp;
    CNode29 *prev = (CNode29 *)head;
    CNode29 *node = *head;
    int len = (int)strlen(str);
    if (len) {
        while (node) {
            if (node->m_4 == type && Helper004A12FF(node->m_8, str) == 0)
                break;
            prev = node;
            node = node->m_0;
        }
    } else {
        while (node) {
            if (node->m_4 == type && node->m_c == code)
                break;
            prev = node;
            node = node->m_0;
        }
    }
    if (out)
        *out = prev;
    return node;
}

// 0x004047D0: duplicate AMX string (edi = addr in orig)
__declspec(noinline) static char *Func004047D0(int addr)
{
    int len;
    Helper004031D0(addr, &len);
    char *buf = (char *)Helper0049F654(len + 4);
    Helper00403350(buf, addr, 0, 0x7fffffff);
    return buf;
}

// 0x00404810: get public variable value
int Func00404810(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    char *name;
    CNode29 *found;
    int len;
    Helper00403100(amx, node->m_8, &cell);
    name = Func004047D0((int)cell);
    found = (CNode29 *)Func00404530((void **)g_004ED050, name, node->m_4,
                                    node->m_c, 0);
    if (found && found->m_c == node->m_c &&
        (len = (int)strlen(name)) == 0) {
        len = (int)strlen(found->m_8);
        if (Func004061C0(amx,
                         (int)(((unsigned int)(len + 3) >> 2)) +
                             node->m_10)) {
            Helper0049F666(name);
            return 0;
        }
        Helper00403100(amx, node->m_10, &cell);
        Func00403250((char *)cell, found->m_8, 1, 0, 0x7fffffff);
    }
    Helper0049F666(name);
    if (found)
        return found->m_c;
    return 0;
}

// 0x00404910: register/find public variable
// Round 5: orig inlines strlen (byte loop + len slot store);
// obj called it (215 vs 231).  Intrinsic only for this body.
#pragma intrinsic(strlen)
int Func00404910(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell = 0;
    char *name;
    CNode29 *found;
    int old;
    Helper00403100(amx, node->m_8, &cell);
    name = Func004047D0((int)cell);
    found = (CNode29 *)Func00404530((void **)g_004ED050, name, node->m_4, node->m_c, 0);
    if (!found) {
        found = (CNode29 *)Func00404480((void **)g_004ED050);
        if (!found) {
            Helper004030F0(amx, 0x10);
            Helper0049F666(name);
            return (int)amx;
        }
    }
    old = found->m_c;
    // Round 7: manual strlen loop (obj 215 vs orig 231 in R5
    // and R6: #pragma intrinsic(strlen) never inlined here,
    // the 16-byte gap is exactly orig's inline loop
    // mov cl,[eax]/inc eax/test cl/jnz with lea edx,[eax+1]
    // before and sub eax,edx + len slot store after).
    {
        char *p = name;
        char ch;
        int len;
        do {
            ch = *p;
            p++;
        } while (ch);
        len = (int)(p - (name + 1));
        // Round 8: len stored into the dead cell slot (R7 obj
        // sub EAX,EDI / dec EAX / jne, no slot store, 209 vs
        // orig 231; orig lea EDX,[name+1] / sub EAX,EDX /
        // mov [ESP+0x10],EAX -- the cell slot -- / jne).
        cell = (int *)len;
        if (len == 0) {
            Helper0049F666(name);
            Helper00403100(amx, node->m_10, &cell);
            name = Func004047D0((int)cell);
        }
    }
    Func004044D0(found, name, node->m_4, node->m_c);
    Helper0049F666(name);
    return old;
}
#pragma function(strlen)

// 0x00404B90: get native address by index (eax = amx, ebx = index)
static int Func00404B90(void *amx, int index)
{
    int result = Helper0049F170(amx);
    if (result == -1) {
        void *hdr = Helper0049F16A(amx);
        if (hdr) {
            int **table = *(int ***)((char *)hdr + 0xc);
            int count = 0;
            if (*table) {
                int **p = table;
                do {
                    count++;
                } while (*++p);
            }
            if (index < count)
                return table[index][0];
        }
    }
    return result;
}

// 0x00404be0 (+ anchor29_404be0) moved verbatim to src/regr29.cpp
// (TU-split experiment, batch 16 round 5). The shaped dummy below
// stands in for it at the remaining in-TU caller 0x00404df0; it is
// not a unit.
// Real 0x00404be0 call site in 0x00404df0: esi = buf, port/host/size
// pushed on the stack. Shaped dummy: amx live across the Func00404B90
// call (callee-saved register, keeping that matched callee's caller
// shape), variadic tail forces port/host/size to the stack.
__declspec(noinline) static int Helper00404BE0(void *amx, ...)
{
    if (g_004ED060 >= 0) {
        int r = amx ? Func00404B90(amx, 0) : Helper0049F19A(-1);
        if (r)
            return r + (int)amx;
    }
    return -1;
}

// 0x00404DF0: parse "host:port" and register
int Func00404DF0(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    int len;
    int port = 0x26ca;
    int *cell2;
    char *buf;
    Helper00403100(amx, node->m_4, &cell);
    Helper00403100(amx, node->m_c, &cell2);
    Helper004031D0((int)cell2, &len);
    // Round 5: buf assigned by ternary first, then tested
    // (orig len<=0 / alloca-null both fall to xor esi,esi at
    // the tail; obj 209 vs orig 216).
    // Round 8: named size=len+1 live across alloca/getstring
    // (R7 obj len=EDI inc EDI, batched add ESP,0x18 cleanup,
    // 211 vs orig 216; orig test EAX=len / lea EDI,[EAX+1],
    // add ESP,0x10 after getstring, add ESP,8 after strchr).
    if (len > 0) {
        int size = len + 1;
        buf = (char *)_alloca(size);
        if (buf) {
            char *colon;
            Helper00403350(buf, (int)cell2, 0, size);
            colon = Helper0049F8C0(buf, ':');
        // Round 7: named rest = colon + 1 (obj 211 vs orig
        // 216; orig lea ebx,[edi+1] before the isdigit call
        // and pushes EBX to atoi, keeping rest live across
        // the call in a callee-saved register).
            if (colon) {
                char *rest = colon + 1;
                if (Helper0049F7F5((signed char)*rest)) {
                    *colon = 0;
                    port = Helper0049F7F0(rest);
                }
            }
        } else {
            buf = 0;
        }
    } else {
        buf = 0;
    }
    return Helper00404BE0(buf, port, cell, node->m_8 << 2) > 0;
}

// 0x00405340: read line from file (eax = size, buf/file on stack in
// orig; short dummies occupy ecx/edx)
static int Func00405340(int size, short dummy, short dummy2, char *buf,
                        void *file)
{
    int i = 0;
    int cr = 0;
    int limit = size - 1;
    while (i != limit) {
        int c = Helper0049FA47(buf);
        if (c == -1)
            break;
        *(i + (char *)file) = (char)c;
        i++;
        if (c == 10)
            break;
        if (cr) {
            Helper0049F9EA(c, buf);
            break;
        }
        cr = (c == 13);
    }
    *(i + (char *)file) = 0;
    return i;
}

// 0x004055A0: compare file line with expected strings (switch table)
int Func004055A0(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    const char *expected;
    const char *alt = 0;
    int *cell;
    int len;
    char line[0x104];
    char *buf;
    int result = 0;
    switch (node->m_8 & 0x7fff) {
    case 0: expected = (const char *)&g_004B25A0; break;
    case 1: expected = (const char *)&g_004B259C; break;
    case 2: expected = (const char *)&g_004B2598; alt = (const char *)&g_004B2594; break;
    case 3: expected = (const char *)&g_004B2590; break;
    default: return 0;
    }
    Helper00403100(amx, node->m_4, &cell);
    Helper004031D0((int)cell, &len);
    if (len > 0) {
        buf = (char *)_alloca(len + 1);
        if (buf) {
            Helper00403350(buf, (int)cell, 0, len + 1);
            if (Helper004053D0(buf, line, 0x104)) {
                result = Helper0049FBE9(line, expected);
                if (!result && alt)
                    result = Helper0049FBE9(line, alt);
            }
        }
    }
    return result;
}

// 0x00405770: read string from file into AMX
int Func00405770(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    // Round 7: pack as field reloads again, but keeping the
    // R5/R6 n-first declaration and size *= 4 (R6 pack local
    // was same-size 185 yet loaded node into EAX at +0x4
    // instead of orig push EBX / size=EBX, node=ESI; orig
    // reloads node->m_10 at every test/call, never a local).
    int n;
    int size = node->m_c;
    char *buf;
    int pack;
    if (size <= 0)
        return 0;
    // Round 8: pack local read once before the &nodep call
    // (R7 field reloads made obj cache &node->m_10 in the
    // [EBP-4] slot, size=EDI/buf=EBX, 194 vs orig 185; orig
    // node=ESI/size=EBX/buf=EDI, m_10 reloaded from [ESI]).
    pack = node->m_10;
    if (pack)
        size *= 4;
    Helper00403100(amx, node->m_8, (int **)&nodep);
    buf = (char *)_alloca(size);
    if (buf && nodep) {
        if (pack) {
            // Dummy shorts carry values already in ecx/edx at the
            // orig call site (pack / amx), so no zeroing setup.
            n = Func00405340(size, (short)pack,
                             (short)(int)amx,
                             (char *)node->m_4, buf);
            Func00403250((char *)nodep, buf, pack, 0, size);
            return n;
        }
        return Helper00404EF0((int *)nodep, (void *)node->m_4, size, 1);
    }
    Helper004030F0(amx, 10);
    return 0;
}

// 0x00405E90: scale float by type (eax = type, plain ret in orig)
static double Func00405E90(int type, float value)
{
    switch (type) {
    case 1:
        return value * 3.14159265358979323846;
    case 2:
        return value * 57.2957795130823208768;
    default:
        return value;
    }
}

// 0x00406100: unpack cells (eax/edi/edx register args in orig)
static int Func00406100(int *src, int count, int *dst)
{
    int i;
    if ((unsigned int)*src > 0xffffff) {
        for (i = count - 1; i >= 0; i--) {
            dst[i] = (src[(unsigned int)i >> 2] >> ((3 - (i & 3)) << 3)) & 0xff;
        }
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

// 0x00406170: packed byte address (eax = index, edx = base in orig)
static char *Func00406170(int index, char *base)
{
    unsigned int a = (unsigned int)index >> 2;
    unsigned int b = (unsigned int)index & 3;
    return base + ((a << 2) - b) + 3;
}

// 0x004061C0: check AMX address range (edi/ecx register args in orig)
__declspec(noinline) static int Func004061C0(void *amx, int addr)
{
    int *cell;
    int result = Helper00403100(amx, addr, &cell);
    if (result)
        Helper004030F0(amx, result);
    return result;
}

// 0x00406230: get string cell
int Func00406230(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    int *cell2;
    int len;
    int result;
    Helper00403100(amx, node->m_8, &cell);
    Helper004031D0((int)cell, &len);
    if ((unsigned int)len > (unsigned int)(node->m_c * 4 - 1))
        len = node->m_c * 4 - 1;
    if (Func004061C0(amx,
                     node->m_4 + (int)(((unsigned int)(len + 4) >> 2) * 4) - 1))
        return Helper004030F0(amx, 10);
    Helper00403100(amx, node->m_4, &cell2);
    // Round 7: literal 0 pack, no pack local (same-size 177;
    // at +0x84 orig pushes EAX=len first, then loads
    // src=EAX / xor EDX,EDX, while the pack local made obj
    // load dst before the push).
    result = Helper00405F60(cell, cell2, 0, len);
    if (result)
        return Helper004030F0(amx, result);
    return len;
}

// 0x004062F0: get unpacked string cell
int Func004062F0(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    int *cell2;
    int len;
    int result;
    Helper00403100(amx, node->m_8, &cell);
    Helper004031D0((int)cell, &len);
    // Round 7: ternary clamp (same-size 168; R6 reversed
    // comparison still loaded field into EAX / len into ECX
    // and used jg, orig mov ecx,[esi+0xc] / mov eax,len /
    // cmp eax,ecx / jl past the lea eax,[ecx-1] store).
    // Round 8: if-form clamp (R7 ternary obj field=EAX/
    // len=ECX cmp ECX,EAX; orig field=ECX/len=EAX cmp
    // EAX,ECX jl past lea EAX,[ECX-1] store, and the
    // 0x00406100 setup loads EDI/EAX/EDX in that order).
    if (len >= node->m_c)
        len = node->m_c - 1;
    if (Func004061C0(amx, node->m_4 + len * 4 + 3))
        return Helper004030F0(amx, 10);
    Helper00403100(amx, node->m_4, &cell2);
    result = Func00406100(cell, len, cell2);
    if (result)
        return Helper004030F0(amx, result);
    return len;
}

// 0x004064E0: compare cell arrays
static int Func004064E0(int *a, int *b, int count, int offset, int flag)
{
    int i;
    int va = 0, vb = 0;
    for (i = 0; i < count; i++) {
        va = Helper00406190(i + offset, a, flag);
        vb = Helper00406190(i, b, flag);
        if (va != vb)
            break;
    }
    if (va < vb)
        return -1;
    if (va > vb)
        return 1;
    return 0;
}

// 0x00406540: compare two AMX strings
int Func00406540(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *a;
    int *b;
    int lena;
    int lenb;
    int n;
    int result;
    Helper00403100(amx, node->m_4, &a);
    Helper00403100(amx, node->m_8, &b);
    Helper004031D0((int)a, &lena);
    Helper004031D0((int)b, &lenb);
    n = lena;
    if (n > lenb)
        n = lenb;
    if (n > node->m_10)
        n = node->m_10;
    if (!n)
        return 0;
    result = Func004064E0(a, b, n, 0, node->m_c);
    if (!result && n != node->m_10)
        result = lena - lenb;
    return result;
}

// 0x00406850: delete substring from AMX string
int Func00406850(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    int len;
    int start;
    int count;
    int i;
    Helper00403100(amx, node->m_4, &cell);
    Helper004031D0((int)cell, &len);
    start = node->m_8;
    count = node->m_c;
    count -= start;
    if (start >= len || count <= 0)
        return 0;
    if (start + count > len)
        count = len - start;
    i = start - 1;
    if ((unsigned int)*cell > 0xffffff) {
        char c;
        do {
            i++;
            // Round 7: (char *)i + count (R6 (char*)count+i
            // still encoded [ESI+EDI] at +0x73: first addend
            // becomes the index, second the base; orig lea
            // eax,[edi+esi] needs i first, count second).
            // Round 8: plain count+i (R7 (char*)i+count still
            // lea EAX,[ESI+EDI]; orig lea EAX,[EDI+ESI] and
            // lea ECX,[EDI+ESI] in the unpacked loop).
            int idx = count + i;
            c = *Func00406170(idx, (char *)cell);
            *Func00406170(i, (char *)cell) = c;
        } while (c);
        if (i == 0) {
            *cell = 0;
            return 1;
        }
        return 1;
    }
    do {
        i++;
        cell[i] = cell[count + i];
    } while (cell[i]);
    return 1;
}

// 0x00406BC0: integer to AMX string
int Func00406BC0(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    char buf[0x34];
    int *cell;
    int value = node->m_8;
    int neg = 0;
    int limit = 10;
    int digits = 1;
    int result;
    if (value < 0) {
        neg = digits;
        digits = 2;
        value = -value;
    }
    while (value >= limit) {
        limit *= 10;
        digits++;
    }
    result = digits;
    buf[digits] = 0;
    while (--digits >= neg) {
        buf[digits] = (char)('0' + value % 10);
        value /= 10;
    }
    if (neg)
        buf[0] = '-';
    Helper00403100(amx, node->m_4, &cell);
    Func00403250((char *)cell, buf, node->m_c, 0, 0x7fffffff);
    return result;
}

// 0x00406C90: uu-decode (eax = dst, ecx = src in orig)
__declspec(noinline) static int Func00406C90(char *dst, const char *src)
{
    int n = ((unsigned char)*src - 0x20) & 0x3f;
    int count = n;
    src++;
    while (n > 0) {
        if (n-- > 0)
            *dst++ = (char)(((src[0] - 0x20) << 2) |
                            (((src[1] - 0x20) >> 4) & 3));
        if (n-- > 0)
            *dst++ = (char)(((src[1] - 0x20) << 4) |
                            (((src[2] - 0x20) >> 2) & 0xf));
        if (n-- > 0)
            *dst++ = (char)((((unsigned char)src[2] - 0x20) << 6) |
                            (((unsigned char)src[3] - 0x20) & 0x3f));
        src += 4;
    }
    return count;
}

// 0x00406D10: uu-encode (eax = len, ecx = dst, src on stack in orig;
// short dummy occupies edx)
__declspec(noinline) static int Func00406D10(int len, char *dst,
                                             short dummy,
                                             const unsigned char *src)
{
    // Round 7: locals declared d,c,b,a (obj 240 vs orig 242;
    // orig a=EDX, b=EAX, c=EBP, d in its own stack slot
    // [esp+0x1c] reloaded for the fourth output, src slot
    // stored back each iteration).
    // Round 8: a,b,c,d declaration order and unified ternary
    // outputs below (R7 obj push ECX frame, len=EDI/dst=ESI,
    // 240 vs orig 242; orig sub ESP,0x10 frame, len=ESI/
    // dst=EDI, a=EDX/b=EAX/c=EBP/d stack slot).
    int a, b, c, d;
    if (len > 0x3f)
        return 0;
    // Round 6: inverted ternary (orig and/jne to the +0x20
    // add with the 0x60 fallthrough; obj je to 0x60).
    *dst++ = (char)((len & 0x3f) == 0 ? 0x60 : (len & 0x3f) + 0x20);
    while (len > 0) {
        a = src[0] >> 2;
        b = src[0] << 4;
        if (len > 1) {
            b |= src[1] >> 4;
            c = src[1] << 2;
        }
        if (len > 2) {
            c |= src[2] >> 6;
            d = src[2];
        }
        *dst++ = (char)((a & 0x3f) == 0 ? 0x60 : (a & 0x3f) + 0x20);
        *dst++ = (char)((b & 0x3f) == 0 ? 0x60 : (b & 0x3f) + 0x20);
        if (len > 1)
            *dst++ = (char)((c & 0x3f) == 0 ? 0x60 : (c & 0x3f) + 0x20);
        if (len > 2)
            *dst++ = (char)((d & 0x3f) == 0 ? 0x60 : (d & 0x3f) + 0x20);
        src += 3;
        len -= 3;
    }
    *dst = 0;
    return 1;
}

// 0x00407390: table lookup (eax = index in orig)
static int Func00407390(int index) { return g_004ED420[index]; }

// 0x00407D80: store pair to globals (eax/ecx in orig)
static void Func00407D80(int a, int b)
{
    g_004ED46C = a;
    g_004ED470 = b;
}

// 0x004083A0: unquote string in place (edi = str, switch table in orig)
__declspec(noinline) static int Func004083A0(char *str)
{
    // Round 7: quote declared last (same-size 93; R6 still
    // kept quote in DL -- mov dl,[edi] / movsx eax,dl /
    // add edx,-0x22 -- orig mov cl,[edi] / movsx eax,cl,
    // quote in CL through the switch and the loop).
    // Round 8: ch declared at top, next++ before src++ below
    // (R7 obj quote=DL/ch=CL, inc ESI before inc EBP; orig
    // quote=CL through switch/loop, ch=DL, inc EBP/ESI).
    char ch;
    int i;
    char *src;
    char *next;
    char quote;
    if (!str)
        return -1;
    quote = str[0];
    switch (quote) {
    case '"':
    case '\'':
    case '`':
        break;
    case '[':
        quote = ']';
        break;
    default:
        return -1;
    }
    src = str + 1;
    i = 0;
    if (*src) {
        // Round 6: next = str + 2 (orig lea ebp,[edi+2];
        // R5 next=src+1 gave lea ebp,[esi+1] and quote in
        // DL instead of orig CL).
        next = str + 2;
        while (*src) {
            ch = *src;
            if (ch == quote) {
                if (*next != quote)
                    break;
                str[i] = quote;
                i++;
                next++;
                src++;
            } else {
                str[i] = ch;
                i++;
            }
            next++;
            src++;
        }
    }
    str[i] = 0;
    return i;
}

// 0x004091B0: table lookup (eax = index in orig)
static int Func004091B0(int index) { return g_004B2D00[index]; }

// 0x0040A330: increment field (eax = this in orig)
struct CUnk0040A330 { char _pad[0x16]; short m_16; };
static void Func0040A330(CUnk0040A330 *s) { s->m_16++; }

// 0x0040A4B0: tail-call with zero (eax = 0 in orig)
static void Func0040A4B0() { Helper0040A440(0); }

// 0x0040A5F0: get field (eax = this in orig)
struct CUnk0040A5F0 { char _pad[0x16]; short m_16; };
static int Func0040A5F0(CUnk0040A5F0 *s) { return s->m_16; }

// 0x0040B710: set field (ecx = this, eax = value in orig)
struct CUnk0040B710 { char _pad[0x18]; int m_18; };
static void Func0040B710(CUnk0040B710 *s, int v) { s->m_18 = v; }

// Anchor: reference every converted static so its COMDAT is emitted.
extern "C" int anchor29(void *p)
{
    int r = 0;
    // Distinct anchor arguments for the mismatched statics below:
    // same-argument anchor calls poison the register convention.
    int r2 = r + 1, r3 = r + 2, r4 = r + 3;
    char *p2 = (char *)p + 1, *p3 = (char *)p + 2;
    int arr29[4];
    Func00401000((char *)p);
    Func00401240(r2, p2, r3);
    r += (int)Func004039B0(p2, r2);
    r += (int)Func004039E0(r, r2, r3, (char *)p);
    Func00404150(r2, &r3);
    r += Func004041B0(arr29, r3, p, r2);
    r += (int)Func00404480((void **)p);
    Func004044B0(p, (void **)p);
    Func004044D0(p, (const char *)p, r, r);
    r += (int)Func00404530((void **)p, (const char *)p, r, r, (void **)p);
    r += (int)Func004047D0(r);
    r += Func00404B90(p, r);
    r += Func00405340(r, (short)r, (short)r, (char *)p, p);
    r += (int)Func00405E90(r, (float)r);
    r += Func00406100(&r, r, &r);
    // Round 8: non-constant pack anchor call so Helper00405F60
    // is not specialized on the literal 0 pack at 0x00406230
    // (R7 obj pack=EAX xor EAX / dst=EDX at +0x84; orig push
    // len / src=EAX / dst=ECX / xor EDX,EDX pack).
    r += Helper00405F60(&r, &r2, r3, r4);
    r += (int)Func00406170(r, (char *)p);
    r += Func004061C0(p, r);
    r += Func004064E0(&r, &r, r, r, r);
    r += Func00406C90((char *)p, (const char *)p2);
    r += Func00406D10(r2, (char *)p, (short)r3,
                      (const unsigned char *)p2);
    r += Func00407390(r);
    Func00407D80(r, r);
    r += Func004091B0(r);
    Func0040A330((CUnk0040A330 *)p);
    Func0040A4B0();
    r += Func0040A5F0((CUnk0040A5F0 *)p);
    Func0040B710((CUnk0040B710 *)p, r);
    {
        // Round 5 (403d30): dedicated anchor locals live across
        // a call and used after, so sign/width/prec sit in
        // callee-saved registers at the call site as in orig
        // (state=ECX, sign=EBX, width=EDI, prec=ESI).
        int state30 = r2;
        char *sign30 = p3;
        int *width30 = &r4;
        int *prec30 = &r3;
        r += Func004083A0(sign30);
        // Round 7: arguments in natural order (state, sign,
        // width, prec, c, fill); fill is the non-live p2 so it
        // stays on the stack as in orig.
        r += Func00403D30(&state30, sign30, width30, prec30,
                          (char)r2, p2);
        r += state30 + *width30 + *prec30 + sign30[0];
    }
    return r;
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) void Helper0040A440(int a) { g_004ED46C = a; }
static __declspec(noinline) int Helper004053D0(char *buf, ...)
{
    // No call in the dummy: buf must arrive in eax at the
    // 0x004055a0 call site (mov eax,esi before the call); a dummy
    // keeping buf live across a call made the caller pass it in
    // esi directly and dropped that mov (-2 bytes).
    if (buf[0])
        return buf[1];
    return 0;
}
