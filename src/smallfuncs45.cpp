// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 11 worker G9: 3 remaining unchecked functions over
// 1500 bytes. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Batch 17 round 9: ReliabilityLayer::Send (0x0045e610) was
// split into src/send45.cpp (TU-context test); this TU now
// holds only the two SQLite transcriptions, both /Ob1.
//
// 0x00411cd0 (1626 bytes): SQLite 3.7.0.1 date.c parseModifier
// (static, zMod in EAX, DateTime* in EBX in the original).
// The amalgamation src/sqlite/sqlite3.c already contains this
// function, but sqlite_units.py did not map it (no row in
// config/units.csv), so it is transcribed here from the asm /
// upstream body. Original unit was built /Ob1 like the rest
// of SQLite; this file compiles /Ob2, so scheduling may
// differ. Same for 0x004402e0.
//
// 0x004402e0 (1636 bytes): SQLite 3.7.0.1
// sqlite3GenerateConstraintChecks (plain cdecl, 10 stack
// args). Also present in the amalgamation but unmapped by
// sqlite_units.py; transcribed here.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(strncmp)
#pragma intrinsic(memcmp)

extern void Helper004A1368_45(void *p);          // 0x004a1368 free


// =====================================================================
// 0x00411cd0 SQLite 3.7.0.1 parseModifier (date.c)
// =====================================================================
struct CDate45 {
    __int64 m_0;             // iJD
    int m_8;                 // Y
    int m_c;                 // M
    int m_10;                // D
    int m_14;                // h
    int m_18;                // m
    int m_1c;                // tz
    double m_20;             // s
    char m_28;               // validYMD
    char m_29;               // validHMS
    char m_2a;               // validJD
    char m_2b;               // validTZ
};

extern const unsigned char g_UpperToLower45[];   // 0x004b28c8
extern const unsigned char g_CtypeMap45[];       // 0x004b29c8

static void Helper004076B0_45(CDate45 *p);       // computeJD (esi=p)
static __int64 Helper00411BA0_45(CDate45 *p);    // localtimeOffset (eax=p)
static CDate45 *Helper00407AA0_45(CDate45 *p);   // clearYMD_HMS_TZ (eax=p)
static void Helper00407A90_45(CDate45 *p);       // computeYMD_HMS (esi=p)
extern void Helper004078C0_45(CDate45 *p);       // computeYMD (stack p)
// getValue: orig z=EAX, &r on stack, add esp,4. The variadic
// declaration forced z onto the stack too (add esp,8).
static int Helper004085D0_45(const char *z, double *r);
static int Helper00407580_45(const char *z, CDate45 *p); // parseHhMmSs
extern int __fastcall Helper00408380_45(const char *z);  // sqlite3Strlen30

static int Func00411CD0(const char *const zMod,
                        CDate45 *volatile pIn);

// Anchor: keep the static register-arg function emitted.
// Orig parseModifier takes z in EAX and p in EBX and does
// not push ebx (obj p=ECX, push ebx / mov ebx,ecx, frame
// 0x6c vs orig 0x68, pop ebx at every exit, +8 bytes).
// Rounds 1-5 anchor shapes, the round-6 top-level const
// parameters, and the round-7 static loop anchor (placed
// after the definition) all failed to steer p=EBX: obj
// stayed 1765 vs orig 1757, the only diffs being push
// ebx / mov ebx,ecx at entry, frame 0x6c vs 0x68, pop
// ebx at exits, and the missing mov eax,ebx before the
// localtimeOffset calls.  Round 8: the anchor call site
// now precedes the definition (forward declaration
// above), so the register-arg convention is fixed from
// the first call site -- where the anchor holds p live
// across the loop call in a callee-saved register, as
// the amalgamation callers did -- instead of from the
// definition body, which homes p in EBX but takes it in
// ECX.  A global pointer table keeps the static anchor
// emitted (data reloc).  Round 8 was inert (obj still
// 1765, push ebx / mov ebx,ecx, frame 0x6c).  Round 9:
// top-level VOLATILE p parameter + register alias (the
// volatile-param lever that recovered 0x4092d0 in round
// 8): the single volatile read of pIn at entry cannot be
// deferred or rematerialised, so the allocator must seat
// p in its callee-saved home (EBX, where the body keeps
// it across every call) as the incoming register instead
// of taking it in ECX and copying.  Coordinator: the
// volatile top-level pointer mangles RAU, so the
// 0x00411cd0 units.csv row becomes
// ?Func00411CD0@@YAHQBDRAUCDate45@@@Z (was QAU).
static int Anchor45(const char *z, CDate45 *p)
{
    int rc = 0;
    while (*z) {
        rc = Func00411CD0(z, p);
        if (rc)
            break;
        p->m_8 += rc + p->m_c;
        z += p->m_10 + 1;
    }
    return rc + p->m_8 + p->m_c + p->m_10;
}
typedef int (*Anchor45Ptr)(const char *, CDate45 *);
Anchor45Ptr g_Anchor45Table[1] = { &Anchor45 };


