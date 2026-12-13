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
static unsigned int Func0048C070(register unsigned short *volatile probs /* B20R24: register hint on the probs parameter itself (register shuffled on symbol B19R4/prices B20R10 and every local, probs only ever volatile-plain or via register alias pr; obj 63 vs orig 64, only push ebx, prices=edi/bit=ecx/prob-idx=ebx vs orig probs=esi unsaved, symbol=ecx, prices=edx, bit=ebx, prob/idx=edi, push ebx+edi). Claiming the entry register home for probs should seat it in esi as orig's inferred convention, displacing prices to unsaved edx and freeing edi for symIdx/idx (+1 push edi to 64). Register is not mangled, RAG volatile-pointer mangling and anchor unchanged. */,
                                 unsigned int symbol,
                                 unsigned int *prices)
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
    unsigned int price = 0; /* B20R28: price initialized at declaration, split init merged (obj 66 vs orig 64, prefix xor eax vs orig push ebx; split price=0 statement present since B18R15 in every seating, merged init only in pre-B18R15 shapes). Declaring price=0 as one statement groups xor eax,eax with the callee-save pushes as orig push ebx / xor eax / or ecx,0x100. */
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
    unsigned short *pr = probs; /* B20R25: plain pr alias, register hint dropped (obj 63 vs orig 64, only push ebx, prices=edi/bit=ecx/prob-idx=ebx; orig probs=esi unsaved, symbol=ecx, prices=edx, bit=ebx, prob/idx=edi, push ebx+edi). Register hints were shuffled on symbol/probs/prices/idx/bit/symIdx/add/price and dropped from price/add/m4-style locals, but pr itself was register in every alias form since B19R11. The register claim on pr seats the probs copy in a callee-saved home competing with prices=edi; a plain alias lets probs stay in its inferred esi seat while freeing edi for symIdx/idx (+1 push edi to 64), bit=ebx, prices unsaved edx, symbol ecx. Same pointer value. */
    do {
        // B18R6: symbol shifted before the price add
        // (orig ebx=prices[idx] / shl ecx,1 / add
        // eax,ebx / cmp ecx,0x10000; B18R5 add-then-
        // shift still mismatched at the same size).
        // B18R7: signed int bit, casts dropped (orig
        // ebx=bit / neg ebx / sar ebx,4 / and ebx,0x7f;
        // unsigned bit + cast form B18R5-R6 was 63 vs
        // orig 64).
        // B18R9: register bit/prob (orig ebx=bit then
        // ebx=price load, edi=prob/idx, eax=price,
        // ecx=symbol; reference params B18R8 inert,
        // obj 63 vs orig 64).
        /* B20R18: idx declared (uninitialized) BEFORE
           bit, assigned after bit exactly as before.
           Obj 63 vs orig 64, only push ebx,
           symbol=edx/prices=edi/bit=ecx/prob-idx=ebx;
           orig symbol=ecx/prices=edx unsaved/bit=ebx/
           prob-idx=edi, push ebx+edi. Every prior axis
           shuffled register hints/types/anchor shape
           or split idx load/shift (B20R17), but bit was
           always declared-and-initialized before idx,
           so bit's live range claims allocator priority
           and idx coalesces into ebx. Declaring idx
           first (split declaration/assignment, never
           tried for idx) claims the edi home for idx
           while evaluation order -- bit, idx load,
           idx shift -- is byte-for-byte the current
           sequence. */
        register unsigned int idx;
        register unsigned int bit = (symbol >> 7) & 1; /* B20R30: unsigned bit, matched-twin transplant (C0B0/C1A0 in this file use unsigned bit with (-(int)bit>>4) term; bit here was signed int in every form, obj 63 vs orig 64 only push ebx). Twin signedness changes bit live-range/allocator priority so idx should claim edi (+1 push edi to 64), bit=ebx, prices unsaved edx, symbol ecx. Paired with cast in term below. */
        // B18R10: plain prob, register idx (orig edi=
        // prob then edi=idx, ebx=bit then ebx=prices
        // load, eax=price, ecx=symbol; register prob
        // + plain idx B18R9 obj 63 vs orig 64).
        // B19R8: register prob, plain idx (plain
        // prices B19R7 inert, obj same size 64 opening
        // or edx,0x100: symbol=edx, prices=edi
        // unsaved, probs=esi, bit=ecx, prob/idx=ebx,
        // only push ebx; orig push ebx,edi with
        // symbol=ecx, prices=edx, bit=ebx, prob/idx=
        // edi).  Pure register permutation: claiming
        // edi for prob (push edi) should displace
        // prices to unsaved edx and symbol to ecx,
        // bit to ebx.  Register prob was only tried
        // pre-for-header at obj 63 (B18R9); with the
        // for-header + plain prices + anchor34c form
        // at 64 it is the new combination.  Mangling
        // unchanged, anchor call unchanged.
        // B20R11F: prob temp eliminated, idx is
        // the single shifted load (obj 63 vs orig
        // 64, symbol=edx/prices=edi/bit=ecx/
        // prob-idx=ebx, only push ebx; orig
        // symbol=ecx/prices=edx unsaved/bit=ebx/
        // prob-idx=edi, push ebx+edi: orig movzx
        // edi,word [esi+edi*2] / shr edi,4 keeps
        // prob and idx in ONE edi live range).
        // Separate register prob+idx claimants
        // compete for ebx/edi; one expression
        // should claim edi for idx, seat bit=ebx,
        // prices unsaved edx, symbol ecx, +1 push
        // edi to 64.
        /* B20R17: two-step idx -- load then separate
           >>= 4 statement (obj 63 vs orig 64, only
           push ebx, symbol=edx/prices=edi/bit=ecx/
           prob-idx=ebx; orig symbol=ecx/prices=edx
           unsaved/bit=ebx/prob-idx=edi, push ebx+edi,
           movzx edi,word [esi+edi*2] / shr edi,4).
           The single-expression idx (B20R11F) and every
           register-hint shuffle since let the shifted
           temp coalesce into ebx; splitting load and
           shift into two statements on the named idx
           mirrors orig's edi live range literally and
           should claim edi for idx (+1 push edi to
           64), seating bit=ebx, prices unsaved edx,
           symbol ecx.  Value computed is identical. */
        /* B20R23: register symIdx (named plain symIdx B20R22 inert
           at obj 63 vs orig 64, only push ebx, symbol=edx/prices=edi/
           bit=ecx/prob-idx=ebx; orig symbol=ecx/prices=edx unsaved/
           bit=ebx/prob-idx=edi, push ebx+edi, edi holds symbol>>8
           then movzx edi,word [esi+edi*2] / shr edi,4 in one range).
           Register hints were shuffled on idx/bit/term/add/price/pr
           but never placed on symIdx, the pre-load index orig seats
           in edi; claiming it should seat symIdx/idx in edi (+1 push
           edi to 64), bit=ebx, prices unsaved edx, symbol ecx.
           Same index value. */
        unsigned int symIdx = symbol >> 8; /* B20R28: symIdx back to unsigned int (plain ushort B20R27 hurt 63->66 vs orig 64 with xor-eax prefix; register ushort B20R26 also 66, word width forces extra movzx/copy). Reverting the hurt width plus merged price init above should restore push ebx prefix and drop toward 64. */ /* B20R27: plain ushort symIdx, register hint dropped (register ushort B20R26 hurt 63->66 vs orig 64, prefix xor eax vs orig push ebx; plain/register unsigned-int symIdx B20R22/B20R23 inert at 63, but a plain word local was never tried). The register claim on a word local forces the extra movzx/copy pair and prologue regrouping behind the +3; plain symIdx should fold into the pr subscript addressing, dropping back toward 64 with idx taking edi/push edi as orig. Same index value. */ /* B20R26: ushort symIdx local (obj 63 vs orig 64, only push ebx; register/type shuffles on idx/bit/term/add/price/pr and named register symIdx B20R22/B20R23 all inert, symIdx itself was always unsigned int). Orig seats symbol>>8 in edi then movzx edi,word [esi+edi*2] / shr edi,4 with push ebx+edi; a word-typed index local (the proven ushort-id shape) changes symIdx's home/width claim so idx should take edi (+1 push edi to 64), bit=ebx, prices unsaved edx, symbol ecx. Symbol is a byte |0x100 shifted while <0x10000, so symIdx<=0xff and the cast is lossless. */ /* B20R22: named symIdx live range for the prob subscript (register/type/decl-order/volatile-read shuffles on idx/bit/term/add/price/pr all inert at obj 63 vs orig 64, only push ebx; symbol>>8 was always inline in the subscript). Orig seats symbol>>8 in edi then movzx edi,word [esi+edi*2] / shr edi,4 -- one edi range from index through prob to idx. Naming that pre-load index gives the allocator the edi claimant orig shows, expected +1 push edi to 64, bit=ebx, prices unsaved edx, symbol ecx. Same index value. */
        idx = *(volatile unsigned short *)&pr[symIdx]; /* B20R21: volatile prob read (register/type/decl-order shuffles on idx/bit/term/add/price all inert at obj 63 vs orig 64, only push ebx, symbol=edx/prices=edi/bit=ecx/prob-idx=ebx; orig movzx edi,word [esi+edi*2] / shr edi,4, push ebx+edi, symbol=ecx/prices=edx unsaved/bit=ebx). A volatile load cannot coalesce into the ebx bit-term sequence, so its result claims the edi prob/idx live range orig shows, seating bit=ebx, prices unsaved in edx and symbol in ecx, +1 push edi to 64. Same prob value, read once. */
        idx >>= 4;
        // B21R1: two-step register idx (obj 63 vs orig
        // 64, symbol=edx/prices=edi/bit=ecx/prob-idx=
        // ebx, only push ebx, shr prob before and
        // bit,0x7f; orig symbol=ecx/prices=edx
        // unsaved/bit=ebx/prob-idx=edi, push ebx+edi,
        // and ebx,0x7f before shr edi,4 / xor edi,ebx).
        // idx=prob>>4 then idx^=bit term mirrors the
        // orig edi sequence and claims edi for idx,
        // expected to seat bit=ebx, prices unsaved
        // edx, symbol ecx and add push edi, +1 to 64.
        // B20R10F: named register term local for the
        // bit term (register prices B20R10 inert, obj
        // 63 vs orig 64, symbol=edx/prices=edi/bit=ecx/
        // prob-idx=ebx, only push ebx; orig symbol=ecx/
        // prices=edx unsaved/bit-term=ebx/prob-idx=edi,
        // push ebx+edi).  A separate term live range
        // mirroring orig neg/sar/and ebx sequence
        // should claim ebx for the term and edi for
        // idx, seating prices unsaved in edx and
        // symbol in ecx, +1 push edi to 64.
        /* B20R14: signed int term, cast dropped
           (obj 63 vs orig 64, only push ebx; orig
           ebx=bit-term via neg/sar/and, edi=prob/idx,
           push ebx+edi, prices unsaved edx, symbol
           ecx).  Term was unsigned-with-cast since
           B20R10F; a signed term mirrors the orig
           arithmetic-shift sequence in one ebx live
           range, freeing edi for idx (+1 push edi
           to 64) and ecx/edx for symbol/prices. */
        /* B20R16: bit reused for its own term, separate register term claimant dropped (obj 63 vs orig 64, only push ebx; orig ebx=bit then neg/sar/and ebx in one live range, edi=prob/idx, push ebx+edi, prices unsaved edx, symbol ecx). Term was a separate named local since B20R10F (unsigned-cast, then signed B20R14, both inert -1) competing with bit/idx for ebx/edi; overwriting bit mirrors orig's single ebx sequence exactly and should free edi for idx (+1 push edi to 64), seating prices in edx and symbol in ecx. Bit reuse was only tried for the price load (B19R9), never for the term. */
        bit = (-bit >> 4) & 0x7f;
        idx ^= bit; /* B20R20: shift moved below add load */
        // B19R9: bit reused for the price load (register
        // prob B19R8 inert, obj same size 64 opening or
        // edx,0x100: symbol=edx, probs=edi, prices=esi,
        // bit=ecx, prob/idx=ebx, only push ebx; orig
        // push ebx / xor eax / or ecx,0x100 / push edi,
        // symbol=ecx, probs=esi, prices=edx unsaved,
        // bit=ebx then ebx=prices[idx], prob/idx=edi).
        // Explicitly overwriting bit with the load
        // extends its live range across idx and claims
        // the ebx home orig reuses, which by elimination
        // should seat prob/idx in edi (push edi),
        // probs in esi, prices unsaved in edx and
        // symbol in ecx.  Mangling/anchor unchanged.
        // B20R4: direct price add, bit reuse dropped
        // (register alias pr B20R3 obj 63 vs orig 64;
        // bit=(int)prices[idx] kept a second live
        // range for ebx across the add).  Orig mov
        // ebx,[edx+edi*4] / shl ecx,1 / add eax,ebx:
        // one load feeding the add directly may free
        // the scheduling slot that restores the byte.
        /* B20R15: named register temp for the price
           load (obj 63 vs orig 64, only push ebx;
           orig mov ebx,[edx+edi*4] / shl ecx,1 /
           add eax,ebx with idx=edi, push ebx+edi,
           prices unsaved edx, symbol ecx.  The load
           fed the add directly since B20R4, and before
           that overwrote bit B19R9; a dedicated add
           live range mirroring orig's ebx load was
           never named).  Claiming ebx for add should
           seat idx in edi (+1 push edi to 64), prices
           unsaved in edx and symbol in ecx. */
        unsigned int add = prices[idx]; /* B22: plain add, register hint dropped */
        symbol <<= 1; /* B20R20: orig load ebx / shl ecx,1 / add eax,ebx */
        price += add;
    } while (symbol < 0x10000); /* B19R10 */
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
                  register unsigned short *probs,
                  volatile unsigned int posState,
                  volatile unsigned int num,
                  unsigned int * volatile out)
{
    // B19R1: p0 loaded before the register prices
    // alias and c/i declared at their orig points
    // below (orig sub esp,8 / mov edx,[probs] /
    // push ebx,ebp,esi / mov esi,eax, push edi only
    // after the p1 load, ebp=c mid-prologue, ebx=i
    // zeroed after the b/c stores; obj pushed ebx
    // first at +0x3, same size, through B18R14).
    // B19R9: register probs alias for the prologue
    // p0/p1 loads only (volatile a + named t B19R8
    // obj 263 vs orig 261: volatile probs reloads
    // from its stack slot for both p0 and p1, push
    // edi late after b/c, no edi=p1 copy; orig mov
    // edx,[probs] before push ebx,ebp,esi, movzx
    // eax,[edx] / movzx ecx,[edx+2], push edi /
    // mov edi,ecx).  The alias claims the edx home
    // for the two prologue loads while the loops
    // keep the volatile probs reloads orig shows;
    // expected to drop the extra reload bytes and
    // restore push edi at the p1 copy, 263 -> 261.
    // Signature/mangling unchanged, matched caller
    // Func0048C430 untouched.
    // B19R11: pr alias dropped, p0/p1 loaded
    // directly from the volatile probs parameter
    // (register p1 B19R10 inert, obj 263 vs orig
    // 261: mov ecx,[probs] / push ebx,ebp,esi /
    // movzx eax,[ecx] / movzx edx,[ecx+2] both
    // prob loads first, a in edx stored late,
    // push edi after the b/c adds; orig mov
    // edx,[probs] before the pushes, eax=p0 /
    // ecx=p0>>4 / eax=a stored / ecx=p1 / push
    // edi / mov edi,ecx).  The alias made the p1
    // load non-volatile, so it hoisted before the
    // volatile a store; a direct volatile probs
    // slot read must sequence after that store,
    // restoring the orig prologue order, probs
    // in edx and push edi at the p1 copy, -2
    // toward 261.  Signature/mangling unchanged,
    // matched caller Func0048C430 untouched.
    // B19R14: register probs alias pr for the
    // prologue p0/p1 loads only, loops keep probs
    // direct (R12 plain probs still obj 261-size
    // diff +0x3: obj push ebx first vs orig sub
    // esp,8 / mov edx,[probs] before push
    // ebx,ebp,esi; alias was only tried under
    // volatile probs B19R9, where the volatile
    // slot reloads dominated).  The alias copy
    // at entry should emit mov edx,[probs] ahead
    // of the callee-save pushes as orig, pr dead
    // after p1 so no extra save.  Mangling and
    // matched caller Func0048C430 unchanged.
    // B20R4: p0 loaded from probs before the pr
    // alias is bound (register probs param B20R3
    // same size 261, obj pushes ebx,ebp,esi first
    // vs orig sub esp,8 / mov edx,[esp+c] probs
    // load before the pushes).  The p0 deref as
    // the first statement forces the probs stack
    // load ahead of the callee-save pushes; pr
    // then serves p1 and the loop bases as before.
    /* B20R12: p0 via a volatile deref of probs as the
       first statement (register probs param B20R3/B20R10
       same size, obj pushes ebx,ebp,esi at +0x3 vs orig
       mov edx,[esp+0xc] probs load before the pushes;
       volatile was tried on the probs/posState/num/out
       parameters and on a/b, never as a volatile read
       of probs[0] itself).  The volatile access must
       sequence at this point, forcing the probs slot
       load into edx ahead of the callee-save pushes
       as orig; pr/prices/a sequence unchanged. */
    /* B20R14: p0 declared uninitialized, volatile
       deref as a separate first assignment (obj
       pushes ebx,ebp,esi at +0x3 vs orig mov
       edx,[esp+0xc] probs load before the pushes;
       initialized-at-declaration p0 in every prior
       form let the scheduler group callee saves
       ahead of the load).  A standalone assignment
       statement sequences the volatile probs read
       before any save grouping, forcing mov edx,
       [probs] first as orig. */
    /* B20R17: p0 as unsigned short local (same size,
       obj pushes ebx,ebp,esi at +0x3 vs orig mov
       edx,[esp+0xc] probs load before the pushes;
       volatile p0 read, split assignment, plain
       p0/prices and register probs axes all left the
       pushes first, p0's local type was always
       unsigned int).  A word-typed p0 matches the
       movzx load width and changes its home/register
       pressure in the b/t adds, which may defer the
       callee-save grouping so the probs slot load
       materialises into edx first as orig; value is
       a 16-bit prob, promotions keep semantics. */
    /* B20R18: plain prices alias declared/bound BEFORE the
       volatile p0 read (obj pushes ebx,ebp,esi at +0x3 vs
       orig mov edx,[esp+0xc] first-parameter load before
       the pushes; prices alias was always bound after
       p0/pr, register B19R1-R14 then plain B20R15, and
       every prologue dose -- volatile params/p0, pr
       alias/reference, register probs, ushort p0 -- left
       the pushes first).  Binding prices as the first
       statement makes the pricesRef slot load the entry
       claimant, materialising mov edx,[esp+0xc] ahead of
       the callee-save pushes as orig; plain hint and all
       later uses unchanged, same size. */
    unsigned int *prices = (unsigned int *)*(volatile unsigned int *)&pricesRef; /* B20R22: volatile read of the pricesRef pointer slot itself (plain prices alias bound first B20R18, volatile probs[0] read B20R12/B20R14, pr bound in p0 expr B20R21 all left pushes ebx,ebp,esi at +0x3 vs orig mov edx,[esp+0xc] before the pushes; volatility was never applied to the first-parameter slot load orig emits). The volatile slot read must materialise at this first statement, sequencing mov edx,[esp+0xc] ahead of callee-save grouping; prices value and all uses unchanged. */
    unsigned short p0; /* B20R16: plain p0, register hint dropped
       (obj pushes ebx,ebp,esi at +0x3 vs orig mov edx,[esp+0xc]
       probs load before the pushes; register p0 present through
       volatile-p0-read B20R12/B20R14 and plain-prices B20R15,
       hints shuffled only on probs/prices/p1).  Orig p0 is
       transient eax/ecx; a register claimant live into the
       b/t adds lets the scheduler group callee-save pushes
       ahead of the probs load, plain p0 should stay transient
       so the volatile read materialises edx=probs first. */
    unsigned short *pr; /* B20R21: pr bound inside the p0 assignment expression (reference alias B22 and every separate alias binding B19R9-B20R18 left obj pushes ebx,ebp,esi first at +0x3 vs orig mov edx,[esp+0xc] probs load before the pushes). Evaluating (pr = probs) as the deref operand must materialise the probs stack slot into a register for the volatile p0 read at this statement, sequencing that load ahead of callee-save grouping as orig; pr then serves the p1 load as before, same value. */
    /* B20R23: volatile read of the probs parameter's own home slot
       (volatile probs[0] read B20R12/B20R14, volatile pricesRef slot
       B20R22, pr bound in the p0 expr B20R21 all left obj pushes
       ebx,ebp,esi at +0x3 vs orig mov edx,[esp+0xc] probs load
       before the pushes; volatility was never applied to the probs
       parameter slot itself, the exact load orig emits first).
       Taking &probs forces its stack home and the volatile slot
       read must materialise at this statement, sequencing
       mov edx,[esp+0xc] ahead of callee-save grouping; pr/p0 values
       and all later uses unchanged, same size. */
    p0 = *(volatile unsigned short *)
        (pr = *(unsigned short *volatile *)&probs);
    /* B20R15: plain prices alias, register hint
       dropped (obj pushes ebx,ebp,esi at +0x3 vs orig
       mov edx,[esp+0xc] probs load before the pushes;
       register prices has been present since B19R1
       through every prologue dose -- volatile probs/
       posState/num/out, pr alias/reference, volatile
       p0 read, register probs param -- while hints
       were only shuffled on probs/p1/p1c/base3).  The
       register claim on prices seats esi at entry and
       lets the scheduler group all callee-save pushes
       ahead of the probs slot load; a plain alias
       defers the esi claim to its first use in the a
       load, so the volatile p0 read's edx probs load
       should materialise first as orig, same size. */
    /* B20R18: prices alias bound above, before p0. */
    // B18R6: plain b/a locals (b declared first, orig
    // b in the upper local slot, a below it, frame 8),
    // register c/i (orig ebp=c, ebx=i), and call-first
    // addition order out[i] = Func(...) + a/c/b (orig
    // eax=result / edx=a reload / eax+=edx; loop2
    // eax+=ebp, loop3 eax+=[b]).  B18R5 struct/union
    // bases shrank obj to 257 vs orig 261.
    // B20R5: volatile b (orig b stored [esp+0x14], reloaded
    // add eax,[esp+0x14] in loop 3; a already volatile for
    // its stack slot, b plain may be cached in a register).
    // B20R10F: b plain again, computed below as
    // bpart + t in one assignment (register probs
    // restore B20R10 inert, obj 277 vs orig 261 with
    // first call reloc at +0x7d vs orig +0x6c, so the
    // +16 sits in the prologue; volatile b forces a
    // store/reload/store for b += t where orig keeps
    // b in ecx and stores once to [esp+0x14]).
    // Plain b via a named bpart local mirrors orig
    // ecx=b-part / eax=t / ecx+=eax / store b once,
    // expected to drop the volatile mem ops toward
    // 261.  b declared here, used in loop 3 below.
    volatile unsigned int a; /* B20R20: a declared before b (slot order) */
    // B19R8: volatile a (t-drop B19R7 hurt 262 ->
    // 263 vs orig 261, named t restored below; obj
    // prologue pushes ebx,ebp,esi first, probs
    // loaded after the pushes, a held in edx and
    // stored only after the p1 load, push edi late
    // before the b store; orig sub esp,8 / mov
    // edx,[probs] before the pushes, a in ecx
    // stored to its slot before the p1 load, push
    // edi right after it).  A volatile store must
    // sequence at the assignment point, before the
    // p1 load, and the loop-1 use reloads a from
    // its slot as orig mov edx,[a] each iteration;
    // expected to restore the orig prologue order
    // and drop the extra byte, 263 -> 261.
    // Signature/mangling unchanged, matched caller
    // Func0048C430 untouched.
    unsigned int b;
    a = prices[p0 >> 4];
    // B19R10: register p1 (alias B19R9 inert, obj
    // 263 vs orig 261: mov ecx,[probs] / push ebx,ebp,
    // esi / movzx eax,[ecx] / movzx edx,[ecx+2] both
    // prob loads first, a in edx stored late, push edi
    // after; orig mov edx,[probs] before the pushes,
    // eax=p0 / ecx=p0>>4 / eax=a stored / ecx=p1 /
    // push edi / mov edi,ecx).  Claiming edi for p1 at
    // its load point should preserve edx=probs through
    // the a computation, sequence p1 after the a store
    // and place push edi at the copy as orig, -2
    // toward 261.  Signature/mangling unchanged,
    // matched caller Func0048C430 untouched.
    unsigned short p1 = pr[1]; /* B20R26: plain p1, register hint dropped, ushort type kept (obj 263 vs orig 261; register p1 present since B19R10 through every prologue dose, B20R25 only changed its type to ushort). Orig movzx ecx,[edx+2] transient then push edi / mov edi,ecx for the p1c copy; the register claim on p1 itself forces an extra callee-saved copy/reload pair behind the +2. Plain p1 should stay transient in ecx with p1c taking edi as orig, -2 toward 261. Same prob value, mangling/caller unchanged. */ /* B20R25: ushort p1 local (obj 263 vs orig 261; orig movzx ecx,[edx+2] / push edi / mov edi,ecx, p1c=edi copy then ecx=p1^0x7f0, ebp=c). p0 got the ushort treatment B20R17 but p1 was unsigned int in every form since B19R10; a word-typed p1 matches the movzx load width, changes p1/p1c register pressure in the bpart/t/c adds, and should drop the extra copy/reload bytes behind the +2 toward 261. p1 is a 16-bit prob; promotions in ^0x7f0/>>4 and p1c assignment keep semantics. */
    // B18R9: p1c copy local dropped, c computed from
    // p1 directly (orig edi=p1 copy made by the
    // allocator, ecx=p1^0x7f0 / eax=p0^0x7f0 / ebp=c;
    // reference params B18R8 inert, obj 263 vs
    // orig 261).
    // B18R12: p1c copy local restored for c (orig
    // edi=p1 copy / ecx=p1^0x7f0 / edi>>=4 / ebp=c;
    // dropped in B18R9, SIB loop1 B18R11 still
    // mismatched at the same size).
    // B19R6: register p1c (volatile out B19R5 inert,
    // obj 262 vs orig 261, obj pushes ebx first at
    // +0x3 vs orig sub esp,8 / mov edx,[probs] /
    // push ebx,ebp,esi / mov esi,eax, push edi only
    // after the p1 load).  Claiming edi for p1c at
    // its copy point should move the push edi to
    // that point as orig and drop the upfront
    // callee-save grouping behind the +1.  Mangling
    // unchanged, matched caller Func0048C430
    // untouched.
    // B19R7: register p1c reverted to plain (it hurt
    // 262 -> 263 vs orig 261 in R6) and the named t
    // local dropped for the upstream LzmaEnc shape,
    // b/c each adding the prices[(p0^0x7f0)>>4]
    // expression inline (CSE keeps it in eax as
    // orig: ecx=p1^0x7f0 load, eax=p0^0x7f0 load,
    // edi>>=4, ebp=c load, ecx+=eax, ebp+=eax).
    // The named t live range across both adds is
    // the suspected extra register claim behind
    // the remaining +1 and the pushes-first
    // prologue (orig mov edx,[probs] before
    // push ebx,ebp,esi).  Expected 263 -> 261.
    // Signature/mangling unchanged, matched caller
    // Func0048C430 untouched.
    unsigned short p1c = p1; /* B20R27: ushort p1c copy local (obj 263 vs orig 261; p0/p1 got ushort treatment B20R17/B20R25 and plain p1 B20R26 inert, register p1c hurt B19R6, but p1c itself was unsigned int in every form). Orig movzx ecx,[edx+2] / push edi / mov edi,ecx with edi>>=4 for c; a word-typed copy matches the movzx width and changes p1c register pressure in the bpart/t/c adds, expected to drop the extra copy/reload pair behind the +2 toward 261. p1 is a 16-bit prob, p1c>>4 promotion keeps semantics. */
    // B19R8: named t restored (dropping it B19R7
    // hurt 262 -> 263; the B19R5 form plain p1c +
    // named t was 262, volatile a above is the new
    // lever for the last byte).
    // B20R2: b-part load before t, b summed after
    // (same size 261, obj pushes ebx first at +0x3
    // vs orig mov edx,[probs] before the pushes,
    // esi=prices, edi=p1, ebp=c, b slot; orig load
    // order a / prices[(p1^0x7f0)>>4] ecx /
    // prices[(p0^0x7f0)>>4] eax=t / prices[p1>>4]
    // ebp, then ecx+=eax, ebp+=eax.  Statement
    // order a/t/b/c in every prior form; upstream
    // FillDistancesPrices order a/b/t/c is untried
    // and should hoist the probs load ahead of
    // the pushes as orig).
    register unsigned int bpart = prices[(p1 ^ 0x7f0) >> 4]; /* B20R29: register bpart (obj 263 vs orig 261, first call reloc +0x71, so +2 sits in the prologue; hints were shuffled on probs/p1/p1c/t/i/base3 and dropped from p0/prices, but bpart was plain in every form since B20R10F). Orig ecx=bpart held across the t load then ecx+=eax for b; claiming that live range should drop a bpart spill/reload copy behind the +2 toward 261. Same value, caller/mangling unchanged. */
    register unsigned int t = prices[(p0 ^ 0x7f0) >> 4]; /* B20R28: register t (obj 263 vs orig 261, first call reloc +0x71 vs orig implies prologue +2; t plain in every named-t form since B19R8, hints shuffled on probs/p1/p1c/i/c/base3 but never t). Orig eax=t held across both bpart/c adds (ecx+=eax, ebp+=eax); claiming that live range should drop the t spill/reload copy behind the +2 toward 261. Same value. */
    b = bpart + t; /* B20R10F */
    register unsigned int c = prices[p1c >> 4] + t; /* B20R30: register c alone in current layout (obj 263 vs orig 261, +2 in prologue; register i R24, register t R28, register bpart R29 all inert, c plain since B20R11F and register c only in pre-volatile-prologue B18 shapes). Orig ebp=c held across all three loops; claiming ebp for c at its load point should drop a c spill/reload copy behind the +2 toward 261. Same value. */
    register unsigned int i; /* B20R24: register i alone, c stays plain (c/i both plain since B20R11F, register c/i only in pre-volatile-prologue B18 shapes; obj 263 vs orig 261, orig ebx=i held across all three loops/calls, ebp=c). Claiming ebx for i at its declaration in the current volatile-slot prologue layout should drop the i spill/reload pair behind the +2 toward 261 without reviving the register-c claimant. Same loop semantics. */
    for (i = 0; i < 8; i++) {
        if (i >= num) {
            return;
        }
        // B18R11: probs base as SIB index, posState<<4
        // as base (orig eax=posState<<4 / lea edi,
        // [eax+edx+4] with edx=probs reloaded; probs-
        // base form B18R6-R10 still mismatched same size).
        out[i] = Func0048C1A0(
            (unsigned short *)((posState << 4) +
                               (unsigned int)probs + 4),
            3, i, prices) + a;
    }
    if (i < 0x10) {
        // B18R10: base2 pre-offset by 0x104, stored
        // once before loop 2 (orig eax=posState<<4 /
        // add eax,edx / mov [slot],eax, then edi=
        // [slot] / add edi,0x104 every iteration;
        // base2 + 0x82 at the call B18R6-R9 obj 263
        // vs orig 261).
        // B18R13: base2 stored without the 0x104
        // offset, added at the call (orig eax=
        // posState<<4 / add eax,edx / mov [slot],eax,
        // loop edi=[slot] / add edi,0x104; pre-offset
        // base2 B18R10-R12 still mismatched same size,
        // orig shape was only tried pre-p1c-restore).
        // B18R14: REVERT B18R13 (same size -> 263 vs
        // orig 261); base2 pre-offset by 0x104 again
        // as in B18R10-R12.
        unsigned short *base2 =
            (unsigned short *)((char *)probs +
                               (posState << 4) + 0x104);
        for (; i < 0x10; i++) {
            if (i >= num) {
                return;
            }
            out[i] = Func0048C1A0(base2, 3, i - 8, prices) + c;
        }
    }
    // B18R7: c reused for num in loop 3 (orig ebp=c
    // in loop 2, then mov ebp,[num] / cmp ebx,ebp at
    // both loop-3 tests; comparing against the num
    // parameter B18R6 was 263 vs orig 261).
    c = num;
    if (i < c) {
        // B18R14: register base3 (orig edi=probs+0x204
        // loaded once before loop 3 and held across
        // every call, loop head lea edx,[ebx-0x10]
        // only; plain base3 B18R6-R13 mismatched).
        register unsigned short *base3 = probs + 0x102;
        for (; i < c; i++) {
            out[i] = Func0048C1A0(base3, 8, i - 0x10,
                                  prices) + b;
        }
    }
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
static void Func0048C6A0(register unsigned int index, /* B20R11F */
                         CEnc34 * volatile enc,
                         unsigned int *out)
{
    CEnc34 *e = enc; /* B20R21: plain e alias, register hint dropped (register e in every form since B19R11, no-alias B19R6 and register-alias B19R4 both in the old 212-byte spill layout; obj now 208 vs orig 209, orig enc=ecx unsaved held across the loop). The register claim steers e toward a callee-saved seat and shrinks the loop-head alignment; a plain alias in the current opt0/nextOpt/m4 layout should seat e in caller-saved ecx as orig and restore the missing byte toward 209. Same pointer value. */
    // B19R1: no enc alias local at all, enc used
    // directly (orig enc=ECX unsaved, pushes
    // ebx,ebp,esi,edi; obj 212 vs orig 209 pushed
    // ecx first through B18R14 -- the register alias
    // is the suspected ecx save).
    // B18R6: all accesses indexed off enc as
    // EU(e, idx * 0x30 + disp) (orig lea eax,
    // [esi+esi*2] / shl eax,4 / mov edx,[eax+ecx+
    // 0x54c], edi=cur*0x30+enc with [edi+0x53c]
    // price, eax=next*0x30+enc with next-1 stores
    // at +0x50c/+0x51c/+0x520, ebx=(cur*3+0x54)<<4
    // for the m_4 test); register cur/nextBack,
    // plain next (orig esi/ebp/edx).  B18R5 opt
    // array-pointer form shrank obj to 176 vs
    // orig 209; B18R4 all-indexed was 208.
    // B19R4: register alias local e for enc, all
    // body accesses through e (register hint on
    // the enc parameter B19R3 inert, obj 212 vs
    // orig 209 still push ecx first at +0x0 vs
    // orig push ebx; alias was only tried under
    // the reference-parameter form B18R8, where
    // the &encRef load itself forced the ecx
    // save).  With a plain pointer parameter the
    // alias copy can claim caller-saved ecx
    // unsaved (no calls in the loop), expected to
    // drop push/pop ecx and the parameter-home
    // move, -3 toward 209.  Mangling unchanged,
    // anchor call unchanged.
    // B18R11: initial next/nextBack through a base
    // pointer local (orig lea eax,[esi+esi*2] / shl
    // eax,4 / edx=[eax+ecx+0x54c] / ebp=[eax+ecx+
    // 0x550] / add eax,ecx; indexed EU form B18R6-R10
    // obj 208-212 vs orig 209, R10 oldNext overshot
    // and is reverted below).
    // B20R3: opt0 base local dropped, next/nextBack
    // loaded indexed off e (obj 212 vs orig 209,
    // prefix push ecx spill slot vs orig push ebx;
    // orig lea eax,[esi+esi*2] / shl eax,4 loads
    // edx=[eax+ecx+0x54c] / ebp=[eax+ecx+0x550] with
    // enc=ecx unsaved, nextBack=ebp, imm-0 stores;
    // shaped anchor B20R2 inert).  The named opt0
    // base live across both loads and the EI store
    // is the extra live range behind the nextBack
    // spill; indexed loads let the lea/shl temp die
    // at the second load, expected to seat
    // nextBack in ebp and drop push/pop ecx, -3
    // toward 209.  Indexed form was only judged
    // pre-volatile-enc/plain-nextBack/shaped
    // anchor.  Mangling/anchor unchanged.
    // B18R14: register next (orig edx=next held across
    // the loop, esi=cur / ebp=nextBack / ecx=enc;
    // plain next B18R6-R13 obj 208-212 vs orig 209).
    /* B20R17: register opt0 base local for the initial
       next/nextBack loads (obj 207 vs orig 209; orig
       lea eax,[esi+esi*2] / shl eax,4 loads edx=[eax+
       ecx+0x54c] / ebp=[eax+ecx+0x550] off one held
       base, current indexed EU loads recompute the
       scaled index per load and shrink -2). opt0 was
       dropped in B20R3 in the 212-byte spill layout
       and last present pre-nextOpt/m4/plain-tail;
       in the current layout the held base mirrors
       curOpt/nextOpt inside the loop and should
       restore the missing lea/add bytes toward 209.
       Same addresses loaded, semantics identical. */
    /* B20R18: plain opt0 base local, register hint
       dropped (obj 208 vs orig 209 after R17 restored
       register opt0 from 207). Orig holds the initial
       base in caller-saved EAX (lea eax,[esi+esi*2] /
       shl eax,4 / loads [eax+ecx+0x54c/0x550]), never a
       callee-saved seat; the register claim steers opt0
       toward a saved register and shrinks the loop-head
       alignment nop. Plain opt0 was only judged in the
       pre-B20R3 212-byte spill layout, never with
       nextOpt/m4/plain-tail present; dropping the claim
       should seat the base in EAX as orig and restore
       the missing byte toward 209. Same address. */
    /* B20R23: next/nextBack declared (uninitialized) BEFORE opt0,
       assigned from opt0 exactly as before (obj 210 vs orig 209,
       prefix lea vs orig push ebx; opt0/next/nextBack were always
       declared-and-initialized in computation order, so the opt0
       lea hoists ahead of the callee-save pushes).  Split
       declaration/assignment was never tried for next/nextBack;
       claiming their register homes (next=edx, nextBack=ebp) and
       index=esi before the base computation should restore
       push ebx,ebp,esi first as orig and drop the extra byte
       toward 209.  Load order/addresses identical. */
    register unsigned int next;
    register unsigned int nextBack;
    register char *opt0 = /* B20R24: register opt0 in the split-decl layout (register opt0 B20R17/plain B20R18 both predated the B20R23 next/nextBack split declaration, which overshot 208->210 vs orig 209 with prefix lea vs orig push ebx; plain e/nnOpt/m4 axes inert). With next/nextBack homes already claimed, a register opt0 should sequence the callee-save pushes (ebx,ebp,esi) ahead of the base lea as orig and drop the extra byte toward 209. Same base address/loads. */ (char *)(e = enc) + index * 0x30; /* B20R25: e rebound from the volatile enc parameter inside the opt0 initializer (obj 210 vs orig 209, prefix lea vs orig push ebx; e was always bound once as the first statement and opt0 computed from the plain alias, so the base lea hoists ahead of the callee-save pushes). The volatile enc slot read inside the initializer must materialise at this statement, sequencing the entry register saves (push ebx,ebp,esi) ahead of the base computation as orig and dropping the extra byte toward 209; e/opt0 values identical. */
    next = *(unsigned int *)(opt0 + 0x54c);
    // B20R4: register nextBack (opt0 base dropped
    // B20R3 obj 212 vs orig 209, prefix push ecx
    // spill vs orig push ebx,ebp,esi / mov esi,eax;
    // next is register, nextBack plain was the
    // remaining spill claimant).  Orig ebp=nextBack
    // from the second load; the register claim may
    // drop the ecx spill slot and its push.  -3.
    nextBack = *(unsigned int *)(opt0 + 0x550);
    EI(e, 0x18) = (int)index;
    // B18R13: loop condition on oldNext (orig edi=
    // next / test edi,edi before the tail loads,
    // jnz at the end; break-if at the tail
    // B18R10-R12 obj 208 vs orig 209).
    // B18R14: REVERT B18R13 do-while (208 -> 212 vs
    // orig 209); back to the B18R12 break-if tail
    // with oldNext declared in the tail block.
    for (;;) {
        // B18R9: curOpt base pointer local for the
        // price/m_44/m_48 loads (orig edi=cur*0x30+enc,
        // [edi+0x53c]/[edi+0x544]/[edi+0x548], eax=next
        // base; reference enc B18R8 inert, obj 208 vs
        // orig 209.  Partial form only -- all-opt
        // array form B18R5 shrank to 176).
        // B20R10: register curOpt (obj 208 vs orig 209;
        // orig edi=curOpt held for the price/m_44/m_48
        // loads, push edi before the EI store, nop align
        // at the loop head).  Claiming edi for curOpt
        // should restore the push edi placement and the
        // missing byte, +1 toward 209.
        register char *curOpt = (char *)e + index * 0x30;
        if (*(unsigned int *)(curOpt + 0x53c) != 0) {
            /* B20R15: named nextOpt base pointer for the
               next-slot stores (obj 208 vs orig 209;
               register curOpt B20R10, register nnBack
               B20R10F and plain tail B20R14 all inert,
               next base always left as indexed EU(e,
               next*0x30+disp) recomputation).  Orig holds
               eax=next*0x30+enc base for the +0x54c/+0x550/
               +0x53c and inner +0x50c/+0x51c/+0x520 stores;
               a named register base live across the m_4
               test mirrors curOpt/edi on the cur side and
               should restore the missing byte (base lea /
               push-nop placement at the loop head) toward
               209.  next is unchanged inside the block, so
               semantics identical. */
            register char *nextOpt = (char *)e + next * 0x30;
            *(unsigned int *)(nextOpt + 0x54c) = next - 1;
            *(unsigned int *)(nextOpt + 0x550) = 0xffffffff;
            *(unsigned int *)(nextOpt + 0x53c) = 0;
            // B18R7: m_4 test through the shifted
            // (cur*3+0x54)<<4 offset (orig lea ebx,
            // [esi+esi*2+0x54] / shl ebx,4 / cmp
            // [ebx+ecx],0; indexed cur*0x30+0x540 form
            // B18R6 was 208 vs orig 209).
            /* B20R16: named register m4 temp for the
               m_4 test (obj 207 vs orig 209; register
               claims shuffled on index/next/nextBack/
               curOpt/nnBack/tail and nextOpt base
               B20R15 all inert or shrinking, the m_4
               load itself always inline in the cmp).
               A named register load live across the
               test into the inner stores claims the
               ebx seat orig uses for the shifted
               (cur*3+0x54)<<4 offset (lea ebx /
               shl ebx,4 / cmp [ebx+ecx],0), restoring
               the missing push/pop pair (+2 to 209)
               and loop-head alignment.  Same value
               tested, semantics identical. */
            unsigned int m4 = /* B22: plain m4, register hint dropped */
                EU(e, (index * 3 + 0x54) << 4);
            if (m4 != 0) {
                *(unsigned int *)(nextOpt + 0x50c) = 0;
                *(unsigned int *)(nextOpt + 0x51c) =
                    *(unsigned int *)(curOpt + 0x544);
                *(unsigned int *)(nextOpt + 0x520) =
                    *(unsigned int *)(curOpt + 0x548);
            }
        }
        {
            // B18R12: oldNext copy tested before the
            // tail loads/stores (orig edi=next / test
            // edi,edi early, ebx=nextBack copy, stores
            // indexed, esi=edi, jnz at the end; opt0
            // base B18R11 obj 208 vs orig 209, oldNext
            // alone B18R10 overshot pre-opt0).
            // B19R7: upstream Backward rotation with
            // fewer named locals -- nn dropped, next
            // reassigned directly from the oldNext
            // slot load, only nnBack kept (alias-drop
            // B19R6 inert, obj 212 vs orig 209 opening
            // push ecx: that push is a spill slot for
            // nextBack, orig ebp=nextBack held across
            // the loop with enc=ecx unsaved).  The
            // oldNext+nn+nnBack trio's simultaneous
            // live ranges force the nextBack spill;
            // orig reuses edx/ebp themselves for the
            // nn/nnBack loads.  Direct reassignment
            // should seat nextBack in ebp, drop the
            // push/pop ecx slot pair, -3 toward 209.
            // Mangling unchanged, anchor call
            // unchanged.
            // B19R8: nn local restored (the B19R7
            // direct-reassignment rotation hurt
            // 212 -> 227 vs orig 209: enc seated in
            // edx, next in ecx, nextBack spilled to
            // [esp+0x10] behind a push ecx slot).
            // Back to the B19R6 trio form at 212;
            // the new lever is the straight-through
            // anchor34d below (call moved out of the
            // combined anchor34 sum, c070/c4f0
            // precedent): the anchor34 call sourced
            // index from EU(e,0x18) inside a sum
            // expression, skewing the static
            // convention to enc=edx/next=ecx; a
            // straight-through caller should seat
            // index=eax, enc=ecx unsaved, next=edx,
            // nextBack=ebp as orig, dropping the
            // push/pop ecx spill pair, -3 toward
            // 209.  Signature/mangling unchanged.
            register unsigned int oldNext = next;
            /* B20R30: nnOpt tail base dropped, indexed EU accesses
               restored in current layout (obj 227 vs orig 209, prefix
               mov vs orig push ebx; nnOpt base added B20R22 at 208
               but split-decl/register-opt0/e-rebound R23-R25 since
               stacked held bases opt0/curOpt/nextOpt/nnOpt plus
               e/index/next/nextBack/oldNext/nn/nnBack, register
               pressure spilling +18). Removing the nnOpt claimant
               lets the tail slot recompute as indexed addressing,
               dropping spill/reload code toward 209 and restoring
               push ebx prefix. Same addresses/values. */
            register unsigned int nn = EU(e, oldNext * 0x30 + 0x54c);
            register unsigned int nnBack =
                EU(e, oldNext * 0x30 + 0x550);
            EU(e, oldNext * 0x30 + 0x54c) = index;
            EU(e, oldNext * 0x30 + 0x550) = nextBack;
            // B20R5: next/nextBack assigned before index
            // (orig edi=oldNext held, esi=edi last before
            // jnz; index-first may free oldNext early).
            next = nn;
            nextBack = nnBack;
            if ((index = oldNext) == 0) { /* B20R20 */
                break;
            }
        }
    }
    /* B20R14: plain tail local, register hint
       dropped (obj 208 vs orig 209; register tail
       in current form, register claims shuffled on
       index/next/nextBack/curOpt/nnBack before, tail
       never plain).  Dropping the claim lets the
       allocator reload/store through a caller-saved
       temp as orig tail sequence, restoring the
       missing byte toward 209. */
    unsigned int tail = EU(e, 0x550);
    *out = tail;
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
void Func0048F000(float w, float x, float y, float z,
                  float *m00, float *m01, float *m02,
                  float *m10, float *m11, float * volatile m12,
                  float *m20, float * volatile m21, float *m22)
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
    float xy = x * y;
    float wz = w * z;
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
    /* B20R28: named register s02 computed before the
       m20 store (obj mov eax,[esp+0x30] m21 load hoisted
       to +0xa0 into orig fstp st0; s21/s12 got named
       register sums B19R8/B20R12 but the m02 cross sum
       was always inline in its store). A named s02 x87
       live range spanning the m20/m02 stores raises
       stack pressure through the +0xa0 fstp region,
       removing the free slot the volatile m21 load
       hoists into so paired m21/m12 loads stay late at
       +0xb8 as orig, same size. */
    register float s02 = (wy + xz) + (wy + xz);
    *p20 = (xz - wy) + (xz - wy);
    *p02 = s02;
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
    register float yz = y * z;
    register float wx = w * x;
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
    register float s21 = (wx + yz) + (wx + yz); /* B20R27: s21 doubled as (t)+(t) like s12 and every cross sum (2.0f*(wx+yz) in every named-s21 form; obj m21 load hoisted to +0xa0 into orig fstp st0, orig paired m21/m12 loads at +0xb8 after the s21 doubling). The self-add form keeps the sum as an x87 temp duplicated via fld st0/fadd st0,st0 through the +0xa0 region, removing the free fstp slot the volatile m21 load hoists into so paired loads stay late as orig, same size. 2*sum and sum+sum are bit-identical for float. */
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
    float *tail[2] = { m21, m12 };
    *tail[0] = s21;
    register float s12 = (yz - wx) + (yz - wx);
    *tail[1] = s12;
}

// ---- SA-MP member with EH frame ----

// BitStream shape (size 0x114, as in smallfuncs21 CBit21)
struct CBit34 {
    int m_0;
    char _pad[0x0c - 0x04];
    unsigned char *m_c;
    char _pad2[0x114 - 0x10];
    CBit34();
    ~CBit34();
    void Method0044DF40(char *data, int bits, int flag);
};

struct CNet34 {
    void Send00493C10(const char *rpc, CBit34 *bs, int id, int type);
};

extern CNet34 *g_004FC438;
extern char g_sz004BF210[];

// 0x0048f600
#pragma pack(push, 1)
struct CUnk0048F600 {
    char _pad[0xd5];
    unsigned short m_d5;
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
    register CEnc34 *pool = (CEnc34 *)(*(void **)EP(g_004FC438, 8));
    register int i = 0;
    // B19R1: guard compared against i (orig xor
    // esi,esi / cmp edi,esi / jz; if (!pool) test
    // form through B18R14, obj 271 vs orig 268).
    if (pool == (CEnc34 *)i) {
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
        unsigned short x = m_d5;  // B19R14
        bs.Method0044DF40((char *)&x, 0x10, 1);
        {
            // B18R11: count declared at its load point
            // inside the EH scope (orig push ebx only
            // after the pool test, ebx=count loaded
            // after the Write16 call; count predeclared
            // before the pool test B18R1-R10 obj 271
            // vs orig 268).
            register int count = /* B20R21: register count at its load point (register count only ever predeclared before the pool test/bs R9/B21R1, plain at the load point since B18R11/B20R10F; obj 270 vs orig 268, orig ebx=count loaded after the Write16 call, frame 0x118). Claiming ebx exactly where count is loaded, inside the EH scope, should seat count in ebx without the predeclared form's spill/frame growth, -2 toward 268. EH scope and load point unchanged. */
                EI(pool, 0x30d50);
            // B18R6: guard + do-while loop shape (orig
            // test ebx,ebx / jl exit with i=0 known,
            // body, inc esi / cmp esi,ebx / jle; the
            // for form B18R1-R5 was 271 vs orig 268).
            // B18R7: guard on count alone (orig test
            // ebx,ebx / jl exit with i=0 known, body
            // head cmp si,1000; if (i <= count) guard
            // B18R6 was 271 vs orig 268).
            if (count >= 0) do {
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
                void **slot = (void **)EP(
                    pool, 0x24de4 + (unsigned short)i * 4);
                /* B20R25: merged slot/player guard (obj 270 vs orig 268; the two early-continue tests if(!*slot)/if(!player) were separate in every form, while only the id/flag pair got merged flat-&& B20R24 / nested B20R23). Loading player2 before the combined test removes one continue jump to the loop tail, expected -2 toward 268; player2 slot is in the pool's parallel array so the load is always mapped, and Send still requires both nonzero. EH scope (CBit34 bs) unchanged. */
                void *player = slot[0x3e8];
                /* B20R18: plain player, register hint
                   dropped (obj 274 vs orig 268, frame/
                   count spill; prior axes x forms, slot
                   forms, flag/id claimant drops B20R16/
                   B20R17, count decl split).  Orig
                   player2 lives only in caller-saved eax
                   for test + flag load; the register
                   hint (present since B18R10, plain only
                   in pre-slot shapes) claims a callee-
                   saved seat colliding with count=ebx,
                   spilling it (+6).  Plain player should
                   stay in eax, seat count in ebx and
                   shrink frame toward 268. */
                /* B20R28: nested-positive slot/player guard
                   (obj 270 vs orig 268; slot/player were separate
                   continues, merged flat B20R25, negated && B20R27,
                   all inert, while id/flag got nested-positive
                   B20R23). Nesting id/flag/Send inside
                   if (*slot && player) removes the continue jump
                   to the loop tail, expected -2 toward 268;
                   short-circuit order and Send condition
                   identical, EH scope unchanged. */
                if (*slot && player) {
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
                register unsigned short id = m_d5; /* B20R26: register id (obj 270 vs orig 268; x/slot/player/flag/count claimant axes and merged/flat guards B20R23-B20R25 all tried, id itself was only ever plain ushort B18R5/B20R22 or dropped B20R17, never register-claimed). Orig loads m_d5 once into cx, cmp cx,1000, movzx ecx,cx feeding the flag SIB; a register claim on the word local should keep that single cx live range instead of a reload/second movzx behind the +2, -2 toward 268. Same value, EH scope unchanged. */ /* B20R22: ushort id local restored in the current layout (id dropped B20R17 when obj was 274 with count spill/frame growth; since then plain player B20R18, plain flag B20R16 and register count at load point B20R21 brought obj to 270 vs orig 268, and id was never present with that seating). Orig loads m_d5 once: mov cx,[ebp+0xd5] / cmp cx,1000 / movzx ecx,cx feeding the flag SIB; two inline member reads can reload, a single ushort id CSEs to the orig one-load shape, expected -2 toward 268. Same value at both uses. */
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
                if (id < 1000 &&
                    ((CPlayer34 *)player)->m_flag[id]) {
                // B18R12: flag through id-offset base
                // (orig movzx ecx,cx / mov dl,[ecx+eax+
                // 0x28dd] SIB; EB(player,0x28dd+id)
                // B18R5-R11 obj 271 vs orig 268).
                // B19R4: int flag (second +1 of the
                // -2 dose correction above; unsigned
                // char flag gave mov dl,[...] / test
                // dl,dl, an int flag forces movzx
                // edx,byte [...] / test edx,edx, one
                // byte longer, toward orig 268).
                // B19R8: unsigned char flag restored
                // (int flag B19R4 was a +1 size dose;
                // orig mov dl,[ecx+eax+0x28dd] / test
                // dl,dl, and the x aggregate above now
                // supplies the size, see its note).
                // B19R9: register flag (plain unsigned
                // char flag B19R8 folded to cmp byte
                // [...],0 vs orig mov dl,[ecx+eax+
                // 0x28dd] / test dl,dl; the register
                // claim should materialize dl and test
                // it as orig, +1 toward 268).
                /* B20R16: plain flag, register hint
                   dropped (obj 274 vs orig 268; orig
                   flag is caller-saved dl, mov dl,[ecx+
                   eax+0x28dd]/test dl,dl, while count=
                   ebx -- a register byte local claims
                   bl, colliding with count's ebx seat
                   and spilling it, +6/frame growth;
                   plain flag was only tried pre-slot-
                   form B19R8, register flag B19R9 onward
                   in every later shape). */
                    g_004FC438->Send00493C10(g_sz004BF210, &bs, i, 2);
                }
                }
            } while (++i <= count);
        }
        memset(EP(this, 0x21), 0, 0x23 * 4 + 3); /* B20R30: merged zeroing (obj 270 vs orig 268; byte store at 0x21 plus memset at 0x22 in every form, guard/claimant/struct-view axes inert). One memset from 0x21 length 0x8f zeroes exactly the same bytes 0x21..0xaf, dropping the separate byte-store instruction behind the +2 toward 268. EH scope unchanged. */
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
    unsigned int *prices = (unsigned int *)(enc + 0x30d34);
    unsigned int symbol = (unsigned char)enc[0x80];
    unsigned short *probs =
        (unsigned short *)(enc + idx * 0x600);
    return (int)Func0048C070(probs, symbol, prices);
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
    Func0048C6A0(index, enc, out);
    return (int)EU(enc, 0x18);
}
