// TU-split isolation (batch 19 round 1) for three
// smallfuncs19 mismatches whose structural routes in the
// 1637-line TU are exhausted: 0x00468c80 (172 vs 152,
// every loop/helper/register form stuck at 172),
// 0x004910c0 (110 vs 114, missing ebx/edi EH push/pop;
// claimant/dummy/volatile apparatus inert), 0x0049b060
// (153 vs 144, EH state -1 store survives every member
// form). Bodies below are the current best forms verbatim
// (4910c0 cleaned to the plain _Buynode shape: y-off +
// named p, apparatus dropped as inert) -- the ONLY new
// variable is TU context mass/neighbors.
// B19R2 verdict: TU-split isolation INERT -- all
// three sizes identical post-split (172/110/153);
// TU context mass/neighbors are not the cause.
// File kept as isolation only; R2 tries one new
// structural form per function below.
// VC7.1 /O2 /Ob2 /GF /Gy /MT /EHsc; CI is the judge.
//
// CSVROWS
// samp-server,0x00468c80,?Func00468C80@@YAPADPAD0@Z,src/split19a.cpp,
// samp-server,0x004910c0,?Func004910C0@@YGPAUCObj004910C0@@HHHHH@Z,src/split19a.cpp,
// samp-server,0x0049b060,??0CUnk0049B060@@QAE@HH@Z,src/split19a.cpp,

// 0x00468c80 (case-insensitive substring search)
// Orig compares only AL/DL after each call (cmp al,dl /
// cmp bl,al) and relies on ecx/edx surviving the helper
// calls (first in DL, q in ECX): like Func00468D50 in
// smallfuncs12, that needs the helper body visible in this
// TU, int(char) signature, results cast to char.
// Batch 17 r8 static-member copy regressed to 210 (c/d
// homed, no ecx/edx preservation): reverted to the R7
// non-static noinline char(char) copy (181, first in DL
// preserved).  Batch 17 r9 keeps the two R8 structural
// ideas on that linkage: scan condition helper(c) !=
// helper(*sub) with no named first (LICM hoists
// helper(*sub) into DL once per outer iteration, orig;
// the found check then re-calls helper(*sub) instead of
// CSE'ing against a named local, orig 468cc9), and inner
// access q[s - sub] recomputed (orig edi = s - sub
// hoisted, [edi + ecx] with q in ecx; the R7 named off
// local rebuilt q via lea).
// B18R3: int(char) signature -- orig helper returns
// MOVSX EAX,AL (int), and callers compare only AL/DL
// (cast to char at the call sites, already present).
// char(char) forced byte-extension at every call
// (obj 189 vs orig 152).
// B18R4: back to char(char) as in matched 468d50
// (smallfuncs12) + unsigned char locals/casts at the
// call sites below (orig xor eax / mov al,[ebp] / push
// eax zero-extended args, cmp al,dl / cmp bl,al byte
// compares, ecx/edx preserved across calls; B18R3
// int(char) was 189 vs orig 152, char(char) with
// signed locals 181 -- the movsx arg extension is
// the suspect bulk).
// B18R10: int-return helper combined with the goto
// shape (orig helper 0x00468c60 returns movsx eax,al,
// callers push zero-extended bytes and compare al/dl/
// bl only, ecx/edx preserved across calls; int(char)
// was only tried in the structured form, B18R3 189,
// char(char) in the goto shape B18R9 172 vs orig 152).
// B18R11: char(char) helper restored (matched
// 468d50 idiom) + register params (orig esi=s /
// ebp=sub / edi=s-sub / cl=c / dl=first+d / bl=
// result, ecx/edx preserved across calls; B18R10
// int helper in goto shape was inert 172 vs orig
// 152, char helper B18R9 also 172 -- register
// params seating esi/ebp was never tried).
/* B20R23: helper return type int instead of char
   (obj 153 vs orig 152, entry je disp 0x7d vs orig
   0x7c at +0xd -- one excess byte in the body).
   Int-return helper was only tried pre-twin (B18R3
   structured 189, B18R10 goto shape inert 172);
   every twin-base dose since B19R10 kept the
   char(char) helper from matched 468d50 while
   varying register hints (p/sub/q/d/subc), operand
   order, uchar arg casts, scan shape and claimant
   order. Orig helper 0x00468c60 returns movsx
   eax,al -- an int result -- and every call site
   here already casts the result to char for the
   cmp al,dl / cmp bl,al byte compares, so a char
   return can force one surviving byte-extension
   after a call (the excess byte) that an int
   return removes. Helper is local to this TU and
   only used by Func00468C80; semantics identical. */
/* B20R24: helper parameter unsigned char (obj 153
   vs orig 152, entry je disp 0x7d vs orig 0x7c).
   Helper signature axes tried: char(char) twin form
   and int return (B20R23, current) -- the parameter
   type stayed signed char in every twin-base dose.
   Orig callers push zero-extended bytes (xor eax /
   mov al,[ebp] / push eax, cached cl/dl push ecx/edx)
   and compare al/dl/bl only; a signed char parameter
   forces a sign-extension at one call site, plausibly
   the excess byte. An unsigned char parameter (still
   promoted to int on the stack, int return kept)
   makes every plain *p/*q argument zero-extend from
   the cached byte register as orig, and the existing
   (unsigned char) left-arg casts become identity.
   Helper is TU-local; semantics identical for all
   byte values (range test and result unchanged). */
__declspec(noinline) int Helper00468C60_19(unsigned char c)
{
    if (c > 0x60 && c < 0x7b)
        return (char)(c - 0x20);
    return c;
}

// B19R4: const char* params (plain q B19R3 inert,
// 172 vs orig 152, first diff push ecx vs orig push
// ebx -- a homed local). Matched twin 468d50 takes
// const char* params and preserves ecx/edx across
// the visible helper; constness here was never
// tried in any form. Const s/sub/q also removes
// store-aliasing claimants on c/d, which should
// seat ebx=bl result / ebp=sub / esi=s / edi=s-sub
// with no frame slot. Mangling row in report:
// ?Func00468C80@@YAPADPBD0@Z
// B18R13: plain params again in the do-while shape
// (orig esi=s / ebp=sub / edi=s-sub / cl=c / dl=first
// / bl=result, ecx/edx preserved across the visible
// helper calls; B18R12 do-while + register params
// was 172 vs orig 152 -- register params were added
// B18R11 in the goto shape and never dropped since;
// plain params + do-while inner is untried).
/* B20R22: register sub parameter too (obj 153 vs
   orig 152, entry je disp 0x7d vs orig 0x7c at +0xd
   -- one excess byte in the jumped-over body).
   Register hints tried on this twin base: subc
   (R4, dropped R20), q (R5), d (R6), p as local
   (R10F) and p as parameter (R21, current) -- sub
   itself was never hinted in the twin form (only
   in the pre-twin goto shape B18R11, 172). Orig
   seats ebp=sub for the whole function (helper
   arg [ebp], q-sub inner index); as second
   parameter claimant after register p it should
   claim ebp ahead of q/d/subc and drop the excess
   shuffle byte. Mangling unaffected. */
