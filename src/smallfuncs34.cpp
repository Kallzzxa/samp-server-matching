// Decompiled samp-server functions, batch 9 worker 34:
// 0x0048bd40-0x0048f600 (LZMA range encoder + encoder core,
// LzmaEnc.c shapes) plus a quaternion-to-matrix helper, one
// SA-MP member function and one EH catch funclet.
//
// Batch 10: VC7.1 /O2 static free functions use a register
// convention (arg1=EAX, arg2=ECX, arg3=EDX, rest stack, plain
// RET), proven by the CI probe.  Functions whose original takes
// an argument in EAX are written as static free functions below,
// parameter order following the original register/stack order
// (e.g. 0x48c5b0: state=EAX, enc=ECX, posState=EDX, len=stack);
// anchor34 at the end keeps them emitted.  Functions whose first
// argument sits in ESI/EDI/EBX (0x48bdd0, 0x48beb0, 0x48c020,
// 0x48c070, 0x48c1a0, 0x48c430, 0x48c4f0, 0x48dd50, 0x48e900,
// 0x48ea50) or entirely on the stack (0x48dc50, 0x48dd90,
// 0x48df80, 0x48e040, 0x48e890, 0x48e9c0, 0x48eb80, 0x48f000)
// stay cdecl/fastcall as before.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

struct CAlloc34 {
    void *(*Alloc)(CAlloc34 *self, unsigned int size);
    void (*Free)(CAlloc34 *self, void *p);
};

struct CStream34 {
    int (*Write)(CStream34 *self, unsigned __int64 inSize,
                 unsigned __int64 outSize);
};

// CLzmaRangeEnc shape
struct CRange34 {
    unsigned int m_0;              // range
    unsigned char m_4;             // cache
    char _pad5[3];
    unsigned __int64 m_8;          // low
    unsigned __int64 m_10;         // cache size
    unsigned char *m_18;           // buf cur
    unsigned char *m_1c;           // buf end
    unsigned char *m_20;           // buf base
    CStream34 *m_24;               // out stream
    unsigned __int64 m_28;         // processed
    int m_30;                      // error
};

// big encoder object; fields accessed by byte offset
struct CEnc34 {
    char _raw[0x3bb00];
};

struct CLen34 {
    char _raw[0x4810];
};

#define EI(p, o) (*(int *)((char *)(p) + (o)))
#define EU(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EB(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define EW(p, o) (*(unsigned short *)((char *)(p) + (o)))
#define EP(p, o) ((void *)((char *)(p) + (o)))
#define EPROB(p, o) ((unsigned short *)((char *)(p) + (o)))

extern unsigned int g_004BF16C[];

// ---- range encoder ----

// 0x0048bd40
__declspec(noinline) static void Func0048BD40(CRange34 *rc)
{
    rc->m_24 = 0;
    rc->m_20 = 0;
}

// 0x0048bd50
__declspec(noinline) static int Func0048BD50(CAlloc34 *alloc, CRange34 *rc)
{
    if (!rc->m_20) {
        rc->m_20 = (unsigned char *)alloc->Alloc(alloc, 0x10000);
        if (!rc->m_20) {
            return 0;
        }
        rc->m_1c = rc->m_20 + 0x10000;
    }
    return 1;
}

// 0x0048bd80
__declspec(noinline) static void Func0048BD80(CAlloc34 *alloc, CRange34 *rc)
{
    alloc->Free(alloc, rc->m_20);
    rc->m_20 = 0;
}

// 0x0048bda0
static void Func0048BDA0(CRange34 *rc)
{
    unsigned char *buf = rc->m_20;
    rc->m_8 = 0;
    rc->m_0 = 0xffffffff;
    rc->m_10 = 1;
    rc->m_4 = 0;
    rc->m_18 = buf;
    rc->m_28 = 0;
    rc->m_30 = 0;
}

// 0x0048bdd0
__declspec(noinline) static void Func0048BDD0(CRange34 *rc)
{
    if (!rc->m_30) {
        unsigned int size = (unsigned int)(rc->m_18 - rc->m_20);
        CStream34 *stream = rc->m_24;
        int r = ((int (*)(CStream34 *, unsigned char *, unsigned int))
                 stream->Write)(stream, rc->m_20, size);
        if (size != (unsigned int)r) {
            rc->m_30 = 9;
        }
        rc->m_28 += size;
        rc->m_18 = rc->m_20;
    }
}

// 0x0048be10
static void Func0048BE10(CRange34 *rc)
{
    if ((unsigned int)rc->m_8 < 0xff000000 ||
        (unsigned int)((__int64)rc->m_8 >> 32) != 0) {
        unsigned char cache = rc->m_4;
        // R7: buf incremented in the limit test, m_18 stored
        // from buf on both arms (orig edi=buf / inc edi /
        // cmp edi,m_1c / mov m_18,edi, then edi reused for
        // the m_10 decrement; R6 post-inc stored m_18
        // before the shift and reloaded it for the cmp,
        // 150 vs orig 149).
        do {
            unsigned char *buf = rc->m_18;
            *buf = (unsigned char)(cache +
                                     (unsigned char)((__int64)rc->m_8 >> 32));
            if (++buf == rc->m_1c) {
                rc->m_18 = buf;
                Func0048BDD0(rc);
            } else {
                rc->m_18 = buf;
            }
            cache = 0xff;
        } while ((rc->m_10 -= 1) != 0);
        rc->m_4 = (unsigned char)((unsigned int)rc->m_8 >> 24);
    }
    rc->m_10++;
    rc->m_8 = (unsigned int)rc->m_8 << 8;
}

// 0x0048beb0
__declspec(noinline) static void Func0048BEB0(CRange34 *rc)
{
    int i;
    for (i = 5; i != 0; i--) {
        Func0048BE10(rc);
    }
}

// 0x0048bed0
// B19R11: upstream parameter order (rc, value,
// count) for the dc50 call below (count-helper
// B19R10 inert, obj same size still mov ebx,
// 0x3ffffff first at +0x82 vs orig mov eax,0x1a /
// mov ebx,0x3ffffff; every named/literal/derived/
// order/struct/wrapper/helper form emitted ebx
// first).  With count as the last argument,
// right-to-left argument evaluation should
// materialize eax=0x1a before ebx=0x3ffffff as
// orig.  Body unchanged; mangling becomes
// ?Func0048BED0@@YAXPAUCRange34@@II@Z.  Risk:
// this matched unit's own register seating
// (count/value/rc) may reseat -- CI decides.
__declspec(noinline) static void Func0048BED0(CRange34 *rc, unsigned int value, unsigned int count)
{
    do {
        rc->m_0 >>= 1;
        count--;
        rc->m_8 += rc->m_0 &
                    (unsigned int)(-(int)((value >> count) & 1));
        if (rc->m_0 < 0x1000000) {
            rc->m_0 <<= 8;
            Func0048BE10(rc);
        }
    } while (count != 0);
}

// 0x0048bf20
__declspec(noinline) static void Func0048BF20(CRange34 *rc, unsigned short *prob, unsigned int symbol)
{
    unsigned int probVal = *prob;
    unsigned int bound = (rc->m_0 >> 11) * probVal;
    if (!symbol) {
        rc->m_0 = bound;
        probVal += (0x800 - probVal) >> 5;
    } else {
        rc->m_8 += bound;
        rc->m_0 -= bound;
        probVal -= probVal >> 5;
    }
    *prob = (unsigned short)probVal;
    if (rc->m_0 < 0x1000000) {
        rc->m_0 <<= 8;
        Func0048BE10(rc);
    }
}

// 0x0048bf80
static void Func0048BF80(unsigned int symbol, CRange34 *rc,
                         unsigned short *probs)
{
    unsigned int m;
    m = symbol | 0x100;
    do {
        Func0048BF20(rc, probs + (m >> 8), (m >> 7) & 1);
        m <<= 1;
    } while (m < 0x10000);
}

// 0x0048bfc0
// B18R3: upstream parameter order (rc, probs, symbol,
// match); orig caller pushes match/probs/rc with symbol
// alone in EAX and the body reloads rc/probs from stack
// each iteration.  Our (symbol, rc, probs, match) order
// seats rc/probs in ECX/EDX.  Mangling becomes
// ?Func0048BFC0@@YAXPAUCRange34@@PAGII@Z.
// B18R8: reference rc/probs parameters (AAU/AAG
// mangling; orig symbol=EAX, rc/probs/match on the
// stack, probs reloaded for the lea and rc reloaded
// for the call every iteration; plain pointer
// parameters B18R3-R7 still mismatched at the same
// size.  Reference params are the alternative shape
// to volatile over-pinning, cf. 48d950/48e0b0).
static void Func0048BFC0(CRange34 &rcRef, unsigned short &probsRef,
                         unsigned int symbol,
                         register unsigned int match)
{
    // B18R4: register mask/m/match trio (orig ebx=mask /
    // esi=m / ebp=match, rc+probs reloaded from stack;
    // B18R3 upstream parameter order alone still
    // mismatched at the same size, so the callee-saved
    // seating is the remaining lever).
    // B18R11: m copy declared before mask (orig push
    // ebp / mov ebp,match / push esi / mov esi,eax /
    // mov ebx,0x100 / push edi / or esi,ebx; mask-first
    // declaration B18R9-R10 still mismatched same size).
    register unsigned int m = symbol;
    register unsigned int mask = 0x100;
    m |= mask;
    do {
        // R7: m>>8 in its own local after index (orig
        // ecx=mask&match / edx=m / push bit / shr edx,8 /
        // ecx+=mask / edx+=ecx; R6 inline m>>8 took ecx
        // and pushed index into edx, same size).
        unsigned int bit = m >> 7;
        match <<= 1;
        // B18R5: single-expression index with the
        // upstream parameter order + register trio
        // (orig ecx=mask / and ecx,ebp / edx=m / push
        // bit / shr edx,8 / ecx+=mask / edx+=ecx /
        // lea edi,[probs+edx*2]; the sequential chain
        // B18R2-R4 still mismatched at the same size,
        // single-expression was only tried pre-reorder).
        // B18R6: index re-associated as
        // ((mask & match) + mask) + (m >> 8) so the
        // mask term is built first in ECX (mov ecx,ebx /
        // and ecx,ebp / add ecx,ebx) and m>>8 joins it
        // in EDX last; B18R5 association led with m>>8.
        bit &= 1;
        // B18R7: prob pointer local (orig lea edi,
        // [probs+edx*2] then eax=rc reload / call;
        // inline index expression B18R5-R6 still
        // mismatched at the same size, pointer local
        // was only in the pre-reorder forms).
        unsigned short *prob =
            &probsRef + ((mask & match) + mask + (m >> 8));
        Func0048BF20(&rcRef, prob, bit);
        m <<= 1;
        // B18R10: mask update through a named keep
        // local (orig ecx=m / xor ecx,ebp / not ecx /
        // and ebx,ecx after the add esp,4; fused
        // mask &= ~(m ^ match) B18R3-R9 still
        // mismatched at the same size).
        {
            unsigned int keep = ~(m ^ match);
            mask &= keep;
        }
    } while (m < 0x10000);
}

// 0x0048c020
static void Func0048C020(unsigned int *prices)
{
    unsigned int i;
    for (i = 8; i < 0x800; i += 0x10) {
        unsigned int v = i;
        unsigned int bits = 0;
        int k;
        for (k = 4; k != 0; k--) {
            v *= v;
            bits <<= 1;
            while (v >= 0x10000) {
                v >>= 1;
                bits++;
            }
        }
        prices[i >> 4] = 0xa1 - bits;
    }
}

// 0x0048c070
// B18R3: upstream parameter order (probs, symbol,
// prices); orig symbol=ECX, probs=ESI, prices=EDX,
// price=EAX.  Our (symbol, probs, prices) order seats
// symbol in EAX.  Mangling becomes
// ?Func0048C070@@YAIPAGIPAI@Z.
// B18R8: reference probs/prices parameters (AAG/AAI
// mangling; orig probs=ESI, symbol=ECX, prices=EDX,
// price=EAX, alignment lea at the loop head; plain
// pointer parameters B18R3-R7 obj 63 vs orig 64).
// B19R4: register hint on the symbol parameter
// itself (B19R3 half-revert reached same size 64
// but obj opens or edx,0x100 at +0x0 vs orig push
// ebx / xor eax,eax / or ecx,0x100: symbol seated
// in edx, price/pushes scheduled after the or).
// The hint claims symbol's orig ecx home at entry,
// expected to restore push ebx / xor eax / or ecx
// prologue order.  Mangling unchanged (register is
// not mangled), anchor call unchanged.
// B19R5: register hints on the probs/prices
// reference parameters, symbol hint dropped
// (register symbol B19R4 inert, obj still opens
// or edx,0x100 vs orig push ebx / xor eax,eax /
// or ecx,0x100 with probs=esi, symbol=ecx,
// prices=edx).  Claiming the two pointer homes
// first should seat symbol in the remaining ecx
// and restore the orig prologue order.  Mangling
// unchanged, anchor call unchanged.
// B19R6: sole caller moved out of the combined
// anchor34 sum into its own straight-through
// anchor34c (probs/symbol/prices parameters passed
// on unchanged; register hints B19R4-R5 inert, obj
// still opens or edx,0x100 vs orig push ebx / xor
// eax,eax / or ecx,0x100, symbol seated in edx
// instead of ecx).  The anchor34 call site sourced
// symbol from a byte load EB(enc,0) between two
// reference arguments, skewing the static
// convention inference to swap symbol/prices; a
// straight-through caller (48c4f0 anchor34b
// precedent) should seat arg2 symbol in ecx and
// arg3 prices in edx as orig.  Body unchanged,
// mangling unchanged.
// B19R7: prices back to a plain pointer parameter,
// probs reference kept (anchor34c straight-through
// caller B19R6 inert, obj same size 64 opening
// or edx,0x100 with symbol=edx, prices=edi,
// probs=esi vs orig push ebx / xor eax,eax /
// or ecx,0x100, symbol=ecx, prices=edx unsaved,
// probs=esi).  The prices reference forces a
// callee-saved edi home for the pointer, displacing
// symbol from ecx to edx; a plain pointer arg3
// seats in edx unsaved as orig, freeing ecx for
// symbol.  Plain prices was only tried with plain
// probs pre-for-header (obj 63); reference probs +
// plain prices + for-header + anchor34c is the new
// combination.  Mangling becomes
// ?Func0048C070@@YAIAAGIPAI@Z; anchor34c call
// updated (sole caller, grep-verified), no matched
// TU-mate touched.
// B19R10: do-while rotation restored, for-header
// dropped (bit-reuse B19R9 inert, obj same size 64
// opening or edx,0x100 / xor eax / cmp edx,0x10000 /
// jae entry test, symbol=edx probs=edi prices=esi;
// orig push ebx / xor eax / or ecx,0x100 / push edi /
// lea ebx,[ebx] align, symbol=ecx probs=esi
// prices=edx, no entry test).  Do-while was only
// tried pre-anchor34c/pre-plain-prices at obj 63;
// with plain prices + anchor34c + register prob +
// bit reuse it is the new combination, expected to
// drop the entry cmp/jae and restore the orig
// prologue/align/seating.  Mangling/anchor unchanged.
// B19R11: probs as top-level volatile pointer
// parameter with a register alias (do-while
// B19R10 obj 63 vs orig 64 opening xor eax /
// or edx,0x100 / push ebx, symbol=edx,
// probs=edi, prices=esi, only push ebx; orig
// push ebx / xor eax / or ecx,0x100 / push edi,
// symbol=ecx, probs=esi, prices=edx, prob/idx
// =edi).  Brief volatile-param lever: the alias
// copy claims the esi home for probs at entry,
// seating symbol in ecx and prices unsaved in
// edx by elimination and prob in edi (push edi,
// +1 to 64).  Mangling best guess
// ?Func0048C070@@YAIPAGIPAI@Z (first-param
// volatile pointer plain PAG, PAH precedent;
// RAG alternative); anchor34c call updated.
// B19R14: probs back to a plain pointer
// parameter, register alias pr kept (volatile
// probs + alias B19R11 and fastcall anchor34c
// B19R12 obj 63 vs orig 64: symbol=edx,
// probs=esi, prices=edi, bit=ecx, prob/idx=ebx,
// only push ebx; orig symbol=ecx, probs=esi,
// prices=edx unsaved, bit=ebx, prob/idx=edi,
// push ebx+edi).  The volatile home forces a
// stack slot claim displacing prices to edi;
// plain probs + alias + fastcall anchor is the
// untried combination, expected to free edi
// for prob/idx (+1 to 64).  Mangling unchanged
// ?Func0048C070@@YAIPAGIPAI@Z, anchor unchanged.
// B20R2: probs top-level volatile pointer, alias
// dropped, probs used direct (units.csv row is
// ?Func0048C070@@YAIRAGIPAI@Z -- RAG is the
// volatile-pointer mangling, not a reference;
// plain PAG B19R14 left the symbol MISSING.
// Volatile probs + register alias B19R11 obj 63
// vs orig 64, symbol=edx/probs=esi/prices=edi;
// orig probs=esi unsaved, symbol=ecx, prices=edx,
// bit=ebx, prob/idx=edi, push ebx+edi.  Direct
// volatile probs with the orig-shaped anchor34c
// below (probs lea-computed, symbol byte load,
// prices lea offset, as orig caller 0x48c780)
// is the untried combination).
// B20R3: register alias pr restored, loop reads
// through pr (direct volatile probs B20R2 obj 67
// vs orig 64: the volatile slot is re-read every
// iteration, +3 over orig esi=probs held across
// the loop, symbol=ecx, prices=edx, push ebx+edi).
// Volatile+alias was only judged under the old
// anchor34c shapes (B19R11, obj 63, symbol=edx);
// with the B20R2 orig-shaped anchor seating
// symbol/prices, the alias copy should claim esi
// for probs and drop the per-iteration volatile
// reloads, -3 toward 64.  Mangling unchanged
// ?Func0048C070@@YAIRAGIPAI@Z, anchor unchanged.
// B20R10: register hint on the prices parameter
// (obj 63 vs orig 64, symbol=edx/prices=edi callee-
// saved/bit=ecx/prob-idx=ebx, only push ebx; orig
// symbol=ecx/prices=edx unsaved/bit=ebx/prob-idx=edi,
// push ebx+edi).  Claiming a caller-saved home for
// prices should seat it in edx, freeing edi for
// prob/idx (+1 push edi to 64) and ecx for symbol.
// Mangling/anchor unchanged.
/* B20R50: noinline (orig push ebx/xor eax,eax/or ecx,0x100/push edi/lea ebx,[ebx] loop-head align, esi=probs unsaved/ecx=symbol/edx=prices/ebx=bit-term-addend/edi=idx-prob; obj 63 vs orig 64 only push ebx, prices=edi/bit=ecx/prob-idx=ebx, in-loop decls B20R48 inert). This static is the last loop static in the TU without noinline (matched BED0/BF20/C110/C150/C1A0/C1E0/C270/C320 all carry it; C6A0 got it B20R49); as an inlining candidate into anchor34c VC7.1 skews the inferred register convention and drops the align pad. Noinline forces standalone orig seating, expected push edi + align lea to 64. Signature/mangling/anchor unchanged. */ /* B20R53: plain probs parameter, register hint dropped (orig push ebx/xor eax,eax/or ecx,0x100/push edi/lea ebx,[ebx] align, esi=probs unsaved inferred-convention seat, ecx=symbol, edx=prices, ebx=bit-term-addend, edi=idx-prob; obj 63 vs orig 64 only push ebx, register bit/prob B20R52/register price B20R51/noinline B20R50 inert). Register probs has been present since B20R24 through every seating; probs dies at the pr alias init, so its claim only competes for a callee-saved home against prices=edi/bit/prob. Plain parameter lets probs stay in unsaved esi as orig, freeing edi for idx/prob (+1 push edi to 64), prices edx, symbol ecx. Register not mangled, RAG mangling/anchor unchanged. */ __declspec(noinline) static unsigned int Func0048C070(unsigned short *volatile probs /* B20R24: register hint on the probs parameter itself (register shuffled on symbol B19R4/prices B20R10 and every local, probs only ever volatile-plain or via register alias pr; obj 63 vs orig 64, only push ebx, prices=edi/bit=ecx/prob-idx=ebx vs orig probs=esi unsaved, symbol=ecx, prices=edx, bit=ebx, prob/idx=edi, push ebx+edi). Claiming the entry register home for probs should seat it in esi as orig's inferred convention, displacing prices to unsaved edx and freeing edi for symIdx/idx (+1 push edi to 64). Register is not mangled, RAG volatile-pointer mangling and anchor unchanged. */,
                                 register unsigned int symbol, /* B20R89: register hint on symbol parameter (obj 64 size matched, xor/index ModRM pair reversed through R86-R88 term/idx forms; orig or ecx,0x100 symbol in ecx, edi prob chain, xor edi,ebx. Symbol param was never hinted; claiming its ecx home may reseat term to ebx. Register not mangled, same value/order) */
                                 register unsigned int *const prices) /* B20R97: register+const prices parameter combo (obj 64 exact, xor/index ModRM pair reversed idx=ebx/term=edi; register prices B20R10 pre-const at obj 63, const prices plain since, register term+plain idx swap R96, idx born shifted R95 inert, combo never tried). Orig push ebx/xor eax,eax/or ecx,0x100 symbol/push edi/lea ebx,[ebx] align, term=ebx 0x48c080 shr/and, idx=edi prob chain movzx edi,word [esi+edi*2] 0x48c08d, xor edi,ebx 0x48c09c, mov ebx,[edx+edi*4] 0x48c09e prices=edx unsaved; hinted const prices claimant reseats entry priority, which may seat term=ebx/idx=edi with orig xor direction. Same math/order, mangling/anchor unchanged. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. */
{
    // B18R11: symbol mutated before price is declared
    // (orig push ebx / xor eax,eax / or ecx,0x100 /
    // push edi / lea ebx,[ebx] alignment; price-first
    // B18R5-R10 obj 63 vs orig 64).
    // B18R12: register m copy of symbol|0x100 (orig
    // or ecx,0x100 / lea ebx,[ebx] align / ebx=ecx;
    // mutated parameter B18R5-R11 obj 63 vs orig 64,
    // m-copy was only tried pre-reference-params).
    // B18R13: register price declared before m
    // (orig push ebx / xor eax,eax / or ecx,0x100 /
    // push edi / lea ebx,[ebx] align; m-first
    // register form B18R12 obj 63 vs orig 64).
    /* B20R12: plain price, register hint dropped
       (obj 63 vs orig 64, symbol=edx/prices=edi/
       bit=ecx/prob-idx=ebx, only push ebx; orig
       symbol=ecx/prices=edx unsaved/bit=ebx/
       prob-idx=edi, push ebx+edi.  Register price
       has been present in every form since B18R13;
       register hints were shuffled on symbol, probs,
       prices, prob, idx and term, never removed
       from price).  Price is the eax accumulator in
       orig and needs no callee-saved claim; dropping
       its hint frees the allocator to seat idx in
       edi (+1 push edi to 64), bit in ebx, prices
       unsaved in edx and symbol in ecx. */
    register int price = 0; /* B20R127: signed price in 64-exact layout (signed only pre-array 63 layout B20R45, obj64 idx/term ebx/edi swapped; orig xor edi,ebx). Confirm 64 orig pair; refute inert swapped. */ /* R75: unsigned price/prob restored (orig shr edi,4 logical on prob, eax accumulator, ebx signed bit-term only; signed price B20R45/signed prob B20R46 were inert add-ons, never reverted in noinline+const-pr+split-decl layout; obj 63 vs orig 64 only push ebx, prices=edi/bit=ecx/prob=ebx vs orig esi=probs/ecx=symbol/edx=prices/ebx=bit/edi=prob). Upstream UInt32 price/prob with signed bit mirrors orig shr/add live ranges, expected edi for prob (+1 push edi to 64), prices unsaved edx. */ /* B20R51: register price restored in noinline/signed/in-loop-decl layout (orig push ebx/xor eax,eax/or ecx,0x100/push edi/lea ebx,[ebx] align, eax=price, ebx=bit-term, edi=idx-prob, esi=probs, ecx=symbol, edx=prices; obj 63 vs orig 64 only push ebx, noinline B20R50 inert). Register price dropped B20R12 long before signed price/in-loop bit-prob/noinline; claiming eax accumulator home now may seat bit=ebx/prob=edi (+1 push edi to 64), prices unsaved edx. Same values/order. */ /* B20R45: signed price accumulator (orig push ebx/xor eax,eax/or ecx,0x100/push edi/lea ebx,[ebx] align, ebx=bit neg/sar/and signed term, edi=idx/prob, mov ebx,[edx+edi*4], shl ecx,1/add eax,ebx signed addend into eax; obj 63 vs orig 64 only push ebx, prices=edi/bit=ecx/prob-idx=ebx, signed bit/term/add B20R43-B20R44 inert). Price stayed unsigned in every form while term/addend became signed; a signed eax accumulator mirrors orig add eax,ebx live range and may free edi for prob/idx (+1 push edi to 64), prices unsaved edx, symbol ecx. Same values (price non-negative), return conversion unchanged. */ /* B20R28: price initialized at declaration, split init merged (obj 66 vs orig 64, prefix xor eax vs orig push ebx; split price=0 statement present since B18R15 in every seating, merged init only in pre-B18R15 shapes). Declaring price=0 as one statement groups xor eax,eax with the callee-save pushes as orig push ebx / xor eax / or ecx,0x100. */
    // B18R14: symbol parameter mutated in place with
    // register price declared first (orig push ebx /
    // xor eax,eax / or ecx,0x100 / push edi / lea
    // ebx,[ebx] align, ecx=m throughout; m-copy
    // B18R12-R13 obj 63 vs orig 64, mutation was only
    // tried before the price-first declaration).
    // B19R2: for-header form, price=0/symbol|=0x100
    // in the init clause and symbol<<=1 in the
    // increment clause (orig xor eax,eax / or
    // ecx,0x100 prologue, lea ebx,[ebx] alignment
    // pad at the loop head, shl ecx,1 before the
    // price add; for(;;)+break-if B19R1 inert,
    // obj 63 vs orig 64, do-while before that).
    // B18R5: mutate the symbol parameter in place
    // (orig or ecx,0x100 on the parameter register,
    // ecx=m / ebx=bit / edi=prob / eax=price) with
    // register price and plain bit/prob; the m-copy
    // forms B18R2-R4 still mismatched, mutation was
    // only tried pre-reorder without register price.
    // B19R3: half-revert of B19R2 (for-header dose
    // overshot 63 -> 66 vs orig 64): keep the init
    // clause, move symbol<<=1 back into the body
    // before the price add (orig shl ecx,1 / add
    // eax,ebx / cmp ecx,0x10000 / jc loop head).
    // Expected: loop rotation to the orig do-while
    // shape without the increment-clause duplication,
    // 66 -> 64.
    symbol |= 0x100;
    // B20R5: alias pr declared after price=0/symbol|=0x100
    // (obj 63 vs orig 64; orig push ebx/xor eax/or ecx,0x100/
    // push edi/lea ebx,[ebx] align). Delaying the probs copy
    // past the or may restore prologue order + align pad.
    /* B20R42: pr alias dropped, probs parameter used direct
       (orig esi=probs held unsaved across loop, ecx=symbol,
       edx=prices unsaved, ebx=bit/term/addend, edi=idx/prob,
       push ebx+edi; obj 63 vs orig 64 only push ebx,
       prices=edi/bit=ecx/prob-idx=ebx, prob ushort B20R39 and
       idx local B20R40 and anchor inline B20R41 all inert).
       Alias pr has been present in every form since B19R11 and
       is an extra claimant seating prices in edi; direct use of
       the register-hinted volatile probs parameter (hint B20R24)
       should keep esi=probs with no copy claimant, freeing edi
       for add/prob (+1 push edi to 64), prices unsaved edx,
       symbol ecx. Direct volatile probs was only tried without
       the register hint/ushort prob/idx local (B20R2, obj 67
       reloads). Same value/order. */ /* B20R25: plain pr alias, register hint dropped (obj 63 vs orig 64, only push ebx, prices=edi/bit=ecx/prob-idx=ebx; orig probs=esi unsaved, symbol=ecx, prices=edx, bit=ebx, prob/idx=edi, push ebx+edi). Register hints were shuffled on symbol/probs/prices/idx/bit/symIdx/add/price and dropped from price/add/m4-style locals, but pr itself was register in every alias form since B19R11. The register claim on pr seats the probs copy in a callee-saved home competing with prices=edi; a plain alias lets probs stay in its inferred esi seat while freeing edi for symIdx/idx (+1 push edi to 64), bit=ebx, prices unsaved edx, symbol ecx. Same pointer value. */
    /* B20R43: pr alias restored + signed bit/term (orig
       esi=probs held unsaved, ecx=symbol, edx=prices,
       ebx=bit neg/sar signed term, edi=idx/prob, push
       ebx+edi; obj 70 vs orig 64 prefix xor eax, direct
       volatile probs B20R42 blew up with per-iteration
       volatile reloads). Alias form was 63; signed
       bit/term matching orig neg ebx/sar ebx,4 (casts
       in every prior form) is the new axis on top of
       the alias restore, expected edi for idx/prob
       (+1 push edi to 64), prices edx, symbol ecx. */
    /* B20R73: const pr alias (orig push ebx/xor eax,
       eax/or ecx,0x100/push edi/lea ebx,[ebx] align,
       esi=probs held immutable across loop, ecx=symbol,
       edx=prices unsaved, ebx=bit-term-addend, edi=
       idx-prob; obj 63 vs orig 64 only push ebx,
       prices=edi/bit=ecx/prob-idx=ebx, anchor else-
       return B20R72/plain probs B20R53/split-decl
       B20R57 inert). Const was never tried on the pr
       alias (plain since B20R25, register before that);
       an immutable alias mirrors orig esi home with no
       reassignment claimant, expected to seat prices
       unsaved in edx and free edi for prob/idx (+1
       push edi to 64), bit=ebx, symbol=ecx. Same
       pointer value/order. */
    /* R79: pointee-const pr alias (orig push ebx/xor
       eax,eax/or ecx,0x100/push edi/lea ebx,[ebx]
       align, esi=probs read-only unsaved, ecx=symbol,
       edx=prices unsaved, ebx=bit-term-addend, edi=
       idx-prob; obj 63 vs orig 64 only push ebx,
       prices=edi/bit=ecx/prob-idx=ebx, single-expr
       body R77 and const prices R78 inert). Top-level
       const pr was tried B20R73, pointee-const never;
       a read-only probs view mirrors the orig esi
       home with no store-alias claimant competing
       for a callee-saved seat, expected prices
       unsaved in edx, edi freed for idx/prob (+1
       push edi + align to 64). Same pointer value;
       signature/mangling/anchor unchanged. */
    const unsigned short *const pr = probs;
    /* B20R47: two locals only, bit/prob reused for
       every stage (orig exactly two loop claimants:
       ebx=bit -> neg/sar/and term -> mov ebx,
       [edx+edi*4] addend; edi=symbol>>8 -> movzx
       edi,word [esi+edi*2] prob -> shr edi,4/xor
       edi,ebx index; ecx=symbol, edx=prices unsaved,
       esi=probs, eax=price, push ebx+edi, lea
       ebx,[ebx] align; obj 63 vs orig 64 only push
       ebx, prices=edi/bit=ecx/prob-idx=ebx, signed
       prob B20R46/price B20R45 inert). Four locals
       bit/prob/add/term give the allocator extra
       claimants seating prices in edi; collapsing
       add/term into the bit/prob live ranges mirrors
       the orig ebx/edi chains exactly, expected to
       free edi for prob/idx (+1 push edi to 64),
       prices unsaved edx, symbol ecx. Same math,
       order and values. */
    do {
        /* B20R48: bit/prob declared inside the loop
           body (orig exactly two per-iteration
           claimants: ebx=bit->neg/sar/and term->
           mov ebx,[edx+edi*4] addend, edi=symbol>>8
           ->movzx edi,word[esi+edi*2] prob->shr/xor
           index; ecx=symbol, edx=prices unsaved,
           esi=probs, eax=price, push ebx+edi, lea
           ebx,[ebx] align; obj 63 vs orig 64 only
           push ebx, prices=edi/bit=ecx/prob-idx=ebx,
           two-local reuse B20R47 inert). Function-
           scope bit/prob give long live ranges across
           iterations competing with prices; per-
           iteration declarations mirror orig claimant
           lifetimes, expected edi for prob/idx (+1
           push edi to 64), prices unsaved edx,
           symbol ecx. Same math/order/values. */
        /* B20R56: prob declared before bit, int prob restored
           (orig push ebx/xor eax/or ecx,0x100/push edi/lea align,
           ebx=bit-term, edi=idx/prob movzx word, esi=probs/
           ecx=symbol/edx=prices; obj 65 vs orig 64 prefix xor
           eax, plain ushort prob B20R55/register ushort B20R54
           overshot 63->65 with ushort truncation claimant).
           Bit-first declaration in every in-loop form seats
           bit=ecx/prob=ebx/prices=edi; declaring the edi
           claimant prob first (int, no truncation) then bit
           mirrors orig prob=edi/bit=ebx seating order, scheduler
           still emitting bit calc before prob load as orig,
           expected push edi+align, prices unsaved edx, 64.
           Same math/order of values. */
        /* B20R57: split prob declaration, bit computed first (orig loop head mov ebx,ecx/shr ebx,7/and ebx,1 THEN mov edi,ecx/shr edi,8/movzx edi,word[esi+edi*2], neg ebx after prob load; obj 63 vs orig 64, prob-first decl+init B20R56 moved 65->63 but prob load statement still precedes bit calc, opposite orig computation order). Declaring prob first keeps the B20R56 seating order while bit-first assignment mirrors orig ebx-before-edi computation, expected push edi+lea align to 64, prices unsaved edx. Same math/order of values. */
        /* R77: upstream single-expression loop body, bit/prob
           locals dropped (orig push ebx/xor eax,eax/or ecx,0x100/
           push edi/lea ebx,[ebx] align, esi=probs unsaved,
           ecx=symbol, edx=prices unsaved, ebx=bit-term-addend
           chain, edi=idx-prob chain, shl ecx,1 before add
           eax,ebx; obj 63 vs orig 64 only push ebx, prices=edi
           callee-saved/bit=ecx/prob-idx=ebx, anchor probs-live-
           across R76 and every register/plain/const claimant
           shuffle on bit/prob/pr/price inert). Two named register
           locals are long-lived claimants the upstream form never
           has; expression temporaries mirror the orig ebx/edi
           chains with short live ranges, so nothing competes
           with prices for a callee-saved home and prices should
           stay unsaved in edx, freeing edi for idx/prob
           (+1 push edi + align lea to 64). Same math/values;
           symbol shift after the add is independent and
           schedulable before it as orig. Signature/mangling/
           anchor unchanged. */
        /* R82: xor operands swapped, term first (orig
           ebx=bit-term chain computed before edi=prob
           chain, xor edi,ebx with prob as destination,
           mov ebx,[edx+edi*4]; obj 2-byte diff at orig
           size 64, the reversed xor/index ModRM pair).
           Prob-first operand order in every prior form;
           term-first mirrors orig computation order and
           should flip the xor destination to edi. Same
           values; signature/mangling/anchor unchanged. */
        /* R83: explicit idx local, prob assigned first
           then idx ^= term (orig edi=prob>>4 chain,
           xor edi,ebx, mov ebx,[edx+edi*4]; R82
           term-first single expression still mismatched
           at size 64 with reversed xor/index ModRM).
           A named mutable idx whose first value is the
           prob chain forces xor destination = idx
           register (edi) and the prices load into the
           dead term register (ebx), mirroring orig
           chains; locals were only tried pre-condition-
           shift/pre-pointee-const-pr at obj 63. Same
           math/values; signature/mangling unchanged. */
        /* R84: const term local + idx = idx ^ term
           assignment form (orig xor edi,ebx with prob/idx
           as destination, then mov ebx,[edx+edi*4] load
           into the dead term register; R82 term-first
           expression and R83 idx ^= term both still emit
           the reversed xor ebx,edi / index-ebx ModRM pair
           at size 64, seating otherwise orig). A const
           term claimant cannot be the xor destination and
           the explicit idx = idx ^ term form names idx as
           the result home, expected xor edi,ebx + mov
           ebx,[edx+edi*4] exactly as orig. Same math/
           values; signature/mangling/anchor unchanged. */
        /* R85: term declared before idx (orig ebx=bit-term
           chain, edi=idx/prob chain, xor edi,ebx, mov ebx,
           [edx+edi*4]; R83/R84 idx-first declaration seats
           idx=ebx/term=edi, reversed xor/index ModRM pair
           at size 64). Declaring the term claimant first
           should claim ebx for term and leave edi for idx,
           flipping both ModRM bytes to orig; computation
           order also mirrors orig ebx-chain-first head.
           Same math/values; signature/mangling unchanged. */
        /* R86: term reused as addend (orig ebx single
           chain bit->term->mov ebx,[edx+edi*4] addend->
           add eax,ebx, edi idx dies at load addressing;
           R82-R85 term dies at xor, idx lives to load,
           allocator seats idx=ebx/term=edi, reversed
           xor/index ModRM at size 64). Naming the ebx
           chain as one mutable variable extending past
           idx's death mirrors orig live ranges, expected
           term=ebx/idx=edi, xor edi,ebx + mov
           ebx,[edx+edi*4]. Same math/values; signature/
           mangling/anchor unchanged. */
        /* B20R91: term split into bit birth, negated
           after the prob load below (orig mov ebx,ecx /
           shr ebx,7 / and ebx,1 at 0x48c080, then mov
           edi,ecx / shr edi,8 / movzx edi,word[esi+edi*2]
           prob load, only then neg ebx / sar ebx,4 /
           and ebx,0x7f at 0x48c091 before shr edi,4 /
           xor edi,ebx / mov ebx,[edx+edi*4]; obj 64 exact
           with xor/index ModRM reversed through fused
           term R86-R90 and register symbol R89. The fused
           term is born complete before idx exists, so the
           allocator seats the finished term in edi and
           idx in ebx; birthing term as the bare bit first
           and completing it after idx is born mirrors the
           orig ebx bit chain interleaved with the edi
           prob chain. Confirm: xor edi,ebx plus mov
           ebx,[edx+edi*4] at size 64; refute: reversed
           pair persists or size moves. Same math/values;
           signature/mangling/anchor unchanged) */
        /* B20R103: term/idx as a sole struct-pair local
           (orig 0x48c080 ebx=bit-term chain, 0x48c088
           edi=idx/prob chain, 0x48c09c xor edi,ebx,
           0x48c09e mov ebx,[edx+edi*4]; obj 64 exact
           xor/index ModRM reversed idx=ebx/term=edi
           through split-shift R102/compound-subscript
           R101/signed idx R100/term R99/hint shuffles;
           two separate scalar claimants in every form,
           struct-pair adjacency never tried here).
           One aggregate claimant with term-then-idx
           member order mirrors the orig ebx/edi chain
           birth order and may reseat term=ebx/idx=edi
           with orig xor direction. Confirm 64 xor
           edi,ebx + mov ebx,[edx+edi*4]; refute
           reversed pair persists or size/frame moves.
           Same math/order, mangling/anchor unchanged. */
        /* R119: term as base subobject of the pair (orig
           ebx term chain 0x48c080 before edi idx chain
           0x48c088, xor edi,ebx 0x48c09c, mov
           ebx,[edx+edi*4]; obj 64 exact reversed
           idx=ebx/term=edi through ctor-init pair R118,
           aggregate R115, member-order/type/hint forms).
           Base-subobject adjacency is the pair shape never
           tried here; base init sequenced before idx may
           reseat term=ebx/idx=edi. Confirm 64 xor
           edi,ebx; refute reversed persists. Same
           values/order, mangling/anchor unchanged. */
        /* R121: term/idx as array elements with reference
           aliases, term assigned before idx (orig ebx term
           chain 0x48c080 before edi idx chain 0x48c088, xor
           edi,ebx; obj 64 exact reversed through base-pair
           R119/ctor R118/aggregate R115, array claimant never
           tried here). Confirm 64 xor edi,ebx; refute reversed
           persists. Same values/order, mangling unchanged. */
        /* R122: term/idx born in array aggregate init,
           term-then-idx initializer order (orig ebx term
           chain 0x48c080 before edi idx chain 0x48c088,
           xor edi,ebx 0x48c09c; obj 64 exact reversed
           through array+assign R121/base-pair R119/ctor
           R118/aggregate-struct R115, array aggregate-init
           never tried). Same-value assignments below CSE
           away. Confirm 64 xor edi,ebx; refute reversed
           persists or growth. Same values/mangling. */
        unsigned int v70[2] = { symbol >> 8,
                                (unsigned int)((symbol >> 7) & 1) };
        unsigned int &idx = v70[0];
        int &term = (int &)v70[1]; /* B20R123: array element and alias birth order swapped idx-first, term-first in array aggregate R122 and every pair form before (orig ebx term chain 0x48c080 before edi idx chain 0x48c088, xor edi,ebx 0x48c09c, mov ebx,[edx+edi*4]; obj 64 exact reversed idx=ebx/term=edi). Obj seats first-born term in edi and second-born idx in ebx, backwards vs orig; birthing idx first in aggregate and alias order may reseat idx=edi/term=ebx with orig xor direction. Same values/order of computation below, mangling/anchor unchanged. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. */ /* R118: ctor-init pair, member-init sequenced term-then-idx (orig mov ebx,ecx/shr ebx,7/and ebx,1 term chain 0x48c080 before mov edi,ecx/shr edi,8/movzx edi idx chain 0x48c088, xor edi,ebx; obj 64 exact reversed idx=ebx/term=edi through aggregate-init pair R115 whose initializer evaluation order is unspecified, ctor form never tried here). Sequenced member-init mirrors orig chain birth order, may reseat term=ebx/idx=edi. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed persists. Same math/order, mangling/anchor unchanged. */ /* B20R113: pair idx widened to unsigned int (struct-pair R103/member-order R104/xor-split R105/register aggregate R106/mixed-sign R108/ushort idx R109/term-first B20R110, cast xor B20R112, obj 64 exact reversed idx=ebx/term=edi; orig ebx=term chain 0x48c080-96, edi=idx movzx/shr chain 0x48c088-99, xor edi,ebx 0x48c09c, mov ebx,[edx+edi*4] 0x48c09e). Full-width idx member changes aggregate claimant shape beside int term, may reseat term=ebx/idx=edi; values identical (ushort load, >>4, xor term<=0x7f, prices index). Confirm xor edi,ebx then mov ebx,[edx+edi*4], obj 64; refute identical reversed bytes or aggregate spills/grows. */ /* B20R110: term-first member order with ushort idx (orig ebx=term born 0x48c080 before edi=idx 0x48c088, xor edi,ebx 0x48c09c, mov ebx,[edx+edi*4]; obj 64 exact reversed xor/index pair through ushort-idx-first R109/mixed-sign R108; member reversal R104 was both-int, never with ushort idx). Term-first adjacency mirrors orig chain birth order, may reseat term=ebx/idx=edi. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. Same math/order, mangling unchanged. */ /* R109: ushort idx member mirroring movzx load width */ /* R108: mixed-sign pair, orig shr edi,4 logical idx / sar ebx,4 signed term; pair both-int since R103, obj 64 reversed xor/index pair. Confirm xor edi,ebx; refute reversed persists. */ /* R104: pair member-order reversal, orig xor edi,ebx / mov ebx,[edx+edi*4] */
        /* R124: both redundant reassignments dropped, idx/term born
           once in the array aggregate init above (orig ebx term chain
           0x48c080 before edi idx chain 0x48c088, xor edi,ebx
           0x48c09c, mov ebx,[edx+edi*4]; obj 64 exact reversed
           idx=ebx/term=edi through array idx-first R123/aggregate
           R122/base-pair R119/ctor R118; single reassign drops
           R116/R117 were struct-pair era, both-drop in array form
           never tried). Single-birth claimants in aggregate order
           may reseat term=ebx/idx=edi. Confirm 64 xor edi,ebx +
           mov ebx,[edx+edi*4]; refute reversed pair persists or
           size moves. Same values/order, mangling/anchor unchanged. */
        /* R116: term reassignment dropped, term born in aggregate init above (orig ebx term 0x48c080 before edi idx, xor edi,ebx 0x48c09c; redundant second claimant birth in pair era, obj 64 reversed). Confirm 64 xor edi,ebx; refute reversed persists. Same value. */ /* B20R99: signed term local (orig neg ebx/sar ebx,4 signed chain, xor edi,ebx, mov ebx,[edx+edi*4]; obj 64 exact, pair reversed through register+const prices R97/hint-swap R96). Signed term only tried pre-64 layout; signed claimant may reseat term=ebx/idx=edi. Same math/order, mangling unchanged. Confirm 64 xor edi,ebx; refute reversed pair or size moves. */ /* B20R96: ALTERNATIVE paired hint swap, term claimed + idx plain below (orig term=ebx born first 0x48c080-0x48c096, idx=edi 0x48c088-0x48c09c xor edi,ebx, 0x48c09e mov ebx,[edx+edi*4]; obj 64 exact with idx=ebx/term=edi reversed ModRM pair through split term R91/register idx R92/shift forms R94-R95, hint pair never swapped). Register idx gives idx first-claimant priority into ebx; claiming first-born term and dropping idx hint mirrors orig seat order at same claimant count/size. No frame/EH. Confirm xor edi,ebx + mov ebx,[edx+edi*4] at 64; refute reversed pair persists or size moves. */
        /* B20R88: xor fused into idx initializer,
           term-reuse kept (orig edi=prob chain
           movzx edi,word[esi+edi*2]/shr edi,4, then
           0x48c09c xor edi,ebx, 0x48c09e mov
           ebx,[edx+edi*4]; B20R87 split idx ^= term
           still seats idx=ebx/term=edi, reversed
           xor/index ModRM pair at size 64). Fused
           idx init was never tried with a named idx
           local (R77 single-expression had no idx,
           R83/B20R87 assign prob first then xor);
           idx born as the xor result should coalesce
           with the anonymous prob temp in edi, term
           taking ebx, expected xor edi,ebx + mov
           ebx,[edx+edi*4] exactly as orig. Same
           math/values; signature/mangling/anchor
           unchanged. */
        /* R117: idx reassignment dropped, born in aggregate init above (orig edi idx 0x48c088, xor edi,ebx 0x48c09c; term reassign dropped R116, idx second birth remained, obj 64 reversed). Confirm 64 xor edi,ebx; refute reversed persists. Same value. */ /* B20R114: idx index born split from the prob load (orig mov edi,ecx/shr edi,8 0x48c088-8a, then movzx edi,word[esi+edi*2] 0x48c08d, xor edi,ebx 0x48c09c, mov ebx,[edx+edi*4]; obj 64 exact, xor/index ModRM reversed idx=ebx/term=edi, fused pr[symbol>>8] in every pair-era form). Birthing idx as the shifted symbol before the load mirrors the orig edi chain claimant, may reseat idx=edi/term=ebx. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. Same math/order, mangling unchanged. */
        idx = pr[idx]; /* B20R102: idx shift split out and moved after the term neg/sar/and below, orig statement order (0x48c08d movzx edi,word[esi+edi*2] prob load, 0x48c091 neg ebx/0x48c093 sar ebx,4/0x48c096 and ebx,0x7f term, only then 0x48c099 shr edi,4, 0x48c09c xor edi,ebx, 0x48c09e mov ebx,[edx+edi*4]; obj 64 exact xor/index ModRM reversed idx=ebx/term=edi through compound-assign-in-subscript R101/signed idx R100/signed term R99; shift fused into idx init since R95, in-place shift R94 sat immediately after the load before the xor, never interleaved after the term chain). Keeping idx unshifted across the term computation extends the edi prob chain live range over ebx's neg/sar/and exactly as orig, expected idx=edi/term=ebx with orig xor direction at 64. Same math/order of values, mangling/anchor unchanged. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. */ /* B20R100: signed idx (orig 0x48c08d movzx edi,word[esi+edi*2]/0x48c099 shr edi,4/0x48c09c xor edi,ebx/0x48c09e mov ebx,[edx+edi*4], term=ebx signed neg/sar chain; obj 64 exact xor/index ModRM reversed through signed term R99/register+const prices R97/hint-swap R96; signed price/prob/term tried, idx itself always unsigned). A signed idx claimant matching signed term may reseat idx=edi/term=ebx; values non-negative (<0x1000 xor <0x80), same math/order, mangling unchanged. Confirm 64 xor edi,ebx+mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. */ /* B20R96: plain idx, see term hint swap above */ /* B20R95: idx born shifted (orig movzx edi,word[esi+edi*2]/shr edi,4/xor edi,ebx/mov ebx,[edx+edi*4]; obj 64 xor/index ModRM reversed through in-place shift+xor R94/split term R91/register idx R92; fused-shift init only tried with fused xor R88/fused term R83, never split-term + idx^=term) */ /* B20R92: register idx, worker-rate-limit fallback dose by coordinator (idx plain since born at prob load R90, term split R91, register symbol R89, fused idx init R88; obj 64 size exact, xor/index ModRM pair reversed vs orig xor edi,ebx then mov ebx,prices-indexed). Orig edi is one continuous prob-shift-xor-index chain, ebx bit-term reused as addend. A register claim on idx at its prob-load birth raises its allocator priority over term, may seat idx=edi and term/addend=ebx with orig xor direction. Confirm 64 xor edi,ebx plus indexed load into ebx; refute reversed pair or extra move. Same math/order, mangling unchanged. */ /* B20R90: idx born at probability load, shift split out (orig movzx edi,word[esi+edi*2], shr edi,4, xor edi,ebx, mov ebx,[edx+edi*4], edi one continuous prob-shift-xor-index chain, ebx bit-term reused for addend; obj 64 exact xor/index ModRM reversed through register symbol R89, fused idx init R88 born as xor result, R83 born after prob shift). Naming idx at load extends live range over shift, coalescing with edi prob chain, term/addend ebx. Confirm xor edi,ebx plus indexed load ebx; refute reversed pair or extra move. Same math/order. */
        term = -term; /* B20R107: term completion as stepwise compound chain (orig neg ebx 0x48c091/sar ebx,4 0x48c093/and ebx,0x7f 0x48c096, then shr edi,4/xor edi,ebx/mov ebx,[edx+edi*4]; obj 64 exact reversed xor/index pair through struct-pair R103/member-order R104/xor-split R105/register aggregate R106, term completion fused single expression since R91 split only bit birth). In-place neg/shift/and mirrors orig ebx chain and may reseat term=ebx/idx=edi. Same math/order. Confirm: 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute: reversed pair persists or size moves) */
        term >>= 4;
        term &= 0x7f;
        idx >>= 4; /* B20R102: see idx birth above */
        /* B20R95: shift fused into idx init above */ /* B20R94: in-place shift then xor on idx (orig shr edi,4 at 0x48c099 / xor edi,ebx at 0x48c09c / mov ebx,[edx+edi*4] at 0x48c09e, edi one continuous prob-shift-xor-index chain, ebx bit-term reused as addend; obj 64 size-exact with xor/index ModRM pair reversed idx=ebx/term=edi through split term B20R91, register idx B20R92 and body shift B20R93). The fused (idx>>4)^term RHS names an anonymous temp as the xor destination, which the allocator seats in ebx, pushing term to edi; two in-place ops name idx itself as destination twice, mirroring the orig edi chain. idx^=term was only tried with idx born already shifted (R83/R87, pre-load-birth R90/pre-split-term), never with idx born at the prob load plus both ops in place. Confirm: 64 with xor edi,ebx + mov ebx,[edx+edi*4]; refute: reversed pair persists or size moves. Same math/values; signature/mangling/anchor unchanged) */
        /* B20R101: xor fused as compound-assign inside the prices subscript below (orig 0x48c09c xor edi,ebx idx dest / 0x48c09e mov ebx,[edx+edi*4] load into dead term reg; obj 64 exact, xor/index ModRM pair reversed idx=ebx/term=edi through signed idx R100/signed term R99/register+const prices R97/hint-swap R96; separate idx^=term then term=prices[idx] since R87, fused plain idx^term in subscript R86 pre-split-term, compound-assign-in-subscript never tried). Naming idx as in-place xor dest inside the addressing expression ties its live range to the index register and term's to the load dest, expected idx=edi/term=ebx with orig xor direction. Same math/order, mangling/anchor unchanged. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. */
        /* B20R87: xor split out of the index expression,
           term-reuse kept (orig 0x48c09c xor edi,ebx
           with idx as destination, then 0x48c09e mov
           ebx,[edx+edi*4] load into the dead term
           register, 0x48c0a3 add eax,ebx; R86 term
           reused as addend but xor fused in
           prices[idx ^ term] still seats idx=ebx/
           term=edi, reversed xor/index ModRM pair at
           size 64). R83 idx ^= term was only tried
           without term-reuse; naming idx as the xor
           result home while term's live range extends
           past idx's death to the add mirrors both
           orig chains, expected xor edi,ebx + mov
           ebx,[edx+edi*4]. Same math/values;
           signature/mangling/anchor unchanged. */
        idx = idx ^ (unsigned short)term; /* B20R129: drop ushort cast, orig full xor edi,ebx 0x48c09c term masked and ebx,0x7f; cast since R112 scalar layout. Confirm 64 xor edi,ebx; refute inert. */ /* B20R112: cast on term operand, compound xor restored (orig xor edi,ebx idx dest 0x48c09c, mov ebx,[edx+edi*4] 0x48c09e, term=ebx chain 0x48c080-96, idx=edi movzx chain 0x48c08d; obj 64 exact reversed xor/index pair through cast-result xor R111, term-first ushort pair R110, plain compound xor R105). Ushort-width term source rebirths the xor operand at movzx width, may reseat idx=edi/term=ebx. Term in [0,0x7f] so cast lossless, same values/order, mangling unchanged. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. */ /* B20R111: cast-assignment xor form (orig xor edi,ebx idx destination 0x48c09c, mov ebx,[edx+edi*4] 0x48c09e; obj 64 exact reversed xor/index pair through term-first ushort pair R110, compound v.idx ^= v.term since R105, scalar idx=idx^term R84 pre-pair int era). Explicit ushort truncation rebirths idx as a fresh 16-bit claimant at the xor, mirroring the movzx-width edi chain, may reseat idx=edi/term=ebx. Confirm 64 xor edi,ebx + mov ebx,[edx+edi*4]; refute reversed pair persists or size moves. Same values/order, mangling unchanged. */ /* R105: xor split out of prices subscript in struct-pair layout, orig xor edi,ebx then mov ebx,[edx+edi*4] separate ops */
        /* R120: term-reuse dropped, price add loads prices[v.idx] direct below (orig xor edi,ebx 0x48c09c/mov ebx,[edx+edi*4] 0x48c09e; obj 64 exact reversed idx=ebx/term=edi through base-subobject pair R119/ctor R118; v.term=prices[idx] reuse since R86 extends term past idx death, seating term in edi). Term dying at the xor lets the load dest take its register as orig. Confirm 64 xor edi,ebx+mov ebx,[edx+edi*4]; refute reversed persists. Same math/order. */
        /* B20R93: symbol shifted in the body before the
           price add, plain condition test (orig
           0x48c0a1 shl ecx,1 / 0x48c0a3 add eax,ebx /
           cmp ecx,0x10000 / jc, addend ebx live across
           the shift; obj 64 size exact, xor/index ModRM
           pair reversed idx=ebx/term=edi through split
           term B20R91 and register idx B20R92, condition-
           folded shift R80 kept since obj 63). Body shift
           was only tried pre-split-term/pre-register-idx;
           extending term's live range across the symbol
           shift mirrors the orig ebx chain tail and may
           reseat term=ebx/idx=edi. Confirm 64 with xor
           edi,ebx + mov ebx,[edx+edi*4]; refute reversed
           pair persists or size moves. Same math/values;
           signature/mangling/anchor unchanged. */
        symbol <<= 1;
        price += prices[idx]; /* B20R128: compound add (commuted assign R126, signed price R127; orig add eax,ebx accumulator dest). Confirm 64 orig xor pair; refute inert. */ /* R126: commuted add, load as left operand (orig mov ebx,[edx+edi*4] addend born in dead term reg, add eax,ebx; obj 64 exact xor/index ModRM reversed idx=ebx/term=edi through array pair R121-R124, compound price+= in every prior form). Left-operand load claimant may take ebx and reseat idx=edi/term=ebx. Confirm 64 xor edi,ebx+mov ebx,[edx+edi*4]; refute reversed persists. Same values/order. */
    } while (symbol < 0x10000);
    return price;
}

// 0x0048c0b0
static unsigned int Func0048C0B0(unsigned int match, unsigned int symbol,
                                 unsigned short *probs, unsigned int *prices)
{
    unsigned int price = 0;
    unsigned int mask = 0x100;
    unsigned int m = symbol | 0x100;
    do {
        unsigned int prob;
        unsigned int bit;
        match <<= 1;
        prob = probs[(m >> 8) + mask + (mask & match)];
        bit = (m >> 7) & 1;
        price += prices[(prob >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
        m <<= 1;
        mask &= ~(m ^ match);
    } while (m < 0x10000);
    return price;
}

// 0x0048c110
__declspec(noinline) static void Func0048C110(unsigned int numBits,
                                              CRange34 *rc,
                                              unsigned short *probs,
                                              unsigned int value)
{
    unsigned int m = 1;
    unsigned int bit;
    while (numBits != 0) {
        bit = (value >> --numBits) & 1;
        Func0048BF20(rc, probs + m, bit);
        m = (m << 1) | bit;
    }
}

// 0x0048c150
__declspec(noinline) static void Func0048C150(int numBits, CRange34 *rc,
                                              unsigned short *probs,
                                              unsigned int value)
{
    unsigned int bit;
    unsigned int m = 1;
    while (numBits > 0) {
        bit = value & 1;
        Func0048BF20(rc, probs + m, bit);
        m = (m << 1) | bit;
        value >>= 1;
        numBits--;
    }
}

// 0x0048c1a0 (orig: numBits=ecx, value=edx, probs=edi, prices=esi;
// upstream GetBittreePrice(probs, numLevels, symbol) shape)
__declspec(noinline) static unsigned int Func0048C1A0(unsigned short *probs, unsigned int numBits,
                          unsigned int value, unsigned int *prices)
{
    unsigned int price = 0;
    value |= 1u << numBits;
    while (value != 1) {
        price += prices[(probs[value >> 1] >> 4) ^
                        (unsigned int)((-(int)(value & 1) >> 4) & 0x7f)];
        value >>= 1;
    }
    return price;
}

// 0x0048c1e0
__declspec(noinline) static unsigned int Func0048C1E0(unsigned int numBits, unsigned int value,
                          unsigned short *probs, unsigned int *prices)
{
    unsigned int price = 0;
    unsigned int m = 1;
    while (numBits != 0) {
        unsigned int prob = probs[m];
        unsigned int bit = value & 1;
        price += prices[(prob >> 4) ^
                        (unsigned int)((-(int)bit >> 4) & 0x7f)];
        m <<= 1;
        value >>= 1;
        m |= bit;
        numBits--;
    }
    return price;
}

// 0x0048c270
static void Func0048C270(unsigned short *probs, CRange34 *rc,
                         unsigned int symbol, unsigned int posState)
{
    unsigned short *probs1 = probs + 1;
    if (symbol < 8) {
        Func0048BF20(rc, probs, 0);
        Func0048C110(3, rc, (unsigned short *)((char *)probs + 4 +
                                               (posState << 4)),
                     symbol);
    } else {
        Func0048BF20(rc, probs, 1);
        if (symbol < 0x10) {
            Func0048BF20(rc, probs1, 0);
            Func0048C110(3, rc, (unsigned short *)((char *)probs + 0x104 +
                                                   (posState << 4)),
                         symbol - 8);
        } else {
            Func0048BF20(rc, probs1, 1);
            Func0048C110(8, rc, (unsigned short *)((char *)probs + 0x204),
                         symbol - 0x10);
        }
    }
}

// 0x0048c320
// B18R8: reference prices/probs parameters (AAI/AAG
// mangling; orig prices=EAX->ESI, probs reloaded from
// its stack slot at every loop head/tail, frame 8 for
// a/b, ebp=c/num, ebx=i; plain pointer parameters
// B18R6-R7 obj 263 vs orig 261).
// B19R2: probs as top-level volatile pointer
// parameter (orig mov edx,[esp+0xc] probs load
// before the pushes, probs reloaded from its stack
// slot at every loop head; reference parameter
// B18R8-B19R1 same size, obj pushed ebx first at
// +0x3).  Mangling ?Func0048C320@@YAXAAIRAGIIPAI@Z.
// B19R3: volatile num parameter (orig cmp ebx,
// [esp+0x24] reloads num at both loop-1/2 tests,
// ebp=num only in loop 3; volatile probs B19R2
// inert, obj 263 vs orig 261 pushed ebx first at
// +0x3).  Top-level volatile scalar is not mangled,
// call site in Func0048C430 unchanged in shape.
// Expected: num stays in its stack slot, freeing
// the register/cache copy behind the +2.
// B19R4: volatile posState parameter added to
// the volatile probs/num dose (volatile num
// B19R3 moved obj 263 -> 262 vs orig 261, dose
// direction confirmed; orig recomputes eax=
// posState<<4 from its stack slot at every
// loop-1 head and reloads it for base2, so
// posState is the remaining cached parameter).
// Top-level volatile scalar is not mangled;
// matched caller Func0048C430 unchanged in
// shape.  Expected: drop the cached copy /
// register save behind the last +1, 262 -> 261.
// B19R5: volatile out parameter added to the
// volatile probs/posState/num dose (volatile
// posState B19R4 inert, obj still 262 vs orig
// 261; orig reloads out from its stack slot at
// every store, out is the remaining cached
// parameter).  Top-level volatile pointer-to-int
// is not mangled (PAI plain), matched caller
// Func0048C430 unchanged in shape.  Expected:
// drop the cached out copy behind the last +1,
// 262 -> 261.
// B19R12: probs back to a plain pointer
// parameter (direct volatile probs B19R11 obj
// 263 vs orig 261: probs slot re-read for both
// p0 and p1 and again at every loop-1 head,
// pushes first, push edi late; orig mov
// edx,[probs] before the pushes, edx held
// through the prologue and loop 1, reloaded
// only after each call).  Orig caches probs in
// a caller-saved register, so volatile is the
// wrong model; plain probs was only tried
// before the volatile posState/num/out/a dose
// and register p1 landed.  Expected: edx=probs
// prologue, push edi at the p1 copy, loop-1
// reload only at the tail, -2 toward 261.
// Mangling becomes
// ?Func0048C320@@YAXAAIPAGIIRAI@Z; matched
// caller Func0048C430 call shape unchanged,
// but convention reseating is the TU-mate risk.
// B20R3: register hint on the probs parameter
// itself (same size 261, obj +0x3 push ebx,ebp,esi
// vs orig mov edx,[esp+0xc] probs load before the
// pushes, esi=prices, edi=p1, ebp=c; alias pr
// B19R14 and b-before-t B20R2 both left the pushes
// first).  Claiming a register home for the stack
// parameter at entry should materialize the edx
// load ahead of the callee-save pushes as orig.
// Mangling unchanged (register not mangled),
// matched caller Func0048C430 unchanged in shape.
// B21R1: register hint on probs dropped (same size
// 261, obj push edi early / edi=probs held across
// calls, edx=prices loads; orig mov edx,[probs]
// before push ebx,ebp,esi, edi=p1 copy, probs
// reloaded from its stack slot at loop heads).
// The register claim seats probs in callee-saved
// edi; plain probs (only tried pre-p0-first /
// volatile-b) should reload from the slot as orig,
// pr alias taking edx for the prologue loads and
// edi freeing for p1.  Mangling unchanged
// (register not mangled), matched caller
// Func0048C430 call shape unchanged.
// B20R10: register hint on probs restored (dropping
// it B21R1 hurt 261 -> 277 vs orig 261; the B20R3
// register-probs form was same-size 261).  Mangling
// unchanged, matched caller Func0048C430 untouched.
__declspec(noinline) static void Func0048C320(unsigned int &pricesRef,
                  unsigned short *probs, /* B20R115: register hint dropped on probs formal (obj 263 vs 261 pushes-first vs orig sub esp,8/mov edx,[esp+0xc] probs load before pushes, probs stack-reloaded each loop head edx transient; hint since R80 never dropped on current layout). Confirm 261 probs load first; refute inert 263. */ /* R80 register probs */
                  volatile unsigned int posState,
                  /* R77: volatile num restored in the plain
                     reconstruction (orig cmp ebx,[esp+0x24]
                     reloads num from its stack slot at both
                     loop-1 and loop-2 tests, ebp=num only
                     loaded for loop 3; obj 263 vs orig 261,
                     first diff +0x56 jnc displacement +2,
                     split c load R76/explicit t R75 inert).
                     Volatile num was direction-confirmed
                     pre-reconstruction (B19R3: 263->262) but
                     dropped with all volatile tricks in the
                     B20R31 plain reconstruction and never
                     retried on top of it; forcing the slot
                     reloads drops the cached num copy behind
                     the +2. Top-level volatile scalar is not
                     mangled, symbol and matched caller
                     Func0048C430 unchanged. */
                  volatile unsigned int num,
                  /* R74: volatile out restored (orig
                     reloads out from its stack slot at
                     every store [esp+0x28]; plain out in
                     the B20R31 reconstruction mangles PAI
                     vs units.csv RAI, so the symbol was
                     missing, not merely mismatched).
                     Mangling back to
                     ?Func0048C320@@YAXAAIPAGIIRAI@Z;
                     matched caller Func0048C430 call
                     shape unchanged. */
                  unsigned int *volatile out)
{
    /* B20R31: plain reconstruction from asm (orig
       sub esp,8 / mov edx,[probs] before push ebx,
       ebp,esi / mov esi,eax prices / movzx eax,
       [edx] p0 / ecx=p0>>4 / ecx=prices[ecx] stored
       a / movzx ecx,[edx+2] p1 / push edi / edi=p1 /
       ecx^=0x7f0 / eax^=0x7f0 / ecx=prices[ecx>>4] /
       eax=prices[eax>>4] t / edi>>=4 / ebp=
       prices[edi] / ecx+=eax stored b / ebp+=eax c /
       ebx=i; probs/posState/num/out reloaded from
       stack slots at every loop head/store, a slot
       reused for base2, base2+0x104 and probs+0x204
       as char* adds each iteration/once in edi).
       All volatile/register/alias/ushort tricks are
       dropped: orig shows plain params and plain
       unsigned int locals, reloads arising from
       register pressure (esi=prices, ebp=c, ebx=i,
       edi=call arg), not volatility.  Top-level
       volatile/register are not mangled, so the
       symbol and matched caller Func0048C430 call
       shape are unchanged. */
    /* B20R93: p0 declared first, above the a/b frame
       locals (orig sub esp,8 / mov edx,[esp+0xc] probs
       load before push ebx,ebp,esi, movzx eax,word[edx]
       p0, a/b in frame slots [esp+0x10]/[esp+0x14]; obj
       263 vs orig 261 pushes first through const t
       B20R92/register p0 B20R91/i B20R90/a B20R89, p0
       statement first since R81 but a/b claimants still
       declared ahead of it). Making p0 the first
       claimant mirrors the orig entry order and may
       schedule the edx probs load ahead of the
       callee-save pushes, dropping the +2. Confirm 261
       mov edx before pushes; refute 263 pushes-first.
       a/b slot order and values unchanged; mangling and
       matched caller Func0048C430 unchanged. */
    /* R117: a/b as array frame object (orig sub esp,8 first, mov edx,[esp+0xc] probs before pushes, a/b the 8-byte frame slots; struct-pair aggregate since R106, obj 263 pushes-first vs orig 261). Array local is the frame claimant form never tried here, may force sub esp,8 ahead of pushes. Confirm 261 sub-first; refute 263 pushes-first persists. Same slots/values. */
    /* R119: entry-only probs alias claimant, used for
       the p0/p1 loads only and dead before the loops
       (orig sub esp,8/mov edx,[esp+0xc] probs load
       before push ebx,ebp,esi, movzx eax,[edx] p0,
       movzx ecx,[edx+2] p1, probs stack-reloaded in
       loops; obj 263 vs orig 261 pushes-first through
       array frame R117, register-drop probs R115,
       claimant completions R100-R116). A named edx
       claimant born first mirrors the orig entry load
       and may schedule it ahead of the callee-save
       pushes, -2 to 261. Confirm 261 mov edx before
       pushes; refute 263 pushes-first. Same
       values/order, mangling/caller unchanged. */
    /* R121: pr as reference alias of probs formal (orig
       sub esp,8/mov edx,[esp+0xc] probs before pushes;
       obj 263 vs 261 pushes-first through entry alias
       R119/array R117, reference claimant never tried).
       Confirm 261 mov edx before pushes; refute 263. */
    unsigned short *&pr = probs;
    volatile unsigned int b; /* R126: a/b as separate volatile scalars, b declared first so a takes lower slot (orig sub esp,8/mov edx,[esp+0xc] probs before pushes, a [esp+0x10] below b [esp+0x14]; obj 263 vs orig 261 pushes-first through volatile array+ref aliases R124/pr-ref R121). Separate frame claimants may schedule sub esp,8+edx load ahead of pushes, -2 to 261. Confirm 261 mov edx before pushes a below b; refute 263 or slots swap. Same values/order, caller unchanged. */ /* R124: volatile a/b frame slots
       (orig sub esp,8/mov edx,[esp+0xc] probs before pushes, a
       [esp+0x10] stored once/reloaded after each loop-1 call/
       overwritten by base2, b [esp+0x14] reloaded each loop-3
       iteration; obj 263 vs orig 261 pushes-first through array
       frame R117/pr-ref R121/p1 widen R123, ab plain in every
       form). Observable frame accesses mirror orig slot traffic
       and may schedule sub esp,8 + edx load ahead of pushes,
       -2 to 261. Confirm 261 mov edx before pushes; refute 263
       pushes-first or growth. Same values/order, local volatile
       not mangled, caller Func0048C430 unchanged. */
    /* R120: b reference declared before a, slots fixed by index (orig sub esp,8/mov edx,[esp+0xc] probs before pushes, a [esp+0x10] below b [esp+0x14]; obj 263 vs orig 261 pushes-first through entry alias R119/array frame R117). Reference claimant order was a-then-b in every form; b-first may reschedule the entry probs load ahead of the pushes, -2 to 261. Confirm 261 mov edx before pushes; refute 263. Same slots/values/mangling. */
    volatile unsigned int a; /* B20R106: a/b struct-pair aggregate reference aliases a below b (orig sub esp,8 mov edx,[esp+0xc] probs before pushes a [esp+0x10] below b [esp+0x14]; obj 263 vs orig 261 pushes-first through grouped b,a R101/goto-exit R105; aggregate adjacency never tried here). Confirm 261 mov edx before pushes a below b; refute 263 pushes-first slot swap frame growth. Uses unchanged via aliases. */ /* B20R101: grouped b/a declarators in one declaration (orig 0x48c320 sub esp,8 / 0x48c323 mov edx,[esp+0xc] probs load before push ebx,ebp,esi, a slot [esp+0x10] below b slot [esp+0x14]; obj 263 vs orig 261 pushes-first through register+const p0 R100/p1 R99/const p1x-p0x R97/const prices R96/b-before-a R95; a/b always separate declarator statements, b never register-hinted). One grouped frame-local declaration statement changes claimant birth grouping at entry and may schedule the edx probs load ahead of the callee-save pushes, -2 to 261. Slot order b-then-a and values unchanged, mangling/matched caller Func0048C430 unchanged. Confirm 261 mov edx before pushes; refute 263 pushes-first or slot swap/growth. */ /* B20R95: b declared before a (orig b slot above a slot, mov edx,[probs] before pushes; obj 263 vs orig 261 pushes-first through p0-first R93/const t R92/register p0 R91/i R90/a R89, a/b decl order never swapped) */ /* R108: a/b aggregate+refs declared before p0 (orig sub esp,8 frame, mov edx,probs before pushes; obj 263 pushes-first, pair after p0 since R106, p0-first only scalar era). Confirm 261 mov edx before pushes; refute 263. */
    /* R122: p0 widened to full-width unsigned int (orig
       movzx eax,word[edx] 0x48c32c, p0 held full-width
       in eax through xor eax,0x7f0/shr eax,4, probs load
       mov edx,[esp+0xc] before pushes; obj 263 vs orig
       261 pushes-first, p0 ushort since R85 through
       pr-ref R121/array R117/bb R116). Confirm 261 mov
       edx before pushes; refute inert 263. Same values,
       mangling/caller unchanged. */
    register const unsigned int p0 = pr[0]; /* R119: via entry alias pr, see above */ /* B20R100: register+const p0 (orig 0x48c320 sub esp,8/0x48c323 mov edx,[esp+0xc] probs before push ebx,ebp,esi, 0x48c32c movzx eax,word[edx] p0 immutable in eax, ecx=p0>>4 a load, xor eax,0x7f0 t; obj 263 vs orig 261 pushes-first through register+const p1 R99/const p1x-p0x R97/const prices R96; const applied to p1/t/prices/p1x/p0x but never p0 itself). Immutable first claimant may schedule edx probs load ahead of callee-save pushes, -2 to 261. Frame/values/order unchanged, mangling/caller unchanged. Confirm 261 mov edx before pushes; refute 263 pushes-first or growth. */ /* B20R91: register p0 (orig sub esp,8/mov edx,[probs] before push ebx,ebp,esi, movzx eax,word[edx] p0 held in eax, mov ecx,eax/shr ecx,4 a load, xor eax,0x7f0/shr eax,4 t load; obj +2 over orig 261 pushes first through register i R90/a R89/c R88/ushort p1 R87, p0 plain ushort since R85 while p1 register ushort). Claiming eax home for p0 at birth mirrors orig claimant and may schedule edx probs load ahead of callee-save pushes, dropping +2. Confirm 261 mov edx before pushes; refute 263 pushes-first or growth. Same values/order, mangling unchanged. */ /* R85: p0 as unsigned short (R84 register prices, R83 loop-1 char* add, R82 register p1, R81 p0-before-prices: obj +2 over orig 261, pushes first vs orig sub esp,8/mov edx,[esp+0xc] probs before push ebx,ebp,esi, movzx eax,word[edx] p0, ecx=p0>>4 a load, xor eax,7f0/shr eax,4 t load). Orig p0 is a 16-bit load kept full-width in eax; a ushort p0 claimant (p1 already register unsigned int, ushort locals dropped in B20R31 plain reconstruction and never retried for p0 alone) changes claimant width/priority and may schedule the edx probs load ahead of the callee-save pushes, dropping the +2. Promotions at both uses keep values identical; mangling/caller unchanged. */
    /* a grouped with b above (B20R101) */ /* B20R89: register hint on a (obj +2 vs orig 261; c hinted R88, p1 R87, probs/prices hinted, a/b plain since reconstruction. Orig a survives all three loops in a callee-saved home; claiming a at declaration may restore orig seating/push order. Same values/order) */
    /* R81: p0 load before the prices alias is born (orig
       sub esp,8 / mov edx,[esp+0xc] probs load BEFORE push
       ebx,ebp,esi, then mov esi,eax prices, movzx eax,[edx];
       obj pushes ebx first at +0x3 in every dose through R80
       register-probs). Making the probs dereference the
       first statement of the body, ahead of the prices
       claimant, may schedule the edx probs load ahead of
       the callee-save pushes as orig; statement order
       p0-before-prices was never tried (all prior doses
       kept prices alias first). a/b decl order and frame
       slots unchanged, values identical. */
    /* R84: register hint on the prices alias (orig
       mov edx,[probs] before push ebx,ebp,esi, then
       mov esi,eax prices held in esi across all
       loops, edi=p1; obj +2 over orig 261 through
       R83 loop-1 char* add, register claims so far
       only on probs R80 and p1 R82, prices alias
       plain since B20R31 reconstruction). Claiming
       the esi home for prices at its birth may seat
       it at entry and let the edx probs load
       schedule ahead of the callee-save pushes as
       orig, dropping the +2. Register not mangled;
       caller Func0048C430 unchanged. */
    register unsigned int *const prices = &pricesRef; /* B20R96: const prices alias (orig 0x48c320 sub esp,8/0x48c323 mov edx,[esp+0xc] probs load before push ebx,ebp,esi, 0x48c32a mov esi,eax prices held immutable in esi across all three loops/calls, edi=p1, ebp=c; obj 263 vs orig 261 pushes-first through b-before-a B20R95, p0-first B20R93, const t B20R92, register p0 B20R91/i B20R90/a B20R89). Const was applied to t but never to the prices alias itself; an immutable esi claimant mirrors the orig prices home with no reassignment demand competing at entry, expected to schedule the edx probs load ahead of the callee-save pushes, -2 to 261. Confirm: 261 mov edx before pushes; refute: 263 pushes-first or growth. Frame (sub esp,8, a/b slots) and values/order unchanged, no EH, mangling and matched caller Func0048C430 unchanged. */
    a = prices[p0 >> 4];
    /* R82: register p1 in the plain reconstruction
       (orig movzx ecx,[edx+2] p1 / push edi / mov
       edi,ecx, edi saved late at p1 birth, shr edi,4
       / mov ebp,[esi+edi*4] c load; obj pushes ebx
       first at +0x3, +2 over orig 261 through R81
       p0-before-prices). Register p1 was only in the
       pre-reconstruction shape and dropped at B20R31;
       claiming edi at p1 birth now should schedule
       push edi late and free the prologue for the
       edx probs load before the pushes. Register not
       mangled; caller Func0048C430 unchanged. */
    /* B20R87: register unsigned short p1 (orig
       0x48c323 mov edx,[esp+0xc] probs load before
       push ebx,ebp,esi, 0x48c33b movzx ecx,
       word[edx+2] p1, 0x48c33f push edi / 0x48c340
       mov edi,ecx, 0x48c342 xor ecx,0x7f0,
       0x48c359 shr edi,4 / 0x48c35c mov ebp,
       [esi+edi*4]; obj +2 over orig 261, pushes
       first, through R86 xor intermediates). Ushort
       claimant was only tried on p0 (R85); p1 stayed
       register unsigned int since R82. A 16-bit p1
       claimant mirrors the orig movzx width and may
       reschedule the edx probs load ahead of the
       callee-save pushes, dropping the +2.
       Promotions at p1^0x7f0 and p1>>4 keep values
       identical; mangling/caller Func0048C430
       unchanged. */
    /* B20R123: p1 widened to full-width unsigned int, mirroring p0 R122 (orig movzx ecx,word[edx+2] 0x48c33b, push edi/mov edi,ecx, xor ecx,0x7f0, shr edi,4, probs load mov edx,[esp+0xc] before pushes; obj 263 vs orig 261 pushes-first, p1 ushort since R87 through p0-widen R122/pr-ref R121/array R117, both-full-width never tried). Confirm 261 mov edx before pushes; refute inert 263. Same values, mangling/caller unchanged. */
    register const unsigned int p1 = pr[1]; /* R119: via entry alias pr, see above */ /* B20R99: register+const p1 (orig sub esp,8/mov edx,[esp+0xc] probs load before push ebx,ebp,esi, movzx ecx,word[edx+2] p1, push edi late, edi=p1; obj 263 vs orig 261 pushes-first through const p1x/p0x R97/const prices R96). Const never applied to p1 itself; immutable claimant may schedule edx load ahead of pushes, -2 to 261. Frame/values/order unchanged, mangling unchanged. Confirm 261 mov edx before pushes; refute 263 pushes-first. */
    /* R75: explicit shared t in orig load order (orig
       ecx=prices[(p1^0x7f0)>>4], eax=prices[(p0^0x7f0)>>4],
       ebp=prices[p1>>4], ecx+=eax stored b, ebp+=eax c;
       duplicated t term in b/c expressions lets CSE pick
       its own load order/seating). b partial first, then
       t, then b+=t after c load mirrors orig ecx/eax/ebp
       chain; a/b frame slots unchanged, t register-only. */
    /* B20R76: c load split from its add (orig
       ecx=prices[(p1^0x7f0)>>4] / eax=prices[(p0^0x7f0)>>4]
       / ebp=prices[p1>>4] / add ecx,eax / add ebp,eax /
       store b; R75 fused c=load+t before b+=t, obj
       263 vs orig 261, first diff the +0x56 jnc
       displacement a5 vs orig a3, i.e. +2 between the
       loop-1 test and the exit).  Three plain loads
       first, then b+=t, then c+=t mirrors the orig
       ecx/eax/ebp chain statement for statement and
       should drop the extra copy/scheduling bytes
       R75 introduced, back to 261 with the orig
       prologue order.  Same values; a/b frame slots
       and matched caller Func0048C430 unchanged. */
    /* R86: explicit xor intermediates p1x/p0x in orig
       order (orig xor ecx,0x7f0 p1 then xor eax,0x7f0
       p0 before shr/loads; combined expressions let
       CSE pick load order/seating, obj +2 vs orig 261).
       Same values/mangling. */
    register const unsigned int p1x = p1 ^ 0x7f0; /* B20R111: register+const p1x (orig sub esp,8/mov edx,[esp+0xc] probs before push ebx,ebp,esi, xor ecx,0x7f0 p1x first xor claimant 0x48c342, shr ecx,4, mov ecx,[esi+ecx*4] b load; obj 263 vs orig 261 pushes-first through register+const base3 R110/volatile base2 R109/a-b pair R108, p1x/p0x const-only since R97, register+const applied to p0/p1/prices/base3 but never an xor intermediate). Claiming the ecx transient at birth may schedule the edx probs load ahead of the callee-save pushes, -2 to 261. Confirm 261 mov edx before pushes; refute 263 pushes-first or growth. Frame/values/order unchanged, mangling/caller unchanged. */ /* B20R97: const p1x/p0x pair (obj 263 vs orig 261 pushes-first; const prices alias R96, b-before-a R95, p0-first R93, const t R92 inert, p1x/p0x plain since introduction). Orig 0x48c320 sub esp,8/0x48c323 mov edx,[esp+0xc] probs load before push ebx,ebp,esi, 0x48c32a mov esi,eax prices in esi across loops, edi=p1/ebp=c; p1x/p0x are write-once xor claimants feeding the b/t price loads, and const cannot coalesce with a/b/c ranges at entry, which may schedule the edx probs load ahead of pushes, -2 to 261. Frame a/b slots/values/order unchanged, no EH, mangling unchanged. Confirm 261 mov edx before pushes; refute 263 pushes-first or growth. */
    register const unsigned int p0x = p0 ^ 0x7f0; /* B20R112: register+const p0x (orig sub esp,8/mov edx,[esp+0xc] probs before push ebx,ebp,esi, xor eax,0x7f0 p0x claimant 0x48c348, shr eax,4, mov eax,[esi+eax*4] t load 0x48c356; obj 263 vs orig 261 pushes-first through register+const p1x R111/base3 R110, volatile base2 R109, a-b pair R108; p0x const-only since R97, register+const on p1x but never p0x). Claiming the eax transient at birth may schedule the edx probs load ahead of the callee-save pushes, -2 to 261. Confirm 261 mov edx before pushes; refute 263 pushes-first or growth. Frame/values/order unchanged, mangling/caller unchanged. */
    b = prices[p1x >> 4];
    register const unsigned int t = prices[p0x >> 4]; /* B20R113: register+const t (const t B20R92, register+const p1x R111/p0x R112, t register never; orig sub esp,8/mov edx,[esp+0xc] probs before push ebx,ebp,esi, xor ecx,0x7f0/xor eax,0x7f0, b ecx/t eax/c ebp loads, add ecx,eax/add ebp,eax; obj 263 vs orig 261 pushes-first). Hinting shared addend claimant reseats head-cluster priority beside p1x/p0x, may restore pre-push probs load. Frame/semantics/mangling unchanged. Confirm sub esp,8/mov edx,[esp+0xc] before pushes, obj 261; refute inert 263 or t takes callee-saved seat. */ /* B20R92: const t, worker-rate-limit fallback dose by coordinator (t plain since explicit shared t in orig load order, register p0 R91, register i R90, register a R89, register c R88 inert, obj 263 vs orig 261 pushes first vs orig sub esp,8/mov edx,probs before push ebx,ebp,esi). Orig eax=t load after b xor load, then b and c adds consume eax, t immutable single-use transient. A const claimant distinct from the register-claimed a/c/i/p0/p1 set may reshuffle entry scheduling so the probs load precedes callee-save pushes, -2. Confirm 261 mov edx before pushes; refute 263 pushes-first. Same values/order, mangling unchanged. */
    /* B20R88: register hint on c (orig sub esp,8 /
       mov edx,[esp+0xc] probs load before push
       ebx,ebp,esi, edi=p1, 0x48c35c mov ebp,
       [esi+edi*4] c load / add ebp,eax, ebp later
       reused as num for loop 3; obj +2 over orig
       261, pushes first, through B20R87 register
       unsigned short p1). Register claims so far
       only on probs/prices/p1; c has been plain
       since the B20R31 reconstruction. Claiming
       the ebp home at c's birth mirrors both orig
       ebp live ranges and may reschedule the edx
       probs load ahead of the callee-save pushes,
       dropping the +2. Register not mangled;
       caller Func0048C430 unchanged. */
    register unsigned int c = prices[p1 >> 4];
    register unsigned int bb = b + t; /* B20R129: plain bb drop register+const R116, orig add ecx,eax/add ebp,eax no named b-sum claimant 0x48c35f. Confirm 261 sub/mov edx before pushes; refute inert/spill. */ /* R116: register const bb (bb born R114 write-once, register+const on p0/p1/p1x/p0x/t/prices/base3 never bb; orig immutable ecx b-sum add ecx,eax 0x48c35f). Confirm entry scheduling toward orig sub esp,8/mov edx,[esp+0xc] before pushes, 263 toward 261; refute inert. Same value. */ /* B20R114: b addend sum in a named register claimant, b frame store delayed past c+=t (orig add ecx,eax 0x48c35f/add ebp,eax 0x48c361/mov [esp+0x14],ecx b store only after both adds, mov edx,[esp+0xc] probs before pushes; obj 263 vs orig 261 pushes-first, b+=t frame read-modify-write in every form since R75). The ecx-shaped bb claimant mirrors orig b chain and may reseat entry scheduling, -2 to 261. Confirm 261 mov edx before pushes, b store after c add; refute 263 pushes-first or growth. Same values/order, frame/mangling/caller unchanged. */
    c = c + t; /* B20R128: explicit c+t assign (compound since bb birth; orig add ebp,eax 0x48c361 c dest, add ecx,eax bb). Confirm 261 sub/mov edx first; refute inert/pushes-first. */
    b = bb;
    register unsigned int i = 0; /* B20R127: merged-init i, split assign dropped (split since reconstruction, obj263 vs261 pushes-first; orig mov edx,[probs] before pushes). Confirm 261 sub/mov before pushes; refute 263. */ /* B20R90: register hint on i (orig mov edx,probs before push ebx,ebp,esi, xor ebx,ebx after b store, ebx=i across all three loops/calls; obj +2 over orig 261 pushes first through register a R89/c R88/ushort p1 R87/xor intermediates R86/prices R84/probs R80; i only loop claimant never register-hinted, plain since R31, while prices esi/p1 edi/c ebp claimed). Claiming ebx home completes orig claimant set, may schedule probs load ahead of pushes dropping +2. Confirm 261 mov edx before pushes; refute 263 pushes-first or growth. */
    /* R104: loop 1 do-while rotation, orig xor ebx,ebx / jmp num test, 8-test only at bottom */
    do {
        if (i >= num) {
            goto c320_done; /* R105: shared goto exit, orig both num tests jnc to common epilogue 0x48c41d */
        }
        /* R83: loop-1 argument as char* pointer add
           (orig mov eax,[posState]/shl eax,4/lea
           edi,[eax+edx+4] single SIB lea with probs
           in edx; the integer-add form invites
           add eax,edx + lea edi,[eax+4], +1 of the
           +2 over orig 261). Pointer-add form was
           only judged for base2 (R79, where orig is
           a plain add eax,edx with no constant);
           loop 1 is the opposite orig shape, a
           three-term lea. Same value/address. */
        out[i] = Func0048C1A0(
            (unsigned short *)((char *)probs +
                               (posState << 4) + 4),
            3, i, prices) + a;
        i++;
    } while (i < 8);
    if (i < 0x10) {
        /* R79: base2 in orig add order (orig mov
           eax,[posState]/mov edx,[probs]/shl eax,4/
           add eax,edx/store [esp+0x10] into a's reused
           slot, reloaded +0x104 each loop-2 iteration;
           obj 263 vs orig 261 at R76 base, volatile
           num R77/volatile posState R78 stacked). The
           (char*)probs + (posState<<4) form invites a
           lea SIB where orig has the 2-byte add
           eax,edx; the integer-add form already used
           for the loop-1 argument makes the shifted
           posState the destination as orig, expected
           -1 toward 261. Same value/slot; signature/
           mangling and matched caller unchanged. */
        unsigned short *volatile &base2 =
            *(unsigned short *volatile *)&a; /* R118: base2 as volatile reference alias of a's frame slot (orig base2 store mov [esp+0x10],eax 0x48c3b6 overwrites a's slot, reloaded mov edi,[esp+0x10] each loop-2 iteration, sub esp,8/mov edx,[esp+0xc] probs before pushes; obj 263 vs orig 261 pushes-first, base2 own volatile local since R109, explicit slot-reuse alias never tried). Binding base2 onto ab[0] makes the 8-byte frame's slot reuse structural, may reseat entry scheduling. Confirm 261 sub esp,8/mov edx before pushes, base2 in a slot; refute 263 pushes-first or frame growth. a dead after loop 1, same values/order, mangling/caller unchanged. */
        base2 = (unsigned short *)((posState << 4) +
                                   (unsigned int)probs);
        /* B20R102: loop 2 as do-while, entry guaranteed
           by the enclosing if (i < 0x10) (orig 0x48c3a4
           cmp ebx,0x10/jnc loop3, base2 store, 0x48c3ba
           lea ebx,[ebx] align, loop head 0x48c3c0 cmp
           ebx,[num]/jnc exit, body, 0x48c3e6 inc ebx/
           0x48c3e7 cmp ebx,0x10/0x48c3ea jc loop head --
           rotated form with the num test at the head and
           the 0x10 test only at the bottom; obj 263 vs
           orig 261 pushes-first through grouped b/a R101/
           register+const p0 R100/p1 R99; all three loops
           have been for-form since the R31 reconstruction,
           do-while rotation never tried on any of them).
           The for-header duplicates the 0x10 test at entry
           where orig has only the align lea; do-while
           mirrors the orig rotation and may restore the
           lea align + drop the +2. Same iterations/values/
           order, frame slots and matched caller unchanged.
           Confirm 261 lea ebx,[ebx] before the num test;
           refute 263 pushes-first/growth. */
        do {
            if (i >= num) {
                goto c320_done; /* R105: shared goto exit, see loop 1 */
            }
            out[i] = Func0048C1A0(
                (unsigned short *)((char *)base2 + 0x104),
                3, i - 8, prices) + c;
            i++;
        } while (i < 0x10);
    }
    c = num;
    if (i >= c) /* B20R107: loop-3 guard as negative goto-exit polarity (orig mov ebp,[num] 0x48c3ec/cmp ebx,ebp/jnc 0x48c41d epilogue, base3/body fallthrough; obj 263 vs orig 261 pushes-first through struct-pair a/b R106/goto-exit loops1-2 R105/do-while R102-R104, loop-3 guard still positive if(i<c) block in every dose). Goto transcribes orig branch layout, bare block keeps base3 scope. Same iterations/values/order, frame/mangling/caller unchanged. Confirm: 261 cmp ebx,ebp+jnc epilogue, mov edx,[probs] before pushes; refute: 263 pushes-first or growth) */
        goto c320_done;
    {
        register unsigned short *const base3 = /* B20R110: register+const base3 (orig mov edi,[probs] 0x48c3f4/add edi,0x204 edi=base3 immutable across loop-3 calls, lea ebx,[ebx] align loop2, mov edx,[probs] before pushes; obj 263 vs orig 261 pushes-first through volatile base2 R109/a-b pair R108; register+const applied to prices/p0/p1 but never base3, plain since introduction). Immutable edi claimant may reseat entry scheduling, -2 to 261. Confirm 261 mov edx before pushes; refute 263 pushes-first/growth. Same address/values, mangling/caller unchanged. */
            (unsigned short *)((char *)probs + 0x204);
        /* B20R103: loop 3 as do-while, entry guaranteed
           by the enclosing if (i < c) (orig 0x48c3ec
           ebp=num/0x48c3f0 cmp ebx,ebp/0x48c3f2 jnc
           exit, body head 0x48c400 lea edx,[ebx-0x10],
           0x48c418 inc ebx/0x48c419 cmp ebx,ebp/0x48c41b
           jc body head -- rotated form, c test only at
           guard and bottom; obj 263 vs orig 261
           pushes-first through loop-2 do-while R102/
           grouped b/a R101/register+const p0 R100;
           loop 3 stayed for-form in every dose, its
           header duplicating the i<c test orig has
           only as guard+bottom). Mirroring the orig
           rotation may drop the +2 and restore the
           mov edx,[probs] prologue. Same iterations/
           values/order, frame/mangling/caller
           unchanged. Confirm 261 mov edx before
           pushes; refute 263 pushes-first/growth. */
        do {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
            i++;
        } while (i < c);
    }
c320_done: ;
}

// 0x0048c430 (orig: esi=len, edi=index, stack=prices, ret 4)
__declspec(noinline) static void __stdcall Func0048C430(CLen34 *len, unsigned int index, unsigned int *prices)
{
    unsigned int num = EU(len, 0x404);
    unsigned int *out =
        (unsigned int *)((char *)len + index * 0x440 + 0x408);
    Func0048C320(*prices, (unsigned short *)len, index, num, out);
    EU(len, 0x4808 + index * 4) = EU(len, 0x404);
}

// 0x0048c470
__declspec(noinline) static void Func0048C470(CLen34 *len, unsigned int num, unsigned int *prices)
{
    unsigned int i = 0;
    while (i < num) {
        Func0048C430(len, i, prices);
        i++;
    }
}

// 0x0048c490
__declspec(noinline) static void Func0048C490(unsigned int symbol,
                                              unsigned int posState,
                                              CLen34 *len, CRange34 *rc,
                                              int check, unsigned int *prices)
{
    Func0048C270((unsigned short *)len, rc, symbol, posState);
    if (check) {
        if ((EU(len, 0x4808 + posState * 4) -= 1) == 0) {
            Func0048C430(len, posState, prices);
        }
    }
}

// ---- counting allocator wrapper ----

struct CCountAlloc34 {
    void *m_0;
    char _pad4[0x10];
    void (*m_14)(void *self, unsigned int size);
    char _pad18[0x18];
    unsigned int m_30;
};

// 0x0048c4d0
static void Func0048C4D0(CCountAlloc34 *alloc, unsigned int size)
{
    if (size) {
        alloc->m_30 += size;
        alloc->m_14(alloc->m_0, size);
    }
}

// ---- match finder glue ----

// 0x0048c4f0 (orig: enc in esi, len in edi, dist in ebx)
__declspec(noinline) static unsigned int Func0048C4F0(CEnc34 *enc, unsigned int *outDist)
{
    unsigned int len = 0;
    unsigned int dist;
    EI(enc, 0x28) =
        ((int (*)(void *))(*(void **)EP(enc, 8)))(*(void **)enc);
    dist = ((unsigned int (*)(void *, void *))(*(void **)EP(enc, 0x10)))(
        *(void **)enc, EP(enc, 0x30f34));
    if (dist > 0) {
        len = EU(enc, 0x30f2c + dist * 4);
        if (len == EU(enc, 0x2c)) {
        unsigned int limit = EU(enc, 0x28);
        unsigned int cur;
        unsigned char *p;
        unsigned char *end;
        if (limit > 0x111) {
            limit = 0x111;
        }
        cur = ((unsigned int (*)(void *))(*(void **)EP(enc, 0xc)))(*(void **)enc) - 1;
        p = (unsigned char *)(cur + len);
        limit += cur;
        end = (unsigned char *)limit;
        int off = -1 - (int)EU(enc, 0x30f30 + dist * 4);
        while (p != end) {
            if (*p != p[off]) {
                break;
            }
            p++;
        }
        len = (unsigned int)(p - (unsigned char *)cur);
        }
    }
    EI(enc, 0x30)++;
    *outDist = dist;
    return len;
}

// 0x0048c570
static unsigned int Func0048C570(unsigned int posState, CEnc34 *enc,
                                 unsigned int len)
{
    unsigned int a = EW(enc, 0x325e8 + ((posState << 4) + len) * 2) >> 4;
    unsigned int b = EW(enc, 0x325a0 + posState * 2) >> 4;
    return EU(enc, 0x30d34 + a * 4) + EU(enc, 0x30d34 + b * 4);
}

// 0x0048c5b0 (orig: state=eax, enc=ecx, posState=edx, len=stack)
static unsigned int Func0048C5B0(unsigned int state, CEnc34 *enc,
                                 unsigned int posState, unsigned int len)
{
    unsigned int price;
    if (state == 0) {
        unsigned int b =
            EU(enc, 0x30d34 + (EW(enc, 0x325a0 + posState * 2) >> 4) * 4);
        unsigned int a = EU(enc, 0x30d34 +
                            (((EW(enc, 0x325e8 +
                                  ((posState << 4) + len) * 2) ^
                               0x7f0) >>
                              4) *
                             4));
        price = a + b;
    } else {
        price = EU(enc, 0x30d34 +
                   (((EW(enc, 0x325a0 + posState * 2) ^ 0x7f0) >> 4) * 4));
        if (state == 1) {
            price += EU(enc, 0x30d34 +
                        (EW(enc, 0x325b8 + posState * 2) >> 4) * 4);
        } else {
            unsigned int b = EW(enc, 0x325d0 + posState * 2);
            unsigned int c = EW(enc, 0x325b8 + posState * 2);
            b = (b >> 4) ^ (unsigned int)(((int)(2 - state) >> 4) & 0x7f);
            price += EU(enc, 0x30d34 + b * 4) +
                     EU(enc, 0x30d34 + ((c ^ 0x7f0) >> 4) * 4);
        }
    }
    return price;
}

// 0x0048c6a0 (optimum Backward; orig: index=eax, enc=ecx, out=stack)
struct COpt34 {
    unsigned int m_0;   // price
    unsigned int m_4;
    unsigned int m_8;
    unsigned int m_c;
    unsigned int m_10;  // backPrev
    unsigned int m_14;  // backNext
    char _pad[0x30 - 0x18];
};

// B18R8: reference enc parameter (AAU mangling) with
// a register alias (orig index=EAX->ESI, enc=ECX held
// across the loop, out on the stack; plain pointer
// parameter B18R6-R7 obj 208 vs orig 209).
// B19R2: plain pointer enc parameter restored
// (orig push ebx first, enc=ECX unsaved; reference
// parameter B18R8-B19R1 obj 212 vs orig 209 pushed
// ecx first at +0x0, plain pointer was 208 before
// the opt0/oldNext/register-next structure landed
// under the reference form).  Mangling
// ?Func0048C6A0@@YAXIAPAUCEnc34@@PAI@Z.
// B19R3: register hint on the enc parameter itself
// (orig push ebx,ebp,esi,edi with enc=ECX unsaved;
// plain pointer B19R2 and reference+alias forms
// both obj 212 vs orig 209 pushed ecx first at
// +0x0).  The hint claims a register home for enc
// at entry instead of a saved stack slot, expected
// to drop the push/pop ecx pair (-2) toward 209.
// Mangling unchanged, anchor call unchanged.
// B19R5: index parameter mutated in place, cur
// copy local dropped (register alias e B19R4
// inert, obj 212 vs orig 209 still push ecx
// first vs orig push ebx,ebp,esi / mov esi,eax;
// the extra cur live range is the suspected
// register pressure behind the ecx save).
// Mutating the parameter seats it in esi after
// the entry move as orig, expected to drop
// push/pop ecx and the copy, -3 toward 209.
// Mangling unchanged, anchor call unchanged.
// B19R6: register alias e dropped, enc parameter
// used directly throughout (index mutation B19R5
// inert, obj 212 vs orig 209 still push ecx first
// vs orig push ebx,ebp,esi / mov esi,eax with
// enc=ECX unsaved).  No-alias was only tried under
// the reference parameter + cur copy (B19R1); with
// a plain pointer parameter and mutated index, the
// alias copy is the remaining extra live range
// forcing the ecx spill.  Direct enc use should
// keep it in caller-saved ecx unsaved (no calls in
// the loop), dropping push/pop ecx and the copy,
// -3 toward 209.  Mangling unchanged, anchor call
// unchanged.
// B19R11: enc as top-level volatile pointer
// parameter with a register alias e used
// throughout the body (fastcall anchor34d
// B19R10 inert, obj 212 vs orig 209 opening
// push ecx spill slot: index=edx, enc=esi,
// next=eax, nextBack spilled to [esp+0xc],
// xor ebx,ebx zero register; orig push
// ebx,ebp,esi / mov esi,eax, enc=ecx unsaved,
// next=edx, nextBack=ebp, imm-0 stores).
// Brief volatile-param lever: the alias copy
// claims caller-saved ecx for enc at entry
// (no calls in the loop), seating index in
// esi, next in edx and nextBack in ebp by
// elimination, dropping the push/pop ecx
// spill pair and zero register, -3 toward
// 209.  Mangling ?Func0048C6A0@@YAXIRAUCEnc34@@PAI@Z
// (RAU volatile ptr-to-struct, second param);
// anchor34d call unchanged in shape.
// B19R12: function itself __fastcall (volatile
// enc + alias B19R11 inert, obj 212 vs orig 209
// opening push ecx spill slot: index=edx,
// enc=esi, next=eax, nextBack spilled to
// [esp+0xc], xor ebx,ebx zero register; orig
// push ebx,ebp,esi / mov esi,eax, enc=ecx
// unsaved, next=edx, nextBack=ebp, imm-0
// stores).  Every anchor/inference-steering
// form (straight-through, shaped, fastcall
// anchor) left the inferred convention seating
// index/enc in edx/esi with a nextBack spill;
// an explicit fastcall convention (index=ecx,
// enc=edx, out stack) removes the inference
// entirely and should seat nextBack in ebp
// with imm-0 stores, dropping the push/pop
// ecx slot and spill reloads, -3 toward 209,
// at the cost of a register permutation vs
// orig eax/ecx entry.  Mangling becomes
// ?Func0048C6A0@@YIXIRAUCEnc34@@PAI@Z;
// anchor34d call unchanged in shape.
// B19R14: __fastcall reverted (R12 fastcall
// hurt 212 -> 214 vs orig 209, prefix orig
// push ebx vs obj push ecx) and nextBack plain,
// register hint dropped (both next/nextBack
// register in every form since B18R14; orig
// ebp=nextBack held across the loop, enc=ecx
// unsaved, next=edx, imm-0 stores, obj nextBack
// spilled behind a push ecx slot with a zero
// register).  Dropping the register claim on
// nextBack may let the allocator seat it in
// ebp naturally and drop the spill/zero-reg
// bytes.  COORDINATOR mangling back to
// ?Func0048C6A0@@YAXIRAUCEnc34@@PAI@Z;
// anchor34d call shape unchanged.
// B21R1: register hint on index dropped (obj 212
// vs orig 209, push ecx spill slot, index=edx,
// enc=esi, next=eax, nextBack spilled, ebx zero
// register; orig push ebx,ebp,esi / mov esi,eax,
// enc=ecx unsaved, next=edx, nextBack=ebp, imm-0
// stores).  The register claim may be steering
// the static convention inference to seat index
// in edx and enc in esi; plain index (only tried
// pre-volatile-enc / shaped anchor / register
// nextBack / tail reorder) should seat index=eax
// ->esi and enc=ecx unsaved, dropping the spill
// slot and zero register, -3 toward 209.
// Mangling/anchor unchanged.
/* B20R32: clean orig-shaped reconstruction, stacked
   register/base claimants dropped (orig push ebx,ebp,
   esi / mov esi,eax index / lea eax,[esi+esi*2]/shl 4 /
   edx=[eax+ecx+0x54c] next / ebp=[eax+ecx+0x550]
   nextBack / mov [ecx+0x18],esi / push edi / nop;
   loop edi=cur base, eax=next base, ebx=(cur*3+0x54)<<4
   m_4 test cmp [ebx+ecx],0, tail edi=oldNext tested
   early, indexed slot loads/stores, esi=edi last,
   jnz; enc=ecx unsaved throughout, imm-0 stores;
   obj 224 vs orig 209 opening mov vs push ebx).
   opt0/curOpt/nextOpt/m4/oldNext/nn/nnBack register
   bases stacked since B20R15 spill; plain indexed
   EU accesses in orig order let VC7.1 form the same
   lea/shl bases transiently in eax/edi/ebx as orig.
   Same loads, stores, order and semantics. */
static __forceinline void *OptBase6A0(CEnc34 *e, unsigned int index)
{
    return EP(e, (index + index * 2) << 4);
}

__declspec(noinline) static void Func0048C6A0(register unsigned int index, /* R108: register index param, orig mov esi,eax index home; obj 206 vs 209 missing add eax,ecx+nop, index never hinted (enc was). Confirm 209 add+nop; refute 206. */ /* B20R49: noinline (orig push ebx,ebp,esi/mov esi,eax index/enc=ecx unsaved/next=edx/nextBack=ebp/push edi delayed/nop align at loop head 0x48c6c0, imm-0 stores; obj 208 vs orig 209 missing align nop, next struct view B20R48 inert). This static and C070 are the only loop statics in the TU without noinline (matched BED0/BF20/C110/C150/C1A0/C1E0/C270/C320 all carry it); without it VC7.1 treats the body as an inlining candidate into anchor34d, skewing the inferred register convention and loop-head alignment. Noinline forces the standalone orig seating, expected +1 align nop to 209. Signature/mangling unchanged. */
                         CEnc34 * volatile enc,
                         unsigned int *out)
{
    register CEnc34 * const e = enc; /* B20R90: const alias e (orig enc ecx unsaved whole fn, lea/shl base, mov edx,[eax+ecx+0x54c], mov ebp,[eax+ecx+0x550], add eax,ecx dead base, push edi, mov [ecx+0x18],esi, nop loop head; obj 206 vs orig 209 missing add eax,ecx plus nop through register next R89/m4off R88/e R86/const opt R85/volatile opt R82; const on opt element but never on e itself, e never reassigned). Immutable register ecx-base claimant may force opt base materialise add eax,ecx +3 to 209. Confirm 209 add/nop enc ecx unsaved; refute 206 folded or spill growth. */ /* R86: register claim on alias e (orig enc=ecx unsaved, add eax,ecx + align nop; obj 206 vs orig 209, plain alias since B19R11 never register-claimed). Expected ecx home restoring base materialisation + nop. Mangling unchanged. */
    /* R34: initial element base local (orig lea
       eax,[esi+esi*2]/shl eax,4/mov edx,[eax+ecx+
       0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx/
       push edi/mov [ecx+0x18],esi/nop loop align;
       obj 208 vs orig 209). The indexed EU form
       lets the compiler drop the add eax,ecx base
       materialisation; a named base local for the
       two initial loads should restore it (+2,
       nop align may drop -1, net +1 to 209).
       Loop body unchanged. */
    /* B20R37: initial loads through a COpt34 element
       pointer (orig lea eax,[esi+esi*2]/shl eax,4/
       mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/
       add eax,ecx/push edi/mov [ecx+0x18],esi/nop;
       obj 208 vs orig 209, char* base local inert).
       COpt34 at enc+0x53c+index*0x30 with m_10/m_14
       at +0x10/+0x14 is exactly the 0x54c/0x550 pair;
       a struct-element pointer forces the add eax,ecx
       base materialisation orig keeps after the two
       indexed loads (+2, nop align may drop -1, net
       +1 to 209). Loop body unchanged. */
    /* B20R38: register opt element pointer (orig lea eax,[esi+esi*2]/shl eax,4/mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx materialising the element base in eax even though the loop recomputes edi, push edi, mov [ecx+0x18],esi, nop align; obj 208 vs orig 209). Plain opt B20R37 lets VC7.1 drop/merge the dead add eax,ecx base materialisation; a register claim on opt forces the base into a register as orig, expected +1 to 209. Same loads/order. */
    /* B20R40: opt as big-struct view at enc+index*0x30 with fields at 0x54c/0x550 (orig lea eax,[esi+esi*2]/shl eax,4/mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx materialising enc+index*0x30, push edi, mov [ecx+0x18],esi, nop; obj 208 vs orig 209, register opt at +0x53c B20R38 and register next B20R39 inert). Small COpt34 at +0x53c lets VC7.1 fold the base into indexed loads and drop add eax,ecx; a cloned big struct whose m_54c/m_550 sit at the orig displacements forces eax=index*0x30 indexed loads then add eax,ecx base materialisation (+2, nop align may drop -1, net +1 to 209). Same loads/order. */
    /* B20R56: opt struct-view local dropped, initial loads
       as indexed EU accesses (orig push ebx,ebp,esi first,
       mov esi,eax, lea eax,[esi+esi*2]/shl 4, edx=[eax+ecx+
       0x54c] next, ebp=[eax+ecx+0x550] nextBack, add eax,ecx,
       push edi, mov [ecx+0x18],esi, nop align; obj 210 vs
       orig 209 opening lea at +0x0 vs push ebx, plain
       opt/tail/nxt/cur/next B20R51-B20R55 all inert).
       The named opt base is the entry lea materialised
       before the pushes; indexed loads form the lea/shl
       transiently in eax at the load points as orig, with
       cur/nxt/tail struct views retained, expected
       push-first prologue and -1 to 209. Same loads/order. */
    /* B20R73: opt struct-view initial loads restored
       in the tail-direct layout (orig push ebx,ebp,esi/
       mov esi,eax/lea eax,[esi+esi*2]/shl 4/mov edx,
       [eax+ecx+0x54c] next/mov ebp,[eax+ecx+0x550]
       nextBack/add eax,ecx base materialisation/push
       edi/mov [ecx+0x18],esi/nop align loop head; obj
       206 vs orig 209, register savedBack B20R59 inert
       after tail-direct B20R57 overshot 210->206).
       Indexed EU loads (B20R56) drop exactly the
       add eax,ecx (2) + nop align (1) = 3 missing
       bytes; a named opt element pointer with fields
       at orig 0x54c/0x550 displacements forces the
       held base materialisation as orig. Opt was only
       judged with nn/nnBack tail claimants (210, lea
       before pushes); with tail-direct/savedBack now
       present this is the new combination, expected
       +3 to 209 push-first. Same loads/order/values. */
    /* R81: initial loads as array-member subscript
       ea->opts[index].m_10/m_14 (orig lea eax,[esi+
       esi*2]/shl 4/mov edx,[eax+ecx+0x54c]/mov ebp,
       [eax+ecx+0x550]/add eax,ecx base materialisation/
       push edi/mov [ecx+0x18],esi/nop align; obj 206
       vs orig 209, opt pointer/register/reference
       struct-view forms all drop the dead add eax,ecx
       + nop). The real optimum array sits at enc+0x53c
       with 0x30 elements, m_10/m_14 at +0x10/+0x14 =
       orig 0x54c/0x550 displacements; subscript form
       (never tried here) makes VC7.1 form the indexed
       loads and materialise the element base as orig,
       expected +3 to 209. Same loads/order/values,
       interleaved optimumEndIndex store kept. */
    /* R82: volatile big-view opt for the initial loads
       (orig lea eax,[esi+esi*2]/shl 4/mov edx,[eax+ecx+
       0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx base
       materialisation/push edi/mov [ecx+0x18],esi/nop
       align; obj 206 vs orig 209, plain/register/
       reference/array opt views all drop the dead
       add eax,ecx + nop). Volatile member loads must
       sequence at their use points around the
       interleaved optimumEndIndex store, so the
       enc+index*0x30 base cannot fold into the indexed
       loads; expected add eax,ecx + align nop, +3 to
       209. Same loads/order/values, mangling unchanged. */
    /* R117: one opt claimant for entry and loop (orig add eax,ecx entry base 0x48c6b9 + nop align, lea edi,[eax+ecx] loop base; separate COptInit34/COptCur34 claimants in every prior form, obj 206 vs orig 209 missing add+nop). Unified struct, opt reassigned at loop head below, entry base live into loop may materialise add+nop. Confirm 209; refute 206 folded. Same offsets/values. */
    struct COpt6A0 {
        char _pad[0x53c];
        unsigned int m_53c;
        char _pad2[0x544 - 0x540];
        unsigned int m_544;
        unsigned int m_548;
        long m_54c; /* R137: long m_54c/m_550 opt fields (orig mov edx,[eax+ecx+0x54c] next/mov ebp,[eax+ecx+0x550] nextBack/add eax,ecx base materialisation 0x48c6b9/nop align 0x48c6bf, m_550 holds -1 sentinel 0x48c6eb; obj 206 vs orig 209 missing add+nop, pair/next/nextBack/oldNext/savedBack longed R127-R135 but COpt6A0 fields unsigned in every dose). Signed field identity matching the long claimant set may force entry base materialisation plus align. Confirm 209 add eax,ecx+nop; refute 206 inert or growth. Same offsets/bits/loads, mangling unchanged. */
        long m_550; /* R137: long m_550, see m_54c. */
    };
    /* R83: register+volatile opt combined (orig
       lea eax,[esi+esi*2]/shl 4/mov edx,[eax+ecx+
       0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx
       dead base materialisation/push edi/nop align;
       obj 206 vs orig 209, register opt R79 and
       volatile opt R82 each alone drop the add+nop).
       The register claim forces a register home for
       the enc+index*0x30 base while volatile member
       loads sequence around the interleaved store,
       so the base must materialise in eax as orig,
       expected +3 (add eax,ecx + align nop) to 209.
       Same loads/order/values, mangling unchanged. */
    /* R85: const-qualified opt base pointer (orig lea eax,[esi+esi*2]/shl 4/mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx dead base materialisation/push edi/nop align; obj 206 vs orig 209, register+volatile opt R83 and loop-condition index R84 still drop add+nop). Const was never applied to the opt local itself; an immutable base local must be materialised once in a register home as orig eax=enc+index*0x30, expected add eax,ecx + align nop, +3 to 209. Same loads/order/values, mangling unchanged. */
    COpt6A0 *opt = /* R152: plain pointee opt, const dropped (obj 206 vs orig 209 missing add eax,ecx 0x48c6b9 + nop align 0x48c6bf; const pointee since R145, plain opt R147, decl-init next/nextBack R150, plain-pointee completion in this layout never judged). Orig indexed loads edx/ebp then dead add eax,ecx base, push edi, mov [ecx+0x18],esi, nop. Mutable-pointee base claimant live across both loads may materialise add+nop +3 to 209. Confirm 209 add+nop enc ecx unsaved; refute 206 inert/spill. Same address/loads/order, mangling unchanged. */ /* R147: plain opt, register hint dropped (orig lea eax,[esi+esi*2]/shl 4, mov edx,[eax+ecx+0x54c], mov ebp,[eax+ecx+0x550], add eax,ecx dead base 0x48c6b9, push edi, mov [ecx+0x18],esi, nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop, register opt present since R79 through direct loads R139/register next R144/const pointee R145/direct m_18 store R146). The register claim on the entry base that dies after the two nn loads lets VC7.1 fold the base into the indexed loads and drop the dead add+nop; plain opt with const pointee kept may materialise the transient eax base as orig, +3 to 209. Confirm 209 add eax,ecx + nop, enc ecx unsaved; refute 206 inert or spill. Same address/loads/order, mangling unchanged. */ /* R145: const pointee opt, plain pointee dropped (obj 206 vs orig 209 missing add eax,ecx 0x48c6b9 + nop; pointee-volatile R82/const-pointer R85 tried, const pointee never, opt read-only. Confirm 209 add+nop; refute inert 206/spill) */
        (COpt6A0 *)OptBase6A0(e, index); /* R167: entry base via forceinline helper return-value materialization, inline EP expression in every prior dose; confirm 209 add eax,ecx + nop align, enc ecx unsaved; refute inert 206. */ /* R166: add-form entry base, literal orig lea eax,[esi+esi*2] 0x48c6a5 + shl eax,4 0x48c6a8; 3*index (R159) / index*3 / index*0x30 all fold indexed, obj 206 vs orig 209 missing dead add eax,ecx 0x48c6b9 + nop align 0x48c6bf. Add-node DAG may materialise the base. Confirm 209 add+nop; refute inert 206. Same address, unsigned arithmetic identical. */ /* R159: constant-left entry base, index*3 in every prior dose at entry/loop/nxt/tail (orig lea eax,[esi+esi*2]/shl eax,4, indexed next/nextBack loads, add eax,ecx dead base 0x48c6b9, nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop). Distinct entry-base node may keep opt live past both loads and materialise add+nop, +3 to 209. Loop-head base unchanged. Confirm 209 add+nop; refute 206 inert/spill. Same address/loads/order. */ /* B20R112: plain pointee opt, volatile dropped (orig lea eax,[esi+esi*2]/shl eax,4, mov edx,[eax+ecx+0x54c] 0x48c6ab, mov ebp,[eax+ecx+0x550] 0x48c6b2, add eax,ecx base materialisation 0x48c6b9, push edi, mov [ecx+0x18],esi, nop align 0x48c6bf, enc=ecx unsaved; obj 206 vs orig 209 missing add+nop through aggregate-init pair R111/nxt lea-shl R110/pair+refs R109/register index R108/entry-opt lea-shl R107; pointee-volatile opt in every pair-era form, B20R51 plain-opt was only the register hint). Opt is read-only here plus m_18 address arithmetic; plain pointee mirrors orig indexed loads and may force the add eax,ecx materialisation plus loop-head align, +3 to 209. Confirm 209 add eax,ecx + nop, enc ecx unsaved; refute 206 folded or spill growth. Same address/loads/order, mangling unchanged. */ /* R107: entry opt base lea/shl form (orig lea eax,[esi+esi*2]/shl 4/indexed loads/add eax,ecx/nop align; obj 206 vs orig 209 missing add+nop; lea/shl applied cur R106/tail R99/m4off, never entry opt). Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 folded/spill. Same address/loads/order. */ /* R81 array view */ /* R79: register opt in tail-direct/m4off/interleaved-store layout (orig lea eax,[esi+esi*2]/shl 4/mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx base materialisation/push edi/mov [ecx+0x18],esi/nop align; obj 206 vs orig 209 at R76 base, m4off R77 and interleaved optimumEndIndex store R78 stacked since). Plain opt lets VC7.1 drop the dead add eax,ecx (2) + nop align (1); register opt was only judged pre-tail-direct (B20R38). Claiming the base home in the current layout should force the add eax,ecx materialisation and loop-head nop, +3 to 209. Same loads/order/values, mangling/anchor unchanged. */
    /* R139: CPair6A0 pair claimant dropped, next/nextBack
       loaded directly below (upstream Backward scalar
       backPrev/backNext form; orig mov edx,[eax+ecx+0x54c]/
       mov ebp,[eax+ecx+0x550]/add eax,ecx base 0x48c6b9/
       push edi/mov [ecx+0x18],esi/nop align; obj 206 vs
       orig 209 missing add+nop through ctor pair R118-R138
       long-field completions). Removing the intermediate
       pair object leaves opt as sole base claimant across
       both scalar loads into the m_18 store, may restore
       add eax,ecx + align nop, +3 to 209. Confirm 209
       add+nop; refute 206 inert. Same loads/order/values,
       mangling unchanged. */
    /* R119: entry element bound by reference for the
       nn loads (orig lea eax,[esi+esi*2]/shl eax,4,
       mov edx,[eax+ecx+0x54c], mov ebp,[eax+ecx+0x550],
       add eax,ecx base materialisation 0x48c6b9, push
       edi, nop align loop head; obj 206 vs orig 209
       missing add+nop through ctor pair R118, unified
       opt R117, alias/volatile/const opt forms).
       Reference binding must materialise the element
       base address itself, which may restore the dead
       add eax,ecx and the align nop, +3 to 209.
       Confirm 209 add+nop; refute 206. Same
       loads/order/values, mangling unchanged. */
    /* R124: dead entry reference dropped, opt sole base claimant
       (orig mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/
       add eax,ecx base materialisation 0x48c6b9/push edi/mov
       [ecx+0x18],esi/nop align 0x48c6bf; obj 206 vs orig 209
       missing add+nop through m_18 back-calc R123/memcpy-via-opt
       R122/entry-ref R119/ctor R118; entry unused since R122,
       kept as second claimant, its removal on top of the R123
       back-calc never tried). Sole opt claimant live past the
       nn loads into the m_18 store may materialise add eax,ecx
       + align nop, +3 to 209. Confirm 209 add+nop; refute 206
       or shrink. Same loads/values, mangling unchanged. */
    /* R148: m_18 store moved after nn loads below, orig order */ /* R146: direct m_18 store through enc (orig mov [ecx+0x18],esi 0x48c6bc, add eax,ecx dead base 0x48c6b9 + nop; back-calc since R123; obj 206 vs orig 209). Confirm 209 add+nop; refute 206 inert. Same address/value. */ /* R141: m_18 store sequenced before both nn loads (orig mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx base 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop through direct loads R139/posPrev R140, interleaved store R78 only). Opt live across the store for both loads may materialise add eax,ecx + align nop, +3 to 209. Confirm 209 add+nop enc ecx unsaved; refute 206 folded. Same address/value/loads, mangling unchanged. */
    register long next(opt->m_54c), nextBack(opt->m_550); /* R158: grouped direct-init next/nextBack declarators (orig mov edx,[eax+ecx+0x54c] next/mov ebp,[eax+ecx+0x550] nextBack/add eax,ecx dead base 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop; grouped next/nextBack only copy-init era B20R101, direct-init only separate declarators R153/R154, grouped tail pair R157). One declaration node binding both edx/ebp claimants at the indexed loads may keep opt base live past both and materialise add eax,ecx + align nop, +3 to 209. Confirm 209 add+nop enc ecx unsaved; refute 206 inert/spill. Same loads/order/values, mangling unchanged. */ /* R154: direct-init next completing R153 direct-init nextBack (copy-init next in every dose; orig mov edx,[eax+ecx+0x54c] 0x48c6ab/mov ebp,[eax+ecx+0x550]/add eax,ecx dead base 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop); confirm=209 add eax,ecx+nop enc ecx unsaved; refute=206 inert/spill. Same load/order/value, mangling unchanged. */ /* B20R150: decl-init next/nextBack at orig load point (orig mov edx,[eax+ecx+0x54c] 0x48c6ab/mov ebp,[eax+ecx+0x550]/add eax,ecx dead base 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop; pre-declared assignment R143/register predecl R144 inert). Claimants born at the loads leave opt sole base claimant live into m_18 store, may materialise add eax,ecx + align nop. Confirm 209 add+nop; refute 206 inert. Same loads/order/values. */
    /* R153: direct-init nextBack (orig mov edx,[eax+ecx+0x54c] next/mov ebp,[eax+ecx+0x550] nextBack/add eax,ecx dead base 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop; copy-init decl R150, pre-declared assignment R143, aggregate pair R111, memcpy birth R120/R122, grouped R101, direct-init birth form never in this unit). Distinct declaration-initializer node for the ebp claimant at the second indexed load may keep opt base live past both loads and materialise add eax,ecx + align nop. confirm=209 add eax,ecx+nop enc ecx unsaved; refute=206 inert/spill. Same load/value/order, mangling unchanged. */
    EI(e, 0x18) = (int)index; /* R148: orig mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx dead base 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align; obj 206 vs orig 209 missing add+nop, store-first R141 inert and orig load-then-store order never judged in plain-opt R147/direct-load/register-next layout. Opt live across both loads into the store may materialise add eax,ecx + align nop, +3 to 209. Confirm 209 add+nop; refute 206 inert. Same loads/store/values, mangling unchanged. */ /* R143: see next */
    /* R120: nn born by memcpy from &entry.m_54c (orig lea eax,[esi+esi*2]/shl 4/mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx base 0x48c6b9/nop align; obj 206 vs orig 209 missing add+nop through entry reference R119/ctor pair R118/struct copy R113; memcpy pair birth never tried here). Intrinsic copy must materialise the source element address, may restore add eax,ecx+nop, +3 to 209. Confirm 209 add+nop; refute 206 or call emitted. Same loads/values/mangling. */
    /* R122: memcpy sourced direct through opt, entry
       reference kept as second base claimant (orig
       mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/
       add eax,ecx base materialisation 0x48c6b9/push
       edi/nop align 0x48c6bf; obj 206 vs orig 209
       missing add+nop through memcpy-via-entry R120/
       entry-ref R119/ctor R118; struct-copy via opt
       R113, memcpy via opt never tried). Confirm 209
       add+nop; refute 206 or growth. Same loads/values,
       mangling unchanged. */
    /* R126: nn born by member-wise loads through opt (orig mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx base materialisation/push edi/nop align; obj 206 vs orig 209 missing add+nop through memcpy-via-opt R122/back-calc m_18 R123/dead-ref drop R124, struct-copy R113). Two scalar load claimants mirroring orig edx/ebp chains may force opt base materialisation add eax,ecx+nop, +3 to 209. Confirm 209 add+nop; refute 206 folded/growth. Same loads/values/order. */ /* R118: ctor-init, see struct note */ /* B20R113: next/nextBack pair born by struct copy from &opt->m_54c (orig lea eax,[esi+esi*2]/shl eax,4/mov edx,[eax+ecx+0x54c] 0x48c6ab/mov ebp,[eax+ecx+0x550] 0x48c6b2/add eax,ecx base materialisation 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align 0x48c6bf, enc=ecx unsaved; obj 206 vs orig 209 missing add+nop through plain-pointee opt R112/aggregate-init pair R111/nxt lea-shl R110/pair+refs R109/register index R108). Aggregate member loads fold into indexed addressing, drop dead base; 8-byte struct copy forces source base materialisation as orig, expected +3 to 209. Confirm 209 add eax,ecx + nop, enc ecx unsaved; refute 206 folded, movs/rep expansion, or spill growth. Same loads/values/order, mangling unchanged. */ /* B20R111: aggregate-initialised next/nextBack pair (orig mov edx,[eax+ecx+0x54c] 0x48c6ab, mov ebp,[eax+ecx+0x550] 0x48c6b2, add eax,ecx base materialisation 0x48c6b9, push edi, mov [ecx+0x18],esi, nop align loop head; obj 206 vs orig 209 missing add+nop through nxt lea/shl R110/pair+refs R109/register index R108, pair born uninitialised with separate member assignments since R109). Binding both entry loads in one aggregate initializer mirrors the paired edx/ebp birth and may force opt base materialisation plus loop-head align, +3 to 209. Confirm 209 add eax,ecx + nop, enc ecx unsaved; refute 206 folded or spill growth. Same loads/values/order, mangling unchanged. */ /* R109: next/nextBack struct-pair aggregate + ref aliases */
    /* R139: nn copies dropped, direct loads above */
    /* R78: optimumEndIndex store interleaved between
       the two initial loads (orig lea eax,[esi+esi*2]/
       shl 4/mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+
       0x550]/add eax,ecx base materialisation/push
       edi/mov [ecx+0x18],esi/nop align; obj 206 vs
       orig 209 at R76 base, opt struct-view/register/
       plain forms all let VC7.1 drop the dead add
       eax,ecx + nop). With both loads before the
       store, opt is dead at the store and its base
       never materialises; sequencing the store
       between the loads keeps opt live across it
       (m_550 load cannot cross the possibly-aliasing
       store), forcing the add eax,ecx base as orig,
       expected +2/+3 toward 209. Same values; store
       still before the loop as orig. */
    /* B20R123: m_18 store address back-calculated from opt, extending its live range past the nn loads (orig mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550]/add eax,ecx base materialisation 0x48c6b9/push edi/mov [ecx+0x18],esi/nop align; obj 206 vs orig 209 missing add+nop through memcpy-via-opt R122/entry-ref R119/ctor pair R118/unified opt R117, direct enc store since R117 lets opt die at the loads). Confirm 209 add eax,ecx + nop before loop head; refute 206 folded back to e or growth. Same address/value/order, mangling unchanged. */
    /* R141: m_18 store moved above nn loads, see there */ /* R117: direct enc store, opt stays live for loop */ /* B20R115: named register-const opt alias feeding m_18 address (obj 206 vs 209 missing dead add eax,ecx 0x48c6b9 + align nop; inline opt form R104, alias claimant untried). Confirm toward 209 add+nop; refute inert 206. */ /* R104: m_18 address from opt base, force orig dead add eax,ecx */
    /* nextBack grouped with next above (B20R101) */ /* B20R100: signed nextBack (orig 0x48c6b2 mov ebp,[eax+ecx+0x550] nextBack in ebp, 0x48c6b9 add eax,ecx entry base, 0x48c6bf nop align loop head, tail 0x48c738 mov ebx,ebp savedBack/0x48c73a mov ebp,[eax+ecx+0x550], m_550 also holds -1 sentinel stored 0x48c6eb; obj 206 vs orig 209 missing add+nop through tail lea/shl R99/register+const savedBack R97/m4off R96; next/nextBack/oldNext always unsigned). Signed ebp claimant mirroring the -1 sentinel domain may force entry base materialisation+align, +3 to 209. Same bits/loads/stores/order, mangling unchanged. Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 folded or spill growth. */
    /* B20R41: do-while(index) loop form (orig nop
       align at loop head 0x48c6c0, tail mov edi,edx
       oldNext/test edi,edi early, indexed nn/nnBack
       loads and slot stores, mov esi,edi last, jnz
       loop head; obj 208 vs orig 209, missing the
       align nop). for(;;)+break-if in every clean
       form gives no loop-head alignment; the orig
       shape is a do-while on the mutated index,
       whose rotation should restore the nop align
       (+1 to 209). Same body/order/semantics. */
    /* B20R42: tail oldNext/nn/nnBack declared before the loop,
       assigned in the tail (orig nop align loop head, tail
       mov edi,edx oldNext/test edi,edi early, edx=nn/
       ebp=nnBack indexed loads, slot stores, mov esi,edi
       last, jnz; obj 208 vs orig 209 missing align nop,
       do-while form B20R41 inert). In-block tail decls in
       every clean form give short live ranges; function-scope
       decls mirror orig edi/ebp tail homes across iterations
       and may restore loop-head alignment (+1 to 209).
       Same loads/stores/order. */
    /* R140: oldNext decl dropped, posPrev in tail block below (kept comment: 
       0x48c72d mov edi,edx oldNext/0x48c72f test edi,edi
       early/0x48c74f mov esi,edi/0x48c751 jnz nop-aligned
       head, entry 0x48c6b9 add eax,ecx base materialisation
       + 0x48c6bf nop; obj 206 vs orig 209 missing add+nop
       through body-bound index R102/grouped signed
       next/nextBack R101/signed nextBack R100; signedness
       applied to next/nextBack/savedBack domain but
       oldNext stayed unsigned in every form). A signed
       edi claimant matching signed next may reseat the
       tail/entry claimant set and force base
       materialisation + align, +3 to 209. Same bits/
       loads/stores/order, mangling/anchor unchanged.
       Confirm 209 add eax,ecx + nop, enc ecx unsaved;
       refute 206 folded or spill/sign growth. */ /* B20R45: register oldNext (orig tail mov edi,edx oldNext/test edi,edi early, edx=nn/ebp=nnBack indexed loads, slot stores, mov esi,edi last, jnz loop head with nop align at 0x48c6c0, edi also cur base in loop head, push edi delayed after initial loads; obj 208 vs orig 209 missing align nop, register cur B20R44/tail decls B20R42/do-while B20R41 inert). oldNext was plain in every clean form; claiming its edi home across iterations mirrors orig edi claimant shared cur->oldNext and may restore push-edi placement/loop-head alignment (+1 to 209). Same loads/stores/order. */
    /* R75: dead register nn/nnBack decls dropped (unused since
       B20R57 tail-direct loads into next/nextBack; orig tail
       claimants are only edi=oldNext, edx=next, ebp=nextBack,
       ebx=savedBack, enc=ecx unsaved, nop align at loop head.
       The two dead register claims before the loop may still
       steer allocator coloring/alignment; removing them is
       the untried claimant-elimination in the current layout.
       Same loads/stores/order, signature/mangling unchanged. */
    { /* R105: goto loop-head form, orig nop align before head 0x48c6c0 / jnz back */
    c6a0_loop: ;
        /* B20R43: named cur element-base local at loop head
           (orig lea eax,[esi+esi*2]/shl eax,4/lea edi,[eax+ecx]
           cur base held in edi across the if for the m_8/m_c
           loads [edi+0x544]/[edi+0x548], test [edi+0x53c];
           obj 208 vs orig 209 missing loop-head nop align,
           tail decls B20R42 and do-while B20R41 inert).
           EU(e,index*0x30+off) indexed form lets VC7.1 drop/
           recompute the edi base; an explicit cur live range
           mirrors orig edi claimant and may restore the
           align nop (+1 to 209). Same loads/order. */
        /* B20R47: cur as cloned struct view with
           fields at orig displacements (orig lea
           eax,[esi+esi*2]/shl eax,4/lea edi,[eax+ecx]
           cur base in edi, test [edi+0x53c], loads
           [edi+0x544]/[edi+0x548] held across the
           next-element stores, push edi delayed,
           nop align at loop head 0x48c6c0; obj 208
           vs orig 209 missing align nop, register
           nn/nnBack B20R46/oldNext B20R45 inert).
           char* cur + EU byte-offset accesses let
           VC7.1 fold/recompute the edi base; a
           struct-element pointer with m_53c/m_544/
           m_548 at the exact orig offsets (same
           form as opt COptBig34 B20R40 for the
           initial loads, never applied to cur)
           forces the edi base materialisation as
           orig, expected +1 align nop to 209.
           Same loads/stores/order. */
        opt = /* R117: loop-head reassign of entry opt */ /* B20R92: register+const cur (orig lea/shl/lea edi,cur base in edi immutable across the if, test and loads via edi after next-element stores, nop align loop head, add eax,ecx entry base; obj 206 vs orig 209 missing add+nop through const cur R91/const e R90/register next R89/m4off R88, register cur alone only B20R44 pre-tail-direct, const cur alone R91, combo never tried). Immutable register edi-base claimant, mirroring register+const e, may force base materialisation/alignment +3 to 209. Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 folded or spill growth. Same loads/order, mangling unchanged. */ /* B20R91: const cur pointer (orig lea eax,[esi+esi*2]/shl eax,4/lea edi,[eax+ecx] cur base in edi immutable across the if, test [edi+0x53c], loads [edi+0x544]/[edi+0x548] after next-element stores, nop align loop head; obj 206 vs orig 209 missing add eax,ecx+nop through const e R90/register next R89/m4off R88, const applied to e/opt but never cur, plain cur since R54). Immutable edi-base claimant may force base materialisation/alignment +3 to 209. Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 folded or spill growth. Same loads/order, mangling unchanged. */ /* B20R54: plain cur, register hint dropped (orig push ebx,ebp,esi first, mov esi,eax, edx=next/ebp=nextBack, edi=cur base lea edi,[eax+ecx] at loop head, eax transient bases, nop align; obj 210 vs orig 209 opening lea at +0x0 vs orig push ebx, plain nxt B20R53/plain tail B20R52/plain opt B20R51 inert). Cur is the last register pointer claimant (since B20R44) materialising its base before the pushes; plain cur mirrors orig edi home taken at loop head only, expected push-first prologue and -1 to 209. Same loads/order/values. */
            (COpt6A0 *)EP(e, (3 * index) << 4); /* B20R160: constant-left loop-head opt base, mirroring R159 entry base (orig nop align 0x48c6bf, lea eax,[esi+esi*2]/shl eax,4/lea edi,[eax+ecx] loop head 0x48c6c0, entry add eax,ecx dead base 0x48c6b9; obj 206 vs orig 209 missing add+nop; constant-left only at entry R159, loop-head base index*3 in every prior dose). Distinct loop-head base node may keep the entry base live into the loop and materialise add eax,ecx + align nop, +3 to 209. Confirm 209 add+nop enc ecx unsaved; refute 206 inert/spill. Same address/loads/order, mangling unchanged. */ /* B20R106: cur base lea/shl form loop head (orig nop align lea eax,[esi+esi*2] shl eax,4 lea edi,[eax+ecx] 0x48c6c0; obj 206 vs orig 209 missing add+nop; (x*3)<<4 applied tail R99/m4off never loop-head cur). Confirm 207+ nop ideally 209 add eax,ecx; refute 206 folded spill. Same address/order. */
        if (opt->m_53c == 0) goto c6a0_tail; /* R164: guard-clause inversion to tail label, nested-if wrap dropped (orig test/jz 0x48c727 straight to tail block, same target as inner m4 jz; do-while inert B20R41). Confirm 209 align nop; refute inert 206. */ {
            /* B20R48: next-element struct view local
               (orig lea eax,[edx+edx*2]/shl eax,4/add
               eax,ecx next base held in eax for stores
               [eax+0x54c]=next-1, [eax+0x550]=-1,
               [eax+0x53c]=0, then m4 test cmp
               [ebx+ecx],0, stores [eax+0x50c]=0,
               [eax+0x51c]=[edi+0x544], [eax+0x520]=
               [edi+0x548]; edi=cur base, nop align at
               loop head; obj 208 vs orig 209 missing
               align nop, cur struct view B20R47 inert).
               EU indexed stores let VC7.1 fold/recompute
               the next base; a struct-element pointer
               with fields at exact orig displacements
               forces the eax base materialisation as
               orig, expected +1 align nop to 209.
               Same stores/order/values. */
            struct COptNext34 {
                char _pad[0x50c];
                unsigned int m_50c;
                char _pad2[0x51c - 0x510];
                unsigned int m_51c;
                unsigned int m_520;
                char _pad3[0x53c - 0x524];
                unsigned int m_53c;
                char _pad4[0x54c - 0x540];
                long m_54c; /* B20R151: long nxt m_54c/m_550 completing signed set (orig lea eax,[edx+edx*2]/shl 4/add eax,ecx nxt base, mov [eax+0x54c],ebx next-1 0x48c6de, mov [eax+0x550],-1 0x48c6eb, entry add eax,ecx dead base 0x48c6b9 + nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop, COpt6A0 fields longed R137/tail R138/next-nextBack R127-R135 but COptNext34 fields unsigned in every dose). Signed field identity matching the long claimant set may shift allocator/alignment onto entry add+nop. Confirm 209 add eax,ecx+nop, enc ecx unsaved; refute 206 inert or growth. Same offsets/bits/stores, mangling unchanged. */
                long m_550; /* B20R151: long m_550, see m_54c. */
            };
            /* B20R53: plain nxt, register hint dropped (orig push ebx,ebp,esi first, mov esi,eax, edx=next/ebp=nextBack, edi=cur base, next-element base transient in eax: lea eax,[edx+edx*2]/shl 4/add eax,ecx, stores [eax+0x54c]/[eax+0x550]/[eax+0x53c], nop align loop head; obj 210 vs orig 209 opening lea at +0x0 vs orig push ebx, plain tail B20R52/plain opt B20R51 inert). Register nxt claim (since B20R48) materialises the eax-transient base early in a callee-saved home like register opt/tail did; plain nxt mirrors orig transient eax base (cur=edi register retained), expected push-first prologue and -1 to 209. Same stores/order/values. */
            register COptNext34 * const nxt = /* B20R93: register+const nxt (orig lea eax,[edx+edx*2]/shl 4/add eax,ecx materialising nxt base in eax, stores [eax+0x54c]/[eax+0x550]/[eax+0x53c] interleaved with ebx m4off, entry add eax,ecx + nop align loop head; obj 206 vs orig 209 missing entry add+nop through register+const cur R92/const e R90/register next R89/m4off R88, nxt plain since B20R53, register nxt alone only pre-tail-direct, const nxt never). Immutable register eax-base claimant completes orig claimant set (e/opt/cur/nxt) and may force base materialisation/alignment +3 to 209. Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 folded or spill growth. Same stores/order/values, mangling unchanged. */
                (COptNext34 *)EP(e, (3 * next) << 4); /* B20R161: constant-left nxt base, mirroring R159 entry base and R160 loop-head base, nxt base index-times-three form in every prior dose (orig lea eax,[edx+edx*2] 0x48c6d3, shl eax,4 0x48c6d6, add eax,ecx nxt base 0x48c6d9, entry add eax,ecx dead base 0x48c6b9, nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop). Distinct nxt-base node may keep opt live past the entry loads and materialise the dead add plus align nop, +3 to 209. Confirm 209 add eax,ecx + nop, enc ecx unsaved; refute 206 inert or spill. Same address/loads/stores/order, mangling unchanged. */ /* B20R110: nxt base lea/shl form (orig lea eax,[edx+edx*2] 0x48c6d3/shl eax,4/add eax,ecx nxt base, entry add eax,ecx 0x48c6b9 + nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop through next/nextBack pair R109/register index R108/entry-opt lea/shl R107; (x*3)<<4 applied opt/cur/tail/m4off, never nxt which stayed next*0x30). Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 folded/spill. Same address/stores/order, mangling unchanged. */
            nxt->m_54c = next - 1;
            /* R77: m4 offset computed between the nxt
               stores (orig lea ebx,[esi+esi*2+0x54]/shl
               ebx,4 interleaved after mov [eax+0x54c],
               ebx next-1 and before the imm -1/0 stores
               [eax+0x550]/[eax+0x53c], cmp [ebx+ecx],0
               only after them; obj 206 vs orig 209 at
               R76 base, tail-base-first R76/opt R73/
               dead-nn-drop R75 left the -3). The inline
               EU expression in the if lets VC7.1 fold/
               reschedule the lea/shl ebx computation
               out of the orig interleave; a named m4off
               local sequenced at the orig point keeps
               the ebx live range across the imm stores
               as orig, expected +3 (lea/shl + nop align)
               to 209. Same test value/stores/order. */
            /* R165: m4off declaration sunk to use point below */ /* R136: enum m4off claimant, plain unsigned int in every prior dose and enum never in this unit (orig entry add eax,ecx base materialisation 0x48c6b9 + nop align loop head 0x48c6bf, loop m_4 test via ebx=(cur*3+0x54) shl 4 cmp [ebx+ecx],0; obj 206 vs orig 209 missing add+nop). Enum type identity for the loop offset claimant may shift allocator/alignment allocation onto the entry add+nop. Confirm 209 add eax,ecx+nop; refute 206 inert. Same value/test/order, mangling unchanged. */ /* B20R96: register+const m4off (orig 0x48c6b9 add eax,ecx entry base materialisation, 0x48c6bf nop align loop head, 0x48c6e4 lea ebx,[esi+esi*2+0x54]/shl ebx,4 interleaved between nxt stores, 0x48c6ff cmp [ebx+ecx],0, enc=ecx unsaved; obj 206 vs orig 209 missing add eax,ecx+nop through register+const tail B20R95/nxt B20R93/cur B20R92, const e B20R90, register next B20R89, register m4off B20R88). m4off is the last loop claimant without const; an immutable ebx offset held across the imm -1/0 stores mirrors the orig live range and completes the register+const base set, expected to force entry base materialisation + loop-head align, +3 to 209. Confirm: 209 add eax,ecx + nop, enc ecx unsaved; refute: 206 folded or spill growth. Same value/order/stores, no frame/EH impact, signature/mangling/anchor unchanged. */ /* B20R88: register m4off (orig lea ebx,[esi+esi*2+0x54]/shl ebx,4 interleaved between nxt stores, ebx held across imm -1/0 stores for cmp [ebx+ecx],0, push ebx first, nop align loop head; obj 206 vs orig 209 missing add eax,ecx+align nop, register e R86/const opt R85 inert). m4off has been plain since its introduction R77; claiming the ebx claimant home mirrors orig live range and may restore push-ebx seating/loop-head alignment toward 209. Same value/order/stores, signature/mangling unchanged. */
            nxt->m_550 = 0xffffffff;
            nxt->m_53c = 0;
            enum EM4Off136 { EM4Off136_ }; register const EM4Off136 m4off = (EM4Off136)((index * 3 + 0x54) << 4);
            if (EU(e, (unsigned int)m4off) != 0) { /* R136: enum m4off use, see decl. */
                nxt->m_50c = 0;
                nxt->m_51c = opt->m_544;
                nxt->m_520 = opt->m_548;
            }
        }
    c6a0_tail: ;
        {
            /* B20R50: tail element struct view (orig lea eax,[edx+edx*2]/shl eax,4 tail base in eax held across mov edx,[eax+ecx+0x54c] nn/mov ebx,ebp/mov ebp,[eax+ecx+0x550] nnBack/mov [eax+ecx+0x54c],esi/mov [eax+ecx+0x550],ebx, mov esi,edi last, jnz nop-aligned head; obj 208 vs orig 209 missing align nop, noinline B20R49 inert). Struct views were applied to opt (B20R40), cur (B20R47) and nxt (B20R48) but the tail stayed four EU indexed accesses, letting VC7.1 fold/recompute the eax base; a struct-element pointer with m_54c/m_550 at exact orig displacements forces the held tail base as orig, expected +1 align nop to 209. Same loads/stores/order/values. */
            struct COptTail34 {
                char _pad[0x54c];
                long m_54c; /* R138: long tail fields completing long next/nextBack/oldNext/savedBack (R132-R135) and long COpt6A0 fields (R137); orig mov edx,[eax+ecx+0x54c]/mov ebp,[eax+ecx+0x550] tail loads, stores esi/ebx back, entry add eax,ecx 0x48c6b9 + nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop, tail fields unsigned in every dose. Confirm 209 add+nop; refute 206 inert. Same offsets/bits/loads/stores, mangling unchanged. */
                long m_550; /* R138: long m_550, see m_54c. */
            };
            /* B20R76: tail base computed from next before
               oldNext is bound (orig lea eax,[edx+edx*2]/shl
               eax,4 tail base first, only then mov edi,edx
               oldNext/test edi,edi, then indexed loads/stores
               via eax+ecx; obj 206 vs orig 209, opt restore
               B20R73/dead nn drop R75 left -3). Binding
               oldNext first in every clean form lets VC7.1
               CSE the edi copy into the base computation and
               drop the separate lea/shl or align nop; orig
               statement order keeps both live ranges distinct,
               expected +3 (lea/shl + nop align) to 209.
               Same loads/stores/order of values. */
            register COptTail34 *const tail = /* B20R95: register+const tail (orig lea eax,[edx+edx*2]/shl 4 tail base, entry add eax,ecx + nop align; obj 206 vs orig 209 missing add+nop through register+const nxt R93/cur R92/const e R90, tail plain since B20R52, const tail never tried) */ /* B20R52: plain tail, register hint dropped (orig tail base in caller-saved eax: lea eax,[edx+edx*2]/shl 4, edx=[eax+ecx+0x54c], ebp=[eax+ecx+0x550], stores via eax+ecx, push ebx,ebp,esi first; obj 210 vs orig 209 opening lea vs push ebx, plain opt B20R51 inert, tail struct view B20R50 overshot 208->210). Register tail claim materialises the base early in a callee-saved home; plain tail mirrors orig transient eax base (as plain opt now does for entry), expected push-first prologue and -1 to 209. Same loads/stores/order. */
                (COptTail34 *)EP(e, (next * 3) << 4); /* B20R99: tail base lea/shl form (orig 0x48c727 lea eax,[edx+edx*2]/shl eax,4 tail base, entry add eax,ecx, nop align loop head; obj 206 vs orig 209 through register+const savedBack R97/m4off R96/tail R95). *3<<4 only used for m4off, never a struct-view base; explicit materialisation may restore align+entry base, +3 to 209. Same address/loads/stores/order, mangling unchanged. Confirm 209 add+nop; refute 206 folded. */
            { register const long posPrev(next), backCur(nextBack); /* R157: grouped tail-pair declarators (orig mov edi,edx/test edi,edi 0x48c72d, mov ebx,ebp 0x48c738, entry add eax,ecx 0x48c6b9 + nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop, grouped only next/nextBack B20R101 copy-init era, tail pair separate declarators through direct-init R155/const R156). One declaration node binding both edi/ebx claimants may reseat loop live ranges and materialise entry add+nop. Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 inert/spill. Same values/order, mangling unchanged. */ /* R156: const tail pair completing direct-init R155 (orig mov edi,edx/test edi,edi 0x48c72d, mov ebx,ebp 0x48c738, both held immutable across tail loads/stores, entry add eax,ecx 0x48c6b9 + nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop, const never on posPrev/backCur in any dose). Immutable edi/ebx claimants may reseat the loop live ranges and materialise entry base + align. Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 inert/spill. Same values/order, mangling unchanged. */ /* R155: direct-init tail pair, copy-init since R140 (orig mov edi,edx/test edi 0x48c72d-2f, mov ebx,ebp 0x48c738, entry add eax,ecx 0x48c6b9 + nop 0x48c6bf; obj 206 vs orig 209 missing add+nop, direct-init only next/nextBack R153/R154). Confirm 209 add eax,ecx+nop enc ecx unsaved; refute 206 inert/spill. Same values/order. */ /* R140: upstream Backward inner-block scope/order, posPrev/backCur bound before tail loads (obj 206 vs orig 209 missing add eax,ecx+nop; in-block decls only B20R42 pre-pair-drop). Orig mov edi,edx/test/mov edx,[+0x54c]/mov ebx,ebp/mov ebp,[+0x550]/stores/mov esi,edi. Confirm 209 add+nop; refute inert 206. No repoint: static + layout differs. */
            /* B20R57: tail loads direct into next/nextBack with savedBack temp, nn/nnBack claimants dropped (orig tail mov edx,[eax+ecx+0x54c] nn straight into next=edx, mov ebx,ebp saving old nextBack, mov ebp,[eax+ecx+0x550] nnBack straight into nextBack=ebp, stores index then ebx; obj 210 vs orig 209 opening lea vs push ebx, opt-drop B20R56/plain cur/nxt/tail B20R52-B20R54 inert). Register nn/nnBack (B20R46) are extra claimants orig never has, materialising the entry lea before pushes; direct assignment plus the ebx savedBack temp mirrors orig tail exactly, expected push-first prologue -1 to 209. Same loads/stores/order. */
            (next = tail->m_54c, nextBack = tail->m_550); /* B20R162: comma-expression tail reloads, separate statements in every prior dose (orig mov edx,[eax+ecx+0x54c] 0x48c731, mov ebx,ebp, mov ebp,[eax+ecx+0x550] 0x48c73a, entry add eax,ecx dead base 0x48c6b9 + nop align 0x48c6bf; obj 206 vs orig 209 missing add+nop). One sequencing node binding both reload claimants may reseat loop live ranges and materialise add+nop +3 to 209. Confirm 209 add+nop enc ecx unsaved; refute 206 inert/spill. Same loads/order/values, mangling unchanged. */
                tail->m_54c = index; /* R142: orig tail store order index-then-savedBack (0x48c741/0x48c748), flipped in R140 layout; obj 206 vs orig 209 */
                tail->m_550 = backCur;
            index = (unsigned int)posPrev; }
        }
        if (index != 0) goto c6a0_loop; /* R116: plain index condition after body-bind (index bound from oldNext R102; orig mov esi,edi 0x48c74f, jnz 0x48c751 to nop-aligned head 0x48c6c0; plain oldNext condition and assignment-in-condition tried, index condition never). Confirm loop-head align nop toward 209; refute inert 206. Same value. */ /* R105: goto loop tail, see head */
    } /* R84: index
       assignment moved into the loop condition (orig
       tail mov edi,edx oldNext/test edi,edi early,
       indexed nn/nnBack loads and slot stores, mov
       esi,edi index copy last immediately before jnz
       to the nop-aligned loop head; obj 206 vs orig
       209 through R83 register+volatile opt, missing
       add eax,ecx + align nop). Binding index at the
       test point mirrors orig esi=edi-last scheduling
       and loop rotation, expected to restore the
       loop-head align nop toward 209. Same values/
       order; signature/mangling unchanged. */
    *out = EU(e, 0x550);
    EI(e, 0x1c) = (int)EU(e, 0x54c);
}

// 0x0048dc50 (write end marker)
// B18R8: reference enc parameter (AAU mangling) with
// a register alias (orig enc=EBP, posState stack,
// esi=rc, edi=prob temp, ebx=len/value; plain pointer
// parameter + register rc B18R7 still mismatched at
// the same size).
__declspec(noinline) void Func0048DC50(CEnc34 &encRef, unsigned int posState)
{
    register CEnc34 *enc = &encRef;
    // B18R14: len pointer predeclared before rc,
    // assigned at its orig lea point below (orig
    // push ebx first / push ebp / eax=m_44<<4 /
    // push esi / add eax,ecx / push edi, lea ebx,
    // [ebp+0x32a6c] only after the state store;
    // len declared at the lea B18R5-R13 mismatched
    // at the same size).
    CLen34 *len;
    // B18R7: register rc (orig esi=rc held across
    // all five calls, edi=prob temp, ebp=enc,
    // ebx=len/value; plain rc B18R5-R6 still
    // mismatched at the same size).
    register CRange34 *rc = (CRange34 *)EP(enc, 0x98);
    // B18R9: prob pointer local reused for both
    // BF20 calls (orig edi=prob temp, esi=rc,
    // ebp=enc, ebx=len; reference enc B18R8 inert
    // at same size, inline EPROB args B18R5-R8
    // still mismatched).
    // B18R11: named idx local for the first prob
    // (orig eax=m_44 / shl eax,4 / add eax,ecx with
    // ecx=posState loaded first / lea edi,[ebp+
    // eax*2+0x32408]; inline index B18R5-R10 still
    // mismatched at the same size).
    // B18R13: idx associated posState-first (orig
    // ecx=posState loaded first / eax=m_44 / shl
    // eax,4 / add eax,ecx; m_44-first association
    // B18R11-R12 still mismatched at the same size).
    unsigned int idx = posState + (EU(enc, 0x44) << 4);
    unsigned short *prob = EPROB(enc, 0x32408 + idx * 2);
    Func0048BF20(rc, prob, 1);
    prob = EPROB(enc, 0x32588 + EU(enc, 0x44) * 2);
    Func0048BF20(rc, prob, 0);
    // B18R5: state and len locals, check/prices inline
    // in the call (orig edx=state / eax=g[state], lea
    // ecx prices / push, m_64 test/setz dl, state
    // store, lea ebx len, xor eax, push check/rc;
    // B18R4 prices local + check local still
    // mismatched at the same size).
    {
        // B18R10: named check local computed before
        // the state store (orig ecx=m_64 / xor edx /
        // test ecx / setz dl, state store after, ebx=
        // len lea, xor eax; check inline in the call
        // B18R5-R9 still mismatched at the same size).
        // B18R12: newState loaded before check, state
        // store after check (orig edx=state / eax=
        // g[state] / lea prices+push / ecx=m_64 /
        // setz dl / mov [m_44],eax; check-first
        // B18R10-R11 still mismatched same size).
        unsigned int state = EU(enc, 0x44);
        unsigned int newState = g_004BF16C[state];
        int check = EI(enc, 0x64) == 0;
        EU(enc, 0x44) = newState;
        len = (CLen34 *)EP(enc, 0x32a6c);
        Func0048C490(0, posState, len, rc, check,
                     (unsigned int *)EP(enc, 0x30d34));
    }
    Func0048C110(6, rc, EPROB(enc, 0x32768), 0x3f);
    // B19R1: count/value named locals assigned in
    // order (orig mov eax,0x1a / mov ebx,0x3ffffff;
    // literal args loaded ebx first, same size,
    // first diff +0x82 through B18R14).
    {
        // B19R2: register count/value, value derived
        // from count (orig mov eax,0x1a / mov ebx,
        // 0x3ffffff; plain named locals B19R1 inert,
        // obj loaded ebx first at +0x82, same size).
        // B19R3: register count/value both literal
        // (derived value B19R2 inert, obj still mov
        // ebx,0x3ffffff first at +0x82; the shift
        // dependency lets the scheduler constant-fold
        // and hoist the ebx load, independent literal
        // inits sequence in declaration order, count
        // into eax before value into ebx as orig).
        // B19R4: value declared before count
        // (independent literal register locals
        // B19R3 inert, obj still mov ebx,0x3ffffff
        // first at +0x82 vs orig mov eax,0x1a /
        // mov ebx,0x3ffffff; count was declared
        // first in every prior form and the
        // scheduler emitted the second-declared
        // load first, so swapping declaration
        // order should emit count's eax load
        // first).  Same size expected.
        // B19R5: split declaration/init, value
        // declared first but count assigned first
        // (value-before-count declaration+init
        // B19R4 inert, obj still mov ebx,0x3ffffff
        // first at +0x82 vs orig mov eax,0x1a /
        // mov ebx,0x3ffffff).  Count's live range
        // now starts before value's assignment, so
        // the scheduler should materialize eax
        // before ebx.  Named locals kept (no
        // literal call args, protecting matched
        // callee Func0048BED0's convention).
        // B19R6: mixed form -- register count named
        // local, value as a literal call argument
        // (split declaration/init B19R5 inert, obj
        // still mov ebx,0x3ffffff first at +0x82 vs
        // orig mov eax,0x1a / mov ebx,0x3ffffff;
        // both-literal and both-named forms in every
        // declaration order all emitted the ebx load
        // first).  Count materializes in eax at its
        // declaration, before call-argument setup
        // loads the value literal into ebx, restoring
        // the orig load order.  Same size expected;
        // callee Func0048BED0 untouched.
        // B19R7: frame-struct temp holding count/value,
        // initialized count-first in declaration order
        // (mixed register-count + literal-value B19R6
        // inert, obj same size still mov ebx,0x3ffffff
        // first at +0x82 vs orig mov eax,0x1a /
        // mov ebx,0x3ffffff; every named/literal/
        // derived/declaration-order form emitted the
        // ebx load first).  Struct-member stores
        // sequence in source order and the member
        // loads for the call should follow that order,
        // eax count before ebx value; if VC7.1
        // scalarizes the temp the size stays, if it
        // keeps the frame this overshoots and the
        // struct route is ruled out.  Callee
        // Func0048BED0 (matched) untouched, signature
        // unchanged.
        // B19R8: through the EncSym34 wrapper
        // above (see its note).
        Func0048BED0(rc, 0x3ffffff, 0x1a); /* B19R11: see BED0 note */
    }
    // B18R6: enc parameter mutated to the probs base
    // for the last call (orig add ebp,0x32a4c / push
    // ebp, enc dead after BED0; B18R5 EPROB arg form
    // still mismatched at the same size).
    enc = (CEnc34 *)EP(enc, 0x32a4c);
    Func0048C150(4, rc, (unsigned short *)enc, 0xf);
}

extern void __fastcall Helper0048DD00(CEnc34 *enc);

// 0x0048dd50 (flush)
static void Func0048DD50(CEnc34 *enc, unsigned int posState)
{
    CRange34 *rc;
    int flag = EI(enc, 0x68);
    EI(enc, 0x6c) = 1;
    if (flag) {
        Func0048DC50(*enc, EU(enc, 0x58) & posState);
    }
    rc = (CRange34 *)EP(enc, 0x98);
    Func0048BEB0(rc);
    Func0048BDD0(rc);
    Helper0048DD00(enc);
}

// 0x0048dd90
__declspec(noinline) void Func0048DD90(CEnc34 *enc)
{
    unsigned int i = 0;
    unsigned int *prices = (unsigned int *)EP(enc, 0x30d34);
    unsigned short *probs = EPROB(enc, 0x32a4c);
    unsigned int *out = (unsigned int *)EP(enc, 0x323c8);
    do {
        *out = Func0048C1E0(4, i, probs, prices);
        i++;
        out++;
    } while (i < 0x10);
    EI(enc, 0x84) = 0;
}

extern void Helper0048A9B0(void *p);
extern void Helper0048BA50(void *p);
extern int Helper0048BC40(CEnc34 *enc, void *p);
extern void Helper0048BBD0(char *p);

// 0x0048df80 (encoder init)
void Func0048DF80(CEnc34 *enc)
{
    int local[0x38 / 4];
    Func0048BD40((CRange34 *)EP(enc, 0x98));
    Helper0048A9B0(EP(enc, 0xd0));
    Helper0048BA50(local);
    Helper0048BC40(enc, local);
    Helper0048BBD0((char *)EP(enc, 0x30534));
    Func0048C020((unsigned int *)EP(enc, 0x30d34));
    EI(enc, 0x60) = 0;
    EI(enc, 0x3bafc) = 0;
}

extern int Helper0048E010(CEnc34 *enc, CAlloc34 *alloc);
extern void Helper0048AA90(void *p, void *q);

// 0x0048e040 (encoder free)
void Func0048E040(CEnc34 *enc, CAlloc34 *alloc, CAlloc34 *allocBig)
{
    Helper0048AA90(EP(enc, 0xd0), allocBig);
    Helper0048E010(enc, alloc);
    Func0048BD80(alloc, (CRange34 *)EP(enc, 0x98));
}

extern int Helper0048AAD0(void *mf, unsigned int a, unsigned int b,
                          unsigned int c, unsigned int d, void *e);
extern void Helper0048B9E0(void *p, void **table);

// 0x0048e660
static int Func0048E660(CEnc34 *enc, CAlloc34 *alloc, unsigned int size,
                 unsigned int a4)
{
    unsigned int n = 0x1000;
    unsigned int dict;
    if (!Func0048BD50(alloc, (CRange34 *)EP(enc, 0x98))) {
        return 2;
    }
    dict = EU(enc, 0x48) + EU(enc, 0x4c);
    if (!EI(enc, 0x60) || !EI(enc, 0x3bafc) ||
        EU(enc, 0x5c) != dict) {
        Helper0048E010(enc, alloc);
        unsigned int sz = (0x300 << dict) << 1;
        EI(enc, 0x60) = (int)alloc->Alloc(alloc, sz);
        EI(enc, 0x3bafc) = (int)alloc->Alloc(alloc, sz);
        if (!EI(enc, 0x60) || !EI(enc, 0x3bafc)) {
            Helper0048E010(enc, alloc);
            return 2;
        }
        EU(enc, 0x5c) = dict;
    }
    EB(enc, 0xee) = (unsigned char)(EU(enc, 0x8c) > 0x1000000);
    {
        unsigned int cur = EU(enc, 0x8c);
        if (cur + 0x1000 < size) {
            n = size - cur;
        }
        if (!Helper0048AAD0(EP(enc, 0xd0), cur, n, EU(enc, 0x2c),
                            0x111, (void *)a4)) {
            return 2;
        }
    }
    *(void **)enc = EP(enc, 0xd0);
    Helper0048B9E0(EP(enc, 0xd0), (void **)EP(enc, 4));
    return 0;
}

extern void Helper0048DDE0(CEnc34 *enc);

// 0x0048e890
__declspec(noinline) void Func0048E890(CEnc34 *enc)
{
    if (!EI(enc, 0x64)) {
        Helper0048DDE0(enc);
        Func0048DD90(enc);
    }
    {
        unsigned int v = EU(enc, 0x2c) - 1;
        unsigned int num;
        EU(enc, 0x376b8) = v;
        EU(enc, 0x32e70) = v;
        num = 1 << EU(enc, 0x50);
        Func0048C470((CLen34 *)EP(enc, 0x32a6c), num,
                     (unsigned int *)EP(enc, 0x30d34));
        num = 1 << EU(enc, 0x50);
        Func0048C470((CLen34 *)EP(enc, 0x372b4), num,
                     (unsigned int *)EP(enc, 0x30d34));
    }
}

extern void Helper0048E760(CEnc34 *enc);

// 0x0048e900
__declspec(noinline) static int Func0048E900(CEnc34 *enc, unsigned int size, CAlloc34 *alloc,
                 unsigned int a4)
{
    unsigned int dict = EU(enc, 0x8c);
    unsigned int i = 0;
    int r;
    for (i = 0; i < 0x1b; i += 3) {
        if (dict <= (unsigned int)(1 << i)) {
            break;
        }
        if (dict <= (unsigned int)(1 << (i + 1))) {
            i += 1;
            break;
        }
        if (dict <= (unsigned int)(1 << (i + 2))) {
            i += 2;
            break;
        }
    }
    EU(enc, 0x88) = i * 2;
    EI(enc, 0x6c) = 0;
    EI(enc, 0x90) = 0;
    r = Func0048E660(enc, alloc, size, a4);
    if (r == 0) {
        Helper0048E760(enc);
        Func0048E890(enc);
        EI(enc, 0x78) = 0;
        EI(enc, 0x7c) = 0;
        return 0;
    }
    return r;
}

// 0x0048e9a0
__declspec(noinline) static void Func0048E9A0(CEnc34 *enc, unsigned int a, unsigned int b)
{
    EB(enc, 0xef) = 1;
    EU(enc, 0x104) = a;
    EU(enc, 0x11c) = b;
}

// 0x0048e9c0 (orig: enc in eax for e9a0, in esi for e900)
__declspec(noinline) int Func0048E9C0(CEnc34 *enc, unsigned int a, unsigned int b,
                 unsigned int c, unsigned int d, unsigned int e)
{
    Func0048E9A0(enc, a, b);
    EI(enc, 0x74) = 1;
    return Func0048E900(enc, c, (CAlloc34 *)d, e);
}

extern int Helper0048E0B0(CEnc34 *enc, int a, int b, int c);

// 0x0048ea50
__declspec(noinline) static int Func0048EA50(CEnc34 *enc, CStream34 *stream)
{
    int r = Helper0048E0B0(enc, 0, 0, 0);
    while (r == 0) {
        if (EI(enc, 0x6c) != 0) {
            return r;
        }
        if (stream) {
            __int64 total = (__int64)(EI(enc, 0xb0) - EI(enc, 0xb8)) +
                            *( __int64 *)EP(enc, 0xc0) +
                            *(__int64 *)EP(enc, 0xa8);
            r = stream->Write(stream, *(__int64 *)EP(enc, 0x78),
                              (unsigned __int64)total);
            if (r != 0) {
                return 10;
            }
        }
        r = Helper0048E0B0(enc, 0, 0, 0);
    }
    return r;
}

// 0x0048eb80 (LzmaEnc_Encode shape, 9 stack args)
int Func0048EB80(CEnc34 *enc, void *dest, unsigned int *destLen,
                 void *src, unsigned int srcLen, int writeEndMark,
                 void *progress, void *alloc, void *allocBig)
{
    struct {
        void *vtbl;
        void *dest;
        unsigned int remaining;
        unsigned int field;
    } local;
    int r;
    local.dest = dest;
    local.remaining = *destLen;
    EI(enc, 0x68) = writeEndMark;
    *(void **)EP(enc, 0xbc) = &local;
    local.vtbl = (void *)0x0048ea00;
    local.field = 0;
    r = Func0048E9C0(enc, (unsigned int)src, srcLen, 0,
                     (unsigned int)alloc, (unsigned int)allocBig);
    if (r == 0) {
        r = Func0048EA50(enc, (CStream34 *)progress);
        if (r == 0) {
            if (*(__int64 *)EP(enc, 0x78) != (__int64)srcLen) {
                r = 11;
            }
        }
    }
    *destLen -= local.remaining;
    if (local.field) {
        r = 7;
    }
    return r;
}

extern int Helper0048EC30(int a1, int a2, int a3, int a4, void *props,
                          int a5, int a6, int a7, int a8,
                          void *a9, void *a10);

// 0x0048ecc0 (stdcall, ret 0x34; LzmaCompress shape)
int __stdcall Func0048ECC0(int a1, int a2, int a3, int a4, int a5,
                           int a6, int a7, int a8, int a9, int a10,
                           int a11, int a12, int a13)
{
    struct {
        int level;
        unsigned int dictSize;
        int _2;
        int _3;
        int lc;
        int lp;
        int pb;
        int _7;
        int algo;
        int _9;
        int _10;
        int _11;
        int _12;
        int fb;
    } props;
    Helper0048BA50(&props);
    props.level = a7;
    props.dictSize = (unsigned int)a8;
    props.lc = a9;
    props.lp = a10;
    props.pb = a11;
    props.algo = a12;
    props.fb = a13;
    return Helper0048EC30(a1, a2, a3, a4, &props, a5, a6, 0, 0,
                          (void *)0x004d4938, (void *)0x004d4938);
}

// 0x0048f000 (quaternion to 3x3 matrix, 9 out pointers)
// R9: squares through a forceinline helper (orig fld w /
// mov eax,m00 / fld st(0) / mov ecx,m11 / fmulp st(1) per
// square, paired m21/m02 loads late; R8 /Ob2 trial --
// TU compiled separately for this unit, flags blank --
// still gave fld w / fmul dword [esp+4] per square and
// split m21/m02 loads, same size 205.  w*w references
// the stack parameter twice, so VC7.1 folds the second
// operand into fmul [mem]; a helper parameter copy is
// already in st(0), so v*v should duplicate it with
// fld st(0) / fmulp.  Keep the blank-flag /Ob2 unit;
// reverting to /Ob1 would only re-test the R6 shape).
// B18R1: square through a const-reference helper.
// By-value helper (R9) still folded to fld w /
// fmul dword [esp+4]; orig fld w / fld st(0) /
// fmulp per square.  A reference lvalue is loaded
// once and both operands are that loaded value,
// so v*v should duplicate st(0).
// B19R2: by-value register-parameter helper
// (orig fld w / fld st(0) / fmulp per square;
// const-reference helper B18R1/B18R13 and register
// float parameters B19R1 both inert, obj fmul
// dword [esp+4] at +0x8, same size; by-value plain
// helper R9 folded the same way, register hint on
// the helper parameter untried).
// B19R3: compound-assign square inside the helper
// (orig fld w / fld st(0) / fmulp per square;
// by-value register helper returning v*v B19R2
// inert, obj fmul dword [esp+4] at +0x8, same
// size).  v*=v mutates the loaded lvalue, so the
// second operand is the st(0) copy itself rather
// than a re-read of the stack parameter slot.
static __forceinline float Sq0048F000(register float v)
{
    v *= v;
    return v;
}

/* B20R73: tail stores through a forceinline helper
   (orig fstp st0 at +0xa0, fld y/fmul z=yz, fld w/
   fmul x=wx, fld st0 wx dup/fadd st2 yz/fadd st0,st0
   doubling at +0xb2, only then paired mov ecx,
   [esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8,
   fstp [ecx], fxch/fsub yz-wx/fadd st0,st0/fstp
   [edx]; obj same size hoists the m21 load into the
   +0xa0 fstp slot, const tail temps B20R72 inert).
   Every in-body tail shape (plain/register/reference/
   volatile/struct/array pointer locals, direct deref,
   named/const/register/double-cast sums) left the
   hoist; a helper boundary sequenced after the yz/wx
   products, with the volatile m21/m12 slot reads
   inside it, is the untried lever, expected to keep
   the paired loads late at +0xb8 as orig. Same
   values/order/stores, signature/mangling unchanged. */
/* R74: tail pointer params by reference (orig paired
   mov ecx,[esp+0x30] m21 / mov edx,[esp+0x28] m12 at
   +0xb8 after the wx+yz doubling; by-value volatile
   helper params R73 are copies, so the slot reads can
   still hoist into the +0xa0 fstp slot).  References
   tie each volatile slot read to its use inside the
   helper, expected to keep the paired loads late.
   Same values/order/stores, signature unchanged. */
/* B20R76: yz/wx products computed inside the tail
   helper (orig fstp st0 at +0xa0, fld y/fmul z, fld w/
   fmul x, fld st0 wx dup/fadd st2/fadd st0,st0, only
   then paired mov ecx,[esp+0x30]/mov edx,[esp+0x28];
   obj same size hoists mov eax,[esp+0x30] into the
   +0xa0 fstp slot, helper+ref+s21-first R73-R75 inert).
   With yz/wx const locals in the body the volatile m21
   read is schedulable across the whole product/sum
   region; moving the products behind the helper
   boundary sequences products, doubling and both
   volatile reads as one orig-order block, expected
   fstp at +0xa0 and paired loads late at +0xb8.
   Same values/order/stores, signature unchanged. */
#pragma optimize("agixyt", on) /* B20R129: drop x, a alone never judged (x R124+a R127 stacked; exact 205 m21 load hoisted into fstp slot +0xa0, orig paired loads +0xb8). Confirm 205 fstp +0xa0; refute reshuffle/inert. */ /* B20R127: assume-no-alias a scoped (only x R124, 205 exact m21 load hoisted; orig paired load +0xb8). Confirm fstp +0xa0 paired load; refute hoist/reshuffle. */ /* R124: Pentium-Pro scheduling x
   added to the /O2 letter set, scoped to Tail+Func0048F000
   (orig fstp st0 +0xa0, yz/wx, s21 doubling +0xb2, only then
   paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8,
   fstp [ecx]; obj 205 exact hoists m21 into the fstp slot
   through tp aggregate R121-R123/ctor pair R117/volatile
   members R119 and every scalar claimant form; no optimize
   pragma ever scoped here). Scheduling-model change reprices
   the load interleave against the x87 chain, aiming paired
   loads late at +0xb8. Confirm 205 fstp st0 +0xa0, paired
   loads +0xb8; refute hoist persists or size/reshuffle.
   Restore after Func0048F000 below, symbol unchanged. */
static __forceinline void Tail0048F000(float w, float x,
                                       float y, float z, /* B20R106: tail helper float params signature order w,x,y,z call site matched (orig fstp st0 0x48f0a0 fld y/fmul z fld w/fmul x doubling then paired m21/m12 loads 0x48f0b8; obj 205 exact hoists m21 into fstp slot; R101 signature order pointer params only float stayed y,z,w,x since R73). Confirm 205 fstp at +0xa0 paired loads +0xb8; refute hoist unchanged size moves. Body unchanged. */
                                       float *volatile &m12,
                                       float *volatile &m21) /* B20R101: tail helper pointer params in signature order m12,m21 (orig fstp st0 +0xa0, yz/wx, doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 205 hoists m21 load into fstp slot through register yz/wx R100/s21 R99/volatile operands R91-R97; helper param order was load order m21,m12 since R73, never signature order). Inlined param binding order drives which volatile slot read the scheduler materialises first; binding m12 first while assignments below stay p21=m21 then p12=m12 may bar the m21 hoist and pair both loads late. Same values/order/stores, mangling unchanged. Confirm 205 fstp +0xa0 paired +0xb8; refute hoist unchanged/size moves. */
{
    /* R86: plain yz/wx inside tail helper, const dropped
       (orig fstp st0 at +0xa0, fld y/fmul z, fld w/fmul x,
       fld st0 wx dup/fadd st2/fadd st0,st0 doubling at
       +0xb2, only then paired mov ecx,[esp+0x30] m21/
       mov edx,[esp+0x28] m12 at +0xb8; obj same size 205
       hoists the m21 load into the +0xa0 fstp slot, comma
       p21/p12 R85 inert). Products have been const since
       moving inside the helper (R76); plain was only tried
       in the body pre-helper (B20R53). Mutable product
       locals may keep the dup/fadd/doubling contiguous
       with no schedulable slot for the m21 load. Same
       values/order/stores, signature unchanged. */
    /* B20R91: yz via volatile read of y inside tail
       helper (orig fstp st0 at +0xa0, fld y/fmul z,
       fld w/fmul x, fld st0 wx dup/fadd st2/fadd
       st0,st0 doubling at +0xb2, only then paired
       mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12
       at +0xb8; obj 205 hoists m21 load into +0xa0
       fstp slot, volatile p21/p12 R90/const R88/
       plain yz-wx R86/comma R85/compound s21 R84
       inert, volatile operand reads only in body
       pre-helper B20R41 where hoist moved later).
       A volatile y read is a sequence point right
       after the fstp that the volatile m21 slot
       read cannot cross, pinning paired loads late
       at +0xb8; z still folds into fmul dword mem
       as orig. Confirm 205 fstp st0 at +0xa0 and
       paired loads +0xb8; refute hoist unchanged
       or size moves. Same values/order/stores,
       signature/mangling unchanged. */
    /* R117: tail pointers as ctor-bound pair (orig paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8 after s21 doubling, fstp [ecx], s12, fstp [edx]; obj 205 exact hoists m21 into +0xa0 fstp slot through every scalar/ref/aggregate/comma form, ctor pair never tried in this unit). Member-init p21 then p12 at construction after s21 ties both volatile slot loads to one point. Confirm 205 paired loads +0xb8; refute hoist persists. Same stores/values. */
    /* R119: volatile tail-pair members (orig fstp st0
       +0xa0, yz/wx, s21 doubling +0xb2, only then
       paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28]
       m12 at +0xb8, fstp [ecx], s12, fstp [edx]; obj
       205 exact hoists m21 into the +0xa0 fstp slot
       through ctor pair R117, doubling forms R116/R118,
       scalar volatile/register/comma forms). Volatile
       member stores in the ctor are observable and may
       pin the m21/m12 loads to the tp birth point
       after the doubling. Confirm 205 paired loads
       +0xb8; refute hoist persists. Same
       values/order/stores, signature unchanged. */
    struct CTail34 {
        float *volatile p21;
        float *volatile p12;
        CTail34(float *volatile &a, float *volatile &b)
            : p21(a), p12(b) {}
    }; /* B20R111: plain volatile p12, register hint dropped (orig fstp st0 +0xa0, yz/wx, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 into +0xa0 fstp slot through compound s12-before-loads R110/comma bind R109/direct m21 R108). Register+volatile p12 arrived R104 when both tail pointers existed; sole surviving p12 claimant claim may reserve a GPR home early and leave eax free for the m21 hoist. Plain volatile p12 sequenced at its comma assignment after both sums may pair both loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged or size moves. Same values/stores, mangling unchanged. */ /* R108: p21 local dropped, m21 stored direct below (orig paired m21/m12 loads +0xb8 then fstp [ecx]; obj 205 hoists m21 into +0xa0 fstp slot, direct deref only pre-helper both-params). Confirm paired late loads; refute hoist persists. */ /* R104: register+volatile combo on tail pointers */ /* B20R93: split p21/p12 decl (helper top) from assignment after sums below; see assignment note. */
    /* B20R103: register+const yz/wx pair inside tail
       helper (orig 0x48f0a0 fstp st0, 0x48f0a2 fld
       y/fmul z=yz, 0x48f0aa fld w/fmul x=wx retained,
       0x48f0b2 fld st0/fadd st2/fadd st0,st0 doubling,
       only then 0x48f0b8 mov ecx,[esp+0x30] m21/
       0x48f0bc mov edx,[esp+0x28] m12 paired; obj 205
       exact hoists m21 into fstp slot through
       assignment-order swap R102/helper param order
       R101/register yz/wx R100/register s21 R99; const
       tail temps only in body R72/pre-helper, register
       inside helper R100, register+const combo never).
       Immutable claimed x87 product live ranges may
       bar the hoist slot and pair loads late. Same
       values/order/stores, mangling unchanged.
       Confirm 205 fstp +0xa0 paired loads +0xb8;
       refute hoist unchanged or size moves. */
    register const float yz = *(volatile float *)&y * *(volatile float *)&z; /* B20R100: register yz/wx pair inside tail helper (orig 0x48f0a0 fstp st0, 0x48f0a2 fld y/fmul z=yz, 0x48f0aa fld w/fmul x=wx retained st1/st2, 0x48f0b2 fld st0/fadd st2/fadd st0,st0 doubling, only then 0x48f0b8 mov ecx,[esp+0x30] m21/0x48f0bc mov edx,[esp+0x28] m12 paired; obj 205 hoists m21 into fstp slot through register s21 R99/volatile z R97/x R96; register yz/wx only in body pre-helper B20R14, plain/const inside helper). Claimed x87 product live ranges may bar the hoist slot. Same values/order/stores, mangling unchanged. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged or size moves. */ /* B20R97: volatile z read in yz inside tail helper (obj 205 = orig size, hoists m21 load into +0xa0 fstp slot; volatile x R96/w R92/y R91, dead s12 drop R95, split p21/p12 R93 inert, z the last product operand never volatile-read). Orig fstp st0 at +0xa0, fld y/fmul z=yz, fld w/fmul x=wx, fld st0/fadd st2/fadd st0,st0 doubling at +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx]; a volatile z sequence point in yz bars the volatile m21 slot read from hoisting above the products. Same values/order/stores, no frame/EH, mangling unchanged. Confirm 205 fstp +0xa0 paired loads late +0xb8; refute hoist unchanged or size moves. */
    register const float wx = *(volatile float *)&w * *(volatile float *)&x; /* B20R100: register wx, see yz above */ /* B20R96: volatile x read in wx inside tail helper (orig fstp st0 at +0xa0, fld y/fmul z=yz, fld w/fmul x=wx, fld st0 wx dup/fadd st2 yz/fadd st0,st0 doubling at +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx]; obj 205 hoists m21 load into +0xa0 fstp slot through dead-s12-drop B20R95, split p21/p12 B20R93, volatile w B20R92/y B20R91). Volatile operand reads were tried on y and w only; a volatile x read is the last sequence point before the doubling that the volatile m21 slot read cannot cross, expected fstp st0 at +0xa0 with paired loads late at +0xb8. Confirm: 205 with that order; refute: hoist unchanged or size moves (x no longer folds into fmul dword mem). Same values/order/stores, no frame/EH impact, signature/mangling unchanged. */ /* B20R92: volatile w read in wx inside tail helper (orig fstp st0 at +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling at +0xb2, only then paired m21/m12 slot loads at +0xb8; obj 205 hoists m21 load into +0xa0 fstp slot, volatile y R91/volatile p21-p12 R90/const R88/plain yz-wx R86 inert, volatile w inside helper untried). Second volatile sequence point right before the doubling bars the volatile m21 slot read from hoisting above it, expected fstp st0 at +0xa0 and paired loads late. Confirm 205 with that order; refute hoist unchanged or size moves. Same values/order/stores, mangling unchanged. */
    /* R75: s21 sum computed before the m21/m12 slot
       reads (orig fld st0 wx dup/fadd st2 yz/fadd
       st0,st0 doubling at +0xb2, only then paired
       mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12
       at +0xb8, fstp [ecx], fxch/fsub/double/fstp
       [edx]; ref params R74 still let the reads
       hoist ahead of the doubling).  A named s21
       live range sequenced first inside the helper
       ties both volatile reads after the doubling
       as orig.  Same values/order/stores. */
    /* R78: const s21 inside the tail helper (orig
       fstp st0 at +0xa0, fld y/fmul z, fld w/fmul x,
       fld st0 wx dup/fadd st2 yz/fadd st0,st0 doubling
       at +0xb2, only then paired mov ecx,[esp+0x30]
       m21/mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx];
       obj same size hoists the m21 load into the
       +0xa0 fstp slot, helper/ref/products-inside/
       register-p21-p12 R73-R77 inert). Const tail
       temps were only tried in the function body
       (R72, pre-helper); s21 has been a plain mutable
       local since it moved inside the helper (R75).
       An immutable s21 live range may keep the
       dup/fadd/doubling sequence contiguous with no
       schedulable slot for the independent volatile
       m21 load, pairing it late with m12 as orig.
       Same value/order/stores, signature unchanged. */
    union US21_136 { float f; unsigned int u; }; US21_136 s21; s21.f = wx; s21.f += yz; s21.f += s21.f; /* R136: union s21 claimant in tail helper, plain/register float s21 in every prior dose and union never in this unit (orig fstp st0 +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,m21/mov edx,m12 +0xb8; obj 205 exact hoists m21 load into fstp slot). Union type identity for the doubling claimant may bar the hoist slot and pair both loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged or size moves. Same value/order/stores, mangling unchanged. */ /* B20R128: compound doubling (explicit s21+s21 since R116; orig fadd st0,st0 +0xb6, paired loads +0xb8). Confirm 205 paired load late; refute hoist. */ /* R126: tp aggregate dropped, direct volatile-ref stores below (orig fstp st0 +0xa0, yz/wx, s21 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 into +0xa0 fstp slot through tp aggregate R121-R123/x-pragma R124). Direct deref of the volatile formals at store points may pair both loads late. Confirm 205 paired loads +0xb8; refute hoist persists. Same values/stores/order. */ /* B20R123: tp aggregate-init order reversed, m21 second element (orig fstp st0 +0xa0, yz/wx, s21 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 into the +0xa0 fstp slot through aggregate-init m21-first R122/array pair R121/ctor pair R117/volatile members R119, reversed init order never tried). Confirm 205 fstp st0 +0xa0 paired loads +0xb8; refute hoist persists or size moves. Same values/order/stores, signature unchanged. */ /* B20R122: tail pointers aggregate-initialised inside helper (orig fstp st0 +0xa0, yz/wx, s21 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 into the +0xa0 fstp slot through separate tp assignments R121, ctor pair R117/volatile members R119, scalar volatile/register/comma forms; array aggregate init only in body pre-helper B20R30/volatile slots B20R39, never inside Tail0048F000). One init-list node ties both volatile slot reads to a single point after the doubling, expected paired loads late at +0xb8. Confirm 205 fstp st0 +0xa0 paired loads +0xb8; refute hoist persists or size moves. Same values/order/stores, signature/mangling unchanged. */ /* R121: tail pointers as volatile array pair (orig paired mov ecx,m21/mov edx,m12 +0xb8 after doubling; obj 205 exact hoists m21 through ctor pair R117/volatile members R119, array claimant never tried). Confirm 205 paired loads +0xb8; refute hoist persists. Same values/stores. */ /* R116: explicit s21+s21 doubling (orig fld st0/fadd st0,st0 +0xb2 on duplicated value; compound += s21 in every prior form). Confirm dup/fadd/doubling contiguous, m21/m12 loads pair late at +0xb8, obj 205 exact; refute inert/hoist. Same value. */ /* B20R114: direct-init s21 (orig fstp st0 +0xa0, yz/wx, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 205 exact hoists m21 into +0xa0 fstp slot through plain s12 R113/plain s21 R112/plain volatile p12 R111; s21 copy-init in every helper form, direct-init never). Distinct declaration-initializer node for the doubling claimant sequenced before the volatile reads may bar the hoist slot and pair loads late. Same value/order/stores, mangling unchanged. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged or size moves. */ /* B20R112: plain s21, register hint dropped (orig fstp st0 +0xa0, fld y/fmul z, fld w/fmul x, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 load into +0xa0 fstp slot through plain volatile p12 R111/compound s12-before-loads R110/comma bind R109/direct m21 R108; register s21 since R99 pre-compound, compound chain R105 stacked on the hint, plain compound s21 never tried). The register claim may reserve the doubling temp slot early and leave the fstp slot schedulable for the m21 load; plain s21 may pair both loads late. Confirm 205 fstp st0 +0xa0, paired loads +0xb8; refute hoist unchanged or size moves. Same values/stores/order, mangling unchanged. */ /* R105: s21 born as wx copy + compound yz add, orig fld st0 wx dup/fadd st2 yz/fadd st0,st0 sequenced chain before paired m21/m12 loads */ /* B20R99: register s21 inside tail helper (orig fstp st0 +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 205 hoists m21 into fstp slot through volatile z R97/x R96). Register s21 only tried in body pre-helper; claimed doubling live range may bar the hoist. Same values/order/stores, mangling unchanged. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged. */ /* R84: compound self-add s21 inside tail helper (orig fld st0 wx dup/fadd st2 yz/fadd st0,st0 doubling at +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8; const (t)+(t) s21 R78-R83 inside helper still hoists m21 load into +0xa0 fstp slot, compound form only tried in body pre-helper B20R42). Mutating the loaded sum temp mirrors orig fadd st0,st0 as a sequenced step before p21/p12 reads, expected paired loads late. Same value/order/stores. */
    /* R77: register p21/p12 inside the tail helper
       (orig fstp st0 at +0xa0, yz/wx products, fld
       st0 wx dup/fadd st2/fadd st0,st0 doubling,
       only then paired mov ecx,[esp+0x30] m21/mov
       edx,[esp+0x28] m12 at +0xb8, fstp [ecx];
       obj same size hoists the m21 load into the
       +0xa0 fstp slot, helper+ref+s21-first+
       products-inside R73-R76 inert). Register tail
       locals were only claimed in the function body
       (B19R11/B20R44, pre-helper); claiming both
       pointer homes inside the helper, sequenced
       after the s21 doubling, should keep the paired
       volatile slot loads late at +0xb8 as orig.
       Same values/order/stores, signature unchanged. */
    /* B20R95: dead s12 dropped (orig fstp st0 +0xa0, doubling +0xb2, paired mov ecx,m21/mov edx,m12 +0xb8; obj 205 hoists m21 into fstp slot through split p21/p12 R93/volatile w R92/y R91; s12 dead since R83 inline recompute, its removal never tried) */ /* R79: named const s12 inside tail helper before pointer loads (orig fstp st0 at +0xa0, yz/wx products, fld st0 wx dup/fadd st2/fadd st0,st0 doubling at +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx], fxch/fsub/double/fstp [edx]; obj same size 205 hoists m21 load into +0xa0 fstp slot, helper/ref/products-inside/register-p21-p12/const-s21 R73-R78 inert). Named s12 was only tried in the function body pre-helper (B19R12/B20R2); inline s12 in the second store leaves an x87 slot schedulable for the volatile m21 read. Both const sums live across the volatile reads raise x87 pressure through +0xa0, expected paired loads late at +0xb8. Same values/order/stores, signature unchanged. */
    /* R81: plain p21/p12 inside tail helper, register
       hints dropped (orig fstp st0 at +0xa0, yz/wx
       products, fld st0 wx dup/fadd st2/fadd st0,st0
       doubling at +0xb2, only then paired mov ecx,
       [esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8,
       fstp [ecx]; obj same size 205 hoists the m21 load
       into the +0xa0 fstp slot, register p21/p12 R77
       and const s12 R79 stacked since). Register claims
       inside the helper give the scheduler a home to
       materialise early in the free fstp slot; plain
       locals sequenced after both const sums (plain was
       only tried in the function body, pre-helper) may
       load at their store points and pair late as orig.
       Same values/order/stores, signature unchanged. */
    /* R85: p21/p12 bound in one comma declaration statement (orig fld st0 wx dup/fadd st2 yz/fadd st0,st0 doubling at +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx]; obj same size 205 hoists m21 load into +0xa0 fstp slot, compound s21 R84 inert). Separate declaration statements let the scheduler split the volatile reads; a single declaration statement sequences both slot reads as one orig-order block after the doubling, expected paired loads late at +0xb8. Same values/order/stores, signature unchanged. */
    m21[0] = (float)s21.f; /* R136: union s21 store, see decl. */ /* R135: subscript form on m21 store inside tail helper, direct deref since R108/R126 (m21[0] only pre-helper); orig s21 doubling fadd st0,st0 0x48f0b6, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 0x48f0b8-bc, fstp [ecx] 0x48f0c0, obj 205 exact hoists m21 load into fstp slot +0xa0. Subscript addressing may re-seat the volatile slot load to pair late with m12; same pointer/value/store. Confirm 205 paired loads +0xb8; refute hoist persists. */ /* R120: m21 store sequenced before s12 computation, orig order (paired loads +0xb8/fstp [ecx] m21 +0xc0, only then fxch/fsub/doubling s12, fstp [edx]; obj 205 exact hoists m21 load into +0xa0 fstp slot through volatile pair members R119; s12 computed between tp birth and m21 store in every pair form). Store-first ties tp loads to the fstp point before s12 live range opens. Confirm 205 paired loads +0xb8; refute hoist persists. Same values/stores. */
    union US12_137 { float f; unsigned int u; }; US12_137 s12_137; s12_137.f = yz; s12_137.f -= wx; s12_137.f += s12_137.f; /* R137: union s12 claimant mirroring R136 union s21 (orig fstp [ecx] m21 +0xc0, only then fxch/fsub st0,st1/fadd st0,st0 doubling +0xc2, fstp [edx] m12, paired mov ecx,m21/mov edx,m12 loads +0xb8; obj 205 exact hoists m21 load into fstp slot +0xa0, union applied to s21 only, s12 plain/register float in every dose). Type identity for the second doubling claimant completes the tail claimant set and may bar the hoist slot, pairing both loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist persists or size moves. Same value/order/stores, mangling unchanged. */ /* R132 */ /* R118: explicit s12+s12 doubling mirroring s21 R116 (orig fxch/fsub st0,st1/fadd st0,st0 doubling 0x48f0c2-0xc6 after fstp [ecx], paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8; obj 205 exact hoists m21 into +0xa0 fstp slot, s12 compound += s12 in every prior form, explicit doubling only on s21). Confirm dup/fsub/doubling contiguous, paired loads +0xb8, obj 205; refute hoist persists. Same value/stores/order, mangling unchanged. */ /* B20R115: direct-init s12 mirroring R114 s21 (obj 205 exact, m21 load hoisted into orig fstp slot +0xa0 vs paired loads +0xb8; direct-init only on s21 before). Confirm paired loads +0xb8 at 205; refute inert. */ /* B20R113: plain s12, register hint dropped (orig fstp st0 +0xa0, fld y/fmul z, fld w/fmul x, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx], fxch/fsub/fadd st0,st0/fstp [edx]; obj 205 exact hoists m21 load into +0xa0 fstp slot through plain s21 R112/plain volatile p12 R111/compound s12-before-loads R110/comma bind R109/direct m21 R108; s12 const or register in every helper form, plain compound never tried). Last tail register claim may reserve sum temp early, leave fstp slot open for hoist; plain s12 may pair both loads late. Confirm 205 fstp st0 +0xa0, paired loads +0xb8; refute hoist unchanged or size moves. Same values/stores/order, mangling unchanged. */ /* B20R110: compound s12 computed before paired loads, stored after below (orig fstp st0 +0xa0, yz/wx, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, paired mov ecx,[m21]/mov edx,[m12] +0xb8, fstp [ecx], fxch/fsub/fadd st0,st0/fstp [edx]; obj 205 exact hoists m21 into +0xa0 fstp slot through comma bind R109/direct m21 R108/compound s12-after-store R107; named const s12-before-loads R79 was pre-compound/pre-direct-m21). Extra live x87 sum across the volatile reads may bar the hoist slot. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged/size moves. Same values/stores, mangling unchanged. */
    /* R109: m21 store merged above */ /* R108: direct volatile-ref store */
    /* R83: s12 recomputed inline at its store inside the tail helper, named const s12 left dead (orig fstp [ecx]=m21 at +0xc0, only then fxch/fsub yz-wx/fadd st0,st0/fstp [edx]=m12 from retained wx/yz; named const s12 computed before the p21/p12 loads R79-R82 keeps a second x87 live range across the volatile slot reads, and the m21 load still hoists into the +0xa0 fstp slot). Evaluating yz-wx at the second store mirrors orig order exactly and drops the extra live range across the paired loads, expected paired mov ecx,[esp+0x30]/mov edx,[esp+0x28] late at +0xb8. Same values/order/stores, signature unchanged. */
    m12[0] = (float)s12_137.f; /* R138: subscript form on m12 store mirroring R135 m21[0] (orig paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8 after s21 doubling, fstp [ecx] +0xc0; obj 205 exact hoists m21 load into fstp slot +0xa0, m12 store plain deref in every dose). Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist persists. Same pointer/value/store, mangling unchanged. */ /* R137: union s12 store, see decl. */ /* R134: float cast on m12 store mirroring R133 m21 cast (orig paired mov ecx,m21/mov edx,m12 +0xb8, fstp [ecx], fxch/fsub/doubling, fstp [edx]; obj 205 exact hoists m21 into +0xa0 fstp slot, m12 store plain in every form). Confirm paired loads +0xb8; refute hoist persists. Same value/store. */ /* B20R110: s12 store after m21 store, see above */ /* R107: s12 compound chain mirroring s21 R105 (orig fxch/fsub st0,st1/fadd st0,st0/fstp [edx] after fstp [ecx]; obj 205 exact hoists m21 into +0xa0 fstp slot; s12 always (yz-wx)+(yz-wx) recompute in helper). Confirm 205 fstp st0 +0xa0 paired m21/m12 loads +0xb8; refute hoist unchanged/size moves. Same value/stores/order. */
}

// B19R1: register float parameters (orig fld w /
// fld st(0) / fmulp per square; plain params +
// const-ref helper obj fmul dword [esp+4] at +0x8,
// same size, through B18R14; register qualifier on
// the parameters themselves untried).
// B19R9: m21 as top-level volatile pointer parameter
// (named s21 B19R8 inert, obj same size 205 but mov
// ecx,[m21] hoisted to +0x80 into orig fstp st0 slot,
// p12 load then late after fstp [ecx] vs orig paired
// mov ecx,m21 / mov edx,m12 at +0xb8).  A volatile
// parameter-slot read must sequence at its use point
// after the s21 computation, so the m21 load should
// stay late and pair with m12 as orig.  Mangling
// best guess ?Func0048F000@@YAXMMMMPAM000000RAM0@Z
// (volatile ptr-to-float RAM, m22 backref 0); no
// in-TU caller.
// B19R10: m12 also top-level volatile and both tail
// stores dereference the parameters directly, p21/p12
// locals dropped (volatile m21 alone B19R9 moved the
// hoist +0x80 -> +0xa0, obj mov eax,[m21] there vs
// orig fstp st0, then m12 load late after the m21
// fstp; orig paired mov ecx,m21 / mov edx,m12 at
// +0xb8 after the s21 computation, before fstp).
// Direct deref ties each volatile slot read to its
// store point and the pair of volatile reads must
// sequence together after s21, expected to restore
// the paired late loads at same size 205.  Mangling
// best guess ?Func0048F000@@YAXMMMMPAM0000RAM010@Z
// (RAM at m12, m20 plain PAM backref 0, m21 RAM
// backref 1, m22 backref 0; backref numbering
// uncertain, coordinator to fix from CI similar-
// symbol diagnostic); no
// in-TU caller, no TU-mate touched.
/* R82: volatile m12/m21 parameters (orig fstp st0 at
   +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0
   doubling at +0xb2, only then paired mov ecx,
   [esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8; obj
   same size 205 hoists the plain m21 slot load into
   the +0xa0 fstp slot, helper/ref/products-inside/
   register/plain p21/p12/const sums R73-R81 inert).
   Volatile params were only tried pre-helper (B19R9-
   B19R10); in the current helper layout the volatile
   slot reads sequence at p21/p12 init after both
   doublings, expected paired loads late at +0xb8.
   Mangling ?Func0048F000@@YAXMMMMPAM0000RAM010@Z;
   units.csv must be updated in the same commit. */
static __forceinline void TailStore0048F000(float s21, float yz, float wx,
                                            float *volatile m21,
                                            float *volatile m12)
{
    m21[0] = s21;
    union US12_167 { float f; unsigned int u; };
    US12_167 s12u; s12u.f = yz; s12u.f -= wx; s12u.f += s12u.f;
    register const float s12(s12u.f);
    m12[0] = s12;
}

void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float *volatile m12,
                  float *m20, float *volatile m21, float *m22)
{
    // R7 verdict: R5 self compound-assign at /Ob1 FAILED
    // (R6 baseline obj fmul [esp+4] etc, no fld st(0) /
    // fmulp; orig fld w / fld st(0) / fmulp per square).
    // Plain w*w squares next, p21/p02 locals for the
    // late paired pointer loads (orig mov ecx,m21 /
    // mov edx,m02 together; obj loaded each after the
    // previous store).  If fld st(0) still absent, this
    // unit wants /Ob2 (coordinator trial, see report).
    // B18R1: pointer locals declared at orig load
    // points (m00/m11/m22 around the first square,
    // m10/m01/m20 after each diagonal store, m02
    // after the m10 store, m21/m12 paired late
    // after yz+wx is computed).
    // B18R2: squares via local copies self-multiplied
    // at this unit's /Ob2 (orig fld w / fld st(0) /
    // fmulp, squares kept on the x87 stack; B18R1
    // const-ref helper still mismatched, parameter
    // self-assign was only tried at /Ob1 in R5).
    // B18R3: direct out parameters (orig loads each
    // pointer at its store: m00/m11/m22 around the
    // squares, m10/m01/m20 after each diagonal store);
    // only m02/m21/m12 keep locals for the late paired
    // loads.  B18R2 all-locals still mismatched.
    // B18R5: plain w*w squares with 2*(...) cross
    // terms below (orig fld w / fld st(0) / fmulp per
    // square, cross fld st0 / fadd st2 / fadd st0,st0;
    // self-assign squares B18R2-R4 and (t)+(t) cross
    // B18R4 still mismatched at the same size).
    // B18R6: pointer locals for every store, declared
    // at the orig load points (m00/m11/m22 around the
    // ww square, m10 after the m00 store, m01 after
    // m11, m20 after m22, m02 after m10, m21/m12
    // paired after yz+wx is computed); plain squares
    // and 2*(...) cross terms kept from B18R5.
    // Interleaved pointer locals were only tried with
    // the const-ref square helper (B18R1).
    // B19R5: square locals computed w-first,
    // interleaved with the pointer locals at the
    // orig load points (inline diagonal squares
    // B19R4 same size but obj fld x / fmul mem at
    // +0x3 vs orig fld w / mov eax,m00 / fld st0 /
    // mov ecx,m11 / fmulp / mov edx,m22, then
    // x/y/z squares kept on the x87 stack).
    // Named ww/xx/yy/zz locals in w,x,y,z order
    // should restore the orig square order and
    // stack residency for the three diagonals.
    // B19R6: squares from register float copies of
    // the parameters (w-first named locals B19R5
    // same size but obj fld w / mov eax,m00 / fmul
    // dword [esp+4] at +0x8 vs orig fld w / mov
    // eax,m00 / fld st0 / mov ecx,m11 / fmulp;
    // plain w*w, helper squares and register float
    // parameters all folded the second operand into
    // fmul [mem]).  A register copy's value is the
    // x87 temp itself, so tw*tw should duplicate it
    // with fld st0 / fmulp per square as orig, the
    // pointer locals keeping the orig load
    // interleave.  Cross terms below still read the
    // parameters.  Same size expected.
    // B19R7: squares through double casts,
    // (float)((double)w * (double)w) (register float
    // copies B19R6 inert, obj same size fld w /
    // mov eax,m00 / fmul dword [esp+4] at +0x8 vs
    // orig fld w / mov eax,m00 / fld st0 /
    // mov ecx,m11 / fmulp; plain w*w, helper squares
    // and register parameters all folded the second
    // operand into fmul [mem]).  A double operand
    // cannot fold into fmul dword [mem]: the cast
    // value is already the x87 temp, so the second
    // operand should duplicate it with fld st0 /
    // fmulp per square as orig, pointer locals
    // keeping the orig load interleave.  Cross
    // terms below still read the float parameters.
    // Signature/mangling unchanged.
    float *p00 = m00;
    float ww = (float)((double)w * (double)w);
    float *p11 = m11;
    float *p22 = m22;
    float xx = (float)((double)x * (double)x);
    float yy = (float)((double)y * (double)y);
    float zz = (float)((double)z * (double)z);
    // B18R13: squares through the const-reference
    // helper (orig fld w / fld st(0) / fmulp per
    // square; plain w*w B18R5-R12 obj 203 vs orig
    // 205, helper was only tried pre-inline-cross).
    // B19R4: squares inline in the diagonal
    // expressions, no ww/xx/yy/zz locals and no
    // square helper (compound-assign helper B19R3
    // inert, obj fmul dword [esp+4] at +0x8 vs
    // orig fld w / fld st(0) / fmulp; named square
    // locals in every prior form let VC7.1 fold
    // the second operand into fmul [mem]).
    // Inline w*w inside a larger expression tree
    // keeps the first operand as an x87 temp, so
    // the second should duplicate it with fld
    // st(0) / fmulp, CSE keeping all four squares
    // on the x87 stack across the three diagonals
    // as orig.  Same size expected.
    *p00 = xx - yy - zz + ww;
    float *p10 = m10;
    *p11 = yy - xx - zz + ww;
    float *p01 = m01;
    // B18R10: m22 associated as xx - (yy + zz) + ww
    // (orig fxch / fadd st2 / fsubr st1 / fadd st3;
    // zz - (yy + xx) + ww B18R5-R9 still mismatched
    // at the same size).
    // B18R14: m22 back to zz - (yy + xx) + ww, the
    // orig fxch / fadd st2 (yy+xx) / fsubr st1 /
    // fadd st3 association, now combined with the
    // B18R13 const-reference helper squares (that
    // association was only tried with plain w*w
    // squares B18R5-R9; helper + xx-(yy+zz) B18R13
    // obj 203 vs orig 205).
    *p22 = zz - (yy + xx) + ww;
    float *p20 = m20;
    // B18R11: cross products declared at their
    // assignment points, not predeclared with the
    // squares (orig squares kept on the x87 stack,
    // xy/wz loaded only after the diagonal stores;
    // predeclared cross locals B18R5-R10 obj 203
    // vs orig 205).
    float wz = w * z; /* B20R89: wz declared before xy (orig 205, cross terms fld st0/fadd st2/fadd st0,st0 with wz/xy stack order; xy-first declaration through every square/pointer dose since B18 may reverse the x87 stack seats for the m10/m01 pair. Wz-first mirrors orig product definition order. Same values/stores) */
    float xy = x * y;
    // B18R7: cross terms as (t)+(t) with the plain
    // squares + all-pointer-locals shape kept (orig
    // fld st0 / fadd st2 / fadd st0,st0 per cross
    // pair, second term reused via fxch; 2.0f*(...)
    // B18R5-R6 still mismatched at the same size,
    // (t)+(t) was only tried with self-assign
    // squares in B18R4).
    // B18R8: cross sums associated as orig x87 stack
    // ops (m10 fld wz / fadd xy, m02 wy+xz, m21
    // wx+yz; the xy+wz / xz+wy / yz+wx association
    // B18R7 still mismatched at the same size).
    // B18R9: named cross-sum locals, doubled from
    // the local (orig fld st0 / fadd st2 / fadd
    // st0,st0, second term reused on the x87 stack;
    // inline (t)+(t) B18R7-R8 still mismatched at
    // the same size, recomputation suspected).
    // B18R12: inline (t)+(t) cross sums at the
    // B18R11 declaration points, s locals dropped
    // (orig fld wz / fadd xy via fld st0 dup, fxch
    // reuse for m01; named s locals B18R9-R11 obj
    // 203 vs orig 205, inline was only tried with
    // predeclared cross locals B18R7-R8).
    *p10 = (wz + xy) + (wz + xy);
    // B20R10F: register p02 (register s21 B20R10
    // inert, same size 205, obj mov ecx,[m21]
    // hoisted to +0x80 into orig fstp st0 slot;
    // orig paired mov ecx,m21 / mov edx,m12 at
    // +0xb8 after the s21 doubling).  p02 is live
    // across the +0x80 region until its store
    // after xz/wy; claiming a register for it
    // through that region removes the free-ecx
    // hoist slot, so the m21 load should stay
    // late and pair with m12 as orig, same size.
    register float *p02 = m02;
    *p01 = (xy - wz) + (xy - wz);
    float xz = x * z;
    float wy = w * y;
    /* B20R32: s02 inlined in the m02 store after the
       m20 store, named register s02 dropped (orig
       fld xz/fsub wy/double/fstp [m20], fadd wy+xz/
       double/fstp [m02], fstp st0 at +0xa0, then yz/wx
       and paired m21/m12 loads at +0xb8; obj hoists
       mov eax,[m21] into the +0xa0 fstp slot). The
       named s02 live range computed before m20 frees
       eax at the fstp; evaluating s02 at its store in
       orig order keeps the wy/xz remainders live
       through +0xa0 so the volatile m21 load has no
       slot to hoist into. Same values/order of stores. */
    *p20 = (xz - wy) + (xz - wy);
    *p02 = (wy + xz) + (wy + xz);
    /* B20R14: register yz/wx (obj mov eax,[esp+0x30]
       m21 load hoisted to +0xa0 into orig fstp st0;
       register s21/s12/p02 and every p21/p12 shape
       left the hoist, but the yz/wx product locals
       themselves were never register-claimed).
       Claiming x87 live ranges for both products
       raises stack pressure through the +0xa0 fstp
       region, removing the free slot the volatile
       m21 load hoists into so the paired m21/m12
       loads stay late at +0xb8 as orig. */
    /* B20R41: yz/wx via volatile reads of the y/z/w/x
       parameter slots (orig fstp st0 at +0x80, xz/wy,
       m20/m02 stores, fstp st0 +0xa0, fld y/fmul z,
       fld w/fmul x, fld st0/fadd st2 doubling, only
       then paired mov ecx,[esp+0x30] m21 / mov edx,
       [esp+0x28] m12 at +0xb8; obj hoists mov ecx,
       [esp+0x30] into the +0x80 fstp slot). Volatile
       was tried on the m21/m12 params, tail locals,
       tail array and store lvalue, never on the
       product operand reads; volatile reads are
       sequence points the volatile m21/m12 slot
       loads cannot cross, pinning both loads after
       the wx product as orig. Same values/order,
       signature/mangling unchanged. */
    /* B20R48: plain yz/wx, register hints dropped
       (orig fld y/fmul z=yz, fld w/fmul x=wx retained
       on x87 stack st1/st2 across fld st0 wx dup/fadd
       st2/fadd st0,st0 doubling, only then paired mov
       ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at
       +0xb8; obj hoists mov ecx,[esp+0x30] into the
       +0xb2 fld st0 slot, plain s21/left-const/plain
       store B20R45-R47 inert). Register yz/wx have
       been present since B20R14 through every tail
       shape; their x87 live-range claims leave the
       dup slot schedulable for the independent m21
       load. Plain product locals keep the same x87
       residency (address never taken) without the
       claims, expected dup/fadd/fadd contiguous with
       paired loads late, same size/values/order. */
    /* B20R53: plain yz/wx products, volatile operand reads dropped (orig fld y/fmul z mem, fld w/fmul x mem at +0xa2/+0xaa, then fld st0 wx dup/fadd st2/fadd st0,st0 at +0xb2, paired mov ecx,[esp+0x30]/mov edx,[esp+0x28] at +0xb8; obj 207 vs orig 205 hoists mov eax,[esp+0x30] into +0xb2 fld slot, double-cast s21 B20R52/register s21 B20R51 inert). Volatile reads have been present since B20R41 through every tail shape; a volatile operand cannot fold into fmul dword [mem] the way orig does and its sequence points leave the dup slot schedulable for the m21 load. Plain products mirror orig fld/fmul-mem exactly (as xy/wz/xz/wy already do), expected -2 to 205 with dup/fadd contiguous. Same values/order. */
    /* B20R72: const tail temps yz/wx/s21/s12 (orig
       fstp st0 at +0xa0, fld y/fmul z, fld w/fmul x,
       fld st0 wx dup/fadd st2 yz/fadd st0,st0 at
       +0xb2, only then paired mov ecx,[esp+0x30] m21/
       mov edx,[esp+0x28] m12 at +0xb8; obj same size
       hoists the m21 load into the +0xa0 fstp slot,
       plain/register/volatile-operand yz/wx and
       plain/register/double-cast s21/s12 all inert).
       Const was never tried on the tail temps: orig
       products/sums are immutable x87-stack values,
       and const live ranges may keep the dup/fadd
       sequence contiguous with no schedulable slot
       for the independent m21 load, pairing it late
       with m12 as orig. Same values/order/stores,
       signature/mangling unchanged. */
    // B20R76: yz/wx now computed inside Tail0048F000.
    // B19R8: named s21 sum local computed before
    // the p21/p12 pointer locals are declared
    // (double-cast squares B19R7 fixed the square
    // shape, obj now matches orig through +0x7f;
    // first diff +0x80: obj mov ecx,[m21] hoisted
    // there vs orig fstp st0 popping the xy/wz
    // remainder, then xz/wy, m20/m02, fstp, yz/wx,
    // and only then mov ecx,m21 / mov edx,m12
    // before the m21 store).  The pointer loads
    // have no dependency in the inline-sum form,
    // so the scheduler hoists p21 into the fstp
    // slot; a named s21 live range sequenced
    // before the pointer declarations should keep
    // the loads after the s21 computation as orig.
    // Same size expected, signature unchanged.
    // B21R1: s21 computed first, then r12 bound
    // before r21 (same size 205, same insns
    // reordered: obj mov ecx,[m21] hoisted to
    // +0x80 into orig fstp st0 slot, fstp [ecx]
    // at +0xbc; orig paired mov ecx,m21 /
    // mov edx,m12 at +0xb8 after the s21 doubling,
    // fstp [ecx] at +0xc0).  Refs bound before s21
    // (B20R5) hoisted furthest; binding between
    // the sums with r12 first (r21-first in every
    // prior form) sequences both volatile slot
    // reads after s21 with no r21-first hoist
    // candidate, expected to pair the loads late
    // as orig at same size.  Signature unchanged.
    // B20R10: register s21 (same size 205, obj mov
    // ecx,[m21] hoisted to +0x80 into orig fstp st0
    // slot; orig paired mov ecx,m21 / mov edx,m12 at
    // +0xb8 after the s21 doubling).  The register
    // claim keeps s21 as an x87-stack live range
    // sequenced before the reference bindings, so
    // the volatile m21/m12 loads have no fstp slot
    // to hoist into and should pair late as orig.
    // Signature/mangling unchanged.
    /* R34: s21 is a SUBTRACTION in orig, not a sum
       (orig fld y/fmul z = yz, fld w/fmul x = wx,
       fld st1/fsub st0,st1 = yz-wx, fadd st0,st0,
       fstp [m21]; every prior round wrote s21 =
       (wx+yz)+(wx+yz) and chased only the m21-load
       hoist at +0xa0, so the tail formula itself
       never matched orig). s12 below is the same
       yz-wx value in orig (fxch/fsub st0,st1 after
       the m21 store), written (-wx+yz) there to
       avoid CSE of the identical expression. */
    /* B20R37: s21 is wx+yz in orig, not yz-wx
       (orig fld y/fmul z=yz, fld w/fmul x=wx,
       fld st0=wx dup, fadd st0,st2=wx+yz, fadd
       st0,st0 doubling, mov ecx,m21/mov edx,m12,
       fstp [ecx]=m21; obj 203 vs orig 205 with
       s21/s12 formulas swapped vs orig). */
    /* B20R42: s21 compound self-add (orig fld st0 wx dup /
       fadd st2 yz / fadd st0,st0 doubling, only then paired
       mov ecx,m21/mov edx,m12 at +0xb8; obj hoists mov ecx,
       [esp+0x30] into the +0xb2 fld st0 slot, volatile yz/wx
       reads B20R41 inert). (wx+yz)+(wx+yz) lets the scheduler
       fill the dup slot with the independent m21 load; s21+=s21
       mutates the loaded x87 temp itself (fadd st0,st0 as orig)
       sequenced before the m21 store, expected to keep paired
       loads late. Same value/order. */
    /* B20R43: s21 as (wx+yz)*2.0f single expression, compound
       self-add dropped (orig fld st0 wx dup/fadd st2 yz/
       fadd st0,st0 doubling, then paired mov ecx,m21/mov
       edx,m12 at +0xb8; obj hoists mov ecx,[esp+0x30] into
       the +0xb2 fld st0 slot, s21+=s21 B20R42 and volatile
       yz/wx B20R41 inert). The named mutated lvalue gives
       the scheduler a separate doubling step to fill with
       the independent m21 load; the *2.0f form (only ever
       used for s12) is one expression tree whose dup/fadd/
       fadd-doubling sequence should stay contiguous with
       paired loads late. Same value/order. */
    // B19R11: register p21/p12 locals declared
    // after s21, stores through the locals (direct
    // volatile deref B19R10 hurt the hoist back to
    // +0x80: obj mov ecx,[m21] there vs orig fstp
    // st0, m12 load late after the m21 fstp; the
    // locals form with volatile m21 alone B19R9
    // had the hoist at +0xa0, closer to orig paired
    // mov ecx,m21 / mov edx,m12 at +0xb8).  Paired
    // register locals plus both volatile slot reads
    // (B19R10 dose kept) should sequence together
    // after the s21 computation as orig, same size
    // 205.  Signature/mangling unchanged.
    // B19R12: named s12 sum local computed before
    // the p21/p12 pointer locals (register locals
    // B19R11 moved the hoist to +0xa0: obj mov
    // eax,[m21] / mov ecx,[m12] there, before the
    // fstp st0 and the yz/wx computation; orig
    // fstp st0 at +0xa0, yz/wx, s21 doubled, only
    // then mov ecx,m21 / mov edx,m12 at +0xb8).
    // With both cross sums as named live ranges
    // sequenced before the pointer declarations,
    // the volatile slot reads have no slot to
    // hoist into until both sums are done, so the
    // paired loads should land after the s21
    // doubling as orig, same size 205.  Risk: an
    // extra fxch to store s21 before s12.
    // Signature/mangling unchanged.
    // B19R14: plain p21/p12 locals and s12 inline
    // in the second store again (R12 named s12 +
    // register locals inert: hoist still at
    // +0xa0 obj mov eax,[m21] vs orig fstp st0,
    // paired mov ecx,m21 / mov edx,m12 only at
    // +0xb8 after the s21 doubling, s12 computed
    // after the loads in orig).  The register
    // claim on the pointer locals gives the
    // scheduler a reason to materialise them in
    // the fstp slot; plain locals sequenced after
    // s21, with s12 evaluated at its store as
    // orig, should keep the paired loads late.
    // Signature/mangling unchanged.
    // B20R2: named s12 computed before the plain
    // p21/p12 loads (plain locals + inline s12
    // B19R14 same size 205, obj mov eax,[m21]
    // hoisted to +0xa0 into orig fstp st0 slot,
    // orig paired mov ecx,m21 / mov edx,m12 at
    // +0xb8 after both sums; named s12 was only
    // judged with register p21/p12 B19R12).
    // B20R3: tail stores through reference locals
    // bound after s12 (named s12 + plain p21/p12
    // B20R2 same size 205, obj mov eax,[m21] hoisted
    // to +0xa0 into orig fstp st0 slot, orig paired
    // mov ecx,m21 / mov edx,m12 at +0xb8 after both
    // sums).  Pointer locals in every form give the
    // scheduler a hoistable load; reference bindings
    // tie each volatile slot read to its store
    // lvalue at the binding point after s12, so the
    // paired loads should stay late as orig, same
    // size.  Signature/mangling unchanged.
    // B20R4: s21 stored between the two sums
    // (reference locals B20R3 same size 205, obj
    // mov eax,[m21] still hoisted to +0xa0; orig
    // paired mov ecx,m21 / mov edx,m12 at +0xb8
    // after the s21 doubling, fstp [ecx], then
    // the s12 sub/double, fstp [edx]).  Binding
    // both references and storing s21 before s12
    // is computed sequences the volatile slot
    // loads between the sums as orig.
    // B20R11F: plain p21/p12 locals declared at
    // their store points, split around s12
    // (direct m21[0]/m12[0] index stores
    // B20R11 hoisted mov ecx,[m21] to +0x80
    // into orig fstp st0; plain locals after
    // s21 historically hoisted only to +0xa0,
    // and declaring p12 after the s12 sum
    // sequences the second volatile slot read
    // at its store as orig paired loads at
    // +0xb8).  Signature unchanged.
    /* B20R15: p21/p12 as volatile local pointers
       (obj mov eax,[esp+0x30] m21 load hoisted to
       +0xa0 into orig fstp st0 slot; volatile was
       tried on the m21/m12 parameters B19R9-R10 and
       register/plain/reference/index tail shapes
       B19R11-B20R14 all left the hoist, but the tail
       pointer locals themselves were never volatile).
       Initialising a volatile local is a volatile
       store that must sequence at its declaration
       point after the s21/s12 computations, pinning
       each parameter-slot load to that point so the
       paired m21/m12 loads stay late at +0xb8 as
       orig, same size. */
    /* B20R29: tail pointers as one local struct pair,
       aggregate-initialised after s21 (plain/register/
       reference/volatile/index p21/p12 locals all left
       the volatile m21 load hoisted to +0xa0 into orig
       fstp st0; orig paired mov ecx,m21 / mov edx,m12
       at +0xb8 after the s21 doubling, both pointers
       live across the s12 computation). A single
       aggregate object ties both volatile parameter
       reads to one initialisation point after s21 and
       keeps both members live for the two stores, so
       the paired loads should stay late as orig at
       same size. Same stores/values, signature
       unchanged. */
    /* B20R30: tail pointers as a local array pair instead of the
       B20R29 struct pair (struct aggregate left the volatile m21
       load hoisted to +0xa0 into orig fstp st0; plain/register/
       reference/volatile/index locals all hoisted too). Array
       aggregate initialisation ties both volatile parameter reads
       to one point after s21 with indexed tail[0]/tail[1] stores,
       a different addressing/scheduling shape that should keep
       the paired m21/m12 loads late at +0xb8 as orig, same size. */
    /* R33: tail split decl/assign, separate volatile
       reads after s21 (aggregate init obj hoists m21
       load to +0xa0 into orig fstp st0; orig paired
       mov ecx,m21 / mov edx,m12 at +0xb8). */
    /* B20R39: volatile tail array slots (orig fstp st0 at +0xa0, yz/wx, s21 doubled, only then paired mov ecx,[esp+0x30] m21 / mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx]; obj hoists mov eax,[esp+0x30] into the +0xa0 fstp slot, volatile store lvalue B20R38 inert). Volatile was tried on params, separate locals and the store lvalue, never on the tail array elements; volatile element stores must sequence at their assignment points after s21, pinning both parameter loads late as orig. Same stores/values. */
    /* B20R38: s21 store through a volatile float lvalue (orig fstp st0 at +0xa0, yz/wx, s21 doubled, only then paired mov ecx,m21/mov edx,m12 at +0xb8, fstp [ecx]; obj hoists mov eax,[m21] into the +0xa0 fstp slot). Volatile was tried on the m21/m12 parameters and tail locals, never on the store lvalue itself; a volatile store pins its address load to the store point after the doubling, while plain m12 load can still pair before it as orig. Same value/store. */
    /* B20R40: tail array dropped, stores direct through volatile m21/m12 params (orig no frame, fld/fstp only, paired mov ecx,[esp+0x30]/mov edx,[esp+0x28] at +0xb8 then fstp [ecx], fxch/fsub/double/fstp [edx]; volatile tail array B20R39 blew obj 205->225 with sub esp frame prefix 0x83 vs orig fld 0xd9). Direct deref of the volatile parameters in the current corrected-formula layout (s21=wx+yz doubled, s12=(yz-wx)*2) removes the stack array/frame, expected back toward 205 with late paired loads. Same stores/values. */
    /* B20R44: register p21/p12 locals declared after s21 in the current *2.0f/direct-volatile layout (orig fld st0 wx dup/fadd st2 yz/fadd st0,st0 doubling at +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 at +0xb8, fstp [ecx]; obj hoists mov ecx,[esp+0x30] into the +0xb2 fld st0 slot, s21 *2.0f B20R43 inert). Register tail locals were only tried with the (t)+(t) sum form (B19R11, hoist at +0xa0); claiming both pointer homes at this point, after the doubling expression, should sequence the paired loads late as orig. Same stores/values. */
    register const float yz(z * y); /* B20R161: operand-first commute on yz product, y-times-z order in every prior dose including direct-init R159 (orig fstp st0 +0xa0, fld y 0x48f0a2, fmul z giving yz, fld w 0x48f0aa, fmul x giving wx retained, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 203 vs orig 205, m21 load hoists into the fstp slot). Commuted product node reseeds x87 scheduling of the yz/wx pair against the volatile m21 slot read, aiming paired loads late at +0xb8 and size toward 205. Confirm 205 fstp st0 +0xa0 with paired loads +0xb8; refute hoist persists, fld order flips, or size moves. Float multiplication is exactly commutative, same value/order/stores, mangling unchanged. */ /* R159: direct-init yz claimant, copy-init yz/wx since R144 and direct-init only on s21 R156/s12 R158 (orig fstp st0 +0xa0, fld y/fmul z=yz, fld w/fmul x=wx retained, doubling +0xb2, only then paired m21/m12 loads +0xb8; obj 203 vs orig 205 m21 load hoists into fstp slot). Distinct initializer node for first retained product may bar hoist slot and pair both loads late, +2 to 205. wx copy-init kept. Confirm 205 fstp +0xa0 paired loads +0xb8; refute 203 hoist persists/size moves. Same value/order/stores. */ /* R144: register const yz/wx in plain-body layout (orig fstp st0 +0xa0, yz/wx retained on x87, doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 205 exact hoists m21 into fstp slot through plain named products R141/compound s21 R143, register const pair only inside dropped Tail helper B20R100/B20R103). Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged or size moves. Same values/order/stores. */ /* R141: named yz/wx products feeding plain-doubling stores (orig fstp st0 +0xa0, fld y/fmul z=yz, fld w/fmul x=wx retained, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 205 exact hoists m21 load into fstp slot through plain doubling R140/union claimants R136-R137/helper forms; named products only with named sums/helper before). Named retained product live ranges may bar the hoist slot and pair loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist persists/size moves. Same values/stores/order, mangling unchanged. */
    register const float wx(w * x); /* B20R160: direct-init wx claimant completing R159 direct-init yz (orig fstp st0 +0xa0, fld y/fmul z=yz, fld w/fmul x=wx retained, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 203 vs orig 205 m21 load hoists into fstp slot; wx copy-init in every dose since R144, direct-init only on yz R159/s21 R156/s12 R158). Distinct initializer node for the second retained product may bar the hoist slot and pair both loads late, +2 to 205. Confirm 205 fstp +0xa0 paired loads +0xb8; refute 203 hoist persists/size moves. Same value/order/stores, mangling unchanged. */ /* R144: see yz above */
    union US21_147 { float f; unsigned int u; }; US21_147 s21u; s21u.f = wx; s21u.f += yz; s21u.f += s21u.f; register const float s21(s21u.f); /* R156: register const direct-init s21 claimant in plain body (orig fstp st0 +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 203 vs orig 205 m21 load hoists into fstp slot through union s21 R147/register p21-p12 R152/subscript stores R153-R154/union s12 R155; plain copy-init s21 in every plain-body dose, register const direct-init never). Claimed immutable doubling claimant born at the union read may bar the hoist slot and pair both pointer loads late, +2 to 205. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist persists/size moves. Same value/store/order, mangling unchanged. */ /* R147: union s21 claimant in plain body (orig fstp st0 +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8; obj 205 exact hoists m21 load into +0xa0 fstp slot through compound s21 R143/register yz-wx R144/register p21-p12 R145; union s21 only inside dropped Tail helper R136, never in plain body). Union type identity for the doubling claimant may bar the hoist slot and pair both loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist unchanged or size moves. Same value/order/stores, mangling unchanged. */ /* R143: compound self-doubling s21 in plain-body layout (orig fld st0 wx dup/fadd st2 yz/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 load into fstp slot +0xa0 through named (t)+(t) s21 R142/named products R141/plain doubling R140; compound s21 only in tail helper R84/R105 and pre-R140 body B20R42). Mutating the named sum temp mirrors orig fadd st0,st0 as a sequenced step before the volatile slot reads, expected paired loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist persists/size moves. Same value/stores/order, mangling unchanged. */
    TailStore0048F000(s21, yz, wx, m21, m12); /* R167: tail store pair via forceinline helper, m21/m12 arg materialization at call after s21 doubling, named p21/p12 locals in every plain-body dose; confirm 205 fstp st0 +0xa0, paired loads +0xb8; refute inert hoist persists or size moves. */ /* R165: tail lifetime inner block */ /* R157: grouped p21/p12 declarators in plain-body comma layout (orig fstp st0 +0xa0, s21 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 203 vs orig 205 m21 load hoists into fstp slot through register p21/p12 separate declarators R152/subscript stores R153-R154/union s12 R155/register-const s21 R156, grouped declarators never in this unit). One declaration node for the paired pointer claimants may bar the hoist slot and pair both loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute 203 hoist persists/size moves. Same pointers/values/stores/order, mangling unchanged. */ /* R152: register p21/p12 in plain-body comma layout (obj 203 vs orig 205, m21 load hoists into fstp slot +0xa0; volatile p21/p12 R151 refuted 203->219 reverted, register tail locals only in *2.0f B20R44/(t)+(t) B19R11 layouts). Orig fstp st0 +0xa0, s21 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]. Register claimants born at the comma-assignment store point may bar the hoist and pair both loads late. Confirm 205 fstp +0xa0 paired loads +0xb8; refute hoist persists/size moves. Same values/stores/order, mangling unchanged. */ /* B20R151 volatile p21/p12 refuted CI 203->219 vs orig 205, reverted */ /* B20R151: volatile p21/p12 locals in plain-body assignment-in-deref layout (orig fstp st0 +0xa0, yz/wx, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 load into +0xa0 fstp slot through plain assignment-in-deref B20R150/decl-init plain R148/register R145/union s21 R147; volatile tail locals only pre-helper B20R15/inside dropped Tail helper, never in plain body). Sequenced volatile local stores inside the deref expression may bar hoisting the m21 slot read above the doubling and pair both loads late. Confirm 205 fstp +0xa0, paired loads +0xb8; refute hoist persists or size moves. Same values/order/stores, mangling unchanged. */ /* B20R150: assignment-in-deref p21/p12 (orig fstp st0 +0xa0, s21 doubling fadd st0,st0 +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 205 exact hoists m21 load into +0xa0 fstp slot through decl-init plain R148/register R145/union s21 R147). Binding both volatile slot reads inside the store expression bars hoisting above the doubling. Confirm 205 fstp +0xa0, paired loads +0xb8; refute hoist persists or size moves. Same values/stores/order. */ /* R148: plain p21/p12, register hints dropped (orig paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 late at +0xb8 after s21 doubling, caller-saved loads; obj 205 exact hoists m21 load into fstp slot +0xa0, register p21/p12 R145 inert, plain only pre-union-s21 R147 layout). Dropping the register claimants may defer both volatile slot reads to the orig paired point. Confirm 205 paired loads +0xb8; refute hoist persists/size moves. Same values/stores/order, mangling unchanged. */ /* R145: register p21/p12 at orig load point, direct m21/m12 stores dropped (exact 205 byte mismatch, m21 load hoists into fstp slot +0xa0, orig paired mov ecx,[esp+0x30]/mov edx,[esp+0x28] +0xb8 after doubling; register locals only pre-helper/inside Tail, never plain-body. Confirm fstp +0xa0 paired loads +0xb8 size 205; refute hoist persists) */
    /* B20R162: separate p21/p12 assignments, comma-bound store in every plain-body dose since B20R150 (orig fstp st0 +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 203 vs orig 205 m21 load hoists into fstp slot). Separate assignment nodes may reseat the volatile slot loads late as a pair. Confirm 205 fstp +0xa0 paired loads +0xb8; refute 203 hoist persists/size moves. Same pointers/value/store/order, mangling unchanged. */ /* R153: subscript form on comma-bound p21 store in plain body (orig fstp st0 +0xa0, yz/wx products, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx]; obj 203 vs orig 205, m21 load hoists into fstp slot through assignment-in-deref B20R150/register p21-p12 R152/union s21 R147; subscript store only inside dropped Tail helper m21[0] R135/m12[0] R138, never on plain-body p21). Subscript addressing node on the comma-bound claimant may re-seat the volatile m21 slot load to pair late with m12. confirm=205 fstp st0 +0xa0 paired loads +0xb8; refute=203 hoist persists/size moves. Same pointer/value/store/order, mangling unchanged. */ /* R140: plain doubling in body, helper call dropped (exact 205, m21 load hoists into fstp slot +0xa0; same pattern as matching m10/m01/m20/m02, never for m21/m12). Orig fstp st0 +0xa0, paired m21/m12 loads +0xb8. Confirm 205 that order; refute hoist persists. */
    /* R158: register const direct-init s12 claimant in plain body mirroring R156 s21 (orig paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx] +0xc0, fxch/fsub st0,st1/fadd st0,st0 doubling, fstp [edx]; obj 203 vs orig 205 m21 load hoists into fstp slot +0xa0; union s12 R155 stored direct, named s12 claimant only in dropped Tail helper, register-const direct-init only on s21 R156). Completing the claimant pair keeps both doubled sums as named x87 live ranges across the paired loads, may restore fstp +0xa0 and paired loads +0xb8, +2 to 205. Confirm 205 fstp +0xa0 paired loads +0xb8; refute 203 hoist persists/growth. Same value/order/stores, mangling unchanged. */ /* R155: union s12 claimant in plain body mirroring union s21 R147 (orig fstp st0 +0xa0, s21 doubling +0xb2, paired mov ecx,m21/mov edx,m12 +0xb8, fstp [ecx] +0xc0, fxch/fsub/double/fstp [edx]; obj 203 vs orig 205 m21 load hoists into fstp slot, union s12 only in dropped Tail helper R137). Confirm 205 fstp st0 +0xa0 paired loads +0xb8; refute 203 hoist persists/size moves. Same value/store/order. */ /* R154: subscript p12 store completing R153 subscript p21 store (deref p12 in every plain-body dose; orig fstp st0 +0xa0, yz/wx, fld st0/fadd st2/fadd st0,st0 doubling +0xb2, only then paired mov ecx,[esp+0x30] m21/mov edx,[esp+0x28] m12 +0xb8, fstp [ecx], fxch/fsub/double/fstp [edx]; obj 203 vs orig 205, m21 load hoists into fstp slot); confirm=205 fstp +0xa0 paired loads +0xb8; refute=203 hoist persists/size moves. Same value/store order, signature unchanged. */ /* R141: named products, see m21 above */ /* R140: plain doubling */ /* B20R106: signature-order float args see helper */ /* B20R101: signature-order tail params, see helper. */ /* B20R73: see helper note above. */
    /* B20R35: s12 as (yz-wx)*2.0f, a different form
       from s21's (yz-wx)+(yz-wx) (obj 199 vs orig
       205: CSE merged s21/s12 into one computation
       stored to both m21/m12 via fstp st(1); orig
       computes yz-wx, doubles, fstp [m21], then
       fxch/fsub from retained wx/yz, doubles again,
       fstp [m12]). The *2.0f form should block the
       CSE while still emitting fadd st0,st0 doubling
       from the retained products, +6 to 205. */
    /* B20R36: s12 is wx+yz in orig, not yz-wx
       (orig after fstp [m21] at +0xc0: st0=wx,
       st1=yz retained, fadd st0,st1 at +0xc9a,
       fadd st0,st0, fstp [m12]; obj 199 vs orig
       205 because s12=(yz-wx)*2.0f CSE-merged
       with s21=(yz-wx)+(yz-wx) into one value
       stored to both). Writing the true orig
       sum (wx+yz)*2.0f, a different form from
       s21's doubled subtraction, blocks the CSE
       and restores fadd/fadd-doubling/fstp,
       +6 to 205. Same retained products. */
    /* B20R37: s12 is yz-wx in orig (after fstp
       [m21]: fxch so st0=yz, fsub st0,st1=yz-wx,
       fadd st0,st0, fstp [edx]=m12). The *2.0f
       form differs from s21's (t)+(t) so no CSE
       merge; true orig formulas restore the
       fld-dup/fadd and fxch/fsub shapes, +2 to 205. */
}

// ---- SA-MP member with EH frame ----

// BitStream shape (size 0x114, as in smallfuncs21 CBit21)
#pragma optimize("", on) /* R124: restore defaults, see above */
struct CBit34 {
    int m_0;
    char _pad[0x0c - 0x04];
    unsigned char *m_c;
    char _pad2[0x114 - 0x10];
    CBit34();
    ~CBit34();
    void Method0044DF40(char *data, int bits, int flag);
    /* B20R101: by-value Write16 temp (see 0x48f600 call) */
    /* B20R103: register by-value Write16 parameter
       (orig 0x48f63c xor ecx,ecx/0x48f63e mov cx,
       [ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/
       EH-state store 0x48f64e/mov [x],ecx full-dword
       store; obj 266 vs orig 268 movzx fold through
       Write16<unsigned short> R102/<int> R101 and every
       caller-side x form; the callee temp itself was
       plain in both). A register-claimed address-taken
       ushort parameter must materialise its slot at
       the call point, the matched-natives xor+mov cx
       + dword-slot-store shape, +2 to 268. Same 16
       bits, EH scope of bs unchanged, CBit34 used
       only by this unit, mangling unchanged. Confirm
       268 xor+mov cx no movzx frame 0x118; refute
       266 movzx persists or frame grows. */
    template <class T> void Write16(T var) /* R141: by-value Write16 param with by-value CX ctor param R140 + unnamed temp (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx/EH-state store/mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold; by-value Write16 judged R137 only with volatile-ref ctor param, const-ref Write16 R139 only with by-value ctor). Callee temp slot materialisation may force xor+mov cx exact-width load, +2 to 268. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists/frame grows. CBit34 used only by this unit, EH scope unchanged. */ /* R139: const-reference Write16 param, RakNet Write<T>(const T&) form (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,[esp+0x18] temp/push edx/EH-state store/mov [temp],ecx dword store 0x48f655, lea ecx,bs+8/call; obj 266 vs orig 268 movzx fold through by-value CX R122-R138 dword-zero ctor; const-volatile-ref B20R113 bound an unsigned-int temp, never the CX temp to plain const T&). Reference binding materialises the CX temporary slot at the call point with no copy-ctor layer, may force xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 inert/growth. Same 16 bits, EH scope of bs unchanged, CBit34 exclusive to this unit. */ /* R134: const-only Write16 param, register dropped (orig xor ecx,ecx/mov cx,[ebp+0xd5]/pushes/lea edx,x/EH store/mov [x],ecx dword store; obj 266 vs 268 movzx fold, plain T R122/register T R124/register const R128, const alone never judged; register claim may invite movzx into ecx). Confirm 268 xor+mov cx frame 0x118; refute 266. Same bits/EH scope. */ /* B20R128: const by-value Write16 param (register T R124; orig xor ecx/mov cx,[ebp+0xd5]/mov [x],ecx dword store, immutable temp). Confirm 268; refute 266 movzx fold. */ /* B20R124: register CX by-value Write16 param (register scalar param R103/R104, CX by-value plain R122 + explicit copy ctor R123, obj 266 vs orig 268 movzx fold; orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,x/push edx, EH-state store, mov [x],ecx dword store 0x48f655). Register-claimed address-taken struct param must materialise slot at call point, may force xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or frame growth. Same 16 bits, EH scope unchanged, CBit34 exclusive to this unit. */ /* B20R122: Write16 param by value for CX temp (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,x/push edx, EH-state store, mov [x],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through CX named temp on const-volatile-ref param R117-R120 and by-value scalar temps R101-R106; CX struct by value never tried). Address-taken by-value slot materialisation at the call point may force xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists or copy/frame growth. Same 16 bits, EH scope unchanged. */ /* B20R113: Write16 param by const volatile reference (orig xor ecx,ecx 0x48f63c/mov cx,[ebp+0xd5] 0x48f63e/push 1/push 0x10/lea edx,temp/push edx/EH-state store/mov [temp],ecx full-dword store 0x48f655; obj 266 vs orig 268 movzx fold through const volatile by-value param R112/unsigned-int temp R111/volatile-only R110 and every caller-side x form; callee param by-value in all forms since R101, reference binding never tried). Binding m_d5 to address-taken unsigned-int temporary must materialise temp slot at call point as orig xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists or frame/EH-state grows. Same 16 bits read, hi zero, EH scope of bs unchanged, CBit34 exclusive to this unit. */ /* B20R112: const volatile Write16 param (orig xor ecx,ecx 0x48f63c/mov cx,[ebp+0xd5] 0x48f63e/push 1/push 0x10/lea edx,temp/EH-state store/mov [temp],ecx full-dword store 0x48f655; obj 266 vs orig 268 movzx fold through volatile-only param R110/register+volatile R104/const temp R106/unsigned-int temp R111 and every caller-side x form; const and volatile were each tried alone on the callee temp, never combined). A const volatile address-taken dword slot must materialise at the call point as orig xor+mov cx+dword store interleaved after the pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists or frame grows. Same 16 bits read, hi zero, EH scope of bs unchanged, CBit34 exclusive to this unit. */ /* B20R110: volatile-only Write16 param, register dropped (orig xor ecx,ecx 0x48f63c/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,temp/EH store/mov [temp],ecx dword store; obj 266 vs orig 268 movzx fold through ushort Write16 R109/volatile x R108/register+volatile param R104; volatile-only param never tried, register claim may invite movzx into ecx). Address-taken volatile slot must materialise xor+mov cx+dword store, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx/frame grows. Same 16 bits, EH scope unchanged, CBit34 exclusive to this unit. */ /* R104: register+volatile by-value param, orig xor ecx/mov cx slot store */
    {
        Method0044DF40((char *)&var, 0x10, 1);
    }
};

struct CNet34 {
    void Send00493C10(const char *rpc, CBit34 *bs, int id, int type);
};

extern CNet34 *g_004FC438;
extern char g_sz004BF210[];

/* R118: Write16 temp struct at namespace scope so Write16<CX34F600>
   is a legal VC7.1 template instantiation (see call in 0x48f600). */
struct CX34F600 { /* B20R151: union CX temp with dword member u (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx full-dword store 0x48f655; obj 266 vs orig 268 movzx fold through assignment-in-arg register id16 B20R150/member-init ctor R147 regressed/body-assign ctor since R126; union identity only on named-x locals, never on the CX temp type itself). Dword-member union identity for the materialised temp may force xor+mov cx exact-width load with single dword slot store. Confirm 268 xor ecx,ecx/mov cx no movzx, frame 0x118; refute 266 movzx persists or word-store/frame growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */
    union {
        struct {
            unsigned short lo;
            unsigned short hi;
        };
        unsigned int u;
    };
    /* R120: ctor takes volatile ushort reference (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c/pushes/lea edx,x/EH store/mov [x],ecx dword store; obj 266 vs orig 268 movzx fold through const named CX temp R119/ctor-by-value R117-R118; volatile-ref ctor param never tried). Exact-width volatile read through the reference may force xor+mov cx with dword slot store, +2 to 268. Confirm 268 xor ecx,ecx/mov cx; refute 266 movzx. Same 16 bits/EH scope. */
    CX34F600(const unsigned short v) /* B20R161: const by-value CX ctor param (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold; ctor param plain R155/register R143/volatile-ref R120/by-value R140, const on the ctor param itself never judged, const only on Write16 param R128/R134 and named temp R119). Immutable word claimant at temp materialisation may force exact-width xor+mov cx load instead of the movzx merge, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists/frame growth. Same 16 bits/hi zero, top-level const not in mangling, EH scope of bs unchanged. */ /* R155: plain ctor param, register dropped in mem-init-u(v) shape (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, dword temp store 0x48f655; obj 266 vs orig 268 movzx fold; register param since R143, plain only pre-R143 body-assign). Confirm=268 xor ecx,ecx/mov cx no movzx frame 0x118; refute=266 movzx persists/frame growth. Same 16 bits/hi zero, mangling unchanged. */ /* R147: member-init list ctor in register-param/register-id16 layout (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through body-assign ctor since R126, by-value Write16 R141, register ctor param R143, register id16 R145; mem-init only pre-R126 layouts). Member-init at temp materialisation may force xor+mov cx exact-width load, +2 to 268. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or word-store growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R143: register ctor param (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx/EH-state store/mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through by-value ctor R140/hi-lo word stores R142 and every Write16/caller form; register claim on Write16 param R124 and scalar temps, never on the CX ctor param itself). Claimed ecx word claimant at temp materialisation may force xor+mov cx exact-width load, +2 to 268. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists/frame grows. Same 16 bits, EH scope of bs unchanged, mangling unchanged. */ /* R140: ctor param by value (obj 266 vs orig 268 movzx fold; orig xor ecx/mov cx,[ebp+0xd5] 0x48f63c; caller/Write16 forms R72-R139 inert, ctor-by-value never). Confirm 268 xor+mov cx frame 0x118; refute movzx persists. */ : u(v) {} /* R154: member-init u(v) in CX ctor (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx single dword store 0x48f655; obj 266 vs orig 268 movzx fold; body-assign u=v R153, mem-init lo/hi R147 regressed, mem-init of union dword member u never tried); confirm=268 xor ecx,ecx/mov cx no movzx frame 0x118; refute=266 movzx persists/frame growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R153: single dword union-member store in CX ctor (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx single full-dword store 0x48f655; obj 266 vs orig 268 movzx fold through union CX temp R151/signed id16 R152/assignment-in-arg R150; ctor hi/lo word stores in every form R126/R129/R138/R142, mem-init lo/hi R147 regressed, union dword member u added R151 as identity only and never used as the store target). One dword assignment u=v (zero-extended ushort, lo=v/hi=0) mirrors orig single dword slot store and may force xor+mov cx exact-width load instead of the movzx merge. confirm=268 xor ecx,ecx/mov cx no movzx frame 0x118; refute=266 movzx persists/word-store growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R142: hi/lo word stores in by-value CX+Write16 layout, orig xor ecx,ecx/mov cx (obj 266 vs orig 268) */ /* R138: dword-zero then word-lo in CX ctor (orig xor ecx,ecx 0x48f63c/mov cx,[ebp+0xd5] 0x48f63e/pushes/EH-state store/mov [esp+0x1c],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold, ctor body lo/hi word stores in every CX dose, dword-zero+lo only on named x local R78/B19R12 old layouts). Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or unmerged-store growth. Same 16 bits/hi zero, mangling unchanged. */ /* B20R129: hi store before lo read, orig xor ecx,ecx 0x48f63c then mov cx,[ebp+0xd5]; obj 266 movzx fold vs orig 268. Confirm 268 xor/mov cx; refute inert. */ /* R126: converting ctor body-assignment instead of mem-init (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx dword store; obj 266 vs orig 268 movzx fold through register by-value param R124/copy ctor R123, mem-init in every CX form). Body stores to the materialised slot may force xor+mov cx+dword store after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx frame 0x118; refute 266 movzx/word stores. Same 16 bits, EH scope unchanged. */
    /* B20R123: explicit member-wise copy ctor for the by-value Write16 parameter (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,x/push edx, EH-state store, mov [x],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through by-value CX temp R122/volatile-ref ctor R120/named temp R119, implicit copy ctor in every CX form). User-defined copy construction must materialise the parameter slot member-wise at the call point, may force xor+mov cx+dword store, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists or frame growth. Same 16 bits, EH scope unchanged. */
    /* R135: drop explicit copy ctor, implicit trivial copy in const-param R134 env (explicit copy since R123, implicit only R122 pre-const; orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, mov [x],ecx dword store 0x48f655, obj 266 vs 268 movzx fold); confirm 268 xor+mov cx frame 0x118, refute 266 movzx persists. */ /* R132 */ /* B20R127: copy-ctor body stores (converting ctor body R126 inert, copy still init-list, obj266 vs268 movzx fold; orig xor ecx/mov cx dword store). Confirm 268 no movzx; refute 266/word stores. */
};

static __forceinline CX34F600 MakeX34F600(unsigned short v)
{
    CX34F600 x(v);
    return x;
}

// 0x0048f600
#pragma pack(push, 1)
struct CUnk0048F600 {
    char _pad[0x21];
    unsigned char m_21;
    unsigned char m_22[0x23 * 4 + 2];
    char _pad2[0xd5 - 0x22 - (0x23 * 4 + 2)];
    /* R75: volatile m_d5 (orig both loads are exact
       word loads: xor ecx,ecx/mov cx,[ebp+0xd5]/mov
       [x],ecx for x and mov cx,[ebp+0xd5]/cmp cx,1000/
       movzx ecx,cx for id; plain member folds x load
       to 2-byte-shorter movzx ecx,word [m_d5], obj 266
       vs orig 268, and every x-side form tried:
       aggregate/bitfield/union/plain-field/ushort/
       signed/dword/zero+ushort-pointer-store B20R72).
       A volatile ushort member forces exact-size word
       loads at both sites, expected xor+mov cx+dword
       store (+2 to 268) with id load unchanged. Local
       cloned struct only, EH scope unchanged. */
    volatile unsigned short m_d5;
    void Method();
};
#pragma pack(pop)

void CUnk0048F600::Method()
{
    // R9: register i AND register count (orig esi=i
    // zeroed before the pool test, cmp edi,esi, ebx=
    // count pushed after the pool test, mov dl,flag /
    // test dl, frame 0x118; R8 register i alone was
    // inert for count -- still spilled to [esp+0xc],
    // i zeroed late, flag compared in memory, frame
    // 0x11c, 282 vs orig 268.  R7 register count alone
    // also spilled; both together should take esi/ebx
    // and drop the spill slot).
    // B18R1: pool loaded before i is zeroed (orig
    // mov edi,[eax+8] / xor esi,esi / cmp edi,esi /
    // mov ebp,ecx; R9 obj 273 vs orig 268).  Flag
    // below plain (orig mov dl,byte / test dl,dl).
    // B18R8: register pool (orig edi=pool held across
    // the whole loop, ebp=this, esi=i, ebx=count;
    // plain pool B18R1-R7 obj 271 vs orig 268).
    /* B20R41: pool as cloned struct view with the
       two player arrays as members (orig edi=pool,
       movzx eax,si, mov ecx,[edi+eax*4+0x24de4]/
       test, mov eax,[edi+eax*4+0x25d84]/test, ebx=
       count/esi=i/ebp=this, frame 0x118; obj 273
       vs orig 268). Arrays are 0xfa0 apart = 1000
       pointers each; EP byte-offset accesses in
       every recent form materialise address
       claimants competing with count=ebx, member
       array indexing pool->m_a[i]/m_b[i] is the
       struct-layout form of the orig SIB loads,
       expected -5 toward 268. Local cloned type
       only, EH scope unchanged. */
    struct CPool34 {
        char _pad[0x24de4];
        void *m_a[1000];
        void *m_b[1000];
        char _pad2[0x30d50 - 0x24de4 - 0x1f40];
        int m_highest;
    };
    /* B20R42: plain pool, register hint dropped in the
       CPool34 struct-view layout (orig edi=pool across loop,
       esi=i, ebx=count, ebp=this, frame 0x118; obj 273 vs
       orig 268, struct view B20R41 inert). Register pool has
       been present since B18R8 through every claimant shape;
       dropping its claim lets allocator seat pool/count
       without the competing register demand behind +5/frame
       growth, expected toward 268. EH scope unchanged. */
    register CPool34 *pool = /* B20R44: register pool restored in struct-view layout with register count (orig edi=pool held across loop for [edi+eax*4+0x24de4]/[edi+eax*4+0x25d84], ebx=count, esi=i, ebp=this, frame 0x118; obj 273 vs orig 268, register count before bs B20R43 and plain pool B20R42 inert). Register pool was dropped before register count existed; claiming both edi/ebx homes together mirrors orig four callee-saved seats, expected -5 toward 268. EH scope unchanged. */
        (CPool34 *)(*(void **)EP(g_004FC438, 8));
    register int i = 0; /* B20R54: register i restored in dword-x/typed-player layout (orig xor esi,esi before pool test cmp edi,esi, esi=i across loop cmp si,0x3e8/inc esi/cmp esi,ebx, edi=pool/ebx=count/ebp=this, frame 0x118, dtor 0x44d9b0; obj 271 vs orig 268 dtor reloc +0xf3 late, flag-through-player B20R53/typed player B20R52 inert after dword x B20R50 gained 273->271). Register i was dropped B20R46 at the 273 plateau before dword x; claiming esi now mirrors orig i home in the gained layout, expected -3 toward 268. EH scope unchanged. */ /* B20R46: plain i, register hint dropped (orig xor esi,esi before pool test, esi=i across loop, edi=pool, ebx=count, ebp=this, frame 0x118, dtor after rep stosd/stosw; obj 273 vs orig 268 dtor reloc late, plain count B20R45/register pool+count B20R44 inert). Register i present since R9 through every claimant shape; dropping its claim while pool keeps edi lets allocator seat i/count without competing demand behind +5, expected toward 268. EH scope unchanged. */
    // B19R1: guard compared against i (orig xor
    // esi,esi / cmp edi,esi / jz; if (!pool) test
    // form through B18R14, obj 271 vs orig 268).
    if (pool == (CPool34 *)i) { /* B20R41: guard cast follows CPool34 pool view above; orig xor esi,esi/cmp edi,esi/jz unchanged. */
        return;
    }
    {
        // B21R1: register count declared before bs,
        // assigned at its load point after the
        // Write16 call below (obj 273 vs orig 268,
        // frame 0x11c, no push ebx, count spilled
        // to [esp+0xc] / edx; orig push ebx before
        // the bs ctor, ebx=count loaded after the
        // Write16 call, frame 0x118).  Declaring
        // count at the load point (B18R11) lets the
        // allocator spill it; the split decl/init
        // claims ebx from the ctor point as orig
        // while keeping the load after the call,
        // expected to drop the spill slot/frame
        // byte and seat count=ebx, -5 toward 268.
        // EH scope (CBit34 bs) unchanged.
        // B20R10F: split count declaration reverted,
        // count declared at its load point below
        // (slot restore B20R10 with split count
        // still obj 274 vs orig 268; the exact-size
        // 268 B20R3 slot form declared count at the
        // load point).  Combined with register slot
        // below as the new axis.  Count scope is
        // the inner block below, where all its uses
        // (guard/do-while) already sit.
        /* B20R43: register count declared before bs, assigned
           at its load point after Write16 below (orig push
           ebx before the bs ctor call, ebx=count loaded after
           Write16, frame 0x118; obj 273 vs orig 268, dtor
           reloc +7 late, plain pool B20R42/struct view
           B20R41/inline idx B20R40 inert). Split decl was
           only tried in the old slot/EP layout; in the
           current plain-pool struct-view layout claiming
           ebx from the ctor point should seat count=ebx
           without the spill slot behind +5. EH scope of bs
           unchanged, count trivial. */
        /* B20R48: plain count with plain i (orig
           edi=pool/esi=i/ebx=count loaded after
           Write16/ebp=this, push ebx before bs ctor,
           frame 0x118, dtor 0x44d9b0 after rep
           stosd/stosw; obj 273 vs orig 268 dtor reloc
           late, register count+plain i B20R47 and
           plain count+register i B20R45 inert).
           Plain i and plain count together were
           never tried; dropping both claims lets the
           allocator seat esi/ebx from orig live
           ranges without competing demand behind
           the +5, expected toward 268. EH scope of
           bs unchanged, count trivial. */
        register long count; /* R136: long count, int in every prior dose and long count never tried (orig push ebx before bs ctor, ebx=count loaded after Write16, test/jl guard, inc esi/cmp esi,ebx loop bottom, frame 0x118; obj 266 vs orig 268 movzx fold on x load vs orig xor ecx,ecx/mov cx,[ebp+0xd5] dword store). Count type identity changes the ebx claimant set competing with x-temp materialisation and may force the exact-width load. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 inert. Same value/uses, EH scope of bs unchanged, mangling unchanged. */ /* B20R59: register count in restored dword-x/inline-flag layout (orig push ebx before bs ctor, ebx=count loaded after Write16, test ebx,jl / cmp esi,ebx,jle loop tail, frame 0x118; obj 273 vs orig 268, register count only tried at the 273 plateau B20R43/B20R47, never in the 271 dword-x layout). Claiming ebx from decl point mirrors orig seat, expected -3 toward 268. EH scope unchanged. */ /* B20R47: register count restored with plain i (orig edi=pool/esi=i/ebx=count loaded after Write16/ebp=this, push ebx before bs ctor, frame 0x118, dtor 0x44d9b0 after rep stosd/stosw; obj 273 vs orig 268 dtor reloc late, plain i B20R46 and plain count B20R45 inert). Register count was only ever paired with register i (R9-B20R44 claimant stack); with i now plain, claiming ebx for count while pool keeps edi mirrors orig seats without the competing i claim behind the +5, expected toward 268. EH scope of bs unchanged, count trivial. */ /* B20R45: plain count, register hint dropped with register pool/struct-view layout kept (orig edi=pool across loop, esi=i, ebx=count loaded after Write16, ebp=this, frame 0x118, dtor call 0x44d9b0 after rep stosd/stosw zeroing; obj 273 vs orig 268, dtor reloc late, register pool+register count B20R44 inert). Plain count was only tried with plain pool (pre-B20R44); claiming both edi/ebx homes together is the current +5 claimant pair. Dropping count claim while pool keeps edi lets allocator seat count=ebx from its load point without competing demand, expected -5 toward 268/frame 0x118. EH scope of bs unchanged, count trivial. */
        /* B20R76: standalone unsigned-short x in the
           volatile-m_d5 layout (orig xor ecx,ecx/mov cx,
           [ebp+0xd5]/mov [esp+0x1c],ecx dword store, x
           slot below bs, Write16 lea edx x; obj 266 vs
           orig 268, volatile m_d5 R75 inert, plain dword
           x folds to 2-byte-shorter movzx). Ushort x was
           judged at the 271 plateau (hurt +2, round 58)
           and as B19R14 address-taken form, never split-
           declared before bs with volatile m_d5 at the
           266 base; the address-taken ushort local is the
           matched-natives form emitting xor/mov cx/dword
           store, expected exactly +2 to 268. Write16
           reads the same 16 bits via &x, EH scope of bs
           unchanged, x trivial. */
        /* B20R89: volatile lo half of x union (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx full-dword store; obj 266 vs orig 268 at R75 base, plain halves comma fills R86/R88 inert). A volatile ushort lo member cannot fold into the 2-byte-shorter movzx widening nor merge away: its exact-size word load/store sequencing against the plain hi zero should materialise xor+mov cx with the dword-width slot store interleaved after the pushes, +2 toward 268. Same slot/value, Write16 address unchanged, EH scope of bs unchanged. */
        /* B20R91: x as unsigned short array pair
           (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/
           push 0x10/lea edx x/push edx/EH-state store/
           mov [esp+0x1c],ecx full-dword store; obj 266
           vs orig 268 movzx fold, chained dword assign
           R90/volatile lo half R89/hi-first comma R88/
           lo-first R86/pointer-cast R72/union/aggregate/
           bitfield/plain-field forms inert or overshoot,
           array-of-halves never tried). Two adjacent
           word stores x[1]=0 then x[0]=m_d5 in the arg
           comma sequence are the store-merging shape
           for orig xor+mov cx+dword store interleaved
           after pushes, +2 toward 268. Confirm 268 xor
           ecx,ecx/mov cx no movzx/word store; refute
           266 movzx or word-store growth. Same slot
           below bs, same 16 bits to Write16, EH scope
           of bs unchanged, x trivial. */
        /* B20R95: x local dropped, const-ref temp at call below */ /* B20R93: standalone ushort x assigned inside the Write16 arg comma below (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx full-dword store; obj 266 vs orig 268 movzx fold through signed array pair R92/unsigned array R91/chained dword R90/volatile lo R89/halves comma R86-R88, standalone ushort R76 assigned as its own statement before the call). The matched-natives xor+mov cx form is a ushort value materialised at its use point; comma-assigning the address-taken ushort inside arg evaluation (pushes first, right-to-left) ties the widening to the lea/push &x point, expected xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx; refute 266 movzx unchanged or word-store/frame growth. Same slot below bs, same 16 bits, EH scope of bs unchanged, x trivial. */ /* B20R92: signed short array pair (orig xor ecx,ecx/mov cx,m_d5/pushes/lea x/EH-state store/mov x-dword,ecx full-dword store; obj 266 vs orig 268 movzx fold, unsigned array pair R91/chained dword R90/volatile lo R89/comma halves R86-R88/pointer-cast R72/union/aggregate/bitfield forms inert or overshoot, signed only as int x B20R51 and signed bitfield B19R11, never as array halves). Signed lo half cannot take the unsigned zero-extension merge path behind the movzx fold; hi-zero plus signed lo store pair is the remaining store-merging shape for orig xor+mov cx+dword store, +2 toward 268. Confirm 268 xor ecx,ecx/mov cx no movzx; refute 266 movzx unchanged or word-store growth. Same slot, same 16 bits, EH scope unchanged. */ /* R78: union-halves x in volatile-m_d5/ushort-x/plain-flag layout (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx x/push edx/EH-state store/mov [esp+0x1c],ecx full-dword store; obj 266 vs orig 268 at R75 base, R76 ushort x and R77 flag local stacked since). Halves form z=0 then s=m_d5 on the slot itself (smallfuncs42 fr.u.w twin) forces xor+mov cx+dword-store materialisation instead of movzx widening or word store, +1 toward 268. Union-dword-zero B19R12 hurt in old layout; halves + current pool/count/flag seating untried. Same slot below bs, EH scope unchanged. */ /* B20R51: signed int x in split-decl-before-bs position (orig bs ctor first, xor ecx,ecx/mov cx,[ebp+0xd5]/mov [esp+0x1c],ecx dword x store, lea edx x for Write16, frame 0x118, dtor 0x44d9b0; obj 271 vs orig 268, dword unsigned x B20R50 moved 273->271). Continuing the x-width direction that gained: signed int x was only tried declared at/after bs (B18R2), never split-before-bs; signedness may change zero-extension/store scheduling toward 268. Same value (m_d5 ushort), EH scope unchanged. */ /* B20R50: dword x in the split-decl-before-bs position (orig bs ctor call first, then xor ecx,ecx/mov cx,[ebp+0xd5]/mov [esp+0x1c],ecx full-dword x store interleaved in Write16 arg pushes, x slot 4 bytes below bs, lea edx x; obj 273 vs orig 268 dtor reloc late, ushort split decl B20R49 inert). Orig x is a dword local zero-extended from m_d5 (xor+mov cx, not movzx, not a word store); int x was only tried declared at/after bs (B18R2), never as unsigned int split-declared before bs. Dword x mirrors orig slot width/store shape, expected -5 toward 268/frame 0x118. EH scope of bs unchanged, x trivial, Write16 reads same 16 bits. */ /* B20R49: x declared before bs, assigned after ctor below (orig lea ecx,[esp+0x14] bs ctor call 0x44d8a0 first, then xor ecx,ecx/mov cx,[ebp+0xd5]/mov [esp+0x1c],ecx x dword store, lea edx x for Write16: x slot sits BELOW bs in orig frame; obj 273 vs orig 268 dtor reloc late, plain count+i B20R48 inert). Declaration order count/bs/x in every prior form puts x above bs; split decl before bs with assignment after the ctor mirrors orig slot order and ctor-then-load sequence, expected -5 toward 268/frame 0x118. EH scope of bs unchanged, x trivial. */
        register unsigned short id16; /* R165: id16 declaration hoisted before bs, assignment stays below */
        CBit34 bs;
        // R7: Write16U ushort local (orig xor ecx,ecx /
        // mov cx,[ebp+0xd5] / mov [x],ecx; R6 zero-int /
        // ushort-store split into mov [x],0 + mov word
        // [x],cx and grew the frame 0x118->0x11c, obj 284
        // vs orig 268).  register count for ebx (orig
        // ebx=count / esi=i; R6 count spilled to stack).
        // B18R2: int x (orig xor ecx,ecx / mov cx,m_d5 /
        // mov [x],ecx full dword store) and split
        // player1/player2 locals below (orig ecx=
        // player1 tested and discarded, eax=player2;
        // B18R1 pool/i reorder still mismatched).
        // B19R8: x as aggregate-initialized
        // lo/hi struct (plain named player1 B19R7
        // overshot 267 -> 273 vs orig 268 with a
        // count spill + frame 0x11c, reverted to
        // the inline test below; the 267 form's
        // remaining -1 decomposes as x movzx
        // ecx,word [m_d5] two bytes shorter than
        // orig xor ecx,ecx / mov cx,[m_d5] /
        // mov [x],ecx, offset by the B19R4 int
        // flag one byte longer than orig mov
        // dl,[...] / test dl,dl).  Aggregate init
        // of a lo/hi pair should emit the orig
        // xor+mov cx full-dword store (+2), and
        // the flag reverts to unsigned char (-1)
        // below: 267 + 2 - 1 = 268 with both orig
        // shapes.  EH scope (CBit34 bs) unchanged,
        // x struct is trivial (no dtor/funclet).
        // B19R9: x as bitfield struct with separate
        // lo/hi assignments (aggregate lo/hi init
        // B19R8 overshot 267 -> 282 vs orig 268:
        // frame 0x11c, count spilled to [esp+0x10]
        // with no push ebx, x stored word-wise).
        // Separate bitfield stores should restore
        // the 267-form frame/count seating while
        // emitting orig xor ecx,ecx / mov cx,[m_d5]
        // / mov [x],ecx full-dword store (+2 over
        // the movzx form); register flag and
        // unsigned guard below supply the remaining
        // orig shapes.  EH scope (CBit34 bs)
        // unchanged, x trivial (no dtor/funclet).
        // B19R10: x as plain ushort lo/hi fields,
        // hi assigned first (bitfield x B19R9 obj
        // 266 vs orig 268: movzx ecx,word [m_d5] /
        // mov [x],ecx, two bytes shorter than orig
        // xor ecx,ecx / mov cx,[m_d5] / mov [x],ecx,
        // and x stored before the EH-state store vs
        // orig after; guard jae and frame now match,
        // flag cl vs orig dl is same-size).  Separate
        // ushort field stores cannot fold into the
        // movzx full-dword form: hi=0 plus lo load/
        // store should emit the orig xor+mov cx shape
        // or word stores totalling +2 toward 268.
        // EH scope (CBit34 bs) unchanged, x trivial
        // (no dtor/funclet).
        // B19R11: x as signed-bitfield struct,
        // lo assigned before hi (plain ushort
        // hi-first fields B19R10 overshot 266 ->
        // 282 vs orig 268: frame 0x11c, count
        // spilled, x word stores; the unsigned-
        // bitfield form B19R9 was 266 with frame/
        // guard matching but movzx ecx,word [m_d5]
        // two bytes shorter than orig xor ecx,ecx
        // / mov cx,[m_d5] / mov [x],ecx).  Signed
        // bitfield stores should scalarize to the
        // orig xor+mov cx full-dword store (+2
        // from the 266 form) while keeping the
        // bitfield frame/count seating.  EH scope
        // (CBit34 bs) unchanged, x trivial (no
        // dtor/funclet).
        // B19R12: x as a union, full dword zeroed
        // before the ushort store (signed bitfield
        // B19R11 inert, obj 266 vs orig 268: movzx
        // ecx,word [m_d5] / mov [x],ecx, two bytes
        // shorter than orig xor ecx,ecx / mov
        // cx,[m_d5] / mov [x],ecx; aggregate,
        // unsigned-bitfield and plain-field forms
        // all either folded to movzx or overshot
        // to 282).  Zeroing the dword first, then
        // storing the ushort through the same
        // union, should merge into the orig
        // xor+mov cx single full-dword store (+2
        // to 268) while keeping the 266-form
        // frame/count seating.  EH scope (CBit34
        // bs) unchanged, x trivial (no dtor/
        // funclet).
        // B19R14: standalone ushort x written
        // through &x directly (R12 union zero+ushort
        // store hurt 266 -> 282 vs orig 268, frame
        // 0x11c / count spill like aggregate and
        // plain-field forms; bitfield form was 266
        // with movzx ecx,word [m_d5] two bytes
        // shorter than orig xor ecx,ecx / mov
        // cx,[m_d5] / mov [x],ecx).  The matched
        // natives' standalone-ushort address-taken
        // form emits exactly xor/mov cx/dword
        // store (+2 to 268); in the current
        // pool/i/count seating it may keep the
        // 266-form frame.  EH scope unchanged.
        /* B20R72: x zeroed as dword, then m_d5 stored
           through an unsigned-short pointer cast into
           the same slot (orig xor ecx,ecx/mov cx,
           [ebp+0xd5]/push 1/push 0x10/lea edx x/push
           edx/EH-state store/mov [esp+0x1c],ecx full-
           dword x store; obj 266 vs orig 268, plain
           x=m_d5 folds to the 2-byte-shorter movzx
           ecx,word [m_d5] form). Aggregate/bitfield/
           union/plain-field x forms all either folded
           to movzx or overshot to 282 in old layouts;
           the pointer-cast ushort store into the
           split-declared dword x was never tried and
           should merge with the zeroing into orig
           xor+mov cx+dword store, +2 to 268, keeping
           current frame/count seating. EH scope of bs
           unchanged, x trivial, Write16 reads same
           16 bits. */
        /* R86: x halves filled in comma sequence inside Write16 arg1 below (standalone fill folds to movzx/schedules ahead of pushes; orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx). R83: halves fill order swapped, lo half first (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx x/push edx/EH-state store/mov [x],ecx single full-dword store; z-then-s halves R78-R82 with volatile m_d5, &x.w.s Write16 and register net still mismatched). Storing the volatile m_d5 lo half before zeroing hi sequences the cx load first and lets the hi zero merge as the xor, expected orig xor+mov cx+dword store interleaved after the pushes. Same slot/value, EH scope of bs unchanged. */
        /* R81: Write16 takes &x.w.s (orig xor ecx,ecx/mov
           cx,[ebp+0xd5]/push 1/push 0x10/lea edx,[x slot]/
           push edx/EH-state store/mov [x],ecx dword store;
           &x.i dword-address form in R78-R80 lets VC widen
           via movzx and/or schedule the x store ahead of
           the EH-state store). Address of the ushort half
           is the matched-natives address-taken-ushort form:
           forces slot materialisation xor+mov cx with the
           full-dword store interleaved after the pushes as
           orig, expected +2 toward 268. Same address/value,
           EH scope of bs unchanged. */
        /* B20R101: x via by-value Write16<int> temp below (orig 0x48f63c xor ecx,ecx/0x48f63e mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store 0x48f64e/mov [x],ecx full-dword store 0x48f655; obj 266 vs orig 268 movzx fold through named const x R100/memcpy R99/prvalue temp R98/const-ref R95/halves R86-R93 -- every form was a caller-side local/temp, never a callee-side by-value parameter temp). Write<T> by-value temp is the proven late-store idiom: the int param slot materialises xor+mov cx with the dword store interleaved after the arg pushes/EH-state store as orig, +2 to 268. Same 16 bits read (hi zero), EH scope of bs unchanged, CBit34 used only by this unit. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or frame grows. */ /* B20R100: named const dword x, memcpy form dropped (orig 0x48f63c xor ecx,ecx/0x48f63e mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store 0x48f64e/mov [x],ecx full-dword store 0x48f655; obj 266 vs orig 268 movzx fold through memcpy R99, prvalue-cast temp R98, const-ref temp R95, comma-assign ushort x R93, array halves R91-R92, volatile lo half R89; a named address-taken const dword local was never tried). Const materialisation at the Write16 use point should emit xor+mov cx exact-width load with single dword slot store interleaved after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx/word store frame 0x118; refute 266 movzx persists or growth. Same slot/value (hi zero, lo=m_d5), EH scope of bs unchanged, x trivial, mangling unchanged. */
        /* R117: Write16 temp as ctor-init lo/hi struct (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx dword store; obj 266 vs orig 268 movzx fold through template temp types and every caller x form, ctor-init struct never tried). Member-init lo=m_d5,hi=0 is the zero-extend claimant shape, direct Method call keeps same slot/bits. Confirm 268 xor+mov cx frame 0x118; refute 266 movzx or word stores. EH scope of bs unchanged. */
        /* R119: unnamed CX34F600 temporary bound
           directly to the const volatile Write16
           reference (orig xor ecx,ecx/mov cx,[ebp+0xd5]
           0x48f63c, push 1/push 0x10/lea edx,x/push edx,
           EH-state store, mov [x],ecx dword store
           0x48f655; obj 266 vs orig 268 movzx fold
           through named CX x R117/R118 and every scalar
           temp form). Temporary materialisation at the
           call point is the CX shape never tried; may
           force the xor+mov cx dword-slot store, +2 to
           268. Confirm 268 xor ecx,ecx/mov cx; refute
           266 movzx persists. Same 16 bits, EH scope
           of bs unchanged. */
        id16 = m_d5; /* B20R162: decl-init id16 from m_d5, zero-init plus assignment-in-arg in every dose since B20R150 (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold). Binding the word claimant at declaration instead of inside the call arg may force the exact-width xor+mov cx load, +2 to 268. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists/growth. Same bits/read count, EH scope unchanged. */ /* R159 volatile id16 REVERTED record: obj 266->287 vs orig 268 */ /* R159: volatile id16 claimant seat, volatile only on m_d5/lo-half/x-local R108/Write16 param in prior doses, never on id16 itself (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, dword temp store 0x48f655; obj 266 vs orig 268 movzx fold through register zero direct-init R158). Volatile store plus volatile read into CX temp may break movzx merge and force xor+mov cx exact-width load, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists/extra load growth. Same 16 bits/hi zero, EH scope unchanged. */ /* R158: register zero direct-init id16 claimant (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold; register signed id16 R152 was not zero-born, zero direct-init R157 plain, register+zero-init combination never judged). Zero-born register claimant mirrors orig xor-zeroed hi word held in ecx before exact-width mov cx, may break the movzx merge, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists/frame growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R157: zero direct-init id16 claimant, assignment-in-arg kept (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through plain signed id16 R156/register signed R152/union dword store R153; zero-init/direct-init id16 never judged). Zero-born claimant mirrors orig xor-zeroed hi word before exact-width mov cx, may break the movzx merge. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists/frame growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R156: plain signed id16, register dropped in assignment-in-arg shape (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through signed register id16 R152/union dword store R153/mem-init u(v) R154/plain ctor param R155; plain id16 only as unsigned decl-init R144, plain signed assignment-in-arg never judged). Dropping the register claim on the signed claimant may let the exact-width word load materialise with xor-zeroed hi instead of the movzx merge, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists/frame growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R152: signed id16 claimant (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, dword temp store 0x48f655; obj 266 vs orig 268 movzx fold through union CX temp R151/assignment-in-arg unsigned id16 R150; id16 signedness never varied). Signed claimant cannot take the zero-extension merge behind the movzx fold, may force exact-width mov cx with xor-zeroed hi, +2 to 268. Confirm 268 xor+mov cx frame 0x118; refute 266 movzx/movsx. Same 16 bits, EH scope of bs unchanged. */ /* B20R150: assignment-in-arg id16 (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through decl-init register id16 R145/plain R144, member-init ctor R147 regressed). Binding the volatile m_d5 read inside the CX construction at the call point may force exact-width xor+mov cx load. Confirm 268 xor ecx,ecx/mov cx, frame 0x118; refute 266 movzx persists. Same 16 bits, EH scope of bs unchanged. */ /* R145: register id16 claimant, plain local dropped (obj 266 vs orig 268 movzx fold, orig xor ecx/mov cx,[ebp+0xd5] 0x48f63c; register on Write16 param R124/CX ctor R143, plain caller R144 inert, register caller claimant never. Confirm 268 xor+mov cx frame 0x118; refute movzx persists) */ /* R144: ushort local feeding CX temp (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c/push 1/push 0x10/lea edx,temp/push edx/EH-state store/mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold through by-value Write16 R141/hi-lo stores R142/register ctor param R143 with m_d5 fed direct into ctor). Proven packet-builder idiom: ushort local from member yields xor+mov cx, direct member access yields movzx. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists/frame grows. Same 16 bits, EH scope unchanged. */
        bs.Write16<CX34F600>(MakeX34F600(id16)); /* R167: Write16 arg via forceinline helper named-local return materialization, direct CX temporary in every prior dose; confirm 268 xor ecx,ecx/mov cx no movzx, frame 0x118; refute inert 266 movzx persists or frame grows. */ /* B20R160: explicit template-id on the Write16 call (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c, push 1/push 0x10/lea edx,temp/push edx, EH-state store, mov [temp],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold; explicit template argument only on scalar Write16 forms R101-R102, CX-temp call deduced in every dose since R122 through union CX R151/mem-init u(v) R154/plain ctor param R155/register zero direct-init id16 R158, volatile id16 R159 reverted 287). Explicit instantiation node at the call point may reseat temp materialisation and force xor+mov cx exact-width load, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists/frame growth. Same 16 bits/hi zero, EH scope of bs unchanged, mangling unchanged. */ /* R137: unnamed CX temp direct into const-by-value Write16, named x plus implicit copy dropped (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c/push 1/push 0x10/lea edx,[esp+0x10] single x slot/push edx/EH-state store/mov [esp+0x1c],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold, named x copied into param in every dose since R122, unnamed temp only blocked under the old volatile-ref param R119). Single temp materialisation at the call point mirrors orig one-slot shape and may force xor+mov cx exact-width load. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or frame grows. Same 16 bits, EH scope of bs unchanged, mangling unchanged. */ /* B20R122: unnamed CX temp by value, see Write16 above */ /* B20R119 fix: unnamed temp cannot bind volatile const ref (CI C2664), const named temp */ /* R118: Write16<CX34> const-volatile-ref binding of ctor-init struct temp (orig xor ecx,ecx/mov cx,[ebp+0xd5] 0x48f63c/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx dword store 0x48f655; obj 266 vs orig 268 movzx fold, direct Method call on ctor struct R117, Write16 template only ever instantiated with scalar temp types). Reference binding of the struct temp at the call point may materialise x as xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists or frame grows. Same 16 bits, EH scope of bs unchanged, mangling unchanged. */ /* R116: long Write16 temp under const-volatile-ref param (int R115/uint R113/ushort by-value R102 all movzx-fold, obj 266 vs orig 268; long temp type never tried). Confirm 268 xor ecx,ecx/mov cx,[ebp+0xd5] dword temp store; refute inert 266. Same 16 bits, hi zero, EH scope unchanged. */ /* B20R115: signed-int Write16 temp under const-volatile-ref param (obj 266 vs 268 movzx vs orig xor ecx,ecx/mov cx,[ebp+0xd5] dword temp; int temp only under register+volatile by-value R105, uint kept with ref param R113). Confirm 268 xor+mov cx; refute inert 266. */ /* B20R111: unsigned-int Write16 temp under volatile-only param (orig xor ecx,ecx 0x48f63c/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,temp/EH-state store/mov [temp],ecx full-dword store; obj 266 vs orig 268 movzx fold through volatile-only ushort temp R110/register+volatile ushort R109/int temps R101-R106). Unsigned-int temp width was never tried: dword-width volatile param slot materialisation from the ushort m_d5 mirrors orig xor+mov cx+dword store interleaved after pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx frame 0x118; refute 266 movzx persists or frame grows. Same 16 bits read, hi zero, EH scope of bs unchanged. */ /* R109: ushort Write16 under register+volatile param, orig xor ecx/mov cx */ /* R108: volatile dword x local (orig xor ecx,ecx/mov cx,[ebp+0xd5], dword store after pushes/EH store; obj 266 movzx fold, volatile only on m_d5/lo-half/Write16 param, never x itself). Sequenced volatile store may materialise xor+mov cx, +2 to 268. Confirm 268 no movzx frame 0x118; refute 266. */ /* R107: Write16 dummy-helper drop, direct call (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,temp/EH store/mov [temp],ecx dword store; obj 266 vs orig 268 movzx fold through Write16<int/ushort/const int> R101-R106). Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx/frame grows. Same 16 bits, EH scope of bs unchanged. */ /* B20R106: const by-value Write16 temp (orig xor ecx,ecx/mov cx,[ebp+0xd5] push 1/push 0x10 lea temp dword store 0x48f63c; obj 266 vs orig 268 movzx fold through Write16<int> R101/R105/<unsigned short> R102; temp type never const). Confirm 268 xor/mov cx no movzx frame 0x118; refute 266 movzx frame grows. Same 16 bits EH unchanged. */ /* R105: int-width Write16 temp with register+volatile param (R104), orig xor ecx/mov cx + full-dword slot store; hi zero, same 16 bits */ /* B20R102: by-value Write16<unsigned short> temp, width narrowed from R101 int temp (orig 0x48f63c xor ecx,ecx/0x48f63e mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx full-dword store, obj 266 vs orig 268 movzx fold; int temp R101 and every named ushort x form tried, but callee-side by-value ushort param temp whose address is taken inside Write16 was not -- address-taken ushort materialisation is the matched-natives xor+mov cx+dword-slot-store shape, and ushort is the orig Write<T> width. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or word-store/frame growth. Same 16 bits, EH scope of bs unchanged) */ /* B20R101: see above */ /* B20R99: x via zeroed dword + 2-byte intrinsic memcpy from volatile m_d5 (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx full-dword store; obj 266 vs orig 268 movzx fold through prvalue-cast temp R98, const-ref temp R95, comma-assign ushort x R93, array halves R91-R92, volatile lo half R89, halves comma R86-R88; memcpy materialisation never tried). Store-merging the dword zero with the word copy should emit xor+mov cx with the single dword store after the pushes, +2 to 268. Confirm 268 xor ecx,ecx/mov cx no movzx/word store frame 0x118; refute 266 movzx or unmerged-store overshoot. Same slot/value (hi zeroed, lo = m_d5), EH scope of bs unchanged, x trivial. */ /* B20R98: prvalue cast temp, orig xor ecx/mov cx,[ebp+0xd5] dword temp store, obj266 orig268; const-ref-to-volatile-lvalue forms inert. Confirm 268; refute movzx/growth. */ /* B20R95: const-ref temp (orig xor ecx,ecx/mov cx,[ebp+0xd5]/pushes/lea edx,temp/EH-state store/mov [temp],ecx dword store; obj 266 vs orig 268 movzx fold through comma-assign ushort x R93/array halves R91-R92/volatile lo R89; volatile-to-const-ref binding requires a temp copy materialised at use point, never tried) */ /* B20R93: see x decl above */ /* B20R90: chained x dword assign from ushort-half assign (orig xor ecx,ecx/mov cx,[ebp+0xd5]/pushes/lea x/mov [x],ecx full-dword; obj 266 vs orig 268 movzx fold, halves comma hi-first R88/lo-first R86/volatile lo R89/pointer-cast R72/union/aggregate forms inert or overshoot). Dword store consuming zero-extended ushort assignment value should materialise xor+mov cx with single dword store after pushes, +2. Confirm 268 xor+mov cx no word store; refute movzx 266 or extra store. x.i equals m_d5, hi zeroed by dword assign. */ /* B20R88: x-halves comma fill hi-first (orig xor ecx,ecx/mov cx,[ebp+0xd5]/push 1/push 0x10/lea edx,x/push edx/EH-state store/mov [x],ecx; R86 lo-first comma fill inert, hi-first only tried standalone R83). Zeroing hi before the volatile lo load mirrors orig zero-whole-register-then-cx-load sequencing, expected halves merge to xor+mov cx+dword store interleaved after pushes, +2 toward 268. Same slot/value, EH scope of bs unchanged. */
        {
            // B18R11: count declared at its load point
            // inside the EH scope (orig push ebx only
            // after the pool test, ebx=count loaded
            // after the Write16 call; count predeclared
            // before the pool test B18R1-R10 obj 271
            // vs orig 268).
            count = /* B20R21: register count at its load point (register count only ever predeclared before the pool test/bs R9/B21R1, plain at the load point since B18R11/B20R10F; obj 270 vs orig 268, orig ebx=count loaded after the Write16 call, frame 0x118). Claiming ebx exactly where count is loaded, inside the EH scope, should seat count in ebx without the predeclared form's spill/frame growth, -2 toward 268. EH scope and load point unchanged. */
                /* B20R35: count via fresh global pool
                   reload, not the pool local (orig
                   mov eax,[g]/mov eax,[eax+8]/mov
                   ebx,[eax+0x30d50] after Write16;
                   obj mov ebx,[edi+0x30d50] + lea
                   esp align pad, 270 vs orig 268).
                   Orig source re-reads g->pool for
                   the count while edi=pool serves
                   the loop arrays. */
                ((CPool34 *)(*(void **)EP(g_004FC438, 8)))->m_highest; /* R85: typed-member count reload, see CPool34 m_highest above; orig reloads g->pool (not edi) for ebx=count */
            // B18R6: guard + do-while loop shape (orig
            // test ebx,ebx / jl exit with i=0 known,
            // body, inc esi / cmp esi,ebx / jle; the
            // for form B18R1-R5 was 271 vs orig 268).
            // B18R7: guard on count alone (orig test
            // ebx,ebx / jl exit with i=0 known, body
            // head cmp si,1000; if (i <= count) guard
            // B18R6 was 271 vs orig 268).
            if (count < 0) goto zero34; /* R164: inverted early goto, nested if(count>=0) around do-while dropped (orig test ebx,jl 0x48f6cd straight to zeroing, loop fallthrough; bs scope unchanged). Confirm jl to zeroing; refute inert. */ do {
                // B19R2: idx computed before the guard,
                // guard on idx (orig cmp si,1000 /
                // movzx eax,si once for both player
                // loads; cast guard + separate idx
                // B18R3-B19R1 obj 271 vs orig 268).
                // B19R3: plain idx, register hint dropped
                // (idx-before-guard B19R2 overshot
                // 271 -> 266 vs orig 268; register idx
                // was inert at 271 in B18R14, in the
                // new shape it is the suspected -2 --
                // a plain idx reloads for the second
                // player load as orig movzx eax,si
                // feeding both SIB loads).
                // B19R4: guard on (short)i, idx plain
                // (obj 266 vs orig 268, -2 under after
                // the B19R2 idx-before-guard dose;
                // plain idx B19R3 inert).  Orig cmp
                // si,1000 (66 81 fe e8 03) then movzx
                // eax,si once; guarding on the 32-bit
                // idx gave movzx + cmp eax,1000, one
                // byte shorter.  The signed-short
                // guard restores the 16-bit cmp
                // encoding, expected +1 toward 268.
                // B19R5: idx computed after the guard
                // (obj 267 vs orig 268 after the B19R4
                // dose; orig cmp si,1000 / jnc inc /
                // movzx eax,si, idx materialized only
                // on the fall-through path, while
                // idx-before-guard lets the movzx be
                // hoisted/CSE'd with the guard).
                // Expected +1 toward 268 with the
                // orig cmp/movzx order.
                // B19R6: idx back before the guard
                // (idx-after-guard B19R5 overshot
                // 267 -> 273 vs orig 268, dose
                // reverted; (short)i guard and int
                // flag from B19R4 kept, that form was
                // 267).  Named register player1 below
                // is the new +1 lever instead.
                // B20R2: idx computed after the guard
                // (same size 268, obj movzx eax,si
                // hoisted between cmp si,1000 and the
                // jae at +0x79 vs orig cmp si,1000 /
                // jae / movzx eax,si; idx-after-guard
                // B19R5 overshot 267 -> 273, but that
                // was before the plain-ushort x form
                // B19R14 brought the function to exact
                // size -- the combination is untried).
                // B19R9: unsigned-short guard (signed
                // (short)i guard B19R4-R8 obj cmp si,
                // 1000 / movzx eax,si / jge vs orig cmp
                // si,1000 / jae / movzx eax,si; the
                // unsigned guard should emit jae with
                // movzx only on the fall-through).
                if ((unsigned short)i >= 1000) {
                    continue;
                }
                // B20R3: player slot pointer local, idx
                // local dropped (same size 268, obj
                // movzx eax,si hoisted between cmp
                // si,1000 and jae at +0x79 vs orig cmp
                // si,1000 / jae / movzx eax,si feeding
                // both SIB loads; idx-after-guard
                // B20R2 inert).  The named idx is the
                // hoistable live range; computing the
                // slot address (movzx+lea) only on the
                // fall-through, with player2 at a fixed
                // slot offset, leaves no single
                // instruction to fill the cmp/jae gap,
                // so the movzx should land after jae
                // as orig.  EH scope/loop unchanged.
                // B18R3: one idx local (orig movzx eax,si
                // once, eax*4 reused for both player
                // loads; obj 271 vs orig 268 = the extra
                // movzx from two (unsigned short)i casts).
                // B18R14: register idx (orig eax=idx held
                // across both player loads; plain idx
                // B18R3-R13 obj 271 vs orig 268).
                // B18R9: player1 tested inline, no named
                // local (orig ecx=player1 load/test/
                // discard, eax=player2, edi=pool /
                // esi=i / ebx=count / ebp=this;
                // register pool B18R8 inert, obj 271
                // vs orig 268).
                // B19R6: named register player1 local
                // (inline test in every form since
                // B18R9; orig ecx=player1 load/test/
                // discard, eax=player2).  Claiming a
                // register for the discarded load
                // should seat it in ecx as orig and
                // add the missing byte toward 268
                // from the 267 B19R4 form restored
                // above.  EH scope (CBit34 bs) and
                // loop shape unchanged.
                // B19R7: plain named player1, register
                // hint dropped (register player1 B19R6
                // overshot the restored 267 form to
                // 273 vs orig 268, with a count spill;
                // inline test was the 267 form).  Halving
                // the dose: a plain named local keeps
                // the discarded load's live range
                // explicit for the ecx seating without
                // the register claim that spilled count,
                // expected +1 from 267 toward 268.
                // EH scope (CBit34 bs), idx-before-guard,
                // (short)i guard and int flag unchanged.
                // B19R8: inline player1 test restored
                // (plain named player1 B19R7 overshot
                // to 273 with count spill; inline was
                // the 267 form, x/flag dose above and
                // below supplies the last byte).
                // B20R5: player1 by direct indexed load, slot
                // pointer dropped (orig mov ecx,[edi+eax*4+
                // 0x24de4]/test, eax=idx feeding both loads;
                // slot lea was the remaining claimant).
                // B20R10: slot pointer restored for both
                // player loads (direct indexed loads
                // B20R4-B20R5 hurt 268 -> 271+, now obj
                // 273 vs orig 268 frame 0x11c count
                // spilled; the B20R3 slot form was exact
                // size 268).  Keeping the B21R1 split
                // count declaration with the slot form
                // is the untried combination, expected
                // back toward 268/frame 0x118.
                // B20R10F: register slot (new axis with
                // the count-decl revert above; orig
                // movzx eax,si after the jae feeding
                // both SIB loads, ecx=player1,
                // eax=player2).  Claiming a register
                // for the slot address computed only
                // on the guard fall-through should
                // keep the movzx after the jae and
                // seat count=ebx/frame 0x118, back
                // toward 268.  Slot scope is this
                // loop body only.
                // B20R11F: slot via EP byte-offset
                // form, plain local kept (indexing
                // form obj 274 vs orig 268 after
                // register-slot removal B20R11;
                // the EP form was the exact-size
                // 268 B20R3 shape and is the only
                // remaining code delta from it).
                /* B20R36: idx local + direct indexed
                   loads, slot pointer dropped (orig
                   cmp si,0x3e8/jae inc/movzx eax,si
                   once/mov ecx,[edi+eax*4+0x24de4]/
                   test ecx,jz inc/mov eax,[edi+eax*4
                   +0x25d84]/test eax,jz inc; obj 273
                   vs orig 268, dtor reloc 6 late).
                   The slot lea materialises the
                   player1 address, clobbering the
                   idx eax home and forcing a movzx
                   recompute for player2; a plain idx
                   feeding both SIB loads directly
                   mirrors orig eax=idx reuse, -5
                   toward 268. EH scope unchanged. */
                /* B20R40: idx inlined at both SIB loads, local dropped (orig cmp si,0x3e8/jae/movzx eax,si once/mov ecx,[edi+eax*4+0x24de4]/test ecx/mov eax,[edi+eax*4+0x25d84]/test eax; obj 273 vs orig 268, plain id B20R39 inert). The named idx local is an extra claimant competing with count=ebx/pool=edi/i=esi; two inline (unsigned short)i expressions CSE to the single orig movzx eax,si feeding both loads, expected -5 toward 268. EH scope unchanged. */
                if (!pool->m_a[(unsigned short)i]) {
                    continue;
                }
                struct CPlayer34b { /* B20R52: player as typed struct pointer (orig mov eax,[edi+eax*4+0x25d84] player in eax, test eax, mov dl,[ecx+eax+0x28dd] flag SIB, ebx=count/esi=i/edi=pool/ebp=this, frame 0x118, dtor 0x44d9b0; obj 271 vs orig 268, signed x B20R51 inert after dword x gained 273->271). Flag access got struct view B20R29 but player itself stayed void* with a cast at use; typing the claimant at its load mirrors orig eax player feeding the flag SIB directly, expected -3 toward 268. Local cloned type, EH scope unchanged. */
                    char _pad[0x28dd];
                    unsigned char m_flag[1];
                };
                register CPlayer34b *player = /* R84: register typed player (orig mov eax,[edi+eax*4+0x25d84]/test eax/mov dl,[ecx+eax+0x28dd] flag SIB with player held in eax, ebx=count/esi=i/edi=pool/ebp=this, frame 0x118; typed plain player B20R52-R83, register claim only ever on discarded m_a player1 B19R6, never on m_b player). Claiming the eax home for the flag base mirrors orig single-base SIB seating and may free count=ebx/frame. EH scope of bs unchanged. */
                    (CPlayer34b *)pool->m_b[(unsigned short)i];
                if (!player) {
                    continue;
                }
                {
                // B18R5: unsigned short id local (orig
                // mov cx,m_d5 / cmp cx,1000 / movzx
                // ecx,cx / mov dl,[ecx+eax+0x28dd];
                // B18R4 unsigned int id gave movzx +
                // 32-bit cmp, obj 269 vs orig 268).
                /* B20R17: m_d5 read inline at both uses,
                   named id local dropped (prior axes:
                   x forms, slot/player/flag claimants,
                   count decl split, guard shapes; obj
                   +6 vs orig 268, frame/count spill).
                   The id local has been present since
                   B18R5 in every later shape and is an
                   extra live range competing with
                   count=ebx across the flag load.
                   Orig mov cx,[ebp+0xd5] / cmp cx,1000
                   / movzx ecx,cx is exactly the CSE of
                   two inline member reads; dropping
                   the claimant may seat count in ebx
                   and shrink frame 0x11c->0x118 (-6). */
                register const unsigned short id = m_d5; /* B20R97: register+const id combo (obj 266 vs orig 268 movzx fold on x load; const id R96 plain, register id R26 pre-const dropped R39, const-ref temp R95, comma-assign ushort x R93 inert, combo never tried). Orig 0x48f63c xor ecx,ecx/0x48f63e mov cx,[ebp+0xd5] x load, 0x48f694 mov cx,[ebp+0xd5]/cmp cx,0x3e8/movzx ecx,cx feeding flag SIB, ebx=count/esi=i/edi=pool/ebp=this frame 0x118; hinted const cx claimant changes the word-local set competing with x-temp materialisation, which may force xor+mov cx exact-width load, +2 to 268. Same value/uses, bs EH unchanged, mangling unchanged. Confirm 268 xor+mov cx no movzx frame 0x118; refute 266 movzx persists or growth. */ /* B20R96: const id (orig 0x48f63c xor ecx,ecx/0x48f63e mov cx,[ebp+0xd5] x load, 0x48f694 mov cx,[ebp+0xd5]/0x48f69b cmp cx,0x3e8/0x48f6a2 movzx ecx,cx feeding 0x48f6a5 mov dl,[ecx+eax+0x28dd] flag SIB, ebx=count/esi=i/edi=pool/ebp=this, frame 0x118; obj 266 vs orig 268 movzx fold on the x load through const-ref temp B20R95, comma-assign ushort x B20R93, array halves B20R91, volatile m_d5 R75). Id has been plain since B20R39 (register B20R26 dropped at the 273 plateau) and const was never applied to it; an immutable cx claimant changes the word-local claimant set competing with the x-temp materialisation, expected xor ecx,ecx/mov cx exact-width load, +2 to 268. Confirm: 268 xor+mov cx, no movzx fold, frame 0x118; refute: 266 movzx persists or growth. Same value/uses, EH scope/state count of bs unchanged, mangling unchanged. */ /* B20R39: plain id, register hint dropped in current layout (orig mov cx,[ebp+0xd5]/cmp cx,0x3e8/jae/movzx ecx,cx/mov dl,[ecx+eax+0x28dd], ebx=count/esi=i/edi=pool/ebp=this, frame 0x118; obj 273 vs orig 268, plain flag B20R38 inert). Register id arrived B20R26 before idx-direct/plain-player/struct-flag/plain-flag seating; the claim now competes with count=ebx behind the +5, cx needs no claim. EH scope unchanged. */ /* B20R26: register id (obj 270 vs orig 268; x/slot/player/flag/count claimant axes and merged/flat guards B20R23-B20R25 all tried, id itself was only ever plain ushort B18R5/B20R22 or dropped B20R17, never register-claimed). Orig loads m_d5 once into cx, cmp cx,1000, movzx ecx,cx feeding the flag SIB; a register claim on the word local should keep that single cx live range instead of a reload/second movzx behind the +2, -2 toward 268. Same value, EH scope unchanged. */ /* B20R22: ushort id local restored in the current layout (id dropped B20R17 when obj was 274 with count spill/frame growth; since then plain player B20R18, plain flag B20R16 and register count at load point B20R21 brought obj to 270 vs orig 268, and id was never present with that seating). Orig loads m_d5 once: mov cx,[ebp+0xd5] / cmp cx,1000 / movzx ecx,cx feeding the flag SIB; two inline member reads can reload, a single ushort id CSEs to the orig one-load shape, expected -2 toward 268. Same value at both uses. */
                /* B20R23: nested-positive id/flag guards, continue
                   form dropped (obj 270 vs orig 268; x/flag/id/slot/
                   player/count claimant and declaration axes all
                   tried, the id/flag tests were always early-continue
                   guards).  Nesting the flag load and Send inside
                   if (id < 1000) / if (flag) removes the two continue
                   jumps to the loop tail, expected -2 toward 268;
                   flag load still only on id<1000, Send only on flag,
                   EH scope (CBit34 bs) unchanged. */
                /* B20R24: flat && id/flag guard, flag local dropped (nested-positive B20R23 obj 270 vs orig 268; flag was plain/register/int/uchar claimant in every shape, never inlined into a short-circuit && with the id test). One combined test removes the flag live range and one conditional jump to the loop tail, expected -2 toward 268; short-circuit keeps flag load only on id<1000 and Send only on flag, EH scope unchanged. */
                /* B20R29: flag via a cloned player struct
                   view, m_flag[id] array member (obj 270
                   vs orig 268; flag was always the raw
                   EB((char*)player+id,0x28dd) byte-offset
                   access through plain/register/int/uchar
                   and inlined guard shapes). Orig mov
                   dl,[ecx+eax+0x28dd] with ecx=id,
                   eax=player: an array-of-flags member
                   indexed by id is the struct-layout form
                   of that SIB and changes the access-path
                   claimant competing with count=ebx,
                   expected -2 toward 268. Local cloned
                   type only, no shared struct touched,
                   EH scope unchanged. */
                struct CPlayer34 {
                    char _pad[0x28dd];
                    unsigned char m_flag[1];
                };
                /* B20R31: id/flag as separate continue
                   guards with a named register flag
                   (orig mov cx,[ebp+0xd5] / cmp cx,0x3e8 /
                   jae inc / movzx ecx,cx / mov dl,
                   [ecx+eax+0x28dd] / test dl,dl / jz inc /
                   Send; the merged id<1000 && flag test
                   folds the flag into cmp byte ptr [...],0,
                   one byte shorter than mov dl/test dl --
                   exactly the obj 267 vs orig 268 diff).
                   Separate guards restore both orig jump
                   shapes and the register flag local
                   materialises the dl load/test. */
                if (id >= 1000) {
                    continue;
                }
                /* B20R38: plain flag, register hint dropped in the struct-view form (orig mov dl,byte [ecx+eax+0x28dd]/test dl,dl, flag in caller-saved dl only, ebx=count/esi=i/edi=pool/ebp=this, frame 0x118; obj 273 vs orig 268, dtor reloc late). Register flag arrived with the separate-guard form B20R31 and was never dropped with the CPlayer34 m_flag[id] access; the claim competes with count=ebx/id claimants behind the +5, dl needs no claim. EH scope unchanged. */
                /* B20R53: flag read directly through the typed player, second CPlayer34 cast dropped (orig mov eax,[edi+eax*4+0x25d84] player in eax, test eax, movzx ecx,cx id, mov dl,[ecx+eax+0x28dd] single SIB, ebx=count/esi=i/edi=pool/ebp=this, frame 0x118, dtor 0x44d9b0 after rep stosd/stosw; obj 271 vs orig 268, typed player B20R52/signed x B20R51 inert after dword x gained). Player became CPlayer34b with m_flag at 0x28dd in B20R52 but the flag still re-casts through the duplicate CPlayer34 view, a second claimant on the eax player live range competing with count=ebx; reading player->m_flag[id] mirrors orig single-base SIB, expected -3 toward 268. Local types only, EH scope unchanged. */
                /* B20R57: flag inlined into its separate guard, named flag local dropped (orig mov dl,byte[ecx+eax+0x28dd]/test dl,dl/jz inc: flag is a caller-saved dl transient with no claimant home, ebx=count/esi=i/edi=pool/ebp=this, frame 0x118; obj 271 vs orig 268 dtor reloc late, register i B20R54/flag-through-player B20R53/typed player B20R52 inert). Flag was a named local in every separate-guard form (only inlined in flat && B20R24); dropping the claimant frees allocator seating behind +3, cmp byte ptr form is also 1 byte shorter. Same load/test/order, EH scope unchanged. */
                /* B20R77: plain unsigned-char flag local
                   in the volatile-m_d5/ushort-x layout
                   (orig mov dl,byte[ecx+eax+0x28dd]/test
                   dl,dl/jz inc, ebx=count/esi=i/edi=pool/
                   ebp=this, frame 0x118; obj 266 vs orig
                   268 before R76 ushort x, inline flag
                   folds to cmp byte ptr, 1 byte shorter
                   than orig mov dl/test dl). Named flag
                   was judged at the 271/273 plateaus
                   (round 58 hurt, B20R38 plain inert),
                   never with ushort x at the 266 base;
                   a plain uchar local materialises the
                   dl load/test exactly as orig without a
                   register claim, expected +1 toward 268
                   with count seating kept. Same load/
                   test/order, EH scope of bs unchanged. */
                unsigned char flag = player->m_flag[id];
                if (!flag) {
                    continue;
                }
                /* R79: named net local for the Send
                   this-pointer (orig mov ecx,[g_004FC438]
                   before push 2/push esi/lea edx,bs/push
                   edx/push str/call 0x493c10; direct-global
                   call in every prior form, x/flag/id/
                   player/count claimant axes stacked to
                   near-268). Binding g to a local at the
                   call point materialises the ecx load
                   ahead of the arg pushes as orig, same
                   size/value, EH scope of bs unchanged. */
                register CNet34 *net = g_004FC438; /* R82: register net (orig mov ecx,[g_004FC438] before push 2/push esi/lea edx,bs/push edx/push str/call 0x493c10; plain named net R79 can fold back into the call and schedule the ecx load inside the arg pushes). Register claim at the decl point after the flag test forces this-pointer materialisation ahead of the pushes as orig; same value/order, EH scope of bs unchanged, mangling unchanged. */
                net->Send00493C10(g_sz004BF210, &bs, i, 2);
                }
            } while (++i <= count);
        }
        /* R33: split zeroing restored (merged memset
           obj 267 vs orig 268; orig mov byte [ebp+21],0
           / xor eax / mov ecx,23 / lea edi,[ebp+22] /
           rep stosd / stosw). Separate byte store +
           memset at 0x22 may restore the +1 byte. */
        zero34:
        m_21 = 0; /* R80 member zeroing */
        memset(m_22, 0, sizeof(m_22));
    }
}

// 0x00491132 (EH catch funclet in orig; standalone closest form)
extern void Helper004A1368(void *p);
extern void Helper004A2300(int a, int b);

// Orig is an EH catch funclet: parent frame at [ebp-0x14], no
// ret.  __asm scaffolding (batch 15 precedent); revisit for
// the all-C++ end goal.
__declspec(naked) void Func00491132(void *p)
{
    __asm {
        mov edx, dword ptr [ebp - 0x14]
        push edx
        call Helper004A1368
        add esp, 4
        push 0
        push 0
        call Helper004A2300
    }
}

// Anchor: keeps the static register-arg functions emitted.  Statics
// with real in-TU callers (BED0/BF20/C110/C150/C1A0/C1E0/C270/C320/
// C430/C470/C490/E660) are deliberately not anchored: constant anchor
// calls skew VC7.1's custom register convention away from the
// original (e.g. C490 len in ECX not EBX, BED0 value on stack not
// EBX, C430 index on stack not EDI, C470 num on stack not EBX).
extern "C" int anchor34(void *p)
{
    CRange34 *rc = (CRange34 *)p;
    CEnc34 *enc = (CEnc34 *)p;
    unsigned int u = 0;
    return (Func0048BD40(rc), 0) +
           Func0048BD50((CAlloc34 *)p, rc) +
           (Func0048BD80((CAlloc34 *)p, rc), 0) +
           (Func0048BDA0(rc), 0) +
           (Func0048BF80(EB(enc, 0), (CRange34 *)EP(enc, 0x98),
                         (unsigned short *)EU(enc, 0x60)), 0) +
           (Func0048BFC0(*(CRange34 *)EP(enc, 0x98),
                         *(unsigned short *)EU(enc, 0x60),
                         EB(enc, 0), EB(enc, 1)), 0) +
           (int)Func0048C0B0(EB(enc, 0x13), EB(enc, 0x80),
                             (unsigned short *)EP(enc, 0x60),
                             (unsigned int *)EP(enc, 0x30d34)) +
           (Func0048DD50(enc, EB(enc, 0x58)), 0) +
           (Func0048C4D0((CCountAlloc34 *)p, 0), 0) +
           (int)Func0048C570(0, enc, 0) +
           (int)Func0048C5B0(EU(enc, 0x44), enc,
                             EU(enc, 0x58) & EU(enc, 0x50),
                             EB(enc, 1)) +
           (Func0048E9A0(enc, 0, 0), 0);
}

// Separate anchor for 0x48c4f0 (enc in esi in orig); kept out of
// anchor34 so its call shape cannot skew the other statics.
extern "C" int anchor34b(void *p)
{
    CEnc34 *enc = (CEnc34 *)p;
    unsigned int u = 0;
    unsigned int len = Func0048C4F0(enc, &u);
    if (len != 0) {
        return (int)(len + u);
    }
    return (int)EU(enc, 0x44);
}

// B19R6: separate straight-through anchor for
// 0x48c070 (see its note above); kept out of
// anchor34 so the combined-sum call shape cannot
// skew its static convention seating.
// B19R12: anchor34c itself __fastcall with
// symbol first (volatile probs + register alias
// B19R11 obj 63 vs orig 64: symbol=edx,
// probs=esi, prices=edi, bit=ecx, prob/idx=ebx,
// only push ebx; orig symbol=ecx, probs=esi,
// prices=edx, bit=ebx, prob/idx=edi, push
// ebx+edi).  Seating symbol in ecx and probs in
// edx at the anchor entry, then passing probs
// first to the static, should steer the
// convention inference to symbol=ecx / probs=esi
// / prices=edx unsaved as orig, freeing edi for
// prob/idx (push edi, +1 to 64) and ebx for bit.
// Anchor is not a matched unit; Func0048C070
// signature/mangling unchanged.
// B20R2: anchor reshaped to orig caller 0x48c780
// (probs lea-computed into esi, symbol movzx ecx
// byte load, prices lea edx enc+0x30d34); fastcall
// straight-through anchor B19R12 inert at obj 63.
// Anchor is not a matched unit.
extern "C" int anchor34c(char *enc, unsigned int idx)
{
    /* B20R29: anchor arguments bound to named locals in
       prices/symbol/probs order (straight-through params,
       fastcall anchor and inline orig-shaped arguments
       all left obj 63 vs orig 64, only push ebx,
       prices=edi/bit=ecx/prob-idx=ebx vs orig probs=esi,
       symbol=ecx, prices=edx unsaved, bit=ebx,
       prob/idx=edi, push ebx+edi). Named anchor locals
       were never tried; binding prices first, then the
       symbol byte load, then probs mirrors the orig
       caller register homes in reverse argument order
       and should steer the static convention inference
       to prices=edx/symbol=ecx/probs=esi, freeing edi
       for prob/idx (+1 push edi to 64). Anchor is not a
       matched unit; signature/mangling unchanged. */
    /* B20R36: anchor locals in orig caller order
       probs/symbol/prices (orig caller 0x48c780:
       probs lea-computed into esi long before the
       call, symbol movzx ecx byte load, prices lea
       edx,[enc+0x30d34] immediately before call
       0x48c070; obj 63 vs orig 64, only push ebx,
       prices=edi/bit=ecx/prob-idx=ebx vs orig
       probs=esi unsaved, symbol=ecx, prices=edx
       unsaved, bit=ebx, prob/idx=edi, push
       ebx+edi). Declaring probs first (longest
       live range, esi seat), symbol second and
       prices last at the call mirrors the orig
       register-arg load order and should steer
       the static convention to probs=esi/
       symbol=ecx/prices=edx, freeing edi for
       prob/idx (+1 push edi to 64). Anchor is
       not a matched unit; signature unchanged. */
    /* B20R41: anchor symbol/prices inlined at the
       call sites below, only probs kept as a named
       local (orig caller 0x48c780: probs lea into
       esi long before the call, symbol movzx ecx
       byte load and prices lea edx,[enc+0x30d34]
       immediately at each call; obj 63 vs orig 64,
       prices=edi callee-saved, only push ebx, vs
       orig probs=esi unsaved/symbol=ecx/prices=edx
       unsaved/bit=ebx/prob-idx=edi, push ebx+edi).
       Named symbol/prices anchor locals in every
       recent shape seat prices in edi in the static
       convention inference; inline byte-load/lea
       arguments mirror the orig arg load order
       (probs first/esi, symbol ecx, prices edx) and
       should free edi for prob/idx (+1 push edi to
       64). Anchor not a matched unit; signature/
       mangling unchanged. */
    unsigned short *probs =
        (unsigned short *)(enc + idx * 0x600);
    /* B20R49: conditional anchor call mirroring orig
       caller 0x48c9bd (probs=esi lea-computed long
       before, movzx ecx,byte [esp+0x80] symbol loaded
       BEFORE cmp ebx,7/jc, lea edx,[ebp+0x30d34]
       prices inside the taken branch immediately
       before call 0x48c070; obj 63 vs orig 64, only
       push ebx, prices=edi/bit=ecx/prob-idx=ebx vs
       orig probs=esi unsaved/symbol=ecx/prices=edx
       unsaved/bit=ebx/prob-idx=edi, push ebx+edi).
       Every prior anchor shape called unconditionally
       (straight-through/fastcall/named/inline/two-call);
       loading symbol before a conditional branch with
       prices lea inside it mirrors orig arg load order
       and should steer the static convention to
       symbol=ecx/prices=edx, freeing edi for prob/idx
       (+1 push edi to 64). Anchor not a matched unit;
       signature/mangling unchanged. */
    unsigned int symbol = (unsigned char)enc[0x80];
    /* R74: idx < 7 (orig caller cmp ebx,7 / jc to the
       0x48c070 call at 0x48c9dd; <=7 in the anchor since
       B20R49 is the wrong branch shape for the static
       convention inference).  Anchor not a matched unit;
       signature/mangling unchanged. */
    if (idx < 7) {
        /* B20R76: probs used after the call, so it is
           live across it in the anchor (orig caller
           holds probs in callee-saved esi across both
           0x48c070 calls and the static convention
           seats arg1 probs in esi unsaved, symbol=ecx,
           prices=edx; obj 63 vs orig 64, only push
           ebx, prices=edi/bit=ecx/prob-idx=ebx, no
           push edi/align lea).  Every prior anchor
           shape left nothing live across the call
           (straight-through/fastcall/named/inline/
           conditional/else-return-idx), so the
           inference was free to seat prices in edi.
           A post-call probs[0] use forces the anchor
           to keep probs in a callee-saved register
           across the call as orig, steering arg1 to
           esi and prices to unsaved edx, freeing edi
           for prob/idx (+1 push edi to 64).  Anchor
           is not a matched unit; signature/mangling
           unchanged. */
        return (int)(Func0048C070(
            probs, symbol,
            (unsigned int *)(enc + 0x30d34)) + probs[0]);
    }
    /* B20R72: anchor else-branch returns idx, symbol
       no longer live across the call (orig push ebx/
       xor eax,eax/or ecx,0x100/push edi/lea ebx,[ebx]
       align, esi=probs/ecx=symbol/edx=prices/ebx=bit-
       term/edi=idx-prob; obj 63 vs orig 64 only push
       ebx, prices=edi/bit=ecx/prob-idx=ebx, plain
       probs B20R53/prob-first B20R56/split-decl
       B20R57 inert). Returning symbol on the else
       path (since conditional anchor B20R49) keeps
       symbol live across the call in the anchor,
       skewing the static convention inference toward
       a callee-saved prices seat; orig caller needs
       nothing symbol-derived after the call (cf.
       anchor34d B20R36). Anchor not a matched unit;
       signature/mangling unchanged. */
    return (int)idx;
#if 0
    /* R34: second call site, as orig caller
       0x48c780 calls 0x48c070 twice (both times
       probs=esi lea-computed, symbol=ecx movzx
       byte, prices=edx lea enc+0x30d34). Single-
       call anchors in every shape left obj 63 vs
       orig 64 (prices=edi/bit=ecx/prob-idx=ebx,
       only push ebx; orig symbol=ecx/prices=edx
       unsaved/bit=ebx/prob-idx=edi, push ebx+edi).
       Two orig-shaped call sites may steer the
       static convention inference to the orig
       seats, freeing edi for prob/idx (+1 push
       edi to 64). Anchor is not a matched unit;
       signature/mangling unchanged. */
    /* B20R35: split calls, prices recomputed for the
       second call so no prices value is live across a
       call (obj 63 vs orig 64: prices=edi callee-saved,
       prob/idx=edx, only push ebx; orig prices=edx
       unsaved, prob/idx=edi, push ebx+edi). The R34
       second call site reuses the one prices local
       across the first call, which seats prices in a
       callee-saved register in the static convention
       inference; orig caller lea-computes prices into
       edx fresh at each call site. Anchor not matched;
       signature/mangling unchanged. */
    unsigned int r1 = Func0048C070(
        probs, (unsigned char)enc[0x80],
        (unsigned int *)(enc + 0x30d34));
    unsigned short *probs2 =
        (unsigned short *)(enc + (idx + 1) * 0x600);
    return (int)(r1 + Func0048C070(
        probs2, (unsigned char)enc[0x81],
        (unsigned int *)(enc + 0x30d34)));
#endif
}

// B19R8: separate straight-through anchor for
// 0x48c6a0 (see its note above); kept out of
// anchor34 so the combined-sum call shape cannot
// skew its static convention seating.
// B20R2: anchor reshaped to orig caller 0x48d926
// (index loaded from a stack slot into eax, enc
// in ecx, out pushed); fastcall enc-first anchor
// B19R10 inert at obj 212 vs orig 209.  Plain
// anchor with index as a field-loaded local and
// no index parameter is untried; anchor is not
// a matched unit, signature/mangling unchanged.
extern "C" int anchor34d(CEnc34 *enc, unsigned int *out)
{
    unsigned int index = EU(enc, 0x18);
    // B19R10: anchor34d itself __fastcall with enc
    // first (shaped anchor B19R9 inert, obj 212 vs
    // orig 209 opening push ecx spill slot: index=
    // edx, enc=esi, next=eax, nextBack spilled, ebx
    // zero register; orig push ebx,ebp,esi / mov
    // esi,eax, enc=ecx unsaved, next=edx, nextBack=
    // ebp, imm-0 stores).  Seating enc in ecx and
    // index in edx at the anchor entry, then passing
    // index first to the static, should steer the
    // convention inference to index=eax / enc=ecx
    // unsaved as orig, dropping the spill slot and
    // zero register, -3 toward 209.  Anchor is not a
    // matched unit; Func0048C6A0 signature/mangling
    // unchanged.
    // B19R9: shaped anchor sourcing index from
    // EU(enc,0x18), index parameter no longer live
    // across the call (straight-through anchor34d
    // B19R8 inert, obj 212 vs orig 209 opening push
    // ecx: index=edx, enc=esi, next=eax, nextBack
    // spilled behind the push ecx slot, xor ebx,ebx
    // zero register; orig push ebx,ebp,esi / mov
    // esi,eax, enc=ecx unsaved, next=edx, nextBack=
    // ebp, imm-0 stores).  The orig caller passes
    // the current optimum index loaded from the
    // encoder into eax; mimicking that source shape
    // should seat index=eax / enc=ecx in the static
    // convention inference, dropping the spill slot
    // and zero register, -3 toward 209.  Signature/
    // mangling of Func0048C6A0 unchanged, anchor not
    // a matched unit.
    /* B20R35: return *out so enc is not live across
       the call (obj 208 vs orig 209: index=edx,
       enc=esi callee-saved unsaved-by-callee,
       next=eax; orig index=eax->esi, enc=ecx unsaved,
       next=edx, out on stack). Returning EU(enc,0x18)
       keeps enc live across the call, seating it in
       callee-saved esi in the inferred convention;
       orig caller passes enc in ecx with nothing
       enc-derived needed after. Anchor not matched;
       signature/mangling unchanged. */
    /* B20R36: nothing live across the anchor call
       (orig caller 0x48d926: mov edx,[esp+0x88]
       out first, mov eax,[esp+0x14] index, mov
       ecx,ebp enc, push edx, call; obj 208 vs
       orig 209, index=edx/enc=esi callee-saved
       seat/next=eax vs orig index=eax->esi,
       enc=ecx unsaved, next=edx, nextBack=ebp,
       push ebx,ebp,esi,edi + nop align). Returning
       *out keeps out (and via it the call result
       path) live across the call in the inferred
       convention; orig caller needs nothing in a
       register after the call, so returning 0
       should seat index=eax/enc=ecx unsaved and
       restore the orig pushes/align (+1 to 209).
       Anchor is not a matched unit; signature/
       mangling unchanged. */
    Func0048C6A0(index, enc, out);
    return 0;
}
