// Decompiled small self-contained functions from samp-server.exe
// (SA-MP 0.3.DL-R1), batch 15: unchecked functions in
// 0x00460000-0x004BFFFF (samp-server focus). Class names are
// placeholders encoding the function address; owning modules are not
// identified yet. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
//
// Families: RakNet bind/hostname helpers, player-pool ctor/distance,
// config value extraction, itoa, printf %s/%c/int field helpers,
// PAWN natives (amx_GetAddr/StrLen/GetString + alloca string),
// console-variable natives, map lower_bound, token switch, pool
// ctors, vehicle-model info table, packet builders, and CRT-shaped
// code under #pragma optimize("s") at the bottom.
#include <string.h>

extern "C" double sqrt(double x);
extern "C" void *_alloca(unsigned int size);
#pragma intrinsic(_alloca)
extern int Helper00403100(void *amx, int addr, int *out);
extern int Helper004031D0(int addr, int *len);
extern int Helper00403350(char *buf, int addr, int pack, int size);

// ---- shared netgame / raknet shapes ----
#pragma pack(push, 1)
struct CId00493C10 {
    unsigned int m_0;
    unsigned short m_4;
};
#pragma pack(pop)

struct CRak00493C10 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void Send00493C10(int a, int b, int c, int d, int e,
                              CId00493C10 id, int f, int g);
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual CId00493C10 *GetId(CId00493C10 *out, int id);
    virtual void V59();
    virtual void Send004940E0(int a, int b);
};

struct CPool004715D0 {
    char _pad[0x2014];
    int m_2014[2000]; /* B20R88: int occupied-flags array (void* since B20R10, int e via cast R84; orig plain dword mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi with pool=eax/params=edx/id=ecx live). Pointer provenance on the dying slot value may let VC7.1 fold it into a caller-saved seat; an int flag load is a plain integer claimant matching the helper int result, aiming to materialise push/pop esi. Same offsets/values/checks. */
    struct CObj004715D0 {
        float Wrap(float x, float y, float z);
    } * m_3f54[2000];
    // B20R10: TWO inline getters (slot-state + object),
    // upstream pool shape; only 0x004715d0 uses them.
    // The second bounds re-check should eliminate
    // against the first, leaving orig cmp cx,2000 once,
    // dying e in esi push/pop (pool/id/params live),
    // then the m_3f54 load/test.  Replaces the single
    // Get + manual-expansion/volatile scaffolding that
    // overshot obj 131 vs orig 121 (B20R6 frame struct).
    // B20R10F: bound cast to unsigned short in both
    // getters (B20R10 obj 122 vs orig 121, params=ecx
    // vs orig edx at +0xe: the plain int bound let the
    // compiler movzx id into ecx and cmp ecx,2000 --
    // +1 byte -- seating params in ecx at entry; orig
    // cmp cx,2000 / jnc / movzx ecx,cx keeps id in cx
    // through the test, leaving edx for params.  A
    // 16-bit bound spells the orig comparison width).
    /* B20R46: matched-template helper shape (natives_r9_w03/w04
       GetSlotState): int 0/1 result with register void *e INSIDE
       the helper, not caller-side (B20R45 caller e inert, obj
       116 vs orig 121).  Orig push esi / mov esi,[eax+ecx*4+
       0x2014] / test esi,esi / pop esi / jz fail is exactly the
       helper-local register temp dying while pool=eax/params=
       edx/id=ecx stay live; returning the pointer itself lets
       it die in a caller-saved seat and fold push/pop. */
    /* B20R56: __forceinline + register temp inside helper (matched-sibling GetSlotState shape; R52-R55 nested/caller-e/r/demote inert obj116 vs orig121). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz with pool=eax/params=edx/id=ecx live: dying slot temp is helper-local register claimant, not caller e. Same checks/values. */
    __forceinline int GetSlotState(unsigned short id)
    {
        /* R139: bound re-check dropped, mirroring R138 GetObject drop (obj 125 vs orig 121; orig single cmp cx,0x7d0/jnc 0x4715ee then movzx ecx,cx/push esi slot test, current caller id>1999 goto-fail + this re-check). Sole caller proved id<=1999 before the slot test, so the check is dead in context; dropping it sheds any uneliminated cmp/jcc toward 121. Confirm size toward 121 single bound cmp push/pop esi slot kept; refute inert 125 or size moves away, then restore. */
        /* B20R47: direct (int) slot return, exact matched
           sibling shape (smallfuncs9 GetSlotState returns
           (int)m_pp[id]; R46 helper-local e + return 0/1
           inert obj116 vs orig121). Orig tests the slot
           value itself in esi (mov esi,[eax+ecx*4+0x2014]
           / test esi,esi / pop esi / jz) with pool=eax,
           params=edx, id=ecx live, and never materialises
           a 1; returning the pointer-as-int makes that
           dying value the helper result claimant needing
           esi, instead of a 0/1 select the compiler folds
           into a caller-saved seat. */
        register int e = m_2014[id]; /* R145: volatile slot load dropped (R123, obj 125 vs orig 121), orig plain mov esi slot/test */ /* B20R123: volatile slot load in GetSlotState inlinee (obj 116 vs orig 121, slot folds caller-saved thru R122 helper-form e; e int/void-ptr/enum/struct R105/R115, register/const/assume/retest R91-R97, goto/long-coords all inert, volatile never on the slot load itself). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail with pool=eax params=edx idx=ecx live. A volatile read cannot fold into a cmp-mem test, so the dying slot value must materialise in a register; with eax/ecx/edx occupied that is callee-saved esi. Confirm: push/pop esi slot test, size toward 121; refute: inert 116 or extra volatile traffic grows size. Same value/checks/order, mangling unchanged. */ /* B20R88: cast dropped, see m_2014 decl */ /* R84: slot temp typed int at birth, not void* cast at return (orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz with pool=eax/params=edx/id=ecx live; R83 register o in GetObject still mismatched, pointer-typed e since B20R56). An int register claimant matches the helper's int result type exactly, so the dying slot value should need callee-saved esi instead of folding into a caller-saved seat. Same value/checks/order. */
        return e;
    }
    __forceinline CObj004715D0 *GetObject(unsigned short id) /* B20R56: forceinline pair, orig obj load mov ecx,[eax+ecx*4+0x3f54] inline after slot test */
    {
        /* R138: GetObject bound re-check dropped (obj 125 vs orig 121 after R137 assume-drop 136->125; orig single cmp cx,0x7d0/jnc 0x4715ee, current caller id>1999 goto-fail + GetSlotState re-check + this re-check, elimination always assumed, removal never tried). Sole caller proved id<=1999 with idx=id before the slot test, so the check is dead in context; dropping it sheds any uneliminated cmp/jcc toward 121. Confirm size toward 121 single bound cmp push/pop esi slot kept; refute inert 125 or size moves away, then restore. */
        CObj004715D0 *o = m_3f54[id]; /* R147: plain helper-local o, register dropped (obj 125 vs orig 121; register o since R83 plus register obj in caller = double claimant, orig single mov ecx,[eax+ecx*4+0x3f54]/test ecx,ecx 0x471605 retained as Wrap this; GetSlotState register e kept for push/pop esi slot test). Confirm size toward 121, obj load/test ecx; refute inert 125. Same load/order, sole caller this unit. */ /* R83: helper-local register object temp, mirroring GetSlotState's register e (only the slot helper ever got a register temp; GetObject returned the array element directly through R75-R82 caller register doses). Orig obj load/test in ecx retained as Wrap this across coord loads while slot temp dies push/pop esi; a register claimant inside the inlinee strengthens the id->obj ecx chain at its birth, forcing dying slot value to esi. Same value/checks/order. */
        return o;
    }
};

struct CPlayerPool00472FB0 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    void *m_25d84[1000];
};

struct CSub00473190 {
    int Helper(char *str, int a, int b, void *amx);
};

struct CNetGame004FC438 {
    char _pad[8];
    CPlayerPool00472FB0 *m_8;
    CPool004715D0 *m_c;
    char _pad2[0x3c - 0x10];
    CSub00473190 *m_3c;
    CRak00493C10 *m_40;
    char _pad3[0x59 - 0x44];
    unsigned char m_59;
    void *Helper004933A0();
    void Helper004943D0(void *packet);
    void Helper004940C0(char *str, int a);
    void Helper004940D0(char *str);
};

extern CNetGame004FC438 *g_004FC438;

// 0x00462c60 (bind-like retry loop)
struct CSockAddr00462C60 {
    short m_family;
    unsigned short m_port;
    int m_addr;
    char m_zero[8];
};

extern __declspec(dllimport) unsigned short __stdcall Import004B225C(
    unsigned short v);
extern __declspec(dllimport) int __stdcall Import004B2264(int s, void *a,
                                                           void *b, int c,
                                                           void *addr,
                                                           int len);
extern __declspec(dllimport) int __stdcall Import004B2244();

int __stdcall Func00462C60(int s, void *a, void *b, int addr,
                           unsigned short port)
{
    CSockAddr00462C60 sa;
    if (s == -1) {
        return -1;
    }
    sa.m_port = Import004B225C(port);
    sa.m_addr = addr;
    sa.m_family = 2;
    int r;
    do {
        r = Import004B2264(s, a, b, 0, &sa, 16);
    } while (r == 0);
    if (r != -1) {
        return 0;
    }
    return Import004B2244();
}

// 0x00462d10 (local host addresses as strings)
struct CHostEnt00462D10 {
    char _pad[0xc];
    char **m_c;
};

extern __declspec(dllimport) int __stdcall Import004B2240(char *buf, int len);
extern __declspec(dllimport) CHostEnt00462D10 *__stdcall Import004B227C(
    char *name);
extern __declspec(dllimport) char *__stdcall Import004B2258(int addr);

void __stdcall Func00462D10(char *out)
{
    char buf[80];
    if (Import004B2240(buf, 80) == -1) {
        return;
    }
    CHostEnt00462D10 *host = Import004B227C(buf);
    if (!host || !host->m_c[0]) {
        return;
    }
    int i = 0;
loop00462D10:
    if (i >= 10) {
        goto done00462D10;
    }
    strcpy(out, Import004B2258(*(int *)host->m_c[i]));
    out += 16;
    i++;
    if (host->m_c[i]) {
        goto loop00462D10;
    }
done00462D10:;
}

// 0x00465cb0 (player pool ctor)
struct CUnk00465CB0 {
    char _pad[0x1388];
    void *m_1388;
    int m_138c;
    int m_1390;
    char _pad2[0x4274 - 0x1394];
    void *m_4274[1000];
    char _pad3[0x23e44 - (0x4274 + 1000 * 4)];
    int m_23e44[1000];
    int m_24de4[1000];
    int m_25d84[1000];
    char _pad4[0x30d4c - (0x25d84 + 1000 * 4)];
    int m_30d4c;
    int m_30d50;
    int m_30d54;
    CUnk00465CB0();
};

CUnk00465CB0::CUnk00465CB0()
{
    for (int i = 0; i < 1000; i++) {
        m_24de4[i] = 0;
        m_25d84[i] = 0;
        m_23e44[i] = 0;
        m_4274[i] = g_004FC438->Helper004933A0();
    }
    m_30d4c = 0;
    m_30d50 = 0;
    m_1388 = g_004FC438->Helper004933A0();
    m_138c = 0;
    m_1390 = 0;
    m_30d54 = 0;
}

// 0x00465d60 (distance between two players)
#pragma pack(push, 1)
struct CPlayer00465D60 {
    char _pad[0x2cfd];
    float m_x;
    float m_y;
    float m_z;
};
#pragma pack(pop)

struct CUnk00465D60 {
    char _pad[0x25d84];
    CPlayer00465D60 *m_pp[1000];
    float Wrap(unsigned short id1, unsigned short id2);
};

float CUnk00465D60::Wrap(unsigned short id1, unsigned short id2)
{
    CPlayer00465D60 *p1 = id1 >= 1000 ? 0 : m_pp[id1];
    CPlayer00465D60 *p2 = id2 >= 1000 ? 0 : m_pp[id2];
    float dz = p2->m_z - p1->m_z;
    float dy = p2->m_y - p1->m_y;
    float dx = p2->m_x - p1->m_x;
    return (float)sqrt(dx * dx + dy * dy + dz * dz);
}

// 0x004682d0 (extract value after key in config text)
extern char *Helper00468C80(char *text, char *key);
extern char *Helper0049F8C0(char *s, int c);

#pragma pack(push, 1)
struct CUnk004682D0 {
    char _pad[0x7213];
    char *m_7213;
    unsigned char Wrap(char *key, char *out, int maxlen);
};
#pragma pack(pop)

unsigned char CUnk004682D0::Wrap(char *key, char *out, int maxlen)
{
    int keylen = strlen(key);
    char *found = Helper00468C80(m_7213, key);
    if (!found) {
        return 0;
    }
    char *start = found + keylen + 1;
    char *end = Helper0049F8C0(start, '\n');
    if (!end) {
        end = m_7213 + strlen(m_7213);
    }
    int len = end - start;
    if (maxlen < len) {
        return 0;
    }
    memcpy(out, start, len);
    out[len] = 0;
    return 1;
}

// 0x00468dc0 (itoa)
char *Func00468DC0(int value, char *buf, int radix)
{
    char *p = buf;
    int neg = 0;
    if (radix < 0 || radix > 35) {
        *p = 0;
        return buf;
    }
    if (radix == 0) {
        radix = 10;
    }
    if (value == 0) {
        *p++ = '0';
        *p = 0;
        return buf;
    }
    if (value < 0) {
        neg = 1;
        value = -value;
    }
    while (value > 0) {
        int d = value % radix;
        value /= radix;
        if (d > 9) {
            d += 7;
        }
        *p++ = (char)(d + '0');
    }
    if (neg) {
        *p++ = '-';
    }
    *p = 0;
    char *a = buf;
    p--;
    while (p > a) {
        int t = *a;
        *a = *p;
        *p = (char)t;
        a++;
        p--;
    }
    return buf;
}

// 0x0046d1c0 (find named slot, activate it)
struct CUnk0046D1C0 {
    int *m_0[16];
    char m_40[16][255];
    void Helper(int i);
    unsigned char Wrap(char *name);
};

unsigned char CUnk0046D1C0::Wrap(char *name)
{
    int i;
    for (i = 0; i < 16; i++) {
        if (strcmp(name, m_40[i]) == 0) {
            break;
        }
    }
    if (i != 16 && m_0[i]) {
        Helper(i);
        return 1;
    }
    return 0;
}

// 0x0046d2a0 / 0x0046d320 (printf wide/narrow string field)
// R9: top-level volatile out (mangling RAPAD, coordinator row
// update) + register alias o seated in EBX (orig push ebx /
// mov ebx,[esp+8], width reloaded in EDX, rem in EDI; obj kept
// width in EBX and reloaded out at the end). R8 dropping the
// register params was inert (128 both rounds).
// B19R4: twin-copy entry shape from narrow 0x46d320
// (its R3 register-param form matched orig entry,
// first diff pushed to +0x1a; wide R3 o+r still
// ebx=s at +0x4, push ebp early). Register out/s
// params used directly (no o alias), register p/n,
// r born after the scan as in the twin. Mangling
// unchanged (register does not mangle).
// B19R5: FULL twin-copy from matched narrow
// 0x46d320 (R4 copied only the entry params; obj
// still mov eax,[esp+4] at +0x0 vs orig push ebx /
// mov ebx,[esp+8], same size 126). Plain register
// out / plain rem (twin PAPAD/PAH; the volatile
// out/rem doses predate the twin shape), direct
// *r clamp, register pad, register copy counter,
// fused copy, manual pad do-while. Width doubles
// as prec here. Mangling RAPADRAHPBHH ->
// PAPADPAHPBHH; row also /Ob1 like the twin TU
// (coordinator row).
// B19R6: FIFTH arg prec restored (slot audit of orig:
// after push ebx/esi the scan limit loads mov edx,
// [esp+0x1c] = entry+0x14 = 5th arg, and pad width
// reloads mov edx,[esp+0x1c] after push edi =
// entry+0x10 = 4th arg -- exactly the matched narrow
// twin 0x46d320 signature. Width doubling as prec
// made width a live-across-scan claimant that took
// ebx, pushing out to a reload; with prec separate,
// width is dead until the pad, so out should take
// ebx at entry and prec/width reload in edx).
// Mangling PAPADPAHPBHH -> PAPADPAHPBHHH (row).
// B19R9: register prec parameter (R8 plain p exact size
// 126 but p/prec seats stayed swapped: obj p=edx/prec=ecx
// vs orig p=ecx/prec=edx, pad width also ecx vs edx --
// dropping register p did not move p).  Boost the
// competitor instead: a register hint seated p in edx
// (first caller-saved preference) in R7, so register prec
// should claim edx for prec/pad and leave ecx for p.
// Mangling unchanged (register does not mangle).
// B19R14: bounded scan as a __inline helper,
// transplanting matched narrow twin 0x46d320's
// B19R12 winning shape (wide R12 pr-alias-first
// inert: exact size 126, obj p=edx/prec+pad=ecx
// vs orig p=ecx/prec+pad=edx, prec tests merged
// into test/jl/jle + lea pad; orig test edx,edx /
// jl strlen, test edx,edx / jle clamp, nop, cmp
// [esi+eax*4],0 / je / inc / cmp eax,edx / jl).
// The twin only matched once the scan moved into
// its own inlined function whose entry test cannot
// merge into the caller's prec<0 flags; the helper
// boundary also reseats prec/pad toward edx and p
// toward ecx.  pr alias dropped, prec direct as
// in the twin.  /Ob1 inlines __inline.
// B20R10: Scan argument order SWAPPED (prec first)
// + B20R3-R6 stack reverted to the B19R14 twin shape
// (pr copy / register width / late p / pr-reuse-as-pad
// cumulatively shrank obj 126 -> 122 vs orig 126;
// pr-reuse recorded shrink in matching-notes).  Twin
// shape alone was exact size with p=edx / prec+pad=ecx
// vs orig p=ecx / prec+pad=edx.  Every birth-order and
// register-hint dose was inert; the inline helper's
// parameter position is the untried claimant axis --
// prec as the helper's FIRST parameter should claim
// the first caller-saved seat edx for prec (pad
// coalescing there), leaving ecx for p.
// B20R10F: helper body as entry-test + do-while
// (B20R10 arg swap inert: exact size 126, diffs only
// +0x6 p=edx, +0x13/+0x17/+0x1c prec=ecx vs orig
// p=ecx / prec=edx).  The while-&& body spells prec
// once in the helper, so p (two loops) outranks it
// for edx; the do-while form spells prec twice --
// entry n<prec (orig test edx,edx / jle) and loop
// n<prec (orig cmp eax,edx / jl, body cmp [esi+eax*4]
// / je / inc verbatim) -- raising prec's allocator
// weight above p without new instructions, so prec
// should claim edx and p fall to ecx.
/* B20R18: Scan as __forceinline instead of __inline (exact size, only p=edx/prec=ecx swapped vs orig p=ecx/prec=edx). Every birth-order, register-hint, pr/pad-copy, volatile-prec placement, arg-order and lim-copy dose was inert under /Ob1 discretionary inlining; __forceinline removes the inline-cost heuristic from the helper boundary, changing how prec's live range is weighted against p when the scan is spliced in, so prec should claim edx (pad coalescing there) and p fall to ecx. Body and semantics unchanged. */
/* B20R21: Scan impl as __fastcall with (s, prec)
   parameter order, reached through a macro wrapper
   so the call site is untouched (exact size 126,
   only p=edx/prec=ecx swapped vs orig p=ecx/
   prec=edx).  Birth order, register hints, pr/pad
   copies, volatile prec reads, plain arg-order swap
   (B20R10), do-while spelling, lim copy (B20R16)
   and __forceinline (B20R18) were all inert under
   /Ob1 discretionary inlining.  Calling convention
   is the untried seat axis: __fastcall binds the
   first parameter to ecx and the second to edx in
   the inlinee's allocation model, so prec (second)
   should claim edx with pad coalescing there, s
   (long-lived) still falls to esi, and p is left
   ecx.  Body and semantics unchanged. */
/* B20R22: actually apply the __fastcall convention
   the B20R21 note described but the signature never
   carried (exact size 126, only p=edx/prec=ecx
   swapped vs orig p=ecx/prec=edx at +0x6/+0x13/
   +0x17/+0x1c; birth order, register hints, pr/pad
   copies, volatile prec reads, arg-order swap,
   do-while spelling, lim copy and __forceinline
   all inert).  __fastcall binds the inlinee's
   first parameter to ecx and second to edx in
   VC7.1's allocation model, so prec (second)
   should claim edx with pad coalescing there,
   s still falls to esi, and p is left ecx.
   Body and semantics unchanged. */
/* B20R23: prec passed to the scan helper TWICE, as
   both the entry-test limit and the loop-test limit
   (exact size 126, only p=edx/prec=ecx swapped vs
   orig p=ecx/prec=edx at +0x6/+0x13/+0x17/+0x1c).
   Birth order, register hints, pr/pad copies,
   volatile prec reads at three placements, arg-order
   swap, do-while spelling, helper-local lim copy,
   __forceinline and __fastcall were all inert: p
   (copy+pad loops) outranks the single prec value
   for edx.  Two helper parameters carrying the same
   prec value give the prec chain two named claimants
   at the inline boundary (entry test on the first,
   loop test on the second, pad coalescing after),
   doubling its allocator weight above p so prec
   should claim edx and p fall to ecx.  Same value,
   same tests, semantics identical. */
