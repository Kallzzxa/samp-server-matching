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
// samp-server,0x0040da70,?Func0040DA70_37C@@YAHIPBEPAUCUnk0040DA70@@@Z,src/sqlite37b.cpp,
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
static int Func0040DA70_37C(unsigned int type,
                                                  const unsigned char *volatile buf,
                                                  CUnk0040DA70 *volatile out)
{
    // Batch 18 R3: R2 register aliases inert (508/484).
    // Drop register from the buf alias only: orig buf
    // stays in caller-saved ECX (never preserved), so a
    // register hint forcing a callee-saved seat for b
    // adds push/pop in case exits. t=EBX/o=ESI hints kept.
    register unsigned int t = type;
    const unsigned char *b = buf;
    register CUnk0040DA70 *o = out;
    switch (t) {
    case 0:
    case 10:
    case 11:
        o->m_1c = 1;
        return 0;
    case 1:
        o->m_0 = (signed char)b[0];
        o->m_1c = 4;
        return 1;
    case 2:
        o->m_0 = ((signed char)b[0] << 8) | b[1];
        o->m_1c = 4;
        return 2;
    // B18R4: faithful upstream sqlite3VdbeSerialGet shift
    // forms for cases 3-7 (nested shift/or hi/lo split was
    // 508/484, case 4/6-7 movsx form vs orig xor eax,eax /
    // mov ah,[ecx] / mov al,[ecx+1] byte packing, case 5
    // xor ebx,ebx / or ebx,eax hi word).  The flat
    // (signed char)b[0]<<24 | b[1]<<16 | ... expressions
    // are the source shape VC7.1 packs into ah/al and
    // zero-register or-combines; anchor/volatile params
    // unchanged, mangling unchanged.
    case 3:
        o->m_0 = ((signed char)b[0] << 16) | (b[1] << 8) | b[2];
        o->m_1c = 4;
        return 3;
    case 4:
        o->m_0 = ((__int64)(signed char)b[0] << 24) |
                 (b[1] << 16) | (b[2] << 8) | b[3];
        o->m_1c = 4;
        return 4;
    case 5:
        o->m_0 = ((__int64)(signed char)b[0] << 40) |
                 ((__int64)b[1] << 32) | (b[2] << 24) |
                 (b[3] << 16) | (b[4] << 8) | b[5];
        o->m_1c = 4;
        return 6;
    case 6:
    case 7: {
        __int64 v = ((__int64)(signed char)b[0] << 56) |
                    ((__int64)b[1] << 48) |
                    ((__int64)b[2] << 40) |
                    ((__int64)b[3] << 32) | (b[4] << 24) |
                    (b[5] << 16) | (b[6] << 8) | b[7];
        if (t == 6) {
            o->m_0 = v;
            o->m_1c = 4;
        } else {
            *(__int64 *)&o->m_8 = v;
            o->m_1c = (unsigned short)(Helper00408340_37C(o->m_8)
                                         ? 1 : 8);
        }
        return 8;
    }
    case 8:
    case 9:
        o->m_0 = t - 8;
        o->m_1c = 4;
        return 0;
    default:
        o->m_14 = (void *)b;
        o->m_18 = (t - 12) >> 1;
        o->m_20 = 0;
        o->m_1c = (unsigned short)((t & 1) ? 0x1002 : 0x1010);
        return o->m_18;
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
           Func0040DA70_37C((unsigned int)i, (const unsigned char *)p,
                            (CUnk0040DA70 *)p) +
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
