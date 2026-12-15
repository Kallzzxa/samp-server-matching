// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), logging and timing helpers (0x00491fa0..0x00492420)
#include "main.h"

#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

extern void OutputDebugStringFormat(const char *szMsg); // 0x0049e3a0 (pending)

// 0x00491fa0
void logprintf(const char *szFormat, ...)
{
    struct {
        time_t rawtime;
        char time_buf[256];
        char _pad[4];
        char tmp_buf[2048];
        char _pad2[4];
        char oem_buf[2048];
        char _pad3[4];
    } locals;
    struct tm *timeinfo;
    va_list args;

    va_start(args, szFormat);
    vsprintf(locals.tmp_buf, szFormat, args);

    CharToOemA(locals.tmp_buf, locals.oem_buf);
    puts(locals.oem_buf);
    fflush(stdout);

    if (pLogFile) {
        if (pConsole) {
            if (pConsole->GetBoolVariable("timestamp")) {
                locals.rawtime = time(NULL);
                timeinfo = localtime(&locals.rawtime);
                strftime(locals.time_buf, sizeof(locals.time_buf), pConsole->GetStringVariable("logtimeformat"), timeinfo);
                fprintf(pLogFile, "%s %s\n", locals.time_buf, locals.tmp_buf);
            } else {
                fprintf(pLogFile, "%s\n", locals.tmp_buf);
            }
        } else {
            fprintf(pLogFile, "%s\n", locals.tmp_buf);
        }
        fflush(pLogFile);
    }

    if (wRconUser != 0xFFFF) {
        pNetGame->SendClientMessage(wRconUser, 0xFFFFFFFF, locals.tmp_buf);
    } else if (bOutputDebug) {
        OutputDebugStringFormat(locals.tmp_buf);
    }
}

// 0x00492100
void flogprintf(const char *szFormat, ...)
{
    if (!pLogFile) {
        return;
    }

    char tmp_buf[512];
    va_list args;
    va_start(args, szFormat);
    vsprintf(tmp_buf, szFormat, args);
    va_end(args);

    fprintf(pLogFile, "%s\n", tmp_buf);
    fflush(pLogFile);
}