/* B20R24: prec/prec2 passed to the scan helper by
   const reference instead of by value (exact size
   126, only p=edx/prec=ecx swapped vs orig p=ecx/
   prec=edx at +0x6/+0x13/+0x17/+0x1c).  Birth order,
   register hints, pr/pad copies, volatile prec reads
   at three placements, arg-order swap, do-while
   spelling, lim copy, __forceinline, __fastcall and
   double-prec parameters were all inert: by-value
   prec is one claimant that p (two loops) outranks
   for edx.  A reference parameter is a distinct
   claimant kind in the inlinee model -- __fastcall
   binds the second parameter (prec's address) to
   edx, and the lim/loop value loads coalesce into
   that seat, so the prec/pad chain should claim edx
   and p fall to ecx.  Same values, same tests,
   semantics identical. */
/* B20R26: p passed as the scan helper's FIRST
   __fastcall parameter (exact size 126, only
   p=edx/prec=ecx swapped vs orig p=ecx/prec=edx
   at +0x6/+0x13/+0x17/+0x1c).  Birth order,
   register hints, pr/pad copies, volatile prec
   reads, arg-order swap, do-while spelling, lim
   copy, __forceinline, __fastcall (s,prec) and
   double-prec by reference were all inert: they
   only ever boosted prec, never seated p.  This
   dose seats p directly: __fastcall binds the
   first parameter to ecx in the inlinee model,
   so p (passed by value, unused in the body --
   it is live across the scan for the copy/pad
   loops) should claim ecx, leaving edx for the
   prec/pad chain.  s stays esi by live range.
   Body, tests and semantics unchanged. */
/* B20R47: __fastcall identity seating p (R46 plain n
   inert, exact 126 only p=edx/prec=ecx swapped vs orig
   p=ecx/prec=edx at +0x6/+0x13/+0x17/+0x1c). Orig p is
   born mov ecx,[ebx] and holds ecx through copy
   mov [ecx],al, pad mov [ecx],0x20 and final mov
   [ebx],ecx, while prec/pad share edx. Every hint/
   order/copy dose boosted prec or p generically and
   was inert; a __fastcall inlinee binds its first
   parameter to ecx, so routing p's birth through it
   seats p itself in ecx, leaving edx for prec/pad.
   Same value/tests/order. */
static __inline char *__fastcall SeatP0046D2A0(char *p)
{
    return p;
}

/* B20R49: __fastcall second-arg seat for prec (R48 plain out
   inert, exact 126, p=edx/prec=ecx swapped vs orig p=ecx/
   prec=edx). Orig prec is born mov edx,[esp+0x1c], test/jl,
   scan cmp eax,edx, and pad coalesces in edx (mov edx,width/
   sub edx,eax), while p holds ecx mov ecx,[ebx] through both
   loops. Seating p via fastcall first-arg (R47) was inert;
   routing prec through a fastcall helper as the SECOND
   parameter binds it to edx in the inlinee model, directly
   claiming prec/pad's orig seat so p falls to ecx. */
static __inline int __fastcall SeatPrec0046D2A0(int dummy, int prec)
{
    return prec;
}

static __inline int Scan0046D2A0(const int *s, register int prec) /* R82: register prec parameter of the scan helper (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] / prec=edx mov edx,[esp+0x1c], scan cmp eax,edx, pad mov edx,width/sub edx,eax; all caller-side hint/order/copy/seat-identity doses inert, helper arg-order/double/const-ref/fastcall/forceinline inert, but a register hint on the inlinee's own prec parameter was never tried). Boosting prec where its entry/loop tests are numbered should claim edx for the prec->pad chain, leaving ecx for p. Same values/tests/order, no mangling change (static helper). */
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}

/* B20R32: register width (see body note). */
/* B20R42: s plain parameter, register hint dropped
   (R41 split-p regressed exact 126 -> 136 with prefix
   mismatch at +0x0, reverted below; before that exact
   size 126 only p=edx/prec=ecx swapped vs orig
   p=ecx/prec=edx).  Orig seats out=ebx, p=ecx (mov
   ecx,[ebx] through both loops), s=esi, rem=edi,
   prec/pad=edx chain.  Register s was only dropped in
   the old pre-reconstruction shape (128 both ways);
   in the current r-at-top/pad=prec shape its priority
   claim may reorder the caller-saved claimant queue
   that seats p in edx ahead of prec.  Plain s should
   still take esi on live range (scan+copy), leaving
   ecx for p and edx for prec/pad.  Mangling unchanged
   (register does not mangle), same values/tests. */
/* B20R48: out plain, register hint dropped (R47 SeatP fastcall
   inert, exact 126, only p=edx/prec=ecx swapped vs orig p=ecx/
   prec=edx at +0x6/+0x13/+0x17/+0x1c). Orig out=ebx by live
   range alone (push ebx/mov ebx,out, final mov [ebx],ecx),
   p=mov ecx,[ebx] leftover seat, prec/pad=edx chain. Every
   hint/order/copy dose targeted p/prec/pad/r/n/s/width; the
   register hint on out itself (inherited from the narrow twin
   where p=edx) was never dropped -- it may promote its derived
   value p to the first caller-saved seat edx ahead of prec.
   Plain out should keep ebx, leaving ecx for p and edx for
   prec/pad. Mangling unchanged, same values/tests. */