static int Func00411CD0(const char *const zMod,
                        CDate45 *volatile pIn)
{
    // Round 9: volatile parameter + register alias (see
    // anchor comment above).  Rounds 6-8 top-level const
    // p was inert: obj 1765 vs orig 1757, push ebx / mov
    // ebx,ecx at entry, pop ebx at exits, frame 0x6c vs
    // orig 0x68.  Orig takes p in EBX directly, never
    // pushes it, and does mov eax,ebx before the
    // localtimeOffset calls.
    register CDate45 *p = pIn;
    // Orig stores rc to its stack slot at every assignment
    // and reloads it at the return (mov [esp+8],0 / mov
    // eax,[esp+8]); plain int folds several exits to xor
    // eax. volatile forces the store/reload shape.
    volatile int rc = 1;
    int n;
    double r;
    char *z, zBuf[30];
    z = zBuf;
    for (n = 0; n < 29 && zMod[n]; n++)
        z[n] = (char)g_UpperToLower45[(unsigned char)zMod[n]];
    z[n] = 0;
    switch (z[0]) {
    case 'l': {
        if (strcmp(z, "localtime") == 0) {
            Helper004076B0_45(p);
            p->m_0 += Helper00411BA0_45(p);
            Helper00407AA0_45(p);
            rc = 0;
        }
        break;
    }
    case 'u': {
        if (strcmp(z, "unixepoch") == 0 && p->m_2a) {
            p->m_0 = (p->m_0 + 43200) / 86400 +
                     21086676 * (__int64)10000000;
            Helper00407AA0_45(p);
            rc = 0;
        } else if (strcmp(z, "utc") == 0) {
            __int64 c1;
            Helper004076B0_45(p);
            c1 = Helper00411BA0_45(p);
            p->m_0 -= c1;
            Helper00407AA0_45(p);
            p->m_0 += c1 - Helper00411BA0_45(p);
            rc = 0;
        }
        break;
    }
    case 'w': {
        if (strncmp(z, "weekday ", 8) == 0 &&
            Helper004085D0_45(&z[8], &r) > 0 &&
            (n = (int)r) == r && n >= 0 && r < 7) {
            __int64 Z;
            Helper00407A90_45(p);
            p->m_2b = 0;
            p->m_2a = 0;
            Helper004076B0_45(p);
            Z = ((p->m_0 + 129600000) / 86400000) % 7;
            if (Z > n)
                Z -= 7;
            p->m_0 += (n - Z) * 86400000;
            Helper00407AA0_45(p);
            rc = 0;
        }
        break;
    }
    case 's': {
        if (strncmp(z, "start of ", 9) != 0)
            break;
        z += 9;
        Helper004078C0_45(p);
        p->m_29 = 1;
        p->m_14 = p->m_18 = 0;
        p->m_20 = 0.0;
        p->m_2b = 0;
        p->m_2a = 0;
        if (strcmp(z, "month") == 0) {
            p->m_10 = 1;
            rc = 0;
        } else if (strcmp(z, "year") == 0) {
            Helper004078C0_45(p);
            p->m_c = 1;
            p->m_10 = 1;
            rc = 0;
        } else if (strcmp(z, "day") == 0) {
            rc = 0;
        }
        break;
    }
    case '+':
    case '-':
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9': {
        double rRounder;
        n = Helper004085D0_45(z, &r);
        if (z[n] == ':') {
            const char *z2 = z;
            CDate45 tx;
            __int64 day;
            if (!(g_CtypeMap45[(unsigned char)*z2] & 4))
                z2++;
            memset(&tx, 0, sizeof(tx));
            if (Helper00407580_45(z2, &tx))
                break;
            Helper004076B0_45(&tx);
            tx.m_0 -= 43200000;
            day = tx.m_0 / 86400000;
            tx.m_0 -= day * 86400000;
            if (z[0] == '-')
                tx.m_0 = -tx.m_0;
            Helper004076B0_45(p);
            Helper00407AA0_45(p);
            p->m_0 += tx.m_0;
            rc = 0;
            break;
        }
        z += n;
        while (g_CtypeMap45[(unsigned char)*z] & 1)
            z++;
        n = Helper00408380_45(z);
        if (n > 10 || n < 3)
            break;
        if (z[n - 1] == 's') {
            z[n - 1] = 0;
            n--;
        }
        Helper004076B0_45(p);
        rc = 0;
        rRounder = r < 0 ? -0.5 : +0.5;
        if (n == 3 && strcmp(z, "day") == 0) {
            p->m_0 += (__int64)(r * 86400000.0 + rRounder);
        } else if (n == 4 && strcmp(z, "hour") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 / 24.0) +
                                rRounder);
        } else if (n == 6 && strcmp(z, "minute") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 / (24.0 * 60.0)) +
                                rRounder);
        } else if (n == 6 && strcmp(z, "second") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 /
                                      (24.0 * 60.0 * 60.0)) +
                                rRounder);
        } else if (n == 5 && strcmp(z, "month") == 0) {
            int x, y;
            Helper00407A90_45(p);
            p->m_c += (int)r;
            x = p->m_c > 0 ? (p->m_c - 1) / 12
                           : (p->m_c - 12) / 12;
            p->m_8 += x;
            p->m_c -= x * 12;
            p->m_2a = 0;
            Helper004076B0_45(p);
            y = (int)r;
            if (y != r)
                p->m_0 += (__int64)((r - y) * 30.0 * 86400000.0 +
                                    rRounder);
        } else if (n == 4 && strcmp(z, "year") == 0) {
            int y = (int)r;
            Helper00407A90_45(p);
            p->m_8 += y;
            p->m_2a = 0;
            Helper004076B0_45(p);
            if (y != r)
                p->m_0 += (__int64)((r - y) * 365.0 * 86400000.0 +
                                    rRounder);
        } else {
            rc = 1;
        }
        Helper00407AA0_45(p);
        break;
    }
    default:
        break;
    }
    return rc;
}

