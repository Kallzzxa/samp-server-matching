// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1):
// TU-split recovery (batch 17 round 1) for two stubborn
// regressions formerly in src/smallfuncs37.cpp part C:
//   0x0040da70 sqlite3VdbeSerialGet (obj 508 vs orig 436)
//   0x00419820 displayP4           (obj 740 vs orig 726)
// Both bodies are byte-for-byte the matched 9570277 form and
// matched there as static register-argument functions
// (0x40da70: eax=type, ecx=buf, esi=out; 0x419820: eax=pOp,
// stack zTemp/nTemp). At 9570277 their ONLY caller was the
// combined Anchor37F4 sum at the end of the TU, calling them
// with the same-value argument pattern
// Func0040DA70_37C((unsigned int)i, (const unsigned char *)p,
// (CUnk0040DA70 *)p) and (Func00419820_37C((CUnk00419820 *)p,
// (char *)p, i) != 0), plus a token local. Batch 16 replaced
// that with per-callee anchors taking distinct named parameters
// (hdr/buf/out, op/buf/n) interleaved between the definitions;
// that flipped both to a stack-arg1 convention. This file
// restores the 9570277 apparatus in the split TU: definitions
// first, one combined anchor after both, same-value (p, i)
// argument pattern, token local. Anchor renamed Anchor37F4_37B
// only to avoid a duplicate extern symbol with
// src/smallfuncs37.cpp.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHPBEIPAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,/Ob1
// samp-server,0x00419820,?Func00419820_37C@@YAPADPAUCUnk00419820@@PADH@Z,src/sqlite37b.cpp,
#include <string.h>
#pragma intrinsic(memcpy)

// ---- callees (moved from smallfuncs37.cpp part C shared decls) ----
int __fastcall Helper00408380_37C(const char *s); // sqlite3Strlen30 (ecx)
char *Helper004189F0_37C(int n, char *buf, const char *fmt, ...);
int Helper00408340_37C(double v);               // sqlite3IsNaN


// ---- round 2: shaped dummy statics recreating the preceding
// Anchor37F4 terms of 9570277, in their original definition
// order (403AA0/405120/4053D0/405F60 before DA70, 410A30
// between DA70 and 19820, 41C8B0 after 19820). Bodies mimic
// each callee's first parameter uses; noinline, not units.
static __declspec(noinline) int Dummy00403AA0_37B(int addr, char type,
                                                  char sign, void *amx,
                                                  int width)
{
    if (type == 'c')
        return addr + width;
    if (sign == '-')
        return *(int *)amx - width;
    return addr - width + type;
}
static __declspec(noinline) int Dummy00405120_37B(int *cells, void *f,
                                                  int utf8)
{
    int v = cells[0];
    if (!v)
        return 0;
    if (utf8 && v >= 0x80)
        return v + *(int *)f;
    return v + utf8;
}
static __declspec(noinline) char *Dummy004053D0_37B(char *src, char *dst,
                                                    unsigned int size)
{
    char *p = src;
    if (strlen(p) + 1 >= size)
        return 0;
    strcpy(dst, p);
    return dst;
}
static __declspec(noinline) int Dummy00405F60_37B(int *src, int *dst,
                                                  int offset, int length)
{
    if ((unsigned int)*src > 0xffffff) {
        dst[offset >> 2] = src[length];
        return 0;
    }
    dst[offset] = src[0];
    return length;
}

// ---- 0x0040da70 (sqlite3VdbeSerialGet; eax=type, ecx=buf, esi=out) ----
struct CUnk0040DA70 {
    __int64 m_0;                // u.i
    double m_8;                 // u.r
    void *m_10;
    void *m_14;                 // z
    int m_18;                   // n
    unsigned short m_1c;        // flags
    char _pad[2];
    void *m_20;                 // zMalloc
};