#pragma optimize("", on) /* R141: plain command-line /O2+/Ob1 restored, scoped x+i dropped as a whole (126 exact p=edx/prec=ecx swapped vs orig mov ecx,[ebx] 0x46d2a5 p=ecx prec=edx; x R127/i R129 inert on older skeletons, full removal untried). Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists or size moves. */ /* B20R127: Pentium-Pro scheduling x scoped to Func0046D2A0 only, restored below (exact 126, p=edx/prec=ecx swap thru all claimant doses R35-R126; optimize never scoped here). Orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx. Confirm 126 p=ecx/prec=edx; refute swap persists, then drop pragma. */
#pragma optimize("", on) /* R141: see x line above. */ /* B20R129: add i inline-expansion, x only since R127 i never scoped (exact 126 p=edx/prec=ecx swap, orig p=ecx mov ecx,[ebx] 0x46d2a5 prec=edx). Confirm 126 p=ecx; refute inert. */
#pragma optimize("", on) /* R148: assume-no-aliasing a dropped, plain /O2 form (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 prec/pad=edx; a scoped R143 pre assume-drop R147/width-drop R145, removal on current base untried, x/i already dropped R141). Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves, restore a. Restore a-off below kept for following units. */ /* R143: assume-no-aliasing a scoped to Func0046D2A0 only, restored a-off below (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 through copy/pad/final mov [ebx],ecx, prec/pad=edx mov edx,[esp+0x1c] 0x46d2b2; x/i R127/R129 dropped R141, every claimant/register/const/type/operand-order dose inert, a never scoped here). p writes, s reads and rem read/write live ranges overlap across both loops; the aliasing model reprices p vs prec claim order, aiming p falls to ecx and prec/pad claim edx. Confirm: size 126, entry mov ecx,[ebx], prec/pad edx; refute: swap persists or size moves, then drop pragma. Semantics/mangling unchanged (out/rem/s do not alias in orig use). */
void Func0046D2A0(register char **const out, /* R134: top-level const out (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; register out R125, const dosed on r/s-pointee but never out itself, out write-once ebx claimant dereferenced at entry and final mov [ebx],ecx). Const write-once node reseeds first claimant ahead of p/prec, aiming p falls to ecx and prec/pad claim edx. Top-level const unmangled, same values/order. Confirm size 126 entry mov ecx,[ebx] prec edx; refute swap persists/size moves. */ /* B20R125: register hint on out parameter restored on current base (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2, pad edx chain thru R124 pad two-step; register out dropped B20R48 in the SeatP-fastcall era, since then mutated prec R72, volatile width R90, long prec R92, early register p R96, split p R106, register rem R123 -- out is now the sole plain parameter among register rem/s/prec + volatile width). Orig out is the first claimant: push ebx/mov ebx,[esp+8] 0x46d2a0, p dereferenced mov ecx,[ebx], final mov [ebx],ecx. Hinting that first claimant reseeds the queue ahead of p/prec, aiming p falls to ecx and prec/pad claim edx. Register unmangled, same values/tests/order. Confirm: size 126, entry mov ecx,[ebx], prec/pad edx; refute: swap persists or size moves. */ register int *rem, /* B20R123: register hint on rem parameter (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2, pad coalescing in edx; register dosed on out/s/width/prec/p/n/r/rv/i and prefix-spelling series thru R122, all inert -- the rem parameter itself always plain, only its alias r hinted). Orig seats r=rem in EDI (push edi hoisted before jl, load sunk to clamp) live across copy+pad loops; hinting the parameter claimant that seeds r renumbers the callee-saved queue ahead of the caller-saved p/prec pair, aiming prec/pad claim edx and p falls to ecx. Top-level register unmangled, same values/tests/order. Confirm: size 126, entry mov ecx,[ebx], prec/pad edx; refute: swap persists or size moves. */
                  const int *s, /* R159: plain s, register dropped, plain-form completion (register s since B20R97, plain s only pre-R97 shapes, never after plain n R152/r R154/rv R158/p R157 + const width R150; exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx). Orig s=esi by live range (push esi/mov esi,s 0x46d2a7); demoting that claimant reseeds claim order so prec/pad claim edx and p falls to ecx. Pointee const kept, register unmangled. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists or size moves. */ /* B20R97: register hint on s parameter (exact 126 only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec=edx, scan cmp eax,edx; p born entry R96, register n R95, register p R94, long prec R92, volatile width R90 all swapped; register dosed on p/n/r/rv/i/width/prec/out but never s itself). Orig s=esi (mov esi,s after push esi, mutated add esi,4 in copy); hinting the esi claimant reseeds caller-saved queue so prec/pad claim edx and p falls ecx. Top-level register unmangled, same values/tests/order, frame/EH unchanged. Confirm size 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists or s seat flips. */
                  register const int width, /* B20R161: register-const width combo (register width R32 and R79, volatile R90 dropped R145, plain then const R150, the register plus const pairing never; exact 126, only p=edx and prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec and pad edx, plain s R159 and explicit s guard R160 kept). Orig width is read once into the pad edx chain: mov edx,[esp+0x1c] 0x46d2e9, sub edx,eax, dec edx in the pad loop, never stored. Adding the register hint to the const formal strengthens the width-to-pad claimant ahead of p, aiming prec and pad claim edx and p falls to ecx. Top-level register and const unmangled, same values and order. Confirm: size 126, entry mov ecx,[ebx], prec and pad edx; refute: swap persists or size moves. */ /* B20R150: const width formal (exact 126 p=edx/prec=ecx swapped vs orig p=ecx 0x46d2a5; register width R32/volatile R90 dropped R145, const never, sole plain formal). Orig width slot reload mov edx,[esp+0x1c]/sub edx,eax pad chain never stored. Confirm 126 entry mov ecx,[ebx]; refute swap persists/size moves. */ register long prec) /* R145: volatile width dropped (R90 scaffolding), orig plain slot reload mov edx,[esp+0x1c]; top-level volatile unmangled */ /* R121: register long prec parameter in mutated-prec shape (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2, pad dec edx; register prec B33/B19R9 pre-mutated-prec/pre-long, long prec plain since R92, register never on the mutated long prec chain itself). Hint on the parameter claimant that mutates through scan/clamp/pad should claim edx for prec/pad, p falls ecx. Confirm size 126, entry mov ecx,[ebx], prec/pad edx; refute swap persists. Mangling unchanged, same values/order. */ /* B20R92: long prec parameter (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx/prec=edx, scan cmp eax,edx, pad coalescing in edx; every prec dose was register hint, copies, volatile reads, SeatPrec identity, mutated-prec chain, plain prec, helper register prec -- prec declared type never changed). Orig prec/pad one edx chain entry through pad loop while p holds ecx; long prec distinct claimant kind from int p/n/rv, aiming claim edx for prec-to-pad chain and leave ecx for p. Confirm: stays 126, entry mov ecx,[ebx], prec test/scan/pad edx; refute: swap persists or size moves. Units-row mangling update required. */ /* B20R90: volatile width parameter, register hint dropped (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] / prec=edx; orig width is slot-resident, never register-held across the scan: reload mov edx,[esp+0x1c] at 0x46d2e9 after the clamp, sub edx,eax pad coalescing in prec's edx seat, dec edx in the pad loop). Tried: register width R32/R79 (kept through R85 plain-prec shape), volatile prec reads at three placements, volatile out/rem in pre-twin shapes, SeatP/SeatPrec identities, plain/register i R89 -- volatile on width itself never judged. The register hint claims a register home orig does not have and may be what promotes the width-to-pad chain (and p ahead of it) into the wrong caller-saved order; volatile spells the orig slot reload exactly and removes that claimant, so the reload should land in edx with p falling to ecx. Confirm: size stays 126, entry mov ecx,[ebx], width reload/pad in edx; refute: exact-126 p=edx/prec=ecx swap persists or size moves. Width read once, same values/tests/order, mangling unchanged (top-level volatile scalar). */ /* R85W30: plain prec in mutated-prec/late-plain-p/register-r shape (register prec only tried with separate pad B33 and pre-late-p shapes; exact 126 p=edx/prec=ecx swap vs orig p=ecx mov ecx,[ebx]/prec=edx; dropping prec's register priority while width stays register should let width->pad chain claim edx and p fall to ecx). R79: register width, sole plain pad-chain param, numbered before prec/p; prec=width coalesces width/prec/pad into one edx claimant (orig mov edx,prec/scan cmp eax,edx/mov edx,width/sub edx,eax), p falls to ecx mov ecx,[ebx]. Register width only tried B20R32 pre-mutated-prec/pre-seat shape. Confirm size 126 + p=ecx/prec=edx; refute swap persists. */
{
    /* B33: register prec (obj exact 126, only
       p=edx/prec=ecx swapped vs orig p=ecx/prec=edx;
       register width B20R32 inert).  Orig prec/pad
       share edx and p holds ecx; the prec->pad chain
       needs the stronger claim, so prec joins width
       as a register parameter (only tried in the old
       pre-reconstruction shape).  Mangling unchanged,
       same values/tests. */
    /* B20R31: orig-asm reconstruction, twin 0x46d320
       matched shape.  Orig: push ebx / mov ebx,out /
       mov ecx,[ebx] (p=ecx) / push esi / mov esi,s /
       xor eax,eax / test esi,esi / jz ret / mov edx,
       prec / test edx,edx / push edi / jl strlen /
       test edx,edx / jle clamp / nop / cmp [esi+eax*4],
       0 / je / inc eax / cmp eax,edx / jl; strlen arm
       mov edx,[esi+eax*4]/inc/test/jnz/dec; clamp
       mov edi,rem / mov edx,[edi] / cmp eax,edx / jle /
       mov eax,edx / sub edx,eax / mov [edi],edx /
       mov edx,width / sub edx,eax (pad reuses edx);
       copy ebp counter, mov al,[esi] / mov [ecx],al /
       inc ecx / add esi,4; pad dec edx / mov [ecx],0x20;
       mov [ebx],ecx.  Scaffolding removed as it
       contradicts asm: volatile prec self-read (orig
       loads prec once), q alias (orig ecx=p through
       both loops and final store), __fastcall force-
       inline helper with lim/double-prec (orig scan
       is the plain while-&& of the matched twin),
       register prec (twin plain).  r born at top:
       orig push edi is hoisted before the jl strlen
       and edi=rem seats ahead of esi=s (twin s=edi /
       rem=esi, wide reversed), while the rem load
       itself sinks to the clamp mov edi,[esp+0x14]. */
    /* B20R32: register width (obj exact 126, only
       p=edx/prec=ecx swapped vs orig p=ecx/prec=edx
       at +0x6/+0x13/+0x17/+0x1c; r-at-top already
       seats edi/push-edi as orig).  Orig pad reuses
       prec's edx seat: mov edx,width / sub edx,eax,
       so width/prec/pad are one edx chain while p
       holds ecx from mov ecx,[ebx] through both
       loops.  Register width was only tried in the
       old pr/p-after-scan shape; with p born at
       entry and r seated edi it strengthens the
       width->pad chain's claim on edx, leaving ecx
       for p.  Same values/tests. */
    /* B34: r born before p (exact 126, only p=edx/
       prec=ecx swapped vs orig p=ecx/prec=edx at
       +0x6/+0x13/+0x17/+0x1c; register width B20R32
       and register prec B33 both inert in this
       r-at-top shape).  Orig seats rem=edi (push edi
       hoisted before the jl) and p=ecx from mov
       ecx,[ebx]; declaring the rem alias first makes
       it the first callee-saved claimant and shifts
       p's birth after it, so p should fall to ecx
       with prec/pad coalescing in edx.  Load order
       is still scheduled p-then-s as orig.  Same
       values/tests. */
    /* B20R40: r plain, register hint dropped (exact
       size 126, only p=edx/prec=ecx swapped vs orig
       p=ecx/prec=edx at +0x6/+0x13/+0x17/+0x1c; pad=
       prec-at-birth B20R39 inert like pad-declared
       B20R38, pr copies, register width/prec, plain
       p all inert).  Orig rem seats edi with push
       edi hoisted before jl and the load sunk to
       clamp mov edi,[esp+0x14]; r is live across
       both loops and dereferenced, so it should keep
       edi on live range alone (matched twin
       0x46d320 uses rem plain, no register alias), while dropping its
       register priority reorders the caller-saved
       claimant queue so prec/pad claim edx ahead of
       p, leaving p ecx as orig mov ecx,[ebx].  Same
       values/tests. */
    /* B20R55: r declaration moved to after scan below (orig rem load mov edi,[esp+0x14] at clamp, after p=ecx/prec=edx births; r-at-top since R31 + both-seats R54 inert exact126 swapped) */
    /* B20R37: register prec copy pr born BEFORE p,
       width/prec params plain (exact 126, only
       p=edx/prec=ecx swapped vs orig p=ecx/prec=edx
       at +0x6/+0x13/+0x17/+0x1c; register width
       B20R32 / register prec B33 / plain p B20R35
       all inert, pr copies only tried in old
       pr-after-p shapes with register params).
       Orig: mov ecx,[ebx] p seats ecx, mov edx,
       [esp+0x1c] prec seats edx and pad coalesces
       there (mov edx,width / sub edx,eax).  A pr
       claimant born ahead of p claims the first
       caller-saved seat edx for the prec->pad
       chain, leaving ecx for p; dropping the
       register hints on width/prec removes the
       competing param claimants that kept p in
       edx.  Same values/tests. */
    /* B20R38: register pad declared BEFORE p, pr
       copy dropped (exact 126, only p=edx/prec=ecx
       swapped vs orig p=ecx/prec=edx at +0x6/+0x13/
       +0x17/+0x1c; register width B20R32, register
       prec B33, plain p B20R35, pr-before-p B20R37
       all inert).  Orig prec seats edx (mov edx,
       [esp+0x1c] direct param load, test/jl, scan
       cmp eax,edx) and pad coalesces into the same
       edx once prec dies (mov edx,width / sub edx,
       eax), while p holds ecx from mov ecx,[ebx]
       through both loops.  Pad is the long-lived
       edx-chain value (live across copy+pad loops)
       but was born after the scan as a late claimant;
       declaring it register before p makes it the
       first caller-saved claimant for edx, prec
       (non-overlapping) coalesces there, p falls to
       ecx.  Prec read directly as orig param load.
       Same values/tests. */
    /* B20R39: pad initialised from prec at birth,
       before p (exact size 126, only p=edx/prec=ecx
       swapped vs orig p=ecx/prec=edx at +0x6/+0x13/
       +0x17/+0x1c; pad merely declared register
       before p B20R38 inert, pr copies inert).
       Orig prec and pad are one edx chain: mov edx,
       [esp+0x1c] prec, test/jl, scan cmp eax,edx,
       then mov edx,width / sub edx,eax pad in the
       same seat, while p holds ecx from mov ecx,
       [ebx].  Giving pad prec's value at birth makes
       pad/prec a single live claimant from entry
       (compiler coalesces the copy into the prec
       load, no new instruction), claiming edx ahead
       of p so p falls to ecx; pad is overwritten by
       width-n before any use.  Same values/tests. */
    /* B20R74: p born after the s null check below (exact 126, p=edx/prec=ecx swapped vs orig p=ecx/prec=edx through R73 plain-p; late p only tried in old pad-local shapes, not mutated-prec -- prec numbered before p claims EDX, p falls to ECX, load may still schedule early). Same value/order. */
    /* B20R72: prec parameter itself mutated as the pad
       chain, pad local + SeatPrec dropped (exact 126, only
       p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] /
       prec=edx mov edx,[esp+0x1c], pad coalescing edx mov
       edx,width/sub edx,eax/dec edx). Every prior dose kept
       a pad/pr LOCAL copy of prec (merged R52, seated R49/
       R53/R54, register prec B33 with separate pad) -- a
       local claimant numbered after p, so p wins edx. The
       parameter is numbered before all locals: register
       prec mutated through scan then prec=width/prec-=n/
       prec-- spells orig's single edx chain as the
       earliest claimant, so it should claim edx and p
       fall to ecx. Same values/tests/order. */
    /* B20R35: p plain, register hint dropped (exact
       size 126, only p=edx/prec=ecx swapped vs orig
       p=ecx/prec=edx at +0x6/+0x13/+0x17/+0x1c;
       r-first B34, register width/prec inert).
       Orig mov ecx,[ebx] seats p in the leftover
       ecx while prec/pad share edx; the matched
       narrow twin 0x46d320 has register p and orig
       p=edx there, so the register hint is what
       promotes p to the first caller-saved seat
       edx ahead of prec in this TU.  Plain p (only
       tried late-born in old pr shapes) should fall
       to ecx, leaving edx for the prec->pad chain.
       Same values/tests. */
    /* B20R43: s copied to a plain local ss born
       before p (R42 plain s inert: exact 126, only
       p=edx/prec=ecx swapped vs orig p=ecx/prec=edx
       at +0x6/+0x13/+0x17/+0x1c).  Orig seats are
       out=ebx, p=ecx (mov ecx,[ebx] first load),
       s=esi (mov esi,[esp+0x14], mutated by copy
       add esi,4), rem=edi, prec/pad=edx.  Every
       hint/order/copy dose on p/prec/pad/r/width/
       s-param was inert; a distinct local claimant
       for the esi value (twin 0x46d320 ss-copy
       history) reorders the caller-saved queue so
       prec/pad claim edx and p falls to ecx.
       Same values/tests/order. */
    /* B20R45: ss copy reverted (R43 regressed entry:
       obj +0x0 8b vs orig 53 push ebx, exact-126 shape
       lost) + pad two-step below.  Orig entry push ebx /
       mov ebx,out / mov ecx,[ebx] p / push esi / mov
       esi,s; s parameter mutated directly in copy loop
       add esi,4 as in pre-R43 exact-size shape. */
    signed char *p((signed char *)out[0]); /* R157: register dropped from p, plain-form completion (register p since B20R94, plain p only pre-R94, never after signed-char cursor R140/plain n R152/r+rv direct-init R155/R156; exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx chain). Orig p is the ecx byte cursor through copy mov [ecx],al, pad mov [ecx],0x20 and final mov [ebx],ecx 0x46d318; demoting the swapped claimant reseeds p-vs-prec claim order so prec/pad claim edx and p falls to ecx. Same values/order, mangling unchanged. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ /* R140: signed-char cursor, third byte-cursor claimant kind (exact 126 p=edx/prec=ecx swapped vs orig p=ECX 0x46d2a5 prec=EDX; char* then unsigned char* R128, signed never). Confirm 126 entry mov ecx,[ebx]; refute swap persists. */ /* R147: __assume(p) dropped (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 through copy/pad/final mov [ebx],ecx, prec/pad=edx mov edx,[esp+0x1c] 0x46d2b2; assume scaffolding on p birth never removed through R140 signed-char/R143 a/R145 width-drop). Confirm 126 entry mov ecx,[ebx], prec/pad edx; refute swap persists. Same values/order, p dereferenced unchecked either way. */ /* R135: p born via out[0] subscript, orig mov ecx,[ebx] 0x46d2a5 p=ECX / mov edx,[esp+0x1c] prec=EDX; confirm 126B entry mov ecx,[ebx] prec/pad EDX, refute p=EDX/prec=ECX swap persists then revert to *out. */ /* B20R128: p as unsigned char pointer (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec=edx mov edx,[esp+0x1c]; p type class never varied, char pointer in every dose). Orig copy is byte traffic mov al,[esi]/mov [ecx],al/inc ecx and pad mov [ecx],0x20, p a pure byte cursor distinct from the long prec/pad chain. An unsigned-char claimant kind cannot coalesce with the integer prec chain, aiming p falls to ecx and prec/pad claim edx. Casts at birth and final store only; same values/tests/order, mangling unchanged. Confirm size 126 entry mov ecx,[ebx] prec edx; refute swap persists or size moves. */ /* B20R126: direct-init p at declaration (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; split decl/assign since R106, copy-init forms predate register-out R125 + pad two-step R124 set). Fusing p birth with *out deref as direct-init is a distinct claimant node ahead of prec, aiming p claims ecx and prec/pad edx. Confirm 126 mov ecx,[ebx] prec/pad edx; refute swap persists. */ /* B20R106: p split declaration/assignment at entry (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2, scan cmp eax,edx, pad edx chain; clamp operand order R105, pad while R104, scan layout R101-R103, grouped r/rv R100, assume p R99, early register p R96 all swapped; p decl-init in every shape, R41 split-p was separate p/q locals, decl/assign split never tried for p). Separating the declaration from the *out load moves p's claimant birth to the assignment node, renumbering it against prec/n so prec/pad claim edx and p falls to ecx, load still scheduling at entry as orig. Same value/order/semantics, mangling unchanged. Confirm: size stays 126, entry mov ecx,[ebx], prec scan/clamp/pad in edx; refute: swap persists or load sinks/size moves. */ /* B20R99: assume-use p at entry birth (exact 126 p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] prec=edx; early register p R96, register s R97, const r R98 inert, assume never this unit). Confirm 126 entry mov ecx,[ebx] prec edx; refute swap persists. */ /* B20R96: p born at entry before n/s-test/scan, register p kept (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx/prec=edx; orig push ebx 0x46d2a0, mov ebx,out, mov ecx,[ebx] 0x46d2a5 p first load, push esi, mov esi,s, xor eax,eax n, test esi jz ret, mov edx,prec 0x46d2b2, scan cmp eax,edx, clamp/pad edx chain, copy mov [ecx],al/inc ecx, final mov [ebx],ecx). Early p was the R31-R73 shape but plain, separate pad/pr, plain width/prec, plain n; late/post-scan p since R74/R81/R83, layered under mutated-prec R72, volatile width R90, rv clamp R91/R93, long prec R92, register p R94, register n R95, all swapped. Early register p under that full combo is untried: p live from entry across the scan is the long-lived ECX claimant orig shows, forcing prec/pad into EDX instead of p taking EDX when born after prec already holds ECX. Frame/EH unchanged (same locals, load hoisted as orig; *out read before s test exactly as orig). Confirm size stays 126, entry mov ecx,[ebx], prec test/scan/pad edx; refute swap persists or load sinks after scan. Same values/tests/order thereafter. */
    long n; n = 0; /* R152: plain n, register dropped (exact 126, p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, n=eax xor eax,eax, prec/pad=edx; register n since R95/split R113, plain only pre-R47 shapes). Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ /* B20R113: n split declaration/assignment at entry (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / n=eax xor eax,eax / prec=edx mov edx,[esp+0x1c] 0x46d2b2, scan cmp eax,edx, pad edx chain; p split R106, n decl-init in every form through register R95/long R108). Separating n declaration from zero-init moves its claimant birth to the assignment node, renumbering entry queue so prec/pad claim edx and p falls to ecx. Confirm size stays 126, entry mov ecx,[ebx], prec scan/clamp/pad in edx; refute swap persists or size moves. Same values/order, mangling unchanged. */ /* R108: long n matching long prec chain (exact126 p/prec swap; n int in all prior). Orig n=eax cmp eax,edx prec, sub edx,eax pad. Long n joins prec claimant type, aiming prec/pad edx, p ecx. Confirm mov ecx,[ebx]/prec edx size126; refute swap persists. */ /* B20R95: register n in current long-prec/volatile-width/register-p shape (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] / prec=edx; plain n since B20R46, which itself noted register n as the untried claimant in the caller-saved queue). Orig n is the eax accumulator (xor eax,eax, scan inc eax/cmp eax,edx, clamp cmp eax,edx); an explicit register claim on the earliest-numbered local reseeds the caller-saved claim order so prec/pad take edx and p falls to ecx. Confirm: size stays 126, entry mov ecx,[ebx], prec test/scan/pad in edx; refute: swap persists. Same values/tests/order, mangling unchanged. */ /* B20R46: n plain, register hint dropped (R45 pad two-step inert, exact 126, only p=edx/prec=ecx swapped vs orig p=ecx/prec=edx).  Orig n is the eax accumulator (xor eax,eax, scan inc eax/cmp eax,edx, clamp cmp eax,edx) with no callee-saved claim; register n is an untried claimant in the caller-saved queue that may be promoting p to edx ahead of prec.  Plain n should still take eax on its accumulator live range, leaving ecx for p (mov ecx,[ebx]) and edx for prec/pad. */
    if (s == 0) /* B20R160: explicit s==0 guard, !s in every dose (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx; plain-form drops R152-R159 inert). Orig test esi,esi/jz 0x46d2ae-b0 before prec load mov edx,[esp+0x1c] 0x46d2b2; explicit-compare spelling renumbers the s-test claimant ahead of prec/p claim order, aiming prec/pad claim edx and p falls to ecx. Same values/order, mangling unchanged. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */
        return;
    /* B20R76: p local restored (R75 p-elimination regressed
       exact 126 -> obj 130, entry push edi vs orig push ebx)
       but born through the SeatP __fastcall identity AFTER
       the s null check, in the mutated-prec shape. SeatP
       (R47) was only tried with a separate pad local and p
       born at entry; late p (R74) only plain. Orig p=ecx
       mov ecx,[ebx] through both loops + mov [ebx],ecx,
       prec/pad=edx chain. The fastcall first-parameter seat
       (ecx) combined with prec numbered/born before p in
       the mutated-prec chain should seat p in ecx and leave
       edx to prec/pad. Confirm: size back to 126 and entry
       push ebx/mov ecx,[ebx]; refute: exact 126 with the
       old p=edx/prec=ecx swap. Same values/tests/order. */
    /* R81: p birth moved to after scan below */
    /* R80 SeatPrec identity dropped */ /* R77: prec also routed through the __fastcall second-arg identity (edx seat), combined with R76 SeatP first-arg identity (ecx seat) + late p + mutated-prec pad chain; SeatP/SeatPrec were only tried separately in the old separate-pad shape (R47/R49), never both seats bound at once. Orig p=ecx mov ecx,[ebx] through copy/pad/final mov [ebx],ecx, prec/pad=edx test edx,edx/jl, scan cmp eax,edx, pad mov edx,width/sub edx,eax. Binding both inlinee seats simultaneously should seat p=ecx and prec/pad=edx instead of the persistent exact-126 swap. Confirm: size stays 126, entry mov ecx,[ebx], prec test/scan/pad in edx; refute: swap persists or size moves. Same value/tests/order. */
    // B20R101: scan respelled in-caller as orig's exact
    // three-way branch + do-while (exact 126, only
    // p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx]
    // 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2;
    // helper-while scan since R31, R84 plain inversion
    // merged tests 126->124, claimant doses R94-R100
    // inert). Orig: test edx,edx / jl strlen 0x46d2b9,
    // test edx,edx / jle clamp 0x46d2bd (prec==0 skips
    // scan), loop cmp [esi+eax*4],0 / je clamp / inc eax
    // / cmp eax,edx / jl 0x46d2c0 -- a do-while whose
    // s[n] test precedes the count test, not a while-&&
    // helper. Spelling jl-strlen / jle-skip / do-while
    // directly renumbers prec's tests ahead of the scan
    // body in the caller (no inlinee frame), aiming
    // prec/pad claim edx and p falls to ecx. Confirm:
    // size stays 126, entry mov ecx,[ebx], prec tests/
    // scan/pad in edx, two prec tests kept; refute:
    // tests merge/size moves or swap persists. Same
    // values/order: prec<0 strlen, prec==0 n=0, else
    // bounded scan. Scan0046D2A0 helper now unused.
    /* B20R103: branch polarity/layout inverted to orig block order (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; neg-arm-first source since R101 three-way in-caller scan, R102 assignment-in-condition kept below; R84 inversion was helper-era and merged tests). Orig layout is pos arm first: test edx,edx / jl strlen 0x46d2d0, test edx,edx / jle clamp, bounded loop 0x46d2c0 cmp [esi+eax*4],0, jmp clamp, strlen arm out-of-line after it falling into clamp. Spelling prec>=0 outer with prec>0 inner and neg arm in else renumbers prec's two tests and both loop bodies in orig emission order, aiming prec/pad claim edx and p falls to ecx. Confirm: size stays 126, two prec tests kept, entry mov ecx,[ebx], prec scan/clamp/pad edx; refute: tests merge/size moves or swap persists. Same values/order: prec<0 strlen, prec==0 n=0, else bounded scan. */
    if (0 <= prec) { /* R136: constant-left prec sign test, prec>=0 dropped (orig test edx,edx/jl strlen arm 0x46d2b6-b9 then test/jle, exact 126 p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 prec=edx; sign-test flip never, constant-left pad R114 only). Confirm 126 entry mov ecx,[ebx] prec edx; refute swap persists. */
        if (0 < prec) { /* B20R151: constant-left inner prec test (exact 126, p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx; R136 flipped outer sign test, R114 pad test, inner prec>0 never constant-left). Orig second prec test test edx,edx/jle 0x46d2bb-bd in the edx chain; bound-first spelling renumbers prec's test claimant ahead of scan body. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. Same values/order. */
            do {
                if (n[s] == 0) /* B20R112: commuted subscript in bounded scan (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx, scan cmp dword ptr [esi+eax*4],0 0x46d2c0 with s=esi base and n=eax scaled index; subscript operand order never varied on this unit, claimant/scan-layout/clamp/pad/copy doses R94-R111 all swapped). Index-first spelling puts the n claimant ahead of s in the address expression, reseeding base/index claim order so prec/pad claim edx and p falls to ecx. Confirm: size stays 126, entry mov ecx,[ebx], prec scan/clamp/pad in edx; refute: swap persists or size moves. Same address/value/checks/order. */
                    break;
                ++n; /* B20R116: prefix scan n inc, coordinator fill-in worker 429 (orig inc eax/cmp eax,edx/jl scan, exact 126 p/prec swap; postfix n thru R115 long rv, prefix ++p copy R111. Confirm 126, p=ecx/prec=edx; refute inert swap) */
            } while (n < prec);
        }
    } else {
        do { /* R119: strlen arm as do-while, assignment in body (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; assignment-in-condition while since R102, do-while only ever bounded scan/pad). Orig strlen arm is body-first: mov edx,[esi+eax*4]/inc eax/test edx,edx/jnz 0x46d2d0-d6 then dec eax, prec cell value in edx seat. Spelling load-assign as loop body renumbers prec claimant ahead of branch node, aiming prec/pad claim edx and p fall ecx. Confirm 126, entry mov ecx,[ebx], prec/pad edx; refute swap persists or size moves. Same loads/order: first cell always read in prec<0 arm, n-- after terminator. */
            prec = *(s + n); ++n;
        } while (prec);
        n--;
    }
    /* B20R94: register p in current shape, coordinator fill-in worker 429 (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx], prec=edx; plain late p R83, clamp rv R91/R93, long prec R92 all swapped, register p never in late-p/clamp shape). Explicit p claimant reseeds copy/pad colouring aiming p ecx, prec edx. Confirm swap flips size 126; refute inert. Semantics identical. */ /* R83: SeatP identity dropped in the R81 post-scan late-p shape (plain late p only tried after s-null R74 with separate pad; SeatP kept through R76/R77/R81 and may itself promote p to first caller-saved edx despite the fastcall-ecx theory). Orig p=ecx mov ecx,[ebx] through copy/pad/final mov [ebx],ecx, prec/pad=edx. Plain p born after scan, numbered after prec/scan, should fall to leftover ecx. Same value/tests/order. */
    int *const r(rem); /* R156: r direct-init, copy-init in every dose (exact 126, p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/clamp/pad edx chain 0x46d2b2/0x46d2dd/0x46d2e9; rv direct-init R155 inert, r birth form never varied). Orig rem=edi push edi hoisted 0x46d2b8, load sunk mov edi,[esp+0x14] 0x46d2d9, deref mov edx,[edi] clamp chain; fusing r birth with the rem copy as direct-init is a distinct claimant node ahead of rv, reseeding p-vs-prec claim order. Same value/order, mangling unchanged. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ long rv(*r); /* R158: plain rv, register dropped, plain-form completion (register rv since R91, direct-init R155, plain rv never; exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/clamp/pad edx chain, plain p R157/plain n R152/plain const r R154 leave rv the sole register local). Orig rv heads edx chain mov edx,[edi] 0x46d2dd/cmp eax,edx/sub edx,eax; demoting that claimant reseeds p-vs-prec claim order so prec/pad claim edx and p falls to ecx. Same values/order, mangling unchanged. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ /* R155: rv direct-init, copy-init in every dose (exact 126, p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/clamp/pad edx chain 0x46d2b2/0x46d2dd/0x46d2e9). Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. Same value/order. */ /* R154: plain const r, register dropped (register r since R77-era, const added R98, plain-const never; exact 126, p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx, r=edi mov edi,[esp+0x14] 0x46d2d9 sunk to clamp); confirm=126 entry mov ecx,[ebx] prec/pad edx; refute=swap persists/size moves */ /* B20R115: long-typed clamp value rv in its own declaration (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2; rv int in every form since R91, grouped with r since R100, long type applied to prec R92/n R108 but never rv). Orig rv heads the edx chain: mov edx,[edi] 0x46d2dd / cmp eax,edx / mov eax,edx / sub edx,eax / mov [edi],edx, pad reusing edx mov edx,[esp+0x1c] 0x46d2e9. A long rv joins the long prec/n claimant kind exactly where prec dies and pad is reborn, so prec/rv/pad should coalesce in edx and p fall to ecx. Confirm: size stays 126, entry mov ecx,[ebx], prec/clamp/pad in edx; refute: swap persists or size moves. Same values/order, narrowing store *r=rv unchanged, mangling unchanged. */ /* B20R100: grouped declarators r+rv in one declaration (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2; separate r/rv declarations since R78/R91, register/const/order/copy/seat/assume doses R94-R99 all swapped, grouped declarators never tried this unit). Orig r=edi mov edi,[esp+0x14] 0x46d2d9 immediately feeding rv's edx chain mov edx,[edi] 0x46d2dd / cmp eax,edx / sub edx,eax, then pad reuses edx mov edx,[esp+0x1c] 0x46d2e9. Declaring the edi claimant and the edx-chain value as one grouped declaration reseeds claimant numbering at the clamp so prec/pad claim edx and p falls to ecx. Confirm: size stays 126, entry mov ecx,[ebx], prec/clamp/pad in edx; refute: swap persists or size moves. Same values/tests/order, inits left-to-right r then rv=*r, mangling unchanged. */ /* B20R91: named register clamp value rv (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] / prec=edx; R87 ternary clamp, R88 s-inc split, R89 plain i, R90 volatile width all still swapped, and the clamp value itself was never a named local in any shape). Orig clamp runs in prec's edx seat: mov edx,[edi] / cmp eax,edx / jle / mov eax,edx / sub edx,eax / mov [edi],edx, then pad reuses that seat mov edx,width / sub edx,eax / dec edx. Spelling the rem value as a register local born after p and r, live only through the select and the subtract, gives the edx chain a named claimant exactly where prec dies and pad is reborn, so prec/rv/pad should coalesce in edx and p fall to ecx. Confirm: size stays 126, entry mov ecx,[ebx], clamp and pad in edx; refute: exact-126 swap persists or rv takes a callee-saved seat and size moves. Same values/order, one rem load as orig. */ /* B20R98: const-pointer r (exact 126 only p/prec ecx/edx swapped vs orig p=ecx prec=edx; r=edi invariant never reseated, const never on r). Confirm entry mov ecx,[ebx] prec edx; refute swap persists. */ /* R78: register r in the R77 seat-bound mutated-prec shape (r plain since B20R40, dropped in the old separate-pad shape; register r only ever tried pre-R31/pre-seat). Orig r=edi (push edi hoisted before jl strlen, mov edi,[esp+0x14] at clamp, pad loop mov eax,[edi]) while s=esi and out=ebx; twin 0x46d320 matched with register r. A register claimant for the edi value, numbered after p/prec, reorders the caller-saved queue the R77 SeatP/SeatPrec identities bind, so p should fall to ecx (mov ecx,[ebx]) and prec/pad keep edx. Confirm: size stays 126, entry push ebx/mov ecx,[ebx], prec test/scan/pad in edx; refute: exact-126 p=edx/prec=ecx swap persists or s/r seats flip (push esi/edi order changes). Same value/tests/order. */
    /* B20R87: clamp as ternary select (exact 126, only
       p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] /
       prec=edx; branch-assignment clamp since B19R5 twin
       copy, every hint/order/seat dose inert). Orig clamp
       is a select in the edx chain: mov edx,[edi] / cmp
       eax,edx / jle / mov eax,edx / sub edx,eax / mov
       [edi],edx, then pad reuses edx mov edx,width/sub
       edx,eax. Ternary spells *r as the select value of
       that chain, numbered before prec=width, so prec/pad
       should claim edx and p fall to ecx. Same values. */
    if (n > rv) /* R132 */
        n = rv; /* B20R105: clamp compare operand order reversed (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; scan R101-R103, pad while R104 inert, clamp compare spelling never varied). Orig clamp is cmp eax,edx / jle keep / mov eax,edx 0x46d2df-e3 in prec's edx seat, pad reusing edx; spelling rv as the left operand renumbers the rv/n claimant pair at the select so prec/rv/pad coalesce in edx and p falls to ecx. Confirm: size stays 126, entry mov ecx,[ebx], prec/clamp/pad edx; refute: swap persists or size moves. Same select value/order. */
    rv = rv - n; /* B20R162: expanded assign, compound rv -= n since B20R93 (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx). Orig rv heads the edx chain mov edx,[edi] 0x46d2dd, cmp eax,edx, sub edx,eax 0x46d2e5, mov [edi],edx, then pad reuses edx; spelling the subtract as a full assignment node renumbers that chain head against p. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ /* B20R93: clamp value mutated in place then stored (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] / prec=edx; R91 named register rv + R92 long prec still swapped, rv-n was an anonymous expression temp dying at the store). Orig clamp is one mutated edx value: mov edx,[edi] / cmp eax,edx / jle / mov eax,edx / sub edx,eax / mov [edi],edx, then pad reuses the seat mov edx,width / sub edx,eax. Spelling rv-=n before *r=rv extends the named rv claimant through the subtract and store exactly as orig's mutated chain, so prec/rv/pad should coalesce in edx and p fall to ecx. Confirm: size stays 126, entry mov ecx,[ebx], clamp sub/store and pad in edx; refute: exact-126 swap persists or an extra mov appears. Same values/order, one rem load and one store as orig. */
    *r = rv;
    /* B20R45: pad two-step load/subtract (pre-R43 exact
       126, only p=edx/prec=ecx swapped vs orig p=ecx/
       prec=edx).  Orig pad chain is mov edx,width /
       sub edx,eax in prec's edx seat (prec mov edx,
       [esp+0x1c], scan cmp eax,edx), p=ecx from mov
       ecx,[ebx].  Spelling pad=width then pad-=n makes
       pad a load-then-subtract edx-chain value rather
       than a width-n expression temp, so prec/pad
       should claim edx and p fall to ecx.  Same value. */
    prec = width; prec -= n; /* B20R124: pad two-step on mutated prec (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec/pad=edx mov edx,[esp+0x1c] 0x46d2b2, pad mov edx,width/sub edx,eax 0x46d2e9/ed). Fused width-n R107 is expression temp; two-step only on separate pad local R45 pre-mutated-prec. Load-then-subtract in prec chain mirrors orig insns, aiming prec/pad claim edx, p falls ecx. Width read once, same value. Confirm 126 mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ /* B20R107: pad fused width-n expression in mutated-prec chain (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx, pad mov edx,width/sub edx,eax 0x46d2e9; two-step load/subtract since R45 pad-local, retained through mutated-prec R72 and scan/clamp/pad-loop R101-R106, fused form only pre-R45 pad-local). One expression-temp birth for the prec/pad edx chain renumbers it against p, aiming prec/pad claim edx and p falls to ecx. Confirm size 126, entry mov ecx,[ebx], prec/pad edx; refute swap persists or size moves. Same volatile width read once, same value/order. */
    /* B20R42: split-p/q reverted (R41 obj 136 vs orig
       126, prefix mismatch +0x0 orig=53 obj=8b; single
       p was exact 126).  Orig p is one ecx value through
       mov [ecx],al copy, mov [ecx],0x20 pad and mov
       [ebx],ecx final store, so restore single p for
       copy+pad+store; new axis is plain s above. */
    while (n) { /* R139: copy counter is n itself, separate i claimant dropped (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; orig copy counter is the clamped n value itself moved eax->ebp because mov al,[esi] clobbers eax, test eax,eax/jz 0x46d2ef, dec ebp/jnz 0x46d2fe, n dead after prec=width-n -- no second counter value exists in orig, i copy claimant in every dose since R117 for-header). Removing the extra claimant reseeds caller-saved colouring so prec/pad claim edx and p falls to ecx. Same iterations/values/order. Confirm 126 mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. */ /* R117: copy loop for-header, if+do-while before (orig test eax,jz pad, push ebp/mov ebp,eax, dec ebp/jnz 0x46d2ef-ff, exact 126 p/prec swap; counter born/stepped in loop node never here). Confirm 126 p=ecx/prec=edx; refute swap persists) */
            /* R86: p store/increment split both loops
               (exact 126, p=edx/prec=ecx swapped vs orig
               p=ecx mov ecx,[ebx]/mov [ecx],al/inc ecx,
               mov [ecx],0x20/inc ecx, mov [ebx],ecx;
               prec/pad=edx). Fused *p++ never respelled
               R31-R85; orig inc ecx separate after each
               store. Separate store-then-inc makes p
               plain counter claimant, p falls to ecx,
               prec/pad keep edx. Same values/order. */
            signed char ch = *(const signed char *)s; *p = ch; /* R167: named byte temp for copy load, direct assign in every dose; confirm 126 entry mov ecx,[ebx] prec/pad edx; refute inert. */ /* R140: signed-char, see p */ /* R137: copy source as true byte-width load, (char) truncation of dword load dropped (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 prec=edx mov edx,[esp+0x1c] 0x46d2b2; unsigned-char p R128, byte load itself never spelled). Orig copy is mov al,[esi]/mov [ecx],al/inc ecx/add esi,4 0x46d2f6-fa: an 8-bit load node feeding the byte cursor, while scan/strlen arms load full dwords cmp [esi+eax*4],0 / mov edx,[esi+eax*4]. Spelling the width at the load renumbers that node against the long prec/pad chain, aiming p falls to ecx and prec/pad claim edx. Same byte value/order, s advance unchanged. Confirm size 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists or size moves, then revert. */ /* B20R88: s increment split after p++ (R86 split only p, *s++ fused in all prior doses; orig mov al,[esi] / mov [ecx],al / inc ecx / add esi,4 -- p increments before s advances, so p is a plain counter claimant ahead of the esi walk and should fall to ecx, prec/pad keeping edx. Same values/order.) */
            /* B20R111: prefix ++p in copy loop, postfix p++ before (orig p=ecx mov ecx,[ebx] 0x46d2a5, mov [ecx],al/inc ecx 0x46d2f8-fa, prec/pad=edx chain; obj exact 126 only p=edx/prec=ecx swapped thru R110 unsigned-long i + R107 fused pad + R106 split p; store/inc split since R86 but increment spelling never varied). Prefix form renumbers the p claimant against prec at its hottest use, aiming p falls to ecx and prec/pad claim edx. Same values/order, p already dereferenced. Confirm: size 126, entry mov ecx,[ebx], prec/pad edx; refute: swap persists or size moves. */
            ++p;
            ++s; /* B20R122: prefix s advance in copy loop, postfix s++ since R88 split (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, prec=edx mov edx,[esp+0x1c] 0x46d2b2, copy mov [ecx],al/inc ecx/add esi,4 0x46d2f8-fb; prefix respellings done for scan n R116, copy p R111, pad prec R120, pad p R118 -- s the sole postfix increment left). Prefix spelling puts s in the same plain-counter claimant class as p at the copy node, aiming p falls to ecx and prec/pad keep edx. Confirm: size stays 126, entry mov ecx,[ebx], prec scan/pad in edx. Refute: swap persists or size moves. Same values/order, mangling unchanged. */
            --n; /* R139: see while (n) above */
    }
    while (0 < prec && *r) { /* R164: pad break-guard folded into while condition, while+if-break before (exact 126 p/prec swap; orig test edx/jle entry, head mov eax,[edi]/test/jz exit, bottom test edx/jg head). Confirm 126 mov ecx,[ebx] prec edx; refute swap persists/size moves. Same reads/decrements. */ /* B20R114: constant-left pad test, worker 429 fill (orig test edx,edx/jle 0x46d302 prec/pad edx, p=ecx; prec>0 spelling every dose, exact126 p/prec swap thru R113). Bound-first node may reseat prec/pad edx, p ecx. Confirm 126 mov ecx,[ebx] prec edx; refute swap persists. */ /* B20R104: pad loop as while head-test, if+do-while dropped (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx; scan/clamp/copy forms dosed R101-R103, pad loop form never varied). Orig pad is head-test: test edx,edx/jle exit 0x46d2302, head mov eax,[edi]/test eax,jz exit, dec store, dec edx, mov [ecx],0x20, inc ecx, test edx,edx/jg head 0x46d2314. While spelling puts prec's test at the loop head as orig, renumbering the prec/pad claimant ahead of the body so prec/pad should claim edx and p fall to ecx. Confirm size 126, entry mov ecx,[ebx], prec/pad edx; refute swap persists or size moves. Same checks/order/values. */
        --*r; /* R153: prefix *r decrement in pad loop (exact 126, p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 prec/pad=edx; prefix dosed ++p R111/R118, ++n R116, --prec R120, ++s R122, --n R139, pad *r step always postfix). Orig mov eax,[edi]/dec eax/mov [edi],eax/dec edx 0x46d306-30f. Confirm 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists/size moves. Same value/order, discarded result. */
        --prec; /* R120: prefix pad decrement (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx, pad dec edx 0x46d30f before mov [ecx],0x20; prefix tried scan ++n R116, copy ++p R111, pad ++p R118, pad prec-- postfix in every shape). Prefix form renumbers prec claimant node in pad loop ahead of store, aiming prec/pad claim edx and p fall ecx. Confirm size 126, entry mov ecx,[ebx], prec/pad edx; refute swap persists. Same value/order. */
        *p++ = 0x20; /* R165: hex pad-byte literal, char literal in every dose (orig mov [ecx],0x20 pad loop, exact 126 p/prec swapped). Confirm 126 kept p=ecx/prec=edx; refute inert swap or size moves. */ /* B20R118: prefix ++p in pad loop, postfix p++ before (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5, pad mov [ecx],0x20/inc ecx 0x46d310-13 with prec/pad dec edx; prefix spelling tried copy ++p R111 and scan ++n R116, pad increment never varied). Prefix form renumbers the p claimant against prec at its pad-loop use, aiming p falls to ecx and prec/pad claim edx. Confirm: size stays 126, entry mov ecx,[ebx], prec scan/clamp/pad in edx; refute: swap persists or size moves. Same values/order, p already dereferenced. */
    }
    out[0] = (char *)p; /* R138: final store via out[0] subscript, mirroring R135 entry subscript birth (exact 126, only p=edx/prec=ecx swapped vs orig p=ecx mov ecx,[ebx] 0x46d2a5 / prec=edx mov edx,[esp+0x1c] 0x46d2b2, final mov [ebx],ecx 0x46d318; deref final store in every dose, subscript only at p birth since R135). Confirm size 126 entry mov ecx,[ebx] prec/pad edx; refute swap persists or size moves, then revert. */ /* B20R76: orig final mov [ebx],ecx; B20R128 cast back */
}
#pragma optimize("x", off) /* B20R127: restore, following units unaffected */
#pragma optimize("i", off) /* B20R129: restore i, following units unaffected */
#pragma optimize("a", off) /* R143: restore a, following units unaffected */