// =====================================================================
// 0x004402e0 SQLite 3.7.0.1 sqlite3GenerateConstraintChecks
// =====================================================================
struct CDb45 {
    char _pad[0xc];
    int m_c;                 // flags
};

struct CParse45 {
    CDb45 *m_0;              // db
    char _pad[0xc - 0x4];
    void *m_c;               // pVdbe
    char _pad2[0x50 - 0x10];
    int m_50;                // ckBase
};

struct CColumn45 {
    char *m_0;               // zName
    void *m_4;               // pDflt
    char _pad[0x14 - 0x8];
    unsigned char m_14;      // notNull
    char _pad2[0x18 - 0x15];
};

struct CIndex45 {
    char *m_0;               // zName
    int m_4;                 // nColumn
    int *m_8;                // aiColumn
    char _pad[0x18 - 0xc];
    unsigned char m_18;      // onError
    char _pad2[0x20 - 0x19];
    CIndex45 *m_20;          // pNext
};

struct CTable45 {
    void *m_0;               // dbMem
    char *m_4;               // zName
    int m_8;                 // iPKey
    int m_c;                 // nCol
    CColumn45 *m_10;         // aCol
    CIndex45 *m_14;          // pIndex
    char _pad[0x23 - 0x18];
    unsigned char m_23;      // keyConf
    char _pad2[0x2c - 0x24];
    void *m_2c;              // pCheck
};

struct CStrAccum45 {
    char *m_0;               // zText
    void *m_4;               // db
    int m_8;                 // nAlloc
    int m_c;                 // nChar
    int m_10;                // mxAlloc
};

static void *Helper0041C720_45(CParse45 *p);     // sqlite3GetVdbe
extern void __fastcall Helper0040F330_45(CParse45 *p); // sqlite3MayAbort
static int Helper00414DD0_45(void *v, int op, int a, int b, int c);
static int Helper00414E70_45(void *v, int op, int p1, int p2);
static int Helper00414E50_45(void *v, int op, int p1);
static int Helper00414E90_45(void *v);           // MakeLabel (eax=v)
static char *Helper00418920_45(void *db, const char *fmt, ...);
static void Helper00415110_45(void *v, int a, char *z, int b);
static int Helper00415DC0_45(CParse45 *p, void *pExpr,
                             int target);  // sqlite3ExprCode
extern void __fastcall Helper0040D680_45(void *v, int addr);
extern void __fastcall Helper0040D4E0_45(void *v, int label);
extern void Helper00434EF0_45(CParse45 *p, void *pExpr, int dest,
                              int jumpIfNull);   // ExprIfTrue
static void Helper00420EE0_45(CParse45 *p, int onError,
                              const char *z, int b); // HaltConstraint
static void *Helper00410290_45(CTable45 *pTab, CParse45 *p, int op,
                               int a, int b);    // TriggersExist
static int Helper0040F860_45(CParse45 *p, CTable45 *pTab, int a,
                             int b);             // FkRequired
extern void __fastcall Helper0040F310_45(CParse45 *p); // MultiWrite
static void Helper00440280_45(CTable45 *pTab, CParse45 *p,
                              int baseCur, int regRowid);