// Round 9: R8 volatile type inert (obj still 508 vs orig
// 484; type stack-seated in EBP, push/pop ebp in case
// exits, case 4/6-7 movsx form vs orig xor eax,eax /
// mov ah,[ecx] / mov al,[ecx+1]). Revert to the exact
// matched 9570277 body (plain type, switch(type) direct).
// New lever is the caller apparatus below: sole caller is
// again the combined Anchor37F4_37B sum with the DA70 term
// in its original position and same-value (i,p,p) args --
// that combination has not run under the /Ob1 unit flag
// (R2 combined anchor was /Ob2; /Ob1 arrived R5, after
// which every round used dedicated/born-in-eax callers).
// Orig convention eax=type / ecx=buf / esi=out, type
// copied EAX->EBX once at entry and never reloaded.
// Batch 18 R1: volatile buf/out params (type plain; R8
// volatile type was inert at 508). Orig seats buf=ECX,
// out=ESI, type=EAX->EBX; pinning buf/out homes should let
// type take EAX instead of stack-seated EBP. Mangling
// becomes ?Func0040DA70_37C@@YAHIRBERAUCUnk0040DA70@@@Z
// (coordinator row update; verify via missing-sym diag).
// B18R6: plain params, direct use, no aliases (switch
// on type R5, register aliases R2/R3, volatile buf/out
// R1 all 508/484, type stack-seated in ebp).  This is
// the exact matched 9570277 body shape under the
// current combined anchor + /Ob1 flag -- that exact
// combination has not been judged; orig convention
// eax=type / ecx=buf / esi=out, type copied eax->ebx.
// COORDINATOR units.csv:
// ?Func0040DA70_37C@@YAHIRBERAUCUnk0040DA70@@@Z ->
// ?Func0040DA70_37C@@YAHIPBEPAUCUnk0040DA70@@@Z
// B18R7: register hints on all three parameters (plain
// params R6, switch-on-type R5, register aliases R2/R3,
// volatile buf/out R1 all 508/484, type stack-seated in
// ebp with push/pop case exits).  Orig convention
// eax=type (mov ebx,eax once) / ecx=buf / esi=out; a
// register parameter hint speaks to the static
// convention seating directly, unlike body aliases.
// Mangling unchanged.
// B18R10: upstream sqlite3VdbeSerialGet parameter order
// (buf, type, out), plain params (register hints R7,
// loop caller R9, token-sourced type R8 all 508/484,
// type stack-seated in ebp).  Orig seating ecx=buf /
// eax=type (mov ebx,eax) / esi=out is the static-
// convention assignment for that order, not (type,buf,
// out).  Mangling ?Func0040DA70_37C@@YAHPBEIPAU
// CUnk0040DA70@@@Z (coordinator row update).
// B18R11 optimize("y",on) was inert (508/484):
// dropped.  B18R12: sole caller again -- the R9
// loop-shaped second caller is deleted below,
// leaving only the combined Anchor37F4_37B sum
// calling DA70 in the R10 upstream parameter order
// (buf, type, out).  Upstream order was only ever
// judged with two callers, sole caller only with
// the old (type, buf, out) order; the static-
// convention inference over one call site should
// seat eax=type (orig mov ebx,eax) / ecx=buf /
// esi=out instead of stack-seating type in ebp.
// Mangling unchanged.
// B18R13: register hint on the type parameter alone
// in the R10 upstream order under the R12 sole caller
// (sole caller R12 inert 508/484; register hints on
// all three params R7 were in the old (type,buf,out)
// order with a different caller).  Orig seating
// eax=type (mov ebx,eax once) / ecx=buf / esi=out,
// type never stack-seated in ebp; hinting only type
// speaks to that seating without forcing buf/out
// into callee-saved seats.  Mangling unchanged;
// 419820 anchor untouched.
// B18R14: optimize("s",on) scoped to DA70 only,
// restored after (register type R13, sole caller
// R12, upstream order R10 all inert 508/484, type
// stack-seated in ebp).  Favor-size speaks to the
// static-convention seating: orig eax=type (mov
// ebx,eax once) / ecx=buf / esi=out with no ebp
// push/pop in case exits.  Mangling unchanged;
// 419820 anchor untouched.
// B18R15: s-on 508->441/484, pragma reverted
// B19R2: R1 upstream 16-bit-chunk form regressed
// 508->540 vs orig 484, reverted to hi/lo below.
// Param order back to (type, buf, out), plain, no
// register hint: orig seating eax=type (mov ebx,eax)
// / ecx=buf / esi=out is the static-convention
// assignment for THIS order (arg1 eax, arg2 ecx,
// arg3 edx->esi live across the case-7 call); the
// R10 upstream order seats buf in eax by convention
// and type fell to stack-seated ebp (push ebp prefix
// vs orig push ebx).  Anchor below passes
// (token, p, p) same-value as at matched 9570277.
// COORDINATOR units.csv: symbol ->
// ?Func0040DA70_37C@@YAHIPBEPAUCUnk0040DA70@@@Z and
// drop the /Ob1 flag on this row (matched form was
// /Ob2; /Ob1 arrived after the TU split and every
// /Ob1 round stack-seated type at 508+).
// B19R3: out by reference (R2 dose -- param order
// back to (type, buf, out), /Ob1 dropped -- still
// obj 508 vs orig 484, type stack-seated in ebp;
// every pointer-param form in B18/B19 rounds was
// 508). Orig seating eax=type (mov ebx,eax once) /
// ecx=buf / esi=out, push ebx / push edi only, esi
// never saved. A reference third parameter is a
// different parameter kind for the static-
// convention seating inference: the reference
// value itself is what must live in esi across
// every case exit, which should seat type in eax
// and buf in ecx instead of stack-seating type.
// Body accesses are out. form; anchor passes
// *(CUnk0040DA70 *)p. COORDINATOR units.csv:
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHIPBEAAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
// B19R4: buf by reference as well as out (R3
// out-by-reference still obj 508 vs orig 484, type
// stack-seated in ebp; every pointer-param form in
// B18/B19 was 508).  Two reference parameters are a
// different parameter-kind mix for the static-
// convention seating inference: both reference
// values must live in registers (orig ecx=buf /
// esi=out across every case exit), which should
// seat type in eax (orig mov ebx,eax once) instead
// of stack-seating it in ebp with push/pop case
// exits (-24).  Body reads through a plain alias
// b = &buf; anchor passes *(const unsigned char *)p.
// COORDINATOR units.csv:
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHABEAAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
// B19R5: type by const reference as well (R4
// buf+out references still obj 508 vs orig 484,
// type stack-seated in ebp; every value-param
// form in B18/B19 was 508).  All three parameters
// references is a new parameter-kind mix for the
// static-convention seating inference: the type
// reference value should seat in eax (orig push
// ebx / mov ebx,eax becomes mov ebx,[eax], same
// size) with buf in ecx and out in esi, instead
// of stack-seating type in ebp with push/pop
// case exits (-24).  Body copies *type into a
// plain local t once and switches on t; anchor
// passes its token local.  COORDINATOR units.csv:
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHABHABEAAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
// B19R9: type by value again, buf/out stay references
// (R8 all-reference + register copy + flat case 4 is
// same-size 484 and cases 0-5 byte-identical; the only
// diff is the type home: obj push ebx/push edi/mov
// edi,[eax] (reference deref) vs orig push ebx/mov
// ebx,eax/cmp ebx,11/push edi, and case 6/7 + default
// temps rotate off edi vs ebx). Orig type arrives as a
// value in eax -- upstream sqlite3VdbeSerialGet takes
// serial_type by value. The type-value/buf+out-ref mix
// was last judged at B19R4 (508) with the old hi/lo
// body; with the R7 x/y + R8 flat-case-4 body and the
// register copy, value type should seat eax->ebx and
// free edi/ebp for the case 6/7 temps. Anchor passes
// token (int) unchanged. COORDINATOR units.csv:
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHHABEAAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
// B19R10: R9 value type REGRESSED 484 -> 496 vs orig
// 484 (type stack-seated [esp+0xc]->ebp, push/pop ebp
// in case exits).  Revert to the R8 all-reference form
// (same-size 484, cases 0-5 byte-identical) plus ONE
// new lever: declaration order -- register type copy
// BEFORE the buf alias.  R8 obj push ebx/push edi/mov
// edi,[eax]/cmp edi,11 (type=edi, ebx claimed first
// by the buf-alias live range) vs orig push ebx/mov
// ebx,eax/cmp ebx,11/push edi (type=ebx, edi temp
// pushed after the dispatch compare).  Declaring the
// type copy first should seat type in ebx and move
// the edi push after cmp, un-rotating case 6/7 and
// default temps.  PRIMARY coordinator action is the
// upstream adoption row instead (this is verbatim
// sqlite3VdbeSerialGet, SQLITE_PRIVATE static in
// src/sqlite/sqlite3.c, neighbours SerialTypeLen
// 0x40d9a0 / SerialPut 0x40d9c0 already adopted from
// that TU and matching; SerialGet itself was never
// rowed there):
// samp-server,0x0040da70,_sqlite3VdbeSerialGet,src/sqlite/sqlite3.c,/Ob1
// Fallback row if keeping this TU's shape:
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHABHABEAAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
static int Func0040DA70_37C(const int &typeRef,
                            const unsigned char &bufRef,
                            CUnk0040DA70 &out)
{
    // B19R10: type copy declared before buf alias
    // (see note above); B19R8 register signed copy,
    // default len keeps the unsigned cast for the shr.
    register int type = typeRef;
    const unsigned char *buf = &bufRef;
    // Batch 18 R3: R2 register aliases inert (508/484).
    // Drop register from the buf alias only: orig buf
    // stays in caller-saved ECX (never preserved), so a
    // register hint forcing a callee-saved seat for b
    // adds push/pop in case exits. t=EBX/o=ESI hints kept.
    // B18R5: R4 flat-shift form REGRESSED 508 -> 552/484;
    // reverted to nested hi/lo below. Fresh twist: switch
    // on the type parameter itself (t alias kept only for
    // case 6-9/default reads) -- orig copies eax->ebx once
    // and dispatches on ebx; switching on the alias gave
    // stack-seated type in ebp with push/pop case exits.
    switch (type) {
    case 0:
    case 10:
    case 11:
        out.m_1c = 1;
        return 0;
    case 1:
        out.m_0 = (signed char)buf[0];
        out.m_1c = 4;
        return 1;
    case 2:
        out.m_0 = ((signed char)buf[0] << 8) | buf[1];
        out.m_1c = 4;
        return 2;
    case 3:
        out.m_0 = (((signed char)buf[0] << 8) | buf[1]) << 8 | buf[2];
        out.m_1c = 4;
        return 3;
    case 4:
        // B19R8: upstream sqlite3VdbeSerialGet case 4
        // flat unsigned form (nested signed hi/lo was
        // the remaining body delta: orig movzx edx,
        // buf[2] / xor eax / mov ah,buf[0] / pop edi /
        // pop ebx / mov al,buf[1] / movzx ecx,buf[3] /
        // shl/or/shl/or/cdq; obj nested form emitted
        // extra movzx/shl pairs and a late pop edi).
        // Flat shifts only here -- cases 1-3 nested
        // forms already byte-match orig blocks, and
        // B18R5 all-flat regressed.  Predict -4..-8
        // toward orig 484.
        out.m_0 = (buf[0] << 24) | (buf[1] << 16)
                  | (buf[2] << 8) | buf[3];
        out.m_1c = 4;
        return 4;
    case 5: {
        // B19R7: upstream sqlite3VdbeSerialGet x/y
        // form (src/sqlite/sqlite3.c case 5/6/7: u64 x
        // high half, u32 y low half, x=(x<<32)|y) +
        // len local in default below.  All-reference
        // params (B19R5) moved 508 -> 496 vs orig 484;
        // the hi/lo nested-shift body is the remaining
        // +12.  Flat shifts for cases 1-4 stay out
        // (B18R5 flat form regressed to 552); only the
        // upstream x/y halves and default len change,
        // expected -12 toward orig.
        unsigned __int64 x = ((signed char)buf[0] << 8) | buf[1];
        unsigned int y = (buf[2] << 24) | (buf[3] << 16)
                         | (buf[4] << 8) | buf[5];
        x = (x << 32) | y;
        out.m_0 = (__int64)x;
        out.m_1c = 4;
        return 6;
    }
    case 6:
    case 7: {
        unsigned __int64 x = (buf[0] << 24) | (buf[1] << 16)
                             | (buf[2] << 8) | buf[3];
        unsigned int y = (buf[4] << 24) | (buf[5] << 16)
                         | (buf[6] << 8) | buf[7];
        x = (x << 32) | y;
        if (type == 6) {
            out.m_0 = (__int64)x;
            out.m_1c = 4;
        } else {
            *(unsigned __int64 *)&out.m_8 = x;
            out.m_1c = (unsigned short)(Helper00408340_37C(out.m_8)
                                         ? 1 : 8);
        }
        return 8;
    }
    case 8:
    case 9:
        out.m_0 = type - 8;
        out.m_1c = 4;
        return 0;
    default: {
        // B19R7: upstream len local (see case 5 note);
        // orig returns len in eax without reloading
        // out.m_18, store order z/n/xDel/flags.
        unsigned int len = ((unsigned int)type - 12) / 2; // B19R8: unsigned cast, see type copy above
        out.m_14 = (void *)buf;
        out.m_18 = (int)len;
        out.m_20 = 0;
        out.m_1c = (unsigned short)((type & 1) ? 0x1002 : 0x1010);
        return (int)len;
    }
    }
}