char *Func00468C80(register const char *p,
                   register const char *sub)
{
    // B19R10: verbatim twin-copy of the announce
    // stristr algorithm (announce/src/httpclient.cpp
    // 0x00401920, same shared source; there the
    // toupper is a macro, here the helper call), with
    // a named p copy of s and NO extra first-char
    // recheck guard. R9 pure-deref + guard form obj
    // 173 vs orig 152: compiler duplicated the scan
    // loop, added cmp [ecx],0 / lea ecx,[ebp+1]
    // inner pre-increment, seated esi=q-sub+s
    // instead of edi=s-sub, and reversed the inner
    // helper order. Orig block layout is exactly
    // this algorithm compiled plain: cl=*p cached,
    // first=helper(*sub) in DL recomputed at the
    // outer top (advance back-edge jne to it), scan
    // push ecx / cmp al,dl, peeled inner first
    // compare helper(*p) vs helper(*sub) re-called
    // (dl, cmp dl,al), then edi=p-sub, inner
    // dl=q[1] / inc ecx / test dl je found /
    // helper([edi+ecx]) in BL / push edx /
    // helper(*q) / cmp bl,al. Expected 173 -> ~152.
    // B19R11: named c/first/d locals on the R10 twin
    // form (R10 obj 156 vs orig 152). R10 diffs: initial
    // *p check peeled before ebx/ebp pushes with je32
    // (+5), first cached in BL across scan+peel+inner
    // (peel reuses it, inner result demoted to DL, inner
    // mismatch back-edge skips first recompute), scan
    // advance reloads *p in EAX. Orig: all pushes before
    // test cl,cl / je8, c cached in CL with c=p[1]
    // advance (mov cl,[esi+1]/inc esi), first in DL
    // recomputed at outer top after inner mismatch,
    // peel re-calls helper(*p)/helper(*sub), inner
    // result in BL. Naming d for the inner result
    // claims BL there, pushing first to DL; naming c
    // gives the p[1] advance and cl cache; naming
    // first per outer iteration gives the recompute.
    // Expected 156 -> ~152. No EH in this function.
    // B19R12: R11 named c+first+d REGRESSED 156 -> 190
    // (c homed to a frame slot, scan duplicated).
    // Dose halved: back to the R10 twin form with ONLY
    // c named (first/d unnamed again, so helper(*sub)
    // is LICM-hoisted per outer iteration and the peel
    // re-calls it, orig dl/bl split). Named c alone
    // should seat cl with the c=p[1] advance in both
    // scan and inner-mismatch paths and pull the
    // ebx/ebp/edi pushes ahead of the entry test
    // (je8 to the shared ret-0 tail). Expected
    // 190 -> ~152. No EH in this function.
    // B19R14: outer loop as for (; *p; p++) on the
    // R10 twin form, named c dropped (R12 c-only
    // regressed/stuck at obj 190 vs orig 152, c homed
    // to a frame slot + scan duplicated; R10 unnamed
    // was 156, diffs: initial *p check peeled before
    // the ebx/ebp pushes with je32, first cached in
    // BL across scan+peel+inner, scan advance
    // reloads *p in EAX).  Orig: all pushes before
    // test cl,cl / je8 to the shared ret-0 tail, c
    // cached in CL, first in DL recomputed at the
    // outer top after an inner mismatch, peel
    // re-calls helper(*p)/helper(*sub), inner result
    // in BL.  Putting the *p test in the for
    // condition makes entry and inner-mismatch
    // advance share one test at the outer top (the
    // orig back-edge target), so the entry test
    // cannot peel ahead of the pushes and the tested
    // byte is the cl cache the scan condition then
    // consumes; first stays unnamed so it recomputes
    // in DL per outer iteration.  The for-condition
    // outer form was never tried on the twin base
    // (do-while/goto shapes B18R9-R13 were on the
    // pre-twin bases, 172).  Expected je32 -> je8
    // (-4) and 156 -> ~152.  No EH in this function.
    // B20R10F: register p (B20R10 uchar casts inert,
    // obj 153 vs orig 152, entry je disp +1). Register
    // hints on subc (R4), q (R5) and d (R6) were each
    // inert, but p -- the main scan pointer, orig
    // esi=p with cl=*p cached and the c=p[1] advance
    // -- was never hinted; as the first-declared
    // claimant it should seat esi ahead of ebp=sub /
    // ecx=q / bl=d / dl=subc and drop the excess
    // byte. Casts from R10 kept (not an overshoot).
    /* B20R21: p is the register parameter itself, local
       copy dropped (obj 153 vs orig 152, entry je disp
       +1 at +0xd; register p local B20R10F, register
       params only pre-twin B18R11 in the goto shape).
       Orig esi is the mutated s parameter, not a copy:
       a parameter claimant seats differently from a
       local copy claimant against subc/d/q, which may
       drop the excess byte. Body below unchanged (p
       already names the scan pointer everywhere);
       mangling unaffected by param name/register. */
    for (; *p; p++) {
        // B20R2: scan operands swapped (obj 153 vs
        // orig 152, je disp +1; orig helper(*sub)
        // first into DL, then helper(*p) cmp al,dl
        // in the scan loop).  Left operand first
        // evaluation should LICM helper(*sub) into
        // DL once and drop the excess byte.
        // B20R3: helper(*sub) named subc per outer
        // iteration (operand swap B20R2 inert, obj
        // 153 vs orig 152, +0xd je disp). Explicit
        // named value should seat DL once at the
        // outer top as orig first=helper(*sub),
        // scan cmp al,dl, dropping the excess byte.
        // B20R10: (unsigned char) casts on the LEFT
        // helper args only (subc init here, inner
        // p[q - sub] below; obj 153 vs orig 152, je
        // disp +1). Orig left args are xor eax /
        // mov al,[ebp] / push eax (outer), xor eax /
        // mov al,[esi] / push eax (peel, generated
        // from the inner left arg), xor eax / mov
        // al,[edi+ecx] / push eax (inner), while
        // the right/scan args are plain push ecx
        // (cached cl) and push edx (preloaded dl).
        // Matched twin 468d50 proved plain deref
        // args zero-extend into a scratch register
        // (xor ecx/mov cl/push ecx) and only the
        // (unsigned char) cast form takes the eax
        // path; casts were last tried B18R4 on the
        // pre-twin base, never on this twin +
        // subc/q/d claimant base. Expected the
        // eax-path left args to drop the excess
        // byte, 153 -> 152, scan/inner-right
        // push ecx/edx unchanged.
        /* B20R20: plain (non-register) subc (obj 153
           vs orig 152, entry je disp 0x7d vs orig
           0x7c at +0xd -- one excess byte in the
           jumped-over body). Register subc dates to
           B20R4, before register p (R10F), register
           d/q and the d-before-q order (R18) joined
           it: four register hints now compete for
           esi/ebp/edi/ecx/dl/bl/cl homes. Dropping
           only subc's hint (plain subc was last seen
           pre-register-p) lets the allocator seat
           subc in DL naturally as orig first, while
           p/d/q keep their hints. Semantics same. */
        /* B20R26: unsigned char subc (see scan hunk
           below; subc type stayed signed char in every
           twin-base dose). Orig keeps first in DL and
           compares bytes cmp al,dl; a signed char local
           can force a sign-extension of the helper
           result, the long-standing excess byte. */
        /* B20R27: subc split declaration, signed char
           again (R26 unsigned char subc regressed: CI
           +0xd je disp 0x2f vs orig 0x7c, +0x20 obj
           8b d8 0f mov ebx,eax vs orig 8a d0 51 mov
           dl,al/push ecx -- the unsigned local promoted
           to a full-int ebx claimant and collapsed the
           byte compares). Signed char subc restores the
           cmp al,dl / DL home; the split uninitialized
           declaration + separate assignment (never tried:
           subc was always copy-initialised, named/register/
           plain/unsigned) changes claimant birth order
           vs p/sub/q/d and may drop the long-standing
           excess byte. Semantics identical. */
        /* B20R28: copy-initialised subc again, result
           cast dropped (R27 split declaration collapsed
           obj 153 -> 126 vs orig 152: the uninitialised
           declaration let VC7.1 merge/elide scan work;
           copy-init was the 153 base). Fresh lever on
           that base: implicit int->char conversion
           instead of the explicit (char) cast on the
           helper result -- the cast was present in
           every twin-base dose and can force a byte
           truncation/extension after the call, the
           long-standing excess byte; implicit
           conversion lets subc birth directly in DL
           for cmp al,dl as orig. Semantics identical. */
        /* B20R29: explicit (char) cast restored +
           register subc (R28 cast-drop kept the R27
           collapse at obj 126 vs orig 152 -- without
           the cast VC7.1 proves the inner first
           compare from the scan exit and elides it;
           the cast was the barrier on the 153 base).
           Register subc was only tried at B20R4, on
           the char-helper base with a local p copy
           and no register params; in the current
           context (register p+sub params, int-return
           uchar-param helper, register d/q) subc as
           an explicit claimant should seat DL for
           cmp al,dl ahead of d/q and drop the one
           excess byte, 153 -> 152. Semantics same. */
        /* B20R31: subc from a volatile read of *sub.
           Asm evidence: orig peel re-calls BOTH helpers
           (468cbf push eax/call helper(*p) -> dl, then
           468cc9 xor eax/mov al,[ebp]/push eax/call
           helper(*sub), add esp,8, cmp dl,al) even though
           scan exit already proved helper(*p)==dl=subc.
           Obj is 140 vs orig 152: the R30 volatile LHS
           restored the left peel call, but RHS helper(*q)
           with q==sub is still value-numbered equal to
           the plain-read subc and elided (~12 bytes:
           mov ecx,ebp/xor eax/mov al,[ebp]/push/call).
           Deriving subc from a volatile *sub read makes
           the plain inner *q read unprovable against it,
           forcing the orig RHS peel call, while inner
           iterations keep the dl=q[1] preload/push edx
           forwarding (468ce0) since *q itself stays
           non-volatile. Outer-top load shape unchanged:
           xor eax/mov al,[ebp]/push eax/call/mov dl,al
           (468c92). Semantics identical. */
        register char subc =
            (char)Helper00468C60_19(
                (unsigned char)*(volatile const char *)sub);
        /* B20R14: flat && scan condition (obj 153 vs
         * orig 152, entry je32 disp +1 at +0xd; prior
         * axes on this twin base were operand swap,
         * named/register subc, uchar casts, register
         * p/q/d and the nc preload -- the scan loop
         * shape itself stayed while+break+recheck).
         * Orig scan is one loop head: cl=*p cached,
         * test cl, helper(*p) cmp al,dl, advance
         * mov cl,[esi+1] back to the same test. The
         * break form forces a second *p test (inside
         * the loop and again after it) that the
         * scheduler cannot fully merge, plausibly the
         * excess byte. Flat *p && helper(*p)!=subc
         * puts the NUL test at the single loop head
         * orig uses; helper is still never called on
         * the NUL (short-circuit, and the outer for
         * already tested the first byte), and the
         * post-loop return-0 check is unchanged.
         * Semantics identical. */
        /* B20R15: flat scan operands swapped, helper
           test first (fresh axis; R14 flat *p-first
           regressed obj 153 -> 136 vs orig 152, the
           short-circuit NUL test let VC7.1 merge the
           scan head with the outer for test and drop
           the separate cl test/reload orig keeps).
           Testing helper(*p)!=subc first forces the
           scan loop head to materialise cl=*p and
           call/compare before the NUL re-test, the
           orig single-head layout (test cl, helper,
           cmp al,dl, advance), restoring the merged
           bytes. Helper on the NUL byte is side-effect
           free (visible body returns 0) and the
           post-loop return-0 check is unchanged, so
           semantics are identical. */
        /* B20R16: scan as a for loop with p++ in the
           increment slot, keeping the B20R15 helper-first
           operand order (while+body-increment scan in
           every twin-base dose; prior axes operand swap,
           named/register subc, uchar casts, register
           p/q/d, nc preload, flat && condition).  Obj 153
           vs orig 152, entry je disp +1 at +0xd.  The
           for-head makes test/advance one loop-back edge
           as orig (test cl, helper cmp al,dl, mov cl,[esi+1]
           /inc esi back to the same head), dropping the
           excess byte the separate body increment costs. */
        /* B20R25: scan advance folded into the
           condition, while (helper(*p) != subc &&
           *++p) with an empty body (obj 153 vs
           orig 152, entry je disp 0x7d vs orig
           0x7c at +0xd -- one excess byte). Prior
           scan shapes on this twin base: while +
           body if (!*++p) break (current), flat
           && with a plain *p NUL test in both
           operand orders (R14/R15), and for with
           p++ in the increment slot (R16) -- the
           pre-increment was never part of the
           condition itself. Folding *++p into the
           short-circuit makes advance+test+retest
           one loop-back edge exactly as orig
           (mov cl,[esi+1] / inc esi / test cl back
           to the helper compare), with no separate
           break block for the scheduler to emit a
           second NUL test around, dropping the
           excess byte. Semantics identical: on a
           match short-circuit skips the increment,
           on advancing to the NUL the post-loop
           return-0 check fires as before. */
        while ((char)Helper00468C60_19(*p) != subc &&
               *++p) {
        }
        if (!*p)
            return 0;
        /* B20R18: declaration order swap -- register d
           declared before register q (obj 153 vs orig
           152, entry je disp +1 at +0xd).  Prior axes:
           operand swaps, named/register subc, uchar
           casts, register p/q/d individually, nc
           preload forms, flat && / for scan shapes,
           unnamed *++q -- claimant ORDER of q vs d
           never changed.  VC7.1 seats register
           claimants in declaration order; d (orig BL,
           live across the second helper call) claiming
           before q (orig ECX inner walk) should seat
           bl/ecx as orig without the extra shuffle
           byte.  Semantics identical. */
        register char d;
        register const char *q = sub; // B20R5: register q (register subc R4, obj 153/152; q claimant should seat ecx inner walk, drop excess byte)
        // B20R6: named register d for the inner left
        // helper result (obj 153 vs orig 152: subc
        // seated in BL, scan/peel cmp al,bl and inner
        // cmp dl,al; orig subc in DL, scan cmp al,dl,
        // peel re-calls helper(*sub) into DL, inner
        // result in BL cmp bl,al). A named d live
        // across the second helper call claims BL,
        // pushing subc to DL; DL then dies across
        // the peel helper(*p) call, forcing the orig
        // helper(*sub) re-call. Expected 153 -> 152.
        /* B20R30: volatile read of the inner left
           byte (obj 126 vs orig 152: since R27 the
           inner first compare is elided -- VC7.1
           proves helper(*p)==subc from the scan
           exit and helper(*sub)==subc, so the peel
           re-calls orig emits are dead; cast/
           register-subc restoration R28/R29 did
           not bring them back). Reading p[q-sub]
           through a volatile pointer makes that
           byte load non-elidable and unprovable,
           forcing both helper calls on the first
           inner iteration (orig peel: helper(*p)
           vs helper(*sub) re-called) and the plain
           mov al,[edi+ecx] load thereafter; size
           should grow 126 -> ~152. Semantics
           identical for ordinary memory. */
        while ((d = (char)Helper00468C60_19(
                    (unsigned char)((volatile const char *)p)[q - sub])) ==
               (char)Helper00468C60_19(*q)) { // B20R10: see subc
            // B20R11: inner advance as q[1] pre-check
            // (obj 153 vs orig 152, entry je disp +1).
            // Orig inner advance preloads dl=q[1],
            // inc ecx, test dl,dl, je found, and dl is
            // then push edx as the next helper(*q)
            // argument; q++; if (!*q) can instead emit
            // inc + cmp byte ptr [ecx],0 plus a dl
            // reload for that argument (the excess
            // byte). Testing q[1] before incrementing
            // forces the dl preload orig uses; q is
            // dead on the return path, so semantics
            // are identical. Expected 153 -> 152.
            /* B20R12: plain (non-register) nc preload
             * (obj 161 vs orig 152, entry branch long at
             * +0xc; the named register nc of R11F sits on
             * top of register p/q/subc/d claimants, five
             * register hints for a function whose orig
             * homes are esi/ebp/edi/ecx/dl/bl/cl -- claimant
             * over-subscription forcing homing/long entry
             * branch). Dropping only nc's register hint
             * keeps the q[1] preload/test shape orig uses
             * (dl=q[1], test, inc ecx, push edx next arg)
             * while letting the allocator seat nc in dl
             * naturally; plain named nc was never tried
             * (R11 unnamed q[1], R11F register nc). */
            /* Dose: pre-increment preload (plain nc=q[1]
             * plus separate q++ regressed obj 153 to 161;
             * unnamed q[1] R11 was 153, register nc R11F
             * also overshot). Folding the advance into the
             * preload makes nc exactly the next *q, live
             * into the next inner-condition helper(*q)
             * argument -- orig dl=q[1] / inc ecx / test dl
             * / je found / push edx -- with no separate
             * increment statement for the scheduler to
             * home or reload around. Semantics identical:
             * q is dead on the found-return path. */
            /* B20R17: unnamed pre-increment test (obj 153
               vs orig 152, entry je disp +1 at +0xd).
               Prior inner-advance forms were unnamed q[1]
               test-then-inc (R11), register nc (R11F) and
               plain named nc = *++q (current, overshot
               claimant set alongside register p/subc/q/d).
               Testing *++q directly keeps orig dl=q[1] /
               inc ecx / test dl / je found / push edx
               shape with no named claimant for the
               scheduler to home or reload, dropping the
               excess byte; q is dead on the return path. */
            if (!*++q)
                return (char *)p;
        }
    }
    return 0;
}

