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

// 0x00401240: pack cells (eax = len, edi = buf, dest on stack in orig)
__declspec(noinline) static void Func00401240(volatile int lenp,
                                               char *volatile bufp,
                                               int dest)
{
    // B19R6: volatile len param + register alias declared
    // first (R5 decl-order doses inert: obj len=EDX/buf=ESI/
    // sp=EBX/count=EBP/value=EDI/c=EAX, orig len=EAX/
    // buf=EDI/sp=EBP/count=EDX/value=ESI/c=EBX -- a full
    // seat rotation; volatile-param read should pin len
    // to EAX and rotate the rest onto orig seats.
    // Volatile int param is unmangled, no row change).
    // B19R7: sp/count declared before len/buf aliases
    // (R6 same-size, only prologue order off at +6:
    // obj push EBX/push EBP, orig push EBP/xor EBP/xor
    // EDX with EBX/ESI saved past the guard; declaring
    // the EBP/EDX homes first should order the shrink-
    // wrapped saves EBP-first as orig).
    register int sp = 0;
    register int count = 0;
    register int len = lenp;
    // Batch 18: volatile buf param (mangling RAD) + register
    // alias -- the volatile read seats buf in EDI at entry
    // (orig buf=EDI throughout, caller lea EDI,[hdr+cod]);
    // sp/count declared register-first for sp=EBP/count=EDX
    // (orig push EBP/xor EBP/xor EDX; R9 obj push EBX first).
    register char *buf = bufp;
    int stack[64][2];
    // Round 4: register value/shift/c (orig value=ESI,
    // shift=ECX for SHL CL, c=BL zeroed via XOR EBX each
    // outer iteration; plain locals same-size mismatch).
    // B19R4: value/shift declarations moved inside the
    // do loop below (R3 early-return guard still obj
    // push EBX/push EBP/xor EBP at +6, orig push EBP/
    // xor EBP/xor EDX with EBX/ESI saved only past the
    // len guard -- register decls above the guard may
    // be what hoists the EBX/ESI saves to entry).
    // Round 12: volatile tail reverted (R11 obj 222 vs
    // orig 214, +8; plain tail was same-size 214, orig
    // tail slot [ESP+4]/[ESP+0xc] load-store around the
    // queue insert comes from the frame layout alone).
    int tail = sp;
    // B18R13: guarded do-while outer loop (orig test EAX /
    // jle exit before push EBX/ESI, bottom test EAX / jg
    // back; plain while form same-size mismatch).
    // B19R3: early-return guard instead of if(len>0) wrap
    // (R2 plain scoped c still obj push EBX before push
    // EBP at entry, orig push EBP/xor EBP/xor EDX/test
    // EAX/jle with EBX/ESI pushed only past the guard;
    // early return is the form that delayed the EBX save
    // past the guard in 0x4039b0 -- expect prologue order
    // to match, size unchanged).
    if (len <= 0)
        return;
    do {
        // B19R2: c plain, scoped inside the guard (R1
        // register c scoped inside was inert: obj still
        // push EBX before EBP at entry, orig push EBP /
        // xor EBP / xor EDX / test EAX with EBX/ESI
        // pushed only after the len>0 guard -- register
        // keyword may force the entry save; BL allocation
        // should survive as the only callee-saved byte).
        // B19R5: value/shift declared before c and c
        // initialised at declaration (R4 c-first decl
        // still obj push EBX before push EBP at entry,
        // orig push EBP/xor EBP/xor EDX/test EAX/jle
        // with EBX/ESI saved past the guard; c-first
        // allocation may hoist the EBX save -- value/
        // shift first should shrink-wrap EBX with ESI).
        register int value;
        register int shift;
        register char c = 0;
        value = 0;
        shift = 0;
        // B18R14: explicit c zero third (orig xor ESI /
        // xor ECX / xor EBX at the outer head before the
        // BL load; value/shift zeros only same-size).
        do {
            // Round 5: mask at the load (orig mov BL,
            // [EDI+EAX-1] / dec EAX / and EBX,0x7f / shl
            // EBX,CL / add ECX,7 / or ESI,EBX; masking in
            // the shift expression same-size mismatch).
            c = buf[len - 1];
            len--;
            value |= (c & 0x7f) << shift;
            shift += 7;
        // Batch 18 R3: signed-char sign test (orig mov BL,
        // [EDI+EAX-1] / test BL,BL / js back to the xor EBX
        // reload; the & 0x80 form encodes test byte,0x80 at
        // the same size).
        // Round 10: sign test assigns c (orig BL reload at
        // the loop head after the js, test BL,BL on the
        // preloaded byte; plain buf[len-1] test same-size
        // mismatch).
        } while (len > 0 && (c = buf[len - 1]) < 0);
        if (buf[len] & 0x40) {
            while (shift < 32) {
                value |= 0xff << shift;
                shift += 8;
            }
        }
        // Batch 18 R2: count test at the bottom only (orig
        // test EDX,jz entry / load+cmp stack[sp][0],jle exit /
        // dec EDX,jnz back to the load; the while form tests
        // count again at the top of every iteration).
        // Round 9: goto queue loop with sp advanced before
        // the buf store (orig load k / cmp k,len jle exit /
        // load v / inc EBP + %64 fixup / mov [ECX+EDI],EBX /
        // dec EDX jnz back to the k load; do-while+break
        // form same-size mismatch, sp store after the buf
        // store).
        if (count != 0) {
            int k, v;
        queue:
            k = stack[sp][0];
            if (k > len) {
                v = stack[sp][1];
                sp = (sp + 1) % 64;
                *(int *)(k + buf) = v;
                if (--count != 0)
                    goto queue;
            }
        }
        // Round 7: dest round-trips through its parameter
        // slot each iteration (orig mov ECX,[dest slot] /
        // sub ECX,4 / cmp ECX,EAX / mov [dest slot],ECX,
        // ECX then used for queue/write; plain dest param
        // same-size mismatch, cached across iterations).
        {
            register int d = *(volatile int *)&dest - 4;
            *(volatile int *)&dest = d;
            // Round 6: queue block first, write block after
            // (orig jg/jz to the write at the loop tail, queue
            // fallthrough then jmp over the write; write-first
            // if/else same-size mismatch).
            if (d <= len && (d != len || d != 0)) {
                stack[tail][0] = d;
                stack[tail][1] = value;
                tail = (tail + 1) % 64;
                count++;
            } else {
                *(int *)(buf + d) = value;
            }
        }
    } while (len > 0);
}