// 0x00492160
double GetElapsedTime()
{
    static BOOL perf_init = FALSE;
    static BOOL has_perf_freq = FALSE;
    static LARGE_INTEGER perf_freq;

    if (!perf_init) {
        LARGE_INTEGER freq;
        perf_init = TRUE;
        has_perf_freq = QueryPerformanceFrequency(&freq);
        /* B20R47: mirror orig CFG -- QPF failure jumps
           straight to fallback (jz 0x49220f at +0x27),
           success stores perf_freq then jmps to the
           redundant retest test eax,eax/jz at +0x47.
           All prior doses touched only the fallback
           x87 tail (obj stuck 270 vs orig 272); the
           perf-init CFG was never mirrored, so VC
           likely dropped the jmp/retest pair (-2). */
        if (!has_perf_freq) {
            goto fallback;
        }
        perf_freq = freq;
        /* B20R52: explicit goto to the has_perf_freq retest
           label. Orig success path ends perf_freq stores
           (mov [0x51c070],ecx / mov [0x51c074],edx) with
           eb 05 jmp over mov eax,[has_perf_freq] to the
           test eax,eax/jz retest at +0x47; R47 only added
           the failure goto and stayed obj 270 vs orig 272
           (-2 = the missing short jmp, VC falling through
           / branching straight into the perf body since
           has_perf_freq is known true on this edge). A
           named-label goto on the success edge forces the
           short jmp orig emits. Same semantics/order. */
        goto check_perf;
    }

    check_perf:
    if (has_perf_freq) {
        LARGE_INTEGER cur;
        QueryPerformanceCounter(&cur);
        // Orig keeps prev/cur as LARGE_INTEGER-shaped copies
        // (mov esi,ecx / mov edx,eax on first call, delta stored
        // back over the cur slot, prev stores interleaved
        // between the two filds); __int64 prev + a result local
        // compiled 8 bytes short (264 vs 272).
        static LARGE_INTEGER prev_counter = cur;
        /* B20R48: delta born as a copy of cur, then compound-
           subtract prev (R47 perf-init CFG goto inert obj 270
           vs orig 272; dozens of fallback x87-tail axes also
           inert at 270, perf branch delta form never dosed).
           Orig delta regs: mov edi,ecx / sub edi,esi /
           mov esi,eax / sbb esi,edx -- lo copy+sub before hi
           copy+sbb, i.e. delta=cur copy mutated in place,
           delta stored back over cur slot [esp+8], prev
           stores (mov [prev_lo],ecx / mov [prev_hi],eax)
           interleaved between fild freq and fdivp with cur
           kept live in ecx/eax. Born-as-subtraction lets VC
           coalesce delta with cur and drop a copy/fxch pair
           (-2); copy-then-compound keeps cur distinct. */
        LARGE_INTEGER delta = cur;
        delta.QuadPart -= prev_counter.QuadPart;
        prev_counter = cur;
        return (double)delta.QuadPart / (double)perf_freq.QuadPart;
    }
    /* B20R91: fallback dedented out of the else block,
       straight-line after the perf return (obj 264 vs
       orig 272, merged init/steady x87 tails through
       R90 volatile functor parameter). Orig layout:
       perf block ends ret at 0x49220e, fallback entry
       0x49220f is reached only by the two jumps (QPF
       failure jz at 0x492187, has_perf_freq jz at
       0x4921a9) -- there is no else arm, and the guard
       byte at 0x51c068 is shared function-scope state
       (bit0 prev_counter, bit1 prev_time). The R34
       else wrapper was added in the scalar-static era
       hoping block scope would duplicate the tail and
       stayed 264; every form since (ctor/array/
       volatile statics, Finish/functor tails R57-R90)
       kept that wrapper, while the pre-else ctor form
       B19R12 did duplicate the tails (274). Removing
       the wrapper on the current base puts prev_time
       at function scope as orig, so the post-guard
       continuation should emit in full on both paths:
       init fld st0/fld st1/fsubrp/fxch/fstp prev_time
       at 0x492240 and steady fld prev_time/fld st1/
       fsubrp/fxch/fstp prev_time at 0x49225a (+8 to
       272). Confirm: obj 272 with both tails; refute:
       inert 264 (wrapper truly scope-neutral) or
       overshoot past 272. Same values/order; perf
       branch and TU mates untouched. */
fallback: /* B20R47: QPF-failure entry, see above */
    /* R34: fallback wrapped in an else block with a
       plain scalar static prev_time (obj 264 vs orig
       272, -8 = merged init/steady x87 tails; ctor-
       static, getter/setter/Finish call nodes,
       volatile member/ctor store, comma/assignment
       sequencing all merged).  Orig duplicates fld/
       fld st1/fsubrp/fxch/fstp prev_time on both
       guard paths, guard bit1 shared with
       prev_counter bit0.  Block scope for the
       fallback static was never tried: the static
       declared inside the else block ties its init
       continuation to that block, so the tail should
       emit in full on both paths (+8) with the
       authentic scalar form.  Perf branch untouched. */

    // B19R2: fallback inline in GetElapsedTime with a
    // plain function-static prev_time (obj 255 vs orig
    // 272; R1 manual guard in the helper regressed
    // 261->255, helper forms 261-264 all merged the
    // x87 tails.  Orig guard byte is SHARED: bit0 =
    // prev_counter init, bit1 = prev_time init, same
    // function scope -- the fallback static lives in
    // this function, not a helper.  In-function, the
    // guard test eax,2 / or ecx,eax and duplicated
    // fld/fsubrp/fxch/fstp prev_time tails on init
    // and steady paths should emit in full).
    // B19R6: const cur_sec (R5 comma-sequenced
    // store inert obj 264 vs orig 272, plain tail
    // restored below; volatile prev_time, result
    // -=, helper forms all merged the x87 tails).
    // Orig keeps cur on the x87 stack across the
    // static-init guard (init tail fld st0/fld
    // st1/fsubrp/fxch/fstp prev_time duplicated
    // against steady fld prev_time tail): a const
    // local cannot be homed/spilled to a frame
    // slot, so cur stays in st0 through the guard
    // and the init-value propagation duplicates
    // the tail in full (+8). Perf branch untouched.
    // B20R2: raw seconds split from the multiply
    // (prev-copy drop B19R14 inert, obj 274 vs orig
    // 272, first diff +0xc5: obj fmul before the
    // guard load, orig mov cl,[guard] at +0xc5
    // BEFORE fmul -- the static-init guard check
    // is scheduled between fild and fmul in orig).
    // Declaring prev_time (below) between the raw
    // conversion and the multiply sequences the
    // guard load there; init path multiplies for
    // the ctor arg, steady path multiplies after.
    /* B20R35: plain cur_sec computed in one
       expression inside the R34 else block (obj 264
       vs orig 272, -8 merged init/steady x87 tails).
       Orig keeps cur on the x87 stack across the
       static-init guard: init tail fld st0/fld st1/
       fsubrp/fxch/fstp prev_time, steady fld
       prev_time/fld st1/fsubrp/fxch/fstp prev_time,
       no frame reload of cur. The R30 reference
       alias below gives cur_sec the cur_raw frame
       home, enabling store-then-reload tail merge.
       A plain local born as the fild/fmul result is
       x87-resident with no home to reload from, so
       the init continuation must duplicate in full
       (+8); guard load still hoists before fmul
       (orig mov cl,[guard] at +0xc5). Plain cur_sec
       was only tried without the else block / with
       ctor-static forms. Perf branch untouched. */
    /* B20R37: raw conversion split from the multiply (see prev_time below). */
    double cur_raw = (double)timeGetTime();
    // B19R3: volatile prev_time (obj 264 vs orig 272;
    // orig guard bit1 shared with prev_counter, init
    // tail fld st0/fld st1/fsubrp/fxch/fstp prev_time
    // duplicated against the steady fld prev_time
    // tail.  Plain static merged the x87 tails, -8.
    // Volatile forces the prev_time load and store
    // as observable accesses on both paths, blocking
    // the tail merge so init and steady tails emit
    // in full as orig).
    // B19R4: volatile prev_time REVERTED (R3 hurt
    // 264 -> 262 vs orig 272). Plain static restored;
    // result seeded from cur_sec and decremented in
    // place instead of born as the subtraction: orig
    // init tail fld st0/fld st1/fsubrp/fxch/fstp
    // prev_time vs steady fld prev_time/fld st1/
    // fsubrp/fxch/fstp prev_time, duplicated in
    // full, cur kept on the x87 stack for the store.
    // result = cur_sec - prev_time as one expression
    // merged the tails (-8); result -= prev_time
    // makes cur a live stack value across the
    // subtraction on both paths.
    // (B19R12: scalar static prev_time declaration
    // replaced by the ctor-initialized struct static
    // below, after the R5-R11 notes.)
    // B19R5: comma-sequenced prev_time store in the
    // return (plain subtraction, result -= R4, and
    // volatile prev_time R3 all merged the x87
    // tails, 264/264/262 vs orig 272). Orig emits
    // the init tail (fld st0/fld st1/fsubrp/fxch/
    // fstp prev_time) and steady tail (fld
    // prev_time/fld st1/fsubrp/fxch/fstp prev_time)
    // in full, cur kept on the x87 stack under the
    // result for the prev_time store. Sequencing
    // the store inside the return expression ties
    // it to the result value on the stack instead
    // of a separate statement the tail merger can
    // sink into one shared tail. No units.csv
    // change; perf branch untouched.
    // B19R7: explicit prev copy, store sequenced
    // before the subtraction in the return (const
    // cur_sec R6 inert obj 264 vs orig 272; result
    // born as subtraction / result -= / volatile
    // prev_time / comma store all merged the x87
    // tails).  Orig duplicates the tail: init fld
    // st0/fld st1/fsubrp/fxch/fstp prev_time vs
    // steady fld prev_time/fld st1/fsubrp/fxch/fstp
    // prev_time.  A named prev copy is a distinct
    // value on the init path (prev == cur_sec known)
    // vs steady (prev loaded), so the subtraction
    // cannot tail-merge across the guard; expected
    // +8 duplicated tail.  Perf branch untouched.
    // B19R8: reversed subtraction, result local born
    // as prev_time - cur_sec, store after (R7 prev
    // copy + cur-prev overshot 264 -> 280 vs orig
    // 272: store sequenced before the subtraction
    // added fxch/fsub/fxch/fstp st0 on both tails).
    // Orig fld order is fld prev_time / fld st1
    // (cur) / fsubp st1 (= prev - cur) / fxch /
    // fstp prev_time, duplicated on init (fld st0 /
    // fld st1 form) and steady paths -- the source
    // expression is prev - cur with the prev_time
    // store after, cur kept under the result.
    // Predict -8 from 280 to orig 272, tails flip
    // to orig form.  Perf branch untouched.
    // B19R9: store comma-sequenced in the return
    // (R8 reversed subtraction + separate store:
    // obj 276 vs orig 272, prefix identical to
    // +0xd9; obj tails spill result via fstp
    // [esp]/fld [esp] around fstp prev_time, +4,
    // orig fld prev/fld st1/fsubp/fxch/fstp
    // prev_time keeps cur under the result).
    // Sequencing prev_time = cur_sec inside the
    // return expression ties the store to the
    // result value on the x87 stack, so the
    // fxch/fstp form should replace the spill
    // (-4 to 272) while the duplicated init/
    // steady tails stay. Perf branch untouched.
    // B19R10: assignment as the subtraction's right
    // operand, result local dropped (R9 comma store
    // inert obj 276 vs orig 272, prefix identical to
    // +0xd9; both tails spill via fstp [esp]/fld [esp]
    // around fstp prev_time, +2 per tail, orig fld
    // prev/fld st1/fsubp/fxch/fstp prev_time keeps cur
    // under the result).  prev_time - (prev_time =
    // cur_sec) forces the prev load before the store
    // with cur already on the x87 stack as the right
    // operand, so the fxch/fstp form should replace
    // the spill on both duplicated tails (-4 to 272).
    // Perf branch untouched.
    // B19R11: named prev copy, result born as
    // cur_sec - prev, prev_time store after (R10
    // assignment-as-operand collapsed obj 276 ->
    // 240 vs orig 272: tails merged to fstp/fld
    // prev_time, prefix identical to +0xd9; R7 prev
    // copy with store sequenced BEFORE the
    // subtraction overshot to 280, R8/R9 no-copy
    // forms 276 with fstp [esp]/fld [esp] spill
    // around the store).  Orig init tail fld st0 /
    // fld st1 / fsubrp / fxch / fstp prev_time vs
    // steady fld prev_time / fld st1 / fsubrp /
    // fxch / fstp prev_time, cur kept under the
    // result.  The prev copy is the R7 duplication
    // keeper (init prev == cur_sec known vs steady
    // load); moving the store after the subtraction
    // (R8 order) should drop R7's extra fxch/fsub
    // pair (-8 from 280) while the copy separates
    // the prev load from the store target so cur
    // stays under the result for fxch/fstp instead
    // of the R8/R9 spill.  Perf branch untouched;
    // TU mates logprintf/flogprintf/LoadLogFile
    // matched, no shared locals, low risk.
    // B19R12: prev_time as a ctor-initialized static
    // struct temp (R11 prev copy + store-after back
    // to obj 264 vs orig 272, tails merged; R7 copy +
    // store-before 280, R8/R9 reversed/comma 276
    // spill, R10 assignment-operand 240, volatile
    // prev_time R3 262, const cur_sec R6 inert).
    // Orig duplicates the tail across the guard:
    // init fld st0/fld st1/fsubp/fxch/fstp prev_time
    // vs steady fld prev_time/fld st1/fsubp/fxch/
    // fstp prev_time, cur kept under the result --
    // the init continuation is emitted in full, not
    // store-then-reload merged.  A scalar static's
    // initializer is a free store the merger sinks
    // into the shared tail; a ctor call node for the
    // static is sequenced at the declaration like a
    // real call, so the continuation after the
    // guard should duplicate as in orig (+8 to 272).
    // Trivial/no dtor: no atexit/EH registration
    // expected; guard bit1 shared with prev_counter
    // unchanged (same function scope, declaration
    // order kept).  Perf branch untouched; TU mates
    // logprintf/flogprintf/LoadLogFile matched, no
    // shared locals, low risk.
    struct SPrevTime {
        /* B20R17: volatile member t (volatile scalar
           prev_time B19R3 predates the ctor-static +
           forceinline getter/setter form; const/register/
           split/compound result axes all obj 270 vs orig
           272, -2 = one fxch pair on a duplicated tail).
           Volatile t makes the Get load and Set store
           observable accesses that cannot coalesce with
           cur_sec/result across the guard, so cur_sec
           stays live under result and orig fxch/fstp
           prev_time emits on both init and steady tails
           (+2). Same values/order. */
        /* B20R31: plain double t, volatile dropped
           from member and accessors (asm: prev_time
           read by plain fld [prev], stored by plain
           fstp [prev], guard byte mov cl,[guard] at
           +0xc5 scheduled BEFORE fmul 0.001; obj
           273 vs orig 272 with fmul dc at +0xc5 --
           volatile t (B20R17, predating reference
           ctor/getter/setter B20R22/23/25 and the
           cur_sec reference alias B20R30) makes the
           prev accesses observable and pins the
           fmul ahead of the guard load). */
        double t;
        // B20R5: multiply inside the ctor (comma
        // store B20R4 inert, obj 274 vs orig 272;
        // orig mov cl,[guard] BEFORE fmul -- the
        // guard check is scheduled between fild and
        // fmul). Passing cur_raw and multiplying in
        // the ctor body sequences the fmul after
        // the guard load on the init path, matching
        // orig order; the cur_sec multiply below is
        // then the steady-path fmul the scheduler
        // can hoist to the same point. Perf branch
        // / TU mates untouched.
        // Dose: __forceinline ctor (B20R5 multiply-in-ctor
        // obj 287 vs orig 272: under /Ob1 the ctor stopped
        // inlining -- fstp [esp] spill + out-of-line ctor
        // call on init path, reload+fmul on steady path;
        // orig single fmul after mov cl,[guard] at +0xc5,
        // duplicated fld/fsubrp/fxch/fstp prev tails).
        // Forcing the inline keeps the multiply sequenced
        // after the guard load while dropping the call
        // and spill; perf branch / TU mates untouched.
        /* B20R25: ctor takes const double& instead of
           by value (obj 273 vs orig 272, guard jne at
           +0xd8 orig 75 displaced by obj dd fld; prior
           reference axes were getter R22 / setter R23,
           ctor arg was always by value -- plain R20/R24,
           identity functor R21, multiply-in-ctor R5).
           A by-value ctor arg forces a cur_sec copy fld
           sequenced before the static-init guard test;
           a reference arg only materialises cur_sec's
           address before the guard and loads it through
           that address inside the init block, after the
           jne, restoring orig guard position and
           dropping the extra fld byte to 272 while the
           volatile t / reference getter/setter keep both
           fxch/fstp prev_time tails. Same value/order;
           perf branch and TU mates untouched. */
        /* B20R32: volatile-qualified store in ctor
           only, t/Get/Set stay plain (R31 plain t:
           obj 264 vs orig 272, init/steady x87 tails
           merged -8; volatile t: 273 with fmul pinned
           before guard load, orig mov cl,[guard] at
           +0xc5 BEFORE fmul then mov eax,2/test/jne,
           duplicated fld/fsubrp/fxch/fstp prev tails).
           An observable ctor store makes the init
           continuation differ from the steady path so
           tails cannot merge (+8), while plain t and
           plain Get/Set leave fmul/guard-load
           scheduling free as in R31. Same value. */
        __forceinline SPrevTime(const double& v)
        {
            const_cast<volatile double&>(t) = v;
        }
        /* B20R76: explicit copy ctor, paired with the
           copy-initialised static below (every prior
           ctor-static form direct-initialised
           prev_time(cur_sec); volatile read/store in
           the conversion/assignment operators R74/R75
           still obj 264 vs orig 272, -8 merged
           init/steady x87 tails). Orig init tail
           fld st0/fld st1/fsubrp/fxch/fstp prev_time
           and steady fld prev_time/fld st1/fsubrp/
           fxch/fstp prev_time are duplicated in full:
           the init continuation was not cross-jumped
           into the steady tail. Copy-initialisation
           from a temporary makes the init block a
           distinct copy-construction sequence (temp
           ctor + copy ctor call nodes sequenced at
           the declaration) instead of a plain direct
           construction the merger can sink, so the
           continuation after the guard should emit
           in full on both paths (+8 to 272) while
           the inlined copy itself coalesces into
           the fxch/fstp prev_time store orig shows.
           CI confirms if obj reaches 272 with the
           duplicated tails; inert 264 refutes it
           (copy fully elided), >272 means the temp
           got a frame home. Same value/order; perf
           branch and TU mates untouched. */
        __forceinline SPrevTime(const SPrevTime& o)
        {
            const_cast<volatile double&>(t) = o.t;
        }
        // B20R10F: inline setter for the prev_time store
        // (separate store statement B20R10 obj 270 vs
        // orig 272, -2 = one fxch pair on a tail; orig
        // both tails fxch/fstp prev_time under result).
        // A forceinline setter call node sequences the
        // store after result with cur_sec live under it
        // on the x87 stack, restoring the fxch form.
        /* B20R23: setter takes const volatile double&
           instead of by value (obj 264 vs orig 272,
           -8 = merged init/steady x87 tails; prior
           axes: by-value setter B20R10F, by-value and
           reference getters, volatile member t,
           identity ctor arg B20R21, const/register/
           split/compound result -- the store argument
           was never by-reference). A reference store
           materializes cur_sec's address and loads it
           through that address at the store, so
           cur_sec stays a distinct live value under
           result across the static-init guard instead
           of coalescing with the merged tail; orig
           fld prev_time/fld st1/fsubrp/fxch/fstp
           prev_time should emit on both init and
           steady tails (+8). Same values/order; perf
           branch and TU mates untouched. */
        __forceinline void Set(const double& v)
        {
            t = v;
        }
        // B20R11F: forceinline getter for the prev_time
        // read (setter-only B20R10F obj 270 vs orig 272,
        // -2 = one fxch pair missing on a tail; orig both
        // tails fxch/fstp prev_time with cur under result).
        // A getter call node sequences the prev load as a
        // distinct value before the subtraction/store, so
        // cur_sec stays live under result on both duplicated
        // tails and the fxch form emits in full (+2).
        /* B20R22: getter returns const volatile
           double& instead of by value (obj 264 vs
           orig 272, -8 = merged init/steady x87
           tails after R21 identity ctor arg; by-
           value getter B20R11F, setter, volatile
           member, const/register/split/compound
           result all merged or spilled). A
           reference getter materializes no prev
           value copy: result -= Get() loads t
           directly at the subtraction (orig fld
           prev_time / fld st1 / fsubrp / fxch /
           fstp prev_time), with cur_sec live under
           result for the Set store, so the init
           and steady tails should emit in full
           (+8). Same values/order; perf branch and
           TU mates untouched. */
        __forceinline const double& Get()
        {
            return t;
        }
        /* B20R59: conversion + assignment operators instead of
           named Get/Set call nodes (R57 ctor-static prescaled
           cur and R58 getter/setter both obj 264 vs orig 272,
           -8 merged init/steady x87 tails). Orig fallback:
           mov cl,[guard] before fmul 0.001, guard test bit1,
           init tail fld st0/fld st1/fsubrp/fxch/fstp prev_time
           and steady fld prev_time/fld st1/fsubrp/fxch/fstp
           prev_time duplicated in full, cur kept under result.
           Operator call nodes for the prev read (cur - prev)
           and prev store (prev = cur) sequence the tail as
           distinct inlined calls across the static-init guard,
           which named getter/setter nodes did not prevent
           merging; plain fld/fstp prev_time accesses unchanged. */
        __forceinline operator double() const
        {
            /* B20R75: volatile read in the conversion
               operator, pairing with the R74 volatile
               store in operator=. Orig fallback loads
               prev_time in full on the steady tail
               (fld prev_time / fld st1 / fsubrp / fxch /
               fstp prev_time at 0x49225a) and computes
               cur-cur in full on the init tail (fld st0 /
               fld st1 / fsubrp / fxch / fstp prev_time at
               0x492240), guard bit1 shared with
               prev_counter bit0. With a plain read VC can
               forward the just-stored cur_sec through the
               volatile ctor/operator= stores on the init
               path, prove prev_time == cur_sec, and
               cross-jump the two x87 tails into one
               shared store-then-reload tail (the -8
               merged form of every prescaled ctor-static
               round). An observable volatile load cannot
               be forwarded or elided, so the init
               continuation must materialise prev_time
               separately from cur_sec and both tails
               should emit in full. Volatile read was
               tried only in the scalar split-raw form
               (R54, inert at 270 with wrong fmul/guard
               order), never inside the conversion
               operator on this prescaled-cur base where
               fmul already sits before the guard test as
               in orig. Same value/order; perf branch and
               TU mates untouched. */
            return const_cast<const volatile double&>(t);
        }
        /* B20R78: operator= takes const double& (by-value
           operator= + volatile store R74, volatile conversion
           read R75, copy-init R76, volatile cur_sec load R77
           all still mismatched, merged init/steady x87 tails).
           Orig fallback duplicates fld/fld st1/fsubrp/fxch/
           fstp prev_time on both guard paths with cur live
           under result. A by-reference store arg materialises
           cur_sec's address and loads through it at the store,
           keeping cur_sec a distinct live x87 value under
           result across the static-init guard instead of a
           by-value copy VC coalesces with the merged tail.
           By-ref was tried only as Set(const double&) in the
           getter/setter form, never in operator= on this
           copy-init + volatile-read base. Same value/order. */
        __forceinline SPrevTime& operator=(const double& v)
        {
            /* B20R74: volatile store in operator=, mirroring
               the ctor store above. Orig fallback fstp
               prev_time under the live result on BOTH guard
               tails (init fxch/fstp at 0x49224e, steady at
               0x492264); on the init path prev_time was just
               initialised to cur_sec, so a plain store is
               value-redundant there and VC can coalesce
               that tail (merged/short obj in every R57-R59
               ctor-static form). Volatile store was tried
               in scalar split forms (R40/R46/R51) but never
               inside operator= on this ctor-static +
               prescaled-cur base; an observable store
               cannot be elided on the init path, forcing
               cur to stay under result for fxch/fstp on
               both tails. Same value/order. */
            const_cast<volatile double&>(t) = v;
            return *this;
        }
        /* R33: whole tail as one forceinline member
           call (obj 264 vs orig 272, -8 = merged
           init/steady x87 tails; getter/setter as
           separate call nodes, volatile ctor store,
           comma/assignment sequencing all merged).
           Orig duplicates fld/fld st1/fsubrp/fxch/
           fstp prev_time on both guard paths.  A
           single call node spanning subtraction +
           store is sequenced after the guard like
           the ctor, so its inlined body should
           duplicate across the guard instead of
           tail-merging (+8).  Same values/order. */
        /* B20R81: Finish takes cur by value (by-value Finish
           predates its use and had plain t read/store; R79
           switched the tail to Finish(const double&) with
           volatile read/store, R80 plain ctor arg, still
           mismatched, merged init/steady x87 tails). Orig
           init tail fld st0/fld st1/fsubrp/fxch/fstp
           prev_time and steady fld prev_time/fld st1/
           fsubrp/fxch/fstp prev_time duplicate in full,
           cur kept under result. A by-value arg births a
           distinct cur copy at the call node sequenced
           after the static-init guard, so the subtraction
           and volatile store operate on that copy while
           cur_sec stays live under result; the reference
           arg lets VC coalesce cur_sec with the merged
           tail. Same values/order; perf branch untouched. */
        /* B20R82: volatile-qualified Finish (volatile
           member t R17, volatile ctor/operator=/
           conversion accesses R32/R74/R75, copy-init
           R76, by-ref/by-value Finish R79/R81 all still
           merged init/steady x87 tails, obj 264 vs orig
           272). Orig duplicates fld/fld st1/fsubrp/fxch/
           fstp prev_time on both guard paths with cur
           under result. Qualifying the member function
           makes this (the whole prev_time object)
           volatile at the post-guard call node, so the
           init continuation cannot forward the ctor's
           store and cross-jump into the steady tail;
           both tails should emit in full (+8). */
        /* R84: store-before-subtraction inside Finish
           (every Finish form since R33 computed
           r = cur - t first, then stored t = cur;
           caller-level store-before R45 predates the
           Finish/ctor-static/array form and merged).
           Orig steady tail fld prev_time / fld st1 /
           fsubrp / fxch / fstp prev_time and init tail
           fld st0 / fld st1 / fsubrp / fxch / fstp
           prev_time keep cur live under the result for
           a store emitted after the subtraction. A
           named prev copy read first, then the volatile
           store, then cur - prev in the return makes
           cur a distinct live x87 value for both the
           sunk fstp and the subtraction on both guard
           paths, so both tails should duplicate in
           full instead of cross-jumping. Same values. */
        /* B20R88: functor operator() tail call (named Finish R79/R81/R82/R84, Get/Set R58, conversion/assignment R59/R74/R75, subscript R83, arrow-decay R85/R87 all merged init/steady x87 tails obj 264 vs orig 272). Orig duplicates fld/fsubrp/fxch/fstp prev_time init 0x492240 and steady 0x49225a. Functor call through dereferenced element distinct post-guard call expression; inlined tail should emit both paths +8. Body/values/order unchanged. */
        /* B20R89: __fastcall functor operator() (R88 plain
           thiscall functor, named Finish/Get/Set/conversion
           forms all merged init/steady x87 tails obj 264 vs
           orig 272). Orig duplicates fld/fld st1/fsubrp/fxch/
           fstp prev_time on guard-init 0x492240 and steady
           0x49225a paths. Fastcall homes this=prev_time in
           ecx at the post-guard call boundary (cur on stack),
           a distinct inlined-call claimant from every thiscall
           tail node tried, so the init continuation should
           emit in full instead of cross-jumping (+8).
           Body/values/order unchanged. */
        /* B20R90: volatile by-value cur parameter
           (R88 thiscall functor and R89 fastcall functor
           both merged init/steady x87 tails, obj 264 vs
           orig 272; volatile member t, volatile ctor,
           conversion and operator= accesses, volatile
           static object, volatile this and volatile
           cur_sec load all tried, but the tail call
           argument itself was never volatile-qualified).
           Orig duplicates the tail in full: init
           fld st0 / fld st1 / fsubrp / fxch /
           fstp prev_time at 0x492240 and steady
           fld prev_time / fld st1 / fsubrp / fxch /
           fstp prev_time at 0x49225a, i.e. cur is
           materialised again via fld st1 under prev
           and kept live under the result for the fxch
           store on both guard paths. A volatile
           parameter is a distinct object whose two
           reads (the prev_time store and the
           subtraction) are observable accesses, so cur
           cannot coalesce with prev or result across
           the static-init guard; the post-guard call
           continuation should emit in full on both
           paths instead of cross-jumping into one
           store-then-reload tail (+8 to 272). CI
           confirms if obj reaches 272 with both
           duplicated tails; inert 264 refutes it
           (volatile parameter homed and coalesced
           anyway), and a frame-slot fld reload form
           or size over 272 refutes it as a spill.
           Same values and order; perf branch and TU
           mates untouched. */
        /* B20R94: functor cur by const volatile reference
           (obj 264 vs orig 272, merged init/steady x87
           tails through R93 named elapsed). By-ref tail
           args were tried only as Finish/Set/operator=;
           the R88-R93 functor took cur by value or
           volatile by value, letting VC coalesce cur
           with prev/result across the static-init guard.
           A volatile reference makes both cur reads
           (prev_time store, subtraction) observable loads
           through a distinct address claimant at the
           post-guard call node, so cur should stay live
           under result and both tails emit in full
           (+8). Refute: inert 264, or frame grows past
           orig sub esp,8 (cur_sec homed). Same values. */
        __forceinline double __fastcall operator()(const volatile double& cur) volatile
        {
            double prev = const_cast<const volatile double&>(t);
            const_cast<volatile double&>(t) = cur;
            return cur - prev;
        }
    };
    /* B20R18: cur_sec multiply hoisted ABOVE the static
       prev_time declaration, ctor now plain t(v) (split
       cur_raw + multiply-in-ctor B20R2/B20R5 sequenced
       the fmul after the guard load; CI now diffs at
       +0xcb orig dc 0d (fmul qword) vs obj b8 02 00 00
       (mov eax,2 guard-bit test), i.e. orig fmuls
       BEFORE the guard test). Computing cur_sec first
       and passing it to the ctor puts fmul ahead of
       mov eax,2 as orig; volatile t / getter / setter
       / register result axes kept. Same values/order
       of observable stores. */
    /* B20R20: ctor arg is cur_sec itself, not a
       recomputed cur_raw * 0.001 (obj 267 vs orig
       272, -5 after B20R18 hoist). The duplicate
       multiply expression lets the compiler share/
       sink the fmul and merge part of the init
       tail; passing the named cur_sec value ties
       the ctor store to the live x87 cur_sec under
       result, restoring orig duplicated
       fld/fsubrp/fxch/fstp prev_time tail bytes.
       Perf branch / TU mates untouched. */
    /* B20R26: register hint on cur_sec (obj 273 vs orig
       272, guard jne at +0xd8 orig 75 displaced by obj dd
       fld: cur_sec is spilled to a frame home and reloaded
       with an fld sequenced before the static-init guard
       test, while orig keeps cur on the x87 stack from
       the fmul through the guard).  Prior axes: const
       cur_sec (scalar-static form, dropped B20R16),
       register result B20R15, reference ctor/getter/setter
       B20R22/R23/R25, volatile t -- a storage-class hint
       on cur_sec itself was never tried.  register asks
       VC7.1 to keep cur_sec x87-resident as a distinct
       value through the guard, result seed and Set store,
       deleting the pre-guard fld reload (-1 to 272) and
       restoring orig jne at +0xd8; the reference ctor arg
       materialises its copy only on the init path after
       the jne.  Same values/order; perf branch and TU
       mates untouched. */
    /* B20R29: struct-wrapped cur_sec local (obj 273 vs
       orig 272, guard jne at +0xd8 orig 75 displaced by
       obj dd fld; register/plain/const scalar cur_sec
       and register/plain result all keep the pre-guard
       fld reload).  Wrapping cur_sec in a one-member
       aggregate with a double& conversion keeps every
       use (reference ctor arg, subtraction, Set store)
       source-identical but gives the value an aggregate
       home VC7.1 cannot coalesce with the result temp,
       so the reload should sink after the static-init
       guard jne as in orig (-1 to 272) while volatile
       t + reference getter/setter keep both tails. */
    /* B20R30: cur_sec as a reference alias of cur_raw,
       scaled in place (obj 274 vs orig 272, prefix diff
       at +0x7 orig 08 obj 10 = frame sub esp,0x10 vs
       orig 0x8: cur_raw and the B20R29 struct-wrapped
       cur_sec each take an 8-byte frame home).  Aliasing
       cur_sec onto cur_raw's slot removes one double
       home, restoring orig frame size, and drops the
       struct conversion/copy fld pair (-2) while the
       reference ctor/getter/setter and volatile t keep
       both duplicated fxch/fstp prev_time tails; the
       in-place fmul still precedes the static-init
       guard as in orig.  Same values/order. */
    /* B20R35: alias/in-place multiply removed, cur_sec defined above. */
    /* B20R21: identity functor call node as the
       static ctor argument (obj 264 vs orig 272,
       -8 = merged init/steady x87 tails after the
       B20R18 fmul hoist + B20R20 plain cur_sec arg;
       multiply-in-ctor duplicated the tails at 270
       but sequenced fmul after the guard load,
       opposite orig). Passing cur_sec through a
       forceinline identity call keeps the fmul
       before the guard test (orig order) while the
       call node sequences the init continuation
       like the old multiply-in-ctor form, so the
       fld/fsubrp/fxch/fstp prev_time tail should
       duplicate in full (+8). Getter/setter
       helpers were tried; a ctor-arg call node was
       not. Same value/order; perf branch and TU
       mates untouched. */
    /* B20R24: plain cur_sec ctor arg again, identity
       functor dropped (R21 identity call node was added
       when obj was 264 with by-value getter/setter to
       force tail duplication; R22 reference getter and
       R23 reference setter since made the volatile t
       accesses themselves duplicate the init/steady
       tails, and obj is now 273 vs orig 272 with the
       guard jne at +0xd8 (orig 75) displaced by an x87
       fld (obj dd) -- the extra call node is the +1
       and pushes the guard test out of position).
       Plain arg + reference getter/setter + volatile t
       was never combined (plain arg predates R22/R23).
       Removing the functor should restore orig guard
       test/jne at +0xd8 and drop the extra byte to
       272 while the reference accessors keep both
       fxch/fstp prev_time tails. Same value/order;
       perf branch and TU mates untouched. */
    /* B20R37: static declared between fild and fmul; init expr is the multiply itself, cur_sec recomputed from cur_raw after the declaration. */
    /* B20R43: cur_sec copy declared BEFORE the static,
       static init multiplies that pre-mutation copy, then
       cur_sec compound-multiplies after the declaration
       (R42 comma store inert obj 270 vs orig 272, -2 = one
       fxch; init was cur_raw * 0.001 with cur_sec born
       after the static). Orig mov cl,[guard] at +0xc5
       BEFORE fmul, then both tails fld/fld st1/fsubrp/
       fxch/fstp prev_time with cur live under result.
       Init operand is now the mutable cur_sec local whose
       value changes across the guard, so prev_time ==
       cur_sec is not a visible identity on the init path
       and its fxch should emit (+2); fmul still sequenced
       after the guard load on both paths. Same values. */
    /* B20R51: R50 plain-copy static init regressed obj 270 -> 264 (init/steady x87 tails re-merged); restore pre-R50 form: cur_sec copy declared before static, static init multiplies that pre-mutation copy, compound multiply after (below). Orig mov cl,[guard] before fmul, duplicated fld/fld st1/fsubrp/fxch/fstp prev tails. */
    /* B20R53: multiply BEFORE the static declaration,
       static init is plain cur_sec (R52 goto inert obj 270
       vs orig 272; R52 obj bytes: prefix identical to the
       guard test, then init fld 0.001/fmul/fstp prev_time
       joins a SHARED steady tail fmul/fld prev_time/
       fsubr/fstp [esp]/fstp prev_time/fld [esp] -- the
       split cur_raw + init-multiply + compound-multiply
       lets VC sink the fmul past the guard test and merge
       the tails with a spill). Orig fmul qword 0.001 at
       +0xcb BEFORE mov eax,2/test al,cl guard test, cur
       already scaled on the x87 stack, init tail fld st0/
       fld st1/fsubrp/fxch/fstp prev_time and steady fld
       prev_time/fld st1/fsubrp/fxch/fstp prev_time
       duplicated in full. Computing cur_sec in one
       expression above the static (plain form last tried
       R35 without the R44 prev copy / R49 cur_copy / R46
       volatile store now present) sequences fmul before
       the guard as orig; the copies + volatile store keep
       both fxch tails. Same values/order. */
    /* B20R54: revert R53 multiply-before-static (regressed obj 270 -> 264, tails re-merged) to R51 form: cur_sec copy before static, static init multiplies pre-mutation copy, compound multiply after. Orig guard load before fmul, duplicated tails. */
    /* B20R55: scale before the static via a reference alias
       of cur_raw (R54 volatile prev read inert, obj 270,
       first diff +0xcb orig dc 0d fmul vs obj b8 02 mov
       eax,2: the split init-multiply + compound-multiply
       lets VC sink both fmuls past the guard test into a
       shared tail; R53 plain scale-before-static put fmul
       at orig +0xcb before mov eax,2/test al,cl but tails
       re-merged 270->264 because prev_time==cur_sec was a
       visible plain-copy identity). Orig: mov cl,[guard],
       fmul 0.001, mov eax,2, test al,cl, then duplicated
       init fld st0/fld st1/fsubrp/fxch/fstp prev_time and
       steady fld prev_time/fld st1/fsubrp/fxch/fstp
       prev_time. The alias keeps the pre-guard fmul while
       prev_time initialises from an aliased, mutated slot
       rather than a plain copy, so the init identity is
       not visible and both tails should duplicate (+8
       from R53's 264); volatile prev read/store and
       cur_copy kept. Same values/order. */
    /* B20R56: aggregate-struct static prev_time, cur scaled in one expression before it (R55 alias scale-before-static regressed 270->264, scalar init identity merged tails; R53 plain scale-before put fmul at orig +0xcb before mov eax,2/test al,cl but also merged). Orig: mov cl,[guard], fmul 0.001, guard test bit1, duplicated init fld st0/fld st1/fsubrp/fxch/fstp prev_time and steady fld prev_time/fld st1/fsubrp/fxch/fstp prev_time. A struct aggregate static init is a distinct initialization sequence VC does not tail-merge across (ctor-static forms duplicated tails), while the pre-static fmul keeps orig order; plain member read/store below let the init store coalesce into the fxch/fstp under result. */
    /* B20R57: ctor-initialised static prev_time (SPrevTime
       above, volatile ctor store, const double& arg) with
       cur scaled in one expression before it, plain member
       read/store below. R56 aggregate static regressed
       270->264: aggregate init is a free store VC sinks into
       the shared tail, merging init/steady. Orig: mov
       cl,[guard] before fmul 0.001, guard test bit1, then
       duplicated init fld st0/fld st1/fsubrp/fxch/fstp
       prev_time and steady fld prev_time/fld st1/fsubrp/
       fxch/fstp prev_time. A ctor call node sequenced at
       the declaration (duplicated tails in pre-else-block
       ctor forms B19R12) cannot tail-merge across the
       guard, restoring both tails (+8 to 272); ctor+else
       block+pre-scaled cur+plain .t access (no getter/
       setter, plain t) was never combined -- ctor forms
       that overshot 273/274 carried volatile t and/or
       reference getter/setter. Same values/order. */
    double cur_sec = cur_raw * 0.001;
    /* B20R76: copy-initialised from a temporary
       (see copy ctor above), was direct-init. */
    /* R83: prev_time as a 1-element array of the ctor type
       (scalar/ctor/copy-init/aggregate-struct statics all
       merged init/steady x87 tails, obj 264 vs orig 272;
       orig init fld st0/fld st1/fsubrp/fxch/fstp prev_time
       and steady fld prev_time/fld st1/fsubrp/fxch/fstp
       prev_time duplicated in full, guard bit1 shared with
       prev_counter bit0). An array-of-ctor static init is a
       distinct element-initialisation sequence sequenced in
       the guard block, not a free store VC can sink into a
       shared store-then-reload tail, so the post-guard
       continuation should duplicate as in orig (+8).
       Same 8-byte BSS object, value and order. */
    /* B20R92: scalar ctor-static again, array wrapper
       dropped (R91 dedented the fallback out of the
       R34 else block, restoring function-scope layout,
       but prev_time is still the 1-element array added
       R83 inside that block; every array form R83-R90
       merged the init/steady x87 tails, obj 264 vs
       orig 272). Orig prev_time is a plain scalar
       double at 0x51c058, guard bit1 shared with
       prev_counter bit0, init tail fld st0/fld st1/
       fsubrp/fxch/fstp prev_time at 0x492240 and
       steady fld prev_time/fld st1/fsubrp/fxch/fstp
       prev_time at 0x49225a duplicated in full. The
       scalar ctor-static in the pre-else layout is
       the form that duplicated the tails (B19R12);
       scalar + dedented fallback + current volatile
       fastcall functor tail was never combined. An
       array element-init sequence is a distinct init
       block VC can sink into the shared store-then-
       reload tail; a scalar ctor call node sequenced
       at the declaration should make the post-guard
       continuation emit in full on both paths (+8 to
       272). Confirm: obj 272 with both duplicated
       tails; refute: inert 264 (array wrapper was
       scope-neutral) or overshoot past 272. Same
       8-byte BSS object, value and order; perf branch
       and TU mates untouched. */
    static volatile SPrevTime prev_time = cur_sec; /* B20R87: implicit converting-ctor element init (explicit-temp copy-init R76/R83, direct-init R57, aggregate R56, volatile static R86 all merged init/steady tails obj 264 vs orig 272). Orig duplicates fld st0/fld st1/fsubrp/fxch/fstp prev_time on the guard-init path (0x492240) and fld prev_time/fld st1/fsubrp/fxch/fstp prev_time on the steady path (0x49225a). Braced copy-initialisation from the bare double routes through the converting ctor without the explicit SPrevTime(cur_sec) temporary node every array form carried, changing the init-block sequence the cross-jumper keys on, so the post-guard Finish tail should emit in full on both paths (+8). Same value/order; perf branch and TU mates untouched. */ /* R86: volatile static object itself (volatile member/accesses/Finish-qualifier R17/R32/R74/R75/R82, array R83, arrow R85 all merged tails obj 264 vs orig 272); observable static init + volatile this at post-guard Finish blocks init/steady tail cross-jump, duplicating fld/fld st1/fsubrp/fxch/fstp prev_time on both guard paths (+8) */
    /* B20R39: const cur_sec in the split-raw form (R38
       born-as-subtraction obj 270 vs orig 272, -2 = one
       fxch missing on a duplicated tail; const cur_sec
       B19R6 predates the else block / split raw and
       merged at 264, dropped B20R16 in the ctor-static
       form). Orig never homes cur to a frame slot: it
       stays on the x87 stack from fmul through the
       guard, under the result, for fxch/fstp prev_time
       on BOTH init and steady tails. A const local
       cannot be homed/spilled, so cur_sec stays a
       distinct x87 value under result through the
       subtraction and prev_time store, restoring the
       missing fxch (+2). Perf branch untouched. */
    /* B20R40: cur_sec via copy + compound multiply
       (R39 const cur_sec inert obj 270 vs orig 272,
       -2 = one fxch; static init and cur_sec are the
       identical expression cur_raw * 0.001, so VC
       knows prev_time == cur_sec on the init path
       and drops the fxch there). Orig init tail
       fld st0/fld st1/fsubrp/fxch/fstp prev_time
       computes cur-cur in full with cur kept under
       the result, same as steady fld prev_time/
       fld st1/fsubrp/fxch/fstp prev_time. A compound
       *= makes cur_sec a mutated copy, not the init
       expression, so equality is not visible and
       both tails should emit fxch (+2); fmul qword
       0.001 unchanged. Perf branch untouched. */
    /* B20R53: compound multiply removed, cur_sec scaled above. */
    /* B20R16: non-const cur_sec -- const dates from the
       scalar-static form (B19R6/B20R2) and was never
       dropped in the ctor-static + forceinline
       getter/setter form; obj 270 vs orig 272, -2 =
       one fxch pair missing on a duplicated tail.
       A mutable cur_sec gets its own frame home and
       stays a distinct live x87 value under result
       through the subtraction and Set(cur_sec) store
       instead of coalescing with result, restoring
       orig fxch/fstp prev_time on both tails (+2).
       Perf branch / TU mates untouched. */
    // B19R14: prev copy dropped, result born directly
    // from prev_time.t (R12 ctor static overshot
    // 264 -> 274 vs orig 272: tail duplication landed
    // +10, need -2; the named prev copy is the extra
    // x87 fxch pair on one tail). Direct member read
    // keeps the duplicated init/steady tails, trims
    // the copy. Perf branch untouched.
    // B20R3: const result (B20R2 raw/multiply split
    // inert, obj 274 vs orig 272, +2). A const local
    // cannot be homed to a frame slot, so the result
    // stays on the x87 stack across the prev_time
    // store (orig fxch/fstp form) instead of a spill
    // pair; expected -2 to 272. Perf branch untouched.
    /* B20R12: split result declaration from its seed
       assignment (uninitialized local, then assign).
       Every prior form copy-initialised result in its
       declaration (seeded result B19R4, const result
       B20R3, born-as-subtraction, prev copies, comma/
       assignment-operand stores, ctor static B19R12,
       forceinline setter B20R10F / getter B20R11F),
       all landing obj 270 vs orig 272, -2 = one fxch
       pair missing on a duplicated tail. A separate
       assignment statement stops result coalescing
       with cur_sec at declaration, so cur_sec stays a
       distinct live x87 value under result through
       the subtraction and setter store, restoring
       orig fxch/fstp prev_time on both tails (+2).
       Perf branch / TU mates untouched. */
    /* B20R14: compound-assignment seeding -- result
       born as a copy of cur_sec, then result -=
       prev_time.Get() (prior axes in this ctor-static
       + getter/setter form: born-as-subtraction,
       const result, split declaration B20R12, comma/
       assignment-operand stores, prev copies; the
       B19R4 result -= predates the ctor static and
       forceinline getter/setter and merged tails in
       the scalar-static form). Obj 270 vs orig 272,
       -2 = one fxch pair missing on a duplicated
       tail. Seeding result from cur_sec keeps cur_sec
       a distinct live x87 value under result through
       the subtraction and the Set(cur_sec) store, so
       orig fxch/fstp prev_time should emit on both
       tails (+2). Perf branch untouched. */
    /* B20R15: register hint on result (obj 270 vs orig 272,
       -2 = one fxch pair missing on a duplicated tail; prior
       axes: const result, split declaration B20R12, compound
       seeding B20R14, prev copies, comma/assignment stores,
       forceinline getter/setter -- none used a storage-class
       hint on an FP local). register asks VC7.1 to keep result
       x87-resident as a distinct value from cur_sec through
       the subtraction and Set(cur_sec) store, so cur_sec stays
       live under result and orig fxch/fstp prev_time emits on
       both tails (+2). Risk inert if the hint is ignored for
       FP locals. Perf branch untouched. */
    /* B20R27: result born as the subtraction with the
       reference getter (obj 273 vs orig 272, guard jne
       at +0xd8 orig 75 displaced by obj dd fld: the
       compound seed result=cur_sec lets VC hoist an fld
       cur_sec reload above the static-init guard;
       born-as-subtraction was only ever tried before
       the B20R22/R23 reference getter/setter and
       volatile t, when it merged the x87 tails -8).
       Seeding from cur_sec - Get() ties the cur_sec
       load to the post-guard prev load (orig fld
       prev_time / fld st1 / fsubrp / fxch / fstp
       prev_time), deleting the pre-guard fld (-1 to
       272) while volatile t + reference accessors keep
       both tails duplicated.  Same values/order. */
    /* B20R28: plain (non-register) result born as
       the subtraction (obj 273 vs orig 272, guard jne
       at +0xd8 orig 75 displaced by obj dd fld; the
       register hint on result dates from B20R15's
       compound-seed form and was kept through the
       B20R22/R23 reference getter/setter, B20R25
       reference ctor, B20R26 register cur_sec and
       B20R27 born-as-subtraction -- plain result was
       only ever tried pre-reference-accessors, when
       tails merged).  Two register FP locals make
       VC7.1 reserve x87 slots for both cur_sec and
       result, hoisting an fld cur_sec reload above
       the static-init guard; dropping the result
       hint lets result coalesce with the subtraction
       temp sequenced after the guard, deleting the
       pre-guard fld (-1 to 272) while volatile t +
       reference accessors keep both tails. */
    /* R34: authentic scalar tail inside the else
       block (see above); Finish call node dropped. */
    /* B20R36: compound-seeded result in the plain
       scalar-static + else-block form (R35 born-as-
       subtraction obj 264 vs orig 272, merged tails;
       compound seed B20R14 predates else block and
       plain static). Orig duplicates fld/fld st1/
       fsubrp/fxch/fstp prev_time on init and steady
       paths with cur live under result. Seeding
       result from cur_sec then -= prev_time keeps
       cur a distinct x87 value across the guard so
       both tails emit in full (+8). */
    /* B20R38: result born as the subtraction in the
       split-raw form (R37 compound seed obj 270 vs
       orig 272, -2 = one fxch; born-as-subtraction
       R35 predates the cur_raw split and merged the
       tails at 264). Orig steady tail fld prev_time /
       fld st1 / fsubrp / fxch / fstp prev_time and
       init tail fld st0 / fld st1 / fsubrp / fxch /
       fstp prev_time: the subtraction is one cur-prev
       expression with cur kept under the result for
       the fxch store on BOTH tails. Compound seeding
       result=cur_sec lets one tail coalesce result
       with cur_sec and drop its fxch; born-as-
       subtraction ties the prev load to the cur value
       on the x87 stack, restoring fxch on both tails
       (+2) while the split raw keeps the duplicated
       init/steady tails and guard/fmul order. */
    /* B20R41: compound-seeded result combined with the
       compound cur_sec (R40 compound cur_sec + born-as-
       subtraction inert obj 270 vs orig 272, -2 = one fxch;
       R37 compound seed predates compound cur_sec, when
       cur_sec and the static init were the identical
       cur_raw * 0.001 expression). Orig keeps cur under
       the result for fxch/fstp prev_time on BOTH tails:
       init fld st0/fld st1/fsubrp/fxch/fstp prev_time,
       steady fld prev_time/fld st1/fsubrp/fxch/fstp
       prev_time. Seeding result from the mutated cur_sec
       copy then -= prev_time makes result a mutated copy
       of a mutated copy, so neither tail can coalesce
       result with cur_sec or see prev_time == cur_sec on
       the init path; both fxch should emit (+2). */
    /* B20R42: prev_time store comma-sequenced in the
       return, combined with compound cur_sec + compound
       result (R41 compound/compound with separate store
       inert obj 270 vs orig 272, -2 = one fxch; comma
       store B19R5/B20R4 predates else block, split raw
       and compound forms, when tails merged/spilled).
       Orig keeps cur under result for fxch/fstp
       prev_time on BOTH tails: init fld st0/fld st1/
       fsubrp/fxch/fstp prev_time, steady fld prev_time/
       fld st1/fsubrp/fxch/fstp prev_time. Sequencing the
       store inside the return ties it to the result
       value live on the x87 stack, so cur_sec cannot
       coalesce away on either tail and the missing
       fxch should emit (+2). Perf branch untouched. */
    /* B20R44: named prev copy in the scalar split-raw
       form (R43 pre-mutation cur_sec copy inert obj 270
       vs orig 272, -2 = one fxch; prev copies B19R7/R11
       predate else block + split raw, and B19R14 dropped
       the copy in the ctor-static form at 274). Orig
       init tail fld st0/fld st1/fsubrp st1/fxch/fstp
       prev_time and steady fld prev_time/fld st1/fsubrp
       st1/fxch/fstp prev_time both keep cur under the
       result for the store. Subtracting a named prev
       copy instead of prev_time itself makes the prev
       operand a distinct x87 value on both guard paths
       (init: copy of just-initialised prev_time == cur,
       steady: loaded prev), so neither tail can coalesce
       result with cur_sec and drop its fxch (+2).
       Comma store and compound cur_sec kept; same
       values/order, perf branch untouched. */
    /* B20R45: prev_time store sequenced BEFORE the
       subtraction, result born in the return (R44 prev
       copy + comma store after result inert obj 270 vs
       orig 272, -2 = one fxch). Orig steady tail fld
       prev_time/fld st1/fsubrp st1/fxch/fstp prev_time
       and init fld st0/fld st1/fsubrp st1/fxch/fstp
       prev_time: the store is emitted after the
       subtraction with cur kept under the result, i.e.
       a store written before `return cur - prev` sunk
       past the subtraction (prev copy makes it
       alias-free). Writing it in that order ties cur_sec
       as a distinct live x87 value under the return
       subtraction on both guard paths, so the sunk
       store needs the fxch on both tails (+2) instead
       of coalescing with a named result. Same values;
       perf branch untouched. */
    /* B20R46: restore R44 prev-copy + named result +
       comma store (R45 store-before-return-subtraction
       regressed 270 -> 266, tails re-merged), with the
       store through a volatile cast. Orig emits
       fxch/fstp prev_time under the result on BOTH
       tails (init +0xe6, steady +0x104) even though
       on the init path prev_time was just initialised
       to cur, making the plain store value-redundant
       there -- VC coalesces that tail and drops one
       fxch (-2 at 270). A volatile store is observable
       and cannot be coalesced/elided on the init path,
       so cur must be fxch'ed to the top and fstp'ed
       under the live result on both tails (+2), with
       no ctor/setter call node (those overshot
       273/274). Same values/order. */
    /* B20R54: volatile prev read (store already volatile R46/R51; read cast untried in scalar split form) so init-path prev==cur identity is not visible and fxch/fstp prev under result emits on both tails (+2 from 270). */
    /* B20R58: prev/cur copies dropped, getter node below */
    /* B20R49: explicit cur copy as the subtraction operand
       (R48 delta-copy and R47 perf-init goto inert, obj 270
       vs orig 272; prev copy alone R44/R46 also 270). Orig
       both fallback tails duplicate cur on the x87 stack:
       init fld st0/fld st1/fsubrp st1/fxch/fstp prev_time,
       steady fld prev_time/fld st1/fsubrp st1/fxch/fstp
       prev_time -- prev loaded first, cur loaded again via
       fld st1, result formed in prev's slot with the
       original cur kept underneath for the fxch store.
       Subtracting cur_sec itself lets VC use the shorter
       fsubr st,st1 against the cur already under prev
       (-2). A named cur_copy distinct from the cur_sec
       kept live for the volatile store forces the fld st1
       duplication and fsubrp form on both tails (+2).
       Same values/order; perf branch untouched. */
    /* B20R59: prev read/store via conversion/assignment
       operators (see SPrevTime above); R58 Get/Set nodes
       inert at obj 264 vs orig 272, merged x87 tails. */
    /* R85: arrow-decay call form (array-subscript
       prev_time[0].Finish R83/R84 still merged
       init/steady x87 tails; orig duplicates
       fld/fld st1/fsubrp/fxch/fstp prev_time on
       both guard paths). Dereferencing the array
       decay instead of subscripting gives the
       post-guard call a pointer-deref this
       expression sequenced at the declaration's
       element address, a distinct access form
       from every subscript/member form tried, so
       the init continuation should emit in full
       instead of cross-jumping to the steady tail.
       Same object/value/order. */
    /* B20R93: named elapsed temp born from the functor
       call, returned separately (direct return of the
       call in every functor form R88-R92; named result
       locals were only tried for the plain subtraction
       tail, never holding the post-guard call result).
       Orig duplicates init fld st0/fld st1/fsubrp/fxch/
       fstp prev_time at 0x492240 and steady fld
       prev_time/fld st1/fsubrp/fxch/fstp prev_time at
       0x49225a, obj 264 vs orig 272 merged. A named
       result local sequenced after the static-init
       guard makes the call continuation a distinct
       assignment statement on each guard path instead
       of a return expression VC cross-jumps into one
       shared tail, aiming to emit both tails in full
       (+8 to 272). Confirm: 272 with both tails;
       refute: inert 264 or a frame spill past 272.
       Same value/order; perf branch untouched. */
    double elapsed = prev_time(cur_sec);
    return elapsed;
#if 0
    double result = cur_sec - prev_time.Get();
    // B20R4: prev_time store comma-sequenced in the
    // return (const result B20R3, obj 274 vs orig
    // 272). Sequencing the store with the return
    // value ties it to result on the x87 stack
    // (orig fxch/fstp prev_time under result) and
    // may drop the +2 spill pair on one tail.
    // Perf branch / TU mates untouched.
    // B20R10: separate store statement (comma store
    // with __forceinline ctor obj 270 vs orig 272,
    // -2 = one fxch pair on a tail). Plain store
    // then return, with the ctor static keeping the
    // duplicated init/steady tails, should restore
    // orig fxch/fstp prev_time under result.
    prev_time.Set(cur_sec); // B20R10F
    return result;
#endif
}

// 0x00492380
void LoadLogFile()
{
    int reload = 0;
    if (pLogFile) {
        fclose(pLogFile);
        reload = 1;
    }

    pLogFile = fopen("server_log.txt", "a");
    if (pLogFile) {
        logprintf("");
        logprintf("----------");
        if (reload) {
            logprintf("Reloaded log file: \"server_log.txt\".");
        } else {
            logprintf("Loaded log file: \"server_log.txt\".");
        }
        logprintf("----------");
    } else {
        logprintf("Failed to load log file: \"server_log.txt\".");
    }
}