// 0x004910c0 (factory: new object with 5 args; map _Buynode)
// Clean form in the split TU: y-off (ebp EH frame) +
// plain named p. Orig pushes ebx/esi/edi with only esi
// used, esp save [ebp-0x10], alloc temp [ebp-0x14],
// state 0, result temp [ebp-0x18], state byte 1 before
// the null test, shared tail.
extern void __cdecl operator delete(void *p);

// B19R14: pad node restored + __forceinline
// construct below (R12 real _Node member shape
// regressed obj 141 -> 194 vs orig 114, frame
// 0x38 vs orig 0xc at +0x1a: the string-member
// temp was built at [ebp-0x44] and copy-constructed
// into p, no elision).  Orig frame is 0xc with the
// 5-arg ctor running directly on p: temp2
// [ebp-0x18]=p, EH state byte 1 before the null
// test, shared tail -- the Dinkumware _Buynode
// temp _Node(args) + placement copy elided into
// direct construction at p.  __forceinline
// construct was only tried passing the 5 args
// through construct (R6/R7, main 107); the temp
// argument form (R10/R11, obj 149/141, rep movsd
// copy + frame 0x38) only with plain inline
// construct, whose separate EH scope materialises
// the temp before the inlined body runs.
// Forceinlining construct with the temp argument
// is the untried combination that can elide the
// trivial temp copy into construction at p.
// Expected frame 0x38 -> 0xc, obj 194 -> ~114.
// EH risk: if elided, state0/temp2/state1/test
// order matches orig; handler delete+rethrow
// funclet unchanged in shape.
struct CObj004910C0 {
    char _pad[0x30];
    CObj004910C0(int a, int b, int c, int d, int e);
};

