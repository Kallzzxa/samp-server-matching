// Decompiled function from samp-server.exe (SA-MP 0.3.DL-R1):
// TU-split (batch 17 round 8, inert: z still EDX obj 1726) for
// 0x00410a30 sqlite3GetToken; round 9 volatile-param z + zz copy
// removed (orig z in EAX, ebx=z, tokenType stack in ebp),
// moved verbatim from src/smallfuncs37.cpp part C with its
// sole-caller anchor Anchor37C10A30. In the combined TU z landed
// in EDX (obj 1726 vs orig 1710, z in EAX, tokenType on stack in
// orig); isolated TU is the proven cure for this class
// (40da70/419820). Body unchanged from round 7.
// VC7.1 /O2 /Ob1 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x00410a30,?Func00410A30_37C@@YAHPBDPAH@Z,src/sqlite410a30.cpp,/Ob1
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)
#pragma intrinsic(strncmp)

extern unsigned char g_004B29C8_37C[];          // sqlite3CtypeMap
static int Helper00410990_37C(const char *z, int len); // sqlite3KeywordCode

#define CT37C(c) g_004B29C8_37C[(unsigned char)(c)]

// ---- 0x00410a30 (sqlite3GetToken; eax=z, stack tokenType) ----
// Batch 18 R2: keep R1 plain z + parser anchor. New
// lever on the OTHER param: orig prolog push ebx/ebp /
// mov ebp,[esp+0xc] (tokenType stack) / mov ebx,eax (z).
// Volatile token param + register alias tok forces that
// single early load into EBP in the prolog interleave
// (92d0-proven shape) while z stays plain for EAX->EBX.
// Mangling becomes ?Func00410A30_37C@@YAHPBDRAH@Z
// (coordinator row update).
static int Func00410A30_37C(const char *z, int *volatile token)
{
    register int *tok = token;
    int c;
    int i;
    c = (unsigned char)z[0];
    switch (c) {
    case '\t': case '\n': case '\f': case '\r': case ' ':
        i = 1;
        while (CT37C(z[i]) & 1)
            i++;
        *tok = 0x95;
        return i;
    case '-':
        if (z[1] == '-') {
            i = 2;
            c = (unsigned char)z[2];
            while (c && c != '\n') {
                c = (unsigned char)z[i + 1];
                i++;
            }
            *tok = 0x95;
            return i;
        }
        *tok = 0x57;
        return 1;
    case '(':
        *tok = 0x16;
        return 1;
    case ')':
        *tok = 0x17;
        return 1;
    case ';':
        *tok = 1;
        return 1;
    case '+':
        *tok = 0x56;
        return 1;
    case '*':
        *tok = 0x58;
        return 1;
    case '/':
        if (z[1] == '*' && z[2]) {
            i = 3;
            c = (unsigned char)z[2];
            for (;;) {
                if (c == '*' && z[i] == '/') {
                    i++;
                    break;
                }
                c = (unsigned char)z[i];
                if (!c)
                    break;
                i++;
            }
            *tok = 0x95;
            return i;
        }
        *tok = 0x59;
        return 1;
    case '%':
        *tok = 0x5a;
        return 1;
    case '=':
        *tok = 0x4c;
        return 1 + (z[1] == '=');
    case '<':
        if (z[1] == '=') { *tok = 0x4e; return 2; }
        if (z[1] == '>') { *tok = 0x4b; return 2; }
        if (z[1] == '<') { *tok = 0x54; return 2; }
        *tok = 0x4f;
        return 1;
    case '>':
        if (z[1] == '=') { *tok = 0x50; return 2; }
        if (z[1] == '>') { *tok = 0x55; return 2; }
        *tok = 0x4d;
        return 1;
    case '!':
        *tok = (z[1] == '=') ? 0x4b : 0x94;
        return 2;
    case '|':
        if (z[1] == '|') { *tok = 0x5b; return 2; }
        *tok = 0x53;
        return 1;
    case ',':
        *tok = 0x19;
        return 1;
    case '&':
        *tok = 0x52;
        return 1;
    case '~':
        *tok = 0x5d;
        return 1;
    case '"': case '\'': case '`':
        i = 1;
        c = (unsigned char)z[1];
        if (c) {
            for (;;) {
                if (c == (unsigned char)z[0]) {
                    if ((unsigned char)z[i + 1] != (unsigned char)z[0])
                        break;
                    i++;
                }
                c = (unsigned char)z[i + 1];
                i++;
                if (!c)
                    break;
            }
        }
        if (c == '\'') {
            *tok = 0x5e;
            return i + 1;
        }
        if (!c) {
            *tok = 0x94;
            return i;
        }
        *tok = 0x1a;
        return i + 1;
    case '.':
        if (!(CT37C(z[1]) & 4)) {
            *tok = 0x76;
            return 1;
        }
        goto number37C;
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
    number37C:
        *tok = 0x81;
        i = 0;
        while (CT37C(z[i]) & 4)
            i++;
        if (z[i] == '.') {
            i++;
            while (CT37C(z[i]) & 4)
                i++;
            *tok = 0x82;
        }
        if (z[i] == 'e' || z[i] == 'E') {
            if ((CT37C(z[i + 1]) & 4) ||
                ((z[i + 1] == '+' || z[i + 1] == '-') &&
                 (CT37C(z[i + 2]) & 4))) {
                i += 2;
                while (CT37C(z[i]) & 4)
                    i++;
                *tok = 0x82;
            }
        }
        if (CT37C(z[i]) & 0x46) {
            i++;
            *tok = 0x94;
            while (CT37C(z[i]) & 0x46)
                i++;
        }
        return i;
    case '[':
        i = 1;
        c = (unsigned char)z[0];
        while (c != ']') {
            c = (unsigned char)z[i];
            if (!c)
                break;
            i++;
        }
        *tok = (c == ']') ? 0x1a : 0x94;
        return i;
    case '?':
        *tok = 0x85;
        i = 1;
        if (CT37C(z[1]) & 4) {
            while (CT37C(z[i]) & 4)
                i++;
        }
        return i;
    case '#':
        if (CT37C(z[1]) & 4) {
            i = 1;
            while (CT37C(z[i]) & 4)
                i++;
            if (i > 1) {
                *tok = 0x84;
                return i;
            }
        }
        goto variable37C;
    case '$': case ':': case '@':
    variable37C: {
        int nId = 0;
        *tok = 0x85;
        i = 1;
        c = (unsigned char)z[1];
        if (!c) {
            *tok = 0x94;
            return 1;
        }
        for (;;) {
            if (CT37C(c) & 0x46) {
                nId++;
            } else if (c == '(') {
                if (nId <= 0)
                    break;
                for (;;) {
                    c = (unsigned char)z[i + 1];
                    i++;
                    if (!c || (CT37C(c) & 1)) {
                        if (c == ')')
                            i++;
                        else
                            *tok = 0x94;
                        goto varDone37C;
                    }
                    if (c == ')') {
                        i++;
                        goto varDone37C;
                    }
                }
            } else if (c == ':' && z[i + 1] == ':') {
                i++;
            } else {
                break;
            }
            c = (unsigned char)z[i + 1];
            i++;
            if (!c)
                break;
        }
    varDone37C:
        if (!nId)
            *tok = 0x94;
        return i;
    }
    case 'X': case 'x':
        if (z[1] == '\'') {
            *tok = 0x83;
            i = 2;
            c = (unsigned char)z[2];
            while (c && c != '\'') {
                if (!(CT37C(c) & 8))
                    *tok = 0x94;
                c = (unsigned char)z[i + 1];
                i++;
            }
            if ((i & 1) == 0 && c)
                return i + 1;
            *tok = 0x94;
            return c ? i + 1 : i;
        }
        goto identifier37C;
    default:
    identifier37C:
        if (!(CT37C(z[0]) & 0x46)) {
            *tok = 0x94;
            return 1;
        }
        i = 1;
        while (CT37C(z[i]) & 0x46)
            i++;
        *tok = Helper00410990_37C(z, i);
        return i;
    }
}


#undef CT37C

// Per-callee anchor for sqlite3GetToken (z in EAX, tokenType stack in
// orig): shaped like the real parser caller, isolated from the
// combined anchor above whose sum poisoned z into EDX.
// Batch 18 R1: parser-shaped anchor -- z born in EAX from
// an opaque return, tokenType a stack local whose address
// is passed (orig: eax=z, ebx=z, tokenType stack arg loaded
// into EBP). The old (z, tokenType) parameter anchor seated
// z in EDX.
extern const char *Helper00410A30_z(void);

int Anchor37C10A30(int seed)
{
    int tokenType = seed;
    int r = Func00410A30_37C(Helper00410A30_z(), &tokenType);
    return r + tokenType;
}


static __declspec(noinline) int Helper00410990_37C(const char *z, int len)
{
    return z[0] + z[len - 1] + len;
}
