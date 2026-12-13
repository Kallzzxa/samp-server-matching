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
    void *m_2014[2000];
    struct CObj004715D0 {
        float Wrap(float x, float y, float z);
    } * m_3f54[2000];
    // B18: inline getter with the bounds/state checks
    // inside (pool-getter idiom); only 0x004715d0 uses it.
    CObj004715D0 *Get(unsigned short id)
    {
        if (id >= 2000) {
            return 0;
        }
        // B18R5: register e (orig push esi / mov
        // esi,[eax+ecx*4+0x2014] / test esi,esi / pop esi
        // / jz fail, then the m_3f54 load; B18R4 plain e
        // was 119 vs orig 121 -- exactly the push/pop
        // esi pair, e optimised into a caller-saved
        // register. The register hint seats the dying
        // temporary in esi).
        register void *e = m_2014[id];
        if (!e) {
            return 0;
        }
        return m_3f54[id];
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
static __inline int Scan0046D2A0(const int *s, int prec)
{
    int n = 0;
    while (n < prec && s[n])
        n++;
    return n;
}

void Func0046D2A0(register char **out, int *rem,
                  register const int *s, register int width, // B20R4: register width (pr copy R3 inert, p=edx/prec=ecx swap; width/pad claimant should take edx, leaving ecx for p)
                  int prec)
{
    // B18R3: volatile rem param pins rem to its stack
    // slot (B18R2 plain rem, obj 128 vs orig 126). Orig
    // reloads rem mov edi,[esp+0x14] after the count
    // loop, pushing only ebx/esi/edi; plain rem is kept
    // in a callee-saved register across the count (the
    // extra push/pop pair).
    // Mangling: RAPADPAHPBHH -> RAPADQAHPBHH.
    // B18R2: declaration order o, p, n matching orig
    // instruction order (ebx=out / ecx=*ebx / push esi /
    // esi=s / xor eax,eax); B18 declared n between o
    // and p, zeroing eax before the *out load.
    // B19: register o only, p/r/i plain (same size;
    // orig push ebx/mov ebx,[esp+8]/mov ecx,[ebx]/
    // push esi/esi=s, edi=rem at clamp, ebp counter.
    // Accumulated register p+r+i R11-R14 coloured
    // ebx=rem at entry; with o the sole claimant
    // p/s/rem/i should seat ecx/esi/edi/ebp as
    // their live ranges demand).
    // B19R2: register o + register s alias pair only
    // (R1 register o alone, same size 126, obj coloured
    // ebx=s / push ebp early -- s claimed ebx ahead of
    // o. Orig ebx=out / ecx=p / esi=s / edi=rem /
    // ebp=i. The o+s pair was never tried: R10 register
    // s sat on top of register p+r and shrank to 121,
    // R11-R14 accumulated p/r/i and coloured ebx=rem.
    // p/r/i stay plain so ecx/edi/ebp seat by live
    // range alone).
    // B19R3: register s alias REVERTED (dose response:
    // R2 o+s shrank 126 -> 121 vs orig 126, same shrink
    // as R10 register s; R1 register o alone was exact
    // size but ebx=s). Plain s used directly below and
    // r becomes the second register claimant instead
    // (orig ebx=out / ecx=p / esi=s / edi=rem / ebp=i;
    // register r was only tried beside register p,
    // B18R12, and in the p/r/i accumulation that
    // coloured ebx=rem -- o+r pair is untried).
    // B19R8: PLAIN p, register hint dropped (R7 exact
    // size 126, only entry/scan diffs: obj p=edx /
    // prec=ecx vs orig p=ecx / prec=edx, pad=edx --
    // the register hint boosts p into edx, the first
    // caller-saved preference, ahead of prec; plain p
    // in this exact-size twin shape is untried, p's
    // long live range should still seat it caller-
    // saved but in ecx, leaving edx for prec/pad).
    // B19R10: pr alias declared FIRST, assigned after
    // the null test; register prec dropped (R9
    // register prec inert: obj still p=edx/prec=ecx
    // vs orig p=ecx/prec=edx, exact size 126, and
    // the two orig prec tests merged into one
    // test/jl/jle + 3-byte lea pad vs orig
    // test/jl/test/jle/nop).  A first-declared pr
    // claimant should take edx (prec/pad seat),
    // leaving ecx for p; the nested pr>0 do-while
    // scan below spells both orig tests at source
    // level.  Mangling unchanged.
    // B19R11: pad declared FIRST (uninitialised),
    // register p, pr alias dropped, prec direct
    // (R10 pr-first inert: exact size 126, obj
    // p=edx/prec+pad=ecx vs orig p=ecx/prec+pad=
    // edx, tests merged).  Prec and pad already
    // coalesce into one seat in both; making pad
    // itself the first-declared claimant should
    // claim edx for the prec/pad chain and leave
    // ecx for p, where the pr copy (born after
    // the null test) never outranked p.  Twin
    // 0x46d320 matched R10 with register p +
    // n-uninitialised/n=0-in-arms (below), which
    // also fixes the merged prec test here.
    // B19R12: pr alias assigned FIRST, before p is
    // born, + twin R11 scan shape below (R11 pad-first
    // inert: exact size 126, obj seats p=edx/s=edi/
    // prec+pad=ecx/r=esi vs orig p=ecx/s=esi/prec+
    // pad=edx/r=edi -- a pure rotation; obj caller-
    // saved seats went edx-then-ecx in birth order
    // p-then-prec, orig is the reverse).  R10 pr was
    // declared first but assigned after the null
    // test, so p was still born first.  Assigning pr
    // at declaration reverses caller-saved birth
    // order (pr first -> edx, p second -> ecx); the
    // scheduler may still sink the pr load to its
    // orig slot after the s load/test.  Mangling
    // unchanged.
    // B20R2: plain p, register hint dropped (helper
    // scan R14 same size, p=edx/prec=ecx swapped vs
    // orig p=ecx/prec=edx at +0x6/+0x13; register p
    // boosts p into edx, first caller-saved seat.
    // Plain p was only tried pre-helper, R8).
    // B20R3: register pr copy born BEFORE p, used
    // for the prec test/scan (plain p R2 inert:
    // same size, p=edx/prec=ecx swapped vs orig
    // p=ecx/prec=edx; pr-first was B19R12 pre-
    // helper, inert when the scan was inline).
    // With the Scan helper boundary, pr as first
    // caller-saved claimant should take edx and
    // leave ecx for p.
    register int pr = prec;
    char *p; // B20R5: p assigned after scan below (register width R4, p=edx/prec=ecx swap persists; p only used post-scan, late birth lets prec claimant take edx first, p ecx; load may still hoist)
    // B18R7: revert B18R6 (register p + dropped r
    // regressed 128 -> 144 vs orig 126): plain p and
    // the named r copy restored, r assigned only after
    // the count loops (orig ebx=out / ecx=*ebx / esi=s,
    // edi=rem loaded at the clamp after the count,
    // *edi tested/decremented in the pad loop).
    // Symbol stays RAPADRAH (volatile pointers).
    // B18R11: register p, r kept, plain s below (orig
    // ebx=out / ecx=p / esi=s / edi=rem / ebp=copy
    // counter; B18R10 register s alias shrank to 121
    // vs orig 126, B18R9 plain form was same size --
    // register p alone, with r kept, was never tried:
    // B18R6 combined it with dropping r, 144).
    // B18R12: register r (orig edi=rem loaded at the
    // clamp after the count, *edi through clamp/pad;
    // B18R11 register p + plain r was same size 126,
    // byte diffs -- r is the unseated claimant).
    // B19R11: n uninitialised here, n=0 inside
    // both arms (twin 0x46d320 R10 winning shape;
    // n=0 at top let the compiler merge the
    // while-entry n<prec test into the prec<0
    // flags -- obj test/jl/jle + lea pad vs orig
    // test/jl/test/jle/nop).
    // B19R12: n=0 at top (twin R11 winning shape;
    // wide R11 copied twin R10 n-in-arms and the
    // prec tests still merged: obj test/jl/jle +
    // lea pad vs orig test/jl/test/jle/nop, xor
    // eax sunk after the s test vs orig xor before
    // it).  Nested pr>0 below is the distinct
    // second test; n=0 here should hoist xor eax
    // ahead of the null test as in the twin.
    register int n = 0;
    // B18R10: register s alias used throughout (orig
    // ebx=out / ecx=p / esi=s / edi=rem / ebp=copy
    // counter, width reloaded from its slot; B18R9
    // width-in-place was same size 126, byte diffs --
    // s itself is the unseated claimant).
    if (!s) {
        return;
    }
    // B19R6: twin scan verbatim with prec (inverted
    // prec<0 strlen arm first + for-loop scan; orig
    // test edx,edx / jl strlen / test edx,edx / jle
    // done / nop / cmp [esi+eax*4],0 / je / inc /
    // cmp eax,edx / jl, as matched in 0x46d320).
    // B19R7: arms swapped, bounded scan fallthrough
    // first (R6 obj 128 vs orig 126: compiler merged
    // the prec tests into jge, placed the strlen arm
    // first with a lea pad, and coloured p=edx /
    // prec=ecx / pad=ecx; orig bounded loop is the
    // fallthrough -- test prec / jl strlen arm placed
    // after it, second test prec / jle done from the
    // while entry, nop pad, cmp [esi+eax*4],0 -- with
    // p=ecx and prec/pad sharing edx).  Spelling the
    // bounded arm as the prec>=0 fallthrough with a
    // while-&& scan (distinct entry test from the
    // prec<0 test, so both tests materialise) should
    // reproduce orig block order and seat p in ecx
    // ahead of the prec claimant in edx.  Expected
    // 128 -> 126.
    // B19R10: nested pr>=0 / pr>0 tests + do-while
    // scan (R7-R9 while-&& entry test merged with
    // the pr<0 test into a single test/jl/jle and a
    // 3-byte lea pad; orig has test edx,edx/jl
    // strlen, test edx,edx/jle clamp, nop, loop
    // cmp [esi+eax*4],0/je/inc/cmp eax,edx/jl).
    // Two explicit source tests cannot fold into
    // one flag test as freely, and the do-while
    // break form is the orig loop body verbatim.
    // B19R11: twin R10 scan verbatim (while-&&,
    // n=0 in arms; R10 nested pr tests still
    // merged into one test/jl/jle).
    if (pr >= 0) { // B20R3: pr copy, see above
        n = Scan0046D2A0(s, pr); // B19R14: see helper
    } else {
        while (s[n++]) {
        }
        n--;
    }
    // B19R5: twin tail verbatim (see header).
    p = *out; // B20R5: late p birth, see above
    register int *r = rem;
    if (n > *r) {
        n = *r;
    }
    *r -= n;
    // B19R12: pad born here, twin shape (R11 pad
    // predeclared first inert, see pr note above).
    // B20R6: pr REUSED as pad, pad variable dropped
    // (every birth-order/register dose inert at exact
    // 126: obj p=edx, prec and pad coalesced in ecx
    // vs orig p=ecx, prec/pad chain in edx).  As two
    // variables prec/pad are coloured by their separate
    // weights and p (two loops) outranks each; as ONE
    // variable pr carries scan tests/cmp plus pad
    // test/dec/test, outranking p for the first
    // caller-saved seat edx and leaving ecx for p.
    // Same load/sub/test/dec shape, no extra insn.
    pr = width - n;
    if (n != 0) {
        register int i = n;
        do
            *p++ = (char)*s++;
        while (--i);
    }
    if (pr > 0) {
        do {
            if (!*r)
                break;
            (*r)--;
            pr--;
            *p++ = ' ';
        } while (pr > 0);
    }
    *out = p;
}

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
// B19R2: top-level volatile params + register alias p
// (mangling YAHPAXRAH; R1 volatile element load was
// inert, 119 vs orig 121, reverted below. Orig eax=
// pool / ecx=id / edx=params all live at the m_2014
// load so dying e takes esi push/pop; obj frees/
// reloads params and seats e caller-saved. The
// volatile-param + register-alias lever pins the
// params slot traffic so p stays the edx claimant).
int Func004715D0(void *amx, int *volatile params)
{
    // B18R3: single rr local seeded 0, assigned the Wrap
    // result, returned on both paths (B18R2 separate r
    // fail local + rr success local, obj 123 vs orig
    // 121). Orig has one slot: mov [esp],0, overwritten
    // by y on the success path, fstp result into the
    // params slot; the fail path loads that same zero.
    // B19R9: volatile rr (plain rr every prior round;
    // R8 int-z form collapsed 119->110 by merging the
    // success/fail tails into one fstp/mov [esp] tail
    // and shrinking the frame to push ecx, vs orig
    // sub esp,8, fstp result to the params slot, and a
    // separate fail tail mov eax,[esp]).  A volatile rr
    // cannot merge its fail load with the success tail
    // and must home in its own slot, restoring the
    // two-slot frame + separate fail tail (+11 target).
    // B19R10: rr declaration moved below, after the
    // id load (R9 volatile rr at top: obj 119 vs orig
    // 121, zero store scheduled before the pool deref
    // vs orig mov cx,[edx+4] / mov [esp],0 / je, and
    // x/y passed fld/fstp vs orig dword pushes).
    // See rr declaration after id and volatile-int
    // coords at the call.
    // B18R14: e declared at function top, assigned
    // inside the guard (orig eax=pool / ecx=id /
    // edx=params live at the m_2014 load, push esi
    // / mov esi,e / test / pop esi / jz; B18R13
    // nested ifs with e declared in the guard was
    // 119 vs orig 121 -- exactly the push/pop esi
    // pair. A top-level e is a claimant from entry).
    // B19R5: frame-struct temp for the dying e
    // (R4 early-return guards inert, 119 vs orig
    // 121 -- exactly push/pop esi around e; every
    // register/volatile claimant dose R1-R4 left e
    // caller-saved). An aggregate temp is a frame
    // object the allocator homes via a callee-saved
    // seat, targeting push esi / mov esi,e / test /
    // pop esi / jz with eax=pool/ecx=id/edx=params
    // live at the m_2014 load.
    struct {
        void *volatile p; // B20R5: volatile et member (plain obj R4; forced et.p reload at test creates dying temp while pool/id/p live, targeting esi push/pop)
    } et;
    // B18R6: register params alias kept live across
    // the pool checks (orig eax=pool / ecx=id / edx=
    // params all live at the m_2014 load, so the dying
    // e temporary takes esi: push esi / mov esi,e /
    // test / pop esi / jz, then the m_3f54 load;
    // B18R5 register e alone was inert, 119 vs orig
    // 121 -- params was freed/reloaded, e took a
    // caller-saved seat and the push/pop pair vanished).
    // B19R6: pool declared/initialised BEFORE p (R5
    // frame-struct et landed push/pop esi, obj 119 vs
    // orig 121; remaining diffs: entry mov edx,params
    // hoisted ahead of the g_004FC438 pool load, and
    // fld/fstp arg materialisation below. Orig mov
    // eax,[g] / mov eax,[eax+0xc] / test eax / mov
    // edx,params / mov cx,[edx+4] -- pool born first).
    // B18R7: register pool as second live claimant
    // (orig eax=pool / ecx=id / edx=params all live at
    // the m_2014 load, dying e takes esi: push esi /
    // mov esi,e / test / pop esi / jz; B18R6 register
    // p + register e was 119 vs orig 121 -- params was
    // reloaded from its slot, e took a caller-saved
    // seat, push/pop pair vanished).
    // B19R3: volatile-cast pool load (R2 volatile
    // params + register p inert, 119 vs orig 121 --
    // exactly the push/pop esi pair around the dying
    // e. Pool/id are both rematerialisable from
    // g_004FC438->m_c / p[1], so one frees a caller-
    // saved seat for e; volatile reads cannot be
    // re-invented, so eax=pool and ecx=id must stay
    // live at the m_2014 load and e takes esi).
    register CPool004715D0 *pool =
        *(CPool004715D0 *volatile *)&g_004FC438->m_c;
    register int *p = params;
    // B18R8: register id as third live claimant
    // (orig eax=pool / ecx=id / edx=params all live
    // at the m_2014 load, dying e takes esi: push
    // esi / mov esi,e / test / pop esi / jz;
    // B18R7 register p+pool with plain id was 119
    // vs orig 121 -- id was freed/reloaded and e
    // took a caller-saved seat).
    register unsigned short id =
        *(volatile unsigned short *)&p[1];
    // B19R10: volatile rr declared here, after id
    // (orig zero store mov [esp],0 sits between the
    // id load mov cx,[edx+4] and the pool-null je;
    // R9 top-declared rr stored before the pool
    // deref).  Volatile kept for the separate fail
    // tail; declaration position should schedule
    // the zero store at the orig point.
    // B19R11: rr as a frame-struct member, volatile
    // dropped (R10 obj 116 vs orig 121: volatile rr
    // homed in the dead params slot [esp+0x10] --
    // the same slot as the Wrap result -- so the
    // success/fail tails merged into one mov eax,
    // [esp+0x10] and z pushed via store+reload;
    // orig rr zero at frame slot [esp] (later
    // overwritten by y), result fstp to the params
    // slot, separate fail tail mov eax,[esp]).  An
    // aggregate member homes in the frame, not a
    // reused param slot, targeting [esp] shared
    // with iy; the success path returns a separate
    // res temp (below) homed in the params slot.
    // B19R12: iy cell itself is the rr slot (R11
    // frame-struct rr homed in the dead params slot
    // [esp+0x10], same slot as res, so obj 116 vs
    // orig 121: zero store c7442410 vs orig c70424
    // at [esp], success/fail tails merged into one
    // mov eax,[esp+0x10]).  Orig rr zero at frame
    // [esp] is overwritten by y on success -- one
    // cell seeded 0 here, returned by the guards,
    // assigned p[3] below.  ix declared first
    // (uninitialised) to mirror R11 ix-before-iy
    // slot order (ix [esp+4], iy [esp]).
    // B20R6: ix/iy as volatile members of an 8-byte
    // frame struct, iy first (obj 116 vs orig 121:
    // volatile iy homed in the dead params slot
    // [esp+0x10] -- same slot as res -- so success/
    // fail tails merged and iz took frame [esp];
    // orig iy zero/y at frame [esp], ix at [esp+4],
    // iz register-only, res in params slot, separate
    // fail tail mov eax,[esp]).  A lone volatile int
    // fits a dead param slot; an 8-byte aggregate
    // cannot, so c must frame-home as [esp]=iy /
    // [esp+4]=ix (sub esp,8), displacing iz from
    // [esp] and unmerging the tails (+5).  Volatile
    // members block the scalarisation that collapsed
    // the plain frame struct in B19R7; iy is still
    // the rr cell (zero seed, guard returns).
    struct {
        volatile int iy;
        volatile int ix;
    } c;
    c.iy = 0;
    // B18R11: register obj claimant + plain float z
    // below (orig eax=pool / ecx=id / edx=params live
    // at the m_2014 load, dying e in esi push/pop,
    // then ecx=obj; B18R10 int z was 110 vs orig 121,
    // plain z B18R8 119 -- exactly the push/pop esi
    // pair short. Register obj is the fourth live
    // claimant forcing e into esi).
    CPool004715D0::CObj004715D0 *obj; // B20R4: plain obj (register obj longstanding through int-res R3; dropping claimant may seat dying e in esi push/pop)
    // B18: checks inside inline Get (obj 123 vs orig
    // 121). Orig loads id into cx before the pool test,
    // cmp cx,2000 / movzx, push esi / mov esi,e / test /
    // pop esi / jz, then obj load+test -- the shape of a
    // getter whose e temporary dies before the obj load.
    // B18R12: Get expanded manually in Wrap with a
    // named register e (orig eax=pool / ecx=id / edx=
    // params live at the m_2014 load, push esi / mov
    // esi,e / test / pop esi / jz, then ecx=obj load/
    // test; B18R11 register obj + inline Get was 119
    // vs orig 121 -- exactly the push/pop esi pair,
    // e inside Get took a caller-saved seat).
    // B19R4: early-return guards with identical
    // return suffixes (R3 volatile pool/id loads
    // inert, 119 vs orig 121 -- exactly push/pop
    // esi around dying e; nested-if form lets e
    // reuse a caller-saved seat. Separate guards
    // keep eax=pool/ecx=id/edx=params live at the
    // m_2014 load so e takes esi; identical
    // return tails should suffix-merge to the
    // single orig fail tail).
    if (!pool || id >= 2000) {
        return c.iy; /* B19R12: iy cell is the rr slot */
    }
    {
        // B19R2: plain load again (B19 volatile load
        // inert, 119 vs orig 121 -- still a memory
        // test / caller-saved seat).
        et.p = pool->m_2014[id];
        // B18R13: nested ifs, e test separate from the
        // obj load/test (orig push esi / mov esi,e /
        // test esi / pop esi / jz exit, then ecx=obj
        // load / test / jz; B18R12 manual expansion
        // with && was 119 vs orig 121 -- exactly the
        // push/pop esi pair, the && merged the e
        // temporary into a caller-saved seat).
        if (!et.p) {
            return c.iy; /* B19R12: iy cell is the rr slot */
        }
        if (!(obj = pool->m_3f54[id])) {
            return c.iy; /* B19R12: iy cell is the rr slot */
        }
        {
        // B18R4: volatile x/y homed in the frame slots
        // (orig x->[esp+4], y->[esp] over the rr zero,
        // z in edx pushed + stored to the params slot,
        // fstp result->[esp+4] slot; B18R3 plain locals
        // passed in registers, 112 vs orig 121).
        // B19R6: coords as volatile INT cells, bit-cast
        // only at the call (R5 obj passes x/y via fld/
        // fstp stack materialisation, +sub esp,8; orig
        // homes x->[esp+4] / y->[esp], then pushes the
        // raw dwords mov eax,[esp+8] / mov edx,[esp+4]
        // after push z -- dword pushes, no x87. Volatile
        // int locals home + reload as dwords; the
        // *(float*)& cast at the call should push the
        // reloaded register, not fld/fstp).
        // B19R7: volatile int x/y locals dropped, the
        // frame-struct members below take p[2]/p[3]
        // directly (see B19R7 note at the struct).
        // B18R9: volatile z too (orig x->[esp+4] /
        // y->[esp] / z in edx pushed AND stored to the
        // params slot, fstp result into that slot;
        // B18R8 plain z was 119 vs orig 121 -- z stayed
        // in a register, the homed store/reload pair
        // vanished. All three coords homed is the
        // orig shape).
        // B18R10: z as int bitcast local (orig x->
        // [esp+4] / y->[esp] homed and reloaded as
        // args, z in edx pushed AND stored to the
        // params slot, fstp result into that slot;
        // B18R9 volatile z was 125 vs orig 121, plain
        // z B18R8 119 -- volatile forces a reload,
        // plain drops the homing store. An int local
        // homes to the params slot without the
        // float reload).
        // B19R6: z plain int cell too (orig mov edx,
        // [params+0x10] / push edx-copy / store edx to
        // the params slot; int z alone was 110 in
        // B18R10 but that sat under volatile-float x/y
        // -- all-int cells untried).
        // B19R7: x/y as int members of a frame-struct
        // temp, y member first (R6 all-int cells
        // collapsed obj 119 -> 101 vs orig 121: frame
        // shrank to one slot, x/y/rr slot-shared and
        // the success/fail tails merged; the dword
        // push shape was right but the homing was
        // lost).  An aggregate temp homes as orig's
        // two frame slots (y at [esp] over the rr
        // zero, x at [esp+4], stores in x-then-y
        // order, dword reload pushes), restoring
        // sub esp,8; z stays a plain int cell in edx.
        // Early return of rr inside the guard targets
        // orig's separate success tail (fstp result
        // to the params slot, mov eax from there,
        // add esp,8 / ret) instead of the merged
        // fstp/mov [esp] tail R6 produced.
        // B19R8: frame-struct c REVERTED (R7 collapsed
        // 119 -> 94 vs orig 121: homing lost, tails
        // merged).  Back to the R5 volatile-float x/y
        // homing (119, fld/fstp arg materialisation)
        // but z as a plain INT cell (untried beside
        // et + pool-before-p: B18R10 int z under
        // volatile x/y was 110 pre-et).  Orig x->[esp+4]
        // / y->[esp] homed, z in edx pushed as dword
        // AND stored to the params slot, x/y reloaded
        // as dwords for the pushes, fstp result to
        // the params slot, separate fail tail mov
        // eax,[esp].  Volatile float x/y force the two
        // homed slots; int z gives the dword push/
        // store; rr's slot should be y's slot and
        // the guard fail tail stays separate.
        // Expected 94 -> ~119-121.
        // B19R10: volatile float x/y replaced by the
        // volatile-int cells at the call below.
        // B19R9: plain float z restored (R8 int z beside
        // volatile x/y regressed 119->110, frame/tails
        // merged; plain float z was the 119 base in R5).
        // With volatile rr above forcing the separate
        // fail tail, expected 110 -> ~121.
        // B19R10: x/y/z as volatile INT cells, bit-cast
        // only at the call (R9 volatile-float x/y +
        // plain float z + volatile rr: obj 119 vs orig
        // 121, args materialised fld/fstp with sub
        // esp,8 and a merged mov eax,[esp] tail; orig
        // homes x->[esp+4]/y->[esp], z in edx pushed
        // AND stored to the params slot, x/y reloaded
        // as dword pushes, fstp result to the params
        // slot, separate fail tail).  Volatile-int
        // cells gave the dword-push shape in R6 but
        // collapsed to 101 under plain rr (tails
        // merged, homing lost); beside volatile rr
        // the two-slot frame + fail tail should hold.
        // Expected 119 -> ~121.
        // B19R12: ix/iy assigned here (declared at
        // the rr slot above; iy overwrites its zero).
        c.ix = p[2];
        c.iy = p[3];
        // B20R2: plain iz + plain res below (volatile
        // res R14 overshot 116 -> 131 vs orig 121,
        // iy slot shifted; plain res was 116 with
        // volatile iz.  Plain iz is the new lever:
        // orig z in edx pushed + stored to params
        // slot, no homing reload for z).
        // B20R3: volatile iz restored + int res
        // below (plain iz+plain res R2 obj 131 vs
        // orig 121, same overshoot as volatile
        // res; plain res with volatile iz was
        // 116).  An int res cell seeded with iz
        // should home in the dead params slot
        // (orig z store there, fstp result over
        // it, mov eax reload) without the float
        // res homing that shifted iy.
        volatile int iz = p[4];
        // B19R11: separate res temp seeded with z,
        // assigned the Wrap result (orig z in edx,
        // mov eax,edx / push eax, x reload eax,
        // mov [params slot],edx -- a z store into
        // the result slot interleaved in the push
        // sequence -- y reload/push, x push, call,
        // fstp result to that same params slot,
        // mov eax from it; R10 rr=result slot gave
        // store+reload z push and merged tails).
        // Seeding res with z spells that store;
        // res should home in the dead params slot
        // while rr.f stays at [esp] for the fail
        // tail.  Expected 116 -> 121.
        // B19R12: res passed as the third arg (R11
        // seeded res with z but passed iz, so obj
        // stored res to the params slot then reloaded
        // it for the push; orig mov eax,edx / push
        // eax, x reload, mov [params slot],edx store
        // interleaved, y/x pushes, fstp result over
        // that slot).  Passing res itself should push
        // the register copy and home res in the
        // params slot with the separate fail tail
        // mov eax,[esp] restored.  Expected 116->121.
        // B19R14: res volatile (R12 plain res seeded
        // with z and passed as arg3 still obj 116 vs
        // orig 121; orig mov edx,[edx+0x10] z, mov
        // eax,edx / push eax, x reload, mov [params
        // slot],edx store interleaved in the push
        // sequence, y/x pushes, call, fstp result to
        // that same params slot, mov eax from it,
        // separate fail tail mov eax,[esp]).  A
        // volatile res must home in a slot: the seed
        // store and the fstp/reload pair cannot fold
        // into a register-only tail, targeting the
        // params-slot store + fstp + mov eax reload
        // (+5).  Expect 116 -> 121.
        int res = iz; // B20R3: int res cell, see above
        *(float *)&res = obj->Wrap(*(float *)&c.ix,
                                   *(float *)&c.iy,
                                   *(float *)&res);
        return res;
        }
    }
    return c.iy; /* B19R12: iy cell is the rr slot */
}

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