// B19R2: member-function (thiscall) form -- the
// upstream _Tree::_Buynode shape (TU-split inert,
// 110 vs orig 114, exactly the ebx/edi push/pop
// pair).  Every free-function claimant/dummy/
// volatile/register apparatus was inert because
// the compiler saw the values die at the ctor
// call; a member entry seats `this` (the tree /
// allocator object, dead after allocate inlines
// to operator new) in a callee-saved register
// across the allocation, which is the orig
// ebx/edi save shape.  Stack args and ret 0x14
// are unchanged; ecx=this is never read in orig.
// COORDINATOR mangling:
// ?Wrap@CTree004910C0@@QAEPAUCObj004910C0@@HHHHH@Z
// B19R3: shaped allocator member, upstream _Buynode
// form (member/thiscall B19R2 inert, 110 vs orig 114,
// exactly ebx/edi push/pop; plain new-expression in a
// member body still lets this die at entry). Orig is
// _Tree::_Buynode: _Alnod.allocate(1) inlines to
// operator new(0x30), then the _Node ctor runs on the
// result with null test + EH state 0/1. Routing the
// allocation through a shaped allocator subobject
// (allocate body visible, inlines to operator new)
// makes this/allocator address live across the
// allocation call, which is the orig ebx/edi save
// shape. Placement construction guarded by the null
// test mirrors orig test esi,esi / jz tail.
extern void *__cdecl operator new(unsigned int n);
inline void *__cdecl operator new(unsigned int,
                                  void *p) throw()
{
    return p;
}
struct CAlloc004910C0 {
    __forceinline CObj004910C0 *allocate(int n)
    {
        return (CObj004910C0 *)operator new(
            (unsigned int)n * sizeof(CObj004910C0));
    }
    // B19R6: shaped construct member (see Wrap below).
    // B19R8: plain inline, not __forceinline (forceinline
    // construct R6/R7 inert: main body 107 vs orig 114,
    // missing second p temp store [ebp-0x18],esi and EH
    // state byte 0->1 before the null test, and the catch
    // funclet lands in the parent section, +22 counted).
    // A plain inline construct keeps its own EH scope and
    // p parameter copy when inlined under /Ob2, which is
    // the orig temp2 + state-1 shape; expected main
    // 107 -> 114 and funclet to .text$x.
    // B19R10: upstream Dinkumware construct signature
    // construct(pointer, const _Ty&) with placement
    // copy-construction (see Wrap below); the temp
    // _Node argument form was never tried -- R6-R8
    // passed the 5 ctor args through construct.
    __forceinline void construct(CObj004910C0 *p,
                                 const CObj004910C0 &v) // B19R14: see node above
    {
        new (p) CObj004910C0(v);
    }
    __forceinline void deallocate(CObj004910C0 *p, int)
    {
        operator delete(p);
    }
};
struct CTree004910C0 {
    CAlloc004910C0 m_alloc;
    CObj004910C0 *Wrap(int a, int b, int c, int d, int e);
};