extern void Helper0044AB70_45(CParse45 *p, CTable45 *pTab,
                              int baseCur, int regRowid, int a,
                              void *pTrigger, int onError);
static int Helper0040EC60_45(CParse45 *p, int n);  // GetTempRange (ecx=p, esi=n)
static int Helper0040EC00_45(CParse45 *p);       // GetTempReg (eax=p)
static void Helper0040EC90_45(CParse45 *p, int reg, int n);
static void Helper0040EC20_45(CParse45 *p, int reg); // ReleaseTempReg
static void Helper0040EB30_45(CParse45 *p, int reg, int n);
static int Helper004197C0_45(void *v, int op, int p1, int p2,
                             int p3, int p4, int p5); // AddOp4
static char *Helper004169F0_45(CIndex45 *pIdx, void *v);
static void Helper004081C0_45(CStrAccum45 *p, int a, int b, int mx);
static void Helper00412AF0_45(CStrAccum45 *p, const char *z, int n);  // StrAccumAppend (ebx=p)
static char *Helper00412BE0_45(CStrAccum45 *p);
extern void Helper00408130_45(void *db, char *z); // sqlite3DbFree

// OE_None 0, OE_Rollback 1, OE_Abort 2, OE_Fail 3,
// OE_Ignore 4, OE_Replace 5, OE_Default 99.
// CI reports MISSING SYM for this definition even with the
// calling anchor below (round 1 noinline, round 2 dropping
// noinline + taking its address in the anchor, /Ob1 row).
// Round 3 dllexport also stayed MISSING SYM -- and so did
// every other dllexport test in round 3 (smallfuncs19
// 0x473f40, smallfuncs32 assign/Wrap, smallfuncs44
// 0x49cd80): dllexport puts the body in the plain .text
// section at a nonzero offset, and match_check only
// credits value-0 COMDAT symbols, so it is blind to it.
// Round 4: drop dllexport, restore noinline, and take the
// address in a global pointer table below (a data reloc
// the compiler cannot discard, keeping the external
// cdecl convention -- a static would risk the register-
// arg convention, orig is 10 stack args).
// Round 6: this function is ALREADY a non-static free
// function, so the de-static emission lever does not
// apply.  The MISSING SYM cause is a mangling typo in
// config/units.csv: the row encodes 9 arguments
// (?Func004402E0@@YAXPAUCParse45@@PAUCTable45@@HHPAHHHHPAH@Z
// = ptr,ptr,int,int,int*,int,int,int,int*) but the
// definition and the original both have 10 (orig loads
// the 10th arg, pbMayReplace, at [esp+0x78] after
// sub esp,0x40 + 4 pushes).  Coordinator: change the
// row to
// ?Func004402E0@@YAXPAUCParse45@@PAUCTable45@@HHPAHHHHHPAH@Z
// (one more H).  No source change needed for emission.
__declspec(noinline) void Func004402E0(
    CParse45 *pParse, CTable45 *pTab, int baseCur,
                  int regRowid, int *aRegIdx, int rowidChng,
                  int isUpdate, int overrideError,
                  int ignoreDest, int *pbMayReplace)
{
    int i;
    void *v;
    int nCol;
    int onError;
    int j1;
    int j2 = 0, j3;
    int regData;
    int iCur;
    CIndex45 *pIdx;
    int seenReplace = 0;
    int regOldRowid = (rowidChng && isUpdate) ? rowidChng
                                             : regRowid;

    v = Helper0041C720_45(pParse);
    nCol = pTab->m_c;
    regData = regRowid + 1;

    for (i = 0; i < nCol; i++) {
        if (i == pTab->m_8)
            continue;
        onError = pTab->m_10[i].m_14;
        if (onError == 0)
            continue;
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (onError == 5 && pTab->m_10[i].m_4 == 0)
            onError = 2;
        switch (onError) {
        case 2:
            Helper0040F330_45(pParse);
        case 1:
        case 3: {
            char *zMsg;
            j1 = Helper00414DD0_45(v, 5, 19, onError,
                                   regData + i);
            zMsg = Helper00418920_45(pParse->m_0,
                                     "%s.%s may not be NULL",
                                     pTab->m_4,
                                     pTab->m_10[i].m_0);
            Helper00415110_45(v, -1, zMsg, -1);  // P4_DYNAMIC
            break;
        }
        case 4:
            Helper00414E70_45(v, 73, regData + i, ignoreDest);
            break;
        default:
            j1 = Helper00414E50_45(v, 74, regData + i);
            Helper00415DC0_45(pParse, pTab->m_10[i].m_4,
                              regData + i);
            Helper0040D680_45(v, j1);
            break;
        }
    }

    if (pTab->m_2c && (pParse->m_0->m_c & 0x40000) == 0) {
        int allOk = Helper00414E90_45(v);
        pParse->m_50 = regData;
        Helper00434EF0_45(pParse, pTab->m_2c, allOk, 8);
        onError = overrideError != 99 ? overrideError : 2;
        if (onError == 4)
            Helper00414E70_45(v, 1, 0, ignoreDest);
        else
            Helper00420EE0_45(pParse, onError, 0, 0);
        Helper0040D4E0_45(v, allOk);
    }

    if (rowidChng) {
        onError = pTab->m_23;
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (isUpdate)
            j2 = Helper00414DD0_45(v, 76, regRowid, 0,
                                   rowidChng);
        j3 = Helper00414DD0_45(v, 52, baseCur, 0, regRowid);
        switch (onError) {
        default:
            onError = 2;
        case 1:
        case 2:
        case 3:
            Helper00420EE0_45(pParse, onError,
                              "PRIMARY KEY must be unique", -2);  // P4_STATIC
            break;
        case 5: {
            void *pTrigger = 0;
            if (pParse->m_0->m_c & 0x2000000)
                pTrigger = Helper00410290_45(pTab, pParse,
                                             106, 0, 0);
            if (pTrigger ||
                Helper0040F860_45(pParse, pTab, 0, 0)) {
                Helper0040F310_45(pParse);
                Helper00440280_45(pTab, pParse, baseCur,
                                  regRowid);
            } else if (pTab->m_14) {
                Helper0040F310_45(pParse);
                Helper0044AB70_45(pParse, pTab, baseCur, 0, 0,
                                  pTrigger, 5);
            }
            seenReplace = 1;
            break;
        }
        case 4:
            Helper00414E70_45(v, 1, 0, ignoreDest);
            break;
        }
        Helper0040D680_45(v, j3);
        if (isUpdate)
            Helper0040D680_45(v, j2);
    }

    for (iCur = 0, pIdx = pTab->m_14; pIdx;
         pIdx = pIdx->m_20, iCur++) {
        int regIdx;
        int regR;
        if (aRegIdx[iCur] == 0)
            continue;
        regIdx = Helper0040EC60_45(pParse, pIdx->m_4 + 1);
        for (i = 0; i < pIdx->m_4; i++) {
            int idx = pIdx->m_8[i];
            if (idx == pTab->m_8)
                Helper00414E70_45(v, 15, regIdx + i, regRowid);
            else
                Helper00414E70_45(v, 15, regIdx + i,
                                  regData + idx);
        }
        Helper00414E70_45(v, 15, regIdx + i, regRowid);
        Helper00414DD0_45(v, 30, regIdx, pIdx->m_4 + 1,
                          aRegIdx[iCur]);
        Helper00415110_45(v, -1, Helper004169F0_45(pIdx, v), 0);
        Helper0040EB30_45(pParse, regIdx, pIdx->m_4 + 1);
        onError = pIdx->m_18;
        if (onError == 0) {
            Helper0040EC90_45(pParse, regIdx, pIdx->m_4 + 1);
            continue;
        }
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (seenReplace) {
            if (onError == 4)
                onError = 5;
            else if (onError == 3)
                onError = 2;
        }
        regR = Helper0040EC00_45(pParse);
        Helper00414E70_45(v, 15, regR, regOldRowid);
        j3 = Helper004197C0_45(v, 51, baseCur + iCur + 1, 0,
                               regR, regIdx, -14);
        Helper0040EC90_45(pParse, regIdx, pIdx->m_4 + 1);
        switch (onError) {
        case 1:
        case 2:
        case 3: {
            int j;
            CStrAccum45 errMsg;
            const char *zSep;
            char *zErr;
            Helper004081C0_45(&errMsg, 0, 0, 200);
            errMsg.m_4 = pTab->m_0;
            zSep = pIdx->m_4 > 1 ? "columns " : "column ";
            for (j = 0; j < pIdx->m_4; j++) {
                Helper00412AF0_45(&errMsg, zSep, -1);
                zSep = ", ";
                Helper00412AF0_45(
                    &errMsg, pTab->m_10[pIdx->m_8[j]].m_0, -1);
            }
            Helper00412AF0_45(&errMsg,
                              pIdx->m_4 > 1
                                  ? " are not unique"
                                  : " is not unique",
                              -1);
            zErr = Helper00412BE0_45(&errMsg);
            Helper00420EE0_45(pParse, onError, zErr, 0);
            Helper00408130_45(errMsg.m_4, zErr);
            break;
        }
        case 4:
            Helper00414E70_45(v, 1, 0, ignoreDest);
            break;
        default: {
            // Round 7: orig calls generateRowIndexDelete
            // (0x44ab70, cdecl stack args pParse, pTab,
            // baseCur, regR, 0, pTrigger, 5) here, not
            // generateRowDelete (0x440280) as transcribed.
            void *pTrigger = 0;
            Helper0040F310_45(pParse);
            if (pParse->m_0->m_c & 0x2000000)
                pTrigger = Helper00410290_45(pTab, pParse,
                                             106, 0, 0);
            Helper0044AB70_45(pParse, pTab, baseCur, regR,
                              0, pTrigger, 5);
            seenReplace = 1;
            break;
        }
        }
        Helper0040D680_45(v, j3);
        Helper0040EC20_45(pParse, regR);
    }

    if (pbMayReplace)
        *pbMayReplace = seenReplace;
}