// Func0046D320 moved to src/smallfuncs14b.cpp (batch 17 round 8
// TU-split, /Ob1).

// 0x0046d580 (printf hex int field)
extern char *Helper00468E60(int value, char *buf, int radix);

void Func0046D580(char *out, int rem, int value, int width, int flag)
{
    char buf[68];
    Helper00468E60(value, buf, 16);
    int len = strlen(buf);
    if (len < width) {
        while (len < width) {
            if (!rem) {
                break;
            }
            *out++ = flag ? '0' : ' ';
            width--;
            rem--;
        }
    }
    for (int i = 0; i != len; i++) {
        if (!rem) {
            break;
        }
        *out++ = buf[i];
        rem--;
    }
    *out = 0;
}

// 0x0046db30 (timed float decay / respawn check)
extern float g_004B2700;
extern float g_004BA5DC;
extern int Helper00401C90(void *p, int *arg, int mode);
extern void Helper0046FC70(void *a, void *b, int r);

#pragma pack(push, 1)
struct CUnk0046DB30 {
    char _pad[0x68];
    unsigned char m_68;
    unsigned char m_69;
    float m_6a;
    void Wrap(int arg);
};
#pragma pack(pop)

void CUnk0046DB30::Wrap(int arg)
{
    if (m_68 && m_69) {
        if (m_6a > g_004B2700) {
            m_6a -= *(float *)&arg;
        } else {
            int r = Helper00401C90(this, &arg, -2);
            if (r == 12) {
                m_69 = 1;
                m_6a = (float)arg * g_004BA5DC;
            } else {
                m_69 = 0;
                Helper0046FC70(this, this, r);
            }
        }
    }
}

// 0x0046ff70 / 0x0046fff0 (build packet struct, send)
#pragma pack(push, 1)
struct CPacket0046FF70 {
    unsigned char m_0;
    int m_1;
    int m_5;
    char _pad[1];
    int m_a;
    int m_e;
    int m_12;
    int m_16;
    int m_1a;
    int m_1e;
    int m_22;
    int m_26;
    int m_2a;
    int m_2e;
};

struct CSrc0046FF70 {
    char _pad[4];
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
};

struct CSrc0046FFF0 {
    char _pad[4];
    unsigned char m_4;
    char _pad2[3];
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
};
#pragma pack(pop)

void Func0046FF70(int, CSrc0046FF70 *s)
{
    CPacket0046FF70 d;
    d.m_1 = s->m_4;
    d.m_a = s->m_8;
    d.m_e = s->m_c;
    d.m_12 = s->m_10;
    d.m_16 = s->m_14;
    d.m_1a = s->m_18;
    d.m_26 = s->m_1c;
    d.m_1e = s->m_20;
    d.m_2a = s->m_24;
    d.m_0 = 0xff;
    d.m_5 = 0;
    d.m_22 = s->m_28;
    d.m_2e = s->m_2c;
    g_004FC438->Helper004943D0(&d);
}

void Func0046FFF0(int, CSrc0046FFF0 *s)
{
    CPacket0046FF70 d;
    d.m_0 = s->m_4;
    d.m_1 = s->m_8;
    d.m_a = s->m_c;
    d.m_e = s->m_10;
    d.m_12 = s->m_14;
    d.m_16 = s->m_18;
    d.m_1a = s->m_1c;
    d.m_26 = s->m_20;
    d.m_1e = s->m_24;
    d.m_2a = s->m_28;
    d.m_22 = s->m_2c;
    d.m_5 = 0;
    d.m_2e = s->m_30;
    g_004FC438->Helper004943D0(&d);
}

// 0x00470390 (PAWN native: vehicle model info to cells)
extern int *Helper004892A0(int model, int type);

int Func00470390(void *amx, int *params)
{
    int model = params[1];
    int type = params[2];
    if (model < 400 || model > 611) {
        return 0;
    }
    int *v = Helper004892A0(model, type);
    if (!v) {
        return 0;
    }
    int *addr;
    Helper00403100(amx, params[3], (int *)&addr);
    *addr = v[0];
    Helper00403100(amx, params[4], (int *)&addr);
    *addr = v[1];
    Helper00403100(amx, params[5], (int *)&addr);
    *addr = v[2];
    return 1;
}

// 0x00470aa0 / 0x00470b30 (PAWN natives with string arg)
int Func00470AA0(void *amx, int *params)
{
    if (!g_004FC438) {
        return 0;
    }
    int *cell;
    int len;
    Helper00403100(amx, params[1], (int *)&cell);
    Helper004031D0((int)cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)cell, 0, len + 1);
            g_004FC438->Helper004940C0(str, params[2]);
            return 1;
        }
    }
    return 0;
}

int Func00470B30(void *amx, int *params)
{
    if (!g_004FC438) {
        return 0;
    }
    int *cell;
    int len;
    Helper00403100(amx, params[1], (int *)&cell);
    Helper004031D0((int)cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)cell, 0, len + 1);
            g_004FC438->Helper004940D0(str);
            return 1;
        }
    }
    return 0;
}