static __declspec(noinline) int Dummy00410A30_37B(const char *z, int *token)
{
    switch (z[0]) {
    case ' ':
    case '\t':
        *token = 0x95;
        return 1;
    case '-':
        *token = 0x57;
        return 1;
    default:
        *token = (unsigned char)z[0];
        return 0;
    }
}

// ---- 0x00419820 (displayP4; eax=pOp, stack zTemp, nTemp) ----
struct CColl37C {
    char *m_0;                  // zName
};

struct CKeyInfo37C {
    char _pad[6];
    unsigned short m_6;         // nField
    char *m_8;                  // aSortOrder
    CColl37C *m_c[1];           // aColl
};

struct CFuncDef37C {
    short m_0;                  // nArg
    char _pad[0x18 - 2];
    char *m_18;                 // zName
};

struct CVtab37C {
    char _pad[8];
    void **m_8;
};

struct CMem37C {
    __int64 m_0;                // u.i
    double m_8;                 // u.r
    void *m_10;
    char *m_14;                 // z
    int m_18;
    unsigned short m_1c;        // flags
};

struct CUnk00419820 {
    char _pad[1];
    signed char m_1;            // p4type
    char _pad2[0x10 - 2];
    void *m_10;                 // p4
};

// Round 5: faithful upstream displayP4 form (R4 dword stores +
// born-in-eax anchor overshot 740 -> 704 vs orig 726; R2 case
// reorder alone grew to 768). Orig evidence for upstream form:
// zP4 local reusing the zTemp arg slot (mov ebp,[esp+0x14] /
// mov [esp+0x14],ebp prolog, mov eax,[esp+0x20] reloads at case
// ends), keyinfo block emitted first, memcpy ",..."/",nil"
// dword stores with break into the shared buf[i++]=')' tail,
// breaks + single return zP4 instead of early returns. Case
// order is upstream: keyinfo, collseq, funcdef, int64, int32,
// real, mem, vtab, intarray, subprogram, default.
// DA70 above is intentionally unchanged this round: its fifth
// hypothesis is the coordinator /Ob1 flag row (both functions
// are SQLite amalgamation code; all 923 sqlite3.c rows are
// /Ob1, this TU currently compiles /Ob2).
static char *Func00419820_37C(CUnk00419820 *op,
                                                    char *buf, int n)
{
    char *zP4 = buf;
    switch (op->m_1) {
    case -17:
    case -6: {
        int i, j;
        CKeyInfo37C *key = (CKeyInfo37C *)op->m_10;
        Helper004189F0_37C(n, buf, "keyinfo(%d", (int)key->m_6);
        i = Helper00408380_37C(buf);
        for (j = 0; j < key->m_6; j++) {
            CColl37C *coll = key->m_c[j];
            if (coll) {
                int len = Helper00408380_37C(coll->m_0);
                if (i + len > n - 6) {
                    memcpy(buf + i, ",...", 4);
                    break;
                }
                buf[i++] = ',';
                if (key->m_8 && key->m_8[j])
                    buf[i++] = '-';
                memcpy(buf + i, coll->m_0, len + 1);
                i += len;
            } else if (i + 4 < n - 6) {
                memcpy(buf + i, ",nil", 4);
                i += 4;
            }
        }
        buf[i++] = ')';
        buf[i] = 0;
        break;
    }
    case -4:
        Helper004189F0_37C(n, buf, "collseq(%.20s)",
                           ((CColl37C *)op->m_10)->m_0);
        break;
    case -5: {
        CFuncDef37C *def = (CFuncDef37C *)op->m_10;
        Helper004189F0_37C(n, buf, "%s(%d)", def->m_18, (int)def->m_0);
        break;
    }
    case -13:
        Helper004189F0_37C(n, buf, "%lld", *(__int64 *)op->m_10);
        break;
    case -14:
        Helper004189F0_37C(n, buf, "%d", (int)op->m_10);
        break;
    case -12:
        Helper004189F0_37C(n, buf, "%.16g", *(double *)op->m_10);
        break;
    case -8: {
        CMem37C *mem = (CMem37C *)op->m_10;
        if (mem->m_1c & 2)
            zP4 = mem->m_14;
        else if (mem->m_1c & 4)
            Helper004189F0_37C(n, buf, "%lld", mem->m_0);
        else if (mem->m_1c & 8)
            Helper004189F0_37C(n, buf, "%.16g", mem->m_8);
        else
            zP4 = "(blob)";
        break;
    }
    case -10: {
        // Round 6: explicit mod local -- orig seats vtab in
        // EDX, mod in EAX, *mod in ECX and reloads n into EDX
        // before the pushes; R5 field-form collapsed vtab/mod
        // into EAX with *mod in EDX and n reloaded into EAX
        // after the pushes (only remaining code diffs in this
        // function besides the intarray/program n-register
        // coin flips and the trailing pad+jump table).
        CVtab37C *vtab = (CVtab37C *)op->m_10;
        void **mod = vtab->m_8;
        Helper004189F0_37C(n, buf, "vtab:%p:%p", mod, *mod);
        break;
    }
    case -15:
        Helper004189F0_37C(n, buf, "intarray");
        break;
    case -18:
        Helper004189F0_37C(n, buf, "program");
        break;
    default:
        zP4 = (char *)op->m_10;
        if (!zP4) {
            zP4 = buf;
            buf[0] = 0;
        }
        break;
    }
    return zP4;
}