#pragma optimize("y", off)
CObj004910C0 *CTree004910C0::Wrap(int a, int b, int c,
                                  int d, int e)
{
    // B19R4: upstream _Buynode try/catch form (shaped
    // allocator + bare placement B19R3 regressed
    // 110 -> 54 vs orig 114: no EH frame at all).
    // Orig funclet at 0x491132 is operator delete +
    // _CxxThrowException(0,0) rethrow -- an explicit
    // catch(...) { deallocate; throw; }, not the
    // plain new-expression cleanup (delete only).
    // _TRY_BEGIN/_CATCH_ALL around the placement
    // construction restores the ebp EH frame, esp
    // save, alloc/result temps, state 0 -> byte 1
    // before the null test; this/m_alloc live into
    // the catch for deallocate, seating the orig
    // ebx/edi saves beside esi=p. Predict 54 -> 114.
    // B19R5: catch deletes directly, allocator dose
    // halved (try/catch + deallocate B19R4 overshot
    // 54 -> 129 vs orig 114; plain new was 110,
    // missing ebx/edi). Orig ebx/edi are saved but
    // never used -- this is dead in the handler,
    // which inlines to operator delete(p) alone.
    // Routing the catch through m_alloc.deallocate
    // materializes this as a live claimant across
    // the try (reload/setup in parent + handler);
    // direct delete keeps allocate's this-liveness
    // for the ebx/edi saves while trimming the
    // overshoot toward 114. EH funclet shape
    // (delete + rethrow) unchanged.
    // B19R6: full Dinkumware _Buynode shape --
    // allocate / try construct / catch deallocate +
    // rethrow (direct placement in try B19R4/R5 main
    // body 107 vs orig 114: missing second p temp
    // store [ebp-0x18],esi and EH state byte 0->1
    // before the ctor call, frame 0x8 vs orig 0xc;
    // ebx/esi/edi saves already match). Orig state
    // sequence (state 0, temp2=p, test p, state 1,
    // ctor) is a nested EH scope: outer try state
    // plus construct's own placement-construction
    // state, with construct's p parameter copy as
    // the second temp. Routing through shaped
    // construct/deallocate members is the untried
    // upstream form; expected main 107 -> 114,
    // funclet delete+rethrow unchanged.
    // B19R9: plain new-expression inside the try
    // (allocate+construct R6/R7/R8 all main 107 vs
    // orig 114, handler counted in parent = 129:
    // missing temp2 store [ebp-0x18]=esi, EH state
    // byte 0->1 before the null-test je, and frame
    // 0x8 vs orig 0xc). Orig's temp2 + state1 +
    // test-esi-then-state1 order is exactly the
    // compiler-generated new-expression EH (cleanup
    // temp armed at state 1 for the ctor), which
    // placement construction never emits; temp1
    // [ebp-0x14] + state 0 + delete(temp1)+rethrow
    // handler is the outer try/catch. Plain new
    // alone (R2, member) was 110 = this shape minus
    // the ebx/edi saves the try/catch form already
    // produces. p left uninitialised: orig has no
    // zeroing store before the allocation. Expected
    // main 107 -> 114; handler shape unchanged.
    // B19R10: R9 try+plain-new regressed main to 128
    // (+22 handler in parent = 150 vs orig 114):
    // state-0 store hoisted before the allocation,
    // p seated ecx and homed in the dead arg-e slot
    // (handler deletes [ebp+0x18]), no temp2, frame
    // 0x8, separate xor-eax null tail. Change route
    // to the exact Dinkumware VC7.1 _Buynode text:
    // allocate(1), try construct(p, _Node(args))
    // with a TEMPORARY node argument, catch
    // deallocate + rethrow. The temp-object
    // construct is the one upstream element never
    // tried (R6-R8 construct took the 5 args
    // directly, main 107): temp construction +
    // placement copy elision is what can emit the
    // second p temp [ebp-0x18], EH state byte 1
    // before the null test, and frame 0xc, while
    // allocate/try/catch already seat the ebx/esi/
    // edi saves and temp1 [ebp-0x14] + state 0.
    // Expected main 128 -> 114, handler back to
    // .text$x delete+rethrow funclet. EH risk: the
    // temp adds a construction state; if copy is
    // not elided a 0x30 memcpy appears instead.
    // B20R2: direct placement construct + allocator
    // reference local (forceinline construct with
    // temp R14 obj 141 vs orig 114, frame 0x38 vs
    // 0xc: temp still materialises, no elision).
    // Plain _Buynode shape was 110 (missing ebx/edi
    // push/pop); alloc reference live across the
    // operator new call and in the handler is a
    // callee-saved claimant orig's ebx/edi saves
    // suggest, and direct construction on p keeps
    // frame 0xc, state0/temp2/state1/null-test.
    // B20R4: plain new-expression (110/114, missing
    // ebx/edi saves) + volatile self read claimant
    // (try/alloc forms 141/114 frame 0x38; every
    // claimant apparatus on plain form was inert,
    // but a volatile this-read live across operator
    // new is untried and may seat ebx/edi saves +4).
    // EH risk: plain-new cleanup funclet vs orig
    // delete+rethrow handler shape.
    CTree004910C0 *volatile self = this; // B20R4: volatile self slot
    CObj004910C0 *p = new CObj004910C0(a, b, c, d, e);
    (void)self;
    return p;
}
#pragma optimize("y", on)

// 0x0049b060 (derived exception ctor), context copied
// from smallfuncs19; base ctor 0x0049b000 stays defined
// (matched) in smallfuncs19, declared here only.
// B19R12: free helper declared throw() (R11 inline-in-
// class ctor inert, obj 152 vs orig 144: exactly the
// 8-byte EH state -1 store c7442428ffffffff before the
// temp-free jb, plus vptr/m_28/m_2c store order vs orig
// m_2c/m_28/vptr). Every nothrow-dtor combination was
// tried (R4-R10) but the deallocate call itself stayed
// plain-declared: the state reset exists so an unwind
// out of a throwing free cannot re-destroy the temp.
// Dinkumware string dtor deallocates through a nothrow
// path; with the helper throw() nothing after the base
// call can throw (pair stores + vptr store), so the
// reset should be dead. Expected 152 -> 144, store
// order diff may remain. EH risk: credited funclet
// 0x4b1ca0 (temp cleanup) state map unchanged in shape.
extern void Helper004A1368(void *p) throw();
extern char g_sz004C0224[];

struct CStrExc19 {
    int m_0;
    char m_buf[16];
    int m_14;
    unsigned int m_18;
    CStrExc19 &assign(const CStrExc19 &other, unsigned int off,
                      unsigned int count);
    void AssignStr(const char *s, int len);
    __forceinline void _Eos(unsigned int n)
    {
        m_14 = n;
        m_buf[n] = 0;
    }
    __forceinline void _Tidy()
    {
        m_18 = 15;
        _Eos(0);
    }
    __forceinline CStrExc19(const CStrExc19 &other)
    {
        _Tidy();
        assign(other, 0, (unsigned int)-1);
    }
    __forceinline CStrExc19(const char *s, int len)
    {
        m_18 = 15;
        m_14 = 0;
        m_buf[0] = 0;
        AssignStr(s, len);
    }
    // B19R8: temp dtor throw() again, but now paired
    // with throw() base/derived dtors below (see there).
    // B19R6: plain temp-string dtor again (nothrow
    // dtor B19R4/R5 moved the EH state -1 reset to
    // BEFORE the temp free -- obj exactly orig+8,
    // c7442428ffffffff right after the base call --
    // because a throw() dtor ends the EH scope before
    // it runs; orig frees the temp with state 0 armed
    // and never resets). Plain dtor keeps state 0
    // through the free; combined with the forceinline
    // throw() pair mem-init below (B19R4 form, only
    // ever paired with the nothrow dtor), the reset
    // after the free should be dead: pair stores and
    // vptr store cannot throw. EH risk: funclet
    // 0x4b1ca0 is this temp cleanup, shape unchanged.
    ~CStrExc19() throw()
    {
        if (m_18 >= 16) {
            Helper004A1368(*(void **)m_buf);
        }
    }
};

struct CExcBase19 {
    // B19R8: nothrow virtual dtor (upstream Dinkumware
    // std::exception::~exception is throw(), as is the
    // string dtor above). Obj 153 vs orig 144 is exactly
    // the this-spill store (4) + EH state byte 0->2 store
    // after the base call (5): both exist because base
    // destruction during temp-dtor unwind is potentially
    // throwing in our shape. Temp throw() alone (R5,
    // POD pair) only moved the reset before the free
    // (152); the full nothrow-dtor hierarchy is untried.
    // Expected spill + state store dead, 153 -> 144.
    // EH risk: credited funclet 0x4b1ca0 (temp cleanup)
    // state map may change.
    virtual ~CExcBase19() throw();
    int m_4;
    int m_8;
    CExcBase19();
    CExcBase19(const CExcBase19 &other);
};

struct CUnk0049B000 : CExcBase19 {
    CStrExc19 m_c;
    __declspec(noinline) CUnk0049B000(const CStrExc19 &s);
    CUnk0049B000(const CUnk0049B000 &other);
};