// 0x004715d0 (PAWN native: distance to object)
// B20R10: upstream shape, fresh axis (accumulated
// volatile/register/frame-struct scaffolding overshot
// obj 131 vs orig 121, seh-tail prefix diff +0x1d).
// Plain pool/id/fDistance/coords: orig eax=pool test,
// edx=params, cx=id, [esp]=0 fDistance zero, jz fail,
// cmp cx,2000, push esi / mov esi,e / test / pop esi /
// jz, ecx=obj load/test, x->[esp+4], y->[esp] over the
// zero, z in edx pushed + stored to the params slot,
// y/x dword reload pushes, call, fstp result to the
// params slot, mov eax reload; fail tail mov eax,[esp].
// Params stays top-level volatile only to keep the
// row mangling YAHPAXRAH; params live across the getter
// checks (coords still to load) is what seats the dying
// e in esi.  Getter re-check elimination: GetObject's
// id>=2000 folds into GetSlotState's.
static __forceinline float Ctof004715D0(int c) { return *(float *)&c; }
static __forceinline int Ftoc004715D0(float f) { return *(int *)&f; }
#pragma optimize("s", on) /* R144: favor-size s scoped to Func004715D0 only, restored s-off below (obj 125 vs orig 121; x R125/i R129 inert, both dropped R141 plain /O2 stayed 125, s never scoped here). Orig smaller body: sub esp,8, single cmp cx,0x7d0/jnc 0x4715ee, push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi 0x4715f8-603, one fail tail. Confirm size toward 121; refute inert 125 or size moves away, drop pragma. */ /* R141: plain command-line /O2 restored, scoped x+i dropped as a whole (obj 125 vs orig 121; x R125/i R129 inert at 116 on older skeletons, removal untried post assume-drop R137/bound drops R138-R139/plain slot R140; orig push esi slot test 0x4715f8-603). Confirm size toward 121 push/pop esi slot kept single bound cmp; refute inert 125 or size moves away. */ /* B20R125: Pentium-Pro scheduling x scoped to Func004715D0 only, restored x-off below (obj 116 vs orig 121, slot value folds caller-saved thru R124 GetObject inlinee; volatile slot load R123, struct e R115/R119, goto R103, register/const/assume/decl-order axes all inert, no optimize pragma ever scoped to this unit). Orig scheduling interleaves the guard chain: sub esp,8/mov eax,[g]/mov eax,[eax+0xc]/test eax,eax/mov edx,params/mov cx,[edx+4]/mov [esp],0/jz fail, cmp cx,0x7d0/jnc, movzx ecx,cx, then push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz with pool=eax params=edx idx=ecx live -- the dying slot temp needs callee-saved esi only under that stagger. The x scheduling model is the untried input. Confirm: push/pop esi slot test, size toward 121; refute: inert 116 or size moves away, then drop pragma. Semantics/mangling unchanged. */
#pragma optimize("", on) /* R141: see x line above. */ /* B20R129: add i inline-expansion, x only since R125 i never scoped (obj 116 vs orig 121 slot folds caller-saved, orig push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi). Confirm toward 121 push/pop esi; refute inert. */
int Func004715D0(void *amx, int *volatile params) /* R159: plain params formal, register dropped, plain-form completion (register params since R134, plain only pre-R134, never after plain obj R151/net R152/idx R153/id R154/pool R156/p R157/z R158; obj 125 vs orig 121). Orig params=edx mov edx,[esp+0x10] 0x4715dd retained across push/pop-esi slot test with pool=eax idx/obj=ecx; plain-const p copy now carries that edx range, demoting last register claimant reseeds claim order. Volatile kept, register unmangled. Confirm size toward 121, push/pop esi slot kept, params edx; refute inert 125 or size grows. */ /* R134: register hint on params parameter itself (obj 116 vs orig 121, slot folds caller-saved; register/const dosed on p copy R80/R99 but never the params formal). Orig params=edx mov edx,[esp+0x10] live across push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi with pool=eax idx=ecx, coord loads via edx, params slot reused for z spill/result. Hinting the formal claimant (not just its p copy) strengthens edx seat so dying slot value needs esi. Register unmangled, same values/order. Confirm push/pop esi slot test size toward 121; refute inert 116. */
{
    /* B20R26: template-shaped pool access as in the
       natives_tmpl.cpp GetPlayerTargetPlayer/Actor
       flips (pack/Is/At/ushort-id), adapted here:
       ushort id born first, plain pool local, slot
       state tested as int (the tmpl Is() returns int
       used[i], not a pointer), plain fDistance, no
       net/e/p/volatile scaffolding.  Current obj is
       131 vs orig 121 with push esi at +0x3 (orig
       mov eax,[g_004FC438]): the register-e + net +
       volatile m_c re-read doses (B20R16/R23/R24)
       overshot and hoisted the esi push to entry.
       In tmpl shape pool/id/params are the three
       live values at the slot test, so the int slot
       value needs the fourth seat esi exactly as
       orig push esi / mov esi,[eax+ecx*4+0x2014] /
       test esi,esi / pop esi, with no extra loads.
       Prior plain shape tested a void* e (115, e in
       eax, pool reloaded); int-typed Is test plus
       id-first birth order is the untried axis. */
    /* B20R31: birth order pool/id/fDistance per orig
       asm (sub esp,8 / mov eax,[g_004FC438] a1 /
       mov eax,[eax+0xc] / test eax,eax / mov edx,
       params / mov cx,[edx+4] / mov [esp],0 / jz fail
       / cmp cx,2000).  Id-first birth (B20R26) made
       obj load params first (8b at +0x3 vs orig a1)
       and overshoot 123 vs 121; pool-first spells
       the orig load order, params then seats edx
       and id stays in cx through the bound test. */
    /* B20R42: register pool, continuing R41 register-id
       direction (114 -> 116 vs orig 121).  Orig seats are
       pool=eax (mov eax,[g_004FC438] / mov eax,[eax+0xc] /
       test eax,eax, live through both slot/obj loads),
       params=edx (coord loads), id=cx->ecx chain (cmp
       cx,2000 / movzx ecx,cx, obj load/test, Wrap this).
       Register id alone left pool a plain claimant; with
       pool also register the three live values claim
       eax/edx/ecx in orig order, so the dying slot value
       needs push esi / mov esi,[eax+ecx*4+0x2014] / test /
       pop esi and coords take the [esp+4]/[esp] homes +
       z spill to the params slot as orig.  Same values. */
    CPool004715D0::CObj004715D0 *obj; /* B20R151: plain obj, register dropped (obj 125 vs orig 121; register obj since R75, plain top-declared only R57-R74 pre plain-o R147/caller-e-eliminated R150). Orig single mov ecx,[eax+ecx*4+0x3f54]/test ecx,ecx 0x471605-0c retained as Wrap this across coord loads; demoting caller claimant lets helper o seat ecx directly, shedding overshoot bytes. Confirm size toward 121, obj load/test ecx; refute inert 125 or obj reloads. Same values/order. */ /* B20R75: register obj in top-declared shape (register obj R51 was inside-branch birth, plain top-declared R57-R74 still mismatched vs orig 121). Orig obj=mov ecx,[eax+ecx*4+0x3f54]/test ecx,ecx, ecx retained as Wrap this across coord loads/pushes while slot temp dies push/pop esi. Register hint on the early-born obj strengthens its ecx-chain claim from entry, forcing the dying slot temp into esi. Same value/checks/order. B20R57: obj declared at function top, before pool (R52-R56 nested/caller-e/r/demote/helper-e inert obj116 vs orig121). Orig obj load mov ecx,[eax+ecx*4+0x3f54]/test ecx,ecx, ecx retained as Wrap this across coord loads/pushes, while slot temp dies in push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi with pool=eax/params=edx/id=ecx live. Obj born inside the slot branch (register R51, plain R55) lets the slot value die in a caller-saved seat; an early-born obj claimant (matched SetSpawnInfo shape: player declared at top, assigned in branch) reserves the ecx chain from entry so the dying slot temp needs esi. Same value/checks/order. */
    // B20R101: net local split from pool init (mismatched
    // vs orig 121 through R100 const id; direct g->m_c
    // pool init since R89 direct-access shape, net local
    // only in pre-R89 overshoot shapes, const/register/
    // assume claimant doses R94-R100 inert). Orig entry
    // is two chained loads in one seat: mov eax,[g]
    // 0x4715d3 / mov eax,[eax+0xc] / test eax,eax, pool
    // retained eax through push/pop esi slot test and
    // obj load, params=edx, idx/obj=ecx. Naming the
    // dying net value as its own claimant between obj
    // and pool renumbers the entry claimant set exactly
    // as those two loads, aiming pool=eax retained so
    // slot temp e needs push/pop esi. Confirm: push/pop
    // esi slot test, size toward 121, pool single eax
    // chain; refute: inert or net seats callee-saved/
    // extra reload. Same value/order, local only.
    CNetGame004FC438 *const net(g_004FC438); /* B20R161: direct-init net, copy-init in every dose since net split R101 (obj 125 vs orig 121; plain net R152, direct-init p R160 and idx R155 different claimants, net itself never direct-init). Orig entry is one eax chain mov eax,[0x4fc438] 0x4715d3 / mov eax,[eax+0xc] / test eax,eax, pool retained eax through push/pop esi slot test, params=edx, id cx to ecx; fusing net birth with the global load as direct-init is a distinct claimant node at the head of that chain, aiming to shed the overshoot toward 121 with push/pop esi kept. Same values/order, mangling unchanged. Confirm size toward 121, single eax chain, push/pop esi slot test kept; refute inert 125 or size grows. */ /* R152: plain net, register dropped (obj 125 vs orig 121; register-const net since R101, orig single eax chain mov eax,[g]/mov eax,[eax+0xc]/test eax,eax 0x4715d3-db, net dies at pool init). Confirm size toward 121, pool single eax chain; refute inert/grows. */
    CPool004715D0 *pool; /* R156: plain pool, register dropped (obj 125 vs orig 121; register pool since R42/split R113, plain pool only in pre-R42 shapes, never after plain obj R151/net R152/id R154 + idx direct-init R155). Orig single eax chain mov eax,[0x4fc438]/mov eax,[eax+0xc]/test eax,eax 0x4715d3-db retained through slot mov esi,[eax+ecx*4+0x2014] 0x4715f9 and obj mov ecx,[eax+ecx*4+0x3f54] 0x471605; removing the hint on the longest-lived eax claimant reseeds pool-vs-params/id claim order at the slot/obj loads. Same values/order, mangling unchanged. Confirm size toward 121 push/pop esi slot test; refute inert 125 or size moves away. */ pool = net->m_c; /* B20R113: pool split declaration/assignment, register kept (orig pool=eax mov eax,[g]/mov eax,[eax+0xc]/test eax,eax retained through push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi slot test and obj load, params=edx idx/obj=ecx, size 121; const pool R94, net split R101, pool decl-init in every form through R112). Split moves pool claimant birth to assignment node, renumbering entry set so pool retains eax and dying slot temp needs esi. Confirm push/pop esi slot test, size toward 121; refute inert or pool reseats/size moves. Semantics identical, mangling unchanged. */ /* B20R94: const register pool, coordinator fill-in worker 429 (orig pool=eax through push esi slot temp and obj load, size 121; register pool R81, direct access R89, register idx/e R90/R91, guard flatten R93 inert, const pool never here, sibling 0x4714c0 const pool R90). Write-once const strengthens eax seat so dying slot temp needs esi. Confirm push/pop esi toward 121; refute inert. Semantics identical. */ /* R81: register pool in current register-obj/register-p/plain-coords shape (register pool B20R42 was volatile-coord era, demoted R55; R80 register p alone still mismatched). Orig pool=eax live through slot load push esi/mov esi,[eax+ecx*4+0x2014] and obj load [eax+ecx*4+0x3f54], params=edx, id/obj=ecx: three register claimants pool/p/obj should seat eax/edx/ecx and force dying slot temp into push/pop esi. Same values/order. */
    /* B33: register copy of params born between pool
       and id (obj 122 vs orig 121, params=ecx vs orig
       edx at +0xe).  The volatile parameter itself
       claims ecx (id's widening seat), forcing an
       extra move when obj takes ecx; a plain register
       copy is a fresh claimant whose live range (id
       load through coord loads) matches orig edx,
       leaving cx->ecx for id/obj.  Same values. */
    /* B34: plain (non-register) p copy (obj 115 vs
       orig 121 after B33 register copy; no copy was
       122 with params=ecx vs orig edx).  The register
       hint over-boosted p, letting coords fold into
       direct pushes and dropping orig's push/pop esi
       dying slot temp plus x->[esp+4]/y->[esp] stack
       homes.  A plain copy is the intermediate
       claimant: fresh identity seating edx for id/
       coord loads, but no register priority, so pool
       eax + id ecx + p edx stay live across the slot
       test and the slot value needs esi exactly as
       orig.  Same values. */
    /* B20R43: register p, completing the register
       trio pool/id/p (R42 register pool moved
       114 -> 116 vs orig 121, continue direction;
       register p B33 overshot only in the old
       shape without volatile coord homes and
       register pool/id).  Orig three live values
       at the slot test: pool=eax, params=edx
       (mov edx,[esp+0x10], coord loads), id=cx->
       ecx; the dying slot value then needs push
       esi / mov esi,[eax+ecx*4+0x2014] / test /
       pop esi and z spills mov [esp+0x14],edx.
       Register p gives the edx claimant equal
       priority so those orig bytes materialise.
       Same values/order. */
    int *const p(params); /* B20R160: direct-init p, copy-init in every dose (obj 125 vs orig 121; plain obj R151/net R152/id R154/pool R156/p R157/z R158/params R159 inert, idx direct-init R155 different claimant). Orig params=edx mov edx,[esp+0x10] 0x4715dd retained across push/pop esi slot test, id mov cx,[edx+4] 0x4715e1; fusing p birth with the params copy as direct-init is a distinct claimant node, aiming to shed the overshoot toward 121 with push/pop esi kept. Same values/order, mangling unchanged. Confirm size toward 121, push/pop esi slot test kept; refute inert 125 or params seat flips. */ /* R157: register dropped from p, plain-form completion, const kept (register p since R80, const added B20R99, plain-const p never in current base; plain obj R151/net R152/idx R153/id R154/pool R156 all kept obj 125 vs orig 121). Orig pool=eax chain mov eax,[0x4fc438]/mov eax,[eax+0xc], params=edx mov edx,[esp+0x10] 0x4715dd retained across push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi slot test 0x4715f8-603, idx/obj=ecx; demoting the edx claimant reseeds p-vs-pool/idx claim order toward that seat map. Same values/order, mangling unchanged. Confirm size toward 121, push/pop esi slot kept, params edx; refute inert 125 or size grows. */ /* B20R99: const-pointer p (orig 121 params=edx retained across push/pop esi slot test pool=eax idx/obj=ecx; register p R80, const pool R94/e R95/idx R98 inert, p never const write-once). Confirm push/pop esi toward 121; refute inert. */ /* R80 register p */
    /* B20R41: register id + fDistance back to float
       (obj 114 vs orig 121; int fDistance B20R40
       regressed 116->114, so that axis is reversed
       below).  Orig id is the ecx-chain value: mov
       cx,[edx+4] / cmp cx,2000 / movzx ecx,cx, then
       ecx is reused for the obj load/test and the
       Wrap thiscall, while params holds edx for the
       coord loads.  Register id (untried; register
       p B33 overshot, plain p B34 undershot) gives
       the id->obj ecx chain the priority claim so
       params seats edx as orig.  Same values. */
    const unsigned short id = *(unsigned short *)((char *)p + 4); /* R154: plain const id, register dropped (register id since R82, const added R100, plain-const never; obj 125 vs orig 121, register drops on obj R151/net R152/idx R153 in current base); orig mov cx,[edx+4] 0x4715e1, cmp cx,0x7d0 0x4715ee, movzx ecx,cx 0x4715f5, slot push/pop esi 0x4715f8-602; confirm=size toward 121, single movzx ecx,cx, push/pop esi slot test; refute=inert 125 or id reloads */ /* B20R100: const id (mismatched vs orig 121 through R99 const p; const pool R94/e R95/idx R98/p R99, register id R82, ushort-deref birth R92, guard flatten R93, assume e R97 all inert, id itself never const). Orig id is write-once 16-bit claimant: mov cx,[edx+4] 0x4715e1 / cmp cx,0x7d0 0x4715ee / movzx ecx,cx 0x4715f5, ecx retained as scaled index for slot load dying in push/pop esi 0x4715f8-0x471602 then obj load mov ecx,[eax+ecx*4+0x3f54] 0x471605, pool=eax/params=edx live. Const write-once id strengthens the cx->ecx chain claim from birth, forcing dying slot temp e into callee-saved esi. Confirm: push/pop esi slot test, size toward 121, single movzx ecx,cx; refute: inert or id seat flips. Same value/checks/order, local const, mangling unchanged. */ /* B20R92: id born from true 16-bit load instead of cast of 32-bit cell (mismatched vs orig 121 through R91 register e; register id, bound-width cast, idx and register/volatile doses kept cast-of-int spelling, ushort-pointer deref never tried). Orig mov edx,params/mov cx,[edx+4]/cmp cx,0x7d0/jnc/movzx ecx,cx: id born 16-bit in cx, widened after unsigned bound test, edx=params ecx=idx/obj. Cast presents 32-bit load with truncation; deref through unsigned short spells orig load width at birth. Confirm: mov cx,[edx+4], cmp cx,2000/jnc, single movzx ecx,cx, size toward 121; refute: inert or id seats eax/ecx at entry. */ /* R82: register id in the current register-obj (R75)/register-p (R80)/register-pool (R81)/plain-coords shared-home shape (plain id since B20R55 when e was sole register claimant; register id B20R41 only tried in the old volatile-coord era, obj 114-116 vs orig 121). Orig pool=eax, params=edx, id=cx->ecx chain (cmp cx,2000/movzx ecx,cx, obj load/test and Wrap this in ecx) all live across the slot test, forcing the dying slot temp into push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi. Completing the register set should seat eax/edx/ecx as orig and materialise the esi push/pop. Same value/checks/order, mangling unchanged. */
    /* B20R40: fDistance as INT home (obj 116 vs orig
       121; volatile int coord homes B20R39 moved
       93->116, continue).  Orig fDistance traffic is
       pure dword: mov [esp],0 zero before the pool
       jz, fail tail mov eax,[esp], success fstp
       float to a dword slot then mov eax reload --
       no fld/fcom on it ever.  A float local lets
       the result stay in x87 / fold the zero+reload;
       an int home written via *(float*)&fDistance
       must materialise the dword zero store, the
       fstp store and the eax reload exactly as orig.
       Same bit values. */
    /* B20R72: coord homes declared z,x,y BEFORE fDistance
       (R59 plain-float by-reference homes folded obj
       116->88 vs orig 121; volatile-int homes R39-R57
       were 116 with home map rotated vs orig: obj
       fDistance/y=params slot, x=[esp+4], z=[esp] with
       z reload push, vs orig z spill=params slot
       mov [esp+0x14],edx after mov eax,edx/push eax,
       x=[esp+4], y/fDistance=[esp] zero then y store,
       fail mov eax,[esp]). Decl order maps descending
       home slots (params,[esp+4],[esp]), so z,x,y decl
       order should rotate homes to orig's map; x/y
       volatile int (orig dword store + reload pushes
       mov eax,[esp+8]/mov edx,[esp+4]), z plain int
       address-taken at call (orig register push + dead
       home spill, never reloaded; z-plain R48 was inert
       only in the old decl order). Same values/order. */
    long z; /* R158: plain z, register dropped, plain-form completion (register z since R127, plain z only in pre-R127 coord shapes, never after plain obj R151/net R152/idx R153/id R154/pool R156/p R157; obj 125 vs orig 121). Orig z retained edx mov edx,[edx+0x10], push + dead spill to params slot, pool=eax/params=edx/idx-obj=ecx, slot push/pop esi 0x4715f8-603; demoting the last register coord claimant reseeds claim order toward that seat map, shedding overshoot bytes. Same values/order, mangling unchanged. Confirm size toward 121, push/pop esi slot kept, z edx push/spill; refute inert 125 or size grows. */ /* B20R127: register hint on z coord home (obj 116 vs orig 121, slot temp folds caller-saved, push/pop esi missing; register never on coord homes, long z R110 inert plain). Orig z retained edx, push + dead spill [esp+0x14]. Confirm push/pop esi slot test, size toward 121; refute inert 116 or overshoot. */ /* B20R110: long-typed z coord home (orig mov edx,[edx+0x10] z retained, mov eax,edx/push eax/mov [esp+0x14],edx dead spill to params slot, x=[esp+4]/y=[esp] homes, slot temp push/pop esi, size 121; z int/float/volatile/plain in every prior form, coord home type class never long). Same 32-bit dword home/spill, distinct claimant class vs int idx/e reseeds colouring aiming dying slot temp into esi. Confirm: push/pop esi slot test, sub esp,8, size toward 121; refute: inert or z folds/frame grows. */ /* R78: z plain in the R76/R77 shared-home shape (z volatile since B20R73, when y was still volatile with separate fDistance home; z-plain B20R48/B20R72 were old decl order / pre-shared-home, obj104). Orig z is register traffic, not a sequenced home access: mov edx,[edx+0x10] / mov eax,edx / push eax / mov [esp+0x14],edx dead spill to the params slot AFTER the push, never reloaded -- the address-taken-local home store the compiler sinks past the arg push, while x=[esp+4] and y/zero=[esp] are the only frame homes (sub esp,8) and the result fstp lands in the same params slot. With y now plain (R77) and its home shared with the zero/fail home, plain z (address taken via *(float*)&z at the call) should materialise register push + sunk dead spill; volatile z forces a sequenced store at the assignment point, blocking that schedule. Confirm: frame stays sub esp,8, z spill after push eax, size toward 121; refute: z folds to direct push with no spill (size drops) or frame grows. Same values/order of observable accesses. B20R73: z volatile like x/y (R72 z-plain/x-y-volatile decl order obj104 vs orig121). Orig z traffic is a forced home store: mov edx,[edx+0x10] / mov eax,edx / push eax / mov [esp+0x14],edx dead spill to the params slot, x/y dword homes [esp+4]/[esp] with reload pushes, slot temp push/pop esi, fstp result to params slot + eax reload. Plain z folds into a direct register push and loses the spill/home bytes; volatile z declared first should claim the params-slot home and materialise the orig store sequence. Same values/order. */
    volatile long x; /* R132 */ /* B20R111: long-typed x coord home (orig mov eax,[edx+8]/mov [esp+4],eax x home, reload push dword ptr [esp+4] after z push, y=[esp], slot temp push/pop esi, size 121; x int in every shared-home form, long z R110 inert, x type class never varied). Same 32-bit dword home/store/reload and float-bit read, distinct claimant class vs int y/idx reseeds colouring aiming dying slot temp into esi. Confirm: push/pop esi slot test, sub esp,8, size toward 121; refute: inert or x folds/frame grows. */ /* R79: x plain, last volatile coord after plain y R77/plain z R78 shared-home shape; orig x=[esp+4] store + reload push under non-volatile interleave (y load/z load/y store sunk, z push+dead spill, sub esp,8). Address-taken *(float*)&x at call keeps the home. Confirm sub esp,8 + x store/reload retained, size toward 121; refute x folds to direct push or frame grows. */
    /* B20R76: y home doubles as the fDistance zero home
       (obj 124 vs orig 121, frame sub esp,0xc vs orig
       sub esp,8 at +0x2). Orig has only two frame slots:
       x=[esp+4], y/fDistance=[esp] (mov [esp],0 before
       the pool jz, y store overwrites it, fail tail
       mov eax,[esp]), z spilling to the dead params
       slot. Separate volatile z/x/y + float fDistance
       homes force a third frame slot. Initialising y
       to 0 and returning y on the fail path spells the
       shared home directly and drops fDistance; the
       zero store is the orig mov [esp],0. Confirm:
       sub esp,8 and size toward 121; refute: frame
       stays 0xc or the zero store duplicates. Same
       values/order (y is 0 on every fail path). */
    volatile long y = 0; /* B20R112: long-typed y coord/zero home (orig mov [esp],0 zero before pool jz, y load mov eax,[edx+0xc] sunk store mov [esp],eax after z load, reload push, fail tail mov eax,[esp], slot temp push/pop esi, size 121; long z R110 and long x R111 inert, y int in every shared-home form, its type class never varied). Same 32-bit dword home, zero init, store/reload and float-bit read; distinct claimant class vs int idx/e completing the long coord trio reseeds colouring aiming dying slot temp into esi. Confirm: push/pop esi slot test, sub esp,8, size toward 121; refute: inert or y folds/frame grows. */ /* R77: y home plain, x/z stay volatile (R76 y=0 shared zero/fail home still mismatched). Orig coord schedule interleaves: mov eax,[edx+8]/mov [esp+4],eax (x), mov eax,[edx+0xc] (y load), mov edx,[edx+0x10] (z load), mov [esp],eax (y store AFTER z load), mov eax,edx/push eax/mov [esp+0x14],edx z spill, x/y reload pushes. Volatile y forces its store sequenced before the z assignment, blocking that interleave; plain y (home still forced by =0 init, fail-path return y, and *(float*)&y at the call) lets the scheduler sink the y store past the z load exactly as orig, while volatile x/z keep their forced homes/spill. Confirm: frame stays sub esp,8, y store after z load, size toward 121; refute: y folds to a register/direct push or frame grows. Same values/order of observable accesses. */
    /* B20R76: fDistance local dropped, y home is the zero/fail home (see y decl). */
    /* B20R35: coord locals x/y/z DECLARED at top
       (uninitialised, assigned inside the obj branch;
       obj 115 vs orig 121, plain p B34).  Orig frame
       is sub esp,8 with named stack homes: x stored
       [esp+4], y stored [esp] over the fDistance
       zero, z in edx pushed + spilled to the dead
       params slot, then y/x reload pushes before the
       call.  Locals born inside the branch (B20R28)
       fold into direct pushes from the params cells
       and lose those store/reload bytes; homes
       declared at function top (int x/y-before-test
       B20R27 was a different shape) should force
       the orig store+reload-push sequence while the
       loads still happen only after the obj test.
       Same values/order. */
    /* B20R37: coord locals x/y/z as INT bit homes
       (obj 115 vs orig 121, float homes B20R35).
       Orig coord traffic is pure dword bit copy:
       mov eax,[edx+8] / mov [esp+4],eax (x home),
       mov eax,[edx+0xc] / mov [esp],eax (y home over
       the fDistance zero), mov edx,[edx+0x10] (z)
       pushed + spilled mov [esp+0x14],edx to the
       dead params slot, then y/x dword reload
       pushes, call, fstp result to params slot;
       plus push/pop esi for the dying slot temp.
       Float locals passed by value fold into direct
       pushes from the params cells (push dword ptr
       [edx+..]) losing the store/reload/spill bytes.
       Int locals whose address is taken by the
       *(float*)& casts in the call cannot fold:
       they must materialise in the [esp]/[esp+4]
       homes with dword stores and reload pushes,
       and the extra live homes should push the
       dying slot temp into esi as orig.  B20R27 int
       x/y was a different shape (born before the
       test, no z, no cast call).  Same bit values. */
    /* B20R38: float x/y homes + volatile int z home
       (obj 93 vs orig 121 after int homes B20R37;
       float homes at top B20R35 reached 115).  Orig
       coord traffic is dword bit-copy into named
       homes: x->[esp+4], y->[esp] over the fDistance
       zero, z in edx pushed AND spilled mov
       [esp+0x14],edx to the dead params slot, then
       y/x dword reload pushes, fstp result to the
       params slot; slot temp dying in esi push/pop
       (pool eax + id ecx + params edx live).  Int
       homes with *(float*)& casts folded into direct
       pushes from the params cells (93).  Float x/y
       restore the store/reload-push homes; z alone
       as a volatile int must materialise its home
       store (the orig dead spill) and reload for the
       call, without the fld/fstp pair a volatile
       float would add.  Same bit values/order. */
    /* B20R39: x/y as volatile int homes like z
       (obj 116 vs orig 121; R38 volatile-int z alone
       moved 93 -> 116, so continue that direction).
       Orig coord traffic is pure dword bit-copy with
       named homes and register reloads: mov eax,
       [edx+8] / mov [esp+4],eax (x), mov eax,[edx+0xc]
       / mov [esp],eax (y over fDistance zero), mov
       edx,[edx+0x10] (z) pushed + spilled to params
       slot, mov eax,[esp+8] x reload, mov edx,[esp+4]
       y reload, push edx / push eax, no x87 until
       fstp result.  Plain float x/y still fold partly
       into direct cell pushes (5 bytes short);
       volatile int homes must materialise the dword
       stores and reloads exactly as z's did, without
       fld/fstp.  Same bit values/order. */
    /* B20R48: z plain int, x/y stay volatile homes (R47 direct-int
       slot return inert, obj 116 vs orig 121). Orig coord traffic
       is asymmetric: x mov eax,[edx+8]/mov [esp+4],eax and y mov
       eax,[edx+0xc]/mov [esp],eax are stack homes reloaded for
       the pushes (mov eax,[esp+8] / mov edx,[esp+4]), but z is
       mov edx,[edx+0x10] kept in register, pushed via the
       redundant mov eax,edx / push eax, and only spilled dead
       to the params slot mov [esp+0x14],edx -- never reloaded.
       Volatile z forces a home reload like x/y and folds that
       register push+spill sequence; plain z should materialise
       mov eax,edx/push/spill (+~5 bytes) while volatile x/y keep
       their store/reload homes. Same values/order. */
    /* B20R32: slot state tested as pointer, (int)
       cast dropped (obj 122 vs orig 121, params=ecx
       vs orig edx at +0xe).  Orig: mov edx,params /
       mov cx,[edx+4] / cmp cx,2000 / movzx ecx,cx /
       push esi / mov esi,[eax+ecx*4+0x2014] / test
       esi,esi / pop esi -- a pointer test with id
       widening into ecx only after params seats edx.
       The (int) cast makes the slot value an int
       temp claimant competing for ecx at entry,
       seating params there instead; plain pointer
       test (as sibling 0x4714c0 shape) removes that
       claimant.  Same test/value. */
    /* B20R45: explicit register slot-state temp e in a
       nested if (obj 116 vs orig 121; register trio
       pool/p/id R41-R43 inert at 116).  Orig slot value
       is a named dying temp in callee-saved esi while
       pool=eax, params=edx, id=ecx stay live: push esi /
       mov esi,[eax+ecx*4+0x2014] / test esi,esi / pop
       esi / jz fail, then obj load into ecx.  The &&
       inline test lets the slot value die in a caller-
       saved seat and fold those bytes; a register local
       e spelled as its own statement should claim esi
       exactly as orig.  Same checks/order/values. */
    if (!pool) goto fail004715D0; /* B20R103: goto extraction to orig's single fail tail (mismatched vs orig 121 through R102 coord comma; guard returns R93, nested checks pre-R93, claimant/const/assume doses R94-R101 inert, goto never tried here). Orig four checks all branch to one tail: test eax,eax/jz 0x471642, cmp cx,0x7d0/jnc, push esi slot test/pop esi/jz, obj test ecx/jz, tail mov eax,[esp]/add esp,8/ret, pool=eax params=edx idx/obj=ecx live across slot test. Four return-y nodes let VC cross-jump/coalesce tails and die e caller-saved; one named fail label with idx/e block-scoped (no skipped-init) spells the single tail and keeps y home live to it, aiming push/pop esi slot temp. Confirm: push/pop esi, one fail tail mov eax,[esp], size toward 121; refute: inert, e still folds, or size moves away. Same checks/order/values. */ /* B20R93: guard-return flatten of the four nested checks (mismatched vs orig 121 through R92 ushort-deref id; nested-if shape since B20R52, direct access R89, register idx/e R90/R91 all inert, branch form never inverted). Orig is one flat sequence with a single fail tail: test eax,eax / jz fail, cmp cx,2000 / jnc fail, push esi / mov esi,[eax+ecx*4+0x2014] / test esi,esi / pop esi / jz fail, mov ecx,[eax+ecx*4+0x3f54] / test ecx,ecx / jz fail, fail tail mov eax,[esp] / add esp,8 / ret. Guard returns spell those four jz/jnc-to-one-tail branches directly and keep pool=eax/params=edx/idx=ecx live across the slot test in flat scope, so the dying e should need push/pop esi and the four return-y tails cross-jump into orig's single fail tail. Confirm: size toward 121, push/pop esi slot test, one fail tail mov eax,[esp]; refute: duplicated tails grow size or e still folds caller-saved. Same checks/order/values: pool, bound, slot, obj, coords only after obj test. */ /* B20R52: nested pool/slot checks instead of && (R51 register obj+volatile z inert obj116 vs orig121). Orig pool test jz fail is separate early branch (test eax,eax/mov edx,params/mov cx,[edx+4]/mov [esp],0/jz) before cmp cx,2000 and slot load push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz, with pool=eax/params=edx/id=ecx live forcing dying slot temp into esi; && lets compiler merge checks and die slot in caller-saved seat folding push/pop+spill bytes. Nesting spells separate orig branches. */
      if (id >= 0x7d0) goto fail004715D0; /* R165: hex bound literal, decimal 1999 since R136 (orig cmp cx,0x7d0/jnc, obj 125 vs orig 121). Confirm toward 121 single cmp cx,0x7d0; refute inert 125. */ /* R136: id>1999 bound spelling, 2000<=id dropped (orig cmp cx,0x7d0/jnc 0x4715ee-f3, obj 116 vs orig 121 slot folds caller-saved thru R135; 1999 form never, constant-left was R114). Confirm toward 121 push esi slot test; refute inert 116 or cmp imm changes. */ /* B20R114: constant-left bound test, worker 429 fill (orig cmp cx,0x7d0/jnc 0x4715ee, pool eax params edx idx ecx, push/pop esi slot; id>=2000 every dose thru R113 pool split). Confirm push/pop esi size toward121; refute inert/size move. */
    { /* B20R90: named widened index born after the bound test (direct caller access R89 still mismatched vs orig 121; helper register e/o R56/R83, caller register e R45/R53, register obj/pool/p/id R75/R80-R82, coord decl/volatile/assignment orders R72-R87 all inert or rejected, and the widened index was never a named local). Orig cmp cx,0x7d0 / jnc fail / movzx ecx,cx, then ecx is retained as the scaled index for both [eax+ecx*4+0x2014] slot load (dying value in push/pop esi) and [eax+ecx*4+0x3f54] obj load, where obj overwrites ecx and is retained as Wrap this, with pool=eax and params=edx live. A register int idx born only after the 16-bit bound spells that exact ecx claimant and lifetime, forcing the dying slot value toward esi instead of letting the implicit ushort promotion fold into a caller-saved seat. Confirm: cmp cx,2000/jnc, single movzx ecx,cx, push esi slot test, obj load/test in ecx, size toward 121; refute: movzx hoisted before cmp, duplicated per load, or codegen inert. Same values/checks/order: bound, slot, then obj. */
        const unsigned long idx((unsigned long)id); /* B20R162: explicit widening cast on idx birth, implicit conversion in every dose (obj 125 vs orig 121). Orig mov cx,[edx+4] 0x4715e1, cmp cx,0x7d0 0x4715ee, movzx ecx,cx 0x4715f5, then push esi slot test 0x4715f8-603 with pool=eax params=edx idx=ecx live; spelling the zero-extend explicitly renumbers the idx claimant at its birth. Confirm size toward 121, single movzx ecx,cx, push/pop esi slot; refute inert 125 or size grows. */ /* R155: idx direct-init, copy-init in every dose (obj 125 vs orig 121; orig movzx ecx,cx 0x4715f5, slot push/pop esi 0x4715f8-602, obj ecx load 0x471605; register drops R151-R154 kept 125). Confirm toward 121 single movzx ecx,cx push/pop esi slot; refute inert 125/grows. Same value/order. */ /* R153: plain const idx, register dropped (obj 125 vs orig 121; register idx since R90, unsigned-long R121, feeds both inlinees R128, plain idx never; register drops on obj R151/net R152 in current base). Orig movzx ecx,cx 0x4715f5, slot push/pop esi, obj mov ecx,[eax+ecx*4+0x3f54] 0x471605. Confirm size toward 121, slot esi + obj ecx kept; refute inert 125 or grows. Same value/order. */ /* R121: unsigned-long idx (mismatched vs orig 121, obj 116 slot folds caller-saved thru R120 e.v!=0; idx unsigned int since R109, long applied to coord homes R110-R112 but never idx). Orig movzx ecx,cx 0x4715f5, ecx scaled index for slot load dying push/pop esi 0x4715f8-603 and obj load, pool=eax params=edx live. Long idx distinct claimant class from int e reseeds ecx-chain colouring aiming dying slot value into callee-saved esi. Confirm push/pop esi, size toward 121; refute inert 116. Same value/checks/order, mangling unchanged. */ /* B20R109: unsigned idx orig movzx ecx,cx SIB index slot temp esi */ /* B20R98: const idx (orig 121 push/pop esi slot test pool=eax params=edx idx=ecx; register idx R90 const pool R94 const e R95 assume e R97 inert, const never on idx write-once). Confirm push/pop esi toward 121; refute inert/movzx dup. */
        /* R140: ESlot wrapper dropped, plain int slot (obj 125 vs orig 121; wrapper+switch R115/R135 predate assume-drop R137 + bound drops R138/R139, plain int+null test last pre-R115). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test/pop/jz. Confirm toward 121 push/pop esi; refute inert 125. */ /* B20R115: slot claimant e as member-wrapped struct instead of enum (mismatched vs orig 121 through R114 constant-left bound; e int/void-ptr/enum R105, register/const/assume/commuted-subscript doses all inert, class/member wrap never tried for e). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail with pool=eax params=edx idx=ecx live, obj then mov ecx,[eax+ecx*4+0x3f54]. A class-type local with a member home is a distinct claimant kind from every scalar e: its construction/test cannot coalesce into the idx ecx chain, so the dying slot value should claim callee-saved esi exactly as orig. Confirm: push/pop esi slot test appears, size toward 121; refute: inert, e folds caller-saved, or stack home grows size past 121. Same value/checks/order via inline ctor + conversion, mangling unchanged. */
        if (!( /* B20R150: caller e eliminated, slot guard tests GetSlotState result directly (obj 125 vs orig 121; R148 dropped register but kept const int e second claimant; orig single dying slot push esi/mov esi,[eax+ecx*4+0x2014]/test/pop/jz 0x4715f8-603). Confirm toward 121 push/pop esi kept; refute inert 125. */ /* R148: register dropped from caller e, const kept (obj 125 vs orig 121; helper register e in GetSlotState plus caller register const e = double claimant, orig single push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz 0x4715f8-603 dying slot value; mirrors R147 plain o drop in GetObject). Confirm size toward 121, push/pop esi slot test kept; refute inert 125 or slot folds caller-saved. Same value/check/order. */ /* R140: plain int slot */ ( /* R119: direct-init e, ctor bound to e home (mismatched vs orig 121, obj 116 slot folds caller-saved thru R118 e.v; struct e since R115 always copy-init via functional cast temp). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail with pool=eax params=edx idx=ecx live. Direct-init removes cast-temp claimant between slot load and e, so dying slot value is e itself needing callee-saved esi. Confirm push/pop esi, size toward 121; refute inert 116. Same value/checks/order. */ /* B20R105: enum-typed
           slot claimant e (mismatched vs orig 121 through
           R104 obj split; register/const int e R91/R95,
           assume R97, goto R103 inert, e type class never
           varied). Orig push esi/mov esi,[eax+ecx*4+0x2014]/
           test esi,esi/pop esi/jz fail 0x4715f8-0x471603
           with pool=eax params=edx idx=ecx live, obj then
           overwrites ecx. Plain int e can coalesce with the
           int idx claimant chain and die caller-saved; a
           distinct enum claimant claims the callee-saved
           esi seat at birth. Test/assume promote identically.
           Confirm: push/pop esi slot test, size toward 121;
           refute: inert or e still folds. Same values/order. */
            pool->GetSlotState((unsigned short)idx)))) goto fail004715D0; /* B20R128: widened idx actually feeds both inlinees (obj 116 vs orig 121, slot folds caller-saved, push/pop esi missing; idx declared-but-unused claimant since R90/R109/R121, helpers always fed id directly). Orig movzx ecx,cx 0x4715f5 makes the widened index the live ecx claimant through push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi and the obj load overwriting ecx, pool=eax params=edx live. Routing idx into GetSlotState/GetObject keeps that ecx chain live across the slot test so the dying slot value needs esi. Truncation back to ushort is identity after the 2000 bound guard; same values/checks/order. Confirm push/pop esi slot test size toward 121; refute inert 116 or extra movzx grows size. */ /* B20R122: slot value via GetSlotState inlinee on current base (obj 116 vs orig 121, slot folds caller-saved thru R121 unsigned-long idx; direct caller access since R89, helper pair dropped then, goto-fail R103/struct e R115-R120/long coords all layered after). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail 0x4715f8-0x471603 with pool=eax params=edx idx=ecx live, obj mov ecx,[eax+ecx*4+0x3f54] after. The inlinee helper-local register e dying across those live claimants is the matched-sibling shape for that push/pop; its bound re-check should eliminate against the caller 2000<=id goto above, keeping single cmp cx,0x7d0. Confirm: push/pop esi slot test, size toward 121. Refute: inert 116, or bound re-check survives and size grows. Same value/checks/order, mangling unchanged. */ /* B20R106: commuted subscript, index-first slot load (mismatched vs orig 121 through R105 enum e; register/const/enum e, goto R103, obj split R104, coord comma R102 all inert, subscript operand order never varied). Orig slot load is SIB with idx as the scaled register and pool as base: push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail 0x4715f8-0x471603, pool=eax params=edx idx=ecx live, obj then overwrites ecx. Spelling idx[pool->m_2014] puts the idx claimant first in the address expression, reseeding base/index claim order so the dying slot value takes callee-saved esi instead of folding caller-saved. Confirm: push/pop esi slot test, size toward 121; refute: inert or e still folds. Same address/value/checks/order. */ /* B20R95: const slot temp e in direct-access/guard-flatten shape (orig push esi / mov esi,[eax+ecx*4+0x2014] / test esi,esi / pop esi / jz fail with pool=eax, params=edx, idx=ecx live, size 121; register e R91, register idx R90, guard flatten R93, const pool R94 all inert, e itself never const here). E is write-once and dies at the test; a const write-once claim strengthens its callee-saved esi seat instead of letting it fold into a caller-saved seat. Confirm: push/pop esi slot test, size toward 121; refute: inert or e still folds. Same checks/order/values. */ /* B20R91: named register slot temp e in the caller direct-access shape (R89 direct bound/slot/obj access and R90 register idx still mismatched vs orig 121; caller e R45/R53 was judged only in the helper/volatile-coord shapes, helper e R56/R84 and int array R88 inert, and since R89 dropped the inlinees the slot value has been an anonymous condition temp). Orig slot value is a dying named-value claimant in callee-saved esi while pool=eax, params=edx and idx=ecx stay live: push esi / mov esi,[eax+ecx*4+0x2014] / test esi,esi / pop esi / jz fail, then obj overwrites ecx. A register local born after idx and dying at the test spells that exact lifetime, forcing push/pop esi instead of letting the anonymous temp die in a caller-saved seat. Confirm: push esi slot load/test/pop esi before obj load in ecx, size toward 121; refute: e folds into eax/ecx with no esi push/pop or size moves away. Same values/checks/order: bound, slot, then obj. */
        /* R140: plain null test */ /* R135: slot test as switch (obj 116 vs orig 121, slot folds caller-saved; if/==0/member/conversion tests all dosed, switch never in unit), orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail with pool=eax params=edx idx=ecx live; confirm push/pop esi slot materialisation, size toward 121, refute inert 116 (switch lowered to cmp-mem) or jump-table/size growth, then restore if. */ /* B20R126: slot/obj guards flattened to goto-fail in current inlinee/struct-e/x-pragma set (obj 116 vs orig 121 slot folds caller-saved; orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail, obj test ecx,ecx/jz fail, pool=eax params=edx idx=ecx live; nested-positive e/obj since R117, goto chain pre-inlinee R103). Direct jz-fail edges mirror orig and extend dying slot claimant across obj load, aiming esi seat. Confirm push/pop esi slot test size toward 121; refute inert 116. */ /* R120: explicit nonzero slot test (mismatched vs orig 121, obj 116 slot folds caller-saved thru R119 direct-init e; e.v member test R118, conversion test before, explicit comparison never on slot). Orig push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail with pool=eax params=edx idx=ecx live. Comparison node renumbers e claimant against idx/obj chain, aiming dying slot value claims callee-saved esi. Confirm push/pop esi, size toward 121; refute inert 116. Same value/checks/order. */ /* B20R118: explicit member test e.v instead of conversion operator if(e) (mismatched vs orig 121, obj 116 slot folds caller-saved; struct-wrapped e since R115 always tested via operator int inlinee R115-R117, member-access test never tried). Orig tests the loaded slot dword itself: push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail 0x4715f8-603 with pool=eax params=edx idx=ecx live, obj then mov ecx,[eax+ecx*4+0x3f54]. Spelling the test on the member home directly, with no conversion-inlinee numbering between load and test, makes the dying slot value its own claimant aiming callee-saved esi. Confirm: push/pop esi slot test, size toward 121; refute: inert at 116 or size moves away. Same value/checks/order, mangling unchanged. */ /* R117: nested-positive e/obj branches, flat goto-fail chain since R103 (orig push esi/mov esi,slot/test/pop esi/jz fail 0x4715f8-603, obj ecx test/jz; obj 116 vs 121 slot folds caller-saved; branch-owning e claimant never on struct-e base). Confirm push/pop esi, size toward 121; refute inert 116) */ /* B20R89: direct bound+slot array access in caller, GetSlotState/GetObject inlinees dropped at this call site (R88 int m_2014 array still mismatched vs orig 121; helper shape since B20R10, every register/volatile/coord-order dose inside it inert). Orig is one flat sequence: test eax,eax pool / mov cx,[edx+4] / cmp cx,0x7d0 / jnc fail / push esi / mov esi,[eax+ecx*4+0x2014] / test esi,esi / pop esi / jz fail / mov ecx,[eax+ecx*4+0x3f54] / test ecx,ecx, with pool=eax/params=edx/id=ecx live forcing the dying slot value into esi. Spelling bound, slot load and obj load directly in the caller (no inlinee frame/numbering for e/o) matches that flat claimant set. Same values/checks/order: bound once, slot then obj. */
        obj = pool->GetObject((unsigned short)idx); /* B20R128: see GetSlotState idx dose above */ /* B20R124: obj via GetObject inlinee paired with R122 GetSlotState (obj 116 vs orig 121 slot folds caller-saved; orig push esi/mov esi,[eax+ecx*4+0x2014]/test/pop esi/jz 0x4715f8-603 pool=eax params=edx idx=ecx, then mov ecx,[eax+ecx*4+0x3f54]). Obj direct commuted subscript since R108, GetObject unused since pair dropped R89 pre goto/struct-e/long-coord shape; register-o inlinee node renumbers claimants aiming dying slot claims esi. Bound re-check eliminates (id<2000 proven). Confirm push/pop esi size toward 121; refute inert 116 or re-check grows. */ /* R108: commuted obj subscript (slot commuted R106, obj base-first always; orig mov ecx,[eax+ecx*4+0x3f54] test ecx, pool eax/params edx, slot dying push/pop esi). Index-first reseeds idx/obj ecx chain. Confirm push/pop esi size toward121; refute inert. Same address. */ /* B20R104: obj load split from its null test, assignment-in-condition dropped (mismatched vs orig 121 through R103 goto extraction; obj assignment-in-condition kept through guard-flatten R93 and goto R103, claimant/const/assume doses R94-R101 inert). Orig mov ecx,[eax+ecx*4+0x3f54]/test ecx,ecx 0x471605, ecx retained as Wrap this across coord loads/pushes, slot temp e dying push/pop esi 0x4715f8-0x471602 with pool=eax/params=edx live. A separate obj assignment node renumbers the retained-this claimant against dying e, aiming e into esi. Confirm push/pop esi, size toward 121; refute inert. Same load/test/order. */
        if (obj) { /* R164: positive nested-if success tail, goto-fail before, earlier gotos/label kept (orig test ecx/jz fail 0x471642, success fallthrough, single fail tail). Confirm toward 121 single fail tail; refute inert 125/grows. Same order/values. */ /* B20R126: see slot guard above */ /* B20R116: explicit ==0 obj guard, coordinator fill-in worker 429 (orig obj mov ecx,[eax+ecx*4+0x3f54]/test ecx,ecx/jz fail, size 121; negation thru R115 struct e. Confirm push/pop esi slot, size toward 121; refute inert) */
        /* R137: assume-use of e dropped (obj 116 vs orig 121, slot folds caller-saved; assume added B20R97 pre struct-e R115/inlinee pair R122-R124/switch test R135, to extend e across obj birth). Orig e dies at the slot test: push esi/mov esi,[eax+ecx*4+0x2014]/test esi,esi/pop esi/jz fail 0x4715f8-603, only then mov ecx,[eax+ecx*4+0x3f54] obj overwrites idx, pool=eax params=edx live. The assume keeps e claimant alive across that obj load, contradicting orig lifetime and letting it fold caller-saved; dropping it restores the dying-before-obj lifetime so the slot value needs callee-saved esi. Same checks/order/values. Confirm push/pop esi slot test, size toward 121; refute inert 116, then restore assume. */ /* B20R97: assume-use of e after obj load/test replacing R96 redundant re-test (mismatched vs orig 121 through R95 const e; orig cmp cx,0x7d0 0x4715ee, movzx ecx,cx, push esi, mov esi,[eax+ecx*4+0x2014] slot test, pop esi, jz fail, mov ecx,[eax+ecx*4+0x3f54] obj overwriting idx, test ecx, jz fail, pool=eax/params=edx live). Redundant branch R96 dead; assume extends e live range across obj birth with no code/branch, raising its claimant weight beside pool/params so slot temp needs push/pop esi as orig. Semantics identical, e nonzero here. Confirm push esi slot temp + size toward 121; refute inert or assume canonicalised away. */ /* B20R96: redundant e re-test after obj load/test, extending e live range across obj birth (mismatched vs orig 121 through R95 const e; orig cmp cx,0x7d0 0x4715ee, movzx ecx,cx 0x4715f5, push esi 0x4715f8, mov esi,[eax+ecx*4+0x2014] 0x4715f9 slot, test esi, pop esi, jz fail, mov ecx,[eax+ecx*4+0x3f54] 0x471605 obj overwriting idx, test ecx, jz fail, pool=eax/params=edx live). Register/const e R91/R95, register idx R90, guard flatten R93, const pool R94 all let e die at its test in a caller-saved seat; e lifetime extension was never tried. Re-testing const e (known nonzero, branch should fold away) keeps e live while idx/obj claims ECX, pool EAX and params EDX, so e needs the callee-saved push/pop esi seat orig shows, then dies before coord loads. Frame/EH unchanged (sub esp,8, no new local). Confirm push/pop esi slot test, size toward 121, no extra test bytes; refute inert (retest folded before coloring, e still caller-saved) or extra test grows size. Same checks/order/values. */
            /* B20R28: float coord locals x/y/z born
               INSIDE the obj branch (B20R27 int x/y
               before the test only reached obj 105
               vs orig 121).  Orig loads coords only
               after the obj test: x->[esp+4],
               y->[esp] over the fDistance zero, z
               pushed, then y/x reload pushes -- the
               stack store+reload-push pattern of
               named float locals passed by value,
               not int temps (which push straight
               from a register/memory).  Three float
               locals should restore the missing
               ~16 bytes of stores/reload pushes and
               the fstp/reload tail.  Same values. */
            /* B20R59: restore coord homes (R58 direct
               Ctof(p[..]) args collapsed obj 116->88,
               x/y/z volatile decls left unused) as plain
               float locals passed BY REFERENCE through a
               forceinline local helper.  Orig evidence:
               x mov eax,[edx+8]/mov [esp+4],eax home,
               y load interleaved with z load (mov eax,
               [edx+0xc]/mov edx,[edx+0x10]/mov [esp],eax
               -- non-volatile scheduling), z kept in edx,
               redundant mov eax,edx/push eax, then DEAD
               spill mov [esp+0x14],edx to the params slot
               before the call, x/y reload pushes.  A dead
               home store before a call is the address-
               taken/reference shape: homes must be current
               because the callee may alias them, z's home
               reusing the dead params slot.  Plain float
               by-value homes (R35, 115) fold to direct
               pushes; volatile int homes (R39-R57, 116)
               cannot interleave y/z loads.  Reference
               passing is the untried axis.  Same values. */
            /* B20R72: dword coord homes, bit-cast at call
               (see decl note; R59 reference helper folded) */
            /* R86: coord assignment order x,z,y (decl
               order/volatile/register/helper R72-R85;
               assignment order never respelled). Orig x
               load/store [esp+4], y load eax, z load edx
               retained, y store [esp] sunk past z load,
               mov eax,edx/push eax/mov [esp+0x14],edx
               dead spill, y/x reload pushes. Assigning z
               before y keeps z live across y load/store
               in retained register, spelling interleave.
               Same values/checks. */
            /* B20R87: coord assignment order z,x,y (R86
               x,z,y; x,y,z before that; decl-order/
               volatile/register/helper axes R72-R85 all
               mismatched vs orig 121). Orig z is the
               retained-register coord: mov edx,[edx+0x10]
               held across mov [esp],eax y store, then
               mov eax,edx / push eax / mov [esp+0x14],edx
               dead spill to params slot, while x=[esp+4]
               and y=[esp] are home store + reload pushes.
               Assigning z first makes it the longest-lived
               coord claimant across x/y loads/stores, so it
               should take the retained edx seat + spill
               instead of folding to a direct push, and the
               extra live value pressures the slot temp
               toward push/pop esi. Same values/checks. */
            (x = p[2], y = p[3], z = p[4]); /* B20R107: coord comma in orig emission order x,y,z (mismatched vs orig 121 through R106 commuted slot subscript; comma form R102 only ever z,x,y, separate-statement x,y,z/x,z,y/z,x,y all pre-comma). Orig mov eax,[edx+8]/mov [esp+4],eax x, mov eax,[edx+0xc] y, mov edx,[edx+0x10] z retained, mov [esp],eax y store sunk, z push/spill, slot temp push/pop esi 0x4715f8. One comma node in x,y,z order binds coord claimants as orig's interleaved unit, aiming esi slot temp. Confirm push/pop esi, size toward 121; refute inert or frame/size move. Same values/loads. */ /* B20R102: coord assignments merged into one comma expression (separate statements in every form, assignment orders x,y,z / x,z,y R86 / z,x,y R87 all mismatched vs orig 121; claimant doses R94-R101 inert). Orig coord schedule is one interleaved sequence: mov eax,[edx+8]/mov [esp+4],eax x home, mov eax,[edx+0xc] y load, mov edx,[edx+0x10] z load retained, mov [esp],eax y store sunk past z load, mov eax,edx/push eax/mov [esp+0x14],edx z spill, y/x reload pushes, slot temp dying push/pop esi. One sequenced comma node binds z/x/y as a single scheduling unit exactly as that interleave, aiming retained z in edx + esi slot temp at size toward 121. Confirm push/pop esi, z spill after push, size toward 121; refute inert or frame/size move. Same values/order z,x,y. */
            /* B20R74: result written to the params parameter home (orig fstp float [esp+0x10] = dead params slot, mov eax,[esp+0x10] reload, separate fail tail mov eax,[esp]; direct Ftoc return folds fstp/reload into x87/eax). Volatile home forces the store+reload. Same value. */
            *(volatile float *)&params =
                obj->Wrap(Ctof004715D0(x), Ctof004715D0(y),
                          Ctof004715D0(z)); /* R167: Wrap args via existing __forceinline Ctof helper, address-taken cast reads in every dose with coord homes kept; confirm size toward 121 push/pop esi slot kept; refute inert. */
            return *(volatile int *)&params;
            /* B20R54: success result in its own temp r with an
               early return (R53 explicit e inert, obj116 vs
               orig121). Orig has TWO tails and two homes: fail
               mov eax,[esp] (fDistance zero home, overwritten
               by y in success path) / add esp,8 / ret, and
               success fstp [esp+0x10] (dead params slot) /
               mov eax,[esp+0x10] / add esp,8 / ret. Assigning
               into fDistance with one merged return lets the
               compiler cross-jump/coalesce those tails and
               homes (~5 bytes short); a branch-local r whose
               address is taken by the bit-cast return spells
               the separate fstp home + duplicate tail, while
               fDistance stays the fail-only zero. Same value. */
            /* B20R58: r tail removed, see above */
        }
    }
    fail004715D0:
    return y; /* B20R76: fail tail mov eax,[esp], the y/zero home */
}
#pragma optimize("x", off) /* B20R125: restore, following units unaffected */
#pragma optimize("i", off) /* B20R129: restore i, following units unaffected */
#pragma optimize("s", off) /* R144: restore s, following units unaffected */