// ---- batch 10 F4 anchor: keep the static register-arg functions
// above emitted as COMDATs (VC7.1 /O2 static convention: arg1 in
// EAX, arg2 in ECX, arg3 in EDX, rest on the stack, plain RET).
// Combined-sum shape and same-value (p, i) arguments verbatim
// from the matched 9570277 Anchor37F4.
static __declspec(noinline) int Dummy0041C8B0_37B(int regPrev,
                                                  void *pParse, void *p,
                                                  void *pIn, void *pDest,
                                                  int regReturn,
                                                  void *pKeyInfo,
                                                  int p4type, int iBreak)
{
    if (regPrev)
        return regPrev + regReturn + p4type + iBreak +
               *(int *)pParse + *(int *)p + *(int *)pIn +
               *(int *)pDest + *(int *)pKeyInfo;
    return regReturn - iBreak;
}

// Round 9 anchor: exact 9570277 Anchor37F4 shape restored
// for DA70 (combined sum, DA70 term in its original
// position between the 405F60 and 410A30 terms, same-value
// (i,p,p) arguments, token local), now under the /Ob1 unit
// flag -- a combination not yet run (see DA70 note above).
// The 419820 term is NOT restored here: matched 419820
// keeps its dedicated anchor37_19820 caller below as its
// sole caller, untouched. R6/R7 dedicated DA70 callers
// (anchor37_da70/b/c, born-in-eax type) deleted: they left
// obj at 508 in both rounds.
extern void *Helper00419820_op_37B(void);