// 0x00401320: validate header, relocate (amx_Init-like)
int Func00401320(CAmx29 *amx, char *hdrp)
{
    // B19R6: register hdr alias (R5 twin ifs overshot
    // 223 -> 215 vs orig 222 and seated hdr=EDI/buf=ESI,
    // orig hdr=ESI/buf=EDI; register alias should seat
    // hdr=ESI) plus goto fail12 below.
    // B19R8: upstream amx_Init mirror (src/amx/amx.c):
    // register buf declared FIRST as the EDI claimant
    // (orig buf/dat2=EDI, hdr=ESI, amx=EBX; R7 register
    // hdr alone seated hdr=EDI and twin returns placed
    // an early short-jump epilogue, obj 215 vs orig
    // 222), register hdr second for ESI, version check
    // as upstream single || to a goto fail12 at the
    // function end (orig cmp byte[ESI+6],6/jl near and
    // cmp byte[ESI+7],8/jg near to the end block),
    // flags test as upstream & AMX_FLAG_RELOC 0x8000
    // (orig mov EAX,[EBX+0x28]/test AH,AH/jns; R7
    // (short)<0 gave cmp word[EBX+0x28],0), defsize
    // nametable check nested plain re-read (upstream
    // if USENAMETABLE; R7 volatile && recheck encoded
    // cmp [EDI+0xa],CX). Expect hdr=ESI, near jl/jg,
    // size 215 -> ~222.
    register char *buf;
    register char *hdr = hdrp;
    // B19R3: no hoisted buf decl (R2 buf-only hoist still
    // obj 223 vs orig 222, R1 buf+dat2 hoist 215 -> 223;
    // buf register decl scoped inside the hdr[8]&4 block
    // below, orig push EDI right before the je on that
    // test -- expect the EDI save to move there and the
    // +1 byte to drop).
    // B18R13: low-word sign test (orig mov EAX,[EBX+0x28] /
    // test AH,AH / jns; & 0x8000 form obj 223 vs orig 222).
    if (amx->m_28 & 0x8000)
        return 0x16;
    if (*(unsigned short *)(hdr + 4) != 0xf1e0)
        return 0x11;
    // B18R14: version checks split (orig cmp byte
    // [ESI+6],6 / jl fail12, cmp byte [ESI+7],8 / jg
    // fail12 as two separate near jumps; || form
    // obj 223 vs orig 222).
    // B19R5: two separate ifs over direct hdr bytes, no
    // named v6/v7 (R4 buf-plain inert at obj 223 vs
    // orig 222; orig cmp byte [ESI+6],6/jl and cmp byte
    // [ESI+7],8/jg both to the shared 0x12 block -- the
    // named bytes may add the extra mov/load byte, twin
    // returns should cross-jump to one epilogue, -1).
    // B19R6: goto shared fail12 at function end (orig
    // cmp byte [ESI+6],6/jl near and cmp byte [ESI+7],8/
    // jg near to the 0x12 block at the very end; R5 twin
    // returns placed a short-jump epilogue early, -7).
    // B19R7: twin returns restored, register hdr kept
    // (R6 goto fail12 + register hdr overshot 223 ->
    // 215 vs orig 222; R5 twin returns alone were 223
    // with hdr=EDI -- register hdr seating ESI should
    // drop the extra byte, twin returns cross-jump).
    if (hdr[6] < 6 || hdr[7] > 8)
        goto fail12;
    {
        // Round 8: if/|| form (R7 switch widened to movzx ECX
        // and sorted cases 8 before 0x18, obj 215 vs orig 222;
        // orig cmp AX,0x18 je / cmp AX,8 je to the recheck,
        // shared 0x11 fail block the magic jne also targets).
        // Round 4: positive nested form (orig cmp AX,0x18
        // je recheck / cmp AX,8 je body / shared 0x11 fail /
        // recheck cmp AX,8 jne skip; the negative && form
        // merged the recheck away, obj 212 vs orig 222).
        // Round 6: check duplicated per branch (orig cmp
        // AX,0x18 je recheck cmp AX,8 jnz body / cmp AX,8
        // je shared check; single nested check merged the
        // recheck, obj 212 vs orig 222).
        // Round 7: no defsize local, two separate ifs over
        // direct field accesses (orig mov AX,[ESI+0xa] once,
        // cmp AX,0x18 je recheck / cmp AX,8 je check / fail,
        // recheck cmp AX,8 jne body; the local let value-
        // range propagation delete the recheck as dead).
        if (*(unsigned short *)(hdr + 0xa) != 0x18 &&
            *(unsigned short *)(hdr + 0xa) != 8)
            return 0x11;
        // Round 8: volatile re-read for the ==8 recheck (orig
        // cmp AX,0x18 je recheck cmp AX,8 jnz body; plain form
        // obj 218 vs orig 222, recheck optimised away).
        if (*(unsigned short *)(hdr + 0xa) == 8) {
            if (*(unsigned short *)(hdr + *(int *)(hdr + 0x34)) > 0x1f)
                return 0x11;
        }
    }
    if (*(int *)(hdr + 0x18) <= 0)
        return 0x11;
    if (hdr[8] & 4) {
        int cod = *(int *)(hdr + 0xc);
        int dat = *(int *)(hdr + 0x14);
        int hea = *(int *)hdr;
        // Batch 18 R2: cod + hdr operand order (orig
        // lea EDI,[ECX+ESI], cod base / hdr index).
        // B19R4: buf plain (R3 scoped register buf still
        // obj 223 vs orig 222; register keyword may add
        // the extra EDI save/move byte -- plain buf is
        // only the EDI argument to 0x401240, expect
        // lea EDI,[ECX+ESI] with orig's single push EDI
        // before the hdr[8]&4 je, -1 byte).
        buf = cod + hdr;
        Func00401240(hea - cod, buf, dat - cod);
    }
    amx->m_0 = hdr;
    // Batch 18 R2: offset + hdr (orig mov [EAX+ESI-4],0).
    *(int *)(*(int *)(hdr + 0x18) + hdr - 4) = 0;
    // Batch 18: hlw/stk locals interleaved with the stores
    // (orig ECX=hlw stored to m_1c, EDI reload hdr+0x10,
    // EDX=stk, EAX=ECX copy to m_18, ECX=EDX copy to m_20,
    // m_8 test scheduled before m_24/m_20 stores; R9 direct
    // field form obj 208 vs orig 222, no EDI at all).
    {
        // Batch 18 R2: dat temps loaded first (orig
        // mov EAX,[ESI+0x10] / mov ECX,[ESI+0x14] / sub ECX,EAX,
        // then dat reloaded into EDI for the stk sub).
        int dat = *(int *)(hdr + 0x10);
        int hlw = *(int *)(hdr + 0x14) - dat;
        // Round 11: register stk (orig stk=EDX, mov ECX,EDX
        // copy for m_20 scheduled before the m_24/m_20
        // stores; plain stk obj 223 vs orig 222).
        register int stk;
        amx->m_1c = hlw;
        {
            // Batch 18 R3: volatile reload (orig mov EDI,
            // [ESI+0x10] after the m_1c store; plain dat2
            // CSEs against dat) and field copies below
            // (orig mov EAX,ECX hlw copy to m_18, mov
            // ECX,EDX stk copy to m_20; obj 212 vs 222).
            // Round 5: register dat2 (orig mov EDI,
            // [ESI+0x10] reusing the buf register, sub
            // EDX,EDI; plain dat2 obj 212 vs orig 222)
            // and the m_8 check after the m_24/m_20
            // stores (orig test m_8 scheduled before
            // those stores, conditional store after
            // pop EDI; check-between-copies form obj
            // 212, copies folded to direct stores).
            register int dat2 = *(volatile int *)(hdr + 0x10);
            stk = *(int *)(hdr + 0x18) - dat2 - 4;
        }
        // Round 9: m_8 loaded into a named temp before the
        // m_24/m_20 stores, conditional store after them
        // (orig mov EAX,[EBX+8] / test EAX scheduled before
        // mov [EBX+0x24],EDX / mov [EBX+0x20],ECX, jnz past
        // the m_8 store after pop EDI; obj 223 vs orig 222).
        {
            // Round 10: stk copied to a named temp before
            // the stores (orig mov EAX,ECX hlw copy /
            // mov ECX,EDX stk copy scheduled before
            // mov [EBX+0x24],EDX / mov [EBX+0x20],ECX;
            // m_20 = m_24 field-copy form obj 223 vs 222).
            int has = amx->m_8;
            int stk2 = stk;
            // Round 12: m_18 from hlw directly (orig
            // mov EAX,ECX hlw copy / mov [EBX+0x18],EAX;
            // field-copy amx->m_1c obj 223 vs orig 222,
            // the extra byte is the m_1c reload).
            amx->m_18 = hlw;
            amx->m_24 = stk;
            amx->m_20 = stk2;
            if (!has)
                amx->m_8 = 0x401070;
        }
    }
    amx->m_4 = 0;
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
__declspec(noinline) static int Func00403D30(int *state, char *sign,
                                             int *width, int *prec,
                                             char c,
                                             char *fill)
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
    switch (st) {
    case 0:
        if (c2 != '%')
            return -1;
        *state = 1;
        *fill = 0;
        *sign = '.';
        *width = 0;
        *prec = 3;
        return 0;
    case 1:
        if (c2 == '+' || c2 == ' ') {
            *fill = ' ';
            return 0;
        }
        if (c2 >= '0' && c2 <= '9') {
            *width = c2 - '0';
            *state = 2;
            return 0;
        }
        goto checkdot;
    case 2:
        if (c2 >= '0' && c2 <= '9') {
            *width = *width * 10 + (c2 - '0');
            return 0;
        }
        if (c2 != '.' && c2 != ',')
            return 1;
    checkdot:
        *sign = c2;
        *prec = 0;
        *state = 3;
        return 0;
    case 3:
        // B18R14: digit arm falls through to the shared
        // return 0 (orig case-3 digit block stores prec
        // then falls into xor EAX,EAX / pop EBP / ret;
        // return 0 inside the arm same-size mismatch).
        if (c2 >= '0' && c2 <= '9') {
            *prec = *prec * 10 + (c2 - '0');
            break;
        }
        return 1;
    }
    // B18R13: R12 default-in-switch reverted (same-size
    // 204 -> obj 208; orig default xor EAX,EAX / pop EBP /
    // ret is the fallthrough after case 3).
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
__declspec(noinline) static int Func00406D10(int len, char *dstp,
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
    register const unsigned char *s = src;
    register int n = len;
    register char *dst = dstp;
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
    int split[4] = {0, 0, 0, 0};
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
    if (n > 0x3f)
        return 0;
    // B19R8: ENC(x) upstream macro form for every
    // output: ((x & 0x3f) == 0 ? 0x60 : (x & 0x3f) +
    // 0x20), header from n directly (orig mov EAX,ESI/
    // and EAX,0x3f header, a via ECX inverted, b/c/d
    // jnz-add -- compiler flips per register).
    // Round 6: inverted ternary (orig and/jne to the +0x20
    // add with the 0x60 fallthrough; obj je to 0x60).
    *dst++ = (char)((n & 0x3f) == 0 ? 0x60 : (n & 0x3f) + 0x20);
    // Round 9: guarded do-while (orig test ESI / jle exit
    // before push EBP, bottom sub ESI,3 / test ESI / jg
    // back to the byte loads; while form obj 249 vs 242).
    while (n > 0) {
        split[0] = s[0] >> 2;
        split[1] = s[0] << 4;
        // Round 8: nested n>2 inside n>1 (orig cmp ESI,2 /
        // lea EBP,[ECX*4] c computed on both arms, d slot
        // store only on n>2; flat ifs obj 239 vs orig 242).
        if (n > 1) {
            split[1] |= s[1] >> 4;
            // B18R14: c precomputed before the n > 2 test
            // (orig lea EBP,[ECX*4] before cmp ESI,2 /
            // jle outputs, or EBP,EBX s[2]>>6 only on the
            // n > 2 arm; per-arm c assignment obj 249
            // vs orig 242).
            split[2] = s[1] << 2;
            if (n > 2) {
                split[2] |= s[2] >> 6;
                split[3] = s[2];
            }
        }
        // Round 12: a output inverted, via ECX in orig
        // (and EDX,0x3f / mov ECX,0x60 / jz store /
        // lea ECX,[EDX+0x20]; b/c/d and the header use
        // the jnz-add / mov 0x60 form -- unified ternary
        // for a obj 249 vs orig 242).
        *dst++ = (char)((split[0] & 0x3f) == 0 ? 0x60 : (split[0] & 0x3f) + 0x20);
        *dst++ = (char)((split[1] & 0x3f) == 0 ? 0x60 : (split[1] & 0x3f) + 0x20);
        // B19R7: masked c/d inline, no scoped temps
        // (R6 cc/dd temps obj 243 vs orig 242, frame
        // 0x14 vs orig 0x10 at +2 -- the temps take the
        // fifth frame slot; duplicated masked expr CSEs
        // to mov EAX,EBP/and EAX as orig, frame 0x10).
        if (n > 1)
            *dst++ = (char)((split[2] & 0x3f) == 0 ? 0x60 : (split[2] & 0x3f) + 0x20);
        if (n > 2)
            *dst++ = (char)((split[3] & 0x3f) == 0 ? 0x60 : (split[3] & 0x3f) + 0x20);
        s += 3;
        n -= 3;
        src = s;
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
__declspec(noinline) static int Func004083A0(char *volatile strp)
{
    // Batch 18: volatile str param (mangling RAD) +
    // register alias seats str=EDI; register quote/ch for
    // quote=CL/ch=DL (orig mov CL,[EDI]/movsx EAX,CL,
    // cmp DL,CL; R9 quote-first inert, quote stayed DL).
    // B19R2: str plain alias, src/next register (R1 decl
    // order next/src/str inert: obj str=ESI/quote=DL,
    // orig str=EDI/quote=CL, src=ESI, next=EBP, ch=DL,
    // i=EAX -- register keyword on str may win it the
    // first callee-saved seat ESI ahead of src).
    // B19R3: register str alias declared FIRST, ch
    // before quote kept from R2 (Batch 18 register str
    // seated EDI but quote-first gave quote=DL; R2
    // ch-before-quote with plain str gave str=ESI/
    // quote=DL -- the combination register-str-first +
    // ch-before-quote is untried, expect str=EDI,
    // src=ESI, next=EBP, quote=CL, ch=DL, i=EAX).
    // B19R4: quote declared before ch again (R3
    // register-str-first + ch-before-quote still obj
    // test ESI,ESI / movsx EAX,DL at +1/+8, orig test
    // EDI,EDI / movsx EAX,CL; Batch 18 register str
    // with quote-first seated str=EDI, so ch-first
    // declaration is the dose that moved str to ESI --
    // revert it, keep register-str-first + buf83
    // anchor, expect str=EDI and quote=CL).
    // B19R5: only str register, next/src/quote/ch/i
    // plain (R4 quote-before-ch still obj test ESI,ESI
    // / mov DL,[ESI] / movsx EAX,DL, orig test EDI,EDI
    // / mov CL,[EDI] / movsx EAX,CL, src=ESI, next=EBP;
    // five register decls may seat str in the first
    // callee-saved slot ESI -- str alone register
    // should take EDI and let quote/ch fall to CL/DL).
    // B19R6: plain strp param (volatile strp through R5
    // seated str=ESI/quote=DL/src=EDI; orig str=EDI/
    // quote=CL/src=ESI -- volatile home may claim the
    // first callee-saved seat; plain param + register
    // alias should take EDI. Mangling RAD -> PAD, row
    // in report) and src formed before i below (orig
    // lea ESI,[EDI+1] / xor EAX,EAX order).
    // B19R7: volatile strp restored + register src/next
    // declared before str (R6 plain strp still obj test
    // ESI/mov DL,[ESI]/movsx EAX,DL vs orig test EDI/
    // mov CL,[EDI]/movsx EAX,CL, next=EBP pushed early;
    // Batch 18 volatile+register str seated EDI, and
    // src/next claiming ESI/EBP first should leave EDI
    // for str and CL/DL for quote/ch. Mangling PAD ->
    // RAD, units row in report).
    register char *src;
    register char *next;
    register char *str = strp;
    char quote;
    char ch;
    int i;
    if (!str)
        return -1;
    quote = str[0];
    // Round 10: ch preloaded inside each switch arm
    // (orig mov DL,[EDI+1] on the '[' arm at 0x4083c1
    // and on the common quote arm, before push ESI /
    // lea ESI,[EDI+1] / xor EAX,EAX; single post-switch
    // preload same-size mismatch).
    // Round 11: switch on quote - '"' (orig movsx EAX,CL /
    // add EAX,-0x22 / cmp EAX,0x3e / ja default, byte
    // table + jump table; plain switch (quote) same-size
    // mismatch).
    switch (quote - '"') {
    // B18R14: '[' arm first, falling through to the
    // common ch load (orig '[' block mov CL,0x5d then
    // fallthrough mov DL,[EDI+1], quote arms jump
    // straight to that load; duplicated ch load per
    // arm same-size mismatch).
    case '[' - '"':
        quote = ']';
        /* fallthrough */
    case 0:
    case '\'' - '"':
    case '`' - '"':
        ch = str[1];
        break;
    default:
        return -1;
    }
    // Round 8: i zeroed before src is formed (orig push ESI /
    // lea ESI,[EDI+1] / xor EAX,EAX on the common switch exit;
    // src-first assignment order same-size mismatch).
    // Round 9: ch preloaded from str[1] before i/src are
    // formed (orig mov DL,[EDI+1] on the '[' arm and the
    // common exit, then push ESI / lea ESI,[EDI+1] / xor
    // EAX,EAX / test DL; i/src-first form same-size).
    src = str + 1;
    i = 0;
    // Round 4: ch preloaded before the loop and reloaded
    // at the bottom (orig mov DL,[EDI+1] on the common
    // switch-exit path, mov DL,[ESI+1] before INC ESI at
    // the loop bottom, TEST DL,DL; while(*src) form with
    // ch=*src at the head same-size mismatch).
    if (ch) {
        // Round 6: next = str + 2 (orig lea ebp,[edi+2];
        // R5 next=src+1 gave lea ebp,[esi+1] and quote in
        // DL instead of orig CL).
        next = str + 2;
        do {
            // B19R8: ch reload at loop head from *src
            // (orig mov DL,[ESI] at head AND mov
            // DL,[ESI+1] at bottom; R7 obj had only
            // the bottom reload, src transformed to
            // str+2 in EDI and str seated ESI/quote
            // DL vs orig str=EDI/src=ESI/quote=CL/
            // ch=DL). Head reload pins src=str+1;
            // combined with the anchor claimant below
            // expect the EDI/ESI rotation to flip.
            // B18R13 head reload alone was +4 in the
            // old seats -- dose recorded.
            ch = *src;
            // B18R13: R12 ch head-reload reverted (same-size
            // -> obj 171 vs orig 167; preload/bottom reload
            // form restored).
            if (ch == quote) {
                if (*next != quote)
                    break;
                // Batch 18 R2: i + str stores (orig
                // mov [EAX+EDI],CL, i base / str index).
                *(i + str) = quote;
                i++;
                next++;
                src++;
            } else {
                *(i + str) = ch;
                i++;
            }
            // Round 6: ch preloaded from src[1] before the
            // increments (orig mov DL,[ESI+1] / inc EBP /
            // inc ESI / test DL; reload-after-inc form
            // same-size mismatch).
            ch = src[1];
            next++;
            src++;
        } while (ch);
    }
    *(i + str) = 0;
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
        int state30 = r2;
        char sign30 = (char)r3;
        int width30 = r4;
        int prec30 = r3;
        char fill30 = (char)r2;
        // B19R4: pointer-variable anchor args (R3 lea-of-
        // plain-locals anchor inert: obj mov ECX,[ESP+4]
        // state from stack at +1, orig mov EDX,[ECX] /
        // cmp EDX,3 state=ECX; orig caller holds the
        // pointers themselves in ECX/EBX/EDI/ESI, so pass
        // live pointer variables used after the call
        // instead of lea at the call site).
        int *statep30 = &state30;
        char *signp30 = &sign30;
        int *widthp30 = &width30;
        int *precp30 = &prec30;
        char *fillp30 = &fill30;
        // B19R6: prec/width anchor args swapped to match
        // the swapped parameter positions above.
        // B19R8: width/prec anchor args swapped back
        // with the parameter positions above.
        r += Func00403D30(statep30, signp30, widthp30, precp30,
                          (char)r2, fillp30);
        r += *statep30 + *widthp30 + *precp30 + *signp30 + *fillp30;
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