// 0x00472fb0 (PAWN native: player time to cells)
#pragma pack(push, 1)
struct CPlayer00472FB0 {
    char _pad[0x30a7];
    unsigned char m_30a7;
    float m_30a8;
};
#pragma pack(pop)

int Func00472FB0(void *amx, int *params)
{
    unsigned short id = (unsigned short)params[1];
    if (id < 1000) {
        CPlayer00472FB0 *player =
            (CPlayer00472FB0 *)g_004FC438->m_8->m_25d84[id];
        if (player) {
            int t;
            if (player->m_30a7) {
                t = (int)player->m_30a8;
            } else {
                t = g_004FC438->m_59 * 60;
            }
            int *addr;
            Helper00403100(amx, params[2], (int *)&addr);
            *addr = t / 60;
            Helper00403100(amx, params[3], (int *)&addr);
            *addr = t % 60;
            return 1;
        }
    }
    return 0;
}

// 0x00473190 (PAWN native: string arg or NULL)
int Func00473190(void *amx, int *params)
{
    char *str;
    int *p = params;
    int *cell;
    int len;
    Helper00403100(amx, p[1], (int *)&cell);
    Helper004031D0((int)cell, &len);
    if (len > 0 && (str = (char *)_alloca(len + 1)) != 0) {
        Helper00403350(str, (int)cell, 0, len + 1);
    } else {
        str = 0;
    }
    CSub00473190 *sub = g_004FC438->m_3c;
    return sub->Helper(str, p[2], p[3], amx);
}