int Anchor37F4_37B(void *p, int i)
{
    int token = i;
    return Dummy00403AA0_37B(i, (char)i, (char)i, p, i) +
           Dummy00405120_37B((int *)p, p, i) +
           (Dummy004053D0_37B((char *)p, (char *)p, (unsigned int)i) != 0) +
           Dummy00405F60_37B((int *)p, (int *)p, i, i) +
           // B18R8: type sourced from the token local
           // (register params R7, plain R6, volatile R1
           // all 508/484, type stack-seated in ebp).
           // A local-sourced first argument changes the
           // static-convention seating inference so type
           // takes eax (orig mov ebx,eax), buf ecx,
           // out esi.  Mangling unchanged; 419820 anchor
           // untouched.
           // B19R5: token lvalue directly for the
           // const int& type parameter (no cast
           // temporary); see DA70 note above.
           Func0040DA70_37C(token,
                            *(const unsigned char *)p,
                            *(CUnk0040DA70 *)p) +
           Dummy00410A30_37B((const char *)p, &token) +
           Dummy0041C8B0_37B(i, p, p, p, p, i, p, i, i) +
           token;
}

// Matched 419820 dedicated caller -- unchanged since R6,
// do not disturb (see Round 9 note above).
char *anchor37_19820(char *buf, int n)
{
    return Func00419820_37C((CUnk00419820 *)Helper00419820_op_37B(),
                            buf, n);
}
