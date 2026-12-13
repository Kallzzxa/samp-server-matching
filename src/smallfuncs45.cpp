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

static int Func00411CD0(const char *zMod,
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


static int Func00411CD0(const char *zMod,
                        CDate45 *volatile pIn)
{
    // Batch 18: drop the top-level const on zMod (the
    // amalgamation signature is parseModifier(const char
    // *zMod, DateTime *p); the top const was a round-6
    // lever aimed at p and stayed inert).  Round-9
    // volatile p overshot obj 1765 -> 1749 vs orig 1757
    // (-8: the push ebx / mov ebx,ecx / pop ebx / frame
    // 0x6c excess is gone, p now seats in EBX as orig,
    // but 8 bytes elsewhere are missing).  A non-const
    // zMod parameter is mutated by the copy loop in orig
    // (inc eax walk, edi = zBuf - zMod base), so the
    // parameter itself should be the walking pointer.
    // Coordinator: units.csv row mangling changes
    // ?Func00411CD0@@YAHQBDRAUCDate45@@@Z ->
    // ?Func00411CD0@@YAHPBDRAUCDate45@@@Z (QBD -> PBD).
    register CDate45 *p = pIn;
    // B19R2: plain rc again (upstream date.c int rc = 1).
    // Volatile rc dated from the 1765-byte era; with the
    // indexed copy loop the entry now matches orig and
    // size is exact, but the default block sits +0x1d
    // late (ja disp at +0x4b), i.e. the case arms total
    // 29 bytes too much before it.  Orig rc stores reuse
    // the zero register (mov [esp+8],eax in the 's' month/
    // day arms, mov [esp+8],0 + reload in 'l'); a volatile
    // rc forces a 7-byte imm32 store at every rc = 0/1
    // site.  Plain rc should shrink those arms toward
    // orig and pull the default block earlier.
    // B19R4: volatile rc restored.  Dose response:
    // plain rc undershot 1753 vs orig 1757 (R2) and
    // two volatile-cast rc stores (R3, 'l'/unixepoch)
    // were size-inert (still 1753) -- the shrinkage
    // is reload elimination at the arm exits, which
    // only a volatile rc prevents (orig imm32 store
    // + mov eax,[esp+8] reload + duplicated epilogue
    // per arm).  Volatile rc was size-exact; the
    // remaining +0x1d default-late layout is attacked
    // in the 's' arm below (upstream single rc = 0
    // after the month/year/day chain instead of
    // per-arm rc = 0 stores, so the shared store/
    // reload/epilogue suffix cross-jumps as in orig
    // month/day mov [esp+8],eax exits).
    volatile int rc = 1;
    // B18R13: register n (size already = orig;
    // R11/R12 z-removals inert).  Orig homes n in
    // a register in both arms that use it: esi in
    // the copy loop (xor esi / inc esi / cmp
    // esi,29, zBuf[esi] terminator store) and edi
    // in the numeric arm (mov edi,eax after
    // Strlen30, cmp edi,10 / cmp edi,3, dec edi
    // for the trailing 's', cmp edi,n at every
    // unit test); a plain int competes for a
    // frame slot beside rc/r.
    register int n;
    // Batch 18 R3: volatile r.  R2 zBuf/z declaration
    // order was inert (obj 1749 vs orig 1757, -8).  Orig
    // reloads r from its slot at every use (fld
    // [esp+0x10] before each compare/arithmetic arm,
    // rRounder at [esp+0x18]); a plain double lets the
    // allocator keep r on the x87 stack across arms and
    // drop those reloads.  Volatile pins r to its slot
    // and forces the orig reload shape.
    // B19R8: plain r restored (upstream date.c double
    // r), combined with the upstream month arm below.
    // R7 register y-once overshot 1757 -> 1745 (-12):
    // orig month ftol runs ONCE into edi, m_c += edi,
    // then mov [esp+0xc],edi / fild [esp+0xc] after
    // computeJD -- exactly the CSE of upstream's two
    // (int)r evaluations (p->M += (int)r ... y = (int)r)
    // over a PLAIN r; volatile r forbids that CSE and
    // forced the y-once workaround that shrank the
    // arm.  r's address is taken (&r to getValue), so
    // it stays slot-homed with fld reloads as in orig
    // even plain; the B18R3 plain-r -8 predates
    // register z (B19R6) and the single s-arm rc = 0
    // (B19R4).  Expected month arm back to orig shape
    // and size 1745 -> toward 1757.
    double r;
    // B19R5: upstream function-scope z restored
    // (volatile rc + single s-arm rc = 0 R4 same-size
    // 1757 but default block +0x1b late, JA disp at
    // +0x4b, i.e. case arms total 27 bytes too much
    // before it).  Upstream date.c declares char *z,
    // zBuf[30]; z = zBuf; switch (z[0]), arms strcmp
    // (z, ...), 's' arm z += 9 then strcmp(z, ...),
    // numeric arm walks the same z (orig z slot
    // [esp+0xc] in the numeric arm, lea esi,[esp+0x29]
    // = zBuf+9 at the 's' strcmps).  The zBuf-direct
    // form (B18R11/R12, size-inert then) is the one
    // deviation from upstream left in this function;
    // restoring z may flip arm layout/epilogue sharing
    // and pull the default block 27 bytes earlier.
    // B19R6: register z (R5 function-scope plain z:
    // same size 1757, default block +0x1b late, ja
    // disp at +0x4b; obj stores z to its slot
    // mov [esp+0x40],edi twice in the numeric arm
    // and lea esi,[esp+0x40] where orig keeps z in
    // edi, mov esi,edi, with no z slot traffic).
    // Pre-R5 the numeric arm had its own register
    // z local; the function-scope z that replaced
    // it lost the register home.  Register hint on
    // the function-scope z should restore edi=z
    // across the switch arms, kill the slot stores,
    // and pull the case arms/default block toward
    // orig layout.
    register char *z;
    // Batch 18 R2: zBuf declared before z, z copy-init at
    // declaration (upstream date.c order: char zBuf[30];
    // char *z = zBuf;).  The combined declaration +
    // assignment form put z's slot/store traffic ahead of
    // the buffer; orig frame 0x68 with the copy loop
    // walking zMod in eax against a zBuf base in edi.
    char zBuf[30];
    z = zBuf;
    // B18R11: no named z pointer (size already = orig;
    // orig addresses zBuf directly -- lea edi,[esp+0x20]
    // copy base, lea esi,[esp+0x20] at every strcmp,
    // movsx byte [esp+0x20] switch -- and owns no z
    // slot/store; the char *z = zBuf local invites a
    // slot plus reloads at each arm).  Arms that walk
    // the string declare a local cursor from zBuf.
    // B18R5: pointer-walk copy loop.  Orig lea
    // edi,zBuf / sub edi,eax (zMod) / mov cl,[eax] /
    // inc esi (n) / mov [edi+eax],dl / inc eax / cmp
    // esi,29: zMod itself walks in eax against the
    // zBuf-zMod base in edi, n counted in esi.  The
    // indexed zMod[n] form (obj = orig 1757, bytes
    // differ) keeps a separate index addressing mode;
    // walking the parameter is the upstream shape
    // once zMod is a mutable pointer.
    // B18R6: bound test at the loop bottom.  Orig
    // tests *zMod first (mov cl,[eax] / test / jz out),
    // inc esi (n) before the store, then cmp esi,29 /
    // jl top -- the 29 bound is only checked after a
    // character is copied, not in the loop head ahead
    // of the NUL test (obj 1753 vs orig 1757).
    // B19R1: upstream indexed copy loop restored
    // (date.c: char *z = zBuf; for(n=0; n<29 &&
    // zMod[n]; n++) z[n] = lower[zMod[n]]; z[n] = 0).
    // Obj was size-exact but entry
    // differed at +0xa: obj push esi / mov esi,eax /
    // mov al,[esi] (zMod walk copied to esi, no edi
    // push) vs orig push esi / push edi / lea
    // edi,zBuf / xor esi,esi / mov [esp+8],1 / sub
    // edi,eax -- the strength-reduced form of the
    // indexed loop (eax = zMod+n walk, edi = zBuf-
    // zMod base, esi = n).  The B18R5/R6 while-walk
    // cannot produce the base-diff invariant.  Rest
    // of the body keeps zBuf form (R11/R12 z-removal
    // was inert); z here is loop/switch scope only.
    for (n = 0; n < 29 && zMod[n]; n++) {
        z[n] = (char)g_UpperToLower45[
            (unsigned char)zMod[n]];
    }
    z[n] = 0;
    switch (z[0]) {
    case 'l': {
        if (strcmp(z, "localtime") == 0) {
            Helper004076B0_45(p);
            p->m_0 += Helper00411BA0_45(p);
            Helper00407AA0_45(p);
            // B19R3: volatile-cast rc store at this
            // site only (see unixepoch arm).  B19R2
            // plain rc undershot obj 1753 vs orig
            // 1757 (-4); volatile rc was size-exact.
            // Orig stores imm32 here (mov dword
            // [esp+8],0 at 0x411d63, then reloads for
            // the exit); plain rc lets the compiler
            // shrink two such sites by 2 each.  A
            // volatile-cast store forces the orig
            // imm32 store shape at exactly the two
            // sites dosed, +2 each, landing orig size
            // without re-volatilising every rc site.
            rc = 0;
        }
        break;
    }
    case 'u': {
        if (strcmp(z, "unixepoch") == 0 && p->m_2a) {
            p->m_0 = (p->m_0 + 43200) / 86400 +
                     21086676 * (__int64)10000000;
            Helper00407AA0_45(p);
            // B19R3: second volatile-cast rc store
            // (orig mov dword [esp+8],0 at 0x411dc3);
            // with the 'l' arm site this is the +4
            // dose for the B19R2 plain-rc undershoot
            // (obj 1753 vs orig 1757).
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
            Helper004085D0_45(&z[8], (double *)&r) > 0 &&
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
        // B18R12: no named z in the 's' arm either
        // (size already = orig; R11 removed the
        // function-scope z, inert).  Orig lea
        // esi,[esp+0x29] (zBuf + 9) fresh at every
        // strcmp in this arm and owns no z slot or
        // store; the char *z = zBuf + 9 local invites
        // a slot plus reloads at each arm.  The
        // numeric arm keeps its walking z.

        z += 9;
        Helper004078C0_45(p);
        p->m_29 = 1;
        p->m_14 = p->m_18 = 0;
        p->m_20 = 0.0;
        p->m_2b = 0;
        p->m_2a = 0;
        // B19R4: upstream single rc = 0 after the
        // chain (per-arm rc = 0 with volatile rc
        // duplicated the imm32 store + reload at
        // each arm; orig month/day exits store the
        // zero register mov [esp+8],eax and year
        // stores imm32 at the push-shifted slot,
        // the suffix-merged form of one shared
        // rc = 0).  Year computeYMD call kept
        // (orig push ebx / call 4078c0 in year arm).
        // B19R9: upstream per-arm rc = 0 restored
        // verbatim (sqlite3.c date.c: month D=1,
        // rc=0; year computeYMD, M=D=1, rc=0; day
        // rc=0).  R8 plain-r context: obj 1749 vs
        // orig 1757, default block +0x14 late; the
        // single shared rc = 0 emits store+reload
        // in month/day (mov [esp+8],eax / mov
        // eax,[esp+8], +4 each) and xor+store+
        // reload in year, where orig month/day
        // store the zero register with no reload
        // and year stores imm32 at the push-shifted
        // slot before the M/D stores -- exactly
        // the cross-jumped per-arm form.  Expected
        // 's' arm -8..-10 and default pulled
        // earlier; size may undershoot further
        // (tail jump-table/pad accounting is the
        // remaining delta), bytes closer to orig.
        // Primary route this round is adoption:
        // coordinator row _parseModifier in
        // src/sqlite/sqlite3.c (see report); this
        // is the fallback dose if adoption fails.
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
        // B18R4: volatile rRounder.  Orig fstp
        // [esp+0x18] after the sign select and fadd
        // [esp+0x18] in every unit arm (day/hour/minute/
        // second/month/year); a plain double lets the
        // allocator keep it on the x87 stack across arms
        // (obj = orig 1757, bytes differ).  Same lever as
        // volatile r (R3), applied to the rounder slot.
        volatile double rRounder;
        // B18R14: register z in the numeric arm
        // (size already = orig; R13 register n
        // inert).  Orig walks z in a register
        // through getValue, the space skip and
        // Strlen30 (z += n, byte tests, z passed
        // in eax) while zBuf owns the frame
        // buffer; a plain char* competes for a
        // frame slot beside rc/r.
        n = Helper004085D0_45(z, (double *)&r);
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
        // B18R9: flat else-if chain in upstream order
        // day/hour/minute/second/month/year, month y
        // computed once.  B18R8 switch(n) regressed obj
        // 1757 -> 1784 vs orig 1757 (per-case rc = 1
        // stores + breaks defeat the orig cross-jumped
        // tails: day/hour/minute/second share the
        // fadd-rounder/ftol/add/clear/return tail at
        // 0x412162, fail joins rc = 1 at 0x412311, and
        // the hour strcmp fail falls straight to the
        // year strcmp at 0x412294 with n == 4 already
        // proven -- exactly what this chain lets the
        // compiler prove).  Month arm: orig ftol(r)
        // once into edi after computeYMD_HMS, adds it
        // to m_c, stores edi to the y slot after
        // computeJD for the fild compare; computing
        // (int)r twice (m_c += and y =) invites a
        // second ftol.  Expected back to ~1757 with
        // the month arm byte-closer.
        if (n == 3 && strcmp(z, "day") == 0) {
            p->m_0 += (__int64)(r * 86400000.0 + rRounder);
        } else if (n == 4 && strcmp(z, "hour") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 / 24.0) +
                                rRounder);
        } else if (n == 6 && strcmp(z, "minute") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 /
                                     (24.0 * 60.0)) +
                                rRounder);
        } else if (n == 6 && strcmp(z, "second") == 0) {
            p->m_0 += (__int64)(r * (86400000.0 /
                                      (24.0 * 60.0 * 60.0)) +
                                rRounder);
        } else if (n == 5 && strcmp(z, "month") == 0) {
            // B19R8: upstream month arm verbatim (int
            // x, y; p->M += (int)r; ... y = (int)r
            // after computeJD), with plain r above.
            // R7 register y-once overshot -12 (1745 vs
            // orig 1757); orig ftol-once into edi +
            // mov [esp+0xc],edi slot store before the
            // fild compare is the compiler CSE of
            // upstream's two (int)r reads, which only
            // plain r permits.  Expected size back
            // toward 1757 with orig month shape.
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

// B19R7: leading int parameter on the GetVdbe dummy
// (sole caller is Func004402E0 below; see body note).
static void *Helper0041C720_45(int rowidChng, CParse45 *p); // sqlite3GetVdbe
extern void __fastcall Helper0040F330_45(CParse45 *p); // sqlite3MayAbort
static int Helper00414DD0_45(void *v, int op, int a, int b, int c);
// B18R4: reversed dummy parameter order for AddOp2/
// AddOp1/ChangeP4.  Orig conventions are AddOp2
// p2=EAX/p1=ECX/op=EDX/v=stack, AddOp1 p1=EAX/op=ECX/
// v=stack, ChangeP4 type=EAX/addr=ECX/z=EDX/v=stack;
// MSVC static register assignment follows parameter
// order, so declaring (p2,p1,op,v) etc. should claim
// exactly those registers and drop the call-site
// shuffling that leaves obj 1684 vs orig 1636 (+48).
static int Helper00414E70_45(int p2, int p1, int op, void *v);
static int Helper00414E50_45(int p1, int op, void *v);
static int Helper00414E90_45(void *v);           // MakeLabel (eax=v)
static char *Helper00418920_45(void *db, const char *fmt, ...);
static void Helper00415110_45(int a, int b, char *z, void *v); // B19R4: (a,b) order = EAX/ECX
// B18R13: ExprCode dummy parameter order
// (pExpr,target,p).  Orig call site: pExpr in
// eax (mov eax,[eax+edx+4] column default),
// target (reg) in esi, pParse already home in
// edi, no stack args; the (p,pExpr,target)
// order (obj 1652 vs orig 1636, +16; R12
// register pParse/pTab inert) claims registers
// in the wrong sequence (the B18R4 AddOp2
// pattern).
static int Helper00415DC0_45(void *pExpr, int target,
                             CParse45 *p);  // sqlite3ExprCode
extern void __fastcall Helper0040D680_45(void *v, int addr);
extern void __fastcall Helper0040D4E0_45(void *v, int label);
extern void Helper00434EF0_45(CParse45 *p, void *pExpr, int dest,
                              int jumpIfNull);   // ExprIfTrue
// B18R5: HaltConstraint dummy parameter order
// (onError,p,z,b).  Orig convention p=EBX/onError=ESI
// (both callee-saved, live across the call); the
// (p,onError,z,b) order (obj 1684 vs orig 1636 after
// B18R4 AddOp reorders) seats p first.  MSVC static
// register assignment follows parameter order, so
// onError-first should claim the callee-saved pair in
// orig order and drop call-site shuffling.
static void Helper00420EE0_45(int onError, CParse45 *p,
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
// B18R7: AddOp4 dummy parameter order (p3,p2,p1,v,op,
// p4,p5).  Orig call site: push p5 / push p4 / lea
// edx,p1 / push op / mov eax,regR (p3) / xor ecx,ecx
// (p2) / mov edi,v -- p3=EAX, p2=ECX, p1=EDX, v=EDI,
// op/p4/p5 on the stack.  The (v,op,p1,p2,p3,p4,p5)
// order (obj 1684 vs orig 1636) claims registers in
// the wrong sequence (the B18R4 AddOp2 pattern).
static int Helper004197C0_45(int p3, int p2, int p1, void *v,
                             int op, int p4, int p5); // AddOp4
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
// B18R12: register pParse/pTab parameters (obj
// 1652 vs orig 1636, +16; R11 no-regData inert).
// Orig homes pTab in ebp and pParse in edi from
// entry (mov ebp,[pTab] / mov edi,[pParse]
// interleaved with the regOldRowid select, before
// the GetVdbe call with p=edi) and reads both
// from those registers at every field load and
// call site; plain parameters invite slot reloads
// plus shuffling around the dummy conventions.
// Register hints seat the pair at entry.  Mangling
// unchanged (register is not encoded).
__declspec(noinline) void Func004402E0(
    register CParse45 *pParse, register CTable45 *pTab,
    int baseCur,
                  int regRowid, int *aRegIdx, int rowidChng,
                  // B19R3: volatile overrideError
                  // parameter.  Dose response: pointer
                  // walk base obj 1652 vs orig 1636
                  // (+16) through B18R12-R14 register
                  // hints and the B19R2 GetVdbe dummy
                  // reshape (inert); B19R1 indexed loop
                  // regressed to 1684 with overrideError
                  // cached in ecx plus an extra loop-head
                  // reload block.  Orig never caches it:
                  // stack reload at every use (mov ecx,
                  // [esp+0x70] in the NOT NULL loop, mov
                  // eax,[esp+0x80]/[esp+0x70] in the
                  // check/rowid arms).  A volatile
                  // parameter is a homed stack slot by
                  // type, forcing those reloads and
                  // freeing the claimant seat the cache
                  // held.  Mangling: overrideError H ->
                  // HC, row reported to coordinator.
                  // B19R4: volatile overrideError
                  // REVERTED (regressed obj 1652 ->
                  // 1668 vs orig 1636; top-level
                  // volatile int is not mangled, plain
                  // H, so no units row either way).
                  // Fresh lever is dummy-side below:
                  // AddOp3/AddOp2/AddOp1/ChangeP4
                  // dummies consume v before the opaque
                  // call so v is dead early and takes
                  // eax (AddOp3, orig mov eax,ebx) /
                  // stack (others, orig push ebx)
                  // instead of a callee-saved claimant
                  // seat that shuffles every call site.
                  int isUpdate, int overrideError,
                  int ignoreDest, int *pbMayReplace)
{
    int i;
    // B18R14: register v (obj 1652 vs orig 1636,
    // +16; R13 ExprCode reorder inert).  Orig
    // homes v in ebx from the GetVdbe return
    // (mov ebx,eax, slot store esp+0x10) and
    // reads ebx at every AddOp/ChangeP4 site; a
    // plain void* competes for a frame slot and
    // invites reload/shuffle traffic around the
    // dummy conventions.
    register void *v;
    int nCol;
    int onError;
    int j1;
    int j2 = 0, j3;
    int regData; // B19R8: upstream decl position/name
    int iCur;
    CIndex45 *pIdx;
    int seenReplace = 0;
    // Batch 18 R3: errMsg/zSep/zErr back inside the
    // case block (upstream shape).  R2 function-scope
    // declarations regressed obj to 1684 vs orig 1636
    // (+48; round-8 opaque dummies with case-scope
    // errMsg were 1648) -- the function-scope 0x14
    // struct disturbed slot allocation for the whole
    // index loop instead of owning only the orig
    // errMsg slot at frame+0x34.  Case scope plus the
    // round-9 transcription fixes is untried together.
    int regOldRowid = (rowidChng && isUpdate) ? rowidChng
                                             : regRowid;
    // B19R2: revert the B19R1 upstream indexed NOT NULL
    // loop -- it regressed obj 1652 -> 1684 vs orig 1636
    // and shrank the frame to 0x38 vs orig 0x40 (the
    // strength-reduced induction slots did not
    // materialise; pParse lost its edi home and reloads
    // [esp+0x4c] at the MayAbort/db sites, onError took
    // esi, overrideError is cached in ecx with an extra
    // loop-head reload block).  Back to the B18R10
    // pointer walk + reg counter at function scope
    // (the 1652 base); the new lever this round is the
    // GetVdbe dummy body below.
    // B19R8: upstream indexed loop retried in the R7
    // context (pointer walk stuck at 1652 vs orig 1636
    // through R2-R7 dummy reshapes; R7 leading-int
    // GetVdbe dummy changed entry seating -- eax=
    // rowidChng, edi=pParse, ebp=pTab -- which is the
    // context the B19R1 indexed attempt lacked, when
    // pParse lost edi).  Orig loop is the strength-
    // reduced indexed form: i slot, regData+i slot,
    // aCol byte-offset slot (i*0x18) all incremented
    // in the tail, nCol slot, frame 0x40 -- not a
    // pointer walk.  regData declared at its upstream
    // position above, ckBase = regData, and the
    // errMsg loop gets upstream's zCol local below.
    // Expected the three induction slots to
    // materialise as in orig and size 1652 -> toward
    // 1636; if it regresses to 1684 again, indexed is
    // a proven wall in both contexts.
    // B19R9: indexed loop REVERTED to the pointer
    // walk (R8 regressed obj 1652 -> 1676 vs orig
    // 1636, frame 0x38 vs orig 0x40; entry seating
    // still ebx=rowidChng / edi=regRowid / esi=
    // pParse / ebp=v, not orig eax=rowidChng /
    // ebp=pTab / esi=regRowid / edi=pParse /
    // ebx=v, so the induction slots never
    // materialised).  Indexed is now a proven wall
    // in both contexts; pointer walk + reg counter
    // restored, regData/ckBase/zCol (R8, neutral)
    // kept.  Expected back to ~1652.  Primary
    // route this round is adoption: coordinator
    // row _sqlite3GenerateConstraintChecks in
    // src/sqlite/sqlite3.c (see report); this is
    // the fallback dose if adoption fails.
    CColumn45 *pCol;
    int reg;

    // B19R7: rowidChng passed as the dummy's leading
    // int argument (orig entry eax=rowidChng live at
    // the GetVdbe call, edi=pParse, ebp=pTab, esi=
    // regRowid; R6 obj eax=regOldRowid at the call,
    // edi=pTab, pParse slot-resident with reloads,
    // frame 0x34 vs orig 0x40).  The leading int
    // claims eax for rowidChng so pParse is free to
    // take its orig edi home ahead of pTab in ebp.
    v = Helper0041C720_45(rowidChng, pParse);
    nCol = pTab->m_c;
    regData = regRowid + 1; // B19R8: upstream indexed loop

    pCol = pTab->m_10; // B19R9: pointer walk restored
    reg = regData;
    for (i = 0; i < nCol; i++, reg++, pCol++) {
        if (i == pTab->m_8)
            continue;
        onError = pCol->m_14;
        if (onError == 0)
            continue;
        if (overrideError != 99)
            onError = overrideError;
        else if (onError == 99)
            onError = 2;
        if (onError == 5 && pCol->m_4 == 0)
            onError = 2;
        switch (onError) {
        case 2:
            Helper0040F330_45(pParse);
        case 1:
        case 3: {
            char *zMsg;
            j1 = Helper00414DD0_45(v, 5, 19, onError, reg);
            zMsg = Helper00418920_45(pParse->m_0,
                                     "%s.%s may not be NULL",
                                     pTab->m_4, pCol->m_0);
            Helper00415110_45(-1, -1, zMsg, v);  // P4_DYNAMIC
            break;
        }
        case 4:
            Helper00414E70_45(ignoreDest, reg, 73, v);
            break;
        default:
            j1 = Helper00414E50_45(reg, 74, v);
            Helper00415DC0_45(pCol->m_4, reg, pParse);
            Helper0040D680_45(v, j1);
            break;
        }
    }

    if (pTab->m_2c && (pParse->m_0->m_c & 0x40000) == 0) {
        int allOk = Helper00414E90_45(v);
        pParse->m_50 = regData; // B19R8: upstream ckBase
        Helper00434EF0_45(pParse, pTab->m_2c, allOk, 8);
        onError = overrideError != 99 ? overrideError : 2;
        if (onError == 4)
            Helper00414E70_45(ignoreDest, 0, 1, v);
        else
            Helper00420EE0_45(onError, pParse, 0, 0);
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
            Helper00420EE0_45(onError, pParse,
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
                // B18R6: rowid-replace arm argument
                // transcription.  Orig generateRowDelete
                // stack args are (baseCur, 0) -- push 0 /
                // push baseCur, pTab=EAX, pParse=EBX --
                // while generateRowIndexDelete below
                // pushes regRowid (mov ecx,[regRowid]
                // slot), not 0.  The two were swapped in
                // transcription (obj 1684 vs orig 1636).
                Helper00440280_45(pTab, pParse, baseCur, 0);
            } else if (pTab->m_14) {
                Helper0040F310_45(pParse);
                Helper0044AB70_45(pParse, pTab, baseCur,
                                  regRowid, 0, pTrigger, 5);
            }
            seenReplace = 1;
            break;
        }
        case 4:
            Helper00414E70_45(ignoreDest, 0, 1, v);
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
                Helper00414E70_45(regRowid, regIdx + i, 15, v);
            else
                Helper00414E70_45(regData + idx, regIdx + i,
                                  15, v); // B19R8: upstream
        }
        Helper00414E70_45(regRowid, regIdx + i, 15, v);
        Helper00414DD0_45(v, 30, regIdx, pIdx->m_4 + 1,
                          aRegIdx[iCur]);
        Helper00415110_45(-1, 0, Helper004169F0_45(pIdx, v), v);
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
        Helper00414E70_45(regOldRowid, regR, 15, v);
        j3 = Helper004197C0_45(regR, 0, baseCur + iCur + 1, v,
                               51, regIdx, -14);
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
                // B19R8: upstream zCol local
                char *zCol = pTab->m_10[pIdx->m_8[j]].m_0;
                Helper00412AF0_45(&errMsg, zSep, -1);
                zSep = ", ";
                Helper00412AF0_45(&errMsg, zCol, -1);
            }
            Helper00412AF0_45(&errMsg,
                              pIdx->m_4 > 1
                                  ? " are not unique"
                                  : " is not unique",
                              -1);
            zErr = Helper00412BE0_45(&errMsg);
            Helper00420EE0_45(onError, pParse, zErr, 0);
            Helper00408130_45(errMsg.m_4, zErr);
            break;
        }
        case 4:
            Helper00414E70_45(ignoreDest, 0, 1, v);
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
// Batch 18: constraint-check dummy bodies back to the
// round-8 opaque-call arithmetic form, keeping the
// round-9 transcription fixes in the body above
// (ChangeP4 P4_DYNAMIC -1, HaltConstraint P4_STATIC -2,
// sqlite3ExprCode 3 args, generateRowIndexDelete in the
// default arm).  Round-9 bodies mimicking the real
// amalgamation call structure (AddOp1/AddOp2 wrappers
// around AddOp3, GetVdbe cache check, MakeLabel counter
// bump, StrAccumInit plain stores) regressed obj
// 1648 -> 1720 vs orig 1636: the compiler's inter-
// procedural knowledge of those bodies changed call-site
// scheduling/allocation for the worse.  Round-8 opaque
// bodies (every dummy makes the extern Helper004078C0_45
// call with its arguments live across it, as the real
// bodies call further functions) gave obj 1648, frame
// 0x30 vs orig 0x40.  With the transcription fixes the
// opaque form should land at or below 1648; the remaining
// wall is dummy register conventions (orig GetVdbe
// p=EDI, AddOp3 v=EAX, AddOp2 p2=EAX/p1=ECX/op=EDX,
// HaltConstraint p=EBX/onError=ESI, StrAccumAppend/
// Finish p=EBX) and the 0x40 frame.
// B19R2: GetVdbe dummy mimics the real body (upstream
// sqlite3GetVdbe: if (!p->pVdbe) p->pVdbe =
// sqlite3VdbeCreate(p->db); return p->pVdbe).  The
// opaque body took p in esi at the call site, stealing
// regRowid's orig esi home, pushing regRowid to edi and
// leaving pParse slot-resident with reloads at every
// MayAbort/db/ExprCode site; orig convention is p=EDI
// with pParse homed in edi from entry.  A dummy whose
// only post-call use is the p->m_c store/return is the
// shaped-body form that should seat p in edi.  (B18R9
// real-body dummies regressed collectively; this single
// dummy on the reverted 1652 base is untried.)
extern void *Helper0041C720Create_45(void *db);
// B19R7: shaped GetVdbe dummy with leading int
// (R6 obj 1648 vs orig 1636, frame 0x34 vs 0x40;
// entry eax=regOldRowid at the call, edi=pTab,
// pParse never homed -- the single-parameter dummy
// took p in eax/stack and stole the entry
// allocation).  Orig convention is p=EDI with
// eax=rowidChng live at the call and pTab=EBP /
// regRowid=ESI homed around it.  The leading int
// is consumed before the create call (eax seat,
// dead after), and two register locals live across
// the opaque call claim the ebx/esi callee-saved
// seats ahead of p, leaving edi for p -- the same
// dummy-side steering family as the R4/R5 AddOp
// and temp-reg doses, applied to the one dummy
// whose convention decides the whole entry.
// Sole caller grep-verified: Func004402E0 only, so
// no TU-mate (parseModifier) is perturbed.
static int g_Sink45b;
static __declspec(noinline) void *Helper0041C720_45(int rowidChng,
                                                    CParse45 *p)
{
    register int a = rowidChng + p->m_50;
    register int b = rowidChng + 1;
    if (!p->m_c)
        p->m_c = Helper0041C720Create_45(p->m_0);
    Helper004078C0_45((CDate45 *)p->m_c);
    g_Sink45b = a + b;
    return p->m_c;
}
static __declspec(noinline) int Helper00414DD0_45(void *v, int op,
                                                  int a, int b,
                                                  int c)
{
    // B19R4: v consumed before the opaque call
    // (orig AddOp3 v=EAX, op/a/b/c stack pushes;
    // v live across the call made it a callee-
    // saved claimant in the dummy, shuffling all
    // four 4402e0 call sites, obj 1652 vs 1636
    // on the reverted-volatile base).
    int x = op + a + b + c + *(int *)v;
    Helper004078C0_45((CDate45 *)&x);
    return x;
}
static __declspec(noinline) int Helper00414E70_45(int p2, int p1,
                                                  int op, void *v)
{
    // B19R4: v consumed early (orig AddOp2
    // p2=EAX/p1=ECX/op=EDX, v stack push ebx).
    int x = op + p1 + p2 + *(int *)v;
    Helper004078C0_45((CDate45 *)&x);
    return x;
}
static __declspec(noinline) int Helper00414E50_45(int p1, int op,
                                                  void *v)
{
    // B19R4: v consumed early (orig AddOp1
    // p1=EAX/op=ECX, v stack push ebx).
    int x = op + p1 + *(int *)v;
    Helper004078C0_45((CDate45 *)&x);
    return x;
}
static __declspec(noinline) int Helper00414E90_45(void *v)
{
    int i = *(int *)v;
    Helper004078C0_45((CDate45 *)v);
    return i + ((int *)v)[1];
}
static __declspec(noinline) char *Helper00418920_45(void *db,
                                                    const char *fmt,
                                                    ...)
{
    Helper004078C0_45((CDate45 *)db);
    return (char *)db + fmt[0];
}
static __declspec(noinline) void Helper00415110_45(int a, int b,
                                                   char *z, void *v)
{
    // B19R4: v stored through before the opaque
    // call, dead after (orig ChangeP4 a=EAX/
    // b=ECX/z=EDX, v stack push ebx; v live
    // across the call claimed a callee-saved
    // seat in the dummy).
    int x = a + b + z[0];
    *(int *)v = x;
    Helper004078C0_45((CDate45 *)&x);
}
static __declspec(noinline) int Helper00415DC0_45(void *pExpr,
                                                  int target,
                                                  CParse45 *p)
{
    Helper004078C0_45((CDate45 *)pExpr);
    p->m_50 = target + *(int *)pExpr;
    return target + p->m_50;
}
static __declspec(noinline) void Helper00420EE0_45(int onError,
                                                   CParse45 *p,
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
// B19R5: temp-reg dummy family early-consume, the
// next dose of the R4 dummy-side lever (AddOp3/2/1/
// ChangeP4 early-consume moved obj 1652 -> 1648 vs
// orig 1636).  Orig conventions: GetTempRange
// p=ECX/n=ESI, GetTempReg p=EAX, ReleaseTempRange
// reg=ECX/n=ESI, ReleaseTempReg reg=ESI.  Bodies
// below consume p (and reg) before the opaque call
// so they take caller-saved seats, while n/reg stay
// live across it for the callee-saved ESI seat; the
// void dummies sink through a file-scope variable
// instead of storing through p after the call (which
// kept p a callee-saved claimant shuffling every
// call site).  Expected a few bytes off the +12.
static int g_Sink45;
static __declspec(noinline) int Helper0040EC60_45(CParse45 *p, int n)
{
    int x = p->m_50;
    Helper004078C0_45((CDate45 *)&x);
    return x + n;
}
static __declspec(noinline) int Helper0040EC00_45(CParse45 *p)
{
    int x = p->m_50;
    Helper004078C0_45((CDate45 *)&x);
    return x;
}
static __declspec(noinline) void Helper0040EC90_45(CParse45 *p,
                                                   int reg, int n)
{
    // B19R6: R5 early-consume/sink dose halved.
    // R4 AddOp dummy doses moved obj 1652 -> 1648
    // vs orig 1636; the R5 temp-reg family dose
    // regressed it back to 1652.  The two void
    // sink dummies (this and Helper0040EC20_45)
    // revert to the pre-R5 opaque form (p live
    // across the call, store through p after);
    // the int-returning EC60/EC00 early-consume
    // forms stay.  Expected back toward 1648 or
    // below if the void pair caused the regress.
    int x = reg + n;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = x;
}
static __declspec(noinline) void Helper0040EC20_45(CParse45 *p,
                                                   int reg)
{
    // B19R6: opaque form restored (see EC90 above).
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = reg;
}
static __declspec(noinline) void Helper0040EB30_45(CParse45 *p,
                                                   int reg, int n)
{
    int x = reg + n;
    Helper004078C0_45((CDate45 *)p);
    p->m_50 = x;
}
static __declspec(noinline) int Helper004197C0_45(int p3, int p2,
                                                  int p1, void *v,
                                                  int op, int p4,
                                                  int p5)
{
    int x = op + p1 + p2 + p3 + p4 + p5;
    Helper004078C0_45((CDate45 *)v);
    return x + *(int *)v;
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
    Helper004078C0_45((CDate45 *)p);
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
    int x = p->m_c + n + z[0];
    Helper004078C0_45((CDate45 *)z);
    p->m_c = x;
    p->m_8 += n;
}
static __declspec(noinline) char *Helper00412BE0_45(CStrAccum45 *p)
{
    Helper004078C0_45((CDate45 *)p);
    return p->m_0 + p->m_c;
}