// 0x00478b80..0x00478fa0 (PAWN console-variable natives)
struct CConsole004FC480 {
    int Helper0049EEB0(char *name, int a, int b);
    int Helper0049EFB0(char *name, int a, int b);
    int Helper0049F010(char *name);
    float Helper0049F070(char *name);
    void *Helper0049F040(char *name);
    int Helper0049F0A0(char *name);
    int Helper0049F100(char *name);
};

extern CConsole004FC480 g_004FC480;
extern int Helper0046FCB0(void *amx, int a, void *r, int b);

int Func00478B80(void *amx, int *params)
{
    int *p = params;
    int *cell;
    int len;
    Helper00403100(amx, p[1], (int *)&cell);
    Helper004031D0((int)cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)cell, 0, len + 1);
            return g_004FC480.Helper0049EEB0(str, p[2], 0) != 0;
        }
    }
    return 0;
}

int Func00478CF0(void *amx, int *params)
{
    int *p = params;
    int *cell;
    int len;
    Helper00403100(amx, p[1], (int *)&cell);
    Helper004031D0((int)cell, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)cell, 0, len + 1);
            return g_004FC480.Helper0049EFB0(str, p[2], 0) != 0;
        }
    }
    return 0;
}

int Func00478D80(void *amx, int *params)
{
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)params, 0, len + 1);
            return g_004FC480.Helper0049F010(str);
        }
    }
    return 0;
}

int Func00478E00(void *amx, int *params)
{
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)params, 0, len + 1);
            float f = g_004FC480.Helper0049F070(str);
            return *(int *)&f;
        }
    }
    return 0;
}

int Func00478E80(void *amx, int *params)
{
    int *p = params;
    int *cell;
    int len;
    Helper00403100(amx, p[1], (int *)&cell);
    Helper004031D0((int)cell, &len);
    if (len <= 0) {
        return 0;
    }
    int n = len + 1;
    char *str = (char *)_alloca(n);
    if (!str) {
        return 0;
    }
    Helper00403350(str, (int)cell, 0, n);
    void *r = g_004FC480.Helper0049F040(str);
    if (!r) {
        return 0;
    }
    return Helper0046FCB0(amx, p[2], r, p[3]);
}

int Func00478F20(void *amx, int *params)
{
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)params, 0, len + 1);
            return g_004FC480.Helper0049F0A0(str);
        }
    }
    return 0;
}

int Func00478FA0(void *amx, int *params)
{
    int len;
    Helper00403100(amx, params[1], (int *)&params);
    Helper004031D0((int)params, &len);
    if (len > 0) {
        char *str = (char *)_alloca(len + 1);
        if (str) {
            Helper00403350(str, (int)params, 0, len + 1);
            return g_004FC480.Helper0049F100(str);
        }
    }
    return 0;
}

// 0x004827f0 (map lower_bound)
struct CNode004827F0 {
    CNode004827F0 *m_left;
    CNode004827F0 *m_parent;
    CNode004827F0 *m_right;
    int m_key;
    char _pad[0x15 - 0x10];
    // B18R8: plain bool again, named nil local in
    // Wrap below (orig bl=[eax+0x15] loaded before
    // the loop and reloaded at the loop tail, test
    // bl,bl both times, ebx pushed; B18R7 volatile
    // member was 94 vs orig 104 -- the reload pair
    // still collapsed).
    bool m_nil;
};

struct CIter004827F0 {
    // B18R10: volatile member (orig push ecx slot,
    // p homed in the key slot, e in the ecx slot,
    // lea+load copy to *retptr in both tails, bl=nil
    // byte, esi=*key, edi=key, ecx=this preserved;
    // B18R9 register claimant set was 94 vs orig
    // 104 -- the return copies still elide/merge.
    // A volatile member forces both homing stores
    // and the lea/load tail copies).
    // B18R11: plain member again, volatile p/e locals
    // in Wrap below (orig p homed in the key slot, e
    // in the push-ecx slot, lea+load copy to *retptr
    // in both tails; B18R10 volatile member was 118
    // vs orig 104, plain member B18R9 94 -- volatile
    // on the two return locals only should force the
    // homing stores without the member reloads).
    CNode004827F0 *m_node;
    CIter004827F0(CNode004827F0 *node) { m_node = node; }
    CIter004827F0(const CIter004827F0 &o) { m_node = o.m_node; }
    CIter004827F0(const volatile CIter004827F0 &o)
    {
        m_node = o.m_node;
    }
    // B19R2: user dtor REMOVED (R9 empty dtor was to
    // block return-copy elision; orig has no SEH frame
    // at all -- push ecx slot only -- so the real
    // Dinkumware iterator dtor is trivial and the
    // non-elided lea+load copies come from two named
    // return locals in separate branches, below. The
    // dtor doses overshot: Ret() 113/114, R1 ternary
    // temporaries 113 vs orig 104 with an EH-shaped
    // prefix).
};

struct CUnk004827F0 {
    char _pad[4];
    CNode004827F0 *m_4;
    CIter004827F0 Wrap(int *key);
};

// B18R5: by-value identity return path (orig p homed
// in the key slot / e in the push-ecx slot, lea eax,
// [slot] / mov edx,[eax] / mov [retptr],edx in both
// tails -- a copy-construction into the return slot
// that is not elided; B18R4 named e + empty dtor was
// still elided, 81 vs orig 104). Returning through a
// by-value parameter forces the homed local plus the
// lea/load copy in each tail.
__forceinline CIter004827F0 Ret004827F0(CIter004827F0 v)
{
    return v;
}

CIter004827F0 CUnk004827F0::Wrap(int *key)
{
    // B18R9: register self/k/nil claimant set (orig
    // ecx=this preserved through the loop, edi=key,
    // esi=*key, ebx=nil byte pushed/tested both
    // times, edx=y, eax=x -- all six registers live;
    // B18R8 plain nil/this/key was 94 vs orig 104,
    // this/key/nil took caller-saved seats and the
    // ebx push + bl load/test pair collapsed).
    register CUnk004827F0 *self = this;
    register int *k = key;
    CNode004827F0 *x = self->m_4->m_parent;
    CNode004827F0 *y = self->m_4;
    // B18R8: named nil byte live across the loop,
    // reloaded at the tail (orig push ebx / mov
    // bl,[eax+0x15] / test bl,bl before the loop,
    // mov bl,[eax+0x15] / test bl,bl at the tail,
    // esi=*key, edi=key, edx=y, eax=x, ecx=this;
    // B18R7 volatile member was 94 vs orig 104).
    register bool nil = x->m_nil;
    while (!nil) {
        // B18R6: *key reloaded into a register local
        // each iteration (orig push esi / mov esi,
        // [edi] at the loop head / cmp [eax+0xc],esi,
        // edi=key, ebx=nil byte, edx=y, eax=x, ecx=
        // this preserved; B18R5 direct *key compare
        // was 94 vs orig 104 -- the key value never
        // claimed esi and the loop shrank).
        register int kv = *k;
        if ((unsigned int)x->m_key < (unsigned int)kv) {
            x = x->m_right;
        } else {
            y = x;
            x = x->m_left;
        }
        nil = x->m_nil;
    }
    // B19R4: Dinkumware find shape -- plain p plus
    // ternary return (R3 volatile p/e undershot
    // 81 -> 97 vs orig 104; R1 ternary overshot
    // 113 but that was WITH the user dtor/SEH,
    // removed in R2. Orig p homed in key slot
    // before the je/jc tests, e homed in push-ecx
    // slot in its block, lea+load copy to *retptr
    // in both tails -- the ternary temporaries of
    // a find() built on lower_bound, trivial dtor).
    CIter004827F0 p(y);
    return (p.m_node == self->m_4 ||
            (unsigned int)*k <
                (unsigned int)p.m_node->m_key)
               ? CIter004827F0(self->m_4)
               : p;
}

// 0x004841a0 (token class switch)
int __stdcall Func004841A0(unsigned char c)
{
    switch (c) {
    case 0:
    case 1:
        return 0;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return 1;
    case 22:
    case 23:
    case 24:
        return 2;
    case 25:
    case 26:
    case 27:
        return 3;
    case 28:
    case 29:
    case 32:
        return 4;
    case 30:
    case 31:
        return 5;
    case 33:
    case 34:
        return 6;
    case 35:
    case 36:
    case 37:
    case 38:
        return 7;
    case 16:
    case 17:
    case 18:
    case 39:
        return 8;
    case 41:
    case 42:
    case 43:
        return 9;
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 10;
    case 44:
    case 45:
    case 46:
        return 11;
    case 40:
        return 12;
    default:
        return -1;
    }
}

// 0x00487bd0 (1024-slot table ctor)
struct CUnk00487BD0 {
    char m_0[1024][33];
    int m_8400[1024];
    unsigned char m_9400[1024];
    short m_9800;
    CUnk00487BD0();
};

CUnk00487BD0::CUnk00487BD0()
{
    m_9800 = -1;
    unsigned char *r = m_9400;
    char (*q)[33] = m_0;
    int *t = m_8400;
    for (int i = 1024; i != 0; i--) {
        memset(q, 0, 33);
        *t = 0;
        t++;
        q++;
        *r = 0;
        r++;
    }
}

// 0x004892a0 (vehicle model info table)
struct CElem004892A0 {
    char _pad[0x54];
    int m_54;
    int m_58;
};

extern CElem004892A0 g_004CFCE8[];
extern int g_004FC41C[3];