// CUnk0049B000 is exactly 0x28 bytes (vptr + 2 ints +
// string), so m_28/m_2c sit right after it as derived
// members.
// B18R10: REVERT the B18R9 second base to the B18R8
// const-member form (size was inert 153 vs orig 144
// both rounds, but the second base is the suspect
// for the two lost cleanup funclets -- a non-trivial
// second base changes the EH scope/funclet set).
struct CUnk0049B060 : CUnk0049B000 {
    // B18R8: throw() removed, B18R6 ctor form
    // restored (B18R7 throw() collapsed the EH
    // frame, 153 -> 101 vs orig 144, and likely
    // cost the credited cleanup funclets). Fresh
    // non-EH idea: const scalar members, mem-init
    // only (orig temp string freed inline after
    // the base call, m_2c/m_28 stores, vptr store
    // last, NO EH state -1 store; B18R6 plain
    // mem-init + outlined virtual dtor was 153 --
    // the 8-byte state -1 reset plus a byte. Const
    // members are fully constructed by the
    // mem-inits, so the reset after them is dead).
    // B18R12: POD pair member + body assignments
    // below (orig temp string freed inline after the
    // base call, m_2c/m_28 stores, vptr store last,
    // NO EH state -1 store; B18R11 base-body-visible
    // const members was 153 vs orig 144 -- the
    // 8-byte state -1 reset plus a byte. A trivially
    // destructible pair subobject is not EH-tracked,
    // so the reset after its stores is dead. Not the
    // B18R9 second base).
    struct CPair0049B060 {
        int m_0;
        int m_4;
        // B18R14: pair ctor, mem-init below (orig
        // temp string freed inline after the base
        // call, m_2c/m_28 stores, vptr store last,
        // NO EH state -1 store; B18R13 noinline
        // derived ctor + POD pair body assignments
        // was 153 vs orig 144 -- the 8-byte state
        // -1 reset plus a byte. A mem-initialised
        // pair subobject is fully constructed by
        // the initializer, so the reset is dead.
        // Not a second base, no throw()).
        // B19R2: throw() on the pair ctor (TU-split
        // inert, 153 vs orig 144).  Orig has NO EH
        // state -1 store after the temp-string free
        // (the 8-byte store + 1 = the whole gap):
        // after the base call and temp free, the
        // m_2c/m_28 stores and vptr store cannot
        // throw, so the state reset is dead -- but
        // a plain pair-ctor mem-init is EH-tracked
        // as a member construction and keeps it.
        // A nothrow pair ctor makes the member
        // init provably non-throwing.  Not the
        // B18R7 throw() on the derived ctor itself
        // (collapsed the frame to 101).
        // B19R4: __forceinline pair ctor too, so the
        // member init is not EH-tracked as a separate
        // construction step after the temp scope ends
        // (plain inline throw() pair B19R2/R3 inert at
        // 153). With the nothrow temp dtor above, the
        // state -1 reset (8 bytes + 1 = whole gap)
        // should be dead; m_2c/m_28 stores + vptr last
        // as orig. EH funclet risk: state set changes
        // only if reset actually drops.
        // B19R5: pair is POD again, stores in the
        // derived body below (forceinline throw()
        // pair + nothrow temp dtor B19R4 only shaved
        // 153 -> 152 vs orig 144; POD pair + body
        // stores B18R12 was inert at 153 BEFORE the
        // nothrow temp dtor existed). Combination
        // is the untried dose: a trivially
        // destructible member is not EH-tracked, the
        // body stores cannot throw, and the temp
        // dtor is now provably nothrow, so the EH
        // state -1 reset after the temp free should
        // finally be dead (8 bytes = whole gap).
        // Store order m_4 (m_2c) then m_0 (m_28) as
        // orig. EH risk: credited funclet 0x4b1ca0
        // is the temp-string cleanup, untouched.
        // B19R6: forceinline throw() pair ctor restored
        // (B19R4 form) but now with the PLAIN temp dtor
        // above -- the one untried combination. Member
        // init runs after the temp free; a nothrow
        // forceinline pair construction needs no EH
        // state transition, so no reset should be
        // emitted between free and stores. Body stores
        // m_4 then m_0 as orig.
        // B19R7: pair is POD again (no ctor), stores
        // in the derived body below -- the one
        // untried cell of the 2x2: POD pair + body
        // stores was only paired with the nothrow
        // temp dtor (R5, ~152, reset moved before
        // the free), and the plain temp dtor (R6)
        // only with the forceinline throw() pair
        // ctor (153). A trivially destructible
        // member is not EH-tracked and the body
        // stores cannot throw, so with the plain
        // dtor keeping state 0 through the temp
        // free, the EH state -1 reset (8 bytes +
        // 1 = whole 153 vs 144 gap) should be dead.
        // Store order m_4 (m_2c) then m_0 (m_28).
        // B19R9: forceinline throw() pair ctor again,
        // mem-initialised below, but now paired with
        // the R8 full nothrow-dtor hierarchy (temp +
        // base + derived throw()). R8 alone: obj 152
        // vs orig 144, exactly the EH state -1 store
        // (8 bytes) before the temp-free jb, plus
        // m_28/vptr/m_2c store order. Forceinline
        // throw() pair was only paired with a plain
        // temp dtor (R6, 153) or plain base/derived
        // dtors (R4, 152); POD pair + body stores was
        // only paired with nothrow temp (R5) or the
        // R8 hierarchy. A nothrow forceinline member
        // construction after the temp scope needs no
        // EH state transition, so the -1 reset should
        // finally be dead and the pair body stores
        // m_4-then-m_0 + vptr last match orig order.
        // Expected 152 -> 144. EH risk: credited
        // funclet 0x4b1ca0 (temp cleanup) state map.
        // B19R10: pair ctor throw() DROPPED, plain
        // __forceinline (R9 forceinline throw() pair
        // + nothrow hierarchy: obj 152 vs orig 144,
        // exactly the 8-byte EH state -1 store before
        // the temp-free jb, plus m_28/vptr/m_2c store
        // order vs orig m_2c/m_28/vptr). The -1 reset
        // exists because after the temp scope ends
        // nothing EH-tracked remains; a potentially-
        // throwing member construction after the temp
        // free keeps state 0 armed through the pair
        // stores (orig never resets: state 0 set
        // before the base call survives to the fs:[0]
        // restore). Throwing forceinline pair was
        // only ever paired with plain dtors (B18R14
        // era, 153); with the R8 nothrow hierarchy
        // it is the untried cell. Expected -8 and
        // orig store order. EH risk: credited
        // funclet 0x4b1ca0 (temp cleanup) state map
        // may gain the pair-construction state.
        // B19R14: pair ctor as member-initializer
        // list (R12 helper throw() fixed the size:
        // byte mismatch only, +0x6b orig 34 obj 30 /
        // +0x6f orig 30 obj 34 arg-load order swapped,
        // +0x74 orig 89 46 mov [esi+0x2c],eax vs obj
        // c7 06 vptr imm store -- obj interleaves the
        // vptr store between the pair stores, orig
        // stores m_2c, m_28, vptr last).  Every prior
        // pair ctor form (plain/throw()/forceinline,
        // R2-R10) used body assignments m_4=b; m_0=a,
        // which the scheduler interleaves with the
        // derived vptr store; a mem-init list makes
        // the pair part of the derived member-init
        // sequence, ahead of the vptr store, and is
        // the untried source form.  Expected orig
        // m_2c/m_28/vptr-last store order at +0x74,
        // size unchanged.  EH risk: credited funclet
        // 0x4b1ca0 (temp cleanup) state map unchanged
        // in shape; no state -1 store should return
        // (helper throw() R12 kept).
        // B20R2: pair ctor body assignments m_4 then
        // m_0 (mem-init list R14 same size, +0x74
        // obj vptr imm store before pair stores vs
        // orig m_2c/m_28/vptr last; mem-init runs in
        // member declaration order m_0,m_4 regardless
        // of list order).  Body assignments in orig
        // store order, under current helper-throw()
        // + inline-derived base, are the untried
        // combination (body form predates R12 fix).
        // B20R3: pair POD again, stores moved to
        // derived ctor body below (body-assign pair
        // ctor B20R2 inert: vptr imm store still
        // interleaved before pair stores +0x74 vs
        // orig m_2c/m_28/vptr last). POD+body was
        // only tried pre-helper-throw()/inline-
        // derived (R5/R7, size era); now size is
        // exact and body stores after the base
        // call are sequenced statements the vptr
        // store cannot interleave ahead of.
    };
    /* B20R31: plain int members m_28/m_2c instead of
       the CPair subobject (see ctor mem-init below).
       Asm evidence: orig tail loads args directly
       (mov eax,[esp+0x34]=b / mov edx,[esp+0x30]=a /
       mov ecx,[esp+0x20] EH prev) then stores
       [esi+0x2c]=eax, [esi+0x28]=edx, vptr imm last
       -- two independent dword member stores, no pair
       copy/temp. Every pair form (member/local/ctor/
       aggregate/union/reversed, variant sweeps A+B)
       seats a in ecx and interleaves the vptr store
       (+0x76/+0x77). Plain int members at the same
       offsets 0x28/0x2c, mem-initialised in the ctor,
       are the untried post-helper-throw() shape
       (const scalars B18R8 predate the size fix).
       Layout/size unchanged. */
    int m_28;
    int m_2c;
    // B19R3: ctor defined inline in the class
    // (noinline outlined definition + throw() pair
    // ctor B19R2 inert, 153 vs orig 144, EH state -1
    // store survives). Orig derived exception ctor
    // is a header-inline ctor emitted out of line;
    // the inline-definition COMDAT form is the
    // untried structural route for the state reset
    // after the temp-string free. Pair throw() and
    // mem-init order kept.
    // B19R11: ctor defined inline in class again, but
    // now with a use below forcing emission (R3 inline
    // form was MISSING SYM, never actually tested; R10
    // outlined form obj 152 vs orig 144, exactly the
    // 8-byte EH state -1 store before the temp-free jb
    // plus vptr/m_28/m_2c store order vs orig
    // m_2c/m_28/vptr). Orig derived exception ctor is
    // a header-inline ctor (Dinkumware xstdexcept
    // shape) emitted out of line as COMDAT; the
    // inline-definition form is the untried route for
    // the dead state reset after the temp-string free.
    // noinline kept so the use below emits the COMDAT
    // body instead of inlining it away. EH risk:
    // credited funclet 0x4b1ca0 (temp cleanup) state
    // map may change with the COMDAT form.
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe)),
          m_28(a), m_2c(b) /* B20R31: mem-init plain ints, orig direct arg loads/stores m_2c,m_28,vptr-last */
    {
        // B20R6: aggregate-init local pair (R5 local
        // pair + assignments exact size 144, only
        // arg loads swapped: obj edx=b / eax=a vs
        // orig eax=b / edx=a, stores m_2c/m_28/vptr
        // already orig order). Initialising t in
        // member declaration order m_0=a, m_4=b
        // instead of body assignments m_4 then m_0
        // should flip which arg the scheduler loads
        // into eax first. Expected size unchanged.
        // B20R10: local pair assignments reversed,
        // m_0=a then m_4=b (aggregate t={a,b} R6
        // exact size 144 but loads b->ecx / a->eax
        // and stores before the EH ecx reload;
        // orig loads b->eax, a->edx, EH->[esp+0x20]
        // into ecx, then stores m_2c/m_28/vptr.
        // R5 assignments m_4=b then m_0=a gave
        // edx=b / eax=a). Assigning a first should
        // seat a in edx (second store) and b in
        // eax (first store), leaving ecx free for
        // the EH load ahead of the stores; the
        // m_28=t copy keeps orig store order.
        // Expected size unchanged, +0x68.. loads
        // to orig eax/edx/ecx.
        // B20R10F: R10 assignment order reverted to
        // the R5 form (t.m_4=b then t.m_0=a; R10 gave
        // b->ecx / a->eax, +0x69.. loads wrong, while
        // R5 had stores m_2c/m_28/vptr in orig order
        // with only edx=b / eax=a swapped) plus a
        // register rb claimant for b. Orig loads
        // b->eax, a->edx, EH->[esp+0x20] into ecx,
        // then stores; the register hint on the
        // first-stored value should claim eax for b,
        // leaving edx for a and ecx free for the EH
        // reload ahead of the stores. Size unchanged
        // expected. EH risk: none, body-only locals.
        /* B20R14: forceinline Fill helper taking
         * (t, b, a) (exact size 144; obj loads
         * ecx=a then eax=b at +0x68.., orig eax=b,
         * edx=a, EH reload into ecx, then stores
         * m_2c/m_28/vptr). Prior axes were local
         * assignment order, aggregate init, register
         * rb, register ra+rb in both declaration
         * orders and volatile pointee stores -- all
         * keep a/b as plain locals the allocator
         * seats ecx/eax. Routing the pair fill
         * through an inlined helper makes b the
         * first value parameter and a the second,
         * so parameter seating should load b first
         * into eax (first store m_4) and a into edx
         * (second store m_0), leaving ecx free for
         * the EH reload ahead of the stores, as
         * orig. The t local and m_28 = t copy keep
         * the orig m_2c/m_28/vptr store order;
         * semantics identical. */
        /* B20R15: Fill parameters in (a,b) declaration
           order with stores swapped inside (fresh axis;
           R14 Fill(t,b,a) exact size but obj loads
           ecx=a / eax=b at +0x68.., orig eax=b /
           edx=a / EH reload ecx; local assignment
           order, aggregate init, register claimants
           and volatile stores all seated a in ecx).
           Declaring y=a first and x=b second, calling
           Fill(t,a,b) and storing m_4=x before m_0=y
           reverses which parameter the allocator
           seats first: b (first store) should claim
           eax, a (second store) edx, leaving ecx for
           the EH reload ahead of m_2c/m_28/vptr
           stores. Size and semantics unchanged. */
        /* B20R16: member Fill on a derived local pair
           instead of the B20R14/B20R15 static Fill
           (exact size 144; obj mov ecx,[esp+0x30]=a /
           mov eax,[esp+0x34]=b at +0x68.., orig mov
           eax,[esp+0x34]=b / mov edx,[esp+0x30]=a,
           then EH reload into ecx and stores m_2c/
           m_28/vptr).  Local assignment order,
           aggregate init, register claimants, volatile
           stores and both static-Fill parameter orders
           all seated a in ecx, because nothing else
           claimed ecx during the arg loads.  A member
           Fill makes &t the implicit this argument
           with the this=ecx preference inside the
           inlined body, occupying ecx while a/b load,
           so b (first store m_4) should take eax and
           a (second store m_0) edx, leaving ecx to be
           reused by the EH reload ahead of the stores
           as in orig.  Derived local pair slices into
           m_28 = t exactly as before; size/semantics
           unchanged. */
        /* B20R17: static __fastcall Fill(&t, a, b)
           (member Fill B20R16 inert: obj mov ecx,
           [esp+0x30]=a / mov eax,[esp+0x34]=b at
           +0x68, orig mov eax,b / mov edx,a then EH
           reload ecx; thiscall this=ecx preference
           did not occupy ecx during the arg loads).
           __fastcall seating is explicit: &t takes
           ecx, a (second arg) takes edx, b stays on
           the stack, so the inlined body loads b
           into eax for the m_4 store and a is
           already the edx claimant for m_0, leaving
           ecx to the EH reload ahead of the stores
           as orig. Prior static Fill forms were
           plain __cdecl (all args stack-seated, a
           coloured ecx). Size/semantics unchanged. */
        /* B20R18: value-returning Pass helper for b
           (exact size 144; obj mov ecx,[esp+0x30]=a /
           mov eax,[esp+0x34]=b, orig mov eax,b / mov
           edx,a then EH reload ecx; assignment order,
           aggregate init, register claimants, volatile
           stores, static/member/__fastcall Fill all
           seated a in ecx).  A return value has an
           eax home preference no void Fill parameter
           had: Pass(b) should birth b in eax for the
           first store t.m_4, leaving a to load into
           edx for t.m_0 and ecx free for the EH
           reload ahead of m_2c/m_28/vptr stores.
           Size/semantics unchanged. */
        /* B20R23: local pair with a real ctor, copied
           into m_28 by slicing assignment (obj loads
           a/b swapped at +0x6b/+0x6f and stores m_28
           then vptr imm at +0x76/+0x77 vs orig eax=b /
           edx=a, EH reload ecx, stores m_2c, m_28,
           vptr last). The local-pair copy form (R5)
           is the one shape that already produced the
           orig m_2c/m_28/vptr store order at exact
           size, with only the arg loads swapped; every
           load-order lever since (aggregate init R6,
           assignment order R10/R20, register claimants,
           volatile stores, static/member/__fastcall
           Fill R14-R17, Pass(b) R18, direct stores
           R21, comma sequence R22) either kept that
           swap or lost the store order. A forceinline
           pair ctor on the local temp was never tried
           (pair ctor forms R14/B19 era were member
           mem-init, vptr interleaved): ctor this=&t
           claims ecx during construction while its
           body stores m_4=y(b) before m_0=x(a), so b
           should birth in eax and a in edx, and the
           whole-pair copy m_28 = t restores the R5
           store order with vptr last. Size/semantics
           unchanged; CPair itself stays POD. */
        /* B20R24: local-pair ctor parameters b-first
           (exact size; obj mov ecx,a / mov eax,b at
           +0x68, orig mov eax,b / mov edx,a, EH reload
           ecx, stores m_2c/m_28/vptr). R23 local-pair
           ctor took (a,b): a as first value parameter
           coloured ecx. B-first order was only tried
           in static Fill(t,b,a) (R14, no this claimant)
           and member Fill took (a,b) (R16, a first).
           Ctor form combines both untried halves:
           this=&t carries the ecx preference while
           y=b is the first value parameter (eax, first
           store m_4) and x=a second (edx, m_0),
           leaving ecx for the EH reload as orig.
           Whole-pair copy m_28 = t keeps store order;
           semantics identical. */
        /* B20R25: pair returned BY VALUE from a
           forceinline static Make(b, a) (exact size;
           obj mov ecx,a / mov eax,b at +0x68, orig
           mov eax,b / mov edx,a, EH reload ecx,
           stores m_2c/m_28/vptr). Prior load-order
           levers: local assignment/aggregate order,
           register claimants, volatile stores,
           static/member/__fastcall Fill, int-return
           Pass(b), direct/comma stores, and the
           local-pair ctor in both parameter orders
           (current) -- all seated a in ecx because
           nothing claimed ecx during the arg loads.
           A struct return adds the hidden sret
           pointer as an implicit first argument
           with the ecx home preference, occupying
           ecx while y=b (first store m_4) loads
           into eax and x=a (m_0) into edx, leaving
           ecx to the EH reload ahead of the stores
           as orig. CPair stays POD; semantics and
           size unchanged. */
        /* B20R26: Make second parameter by const
           reference (exact size; obj mov ecx,a then
           mov eax,b at +0x68, orig mov eax,b / mov
           edx,a, EH reload ecx, stores m_2c/m_28/vptr;
           R25 sret Make(b,a) inert like every prior
           load-order lever). A by-value x lets the
           scheduler pre-load a into ecx before b; a
           const int& x is a memory deref that may
           alias the t.m_4 store through the sret
           destination, so the a load cannot hoist
           ahead of the b store -- b births in eax
           for m_4, then a loads into edx for m_0,
           leaving ecx to the EH reload as orig.
           Reference parameters were never tried in
           any Fill/Make/Pass form. Size/semantics
           unchanged (inlined, x binds a). */
        struct CLocalPair0049B060 : CPair0049B060 {
            __forceinline static CUnk0049B060::CPair0049B060
            Make(int y, const int &x)
            {
                CUnk0049B060::CPair0049B060 t;
                t.m_4 = y;
                t.m_0 = x;
                return t;
            }
        };
        /* B20R27: volatile read of b before the Make
           assignment (exact size; obj mov ecx,a / mov
           eax,b at +0x68, orig mov eax,b / mov edx,a,
           EH reload ecx, stores m_2c/m_28/vptr). Every
           load-order lever (assignment/aggregate order,
           register claimants, volatile stores, static/
           member/__fastcall Fill, Pass(b), local-pair
           ctor both orders, sret Make, const-ref second
           parameter) seated a in ecx because nothing
           forced b to be read first. A volatile read
           is a sequenced, non-elidable load of b ahead
           of the whole assignment: b should birth in
           eax and be reused as Make's y (first store
           m_4), a then loads into edx for m_0, leaving
           ecx to the EH reload as orig. Volatile read
           (vs volatile stores R-era) never tried;
           semantics identical, b is a plain parameter. */
        /* B20R28: named sret-destination pointer dst
           (R27 volatile read of b regressed exact 144
           -> 148, seh-tail +0x69 orig 44 obj 4c: the
           volatile load was emitted, not reused as
           Make's y; dropping it restores the exact-size
           base). Fresh lever on that base: dst=&m_28
           live across the Make arg loads is an explicit
           claimant for the hidden sret pointer, which
           has the ecx home preference -- occupying ecx
           while y=b (first store m_4) loads into eax
           and x=a (m_0) into edx, leaving ecx to the
           EH reload ahead of stores m_2c/m_28/vptr as
           orig. Prior levers named values (register
           ra/rb, Pass, Fill/Make params, volatile
           read/stores) but never the destination
           pointer itself. Semantics identical. */
        /* B20R29: local pair filled through a union
           int[2] view, then whole-pair copy into
           m_28 (exact size; obj mov ecx,a / mov
           eax,b at +0x68, orig mov eax,b / mov
           edx,a, EH reload ecx, stores m_2c/m_28/
           vptr). Every prior lever accessed the
           pair through named m_0/m_4 fields (local
           assignments, aggregate, Fill/Make/Pass,
           ctor, sret, const-ref, dst pointer) and
           a always coloured ecx. Indexing the same
           layout as v[1]/v[0] is a different access
           path: the v[1]=b store is the first use
           of the temp, so b should birth in eax
           and a load second into edx, leaving ecx
           to the EH reload; the m_28 = u.p copy
           keeps the R5 m_2c/m_28/vptr store order.
           CPair stays POD; semantics/size same. */
        /* B20R30: reversed-field local aggregate
           {b, a} + cross stores (exact size; obj
           mov ecx,a / mov eax,b at +0x68, orig mov
           eax,b / mov edx,a, EH reload ecx, stores
           m_2c/m_28/vptr). Aggregate init was only
           tried in declaration order t={a,b} on the
           CPair layout (R6: b->ecx/a->eax, stores
           before EH reload); union v[1]/v[0] stores
           (R29, current) still load a first into
           ecx. A local struct whose fields are
           declared in store order, aggregate-
           initialised {b, a}, makes b the first
           initialised value (eax, first store
           m_4) and a the second (edx, m_0), leaving
           ecx to the EH reload ahead of the stores
           as orig; cross-assigning t.x/t.y into
           m_28 fields keeps a at +0x28, b at +0x2c.
           CPair stays POD; semantics/size same. */
        /* B20R31: body empty; m_28/m_2c mem-initialised
           above (orig has no local pair temp: args load
           straight from [esp+0x30]/[esp+0x34] to edx/eax
           and store to [esi+0x28]/[esi+0x2c]). */
    }
    // B18R3: virtual dtor declared (orig vptr store
    // last, after m_2c/m_28, with no EH state -1 store
    // after the temp-string free; without a virtual
    // in the derived class obj kept the state -1
    // store, 153 vs orig 144).
    // B18R5: virtual dtor declared here, defined
    // noinline after the ctor below (orig vptr store
    // last after m_2c/m_28, temp string freed inline
    // after the base call, no EH state -1 store;
    // B18R4 inline empty virtual dtor and B18R3
    // declared-only were both 153 vs orig 144 -- an
    // outlined definition in this TU is the untried
    // middle shape).
    virtual ~CUnk0049B060() throw(); // B19R8: see base
};

__declspec(noinline) CUnk0049B060::~CUnk0049B060() throw()
{
}

// B19R11: use forcing emission of the inline-in-class
// ctor above (R3 had no use -> MISSING SYM). Unlisted
// helper; only the ctor COMDAT body is checked.
void Touch0049B060()
{
    CUnk0049B060 x(0, 0);
}
