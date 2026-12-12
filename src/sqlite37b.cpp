// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1):
// TU-split experiment (batch 16 round 5) for two stubborn
// regressions formerly in src/smallfuncs37.cpp part C:
//   0x0040da70 sqlite3VdbeSerialGet (obj 508 vs orig 436)
//   0x00419820 displayP4           (obj 740 vs orig 726)
// Both body texts are identical to the matched 9570277 form
// (plus __declspec(noinline), added during the anchor-isolation
// rounds and kept verbatim here) and matched there as static
// register-argument functions (arg1 in EAX, plain RET) called
// from the combined Anchor37F4 sum. Later anchor changes for
// neighbouring functions flipped both to a
// stack-arg1 convention; per-callee anchors (Anchor37DA70 /
// Anchor3719820, shaped like the real callers) plus
// __declspec(noinline) in the same TU did not restore the
// register convention in three rounds. This file moves both
// functions, their per-callee anchors, structs and callee
// declarations verbatim into their own translation unit so no
// other static call in the TU can poison the convention choice;
// the only change versus smallfuncs37.cpp is the TU boundary.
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

static __declspec(noinline) int Func0040DA70_37C(unsigned int type,
                                                  const unsigned char *buf,
                                                  CUnk0040DA70 *out)
{
    switch (type) {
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
        if (type == 6) {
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
        out->m_0 = type - 8;
        out->m_1c = 4;
        return 0;
    default:
        out->m_14 = (void *)buf;
        out->m_18 = (type - 12) >> 1;
        out->m_20 = 0;
        out->m_1c = (unsigned short)((type & 1) ? 0x1002 : 0x1010);
        return out->m_18;
    }
}

// Per-callee anchor for 0x0040da70, shaped like the real caller
// (OP_Column: serial type read from the record header into EAX,
// buf in ECX, pMem in ESI). Kept out of the combined Anchor37F4
// sum: sharing one big anchor expression with six other static
// calls flipped this function to a stack-arg1 convention
// (508 vs 436) even with distinct anchor arguments.
int Anchor37DA70(const unsigned char *hdr, const unsigned char *buf,
                 CUnk0040DA70 *out)
{
    return Func0040DA70_37C(hdr[0], buf, out);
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

static __declspec(noinline) char *Func00419820_37C(CUnk00419820 *op,
                                                    char *buf, int n)
{
    switch (op->m_1) {
    case -18:
        Helper004189F0_37C(n, buf, "program");
        return buf;
    case -17:
    case -6: {
        CKeyInfo37C *key = (CKeyInfo37C *)op->m_10;
        Helper004189F0_37C(n, buf, "keyinfo(%d", (int)key->m_6);
        int i = Helper00408380_37C(buf);
        if (key->m_6) {
            for (int j = 0; j < key->m_6; j++) {
                CColl37C *coll = key->m_c[j];
                if (coll) {
                    int len = Helper00408380_37C(coll->m_0);
                    if (i + len > n - 6) {
                        buf[i] = ',';
                        buf[i + 1] = '.';
                        buf[i + 2] = '.';
                        buf[i + 3] = '.';
                        buf[i] = ')';
                        buf[i + 1] = 0;
                        return buf;
                    }
                    buf[i++] = ',';
                    if (key->m_8 && key->m_8[j])
                        buf[i++] = '-';
                    memcpy(buf + i, coll->m_0, len + 1);
                    i += len;
                } else if (i + 4 < n - 6) {
                    buf[i] = ',';
                    buf[i + 1] = 'n';
                    buf[i + 2] = 'i';
                    buf[i + 3] = 'l';
                    i += 4;
                }
            }
        }
        buf[i] = ')';
        buf[i + 1] = 0;
        return buf;
    }
    case -15:
        Helper004189F0_37C(n, buf, "intarray");
        return buf;
    case -14:
        Helper004189F0_37C(n, buf, "%d", (int)op->m_10);
        return buf;
    case -13:
        Helper004189F0_37C(n, buf, "%lld", *(__int64 *)op->m_10);
        return buf;
    case -12:
        Helper004189F0_37C(n, buf, "%.16g", *(double *)op->m_10);
        return buf;
    case -10: {
        CVtab37C *vtab = (CVtab37C *)op->m_10;
        Helper004189F0_37C(n, buf, "vtab:%p:%p", vtab->m_8, *vtab->m_8);
        return buf;
    }
    case -8: {
        CMem37C *mem = (CMem37C *)op->m_10;
        if (mem->m_1c & 2)
            return mem->m_14;
        if (mem->m_1c & 4) {
            Helper004189F0_37C(n, buf, "%lld", mem->m_0);
            return buf;
        }
        if (mem->m_1c & 8) {
            Helper004189F0_37C(n, buf, "%.16g", mem->m_8);
            return buf;
        }
        return "(blob)";
    }
    case -5: {
        CFuncDef37C *def = (CFuncDef37C *)op->m_10;
        Helper004189F0_37C(n, buf, "%s(%d)", def->m_18, (int)def->m_0);
        return buf;
    }
    case -4:
        Helper004189F0_37C(n, buf, "collseq(%.20s)",
                           ((CColl37C *)op->m_10)->m_0);
        return buf;
    default:
        if (op->m_10)
            return (char *)op->m_10;
        buf[0] = 0;
        return buf;
    }
}

// Per-callee anchor for 0x00419820, shaped like the real caller
// (sqlite3VdbeList: pOp in EAX, zTemp/nTemp pushed). Kept out of
// the combined Anchor37F4 sum for the same reason as Anchor37DA70
// above (stack-arg1 flip, 740 vs 726).
char *Anchor3719820(CUnk00419820 *op, char *buf, int n)
{
    return Func00419820_37C(op, buf, n);
}
