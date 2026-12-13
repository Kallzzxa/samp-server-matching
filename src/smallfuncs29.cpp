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
__declspec(noinline) static int Helper00405F60(int *src, int *dst,
                                               int pack, ...)
{
    // Batch 18: dummy positions (src, dst, pack) so the static
    // convention seats src=EAX, dst=ECX, pack=EDX as in orig
    // 0x00406230 (push len / mov ECX,cell2 / mov EAX,cell /
    // xor EDX,EDX). R9 (dst,pack,src) seated dst=EDX.
    if (src[0] > 0xffffff)
        dst[0] = src[0] + pack;
    else
        dst[0] = src[0];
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

// 0x00401240: expand (edi = code, eax = codesize, memsize on
// stack in orig). The unit itself is adopted from src/amx/amx.c
// (_expand, matched), so this local definition is only a shaped
// dummy for the in-TU caller 0x00401320.
// B19R10: shaped dummy mirroring upstream expand(code,
// codesize, memsize) parameter order/uses, variadic tail
// forcing memsize to the stack, plus a keep claimant declared
// first and live across a call. Dose history: R9 full local
// expand body (len,buf,dest) seated len=EDX/buf=ESI in the
// caller (lea ESI,[cod+hdr], len in EDX), which forced hdr=EDI
// in 0x00401320; orig lea EDI code / len=EAX / push memsize
// with hdr=ESI, and the rest of 0x00401320 was already
// same-size. keep should claim ESI inside the dummy so code
// seats EDI, codesize (short-lived compare) EAX, and the
// caller then seats hdr=ESI with orig tail scheduling.
__declspec(noinline) static void Func00401240(char *code,
                                               int codesize, ...)
{
    register char *keep = code + codesize;
    register char *buf = code;
    if (codesize > 0 && buf[codesize - 1] < 0)
        buf[1] = (char)Helper0049FA47(keep);
    if (keep[1])
        buf[2] = keep[1];
}

// 0x00401320: validate header, relocate (amx_Init-like)
// B19R9: full upstream amx_Init literal mirror (src/amx/amx.c)
// with struct-field accesses and plain hdr/data locals. Dose
// history: R8 partial mirror (register buf/hdr claimants +
// cast accesses + engineered tail temps) obj 218 vs orig 222;
// the suspected -4 is the merged defsize recheck (orig mov
// AX,[ESI+0xa] / cmp AX,0x18 je recheck / cmp AX,8 je check /
// fail 0x11 / recheck cmp AX,8 jne skip -- Round 8 note: plain
// cast re-read merged the recheck away at obj 218). Upstream
// statement order + field accesses should restore the recheck
// and orig tail scheduling (push EBX / mov EBX,[ESP+8] / mov
// EAX,[EBX+0x28] / test AH,AH / jns, push ESI past the flags
// test, push EDI at the compact test, hlw/stp/hea/stk field
// copies with the callback test scheduled before the stp/stk
// stores, pop EDI before the callback store, push EBX / mov
// [EBX+4],0 / call relocate). Version fields stay signed char
// for orig cmp byte[ESI+6],6/jl + cmp byte[ESI+7],8/jg near
// to the end fail12 block; goto fail12 kept (twin returns
// placed an early epilogue, -7 in R5/R7). Expect +4 to 222.
struct CHdr00401320 {
    int size; unsigned short magic; char file_version;
    char amx_version; unsigned short flags; unsigned short defsize;
    int cod; int dat; int hea; int stp; int cip; int publics;
    int natives; int libraries; int pubvars; int tags; int nametable;
};
struct CAmx00401320 {
    void *base; int cip; int callback; int m_c; int m_10; int m_14;
    int hea; int hlw; int stk; int stp; int flags;
};
int Func00401320(CAmx29 *amx, char *hdrp)
{
    CAmx00401320 *a = (CAmx00401320 *)amx;
    CHdr00401320 *hdr = (CHdr00401320 *)hdrp;
    if ((a->flags & 0x8000) != 0)
        return 0x16;
    if (hdr->magic != 0xf1e0)
        return 0x11;
    if (hdr->file_version < 6 || hdr->amx_version > 8)
        goto fail12;
    if (hdr->defsize != 0x18 && hdr->defsize != 8)
        return 0x11;
    if (hdr->defsize == 8) {
        unsigned short *namelength =
            (unsigned short *)((char *)hdr + hdr->nametable);
        if (*namelength > 0x1f)
            return 0x11;
    }
    if (hdr->stp <= 0)
        return 0x11;
    if ((hdr->flags & 4) != 0)
        // B19R10: upstream expand(code, codesize, memsize)
        // argument order for the shaped dummy above.
        Func00401240(hdr->cod + (char *)hdr, hdr->size - hdr->cod,
                     hdr->hea - hdr->cod);
    a->base = hdr;
    // B19R11: sentinel store via char-array struct member
    // with stp as the base register (R10 same-size, single
    // byte diff at +0x89: obj c7 44 06 fc mov [esi+eax-4],0
    // vs orig c7 44 30 fc mov [eax+esi-4],0 -- hdr=esi base /
    // stp=eax index canonicalised from data+(stp-dat-4);
    // orig stp=eax base / hdr=esi index / disp -4). The
    // struct-member form pinned the base in Func004039B0
    // (B18R3); data local dropped (folded away already).
    // Expect the one SIB byte to flip, size unchanged.
    {
        // B19R12: stp bound to a named pointer temp first
        // (R11 inline cast/member form INERT: same-size,
        // SIB at +0x89 still obj 06 [esi+eax-4] vs orig
        // 30 [eax+esi-4]; the inline (CArr*)hdr->stp base
        // canonicalised back to hdr=esi base / stp=eax
        // index).  A named char* temp is a distinct
        // pointer-typed value the address computation
        // should take as base (eax, freshly loaded from
        // [esi+0x18] as in orig) with hdr=esi as index,
        // flipping only the SIB byte, size unchanged.
        // Plain temp, not register: orig top is eax, a
        // register hint could claim callee-saved edi.
        // B19R13 (coordinator solo): integer-add order
        // stp + hdr - 4 (R12 named pointer temp INERT,
        // SIB still obj 06 vs orig 30).  Both operands
        // plain ints: the first addend should take the
        // SIB base (eax=stp) with hdr=esi as index,
        // flipping the one byte at identical size.
        // B19R14: reference-bound sentinel (R13 integer-add
        // order inert, SIB still obj 06 vs orig 30; pointer,
        // struct-member, named-temp, integer-add all
        // canonicalise hdr=esi base). Binding the address
        // to a reference first makes stp the address
        // computation's leading value; expect SIB flip
        // to [eax+esi-4], size unchanged.
        // B20R2: stp loaded through a pointer-typed
        // member view (reference sentinel B19R14
        // inert, SIB still obj 06 [esi+eax-4] vs
        // orig 30 [eax+esi-4]). Every prior form
        // made hdr the pointer-typed operand, so
        // canonicalisation took esi=hdr as SIB
        // base. Here stp itself is the char*
        // operand (eax, freshly loaded [esi+0x18]
        // as in orig) and hdr enters only as the
        // integer index: base/index should flip
        // to [eax+esi-4], size unchanged.
        // B20R3: subscript spelling (pointer-typed
        // stp member B20R2 inert, SIB obj 06
        // [esi+eax-4] vs orig 30 [eax+esi-4]).
        // stp_ptr[hdr-4] makes stp the subscript
        // base operand and hdr the index, the
        // orig base/index assignment.
        // B20R4: named char* temp from the
        // pointer-typed member, subscript on the
        // temp (subscript spelling B20R3 inert,
        // SIB obj 06 [esi+eax-4] vs orig 30
        // [eax+esi-4]). Named temp (R12) and
        // pointer member (B20R2) each inert alone;
        // combined, stp temp is the pointer base
        // (eax) with hdr=esi as index.
        // B20R5: volatile sentinel store (named
        // temp + subscript B20R4 inert, SIB obj 06
        // [esi+eax-4] vs orig 30 [eax+esi-4]). A
        // volatile access is sequenced as written
        // and may bypass the address canonicali-
        // sation that always takes hdr=esi as base,
        // flipping base/index at identical size.
        // Dose: destination-pointer temp, deref at
        // constant offset (volatile + named stp
        // temp + pointer member inert). The -4
        // now comes from dest[-1] on an int* temp
        // whose value is stp+hdr, so the address
        // tree is (stp+hdr)-4 with stp the leading
        // pointer operand, not stp[hdr-4]; folding
        // dest into the store should take eax=stp
        // as SIB base, esi=hdr as index, disp -4,
        // flipping the one byte at identical size.
        // B20R7 variant sweep: unsigned temp + unsigned
        // casts byte-match in CI (variant_check V6/V9 of
        // var_00401320_b.cpp, exact 222B). The unsigned
        // addend order makes stp the SIB base (eax) with
        // hdr=esi as index: [eax+esi-4] as orig.
        unsigned int off = (unsigned int)hdr->stp;
        ((int *)(off + (unsigned int)hdr))[-1] = 0;
    }
    a->hlw = hdr->hea - hdr->dat;
    a->stp = hdr->stp - hdr->dat - 4;
    a->hea = a->hlw;
    a->stk = a->stp;
    if (a->callback == 0)
        a->callback = 0x401070;
    a->cip = 0;
    Func004010D0(amx);
    return 0;
fail12:
    return 0x12;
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
    // Round 4: register i/j (orig i=EDX xor first, j=ECX
    // param dec) and single-temp swap below (orig loads
    // AL/BL before both stores; two-temp form same-size).
    // Round 7: len parameter itself is j, decremented in
    // place (orig xor EDX / dec ECX / test ECX at entry,
    // dec ECX at the loop bottom; separate j=len-1 local
    // same-size mismatch).
    register int i = 0;
    len--;
    // Round 9: explicit *(s + j) (R8 subscript s[j] still
    // encoded [ECX+ESI] at +0x15/+0x1b, canonicalised to
    // *(j + s); orig [ESI+ECX] has s as base, matching the
    // *(i + s) i-access [EDX+ESI] first-addend-as-base rule).
    // Batch 18 R3: array-of-char struct member for the
    // j access (orig [ESI+ECX] s base / j index; pointer
    // and integer-base forms canonicalised to [ECX+ESI]
    // in R9/B18R1/R2), *(i + s) keeps [EDX+ESI] i base.
    {
        struct CRev29 { char c[1]; };
        // Round 5: explicit j>0 guard + do-while (orig
        // dec ECX / test ECX / jle exit before push EBX,
        // bottom mov EAX,ECX / sub EAX,EDX / test / jg;
        // rotated while(j-i>0) same-size mismatch).
        // Round 6: early-return guard (orig dec ECX / test
        // / jle to the shared mov EAX,ESI return, push EBX
        // only on the loop path; guard-around-loop form
        // same-size mismatch).
        if (len <= 0)
            return s;
        do {
            char t = *(i + s);
            *(i + s) = ((CRev29 *)s)->c[len];
            ((CRev29 *)s)->c[len] = t;
            i++;
            len--;
        } while (len - i > 0);
    }
    return s;
}

// 0x004039E0: integer to string (eax = value, ecx = hex, edx = width,
// buf on stack in orig; noinline so the COMDAT is emitted at all)
__declspec(noinline) static char *Func004039E0(int value, int hex,
                                               volatile int widthp,
                                               char *bufp)
{
    // B19R6: volatile width param (obj width on stack,
    // reloaded to EDX, w=EDI/neg=EBX; orig width=EDX ->
    // w=EBX, neg=EDI, count push-ECX slot; volatile read
    // should pin width to EDX and rotate w/neg/count
    // onto orig seats. Unmangled, no row change).
    // Batch 18: register aliases w=width (EBX, orig mov
    // EBX,EDX) and b=buf (EBP, orig mov EBP,[esp+0x10]),
    // neg declared before i for neg=EDI/i=ESI; R9 register
    // neg seated neg=EBX/width=EDI, obj 185 vs orig 182.
    // B19R2: count plain, declared first (orig push ECX
    // count slot first, sub EBX,ESI / mov ECX,EBX / count
    // slot store / EDX=count across REP; R1 unsigned char
    // pad inert at obj 193 vs orig 182, count-as-w-alias
    // frame has no push-ECX slot).
    // B19R3: count volatile (R2 plain count obj 195 vs
    // orig 182, entry mov instead of orig push ECX count
    // slot -- plain count stayed register-resident and w
    // stayed live across the memset; volatile forces the
    // home slot + store/reload around REP as in orig and
    // frees EBX for the BL/BH pad copies).
    // B19R4: count plain again (R3 volatile count
    // hurt: 195 -> 197 vs orig 182, entry still mov
    // not orig push ECX count slot) combined with
    // plain pad below.
    // B19R5: count initialised from hex (R4 plain count
    // + plain pad still obj 195 vs orig 182, entry mov
    // vs orig push ECX; ECX=hex at entry, so push ECX
    // is the count home slot allocated by storing hex
    // into it -- count=hex should emit push ECX first,
    // give count its slot for the REP store/reload and
    // drop the register-count traffic).
    // B19R6: count uninitialised again (R5 count=hex
    // inert at obj 195 vs orig 182, entry still mov not
    // push ECX; with width pinned the count home slot
    // should appear as orig push ECX).
    int count;
    register int w = widthp;
    register char *buf = bufp;
    // Batch 18 R3: neg/i register too, declared after
    // w/buf (orig neg=EDI/i=ESI, xor EDI before xor ESI,
    // neg homed in the buf param slot around memset;
    // obj 193 vs orig 182 with plain neg/i).
    // Round 4: neg homed in the bufp parameter slot (orig
    // xor EDI,EDI / mov [buf slot],EDI at entry and after
    // neg=1, reload from that slot after the memset REP
    // clobbers EDI; register neg/i obj 193 vs orig 182).
    int &neg = *(int *)&bufp;
    // B18R14: neg zeroed before i (orig xor EDI,EDI /
    // xor ESI,ESI, neg slot store after mov EBX,EDX;
    // i-initialised-first form obj 193 vs orig 182).
    register int i;
    neg = 0;
    i = 0;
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
            value /= 10;
            i++;
        } while (value > 0);
    } else {
        unsigned int v = (unsigned int)value;
        do {
            // Round 5: register byte c/pad (orig c=AL
            // cmp AL,0x39 with store before the +7 fixup,
            // pad=AL duplicated into BL/BH for memset;
            // plain byte locals obj 193 vs orig 182).
            register char c = (char)('0' + (v & 0xf));
            *(i + buf) = c;
            // Round 8: mutate c in place (orig add AL,7 / store
            // AL; (c+7) expression obj 189 vs orig 182).
            if (c > '9') {
                c += 7;
                *(i + buf) = c;
            }
            // Round 9: shift before inc (orig shr ECX,4 /
            // inc ESI / test ECX; inc-first obj 189 vs 182),
            // decimal arm likewise divides before inc.
            v >>= 4;
            i++;
        } while (v);
    }
    {
        // Round 9: pad selected by ternary before the w
        // negation (orig mov AL,'0' / neg EBX on the w<0
        // arm, mov AL,' ' fallthrough, cmp ESI,EBX after;
        // if/else pad form obj 189 vs orig 182).
        // Round 10: ternary pad reverted (obj 194 vs orig
        // 182, R9 regression; if/else pad with the R9
        // shift/divide-before-inc order kept).
        // B18R14: R13 plain int pad reverted (obj
        // 193 -> 196 vs orig 182; register char pad
        // restored, orig pad=AL with BL/BH copies from
        // the memset expansion).
        // B19: unsigned char pad (orig pad=AL, BL/BH
        // copies for memset; signed register char pad
        // obj 193 vs orig 182, push EBX first vs orig
        // push ECX count slot).
        // B19R4: pad plain (register pad may be pinning
        // EBX/w live across the memset REP; orig pad=AL
        // with BL/BH copies made by the memset expansion
        // itself, no dedicated pad register).
        // B19R7: register pad in the width-pinned seat
        // context (R6 volatile width 195 -> 185 vs orig
        // 182; plain pad was R4 dose in the old seat
        // rotation -- register pad should drop its slot
        // traffic, orig pad=AL with BL/BH memset copies).
        register unsigned char pad;
        if (w < 0) {
            pad = '0';
            w = -w;
        } else {
            pad = ' ';
        }
        if (i < w) {
            // Batch 18 R2: count computed in w itself (orig
            // sub EBX,ESI, n in EBX for the BL/BH pad copies)
            // and i + buf memset destination (orig
            // lea EDI,[ESI+EBP], i base / buf index).
            // Round 6: separate count local (orig sub
            // EBX,ESI / mov ECX,EBX / count saved to the
            // push-ECX slot, EDX=count across REP, ESI+=EDX
            // after; w-=i form obj 193 vs orig 182).
            // Round 7: count inline in the memset call and
            // i assigned w after it (orig sub EBX,ESI count
            // in EBX for the BL/BH pad copies, count slot
            // store, EDX=count across REP, ESI+=EDX; named
            // n local obj 195 vs orig 182).
            // Round 11: named count, i += count after the
            // memset (orig sub EBX,ESI count, count slot
            // store, EDX=count across REP, add ESI,EAX
            // after; inline w-i with i=w obj 189 vs 182,
            // w kept live across the memset).
            {
                count = w - i;
                memset(i + buf, pad, (unsigned int)count);
                i += count;
            }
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
// Round 9: parameter positions permuted (state, fill, prec,
// width, c, sign) -- identical type sequence, same mangling.
// R8 obj by position: state=stack, sign=EBP, width=ESI,
// prec=EDI, c=EAX, fill=EBX; orig state=ECX, sign=EBX,
// width=EDI, prec=ESI, c/fill on stack (fill loaded to EBP).
// Putting sign/fill and width/prec in each other's positions
// should rotate the callee-saved assignment onto orig's.
// B19: volatile state pointer param (obj loaded state
// from [ESP+4] at entry; orig state=ECX, mov EDX,[ECX] /
// cmp EDX,3 / mov AL,c -- volatile-param lever to pin
// the register-arg seat; mangling changes, see report).
// B19R3: volatile dropped again + anchor call reshaped
// to mirror the orig caller at 0x403eb1 (lea ESI/EDI/
// EBX/ECX of plain locals for prec/width/sign/state,
// c/fill pushed; R1/R2 volatile state still obj mov
// ECX,[ESP+4] at entry same-size -- volatile is forcing
// the stack seat here, the caller shape is the lever;
// mangling back to PAH..., see report row).
// B19R8: upstream formatstate mirror (src/amx/amxcons.c)
// + orig decode: width/prec positions swapped back
// (R7 obj width=ESI/prec=EDI, orig width=EDI/prec=ESI
// -- volatile c flipped the R6 seat prediction), c
// plain again (volatile c put c at [ESP+8] pre-push,
// orig mov AL,[ESP+4] first stack slot), checkdot
// restructured below. Mangling unchanged (same type
// sequence); anchor args swapped to match.
// B19R10: upstream formatstate parameter order (c, state,
// sign, decpoint, width, digits) with fill=sign char and
// sign=decpoint in this file's names. Dose history: R9 loop
// anchor still seated state on the stack (obj mov ECX,[ESP+4]
// at +1, c in AL, sign=EBP/fill=EBX/width=ESI/prec=EDI by
// position); orig mov EDX,[ECX] state=ECX, mov AL,[ESP+4] c
// first stack slot, fill loaded EBP from the second stack
// slot, sign=EBX, width=EDI, prec=ESI -- exactly the seats
// this order predicts (c/fill stack, state ECX, sign EBX,
// width EDI, prec ESI). Mangling changes, row in report;
// anchor30 args reordered to match.
// B19R11: parameter positions swapped in both pairs
// (c, state, sign, fill, prec, width) + upstream
// formatstate if/else-if/break body below. Dose history:
// R10 obj seats by position state=ECX, fill=EBX,
// sign=EBP-from-stack, width=ESI, prec=EDI, obj 208
// (184 code + pad + 16 table) vs orig 204; orig seats
// state=ECX, sign=EBX, fill=EBP-from-stack, width=EDI,
// prec=ESI. Swapping fill<->sign and width<->prec
// positions should seat every pointer as orig (same
// type sequence, mangling unchanged; anchor30 args
// reordered to match). Body: orig layout is case0 /
// return-1 / case1 / shared checkdot / fill-space /
// case2 / shared dot-test+return-1 / case3 / shared
// return-0, with near ja to the far default -- the
// upstream if/else-if chain with break (duplicated
// return-0 epilogues, merged dot-test/checkdot arms)
// is that shape; R10 goto-checkdot form put fail
// first, cross-jumped default to a near xor (short
// ja) and shrank code to 184. Expect code 192 =
// orig, obj total 208. NOTE inventory boundary: orig
// jump table at +0xc0 has FOUR entries in the exe
// (4b/71/ad/d6 3d4000, case3 at +0xa6), next function
// 0x403e00 -- real extent 208, checker orig 204
// truncates the 4th table entry (coordinator fix).
__declspec(noinline) static int Func00403D30(char c, int *state,
                                             char *sign, char *fill,
                                             int *prec, int *width)
{
    // B19R6: prec/width positions swapped + volatile c
    // (R5 direct params obj seats by position: state=
    // stack, sign=EBX, pos3=ESI, pos4=EDI, c=EAX, fill=
    // EBP-from-stack; orig state=ECX, sign=EBX, width=
    // EDI, prec=ESI, c/fill on stack -- swapping the
    // same-typed prec/width positions seats prec=ESI/
    // width=EDI as orig, volatile c should force its
    // stack home + mov AL,[ESP+4] and free ECX for
    // state. Mangling unchanged: same type sequence,
    // volatile char unmangled; anchor args swapped).
    // Round 4: register aliases declared prec/width/sign
    // (orig prec=ESI, width=EDI, sign=EBX, state=ECX, c on
    // stack, fill loaded to EBP; natural-parameter form
    // B18R3 same-size mismatch, earlier alias orders were
    // sign-first).
    // Round 5: register state alias declared first
    // (orig state=ECX loaded [ECX] at entry, sign=EBX,
    // width=EDI, prec=ESI, fill=EBP; param-direct state
    // same-size mismatch).
    // Round 6: aliases in orig register order state/sign/
    // width/prec (ECX/EBX/EDI/ESI; prec/width/sign order
    // same-size mismatch, width/prec seats swapped).
    // Round 8: fill alias declared first (orig push EBP /
    // mov EBP,fill before the switch jump, state=ECX,
    // sign=EBX, width=EDI, prec=ESI; fill-last same-size).
    // Round 9: state value cached before the fill alias
    // (orig mov EDX,[ECX] / cmp EDX,3 / mov AL,c / push
    // EBP / mov EBP,fill / ja default / jmp table; fill-
    // alias-first form same-size mismatch, EBP load
    // scheduled before the state load).
    // Round 11: unsigned state value (orig mov EDX,[ECX] /
    // cmp EDX,3 / ja default, byte-table-free jump table;
    // signed st same-size mismatch).
    // B19R2: single volatile read via state2 (R1 volatile
    // state param obj 208 vs orig 204: st=*state plus
    // state2=state below read the volatile pointer twice;
    // orig mov EDX,[ECX] once at entry).
    // B19R7: no state2 alias, state param used directly
    // (R6 swap+volatile c obj 208 vs orig 204; the alias
    // copy may cost the extra bytes and push state off
    // ECX -- orig mov EDX,[ECX] on the param itself).
    unsigned int st = (unsigned int)*state;
    // Round 10: c cached in a register char alias (orig
    // mov AL,[ESP+4] once before push EBP, cmp AL,imm in
    // every case, movsx EAX/EDX,AL for the digits; param-
    // direct c same-size mismatch).
    register char c2 = c;
    // B19R5: sign/width/prec/fill params used directly,
    // no register aliases (R4 pointer-variable anchor
    // inert: obj mov ECX,[ESP+4] state from stack at
    // +1, orig mov EDX,[ECX] state=ECX, sign=EBX,
    // width=EDI, prec=ESI, fill=EBP; four alias copies
    // may exhaust the register convention and push
    // state to the stack -- direct params should seat
    // all five pointers in registers as orig).
    // B19R8: orig checkdot layout -- case 1 falls to
    // the decpoint store UNCONDITIONALLY (orig digit
    // jl/jg straight to mov [EBX],AL / mov [ESI],0 /
    // mov [ECX],3), only case 2 tests '.'/',' before
    // jumping there (orig cmp AL,'.'/je, cmp AL,','/
    // je, mov EAX,1). R7 shared '.' test in checkdot
    // added the test pair on the case-1 path too and
    // obj was 208 vs orig 204. Upstream formatstate
    // duplicates the decpoint arm per case; this
    // shared-store form is the orig branch shape.
    // B19R11: upstream formatstate structure (if/else-if
    // chains, break to shared return 0, duplicated
    // dot-test/checkdot arms in case 1 and 2 for the
    // compiler to merge) with SA-MP semantics (prec init
    // 3, '+'/' ' set *fill=' ', case-1 digit sets width).
    switch (st) {
    case 0:
        if (c2 == '%') {
            *state = 1;
            *fill = 0;
            *sign = '.';
            *width = 0;
            *prec = 3;
        } else {
            return -1;
        }
        break;
    case 1:
        if (c2 == '+' || c2 == ' ') {
            *fill = ' ';
        } else if (c2 >= '0' && c2 <= '9') {
            *width = c2 - '0';
            *state = 2;
        } else if (c2 == '.' || c2 == ',') {
            *sign = c2;
            *prec = 0;
            *state = 3;
        } else {
            return 1;
        }
        break;
    case 2:
        if (c2 >= '0' && c2 <= '9') {
            *width = *width * 10 + (c2 - '0');
        } else if (c2 == '.' || c2 == ',') {
            *sign = c2;
            *prec = 0;
            *state = 3;
        } else {
            return 1;
        }
        break;
    case 3:
        if (c2 >= '0' && c2 <= '9') {
            *prec = *prec * 10 + (c2 - '0');
        } else {
            return 1;
        }
        break;
    }
    return 0;
}

// 0x004041B0: find value or negated value (edi = array, ebx = count,
// amx/value on stack in orig)
__declspec(noinline) static int Func004041B0(int *array, void *amx,
                                             int value, int count)
{
    // Round 9: amx/value positions swapped (mangling becomes
    // PAHPAXHH -- coordinator row change). R8 obj by
    // position: value=stack reload, amx=EBP; orig value=EBP,
    // amx reloaded from its stack slot into EDX per
    // iteration, array=EDI/count=EBX both.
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
    // Batch 18: n declared first (orig push ECX slot
    // [EBP-4] for n), register aliases node=ESI/size=EBX/
    // buf=EDI in orig seat order; R9 obj 194 vs orig 185.
    // Batch 18 R2: declaration order n/size/node/buf for
    // orig push ECX(n slot)/EBX(size)/ESI(node), EDI(buf)
    // pushed after the size test (B18R1 n/node/size/buf).
    // Round 4: plain locals declared node/size/buf/n
    // (orig push ECX n slot / EBX size / ESI node, EDI buf
    // after the size test; register-alias form obj 204 vs
    // orig 185, worse than R9 plain 194).
    // Round 5: n declared first plain (orig push ECX
    // n slot [EBP-4] before push EBX/ESI, node=ESI,
    // size=EBX, buf=EDI pushed after the size test)
    // plus goto-fail layout below (orig single shared
    // return-0 epilogue; nested if(buf&&nodep) form
    // obj 204 vs orig 185, duplicated epilogues).
    int n;
    // B19R6: register node/size/buf aliases in orig seat
    // order (R5 obj node spilled to the n slot, size=EDI,
    // pack=ESI, buf=EBX at 182 vs orig 185; orig node=
    // ESI, size=EBX, buf=EDI, pack transient EAX/ECX
    // reloads from the field -- register aliases should
    // evict pack from ESI back to field reloads, +3).
    register CParams29 *node = (CParams29 *)nodep;
    register int size;
    register char *buf;
    // Round 7: cell lives in the nodep parameter slot
    // (orig lea EAX,[EBP+0xc] for &cell, cell reloaded
    // from [EBP+0xc] for the null test, the 0x403250
    // push and mov EDI,EAX into 0x404ef0; casting nodep
    // directly obj 204 vs orig 185).
    int *&cell = *(int **)&nodep;
    // Round 9: pack de-hoisted, node->m_10 reloaded at
    // each use (orig mov EAX,[ESI+0x10] test before the
    // size shift, mov ECX,[ESI+0x10] retest after the
    // alloca, mov ECX,[ESI+0x10] again for the 0x403250
    // push; hoisted pack local same-size mismatch).
    // Round 10: de-hoist reverted (obj 204 vs orig 185,
    // R9 regression); pack hoisted local restored.
    // Round 12: size loaded/tested before pack (orig
    // mov EBX,[ESI+0xc] / test EBX / push EDI / jle zero,
    // then mov EAX,[ESI+0x10] pack test / shl EBX,2;
    // pack hoisted before the size load obj 204 vs 185,
    // R9 full de-hoist also 204 -- this keeps one pack
    // local, only its load moves after the size test).
    size = node->m_c;
    // Round 6: shared zero epilogue (orig push EDI before
    // the size test, jle to the common return-0 epilogue
    // the fail path falls into; early return duplicated
    // the epilogue, obj 204 vs orig 185).
    if (size <= 0)
        goto zero;
    {
    int pack = node->m_10;
    // Round 11: shift form (orig shl EBX,2 on the pack
    // arm; size *= 4 obj 204 vs orig 185).
    if (pack)
        size <<= 2;
    Helper00403100(amx, node->m_8, &cell);
    buf = (char *)_alloca(size);
    if (!buf || !cell)
        goto fail;
    {
        // B19R2: R1 field retest reverted (182 -> 197 vs
        // orig 185); pack local test restored, dummy1
        // below reloads the field instead.
        if (pack) {
            // Batch 18 R3: second dummy short copies the
            // pack already in ECX (orig ECX=node->m_10 from
            // the test load, EDX garbage at the 0x405340
            // call; the (short)amx dummy forced a stack
            // reload/movsx setup, obj 194 vs orig 185).
            // B18R14: volatile n store (orig mov
            // [EBP-4],EAX scheduled after the 0x403250
            // pushes, mov EAX,[EBP-4] reload after the
            // call; plain n assignment same-size).
            // B19R3: dummy1 back to (short)pack (R2 field
            // dummy1 obj 190 vs orig 185; (short)pack form
            // was 182) and the +3 dose moved to the
            // 0x403250 pack push as a field reload (orig
            // mov ECX,[ESI+0x10] / push ECX after the
            // 0x405340 call, cell reload mov EDX,[EBP+0xc];
            // B18R14 field reload overshot in the old
            // 193 context, untried on the 182 base).
            *(volatile int *)&n = Func00405340(size,
                             (short)pack, (short)pack,
                             (char *)node->m_4, buf);
            // B19R4: pack local restored for the 0x403250
            // push (R3 field reload exploded obj to 201
            // vs orig 185 from the 182 (short)pack base;
            // revert that dose, keep dummy1=(short)pack
            // and the volatile n store).
            // B19R5: cell re-read from its volatile
            // nodep slot for the 0x403250 push (R4 pack
            // local restored obj 182 vs orig 185; orig
            // mov EDX,[EBP+0xc] cell reload before the
            // pushes is exactly the missing 3 bytes --
            // the plain cell reference may be cached in
            // a register across the 0x405340 call).
            // B19R7: pack field reload for the push in
            // the register-node context (R6 register
            // aliases inert at 182 vs orig 185; orig
            // mov ECX,[ESI+0x10]/push ECX is the missing
            // 3 bytes -- R3 field reload exploded when
            // node was spilled, node=ESI register now).
            Func00403250((char *)*(int *volatile *)&nodep,
                         buf, node->m_10, 0, size);
            return n;
        }
        return Helper00404EF0(cell, (void *)node->m_4, size, 1);
    }
    }
fail:
    Helper004030F0(amx, 10);
zero:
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
    // Batch 18 R3: register node alias (orig node=ESI
    // pushed after amx=EBX, len temp=EDI; plain node
    // local same-size mismatch in B18R2).
    // Round 4: register amx alias declared before node
    // (orig push EBX amx first, then ESI node, EDI later;
    // node-only alias same-size mismatch).
    register void *amx2 = amx;
    register CParams29 *node = (CParams29 *)nodep;
    // Round 7: volatile cell/cell2 (orig cell/cell2/len
    // all reloaded from their stack slots after the
    // second 0x403100 -- mov EDI,[cell] / mov EAX,[cell2]
    // / mov EDX,[len] into 0x406100, cell also reloaded
    // for 0x4031d0; plain locals obj 160 vs orig 168,
    // register-cached across the calls).
    // B19R6: cell/cell2 as a frame struct (obj push ECX
    // 4-byte frame + pop ECX epilogues, orig sub ESP,8 +
    // add ESP,8 x3; struct temp should reserve the full
    // 8-byte frame as orig).
    struct CCells29 { int *volatile cell; int *volatile cell2; } fr;
    // Batch 18 R2: len lives in the nodep parameter slot
    // (orig lea EDX,[node slot] for &len, clamp store and
    // final load hit that slot; frame is sub ESP,8 for
    // cell/cell2 only).
    // Round 8: len is a volatile reference (orig len slot
    // reloaded for the clamp store, mov EDX,[len] into
    // 0x406100 and mov EAX,[len] at return; plain ref
    // obj 160 vs orig 168).
    // Round 12: len plain reference again, cell/cell2
    // volatile kept (orig addr lea uses EAX clamped-len
    // value, no len reload before 0x4061c0, reloads only
    // after the calls into 0x406100/at return; volatile
    // len + src/dst temps obj 162 vs orig 168).
    int &len = *(int *)&nodep;
    int result;
    Helper00403100(amx2, node->m_8, (int **)&fr.cell);
    Helper004031D0((int)fr.cell, (int *)&len);
    // Batch 18: cap local loaded first (orig mov
    // ECX,[ESI+0xc] / mov EAX,len / cmp EAX,ECX / jl past
    // lea EAX,[ECX-1]; R9 reversed comparison still seated
    // field=EAX/len=ECX, same size).
    int lenv;
    {
        // Round 9: plain cap, len > cap - 1 clamp test
        // (orig mov ECX,[ESI+0xc] / mov EAX,len / cmp
        // EAX,ECX / jl skip / lea EAX,[ECX-1] / len slot
        // store; register cap + len>=cap obj 162 vs 168).
        // Round 10: plain cap with len >= cap test (orig
        // cmp EAX,ECX / jl skip is len<cap; plain cap +
        // len>cap-1 obj 162 vs orig 168, register cap +
        // len>=cap also 162 -- combination untried).
        // B19R3: cap via volatile field read (orig mov
        // ECX,[ESI+0xc] before mov EAX,[len] / cmp
        // EAX,ECX; plain cap load may fold into the cmp).
        // B19R6: plain cap + named lenv temp (obj cap=EAX/
        // len=ECX swapped vs orig cap=ECX/len=EAX, plus a
        // volatile len reload before the addr lea; lenv
        // holds the clamped value in EAX through the lea
        // as orig, cap plain should seat ECX).
        int cap = node->m_c;
        lenv = *(volatile int *)&len;
        if (lenv >= cap)
            len = lenv = cap - 1;
    }
    // Round 5: inverted tests with goto (orig test
    // EAX / jz unpack fallthrough to the error return,
    // test result / jz return-len, three separate
    // epilogues; positive-return form obj 160 vs orig
    // 168, epilogues cross-jumped/merged).
    // Round 6: explicit addr local (orig mov ECX,node->m_4
    // / lea ECX,[ECX+EAX*4+3] addr in ECX, mov EDI,EBX
    // amx; inline expression obj 160 vs orig 168).
    {
        // B19R3: addr built in two steps, field added
        // last (R2 volatile slot reads + inverted test
        // inert at obj 160 vs orig 168; orig mov
        // ECX,[ESI+4] / lea ECX,[ECX+EAX*4+3] / mov
        // EDI,EBX -- single-expression addr lets obj
        // fold the field load into the lea addressing
        // and skip the ECX home; two-step should restore
        // the mov+lea pair and part of the missing 8).
        // B19R4: addr from a volatile len-slot re-read
        // (R3 two-step addr + volatile cap moved obj
        // 160 -> 165 vs orig 168; orig reloads the len
        // slot after the clamp store before the lea --
        // the extra mov EAX,[len slot] is ~3 bytes,
        // exactly the remaining delta).
        // B19R6: single-expression addr from lenv (obj
        // lea EAX,[EAX*4+3]/add ECX,EAX split vs orig
        // mov ECX,[ESI+4]/lea ECX,[ECX+EAX*4+3]).
        int addr = node->m_4 + lenv * 4 + 3;
        // B19R5: node->m_4 via a named temp (R4 volatile
        // len re-read moved obj 165 -> 167 vs orig 168;
        // orig mov ECX,[ESI+4] / lea ECX,[ECX+EAX*4+3]
        // homes the field in ECX before the lea -- the
        // direct += may fold the field load into the
        // lea addressing, the temp should restore the
        // mov+lea pair, +1).
        // B19R7: positive test, unpack fallthrough
        // (R6 same-size, diff +0x51 orig je +0x12/push
        // 0xa error arm vs obj jne unpack; orig jumps
        // to the error return and falls through to
        // unpack -- inverting flips polarity/block
        // order at the same size).
        if (Func004061C0(amx2, addr))
            return Helper004030F0(amx2, 10);
    }
    Helper00403100(amx2, node->m_4, (int **)&fr.cell2);
    // Round 11: explicit src/dst temps (orig mov EDI,
    // [cell] / mov EAX,[cell2] / mov EDX,[len] reload
    // order into 0x406100; direct cell/len/cell2 args
    // obj 162 vs orig 168).
    // B19R2: volatile slot reads direct as arguments, no
    // src/dst temps (R1 register temps inert at obj 160
    // vs orig 168; orig mov EDI,[cell] / mov EAX,[cell2]
    // / mov EDX,[len] reloads before add ESP,0xc, len
    // reloaded again at the return -- the three slot
    // reloads plus return reload are the missing 8).
    result = Func00406100(*(int *volatile *)&fr.cell,
                          *(volatile int *)&len,
                          *(int *volatile *)&fr.cell2);
    // B19R2: result test inverted (orig test EAX / jz to
    // the return-len epilogue, error fallthrough; the
    // if(!result) form may cross-jump the epilogues).
    if (result)
        return Helper004030F0(amx2, result);
    return *(volatile int *)&len;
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
    // Round 4: register node/start aliases, count plain
    // (orig EDI=node then count, ESI=start coalesced with
    // i via DEC ESI; count-only register same-size).
    register CParams29 *node = (CParams29 *)nodep;
    // Batch 18 R2: cell lives in the nodep parameter slot
    // (orig lea EAX,[node slot] for &cell, cell reloaded
    // from that slot around the 0x406170 calls; the
    // push ECX slot is len).
    // Round 8: cell is a volatile reference (orig cell slot
    // reloaded mov EDX,[cell] at the packed-loop back edge
    // and before the unpacked loop; plain ref same-size).
    // Round 9: cell de-volatilised (volatile ref same-
    // size in R8, obj now 222 vs orig 214; orig cell
    // slot reloads come from the 0x406170 calls and the
    // unpacked loop's aliasing, not volatile pinning).
    int *&cell = *(int **)&nodep;
    int len;
    register int start;
    int count;
    // Round 5: register i (orig i=ESI coalesced from
    // start via dec ESI after the cell load, count=EDI;
    // plain i same-size mismatch).
    register int i;
    Helper00403100(amx, node->m_4, (int **)&cell);
    Helper004031D0((int)cell, &len);
    start = node->m_8;
    count = node->m_c;
    count -= start;
    if (start >= len || count <= 0)
        return 0;
    if (start + count > len)
        count = len - start;
    i = start - 1;
    // B19R7: countp pointer home for count (R6 pointer-
    // typed idx inert, only diffs lea ModRM +0x73/+0xa2
    // orig [EDI+ESI] count base vs obj [ESI+EDI]; a
    // char* countp live across both loops should take
    // the EDI seat itself and be the lea base, i index).
    register char *countp = (char *)count;
    if ((unsigned int)*cell > 0xffffff) {
        // Round 7: register c (orig c=BL, push EBX only
        // on the packed path, test BL,BL before the store
        // and jnz back; plain char c same-size mismatch).
        register char c;
        do {
            i++;
            // Batch 18 R3: subscript-address form (orig
            // lea EAX,[EDI+ESI] count=EDI base / i index;
            // (char *)count + i addition canonicalised to
            // [ESI+EDI] in B18R2).
            // B19R2: i + count operand order (R1 struct-
            // member form inert: obj lea EAX,[ESI+EDI]
            // i base, orig [EDI+ESI] count base at +0x73
            // and +0xa2; start+count above already encodes
            // count as base, so base follows the second
            // operand here).
            // B19R3: pointer-subscript address form (R2
            // i+count inert, integer addition canonicalises
            // to i base; &((char*)count)[i] makes count
            // the pointer base and i the index, expect
            // lea EAX,[EDI+ESI] as orig, same size).
            // B19R4: two-step idx (R3 pointer-subscript
            // inert, only diffs are the two ModRM bytes
            // +0x73/+0xa2 orig 0x37 obj 0x3e = lea base
            // EDI(count) vs ESI(i); idx=count then
            // idx+=i makes count the initial value the
            // lea is built from, expect [EDI+ESI]).
            // B19R5: idx built i-first, count added last
            // (R4 count-first two-step inert, only diffs
            // the two lea ModRM bytes +0x73/+0xa2 orig
            // [EDI+ESI] count base vs obj [ESI+EDI] i
            // base; start+count above encodes count as
            // base, i.e. base follows the last-added
            // operand -- idx=i then idx+=count should
            // flip both leas to [EDI+ESI], same size).
            // B19R6: pointer-typed idx (R5 i-first two-step
            // inert, lea base still ESI(i) vs orig EDI
            // (count) at +0x73/+0xa2; a char* idx built
            // from count makes count the pointer base of
            // the lea, i the index -- expect [EDI+ESI]).
            int idx = (int)&countp[i];
            // B18R14: R13 volatile cell read reverted
            // (same-size -> obj 220 vs orig 214; plain
            // cell restored for the source 0x406170 call).
            c = *Func00406170(idx, (char *)cell);
            // Round 11: named dst temp (orig mov EAX,ESI /
            // call 0x406170 / test BL,BL / mov [EAX],BL,
            // dst pointer in EAX across the test; direct
            // *Func00406170 store same-size mismatch).
            {
                // Round 12: register dst (orig mov EAX,ESI
                // / call 0x406170 / test BL,BL / mov
                // [EAX],BL, dst in EAX across the test;
                // plain named dst same-size mismatch).
                register char *dst = Func00406170(i, (char *)cell);
                *dst = c;
            }
        } while (c);
        // B18R14: inverted i test (orig test ESI,ESI /
        // pop EBX / jnz return-1, zero arm falls through
        // to the *cell = 0 store; i == 0 form same-size).
        if (i != 0)
            return 1;
        *cell = 0;
        return 1;
    }
    // Round 9: explicit dst/src pointers stepped in the
    // loop (orig lea ECX,[EDI+ESI] / lea EAX,[ESI*4] /
    // shl ECX,2, then mov ESI,[ECX+EDX+4] / add ECX,4 /
    // add EAX,4 / mov [EAX+EDX],ESI / cell reload / cmp
    // [EAX+EDX],0; indexed cell[i]=cell[count+i] form
    // obj 222 vs orig 214).
    // Round 10: indexed loop restored, plain cell kept
    // (R9 changed both at once: volatile+indexed 222,
    // plain+pointers 190 vs orig 214 undershoot; orig
    // strength-reduced offsets + cell slot reload each
    // iteration is the indexed form compiled down).
    do {
        i++;
        // B19R3: pointer-subscript index (see packed
        // loop; orig lea ECX,[EDI+ESI] count base at
        // +0xa2 before shl ECX,2 strength reduction).
        // B19R4: two-step idx2, same dose as packed loop.
        {
            // B19R6: pointer-typed idx2, same dose as the
            // packed loop above for the +0xa2 lea.
            cell[i] = cell[(int)&countp[i]];
        }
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
// B19R10: dst/len parameter positions swapped (R9 obj seated
// len=ECX->ESI and dst=EAX->EDI by position; orig len=EAX->ESI,
// dst=ECX->EDI, src stack->EBX -- swapping the first two
// positions seats both as orig; mangling changes, row in
// report, anchor args swapped) and split zero-init dropped
// below.
__declspec(noinline) static int Func00406D10(char *dstp, int len,
                                             volatile short dummy,
                                             const unsigned char *src)
{
    // B19R6: volatile dummy (obj src=EDX register arg,
    // ebx=src+2 formed in-loop, frame 0x14; orig dummy=
    // EDX, src on stack loaded EBX at entry, frame 0x10
    // -- volatile dummy should pin EDX and push src to
    // its stack slot. Volatile short unmangled).
    // Batch 18 R2: explicit src/len/dst register aliases
    // declared in orig push order EBX/ESI/EDI (orig sub
    // ESP,0x10, push EBX src slot / push ESI len=EAX /
    // push EDI dst=ECX, src slot stored back each
    // iteration, a=EDX/b=EAX/c=EBP/d slot).
    // B19R9: upstream uuencode literal param use, no s/n/dst
    // aliases and no src=s writeback (R8 split zero-init +
    // ENC mirror still obj 246 vs orig 242, frame sub ESP,0x14
    // vs orig 0x10 at +2 -- one extra frame slot across every
    // alias form since R3; orig frame is exactly the split[4]
    // homes, len EAX->ESI / dst ECX->EDI / src stack slot
    // stored back each iteration mov [ESP+0x24],EBX). Writing
    // the params directly (len-=3, dstp++, src+=3) should home
    // src in its stack slot and drop the extra frame slot, -4.
    // Round 7: locals declared d,c,b,a (obj 240 vs orig 242;
    // orig a=EDX, b=EAX, c=EBP, d in its own stack slot
    // [esp+0x1c] reloaded for the fourth output, src slot
    // stored back each iteration).
    // Round 8: a,b,c,d declaration order and unified ternary
    // outputs below (R7 obj push ECX frame, len=EDI/dst=ESI,
    // 240 vs orig 242; orig sub ESP,0x10 frame, len=ESI/
    // dst=EDI, a=EDX/b=EAX/c=EBP/d stack slot).
    // Batch 18 R3: register c (orig c=EBP, push EBP only
    // on the loop path with a home-slot load, d in its
    // stack slot; plain a,b,c,d obj 239 vs orig 242).
    // Round 4: register a/b too (orig a=EDX, b=EAX, c=EBP,
    // d stack slot; plain a/b obj 239 vs orig 242).
    // B19R2: a/b/c/d as a frame struct (R1 plain a/b obj
    // 245 vs orig 242, sub ESP,8; orig sub ESP,0x10 with
    // a/b/c/d home slots, c home loaded to EBP at loop
    // entry, d slot stored/reloaded, a=EDX/b=EAX
    // promoted -- struct temp should reserve the 0x10
    // frame while fields promote).
    // B19R4: a/b as short fields (R3 no-t still obj
    // 243 vs orig 242, sub ESP,0x14 vs orig 0x10 at
    // +2 -- one extra frame slot beyond the a/b/c/d
    // homes; short a/b shrinks v to 12 bytes so v +
    // that slot = orig 0x10 frame, a/b still promote
    // to EDX/EAX as their values fit).
    // B19R5: int a/b fields restored and dstp plain
    // (R4 short a/b exploded obj 243 -> 269 vs orig
    // 242, revert that dose; R3 int fields obj 243
    // sub ESP,0x14 vs orig 0x10 -- one extra frame
    // slot, possibly the volatile dstp home slot;
    // plain dstp should drop it to the orig 0x10
    // a/b/c/d frame, -1 net. Mangling RAD -> PAD,
    // units row in report).
    // B19R8: upstream uuencode mirror (src/amx/
    // amxstring.c): int split[4]={0,0,0,0} zero-init
    // array (orig sub ESP,0x10 frame = split homes,
    // push EBP/mov EBP,[ESP+0x18] c home load at loop
    // entry, d home store/reload; R7 struct v
    // uninitialised obj 243 frame 0x14, first diff
    // +2), ENC form uniform below, while loop. The
    // zero-init homes should pin the 0x10 frame and
    // drop the fifth slot.
    // B19R10: split uninitialised (R9 zero-init obj push EBP /
    // xor EBP,EBP / split[3] home store at entry and cmp
    // EBP,ESI for the loop guard, same size 242; orig has no
    // zero stores, push EBP / mov EBP,[split[2] home] only at
    // loop entry and test ESI,ESI -- the upstream {0,0,0,0}
    // init was already dead-store-eliminated in orig, so the
    // plain array should restore the orig prologue/guard).
    int split[4];
    // Round 5: c plain with d/c declaration order
    // (orig push EBP / mov EBP,[c home slot] at loop
    // entry, c=EBP, d in its own slot [esp+0x1c];
    // register a/b/c obj 239 vs orig 242, c home-slot
    // load folded away).
    // Round 11: c uninitialised (orig c home slot loaded
    // push EBP / mov EBP,[ESP+0x18] at loop entry, c
    // computed lea EBP,[ECX*4] only on the n>1 arm;
    // c = 0 with c-before-d obj 249 vs orig 242).
    // (c/d are v.c/v.d fields now, B19R2.)
    // Round 6: c zero-initialised (orig c home slot in
    // the sub-0x10 frame, push EBP / mov EBP,[c slot] at
    // loop entry, d slot beside it; uninitialised c obj
    // 239 vs orig 242, home-slot load folded).
    // Round 10: c declared before d (orig frame slots
    // c=[ESP+0x18] home slot loaded to EBP at loop entry,
    // d=[ESP+0x1c] stored/reloaded for the fourth output;
    // d-then-c declaration obj 249 vs orig 242).
    // Round 7: masked value in a named temp t for every
    // output (orig and reg,0x3f once per output, jnz to
    // the +0x20 add / lea, 0x60 fallthrough, a via ECX
    // and the rest via EAX; inline (x&0x3f) ternary
    // obj 239 vs orig 242).
    // B18R13: t plain (orig masked value in EAX/ECX per
    // output, no dedicated register; register t obj 249
    // vs orig 242).
    // B19R3: no t local at all, masked value kept in
    // the v fields themselves (R2 struct v + plain t
    // obj 245 vs orig 242, sub ESP,0x14 vs orig 0x10 --
    // t took a fifth frame slot; orig frame is exactly
    // the a/b/c/d homes, masked values in EDX/EAX/EBP
    // registers. Mutating v.a/v.b/v.c/v.d in place
    // should drop the frame to 0x10 and the t slot
    // traffic with it).
    if (len > 0x3f)
        return 0;
    // B19R8: ENC(x) upstream macro form for every
    // output: ((x & 0x3f) == 0 ? 0x60 : (x & 0x3f) +
    // 0x20), header from n directly (orig mov EAX,ESI/
    // and EAX,0x3f header, a via ECX inverted, b/c/d
    // jnz-add -- compiler flips per register).
    // Round 6: inverted ternary (orig and/jne to the +0x20
    // add with the 0x60 fallthrough; obj je to 0x60).
    *dstp++ = (char)((len & 0x3f) == 0 ? 0x60 : (len & 0x3f) + 0x20);
    // Round 9: guarded do-while (orig test ESI / jle exit
    // before push EBP, bottom sub ESI,3 / test ESI / jg
    // back to the byte loads; while form obj 249 vs 242).
    while (len > 0) {
        split[0] = src[0] >> 2;
        split[1] = src[0] << 4;
        // Round 8: nested n>2 inside n>1 (orig cmp ESI,2 /
        // lea EBP,[ECX*4] c computed on both arms, d slot
        // store only on n>2; flat ifs obj 239 vs orig 242).
        if (len > 1) {
            split[1] |= src[1] >> 4;
            // B18R14: c precomputed before the n > 2 test
            // (orig lea EBP,[ECX*4] before cmp ESI,2 /
            // jle outputs, or EBP,EBX s[2]>>6 only on the
            // n > 2 arm; per-arm c assignment obj 249
            // vs orig 242).
            split[2] = src[1] << 2;
            if (len > 2) {
                split[2] |= src[2] >> 6;
                split[3] = src[2];
            }
        }
        // Round 12: a output inverted, via ECX in orig
        // (and EDX,0x3f / mov ECX,0x60 / jz store /
        // lea ECX,[EDX+0x20]; b/c/d and the header use
        // the jnz-add / mov 0x60 form -- unified ternary
        // for a obj 249 vs orig 242).
        *dstp++ = (char)((split[0] & 0x3f) == 0 ? 0x60 : (split[0] & 0x3f) + 0x20);
        *dstp++ = (char)((split[1] & 0x3f) == 0 ? 0x60 : (split[1] & 0x3f) + 0x20);
        // B19R7: masked c/d inline, no scoped temps
        // (R6 cc/dd temps obj 243 vs orig 242, frame
        // 0x14 vs orig 0x10 at +2 -- the temps take the
        // fifth frame slot; duplicated masked expr CSEs
        // to mov EAX,EBP/and EAX as orig, frame 0x10).
        if (len > 1)
            *dstp++ = (char)((split[2] & 0x3f) == 0 ? 0x60 : (split[2] & 0x3f) + 0x20);
        if (len > 2)
            *dstp++ = (char)((split[3] & 0x3f) == 0 ? 0x60 : (split[3] & 0x3f) + 0x20);
        src += 3;
        len -= 3;
    }
    *dstp = 0;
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
// B19R9: identified as sqlite3Dequote (orig callers 0x415b26 /
// 0x416442 / 0x419fd3 / 0x41b273 / 0x430725, all in the SQLite
// region); upstream index-loop mirror (src/sqlite/sqlite3.c
// sqlite3Dequote) replacing the hand-rolled pointer loop.
// Dose history: R8 ch head-reload + anchor claimant obj 171
// vs orig 167 (B18R13 head reload alone was +4 in the old
// seats str=ESI/quote=DL); orig has BOTH mov DL,[ESI] at the
// loop head and mov DL,[ESI+1] at the bottom, which is what
// compiler strength reduction of the upstream i/j loop emits
// (z=EDI, src=z+i in ESI, next=z+i+1 in EBP, j=EAX, quote=CL,
// ch=DL, stores [EAX+EDI]). Volatile param kept (RAD, no row
// change) and read once into plain z; anchor keep83 claimant
// kept. Expect 171 -> 167 with orig seats.
// B19R10: left unchanged -- inventory wall. R9 obj code is
// byte-identical to orig for all 93 code bytes and the jump
// table + first 59 byte-table entries match; obj 171 vs orig
// 167 is exactly the last 4 byte-table entries (02 02 02 00)
// lying beyond the orig 167-byte inventory size, same shape
// as the 0x403aa0 wall in the brief. No code lever; an
// inventory size of 171 would be needed to credit it.
__declspec(noinline) static int Func004083A0(char *volatile strp)
{
    char *z = strp;
    char quote;
    int i, j;
    if (z == 0)
        return -1;
    quote = z[0];
    switch (quote) {
    case '\'': break;
    case '"': break;
    case '`': break;
    case '[': quote = ']'; break;
    default: return -1;
    }
    for (i = 1, j = 0; z[i]; i++) {
        if (z[i] == quote) {
            if (z[i + 1] == quote) {
                z[j++] = quote;
                i++;
            } else {
                break;
            }
        } else {
            z[j++] = z[i];
        }
    }
    z[j] = 0;
    return j;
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

// B19R9: dedicated loop anchor for 0x00403d30 mirroring the
// orig caller 0x403e86-0x403f41 (amx_printstring loop: lea
// ESI prec / EDI width / EBX sign / ECX state, push &fill,
// push c, call, branch on -1/0/1, loop over cells). Dose
// history: R3-R8 single-call anchor29 shapes (lea-of-locals,
// pointer variables, volatile state/c, param permutations,
// direct params) all left state on the stack (obj mov
// ECX,[ESP+4] at +1 vs orig mov EDX,[ECX] / cmp EDX,3, same
// size 204, c/fill slots shifted +4). The static register
// convention is chosen from the call-site shape, so give it
// the orig loop call site and remove the anchor29 call.
// Expect state=ECX, sign=EBX, width=EDI, prec=ESI, c at
// [ESP+4], fill at [ESP+8] loaded to EBP.
extern "C" int anchor30(int *cells)
{
    int state = 0;
    char sign;
    int width;
    int prec;
    char fill;
    int r = 0;
    int i;
    for (i = 0; cells[i]; i++) {
        int c = (unsigned char)cells[i];
        // B19R11: seat-driven argument order (sign/fill
        // and prec/width positions swapped vs R10).
        switch (Func00403D30((char)c, &state, &sign, &fill,
                             &prec, &width)) {
        case -1: r += c; break;
        case 0: break;
        case 1: r += width + prec + sign + fill; break;
        }
    }
    return r + state;
}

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
    Func00401240(p2, r2, r3);  // B19R10: expand arg order
    r += (int)Func004039B0(p2, r2);
    r += (int)Func004039E0(r, r2, r3, (char *)p);
    // Round 9: 0x00404150/0x00404910/0x00404DF0 moved to
    // src/smallfuncs29b.cpp (TU-split /Ob1 trial for the
    // cleanup-batching wall). Helper00404BE0 dummy kept
    // referenced here so its Func00404B90 call shape (and
    // that matched callee's convention) does not lose a
    // caller.
    r += Helper00404BE0(p, r2, r3, r4);
    r += Func004041B0(arr29, p, r3, r2);
    r += (int)Func00404480((void **)p);
    Func004044B0(p, (void **)p);
    Func004044D0(p, (const char *)p, r, r);
    r += (int)Func00404530((void **)p, (const char *)p, r, r, (void **)p);
    r += (int)Func004047D0(r);
    r += Func00404B90(p, r);
    r += Func00405340(r, (short)r, (short)r, (char *)p, p);
    r += (int)Func00405E90(r, (float)r);
    // Round 9: distinct anchor args for 0x00406100 (was
    // &r/r/&r identical src/dst; obj at 0x004062F0 setup
    // src=EAX/dst=EDI/count=EDX, orig src=EDI/dst=EAX/
    // count=EDX -- identical anchor args may pin the
    // src/dst register choice).
    r += Func00406100(&r2, r3, &r4);
    // Round 8: non-constant pack anchor call so Helper00405F60
    // is not specialized on the literal 0 pack at 0x00406230
    // (R7 obj pack=EAX xor EAX / dst=EDX at +0x84; orig push
    // len / src=EAX / dst=ECX / xor EDX,EDX pack).
    r += Helper00405F60(&r, &r2, r3, r4);
    r += (int)Func00406170(r, (char *)p);
    r += Func004061C0(p, r);
    r += Func004064E0(&r, &r, r, r, r);
    r += Func00406C90((char *)p, (const char *)p2);
    // B19R10: dst/len argument order swapped to match.
    r += Func00406D10((char *)p, r2, (short)r3,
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
        // B19R3: anchor mirrors the orig caller 0x403eb1
        // exactly -- every pointer argument is the address
        // of a plain local (lea ESI prec / EDI width /
        // EBX sign / ECX state, c and fill pushed), and
        // 0x4083a0 gets its own local buffer instead of
        // sharing sign30 across the call (R2 obj state
        // loaded from [ESP+4], str=ESI; pointer-variable
        // anchor args may be pinning both conventions).
        char buf83[8];
        buf83[0] = (char)r2;
        buf83[1] = 0;
        // B19R5: pointer-variable anchor arg for
        // 0x4083a0, live after the call (buf83 array
        // arg inert through R4, str seated ESI not
        // orig EDI; a live pointer variable is the
        // orig caller shape for register-arg callees).
        // B19R8: anchor-side claimant for 0x4083a0 --
        // keep83 live pointer declared before str83
        // and used after the call should claim the
        // anchor's first callee-saved seat (ESI),
        // seating str83=EDI at the call site so the
        // callee convention adopts str=EDI (orig test
        // EDI,EDI/mov CL,[EDI]; R7 obj test ESI,ESI/
        // mov DL,[ESI] through every in-callee decl
        // order). Dummy/anchor steering lever.
        char *keep83 = buf83 + 1;
        char *str83 = buf83;
        r += Func004083A0(str83);
        r += str83[0] + keep83[0];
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
