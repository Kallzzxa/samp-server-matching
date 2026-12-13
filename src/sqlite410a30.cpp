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
// B18R10: Helper (sqlite3KeywordCode) defined BEFORE
// GetToken, body shaped like its orig entry (cmp edi,2 /
// movzx ecx,[ebx] / movzx eax,[ebx+edi-1]: len in edi,
// z in ebx, called from GetToken with no arg setup).
// It was declared before but defined after with a plain
// sum body; the static-convention seating is TU-wide, so
// the callee's ebx/edi claim should seat GetToken's z in
// ebx (orig mov ebx,eax) instead of edx (obj 1726/1710;
// register hints/dummies/anchors R3-R9 all inert).
static int Helper00410990_37C(const char *z, int len)
{
    if (len < 2)
        return 0x1a;
    return (unsigned char)z[0] + (unsigned char)z[len - 1] + len;
}

#define CT37C(c) g_004B29C8_37C[(unsigned char)(c)]

// ---- 0x00410a30 (sqlite3GetToken; eax=z, stack tokenType) ----
// Batch 18 R3: R2 volatile token + register tok inert
// (1726/1710). Revert token to plain (mangling back to
// ?Func00410A30_37C@@YAHPBDPAH@Z, coordinator row
// revert) and give z a register alias zz used
// everywhere: orig mov ebx,eax seats z in EBX for the
// whole switch; R8's zz copy ran only in the combined
// TU (z landed EDX), never in this split TU with the
// parser anchor.
// B18R4: two dummy int parameters between z and token
// (register zz alias R3 inert 1726/1710, z in edx).  Orig
// seats z in eax (mov ebx,eax) and tokenType on the stack
// (mov ebp,[esp+0xc]); in the VC7.1 static convention
// arg1=eax/arg2=ecx/arg3=edx/rest stack, so token in the
// 4th slot is the shape that puts it on the stack and
// frees eax for z.  Dummies unused.
// COORDINATOR units.csv: ?Func00410A30_37C@@YAHPBDPAH@Z
// -> ?Func00410A30_37C@@YAHPBDHHPAH@Z
// B18R8: register hint on the z parameter itself
// (parser-loop anchor R7, two call sites R6, dummy
// params R4, register zz alias R3 all inert 1726/1710,
// z seated edx).  A register parameter speaks to the
// static-convention seating directly: arg1 should take
// eax (orig mov ebx,eax, tokenType ebp).  Mangling
// unchanged.
// B18R11: dummy params dropped, back to the orig
// 2-param signature (dummies R4 + register z R8 +
// register c/i R9 + helper-before R10 all inert
// 1726/1710, z seated edx; 2-param alone pre-R4 was
// also edx, but never with the helper defined
// before + parser-loop anchor).  Orig push ebx /
// push ebp / mov ebp,[esp+0xc] / mov ebx,eax: z in
// eax, tokenType the first stack arg.
// COORDINATOR units.csv:
// ?Func00410A30_37C@@YAHPBDHHPAH@Z ->
// ?Func00410A30_37C@@YAHPBDPAH@Z
// B18R14: plain z parameter, register hint dropped
// (plain c/i R13 inert 1726/1710, z seated edx; the
// register z hint R8 was retained through R13 and
// plain z was never judged with helper-before +
// parser-loop anchor + plain c/i).  Without the hint
// the static convention should seat arg1 in eax
// (orig mov ebx,eax, c in esi, tokenType stack-seated
// in ebp).  Mangling unchanged.
// B19R1: volatile z parameter (plain z R14, register
// hints, dummy params, zz alias, helper-before, parser
// anchor all inert 1726/1710, z seated edx). Orig push
// ebx / push ebp / mov ebp,[esp+0xc] / mov ebx,eax: z
// in eax, tokenType stack-seated. The volatile-param
// lever pins the static register-arg convention; the
// R9 volatile-z try was in the combined TU with a zz
// copy, never in this split TU. COORDINATOR units.csv:
// ?Func00410A30_37C@@YAHPBDPAH@Z ->
// ?Func00410A30_37C@@YAHQBDPAH@Z
// B19R7: plain z parameter, volatile dropped
// (R6 true-upstream types + volatile z overshot
// 1694 -> 1810 vs orig 1710: with no zz alias every
// z[i] read reloads the volatile pointer slot.
// Upstream sqlite3GetToken is plain
// const unsigned char *z; plain parameter should
// seat z=ebx once and drop ~100 bytes of reloads
// toward orig).  COORDINATOR units.csv:
// samp-server,0x00410a30,?Func00410A30_37C@@YAHPBEPAH@Z,src/sqlite410a30.cpp,/Ob1
static int Func00410A30_37C(
    const unsigned char *z, int *token)
{
    // B19R4: body restored to upstream sqlite3GetToken
    // shape (src/sqlite/sqlite3.c, whose keywordCode
    // at 0x410990 is MATCHED; R3 zz alias inert obj
    // 1726 vs orig 1710). The decompiled rewrite had
    // restructured '!', '|', quote/delim, '[', '?',
    // '#', variable, blob and default arms and the
    // switch head (c = z[0] first; orig movzx
    // esi,[ebx] / lea eax,[esi-9] switch on *z, mov
    // cl,4 hoisted). Upstream for-loop/if-else shapes
    // verbatim below, zz/CT37C/token names kept,
    // volatile-z + register zz seating dose kept.
    // B19R5: plain zz alias, register dose dropped
    // (R4 upstream body overshot 1726->1694 vs orig
    // 1710: seating now too good vs orig z=ebx/
    // token=ebp/c=esi with reloads). Halving the
    // seating dose (volatile z kept) should worsen
    // zz/i/c allocation back toward orig, +bytes.
    // B19R6: true upstream signature/body types
    // (R5 plain zz inert obj 1694 vs orig 1710;
    // R4 "upstream" body kept a const char* zz
    // alias + (unsigned char) casts everywhere).
    // Upstream sqlite3GetToken takes
    // const unsigned char *z, declares only
    // int i, c, switches on *z and reads c = z[i]
    // with no casts and no alias: the unsigned
    // pointee type changes every movzx/load
    // seating toward orig (z=ebx, c=esi, token
    // stack-seated, reloads +16). Volatile z kept.
    // COORDINATOR units.csv:
    // samp-server,0x00410a30,?Func00410A30_37C@@YAHRBEPAH@Z,src/sqlite410a30.cpp,/Ob1
    // B19R8: switch on c = *z, c reused in the quote,
    // '[' and default arms (obj 1694 vs orig 1710;
    // R7 plain z back from R6 volatile-z 1810, R4
    // upstream body 1694).  Orig entry movzx
    // esi,[ebx] / lea eax,[esi-9] switch on esi and
    // esi stays live as the delim/'['/default char:
    // quote arm cmp edx,esi, '[' arm mov ecx,esi,
    // default mov al,[esi+ctype].  switch (*z) with
    // delim = z[0] / c = z[0] / CT37C(z[0]) reloads
    // lets the allocator drop esi and seat i/c
    // tighter than orig (-16).  Naming c as the
    // switch value keeps it live across the dispatch
    // in esi as orig, +bytes toward 1710.  Mangling
    // unchanged, no units.csv row needed.
    int i, c;
    switch (c = *z) {
    case ' ': case '\t': case '\n': case '\f': case '\r':
        for (i = 1; CT37C(z[i]) & 1; i++) {}
        *token = 0x95;
        return i;
    case '-':
        if (z[1] == '-') {
            for (i = 2; (c = z[i]) != 0 &&
                        c != '\n'; i++) {}
            *token = 0x95;
            return i;
        }
        *token = 0x57;
        return 1;
    case '(':
        *token = 0x16;
        return 1;
    case ')':
        *token = 0x17;
        return 1;
    case ';':
        *token = 1;
        return 1;
    case '+':
        *token = 0x56;
        return 1;
    case '*':
        *token = 0x58;
        return 1;
    case '/':
        if (z[1] != '*' || z[2] == 0) {
            *token = 0x59;
            return 1;
        }
        for (i = 3, c = z[2];
             (c != '*' || z[i] != '/') &&
             (c = z[i]) != 0; i++) {}
        if (c)
            i++;
        *token = 0x95;
        return i;
    case '%':
        *token = 0x5a;
        return 1;
    case '=':
        *token = 0x4c;
        return 1 + (z[1] == '=');
    case '<':
        if ((c = z[1]) == '=') {
            *token = 0x4e;
            return 2;
        } else if (c == '>') {
            *token = 0x4b;
            return 2;
        } else if (c == '<') {
            *token = 0x54;
            return 2;
        } else {
            *token = 0x4f;
            return 1;
        }
    case '>':
        if ((c = z[1]) == '=') {
            *token = 0x50;
            return 2;
        } else if (c == '>') {
            *token = 0x55;
            return 2;
        } else {
            *token = 0x4d;
            return 1;
        }
    case '!':
        if (z[1] != '=') {
            *token = 0x94;
            return 2;
        } else {
            *token = 0x4b;
            return 2;
        }
    case '|':
        if (z[1] != '|') {
            *token = 0x53;
            return 1;
        } else {
            *token = 0x5b;
            return 2;
        }
    case ',':
        *token = 0x19;
        return 1;
    case '&':
        *token = 0x52;
        return 1;
    case '~':
        *token = 0x5d;
        return 1;
    case '`':
    case '\'':
    case '"': {
        int delim = c; // B19R8: c is *z, see switch above
        for (i = 1; (c = z[i]) != 0; i++) {
            if (c == delim) {
                if (z[i + 1] == delim) {
                    i++;
                } else {
                    break;
                }
            }
        }
        if (c == '\'') {
            *token = 0x5e;
            return i + 1;
        } else if (c != 0) {
            *token = 0x1a;
            return i + 1;
        } else {
            *token = 0x94;
            return i;
        }
    }
    case '.':
        if (!(CT37C(z[1]) & 4)) {
            *token = 0x76;
            return 1;
        }
        goto number37C;
    case '0': case '1': case '2': case '3': case '4':
    case '5': case '6': case '7': case '8': case '9':
    number37C:
        *token = 0x81;
        for (i = 0; CT37C(z[i]) & 4; i++) {}
        if (z[i] == '.') {
            i++;
            while (CT37C(z[i]) & 4) { i++; }
            *token = 0x82;
        }
        if ((z[i] == 'e' || z[i] == 'E') &&
            ((CT37C(z[i + 1]) & 4) ||
             ((z[i + 1] == '+' || z[i + 1] == '-') &&
              (CT37C(z[i + 2]) & 4)))) {
            i += 2;
            while (CT37C(z[i]) & 4) { i++; }
            *token = 0x82;
        }
        while (CT37C(z[i]) & 0x46) {
            *token = 0x94;
            i++;
        }
        return i;
    case '[':
        for (i = 1; // B19R8: c already *z, see switch above
             c != ']' && (c = z[i]) != 0;
             i++) {}
        *token = c == ']' ? 0x1a : 0x94;
        return i;
    case '?':
        *token = 0x85;
        for (i = 1; CT37C(z[i]) & 4; i++) {}
        return i;
    case '#':
        for (i = 1; CT37C(z[i]) & 4; i++) {}
        if (i > 1) {
            *token = 0x84;
            return i;
        }
        goto variable37C;
    case '$':
    case '@':
    case ':': {
    variable37C:;
        int n = 0;
        *token = 0x85;
        for (i = 1; (c = z[i]) != 0; i++) {
            if (CT37C(c) & 0x46) {
                n++;
            } else if (c == '(' && n > 0) {
                do {
                    i++;
                } while ((c = z[i]) != 0 &&
                         !(CT37C(c) & 1) && c != ')');
                if (c == ')') {
                    i++;
                } else {
                    *token = 0x94;
                }
                break;
            } else if (c == ':' && z[i + 1] == ':') {
                i++;
            } else {
                break;
            }
        }
        if (n == 0)
            *token = 0x94;
        return i;
    }
    case 'x': case 'X':
        if (z[1] == '\'') {
            *token = 0x83;
            for (i = 2; (c = z[i]) != 0 &&
                        c != '\''; i++) {
                if (!(CT37C(c) & 8))
                    *token = 0x94;
            }
            if (i % 2 || !c)
                *token = 0x94;
            if (c)
                i++;
            return i;
        }
        goto identifier37C;
    default:
    identifier37C:
        if (!(CT37C(c) & 0x46)) { // B19R8: c is *z
            break;
        }
        for (i = 1; CT37C(z[i]) & 0x46; i++) {}
        *token = Helper00410990_37C((const char *)z, i);
        return i;
    }
    *token = 0x94;
    return 1;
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

// B18R5: anchor takes z as its own parameter (dummy
// params R4 inert 1726/1710, z in edx; helper-return z
// R1-R4 born in eax at the call yet seated edx in the
// callee).  A parameter-sourced z changes the caller
// seating inference so arg1 takes eax (orig mov
// ebx,eax) with tokenType stack-seated in ebp.
int Anchor37C10A30(const char *z, int seed)
{
    int tokenType = seed;
    // B18R7: parser-loop anchor (two call sites R6,
    // param-sourced z R5, dummy params R4, register zz
    // R3, helper-return z R1 all inert 1726/1710, z
    // seated edx).  Orig callers advance z in a loop;
    // z live across iterations in the anchor changes
    // the static-convention seating inference so arg1
    // takes eax (orig mov ebx,eax, tokenType ebp).
    // Mangling unchanged.
    int total = 0;
    while (*z) {
        int r = Func00410A30_37C(
            (const unsigned char *)z, &tokenType);
        if (r <= 0)
            break;
        total += r;
        z += r;
    }
    return total + tokenType;
}