// Anchor: force emission of Func004402E0 (MISSING SYM in CI
// despite the plain calling anchor). Round 4: a global
// function-pointer table holds its address as a data
// reloc; the calling anchor stays as the second reference.
typedef void (*Func004402E0Ptr45)(CParse45 *, CTable45 *,
                                  int, int, int *, int, int,
                                  int, int, int *);
Func004402E0Ptr45 g_Anchor45bTable[1] = { &Func004402E0 };

void *Anchor45b(CParse45 *p, CTable45 *t, int *a, int *b)
{
    Func004402E0(p, t, 0, 0, a, 0, 0, 0, 0, b);
    return (void *)g_Anchor45bTable[0];
}

// Declaration-only static callees need bodies for modern MSVC
// (C2129); noinline dummy bodies are not units and never
// inlined into callers.
// Shaped dummies for parseModifier's static callees: orig arg
// registers are computeJD/computeYMD_HMS p=ESI, clearYMD_HMS_TZ
// and localtimeOffset p=EAX, getValue z=EAX with &r on stack,
// parseHhMmSs z=EAX p=EDI. Bodies mimic the real parameter use
// (live across calls) so VC7.1 picks those conventions.
static __declspec(noinline) void Helper004076B0_45(CDate45 *p)
{
    if (p->m_2a)
        return;
    Helper004078C0_45(p);
    p->m_0 = (__int64)p->m_8 * 86400000 + p->m_14 * 3600000 +
             p->m_18 * 60000 + (__int64)(p->m_20 * 1000.0);
    p->m_2a = 1;
    // Round 7: trailing opaque call.  Without it obj knew
    // EAX after the computeJD call and omitted orig's
    // mov ebx,eax before the localtimeOffset call (p=EAX
    // convention) in the 'l'/'u' arms.
    Helper004078C0_45(p);
}
static __declspec(noinline) __int64 Helper00411BA0_45(CDate45 *p)
{
    // Round 9: read everything needed from p before the
    // calls.  The round-8 body (x = *p, calls, return
    // x.m_0 - p->m_0) kept p live across both calls, so
    // the dummy took p in EBX and obj omitted orig's
    // mov eax,ebx before each localtimeOffset call
    // (orig p=EAX at 0x411cd0+0x7c/+0x124).
    CDate45 x = *p;
    __int64 m0 = p->m_0;
    Helper00407A90_45(&x);
    Helper004076B0_45(&x);
    return x.m_0 - m0;
}
// Returning p forces the p=EAX convention (orig call sites
// mov eax,ebx before the call; the void dummy took p in ECX
// and obj omitted the mov). Callers ignore the result.
static __declspec(noinline) CDate45 *Helper00407AA0_45(CDate45 *p)
{
    p->m_28 = 0;
    p->m_29 = 0;
    p->m_2b = 0;
    return p;
}
static __declspec(noinline) void Helper00407A90_45(CDate45 *p)
{
    Helper004078C0_45(p);
    p->m_14 = (int)(p->m_0 / 3600000) % 24;
    p->m_18 = (int)(p->m_0 / 60000) % 60;
    p->m_29 = 1;
}
static __declspec(noinline) int Helper004085D0_45(const char *z,
                                                  double *r)
{
    int n = 0;
    while (g_CtypeMap45[(unsigned char)z[n]] & 4)
        n++;
    if (n)
        *r = Helper00411BA0_45((CDate45 *)z) * 1.0;
    return n;
}
static __declspec(noinline) int Helper00407580_45(const char *z,
                                                  CDate45 *p)
{
    // Round 9: capture z[0] before the calls.  The
    // round-8 body read z[0] at the end, keeping z live
    // across getValue/computeJD, so the dummy took
    // z=EDI / p=EAX and the call site emitted
    // lea eax,&tx / mov edi,z2; orig is mov eax,z2 /
    // lea edi,&tx (z=EAX, p=EDI), then mov esi,edi for
    // computeJD(&tx) and tx.m_0 kept in edi:esi with
    // only the high dword stored.
    int h = 0, m = 0;
    double rv = 0;
    int neg = (z[0] == '-');
    if (Helper004085D0_45(z, &rv) == 0)
        return 1;
    Helper004076B0_45(p);
    p->m_14 = h;
    p->m_18 = m;
    p->m_20 = 0.0;
    p->m_29 = 1;
    p->m_2a = 0;
    p->m_2b = (char)neg;
    return 0;
}
// Round 7: shaped dummy bodies for the constraint-check
// helpers.  The trivial { return 0; } / {} bodies were
// inlined and dead-eliminated despite noinline under
// /Ob1 (obj 808 vs orig 1636, 25 calls vs orig 51: the
// whole NOT NULL switch and index-column loop folded
// away).  Each body below returns a value derived from
// its parameters (and, where orig passes an argument in
// a callee-saved register, holds it across an opaque
// call) so the call sites keep orig's shape:
//   GetVdbe p=EDI; AddOp3 v=EAX rest stack; mprintf
//   db=ESI rest stack; AddOp4Str a=EAX z=EDX b=ECX v
//   stack; AddOp2 p2=EAX p1=ECX op=EDX v stack; AddOp1
//   p1=EAX op=ECX v stack; ExprCode p=EAX; MakeLabel
//   v=EAX; HaltConstraint p=EBX onError=ESI rest stack;
//   TriggersExist pTab=EAX rest stack; FkRequired p=EAX
//   rest stack; RowDelete pTab=EAX p=EBX rest stack;
//   GetTempRange p=ECX n=ESI; GetTempReg p=EAX;
//   ReleaseTempRange p=EAX reg=ECX n=ESI; AddOp4
//   p3=EAX p2=ECX p1=EDX v=EDI rest stack;
//   IndexAffinity pIdx=ESI v stack; StrAccumInit p=EAX
//   a=ECX b=EDX mx stack; StrAccumAppend p=EBX rest
//   stack; StrAccumFinish p=EBX.
// Round 8: every dummy now makes the opaque extern call
// (Helper004078C0_45) with its arguments live across it.
// Round 7 shaped-but-pure bodies (AddOp3/AddOp2/AddOp1/
// MakeLabel/ExprCode/TriggersExist/FkRequired/GetTempReg
// returning arithmetic on their parameters) gave obj
// 1584 vs orig 1636, frame 0x2c vs orig 0x40, and flipped
// allocation (obj ebx=pTab/ebp=v/esi=pParse vs orig
// ebp=pTab/esi=regRowid/edi=pParse/ebx=v): the compiler
// knew those bodies were pure, so it reordered calls,
// reused slots, and dropped the orig local slots
// (seenReplace/regOldRowid/j2).  The real amalgamation
// bodies call further functions, so orig call sites treat
// them as memory-clobbering; the opaque call restores
// that at every site.
// Round 9: dummy bodies mimic the real amalgamation
// bodies' call structure instead of opaque-call
// arithmetic.  Round 8 opaque bodies gave obj 1648 vs
// orig 1636, frame 0x30 vs orig 0x40, allocation
// ebx=pTab/ebp=v/edi=regRowid/esi=onError vs orig
// ebp=pTab/esi=regRowid/edi=pParse/ebx=v, and most
// dummy conventions were wrong at the call sites
// (GetVdbe p=ESI vs orig EDI, AddOp2 v=EAX+stack vs
// orig p2=EAX/p1=ECX/op=EDX/v stack, AddOp1 op stack
// vs orig op=ECX, MakeLabel v=ESI vs orig EAX,
// GetTempReg p=ESI vs orig EAX, StrAccumInit p=ESI vs
// orig EAX, StrAccumAppend/Finish p=ESI vs orig EBX,
// HaltConstraint p=EDI vs orig EBX/onError=ESI,
// FkRequired eax=pTab vs orig eax=pParse).  The real
// AddOp1/AddOp2/AddOp4 are wrappers around AddOp3/
// ChangeP4, GetVdbe caches p->pVdbe, MakeLabel bumps
// p->nLabel, StrAccumInit is plain field stores with
// no call.  Also fixed three transcription errors
// against the amalgamation: ChangeP4 P4_DYNAMIC is -1
// (was -2; orig or ecx,-1), HaltConstraint P4_STATIC
// is -2 (was -1; orig push -2), and sqlite3ExprCode
// takes (pParse, pExpr, target) (was pExpr only; orig
// edi=pParse / eax=pExpr / esi=regData+i).
static __declspec(noinline) void *Helper0041C720_45(CParse45 *p)
{
    void *v = p->m_c;
    if (!v) {
        Helper004078C0_45((CDate45 *)p);
        v = p->m_c;
    }
    return v;
}
static __declspec(noinline) int Helper00414DD0_45(void *v, int op,
                                                  int a, int b,
                                                  int c)
{
    int x = op + a + b + c;
    Helper004078C0_45((CDate45 *)v);
    return x + *(int *)v;
}
static __declspec(noinline) int Helper00414E70_45(void *v, int op,
                                                  int p1, int p2)
{
    return Helper00414DD0_45(v, op, p1, p2, 0);
}
static __declspec(noinline) int Helper00414E50_45(void *v, int op,
                                                  int p1)
{
    return Helper00414DD0_45(v, op, p1, 0, 0);
}
static __declspec(noinline) int Helper00414E90_45(void *v)
{
    int i = *(int *)v;
    *(int *)v = i + 1;
    if (i >= ((int *)v)[1])
        Helper004078C0_45((CDate45 *)v);
    return -1 - i;
}
static __declspec(noinline) char *Helper00418920_45(void *db,
                                                    const char *fmt,
                                                    ...)
{
    Helper004078C0_45((CDate45 *)db);
    return (char *)db + fmt[0];
}
static __declspec(noinline) void Helper00415110_45(void *v, int a,
                                                   char *z, int b)
{
    int *op = (int *)v;
    if (a < 0)
        a = op[0] - 1;
    Helper004078C0_45((CDate45 *)z);
    op[a] = b + z[0];
}
static __declspec(noinline) int Helper00415DC0_45(CParse45 *p,
                                                  void *pExpr,
                                                  int target)
{
    Helper004078C0_45((CDate45 *)pExpr);
    p->m_50 = target + *(int *)pExpr;
    return target;
}
static __declspec(noinline) void Helper00420EE0_45(CParse45 *p,
                                                   int onError,
                                                   const char *z,
                                                   int b)
{
    Helper004078C0_45((CDate45 *)z);
    p->m_50 = onError + b + (z ? z[0] : 0);
}
static __declspec(noinline) void *Helper00410290_45(CTable45 *pTab,
                                                    CParse45 *p,
                                                    int op, int a,
                                                    int b)
{
    int x = pTab->m_c + op + a + b;
    Helper004078C0_45((CDate45 *)p);
    return (void *)(x + p->m_50);
}
static __declspec(noinline) int Helper0040F860_45(CParse45 *p,
                                                  CTable45 *pTab,
                                                  int a, int b)
{
    int x = a + b + p->m_50;
    Helper004078C0_45((CDate45 *)pTab);
    return x + pTab->m_c;
}
static __declspec(noinline) void Helper00440280_45(CTable45 *pTab,
                                                   CParse45 *p,
                                                   int baseCur,
                                                   int regRowid)
{
    int x = pTab->m_c + baseCur + regRowid;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = x;
}
static __declspec(noinline) int Helper0040EC60_45(CParse45 *p, int n)
{
    int r = Helper0040EC00_45(p);
    return r + n + p->m_50;
}
static __declspec(noinline) int Helper0040EC00_45(CParse45 *p)
{
    int r = p->m_50;
    if (r > 0)
        p->m_50 = r - 1;
    else
        r = ++p->m_50;
    return r;
}
static __declspec(noinline) void Helper0040EC90_45(CParse45 *p,
                                                   int reg, int n)
{
    p->m_50 = reg;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 += n;
}
static __declspec(noinline) void Helper0040EC20_45(CParse45 *p,
                                                   int reg)
{
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = reg;
}
static __declspec(noinline) void Helper0040EB30_45(CParse45 *p,
                                                   int reg, int n)
{
    p->m_50 = n;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 += reg;
}
static __declspec(noinline) int Helper004197C0_45(void *v, int op,
                                                  int p1, int p2,
                                                  int p3, int p4,
                                                  int p5)
{
    int addr = Helper00414DD0_45(v, op, p1, p2, p3);
    Helper00415110_45(v, addr, (char *)p4, p5);
    return addr;
}
static __declspec(noinline) char *Helper004169F0_45(CIndex45 *pIdx,
                                                    void *v)
{
    Helper004078C0_45((CDate45 *)pIdx);
    return pIdx->m_0 + *(int *)v;
}
static __declspec(noinline) void Helper004081C0_45(CStrAccum45 *p,
                                                   int a, int b,
                                                   int mx)
{
    p->m_0 = (char *)a;
    p->m_4 = 0;
    p->m_8 = b;
    p->m_c = 0;
    p->m_10 = mx;
}
static __declspec(noinline) void Helper00412AF0_45(CStrAccum45 *p,
                                                   const char *z,
                                                   int n)
{
    int x = p->m_c;
    Helper004078C0_45((CDate45 *)z);
    p->m_c = x + n + z[0];
    p->m_8 += n;
}
static __declspec(noinline) char *Helper00412BE0_45(CStrAccum45 *p)
{
    if (p->m_c > p->m_8)
        Helper004078C0_45((CDate45 *)p);
    return p->m_0;
}
