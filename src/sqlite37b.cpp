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

// Round 8: R7 three shaped callers inert (obj 508 vs orig
// 484 incl. jump table; type stack-seated in EBP with
// push/pop ebp in every case exit, case 4/6-7 movsx form).
// Orig copies type EAX -> EBX at entry (push ebx / mov
// ebx,eax / cmp ebx,0xb) and never reloads it, even across
// the IsNaN call in case 7 (cmp ebx,6) -- a single early
// read into a callee-saved seat. Make type top-level
// VOLATILE (mangling stays I, cf. volatile int = H at
// matched 0x489c40): the volatile parameter home cannot be
// rematerialised per exit, forcing one prolog read into
// EBX and dropping the ebp push/pop pairs (~24 bytes =
// the whole size delta). Copied once to plain local t so
// case 7/8-9/default reuse the register seat instead of
// re-reading the volatile home. Buf/out, callers and the
// matched 419820 below are untouched.
static int Func0040DA70_37C(volatile unsigned int type,
                                                  const unsigned char *buf,
                                                  CUnk0040DA70 *out)
{
    unsigned int t = type;
    switch (t) {
    case 0:
    case 10:
    case 11:
        out->m_1c = 1;
        return 0;
    case 1:
        out->m_0 = (signed char)buf[0];
        out->m_1c = 4;
        return 1;
    case 2:
        out->m_0 = ((signed char)buf[0] << 8) | buf[1];
        out->m_1c = 4;
        return 2;
    case 3:
        out->m_0 = (((signed char)buf[0] << 8) | buf[1]) << 8 | buf[2];
        out->m_1c = 4;
        return 3;
    case 4:
        out->m_0 = ((((signed char)buf[0] << 8) | buf[1]) << 8 | buf[2])
                   << 8 | buf[3];
        out->m_1c = 4;
        return 4;
    case 5: {
        __int64 hi = ((signed char)buf[0] << 8) | buf[1];
        unsigned int lo = (((unsigned int)buf[2] << 8) | buf[3]) << 8
                          | buf[4];
        lo = (lo << 8) | buf[5];
        out->m_0 = (hi << 32) | lo;
        out->m_1c = 4;
        return 6;
    }
    case 6:
    case 7: {
        __int64 hi = ((((signed char)buf[0] << 8) | buf[1]) << 8
                      | buf[2]) << 8 | buf[3];
        unsigned int lo = (((unsigned int)buf[4] << 8) | buf[5]) << 8
                          | buf[6];
        lo = (lo << 8) | buf[7];
        __int64 v = (hi << 32) | lo;
        if (t == 6) {
            out->m_0 = v;
            out->m_1c = 4;
        } else {
            *(__int64 *)&out->m_8 = v;
            out->m_1c = (unsigned short)(Helper00408340_37C(out->m_8)
                                         ? 1 : 8);
        }
        return 8;
    }
    case 8:
    case 9:
        out->m_0 = t - 8;
        out->m_1c = 4;
        return 0;
    default:
        out->m_14 = (void *)buf;
        out->m_18 = (t - 12) >> 1;
        out->m_20 = 0;
        out->m_1c = (unsigned short)((t & 1) ? 0x1002 : 0x1010);
        return out->m_18;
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

// Round 4 anchor: arg1 of both callees is BORN IN EAX (return
// value of an opaque helper passed straight through) -- R1
// same-value (p,p) and R3 distinct derived anchor parameters
// both left DA70 arg1 on the stack (obj ebp=[esp+0xc], out in
// esi vs orig eax=type, ecx=buf, edi=out) and 19820 internal
// allocation flipped. A value born in eax and dead after the
// call is the cheapest possible arg1=eax tailoring; buf/out/
// zTemp stay distinct derived values, dead after their call
// (no trailing liveness terms forcing callee-saved seats).
// Dummy terms keep the 9570277 Anchor37F4 order/context.
extern unsigned int Helper0040DA70_type_37B(void);
extern void *Helper00419820_op_37B(void);

int Anchor37F4_37B(void *p, void *q, int i)
{
    int token = i;
    const unsigned char *buf = (const unsigned char *)p + i;
    CUnk0040DA70 *out = (CUnk0040DA70 *)q;
    char *zTemp = (char *)q + i;
    int r = Dummy00403AA0_37B(i, (char)i, (char)i, p, i) +
            Dummy00405120_37B((int *)p, p, i) +
            (Dummy004053D0_37B((char *)p, (char *)p, (unsigned int)i) != 0) +
            Dummy00405F60_37B((int *)p, (int *)p, i, i);
    r += Dummy00410A30_37B((const char *)p, &token);
    r += Dummy0041C8B0_37B(i, p, q, p, q, i, p, i, i) + token;
    (void)buf; (void)out; (void)zTemp;
    return r;
}

// Round 6: dedicated sole-caller anchors per callee (TU-split
// within the file). Every combined-anchor shape R1-R5 left
// DA70 type on the stack (obj 508 = 460 code + 48 jump table
// vs orig 436 code; push/pop ebp in every case exit, ebp
// pressure also flips case 4/6-7 to movsx form vs orig
// xor eax,eax / mov ah,[ecx] / mov al,[ecx+1]). Here type is
// born in EAX, buf is loaded straight into ECX, and out is
// live across opaque calls before/after (callee-saved ESI
// seat) -- the orig eax=type / ecx=buf / esi=out convention
// is free at the sole call site. 19820 gets the mirror shape:
// op born in EAX, buf/n forwarded stack-to-stack (orig
// eax=op, zTemp/nTemp on the stack, ebp=zTemp).
int anchor37_da70(CUnk0040DA70 *out)
{
    int r = Helper00408340_37C(out->m_8);
    r += Func0040DA70_37C(Helper0040DA70_type_37B(),
                          (const unsigned char *)out->m_14, out);
    return r + out->m_18;
}

char *anchor37_19820(char *buf, int n)
{
    return Func00419820_37C((CUnk00419820 *)Helper00419820_op_37B(),
                            buf, n);
}

// Round 7: R6 dedicated sole caller changed nothing (obj 508
// vs orig 484 incl. 48-byte jump table; code 460 vs 436, type
// still stack-seated with push/pop ebp in case exits). In the
// real amalgamation sqlite3VdbeSerialGet has MANY callers and
// the eax=type / ecx=buf / esi=out convention is the consensus
// of all of them; every round here has had exactly one call
// site. Add two more shaped callers (placed at the TU end,
// after the matched 419820 anchor, to disturb it least):
// (b) fastcall buf already in ECX untouched, out in EDX live
// after the call (callee-saved seat), type born in EAX;
// (c) type computed in EAX from an opaque return, buf loaded
// straight into ECX from a field, out live across an opaque
// call before and read after (ESI seat). No stack-forwarding
// caller (that shape poisoned tailoring in earlier rounds).
int __fastcall anchor37_da70b(const unsigned char *buf,
                              CUnk0040DA70 *out)
{
    return Func0040DA70_37C(Helper0040DA70_type_37B(), buf, out)
           + out->m_18;
}

int anchor37_da70c(CUnk0040DA70 *out, CUnk0040DA70 *src)
{
    int r = Helper00408340_37C(src->m_8);
    r += Func0040DA70_37C(Helper0040DA70_type_37B() + 12,
                          (const unsigned char *)src->m_14, out);
    return r + out->m_18 + src->m_18;
}