int *Func004892A0(int model, int type)
{
    if (model < 400 || model > 611) {
        return 0;
    }
    CElem004892A0 *e = &g_004CFCE8[model - 400];
    switch (type) {
    case 2:
        return (int *)((char *)e + 0xc);
    case 3:
        return (int *)((char *)e + 0x18);
    case 4:
        return (int *)((char *)e + 0x24);
    case 5:
        return (int *)((char *)e + 0x30);
    case 6:
        return (int *)((char *)e + 0x3c);
    case 7:
        return (int *)((char *)e + 0x48);
    case 8: {
        int v = e->m_54;
        memset(g_004FC41C, 0, 12);
        g_004FC41C[2] = v;
        return g_004FC41C;
    }
    case 9: {
        int v = e->m_58;
        memset(g_004FC41C, 0, 12);
        g_004FC41C[2] = v;
        return g_004FC41C;
    }
    case 1:
        return (int *)e;
    default:
        return 0;
    }
}

// 0x0048bbd0 (fill length-prefix table)
void Func0048BBD0(char *buf)
{
    buf[0] = 0;
    buf[1] = 1;
    buf += 2;
    for (unsigned int i = 2; i < 0x16; i++) {
        unsigned int n = 1 << ((i >> 1) - 1);
        if (n > 0) {
            memset(buf, i, n);
        }
        buf += n;
    }
}

// 0x00493c10 (send packet to player)
struct CUnk00493C10 {
    char _pad[8];
    CPlayerPool00472FB0 *m_8;
    char _pad2[0x40 - 0xc];
    CRak00493C10 *m_40;
    void Wrap(int a, int b, unsigned short id, int type);
};

void CUnk00493C10::Wrap(int a, int b, unsigned short id, int type)
{
    if (m_8) {
        int prio = 9;
        if ((unsigned char)type == 3) {
            prio = 8;
        }
        unsigned short uid = id;
        if (uid < 1000 && m_8->m_24de4[uid]) {
            struct {
                unsigned short m_0;
                CId00493C10 m_2;
            } wrap;
            m_40->Send00493C10(a, b, 1, prio, type,
                               *m_40->GetId(&wrap.m_2, uid), 0, 0);
        }
    }
}

// 0x004940e0 (log ban to file)
extern int Helper0049F6D7(int *t);
extern void *Helper004A0B8D(int *t);
extern char *Helper004A22FB(int n);
extern unsigned int Helper004A329D(char *buf, unsigned int n,
                                   const char *fmt, void *tm);
extern void *Helper0049FBE9(const char *name, const char *mode);
extern int Helper004A29BF(void *f, const char *fmt, ...);
extern int Helper0049FC48(void *f);
extern void Helper004A2241(void *p);

struct CUnk004940E0 {
    char _pad[0x40];
    CRak00493C10 *m_40;
    void Wrap(int a, int b, int c);
};

void CUnk004940E0::Wrap(int b, int a, int c)
{
    int t = Helper0049F6D7(0);
    void *tm = Helper004A0B8D(&t);
    char *buf = Helper004A22FB(256);
    Helper004A329D(buf, 256, "x", tm);
    m_40->Send004940E0(a, 0);
    void *f = Helper0049FBE9("x", "x");
    if (f) {
        Helper004A29BF(f, "x", a, buf, b, c);
        Helper0049FC48(f);
        Helper004A2241(buf);
    }
}

// 0x004963f0 (per-player tick over pool)
struct CSub004963F0 {
    void Helper0046DBF0(int i);
};

struct CSub2_004963F0 {
    void Helper0046AE10(int i);
};

struct CSub3_004963F0 {
    void Helper00465760(unsigned short i);
};

struct CPool004963F0 {
    char _pad[0x24de4];
    void *m_24de4[1000];
    int IsConn(unsigned short i)
    {
        return i < 1000 && m_24de4[i];
    }
};

struct CUnk004963F0 {
    CSub004963F0 *m_0;
    CSub2_004963F0 *m_4;
    CPlayerPool00472FB0 *m_8;
    char _pad[0x14 - 0xc];
    CSub3_004963F0 *m_14;
    void Helper004935F0(int a);
    void Helper00495DC0(unsigned short i);
    void Wrap();
};

void CUnk004963F0::Wrap()
{
    Helper004935F0(0);
    unsigned short i = 0;
    int j = 0;
    // R9: bound check on i but array indexed by j (i==j), so
    // the strength-reduced offset bump schedules after inc ebx
    // (orig inc edi/inc ebx/add ebp,4; R7 i++,j++ gave
    // edi/ebp/ebx, R8 j++,i++ gave ebx/edi/ebp).
    do {
        if (i < 1000 && ((CPool004963F0 *)m_8)->m_24de4[j]) {
            m_14->Helper00465760(i);
            Helper00495DC0(i);
            m_4->Helper0046AE10(j);
            if (m_0) {
                m_0->Helper0046DBF0(j);
            }
        }
        i++, j++;
    } while (i != 1000);
}

// ---- CRT-shaped (/Os) ----

#pragma optimize("s", on)

struct CFile0049F1D4 {
    char *m_0;
    int m_4;
    char *m_8;
    int m_c;
    int m_10;
    char _pad[0x1c - 0x14];
    void *m_1c;
};

struct CLoc0049F768 {
    char _pad[4];
    int m_4;
    char _pad2[0x14 - 8];
    int m_14;
    char _pad3[0x28 - 0x18];
    int m_28;
    char _pad4[0x48 - 0x2c];
    unsigned short *m_48;
};

struct CPtd0049F768 {
    char _pad[0x14];
    unsigned int m_14;
    char _pad2[0x54 - 0x18];
    void *m_54;
    char _pad3[0x64 - 0x58];
    CLoc0049F768 *m_64;
};

extern CPtd0049F768 *Helper004A577D();
extern CLoc0049F768 *Helper004A5709();
extern CLoc0049F768 *g_004EC39C;
extern int Helper004A5501(CLoc0049F768 *loc, int c, int mask);
extern void *Helper0049F654(unsigned int n);
extern void Helper0049F666(void *p);

// 0x0049f1be (wcslen)
int Func0049F1BE(unsigned short *s)
{
    unsigned short *p = s;
    while (*p++) {
    }
    return p - s - 1;
}

// 0x0049f1d4 (__flush)
extern int Helper004A37B5(int fd, char *buf, int n);

__declspec(noinline) int Func0049F1D4(CFile0049F1D4 *f)
{
    register int r = 0;
    int flags = f->m_c;
    if ((flags & 3) == 2 && ((short)flags & 0x108)) {
        char *base = f->m_8;
        register int n = f->m_0 - base;
        if (n > 0) {
            if (Helper004A37B5(f->m_10, base, n) == n) {
                if (f->m_c & 0x80) {
                    f->m_c &= ~2;
                }
            } else {
                f->m_c |= 0x20;
                r = -1;
            }
        }
    }
    f->m_4 = 0;
    f->m_0 = f->m_8;
    return r;
}

// 0x0049f231 (__fflush_lk)
extern int Helper004A3860(int fd);

int Func0049F231(CFile0049F1D4 *f)
{
    if (Func0049F1D4(f)) {
        return -1;
    }
    if (((unsigned char *)&f->m_c)[1] & 0x40) {
        return Helper004A3860(f->m_10) ? -1 : 0;
    }
    return 0;
}

// 0x0049f628 (__nh_malloc)
extern void *Helper0049F5AD(unsigned int n);
extern int Helper004A5356(unsigned int n);

void *Func0049F628(unsigned int n, int flag)
{
    while (n <= 0xffffffe0u) {
        void *p = Helper0049F5AD(n);
        if (p || !flag) {
            return p;
        }
        if (!Helper004A5356(n)) {
            break;
        }
    }
    return 0;
}

// 0x0049f6d7 (time)
extern __declspec(dllimport) void __stdcall Import004B20C4(void *ft);
extern unsigned __int64 __stdcall Helper004A5380(unsigned __int64 a,
                                                 unsigned __int64 b);

int Func0049F6D7(int *out)
{
    __int64 ft;
    Import004B20C4(&ft);
    int r = (int)Helper004A5380(
        (unsigned __int64)(ft - 116444736000000000i64), 10000000);
    if (out) {
        *out = r;
    }
    return r;
}

// 0x0049f710 (sprintf) / 0x004a3359 (vsprintf)
struct CFile0049F710 {
    char *m_0;
    int m_4;
    char *m_8;
    int m_c;
    char _pad[0x20 - 0x10];
};

extern int Helper004A3FCE(CFile0049F710 *f, const char *fmt, void *args);
extern int Helper004A53E8(int c, CFile0049F710 *f);

int Func0049F710(char *buf, const char *fmt, ...)
{
    CFile0049F710 f;
    f.m_4 = 0x7fffffff;
    f.m_c = 0x42;
    f.m_8 = buf;
    f.m_0 = buf;
    int r = Helper004A3FCE(&f, fmt, &fmt + 1);
    if (buf) {
        if (--f.m_4 >= 0) {
            *f.m_0 = 0;
        } else {
            Helper004A53E8(0, &f);
        }
    }
    return r;
}

int Func004A3359(char *buf, const char *fmt, void *args)
{
    CFile0049F710 f;
    f.m_4 = 0x7fffffff;
    f.m_c = 0x42;
    f.m_8 = buf;
    f.m_0 = buf;
    int r = Helper004A3FCE(&f, fmt, args);
    if (buf) {
        if (--f.m_4 >= 0) {
            *f.m_0 = 0;
        } else {
            Helper004A53E8(0, &f);
        }
    }
    return r;
}

// 0x0049f768 (atol)
long Func0049F768(const char *str)
{
    // B18R3: s declared first but assigned only after
    // the loc setup (B18R2 loc declared+seated first,
    // s declared after, same size, bytes differ). Orig
    // push esi/push edi, loc=edi from the helper calls,
    // then mov esi,[esp+0xc] for str: s claims the
    // first callee-saved register by declaration while
    // loc, assigned first, takes edi.
    register const unsigned char *s;
    register CLoc0049F768 *loc = Helper004A577D()->m_64;
    if (loc != g_004EC39C) {
        loc = Helper004A5709();
    }
    s = (const unsigned char *)str;
    // B18R6: ternary whitespace test with *s inline,
    // no c/r locals (orig cmp [edi+0x28],1 / movzx
    // eax,[esi] / jle table / push 8 / push eax /
    // push edi / call, table arm movzx eax,byte
    // [ecx+eax*2] / and eax,8, test eax / jz break /
    // inc esi -- the character lives only in eax as
    // call arg and table index; B18R5 named c/r
    // if/else was same size 136, byte diffs).
    for (;;) {
        if (!(loc->m_28 > 1
                  ? Helper004A5501(loc, *s, 8)
                  : ((unsigned char *)loc->m_48)[*s * 2] & 8)) {
            break;
        }
        s++;
    }
    int c = *s++;
    int sign = c;
    if (c == '-' || c == '+') {
        c = *s++;
    }
    // B18R4: explicit if/else digit conversion +
    // register r (orig cmp ecx,'0' / jl / cmp '9' / jg
    // / sub ecx,'0' / jmp / or ecx,-1 / cmp -1 / jz,
    // lea eax,[eax+eax*4] / lea eax,[ecx+eax*2];
    // B18R3 ternary form same size, byte diffs).
    register long r = 0;
    for (;;) {
        if (c >= '0' && c <= '9') {
            c -= '0';
        } else {
            c = -1;
        }
        if (c == -1) {
            break;
        }
        r = r * 10 + c;
        c = *s++;
    }
    if (sign == '-') {
        r = -r;
    }
    return r;
}

// 0x0049f82f (isxdigit)
int Func0049F82F(int c)
{
    CLoc0049F768 *loc = Helper004A577D()->m_64;
    if (loc != g_004EC39C) {
        loc = Helper004A5709();
    }
    if (loc->m_28 > 1) {
        return Helper004A5501(loc, c, 0x80);
    }
    return (unsigned char)loc->m_48[c] & 0x80;
}

// 0x0049f97e (__ungetc_lk)
extern void Helper004A5A53(CFile0049F1D4 *f);

int Func0049F97E(int c, CFile0049F1D4 *f)
{
    if (c != -1 &&
        ((f->m_c & 1) || ((f->m_c & 0x80) && !(f->m_c & 2)))) {
        if (!f->m_8) {
            Helper004A5A53(f);
        }
        if (f->m_0 == f->m_8) {
            if (f->m_4 != 0) {
                return -1;
            }
            f->m_0++;
        }
        f->m_0--;
        if (f->m_c & 0x40) {
            if (*f->m_0 != (char)c) {
                f->m_0++;
                return -1;
            }
        } else {
            *f->m_0 = (char)c;
        }
        f->m_4++;
        f->m_c = (f->m_c & ~0x10) | 1;
        return c & 0xff;
    }
    return -1;
}

// 0x0049fa97 (fgetpos)
struct CPos0049FA97 {
    union {
        __int64 m_v;
        struct {
            int m_0;
            int m_4;
        };
    };
};

extern __int64 Helper004A5DEC(void *f);

int Func0049FA97(void *f, CPos0049FA97 *pos)
{
    if ((pos->m_v = Helper004A5DEC(f)) == -1) {
        return -1;
    }
    return 0;
}

// 0x0049fb60 (strrchr): CRT asm implementation (repne scasb both
// directions, std/cld, ebp frame) -- not producible from C; the
// body below is the original instruction sequence.
__declspec(naked) char *Func0049FB60(const char *s, int c)
{
    __asm {
        push ebp
        mov ebp, esp
        push edi
        mov edi, dword ptr [ebp + 8]
        xor eax, eax
        or ecx, -1
        repne scasb
        add ecx, 1
        neg ecx
        sub edi, 1
        mov al, byte ptr [ebp + 0xc]
        std
        repne scasb
        add edi, 1
        cmp byte ptr [edi], al
        je found0049FB60
        xor eax, eax
        jmp done0049FB60
    found0049FB60:
        mov eax, edi
    done0049FB60:
        cld
        pop edi
        leave
        ret
    }
}

// 0x0049fbfc (__fclose_lk)
extern void Helper004A6260(CFile0049F1D4 *f);
extern int Helper004A61C5(int fd);

int Func0049FBFC(CFile0049F1D4 *f)
{
    int r = -1;
    if (f->m_c & 0x83) {
        r = Func0049F1D4(f);
        Helper004A6260(f);
        if (Helper004A61C5(f->m_10) < 0) {
            r = -1;
        } else if (f->m_1c) {
            Helper0049F666(f->m_1c);
            f->m_1c = 0;
        }
    }
    f->m_c = 0;
    return r;
}

// 0x0049ff92 (init_namebuf)
extern char g_0051C1C0;
extern char g_0051C1D0;
extern char *Helper004A68F0(char *dst, const char *src);
extern char *Helper004A6900(char *dst, const char *src);
extern int Helper004A69E8();
extern char *Helper004A1DE2(unsigned int v, char *buf, int radix);

void Func0049FF92(int a)
{
    char *buf = &g_0051C1C0;
    if (a) {
        buf = &g_0051C1D0;
    }
    Helper004A68F0(buf, "x");
    char *p = buf + 1;
    if (p[-1] != '\\' && p[-1] != '/') {
        *p++ = '\\';
    }
    if (a) {
        *p++ = 't';
    } else {
        *p++ = 's';
    }
    Helper004A1DE2(Helper004A69E8(), p, 0x20);
    Helper004A6900(buf, "y");
}

// 0x0049fff3 (genfname)
extern char *Helper004A69EE(const char *s, int c);
extern unsigned long Helper004A21F6(const char *s, char **end, int base);

int Func0049FFF3(char *s)
{
    char *p = Helper004A69EE(s, '.') + 1;
    int n = Helper004A21F6(p, 0, 0x20) + 1;
    if ((unsigned int)n >= 0x7fff) {
        return -1;
    }
    char buf[4];
    Helper004A68F0(p, Helper004A1DE2(n, buf, 0x20));
    return 0;
}

// 0x004a0154 (__fseek_lk)
extern int *Helper004A5F9B();
extern int Helper004A1B26(CFile0049F1D4 *f);
extern int Helper004A6F1C(int fd, int offset, int whence);

int Func004A0154(CFile0049F1D4 *f, int offset, int whence)
{
    if (!(f->m_c & 0x83) || (whence != 0 && whence != 1 && whence != 2)) {
        *Helper004A5F9B() = 0x16;
        return -1;
    }
    f->m_c &= ~0x10;
    if (whence == 1) {
        offset += Helper004A1B26(f);
        whence = 0;
    }
    Func0049F1D4(f);
    if (f->m_c & 0x80) {
        f->m_c &= ~3;
    } else if ((f->m_c & 1) && (f->m_c & 8) && !(f->m_c & 0x400)) {
        ((int *)f)[6] = 0x200;
    }
    return Helper004A6F1C(f->m_10, offset, whence) == -1 ? -1 : 0;
}

// 0x004a02ad (atof)
extern int Helper0049F86E(int c);
extern unsigned int Helper004A6290(const char *s);

struct CFloat004A02AD {
    char _pad[0x10];
    double m_10;
};

extern CFloat004A02AD *Helper004A7441(CFloat004A02AD *out, const char *s,
                                      unsigned int n, int a, int b);

double Func004A02AD(const char *str)
{
    const char *s = str;
    while (Helper0049F86E((unsigned char)*s)) {
        s++;
    }
    CFloat004A02AD local;
    return Helper004A7441(&local, s, Helper004A6290(s), 0, 0)->m_10;
}

// 0x004a0ee0 (strncmp): CRT asm implementation (repne scasb +
// repe cmpsb, ebp frame) -- not producible from C; the body below
// is the original instruction sequence.
__declspec(naked) int Func004A0EE0(const char *a, const char *b,
                                   unsigned int n)
{
    __asm {
        push ebp
        mov ebp, esp
        push edi
        push esi
        push ebx
        mov ecx, dword ptr [ebp + 0x10]
        jecxz done004A0EE0
        mov ebx, ecx
        mov edi, dword ptr [ebp + 8]
        mov esi, edi
        xor eax, eax
        repne scasb
        neg ecx
        add ecx, ebx
        mov edi, esi
        mov esi, dword ptr [ebp + 0xc]
        repe cmpsb
        mov al, byte ptr [esi - 1]
        xor ecx, ecx
        cmp al, byte ptr [edi - 1]
        ja not004A0EE0
        je done004A0EE0
        sub ecx, 2
    not004A0EE0:
        not ecx
    done004A0EE0:
        mov eax, ecx
        pop ebx
        pop esi
        pop edi
        leave
        ret
    }
}

// 0x004a12ff (__stricmp)
extern int Helper004A9560(const char *a, const char *b);
extern int Helper004A9474(CLoc0049F768 *loc, int c);

int Func004A12FF(const char *a, const char *b)
{
    CLoc0049F768 *loc = Helper004A577D()->m_64;
    if (loc != g_004EC39C) {
        loc = Helper004A5709();
    }
    if (!loc->m_14) {
        return Helper004A9560(a, b);
    }
    int ca, cb;
    do {
        ca = Helper004A9474(loc, (unsigned char)*a);
        a++;
        cb = Helper004A9474(loc, (unsigned char)*b);
        b++;
    } while (ca && ca == cb);
    return ca - cb;
}

// 0x004a1e09 (rand)
int Func004A1E09()
{
    CPtd0049F768 *ptd = Helper004A577D();
    ptd->m_14 = ptd->m_14 * 0x343fd + 0x269ec3;
    return (ptd->m_14 >> 16) & 0x7fff;
}

// 0x004a23d1 (exception copy ctor)
struct CUnk004A23D1 {
    virtual ~CUnk004A23D1();
    char *m_4;
    int m_8;
    CUnk004A23D1(const CUnk004A23D1 &other);
};

CUnk004A23D1::CUnk004A23D1(const CUnk004A23D1 &other)
{
    m_8 = other.m_8;
    if (m_8) {
        m_4 = (char *)Helper0049F654(Helper004A6290(other.m_4) + 1);
        if (m_4) {
            Helper004A68F0(m_4, other.m_4);
        }
    } else {
        m_4 = other.m_4;
    }
}

// 0x004a2952 (exit) / 0x004a2963 (_exit)
extern void Helper004A288F(int code, int a, int b);

void Func004A2952(int code)
{
    Helper004A288F(code, 0, 0);
}

void Func004A2963(int code)
{
    Helper004A288F(code, 1, 0);
}

// 0x004a576a (__initptd)
extern char g_004EC7C0;

void Func004A576A(CPtd0049F768 *ptd)
{
    ptd->m_54 = &g_004EC7C0;
    ptd->m_14 = 1;
}

// 0x004a6260 (__freebuf)
void Func004A6260(CFile0049F1D4 *f)
{
    if ((f->m_c & 0x83) && (f->m_c & 8)) {
        Helper0049F666(f->m_8);
        f->m_c &= ~0x408;
        f->m_0 = 0;
        f->m_8 = 0;
        f->m_4 = 0;
    }
}

// 0x004a6b41 (__strdup)
char *Func004A6B41(const char *s)
{
    if (s) {
        char *p = (char *)Helper0049F654(Helper004A6290(s) + 1);
        if (p) {
            return Helper004A68F0(p, s);
        }
    }
    return 0;
}

#pragma optimize("t", on)
