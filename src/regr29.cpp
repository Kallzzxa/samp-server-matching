// TU-split recovery (batch 17 round 1) for the regression
// formerly in src/smallfuncs29.cpp:
//   0x00404be0 (obj 106 vs orig 126: static convention tailored
//   to the in-TU callers, len/flags/recp materialisation before
//   htons folded away).
// At the matched commit 9570277 the TU context was: static
// Func00404B90 (no noinline) defined immediately before static
// Func00404BE0 (no noinline, body WITHOUT len/flags/recp locals
// -- direct 0, &rec, 0x10 in the send call), exactly ONE caller
// in the TU, the real Func00404DF0 immediately after it (buf
// from _alloca live in ESI across the colon parsing, port/cell/
// size pushed -- so the tailored convention is amx in ESI, rest
// on the stack), plus anchor29 at the TU end calling
// Func00404B90(p, r) with an accumulated r as its second caller
// (keeps index in EBX instead of folding the constant 0 from
// the Func00404BE0 call site). Batch 16 replaced all of that
// with two shaped fake anchors, a noinline B90 dummy, and
// explicit len/flags/recp locals. This file restores the exact
// 9570277 fragment: B90 + BE0 + verbatim DF0 caller (renamed
// anchor29_df0 only to avoid a duplicate extern symbol with
// src/smallfuncs29.cpp) + an anchor29-shaped second B90 caller.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x00404be0,?Func00404BE0@@YAHPAXH0H@Z,src/regr29.cpp,
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)

// ---- callees/globals (9570277 smallfuncs29.cpp shared decls) ----
extern int Helper00403100(void *amx, int addr, int **out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, unsigned int size);
extern int __stdcall Helper0049F170(void *amx);
extern void *__stdcall Helper0049F16A(void *amx);
extern int __stdcall Helper0049F1A0(void *a);
extern int __stdcall Helper0049F19A(int a);
extern int __stdcall Helper0049F194(void *a, void *b, int c, int d, void *e, int f);
extern char *Helper0049F8C0(char *s, int c);        // strchr
extern int Helper0049F7F5(int c);                   // isdigit-ish
extern int Helper0049F7F0(const char *s);           // atoi
extern int g_004ED060;

struct CParams29 { int m_0; int m_4; int m_8; int m_c; int m_10; };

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

// 0x00404BE0: register callback (esi/ebx register args in orig)
// Round 8: R7 address-taken port/host/size moved obj only
// 106 -> 113 (orig 126): size still seats EDI, the dead
// len/flags/recp materialisations (mov eax,0x10 / xor
// ecx,ecx / lea edi,rec + edi push/pop = exactly the 13
// missing bytes) still fold. Orig evidence: size is copied
// to EBP unconditionally before the guard branch (push ebp /
// mov ebp,[esp+0x20] / jl), while port and host are reloaded
// from their stack slots at each point of use (mov
// eax,[esp+0x1c] before htons, mov edx,[esp+0x1c] at the
// send). That is volatile-parameter semantics: port/size
// volatile int (mangling stays H, cf. matched 0x489c40),
// host void *volatile (mangling RAX -- coordinator row:
// ?Func00404BE0@@YAHPAXHRAXH@Z). Size is copied once to sz
// before the guard (EBP seat, freeing EDI for the recp
// materialisation); address-taken pointers dropped.
static int Func00404BE0(void *amx, volatile int port,
                        void *volatile host, volatile int size)
{
    int sz = size;
    if (g_004ED060 >= 0) {
        struct {
            unsigned short m_0;
            unsigned short m_2;
            int m_4;
            char m_8[8];
        } rec;
        // Round 6: R5 field-form sole caller still tailored
        // size into EDI (obj 106 vs orig 126, every round).
        // New combination: len/flags/recp locals materialised
        // before htons (orig dead mov eax,0x10 / xor ecx,ecx /
        // lea edi,rec, edi pushed/popped around the call --
        // R2/R4 locals alone folded away) PLUS size made
        // address-taken (sizep): a register-seated size would
        // need a spill home, so tailoring should leave size
        // in its stack slot (orig ebp loaded from [esp+0x20],
        // push ebp / mov eax,ebp at the send/return), freeing
        // EDI for the recp materialisation.
        // Round 7: R6 moved obj 106 -> 113 (orig 126), first
        // progress in six rounds, so extend the same lever:
        // port and host also address-taken (portp/hostp) and
        // read through the pointers. Orig loads both from
        // their stack slots at the point of use (mov
        // eax,[esp+0x1c] / push eax before htons; mov
        // edx,[esp+0x1c] / push edx at the send) with only
        // amx register-seated (ESI); register-seating port/
        // host in obj is what still folds the dead len/flags/
        // recp materialisations (mov eax,0x10 / xor ecx,ecx /
        // lea edi,rec, edi push/pop around htons).
        int len = sizeof(rec);
        int flags = 0;
        char *recp = (char *)&rec;
        rec.m_0 = 2;
        rec.m_2 = (unsigned short)Helper0049F1A0((void *)port);
        if (!amx)
            rec.m_4 = Helper0049F19A(-1);
        else
            rec.m_4 = Func00404B90(amx, 0);
        if (Helper0049F194((void *)g_004ED060, host, sz, flags,
                           recp, len) != -1)
            return sz;
    }
    return -1;
}

// 0x00404DF0: parse "host:port" and register (verbatim sole
// caller from 9570277, renamed to avoid a duplicate symbol)
int anchor29_df0(void *amx, void *nodep)
{
    CParams29 *node = (CParams29 *)nodep;
    int *cell;
    int len;
    int port = 0x26ca;
    int *cell2;
    char *buf;
    Helper00403100(amx, node->m_4, &cell);
    Helper00403100(amx, node->m_c, &cell2);
    Helper004031D0((int)cell2, &len);
    if (len > 0 && (buf = (char *)_alloca(len + 1)) != 0) {
        char *colon;
        Helper00403350(buf, (int)cell2, 0, len + 1);
        colon = Helper0049F8C0(buf, ':');
        if (colon && Helper0049F7F5((signed char)colon[1])) {
            *colon = 0;
            port = Helper0049F7F0(colon + 1);
        }
    } else {
        buf = 0;
    }
    // Round 5: size stored back to the node field and read
    // field-form at the call (memory-resident sole-caller arg).
    node->m_8 <<= 2;
    return Func00404BE0(buf, port, cell, node->m_8) > 0;
}

// Anchor: reference the converted statics so their COMDATs are
// emitted (anchor29 shape from 9570277: r accumulated across
// opaque calls before/after the Func00404B90(p, r) term).
extern "C" int anchor29_b90(void *p)
{
    int r = 0;
    r += Helper0049F7F0((char *)p);
    r += Helper0049F7F5(r);
    r += Func00404B90(p, r);
    r += Helper0049F7F5(r);
    return r;
}
