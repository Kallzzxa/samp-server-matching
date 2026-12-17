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
/* R34W30: helper return type char, parameter stays
   unsigned char (obj 156 vs orig 152, first push esi
   vs orig ebx). Signature cells tried on the twin
   base: char(char) B19R10 156, int(char) and
   int(unsigned char) B20R23/R24 + twin B20R32 156 --
   char(unsigned char) is the missing cell. Orig
   args are zero-extended bytes (xor eax/mov al/push
   eax, cached cl/dl push ecx/edx: unsigned char
   parameter) and results land in byte registers
   (mov dl,al scan/peel, mov bl,al inner, cmp al,dl /
   cmp dl,al / cmp bl,al): exactly the matched twin
   468d50 evidence that a char return forces the
   byte move where int return lets the compiler keep
   full EAX and seat the result elsewhere (ebx not
   first claimant, push esi first). Call-site (char)
   casts become identity; semantics identical. */
/* B20R41: helper parameter char (obj 156 vs orig
   152, push esi vs orig ebx; B20R40 register int ca
   + q-before-peel inert). Exact matched-twin 468d50
   signature char(char) was only tried on the pre-peel
   twin base (B19R10, 156); every explicit-peel + named
   ca dose (B20R38-R40) kept the char(unsigned char)
   helper from R34W30. Orig arg pattern is exactly
   468d50's char(char) pattern: zero-extended pushes
   (xor eax/mov al,[ebp]/push eax for *sub at 468c92,
   *p peel at 468cb7, p[q-sub] at 468ce8) come from
   (unsigned char) casts at those call sites (cf.
   468d50 cb2 helper((unsigned char)b[-1])), while
   plain *p scan / *q inner args push the cached byte
   registers (push ecx 468ca2, push edx 468cf3). An
   unsigned char parameter makes the casts identity
   and can seat claimants differently; char(char)
   restores the twin's extension/claimant shape.
   Semantics identical for all byte values. */
static __declspec(noinline) char Helper00468C60_19(char c)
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
/* R33W27: register hints on the twin form (obj 156
   vs orig 152, first push esi vs orig ebx -- register
   seating off: orig ebx=bl inner result, ebp=sub,
   esi=p, edi=p-sub). Register p/sub were only tried
   on pre-twin forms (B20R21/R22, obj 153 in the
   register-param shape); the restored twin structure
   (B20R32) dropped every hint. Hinting the p local
   copy and the sub parameter on the twin base should
   seat esi=p / ebp=sub ahead of q/diff/result
   claimants and restore the orig push order
   ebx,ebp,esi,edi. Mangling unaffected. */
#pragma optimize("x", on) /* R153: a dropped on the 141 base (a added R138 at obj 154 inert, kept through s-drop R148, c-off R149, register-c R151, cg-off refuted R152; a-off never judged below 154). Orig is aliasing-conservative: *s reloaded mov al,[esi] 0x468cb7-b9, *sub re-called 0x468ccb-cf, separate ret0/found epilogues 0x468d0a/0x468d11, all 6 helper calls kept -- a-on may be suppressing exactly the reloads behind the 11-byte shortfall. confirm=size grows 141 toward 152 with *s/*sub reloads + separate epilogues; refute=inert 141 or overshoot past 152, then restore xa. Existing a-off restore below stays valid. Semantics/mangling unchanged. */
#pragma optimize("c", off)
#pragma optimize("w", on) /* R4 no-alias-across-calls */ /* R149: local CSE off building on r148 xa (141 vs 152; orig CSE-free peel/reloads/separate epilogues). Confirm grow toward 152; refute inert/overshoot. */ /* R148: drop s favour-small (obj 126 vs orig 152 after R144 peel cast drop; s added R134 under stale 154 judging, never judged on current 126 base, x R100/a R138 kept). Orig keeps separate ret0/found epilogues 0x468d0a/0x468d11 and all 6 helper calls 0x468c98-ca3-cc2-ccf-cee-cf6 -- small-code merging/CSE is the suspect for the 26-byte shortfall. Confirm size grows toward 152, separate epilogues; refute inert 126 or overshoot, then restore s. Semantics/mangling unchanged, s restore below kept. */ /* R138: add a, assume-no-aliasing (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80, edi delayed 0x468c8b; x R100/s R134/i R129 scoped and inert, a never scoped here and not in default /O2). Orig seats esi=s/ebp=sub/edi=diff/ecx=b with *s/*sub loads interleaved 0x468c92-0x468ccf and inner mov al,[edi+ecx] 0x468cea, no s/sub cross-reloads after helper calls -- non-aliasing scheduling the xs model never reproduced. Confirm: 152, first push ebx, edi delayed; refute: inert 154 push esi first, or shrinks past 152. Semantics/mangling unchanged, a restored below. */ /* R134: add s, size-favouring scheduling (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80, +2 entry shuffle; x alone since R100, claimant/type/scope/goto axes R87-R133 inert). s was dosed once R124 but reverted for leaking into following unit 0x49b060, never isolated -- restore below now turns s off too. Confirm: 152 first push ebx edi delayed; refute: inert 154 push esi first. Semantics/mangling unchanged. */ /* B20R100: Pentium-Pro scheduling scoped to this unit only, restored after (obj 154 vs orig 152 push esi first thru R99 const diff/R97 register formals; register/const/type/scope/goto doses on ca/c/cb/b/diff/s/sub all tried, no optimize pragma ever scoped to this unit -- y-off at line ~724 is the 4910c0 unit). Orig interleaved seating: push ebx,ebp,esi 0x468c80, mov esi,[esp+0x10]/mov cl,[esi]/test cl, push edi delayed 0x468c8b before je, ebp=sub loaded only 0x468c8e after entry test, nop pad 0x468cdf before inner preload -- dense PPro-style push/load interleave the default scheduling model seats as esi-first shuffle (+2). x model speaks directly to that interleave. Confirm: 152 first push ebx, edi push delayed past cl test; refute: inert 154 push esi first or size moves. Semantics/mangling unchanged. */
/* B20R130: i pragma removed (R129 i inlined the helper at all 6 orig call sites 0x468c98/ca3/cc2/ccf/cee/cf6, obj 154->187 vs orig 152, first push ecx vs orig push ebx 0x468c80). x retained. Confirm back to 154; refute size stays >154. */
__declspec(noinline) char *Func00468C80(/* B20R110: noinline on the function definition, never scoped here (orig push ebx/push ebp/push esi, mov esi,[esp+0x10], push edi delayed past entry test 0x468c80-8b, bl=ca inner result; obj 154 vs 152 push esi first through R101-R109). Standalone entry formalised may reseat callee-saved claimants ebx=ca first; mangling ?Func00468C80@@YAPADPBD0@Z unchanged; confirm size 152 first push ebx; refute inert 154 push esi first. */ /* B20R97: register s formal added to R96 register sub (orig push ebx,ebp,esi,edi, esi=s/ebp=sub; both-formals only pre-twin R21/R22, sub-alone R96 current base -- both on current base untried, seating esi/ebp ahead of c/ca shuffle). Confirm 152 first push ebx; refute inert 154 push esi first */ const char *s, /* B20R121: plain s formal, register dropped (obj 154 vs orig 152, push esi first vs orig push ebx=ca; register s added R97 on register sub R96, both inert then and kept through R120). Since R118-R120 the top-level claimant queue changed: named register first now declared at function top after ca/c and assigned at outer top, completing ca/c/first queue -- but register s formal still outranks ca and seats esi first. Dropping register on s only (sub keeps register, ca/first/diff keep register) lets the top-declared ca claim ebx first while sub retains ebp claimant strength; plain-s plus top-first combination never tried. Confirm: 152, first push ebx, then ebp/esi, edi delayed. Refute: inert 154 push esi first, or s homed/reloaded growing size. Hint only, semantics/mangling unchanged. */ /* B20R96: register sub formal only, s plain (obj 154 vs orig 152, push esi first vs orig push ebx; register claimants tried on ca/c/cb/b/diff locals R74-R95 and ca entry-init R95, register s+sub formals only on the pre-twin base R21/R22 dropped at R32, never sub alone on the current base). Orig claimant order is ebx=ca pushed first 0x468c80, ebp=sub second (mov ebp,[esp+0x18] 0x468c8e after the entry test), esi=s third, edi=diff delayed 0x468c8b; sub stays live whole function as helper(*sub) base 0x468c94 and diff=s-sub 0x468cdd. An explicit register home on sub strengthens the ebp claimant ahead of plain s in allocation priority, reseeding the callee-saved seating so ca claims ebx first and the 2 shuffle bytes drop. Hint only, mangling/semantics unchanged, no frame/EH. Confirm: 152, first push ebx then ebp/esi; refute: inert 154 push esi first, or extra spill. */ const char * const sub) /* R135: top-level const on sub formal (never mutated; pointee-const since B19R4, register/plain formals R96-R122, top-const formal never tried; obj 154 vs orig 152 push esi first vs orig push ebx=ca 0x468c80, ebp=sub loaded late 0x468c8e after entry cl test, edi delayed 0x468c8b). Read-only formal home changes sub claimant class against s/ca in seating queue, aiming ebx=ca first and dropping +2 shuffle; confirm 152 first push ebx, ebp/esi next, edi delayed, refute inert 154 push esi first. Top-level const dropped from mangling, semantics unchanged incl. empty sub. */ /* B20R122: plain sub formal, register dropped (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80; register sub since R96, register s dropped R121 for outranking ca, leaving sub the sole register formal ahead of top-declared register ca/first). Orig sub is a late claimant: mov ebp,[esp+0x18] only at 0x468c8e after entry mov cl,[esi]/test cl and delayed push edi 0x468c8b, ebp pushed second behind ebx=ca. Plain sub plus plain s plus register ca/first/diff never tried; both-plain formals only on pre-R96 base. Confirm: 152, first push ebx, then ebp/esi, edi delayed. Refute: inert 154 push esi first, or sub homed/reloaded growing size. Hint only, semantics/mangling unchanged incl. empty sub. */
{
    /* B20R32: exact twin structure restored (orig asm:
       esi=p loaded, cl=*p tested, je ret0, THEN ebp=sub
       loaded at 468c8e; outer top 468c92 recomputes
       helper(*sub) into DL; scan push ecx/cmp al,dl with
       cl=p[1] advance; peel *p retest je ret0, helper(*p)
       dl vs helper(*sub) re-called cmp dl,al; inner
       dl=q[1]/inc ecx/test je found, helper(p[q-sub]) bl
       vs push edx helper(*q) cmp bl,al; advance cl=p[1]/
       inc esi/test jne outer top, else fall to ret0).
       That is the announce twin verbatim: p local copy,
       entry if(!*p) return, for(;;), scan while+break,
       if(!*p) return, q=sub inner while with q++ /
       if(!*q) return, p++ / if(!*p) return. Current form
       (register params, for(;*p;p++), named register subc
       from volatile *sub, named register d, volatile inner
       LHS, && *++p scan, if(!*++q)) is obj 158 vs orig 152
       with entry je disp 0x29 vs orig 0x7c -- the volatile
       doses overshot and moved the ret0 block. Twin form
       was only tried at B19R10 (156) with the char(char)
       helper; it was never combined with the current
       int(unsigned char) helper. No named subc/d claimants:
       orig DL/BL split is the unnamed peel/inner results
       (dl occupied by q[1] preload in inner, so LHS lands
       in bl). Casts: (unsigned char) on the invariant
       *sub and inner p[q-sub] args (orig xor eax/mov al/
       push eax), plain *p scan arg (push ecx, cl cache)
       and plain *q inner arg (push edx, dl preload).
       Semantics identical. */
    /* B20R35: named register char r for the inner
       LHS result, assigned in the while condition
       (obj 156 vs orig 152, push esi first vs orig
       push ebx). Orig seats the inner helper result
       in BL (mov bl,al at 468cf4, cmp bl,al) and
       pushes ebx FIRST, before ebp=sub/esi=p -- the
       inner result is the first register claimant,
       exactly like the named char ca in matched twin
       468d50 (bl). The twin base kept this result
       unnamed (B20R32), so ebx is claimed late and
       esi pushes first; named claimants tried before
       were subc/d (scan/peel DL values), never the
       inner BL result. Declaring register r ahead of
       p and assigning it in the condition should
       claim ebx first and drop the excess shuffle.
       Loop shape/semantics unchanged. */
    /* B20R37: restore orig peel + named scan first
       (obj 137 vs orig 152; R36 do-while dropped the
       peel compare at 468cbf-468cd9: helper(*p) in DL
       vs re-called helper(*sub), ecx=q=sub set between
       push/call, single add esp,8, jnz advance -- that
       is the rotated first test of a classic inner
       while(helper(p[q-sub])==helper(*q)){q++;if(!*q)
       return p;}, whose body preloads dl=q[1]/inc
       ecx/test je found then bl=helper(p[q-sub]) vs
       push edx helper(*q)). Scan orig computes
       helper(*sub) once into DL at 468c92 before the
       scan loop (push ecx helper(*p), cmp al,dl), so
       name it first; inner condition still re-calls
       both helpers as orig. Drop named r: peel result
       is DL, inner BL only because DL holds q[1]
       preload -- unnamed results reproduce that split.
       Semantics identical. */
    /* B20R38: explicit peel + named inner ca (obj 156
       vs orig 152, push esi first vs orig ebx). Orig
       peel at 468cb7 is its own expression: *p reload
       zero-extended (xor eax/mov al,[esi], not the cl
       scan cache), push eax, ecx=q=sub set between
       push and call, result in DL, helper(*sub)
       re-called, single add esp,8, cmp dl,al/jnz
       advance -- then edi=p-sub and the inner body
       entered directly at the q[1] preload (468ce0:
       dl=[ecx+1]/inc ecx/test dl/je found), inner LHS
       result in BL (mov bl,al), push edx for *q,
       single add esp,8, cmp bl,al/je body, fallthrough
       advance. A rotated while(cond){q++;if(!*q)...}
       (current) makes peel and inner the same unnamed
       temporary; orig DL peel vs BL inner split plus
       body-first entry is an explicit peel if followed
       by for(;;){if(!*++q) return; if((ca=helper(
       p[q-sub]))!=helper(*q)) break;} -- assignment in
       the condition keeps both calls in one full
       expression (deferred add esp,8, orig), and named
       ca declared ahead of p is the first claimant for
       ebx/bl exactly like ca in matched twin 468d50,
       restoring push ebx first. Peel is redundant
       after the scan match, semantics identical. */
    /* B20R39: register ca, plain p/sub. Orig pushes
       ebx,ebp,esi,edi: bl=inner helper result is the
       FIRST callee-saved claimant, ahead of ebp=sub
       and esi=p; obj 156 pushes esi first. Register
       p/sub hints (R33W27) were added before the
       char(unsigned char) helper (R34W30) and before
       explicit-peel ca (B20R38, plain char) was
       combined with them; register ca was only tried
       pre-peel (B20R35, unnamed-peel while form).
       Hinting ca alone and dropping p/sub hints should
       seat ebx=ca first, then ebp=sub/esi=p/edi=p-sub
       by live range, restoring orig push order and
       dropping the excess shuffle bytes. Semantics
       identical. */
    /* B20R40: register int ca + q=sub before peel
       (obj 156 vs orig 152, push esi vs orig ebx).
       Orig ebx/bl is the inner helper result and ebx
       pushes FIRST, ahead of ebp=sub/esi=p/edi=p-sub;
       every prior dose kept ca a char (plain B20R38,
       register B20R39), a byte claimant that loses to
       the dword p/sub claimants. An int ca is a dword
       claimant for ebx while only (char)ca is ever
       compared (orig mov bl,al / cmp bl,al byte ops).
       Also orig sets ecx=q=sub between the peel arg
       push and call (468cbf-468cc2), i.e. q=sub is
       evaluated before the peel compare, not inside
       the taken branch as current source has it;
       hoisting the q declaration above the peel if
       mirrors that schedule. Semantics identical. */
    /* B20R46: ca declared before p at function top
       (obj 155 vs orig 152, push esi vs orig ebx).
       Orig pushes ebx,ebp,esi,edi: bl=inner helper
       result (mov bl,al 468cf4, cmp bl,al 468cfe) is
       the first callee-saved claimant, ahead of
       esi=p. Current ca is declared inside the
       outer loop block, after p (B20R45 moved it
       ahead of q only), so p claims esi first and
       ca's ebx claim comes late with excess shuffle.
       Declaring ca ahead of p on the current
       do-while/unnamed-first base (R43-R45; ca-ahead-
       of-p was only tried on pre-peel/explicit-peel
       named-first bases B20R35/B20R38) should seat
       ebx=ca first, restoring orig push order.
       Semantics identical. */
    /* B20R47: register char ca at function top (obj
       155 vs orig 152, push esi vs orig ebx). Orig
       pushes ebx first (468c80), before ebp=sub and
       esi=p, yet ebx/bl is only written deep in the
       inner loop (mov bl,al 468cf4, cmp bl,al
       468cfe) -- ca is the first callee-saved
       claimant despite its late first use. Moving
       plain ca ahead of p (B20R46) was inert, and
       register ca was only tried on the pre-do-while
       explicit-peel bases (B20R39 plain/register
       forms, B20R40 register int), never combined
       with the current unnamed-first do-while/&&-scan
       base (R43-R46) where ca sits at function top.
       A register hint on the top-declared ca should
       seat ebx=ca ahead of esi=p/ebp=sub, restoring
       orig push order ebx,ebp,esi,edi and dropping
       the excess shuffle bytes. Semantics identical. */
    /* B20R53: ca declared at function top, before p
       (obj 154 vs orig 152, push esi vs orig push ebx;
       R52 register ca on the a/b base inert). Orig
       pushes ebx,ebp,esi,edi -- bl=inner helper result
       (mov bl,al 468cf4, cmp bl,al 468cfe) is the first
       callee-saved claimant, ahead of ebp=sub and
       esi=p, exactly the declaration-order seating of
       matched twin 468d50 (ebp,esi,edi,ebx = n,a,b,ca).
       ca-before-p was only tried on the pre-a/b
       assignment-in-condition index base (B20R46/R47,
       inert 155); on the current a/b base ca is an
       in-loop initializer declared after p/a/b, so p
       claims esi first. Declaring plain ca ahead of p
       (register hint dropped, R52 inert) and assigning
       it in the inner loop should seat ebx=ca first,
       restoring orig push order and dropping the
       excess shuffle bytes. Semantics identical. */
    /* B20R55: local copy t=sub declared between ca
       and p (obj 154 vs orig 152, push esi vs orig
       ebx). Orig push order ebx,ebp,esi,edi with
       edi delayed past the entry test: bl=inner ca,
       ebp=sub (loaded only after the *p test at
       468c8e, first used at outer top 468c92),
       esi=p, edi=p-sub. Every prior dose used the
       sub parameter directly as the ebp claimant
       while ca/p were locals, so parameter-vs-local
       claimant priority seats esi=p first. Declaring
       locals in orig push order ca, t=sub, p=s (t
       first used after the entry test, so its ebp
       load can stay delayed past the jz as orig)
       should seat ebx=ca, ebp=t, esi=p, edi=a-b.
       Semantics identical. */
    /* B20R57: mutate params directly, drop t/p copies
       (obj 155 vs orig 152, push esi vs orig ebx).
       Orig loads esi straight from the s parameter
       slot [esp+0x10] and ebp from the sub slot
       [esp+0x18] only after the entry *s test, and
       advances/returns esi itself -- there are no
       p=s / t=sub local copies in orig. Every dose
       on the current explicit-peel/index base kept
       those copies (R55 t-copy inert), so p/t locals
       outrank ca in claimant order and esi pushes
       first. With ca the sole top local and s/sub
       mutated as parameters, ca should claim ebx
       first (orig push ebx,ebp,esi, edi delayed past
       the entry test). Semantics identical. */
    /* B20R74: register ca on the current base (goto
       ret0 entry + volatile peel RHS + index inner,
       R58/R59). Orig pushes ebx,ebp,esi,edi: bl=inner
       helper result (mov bl,al 0x468cf4, cmp bl,al
       0x468cfe) is the first callee-saved claimant,
       ahead of ebp=sub / esi=s. Register ca was only
       tried on pre-do-while / a-b bases (R39/R40/R52,
       inert) and plain top-declared ca (R53+) still
       seats esi first; hinting the sole top local on
       this base should claim ebx first, restoring
       orig push order. Mangling unaffected. */
    /* R75W94: register unsigned char ca. Orig bl=inner
       helper result (mov bl,al 468cf4, cmp bl,al 468cfe),
       ebx pushed first. ca type cells tried on twin/
       current bases: plain char, register char (R74,
       current), register int (R40); unsigned char locals
       only pre-twin (B18R4, signed-local bulk). An
       unsigned char ca matches the zero-extended byte
       domain of every orig arg/result (xor eax/mov al/
       push eax, byte compares) and changes ca's claimant
       weight/promotion vs signed char, plausibly seating
       ebx=ca first. Inner compare cast to unsigned char
       keeps cmp bl,al byte form. Semantics identical. */
    register unsigned char ca, c; /* R159: grouped declarators ca and c in one declaration (obj 141 vs orig 152; separate declarations in every dose, plain first/cb/b/diff R154-R157 and two-break scan R158 inert). Orig push ebx=ca first 0x468c80, cl=c scan cache 0x468c87/0x468caf/0x468d02, bl=ca inner 0x468cf4, separate ret0/found epilogues 0x468d0a/0x468d11. Confirm size grows toward 152, first push ebx, cl cache kept; refute inert 141. Semantics and mangling unchanged. */ /* R140: ca uninitialised, unnamed peel below (obj 154 vs orig 152 push esi first; ca named at peel + init/assume R95/R136 gives entry live range seating esi first; unnamed peel only pre-named-first B20R44). Orig helper(*s)->dl, helper(*sub) re-called->al, ca born inner loop yet ebx first. Confirm 152 push ebx first peel re-call kept; refute inert/peel CSEd. */ /* B20R95: ca born initialised entry (orig push ebx FIRST 468c80, then ebp=sub/esi=s, edi delayed; bl=ca inner helper result mov bl,al 468cf4 cmp bl,al; obj 154 vs orig 152, push esi first R74-R93 incl register ca/c/cb/b/diff, unsigned ca/c/cb, goto ret0/found -- ca always declared uninitialised, claimant born only inner assignment loses s). Entry initialisation starts ca live range function head, seating ebx=ca first callee-saved claimant; init dead (ca assigned before every read) no store should survive. Confirm size 152 first push ebx; refute inert 154 push esi first/surviving xor ebx,ebx grows. Semantics identical. */ /* R84: cb scoped inside peel block below, top decl dropped (orig cb=dl q[1] preload only inside inner loop 468ce0, ebx=ca pushed first; top-declared cb R80-R83 is a function-wide claimant competing with ca/s/sub seating -- inner scope limits its live range to the inner loop) */
    /* R159: c grouped with ca above. */ /* B20R151: register c on current xa/c-off base (obj 141 vs orig 152 after R148 s-drop/R149 c-off; register c only on old 154 base R90, dropped R93, never combined with CSE-off). Orig cl=c preserved across helper calls: mov cl,[esi]/test cl 0x468c87, push ecx 0x468ca2, cl=[esi+1]/inc esi/test cl 0x468caf and 0x468d02, ebx=ca pushed first 0x468c80 -- hinting the cl claimant on the CSE-free base may restore orig reload/seating shape. Confirm size grows toward 152, first push ebx, cl scan cache kept; refute inert 141 or c claims callee-saved/overshoots. Semantics/mangling unchanged. */ /* B20R104: c born in the entry condition below, not as a declaration initializer (obj 154 vs orig 152, push esi first vs orig push ebx=ca; c was a declaration initializer in every dose since R86 through register/type/scope/goto/pragma R87-R103, assignment-in-condition only ever tried for inner cb). Orig entry is mov cl,[esi]/test cl,cl/push edi delayed/jz ret0 at 0x468c87-0x468c8c with ebx=ca pushed first at 0x468c80: ca is the first callee-saved claimant and c has no pre-test live range. Birthing c in the condition weakens its claim against entry-initialised register ca, aiming to seat ebx=ca first and drop the 2 shuffle bytes. Confirm: 152, first push ebx, entry mov cl,[esi]/test cl kept. Refute: inert 154 push esi first, or c homed/reloaded growing size. Semantics identical incl. empty s/sub. */ /* R93: drop register hint on scan cache c in current set (orig c lives only in CL: mov cl,[esi]/test cl entry, push ecx scan, cl=[esi+1] advances, no callee-saved home, while ebx=ca pushes first; obj 154 vs orig 152, push esi vs orig ebx, through unsigned c R91 and register b R92). Register c added R90 pre-type-change; hinting a CL-only byte claimant beside register ca may seat s ahead of ca and cost the 2 shuffle bytes. Confirm: 152, first push ebx; refute: inert 154 push esi first. Semantics/mangling unchanged. */ /* B20R91: unsigned char scan cache c (obj 154 vs orig 152, push esi vs orig ebx, through R90 register c). Orig cl is a raw byte: mov cl,[esi] and test cl,cl at entry 468c87, push ecx for helper(c) at 468ca2, cl=[esi+1] with inc esi and test cl,cl at scan advance 468caf and outer advance 468d02 -- no sign extension of c anywhere, and every other byte local already went unsigned (ca R75, cb R85) while c stayed signed char since it was named in R86. The signed type is the last byte-local type cell untried on this base; unsigned c matches the zero-extended byte domain of the orig arg pushes and changes c claimant weight beside register ca, which may seat ebx=ca first and drop the 2 excess shuffle bytes. Confirm: size 154 to 152 and first push becomes ebx. Refute: size unchanged (type inert for a cl-seated cache) or a zero-extension of ecx appears at the scan push and size grows. Byte values, tests and helper arg byte identical; mangling unaffected. */ /* B20R90: register hint on the named scan cache c (still mismatch after R89; last recorded obj 154 vs orig 152, push esi vs orig ebx). Orig cl is one byte local live across the visible helper calls: mov cl,[esi] and test cl at entry 468c87, push ecx for helper(c) in the scan at 468ca2, cl=[esi+1] with inc esi and test cl at scan advance 468caf and outer advance 468d02, while ebx=ca pushes FIRST at 468c80, ahead of ebp=sub and esi=s. Hint series so far: register ca, register diff R88, register cb R89, cb scope/type/condition doses, named plain c R86 -- c itself was never hinted, so the allocator still seats the s parameter claimant ahead of ca. Declaring c register immediately after register ca puts both byte locals at the head of the allocation priority queue, ahead of the s/sub parameters, which should seat ebx=ca first and drop the excess shuffle bytes. Confirm: size 154 to 152 and first push becomes ebx. Refute: push esi first or size unchanged (hint inert), or c claims a callee-saved register and size grows. Hint only, semantics and mangling identical. */ /* R86: named CL scan cache (orig cl=[esi]/test cl entry 468c87, push ecx helper(c) scan 468ca2, cl=[esi+1]/inc esi/test cl scan advance 468caf and outer advance 468d02, one byte local live CL across visible helper calls; unnamed *s lets VC reload/zero-extend per iteration. Named locals tried were subc/d, ca, cb; scan-cache c only pre-twin homed forms. Declared after ca so ca first claimant ebx. Semantics identical incl empty sub.) */
    char first; /* R154: plain first, register dropped (obj 141 vs orig 152 on xa/c-off/a-off base R148-R153; register first since twin base, plain first never tried). Orig first is pure dl scratch: mov dl,al 0x468ca0, cmp al,dl 0x468cab, no callee-saved seat -- excess claimant weight vs the -11 shortfall and ebx=ca-first push order 0x468c80. Confirm=size grows toward 152, first push ebx, dl=first kept; refute=inert 141 or first homes/spills. */ /* R139: first in helper's own char return type (unsigned char since twin base, obj 154 vs orig 152 push esi first vs orig push ebx=ca 0x468c80; orig dl=helper(*sub) byte claimant cmp al,dl 0x468ca0-ab, no extension). Confirm 152 push ebx first; refute inert 154. Byte values unchanged. */ /* B20R120: first declared at function top, assigned at outer top below (obj 154 vs orig 152, push esi first vs orig push ebx=ca; first named R118/register R119 but always scoped inside the do block as an in-loop initializer). Orig seating ignores live-range scope: ebx=ca pushes first at 0x468c80 although bl is first written deep in the inner loop 0x468cf4, ahead of ebp=sub/esi=s -- claimant priority is function-wide declaration order. A do-scoped first is a weaker claimant class than top-declared ca/c, so s still outranks ca; widening first to function scope (declared after ca/c, dl=first still computed at outer top 0x468c92-0x468ca0, cmp al,dl scan, peel volatile re-call kept) completes the top-level claimant queue in orig order and may seat ebx=ca first, dropping the 2 shuffle bytes. Confirm: 152, first push ebx, dl=first at outer top. Refute: inert 154 push esi first, or first claims a callee-saved register and size grows. Semantics/mangling unchanged incl. empty sub. */
    int diff; /* R157: plain diff, register dropped continuing R154 plain first/R155 plain cb/R156 plain b (obj 141 vs orig 152; register diff since R88, top-scoped R125, plain only R87 old base, never on CSE-off base; orig edi=diff late-born, push edi delayed 0x468c8b, mov edi,esi/sub edi,ebp 0x468cdb, ebx=ca pushed first 0x468c80). Confirm=size toward 152, first push ebx, edi=diff delayed kept; refute=inert 141 or diff homes/spills. Semantics/mangling unchanged. */ /* B20R125: diff declared at function top after ca/c/first, assigned at peel below (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80, edi=diff pushed delayed 0x468c8b after entry test though computed only 0x468cdb; diff always born inside peel block since R87 thru register b R123/plain formals R121-122/top first R120, top-declared diff never). Orig edi claimant is function-wide despite late birth, like ca/bl; completing top queue ca/c/first/diff may seat ebx=ca first dropping 2 shuffle bytes. Confirm 152 first push ebx edi delayed; refute inert 154 push esi first. Semantics/mangling unchanged, no pragma. */
    const unsigned char *b; /* R156: plain b, register dropped continuing R154 plain first / R155 plain cb (141 vs orig 152; register b since R123, top-scoped R126, never plain on current CSE-off base). Orig b pure ecx scratch: mov ecx,ebp 0x468cc0 between peel push/call, mov dl,[ecx+1]/inc ecx 0x468ce0, mov al,[edi+ecx] 0x468cea, ebx=ca pushed first 0x468c80, edi=diff delayed 0x468c8b -- excess claimant weight vs -11 shortfall. Confirm=size toward 152, first push ebx, ecx=b inner kept; refute=inert 141 or b homes/spills. Semantics/mangling unchanged. */ /* B20R127: cb declared function-top after b, inner decl dropped (obj 154 vs orig 152 push esi first; first/diff/b widened R120-R126, cb sole block-scoped local, plain kept). Orig push ebx/ebp/esi, edi delayed 0x468c8b, cb dl preload inner. Confirm 152 push ebx first; refute inert 154. */ /* B20R126: b declared at function top after ca/c/first/diff, assigned in peel condition below (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80; b peel-block-scoped in every dose since a/b form R51 thru register-unsigned R123, plain formals R121-122, top first R120, top diff R125 -- top-scoped b never). Orig b=ecx set 0x468cc0 between peel push/call, preserved across inner helper calls, dl=[ecx+1]/inc ecx 0x468ce0, al=[edi+ecx] 0x468cea, while ebx=ca/ebp=sub/esi=s/edi=diff push order is function-wide despite late births; b was the last dword claimant still block-scoped, widening it completes top queue ca/c/first/diff/b and may seat ebx=ca first dropping 2 shuffle bytes. Confirm: 152, first push ebx, ecx=b inner. Refute: inert 154 push esi first, or b claims callee-saved growing size. Semantics/mangling unchanged, no pragma. */
    unsigned char cb; /* R160 record revert: volatile cb 153->167 vs orig 152 */ /* B20R160: volatile cb, never volatile in any dose (plain R155, register R128; obj 141 vs orig 152). Orig cb is dl preload mov dl,[ecx+1] 0x468ce0, test dl, push edx helper(cb) 0x468cf3-f6, cmp bl,al -- pure scratch in orig, but obj is 11 short with CSE-off/reload forms exhausted R148-R159. Volatile cb forces a slot store at the ++b assignment and reload for test/push each inner iteration, materialising reload bytes toward 152 and reseating ca/c/first claimants. Confirm size grows 141 toward 152, push ebx first; refute inert 141 or overshoot past 152, then drop volatile. Values/order/mangling unchanged, address never taken. */ /* R155: plain cb, register dropped continuing R154 plain first (obj 141 vs orig 152; register cb since R128 on old base, never plain on current base; orig cb pure dl scratch mov dl,[ecx+1] 0x468ce0/test dl 0x468ce4/push edx 0x468cf3, no callee-saved seat, ebx=ca pushes first 0x468c80, edi=diff delayed 0x468c8b); confirm=size toward 152, first push ebx, dl=cb kept; refute=inert 141 or cb homes/spills; semantics identical */ /* B20R128: register hint on top-scoped cb (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80; register cb tried only inner-scoped R89, dropped R98, top scope only since R127 plain). Orig cb is DL preload q[1] 0x468ce0 pushed edx for helper; completing the top-declared register claimant queue ca/first/diff/b/cb may reseat ebx=ca first and drop the 2 shuffle bytes. Confirm: 152, first push ebx, edi delayed. Refute: inert 154 push esi first, or cb claims callee-saved and size grows. Hint only, semantics/mangling unchanged. */
    if ((c = s[0]) == '\0') /* R165: char literal vs numeric zero (obj 141 vs orig 152). Confirm toward 152 push ebx first; refute inert 141. */ /* B20R162: entry assignment-in-condition, separate assign+test in every dose thru subscript R161 (obj 141 vs orig 152). Orig mov cl,[esi]/test cl/jz ret0 0x468c87-8c is one fused load-test seat; c claimant born in the test may reseat push ebx=ca first 0x468c80. Confirm grow toward 152, first push ebx; refute inert 141. */ /* B20R161: subscript entry load, deref form dropped (c = *s in every dose thru grouped ca/c R159 and reverted volatile cb R160; subscript form dosed only as inner diff[b] R105, entry load never). Orig push ebx 0x468c80 first, mov esi,[esp+0x10], mov cl,[esi] 0x468c87, test cl,cl, push edi delayed 0x468c8b, jz ret0. Subscript birth reseeds c/s claimant order toward ebx=ca first and reload bytes toward 152. Confirm size grows 141 toward 152, first push ebx, entry mov cl,[esi]/test cl kept; refute inert 141. Same byte/test/order, mangling unchanged. */ /* R132 */ /* B20R108: explicit ==0 entry test, not !(...) (obj 154 vs orig 152 push esi first; R104 c assignment-in-condition kept, entry test form never varied). Orig mov cl,[esi]/test cl,cl/push edi/jz ret0 0x468c87-8c -- raw byte zero test, no bool node; ! adds conversion claimant beside ca. Confirm 152 push ebx first; refute inert 154. */
        goto ret0;
    /* B20R43: do-while outer + && scan (see below). */
    do {
        /* B20R44: unnamed helper(*sub) in the && scan
           (obj 136 vs orig 152 -- R43 overshot by 20:
           named first + && scan let the compiler prove
           the peel compare helper(*p)==helper(*sub)
           always true at scan exit and delete it).
           Orig keeps the full peel at 468cb7-468cd9:
           *p reloaded zero-extended, helper(*p) in DL,
           helper(*sub) RE-CALLED at 468cc9 (not compared
           against the scan DL), cmp dl,al/jnz advance --
           so the source had no named first for the peel
           to CSE against; the scan DL at 468c92-468ca0
           (helper(*sub) computed once, cmp al,dl in the
           loop) is LICM of the invariant unnamed call
           in the scan condition, as in the B20R32 twin
           base where the peel survived. && scan shape
           and do-while outer from R43 kept (scan bottom
           cl=p[1]/inc/test/jnz call, fallthrough peel;
           advance cl=p[1]/inc/test/jnz outer top).
           Semantics identical. */
        /* B20R48: helper-first scan with && *++p (obj
           155 vs orig 152, push esi vs orig ebx; R47
           register ca inert). Orig scan has no *p test
           at its head: 468ca2 push ecx / call helper(*p)
           / cmp al,dl / jz peel, then bottom advance
           468caf cl=p[1] / inc esi / test cl / jnz back
           to the call -- entry and outer-advance tests
           already guarantee *p nonzero, and scan exit
           on the NUL falls into the peel reload/test
           at 468cb7. Current while(*p && helper!=...)
           p++ puts the *p test first in source order,
           forcing an extra scan-head test/branch the
           orig lacks. Helper-first && *++p mirrors the
           orig order exactly (call, cmp, advance+test
           at bottom; invariant helper(*sub) still
           LICM-hoisted into DL at outer top 468c92).
           && *++p scan was only tried pre-twin with
           named subc/d + volatile apparatus (158),
           never on the current clean do-while base.
           Semantics identical incl. empty sub. */
        /* B20R49: classic inner while + *p-first scan
           (obj 126 vs orig 152; R48 helper-first &&
           scan let the compiler prove the explicit peel
           helper(*p)==helper(*sub) from scan exit and
           delete it, -29 bytes). Orig 468cb7-468cd9 peel
           is the rotated first test of a classic inner
           while(helper(p[q-sub])==helper(*q)): q=sub set
           in ecx between peel push/call (468cc0), first
           test loads p[0]/*sub zero-extended with result
           in DL, edi=p-sub computed only after it passes
           (468cdb), body preloads dl=q[1]/inc ecx/test/
           je found (468ce0), subsequent tests put LHS in
           BL because DL holds the *q preload. Written
           this way the first test is p[q-sub] vs *q, not
           textually the scan-exit equality, so it cannot
           be proven away. Scan restored to *p-first
           while (pre-R48 base kept the peel, 155) with
           unnamed invariant helper(*sub) LICM-hoisted
           into DL at outer top 468c92, cl=p[1] advance.
           ca assignment kept in the condition for the
           ebx/bl claimant (push ebx first). Semantics
           identical incl. empty sub. */
        /* B20R102: scan compare operand order swapped,
           invariant helper(*sub) written LHS (orig outer
           top 0x468c92 xor eax/mov al,[ebp]/push eax/call
           helper(*sub) -> mov dl,al FIRST, then scan
           0x468ca2 push ecx/call helper(c), cmp al,dl --
           sub result is the dl RHS of the byte cmp and
           is computed before the c call; obj 154 vs orig
           152, push esi first through claimant/type/
           scope/goto/pragma/inner-polarity doses, scan
           always written helper(c)!=helper(*sub)).
           LHS-first evaluation + LICM should seat the
           invariant in dl ahead of the scan call and
           emit cmp al,dl, reseeding ca/bl claimant
           toward ebx-first. Call count/values unchanged
           (helper pure, invariant hoisted either way).
           Confirm: 152, first push ebx, cmp al,dl at
           scan; refute: inert 154 push esi first, or
           invariant re-called per scan iteration. */
        /* B20R118: named scan invariant first, assigned
           at outer top (obj 154 vs orig 152, push esi
           first vs orig push ebx=ca; invariant unnamed
           LICM temp in every dose since R44 dropped the
           named first because the peel compare was then
           CSE-proven and deleted, obj 136). Orig computes
           helper(*sub) once into DL at outer top 0x468c92
           (xor eax/mov al,[ebp]/push eax/call, mov dl,al
           0x468ca0) and preserves DL across every scan
           helper(c) call, cmp al,dl 0x468cab -- a named
           byte claimant, not a hoisted temp. The R44
           blocker is gone on the current base: peel RHS
           is a volatile *sub re-call (R59+) and peel LHS
           is named ca (R103), so the peel cannot CSE
           against first or be proven from scan exit.
           Naming first (declared inside the do block,
           after ca/c, live only across the scan so DL is
           free for the peel result) reseeds claimant
           seating toward ebx=ca first. Confirm: 152,
           first push ebx, dl=first at outer top, peel
           re-call kept. Refute: inert 154 push esi first
           (canonicalised to the LICM temp), or peel
           deleted/size moves. Semantics/mangling
           unchanged incl. empty sub. */
        first = /* B20R119: register hint on named scan invariant first (obj 154 vs orig 152, push esi first vs orig push ebx=ca; first named plain only in R118, so it is now the sole named local never hinted -- ca/s/sub/diff carry register, c/cb/b hints tried and dropped R89-R98). Orig dl=first computed at outer top 0x468c92-0x468ca0 and preserved across every scan helper(c) call, cmp al,dl 0x468cab, while ebx=ca pushes first at 0x468c80: first is a real byte claimant in the seating queue, and hinting it completes the claimant set in orig order, reseeding allocation toward ebx=ca first and dropping the 2 shuffle bytes. Confirm: 152, first push ebx, dl=first at outer top, peel volatile re-call kept. Refute: inert 154 push esi first, or first claims a callee-saved register and size grows. Hint only, semantics/mangling unchanged incl. empty sub. */
            Helper00468C60_19((unsigned char)*sub);
        for (;;) { /* R158: scan as for-loop with two breaks, not single-exit &&-while (obj 141 vs orig 152 on x-on/c-off base, plain first/cb/b/diff R154-R157 inert; && scan since B20R43, twin while+break only pre-named-first). Orig scan has TWO exits into the peel: cmp al,dl/jz peel 0x468cab-ad on match, and cl=[esi+1]/inc esi/test cl/jnz scan-head 0x468caf-b5 falling through to peel reload 0x468cb7 on NUL -- separate match/NUL exit blocks, like the separate ret0/found epilogues 0x468d0a/0x468d11. The && form gives the compiler one merged scan exit to share/merge, plausibly part of the 11-byte shortfall. Two-break form mirrors orig exit layout exactly; confirm=size grows 141 toward 152, jz-to-peel plus fallthrough peel kept, peel volatile re-call kept; refute=inert 141 (canonicalised to && form) or peel deleted. Semantics identical incl. empty sub, mangling unchanged. */
            if (Helper00468C60_19(c) == first) /* B20R116: scan casts unsigned like peel/inner, signed kept every dose (orig mov dl,al 0x468ca0 cmp al,dl byte-only; obj 154 push esi). Confirm 152 push ebx; refute inert 154. */
                break;
            if ((c = *++s) == 0) /* B20R113: explicit nonzero scan advance (obj 154 vs orig 152, push esi first vs orig push ebx=ca; explicit tests entry R108, inner cb R111, outer advance R112, scan advance implicit every dose). Orig 0x468caf mov cl,[esi+1]/inc esi/test cl,cl/jnz 0x468ca2 raw byte zero test on CL cache, no bool node beside ca/c; implicit truthiness last conversion claimant in scan loop. Confirm 152, push ebx first, test cl/jnz kept; refute inert 154 push esi or c homed growing. Semantics/mangling unchanged. */
                break;
        }
        /* B20R76: post-scan exit as goto ret0, not return 0
           (obj 154 vs orig 152, first diff entry je disp
           +0xd: orig 0x7c, obj 0x29). Orig has ONE ret0
           block at the very end (468d0a, before found):
           entry je at 468c8c disp 0x7c and peel *s test
           je at 468cbd disp 0x4b both target it. Obj entry
           je disp 0x29 targets a block at +0x37, i.e. the
           compiler merged the entry goto with the separate
           post-scan return-0 epilogue and placed that
           shared block mid-function (after the scan),
           leaving the labelled ret0 as a second copy --
           plausibly the 2 excess bytes. Only the entry
           exit was converted to goto (R58); the post-scan
           exit stayed a plain return in every dose since.
           Making both exits goto the same end-of-function
           label should force the single final ret0 layout
           (entry disp back toward 0x7c, peel disp 0x4b).
           Confirm: size 154->152 and +0xd becomes 0x7c.
           Refute: disp stays 0x29 / size unchanged (block
           placement is frequency-driven, not source-driven).
           Semantics identical incl. empty sub. */
        if (*s == 0) /* B20R114: explicit zero post-scan test (obj 154 vs orig 152, push esi first vs orig push ebx=ca; explicit tests dosed entry R108, inner cb R111, advances R112/R113, this peel-head test implicit in every dose). Orig 0x468cb9 mov al,[esi] / test al,al / jz ret0 0x468d0a raw byte zero test. Confirm: 152, first push ebx, peel test/jz kept; refute: inert 154 push esi first. Semantics identical incl. empty sub. */
            goto ret0;
        {
            /* B20R50: inner ca as in-loop initializer +
               if-break, exact matched-twin 468d50 idiom
               (char ca = helper(*a); if (ca != helper(
               *b++)) ... seats ca in BL, mov bl,al).
               Every dose R35-R49 used assignment to a
               ca declared outside the inner loop (plain/
               register/int, inside outer block or at
               function top) in the while condition;
               obj stays 155 vs orig 152, push esi vs
               orig push ebx. Orig inner: LHS call, push
               edx (*q preload), mov bl,al, RHS call,
               add esp,8, cmp bl,al/je body -- a named
               ca bound at its declaration, then compared
               in a separate if, as in the twin. Peel
               copy of the test lands in DL (ecx=q=sub
               set between push/call 468cc0), rotated
               loop copy in BL because DL holds q[1]
               preload (468ce0). Semantics identical. */
            /* B20R51: inner two-pointer a/b form (obj 155
               vs orig 152, push esi vs orig ebx; R50
               in-loop ca initializer inert). Orig inner
               keeps ecx=q advancing with dl=q[1] preload
               (468ce0) and edi=p-sub constant, loading
               [edi+ecx] (468cea) -- the strength-reduced
               shape of two pointers a=p / b=sub advancing
               together (a-b invariant = p-sub in edi,
               b in ecx), never tried: every dose since
               the twin base wrote the index form
               p[q-sub] explicitly, which seats p as the
               first claimant (push esi). Declaring a/b
               locals for the inner loop changes claimant
               order toward orig ebx=ca first, ebp=sub,
               esi=p, edi=a-b. Peel copy still lands in
               DL, rotated copy in BL (dl=q[1] preload).
               Semantics identical incl. empty sub. */
            /* B20R92: register hint on inner pointer b (obj 154 vs orig 152, push esi first vs orig push ebx, then ebp/esi/edi delayed past entry test). Orig seats b ecx whole inner loop, preserved across helper calls. Hint series covered ca/c/cb/diff and pre-twin p/sub/q, b itself never hinted, sole unhinted local beside s/sub params. Hinting b completes claimant set in orig seating order, may seat ebx=ca first dropping 2 excess shuffle bytes. Confirm: 152, first push ebx, ecx=b inner loop; refute: inert 154 push esi first, or b claims callee-saved extra push/pop. */
            /* B20R126: b declared at function top, see above */ /* B20R123: register b in current unsigned form (obj 154 vs orig 152, push esi first vs orig push ebx=ca 0x468c80; register b R92 was const char* b, plain since R115, unsigned-char since R117, queue since changed by top-declared register first R118-R120 and plain formals R121-R122 -- register+unsigned b untried). Orig b=ecx whole inner loop preserved across helper calls, dl=[ecx+1] preload/inc ecx 0x468ce0, al=[edi+ecx] 0x468cea; hinting b completes claimant set in orig order, may seat ebx=ca first dropping 2 shuffle bytes. Confirm: 152, first push ebx, ecx=b inner loop; refute: inert 154 push esi first, or b claims callee-saved growing size. Hint only, semantics/mangling unchanged incl. empty sub. */ /* B20R117: b unsigned-char pointer, not const char (orig inner byte loads zero-extended: dl=[ecx+1] preload/test/push edx 0x468ce0-f3, al=[edi+ecx] xor eax/mov al/push eax 0x468ce8-ed, byte compares only; obj 154 vs orig 152 push esi first vs orig push ebx=ca, b element type signed char in every dose, unsigned only on ca/c/cb locals and casts). Unsigned element type makes cb preload and diff[b] raw byte values with no sign-extension claimant beside ca, reseeding seating toward ebx=ca first. Confirm 152 first push ebx; refute inert 154. Semantics identical. */ /* B20R115: plain b */ /* B20R107: b born in the peel condition below, not as a declaration initializer (obj 154 vs orig 152, push esi first vs orig push ebx=ca through R106 int-diff; b was a declaration initializer in every dose since the a/b form R51, assignment-in-condition only ever tried for ca/c/cb). Orig sets ecx=q=sub at 0x468cc0, between the peel arg push eax at 0x468cbf and the helper call at 0x468cc2 -- b's live range starts inside the peel expression, after ca's peel assignment begins, so b is a weaker claimant than the declaration-born b that currently outranks ca. Birthing b by comma assignment in the condition mirrors that schedule and should seat ebx=ca first, dropping the 2 shuffle bytes. Confirm: 152, first push ebx, mov ecx,ebp between peel push/call kept. Refute: inert 154 push esi first, or b homed/reloaded growing size. Semantics/mangling identical incl. empty sub. */
            /* B20R56: index inner, no a pointer (obj 154
               vs orig 152, push esi vs orig ebx; R55 t
               copy inert). Orig inner has ONE advancing
               pointer: ecx=q (set from ebp between peel
               push/call, 468cc0), edi=p-sub computed once
               after the peel passes (468cdb), load
               [edi+ecx] (468cea) -- no second pointer is
               ever incremented. Current a/b form (R51+)
               keeps ++a as an extra claimant/instruction
               orig lacks. Writing p[b-t] literally on the
               current explicit-peel advance-first base
               (index form was only tried pre-peel/
               pre-t-copy, B20R38) lets SR seat edi=p-t,
               ecx=b, and drops the a claimant ahead of
               ebx=ca. b=t declared before the peel mirrors
               ecx set before the peel call. Semantics
               identical incl. empty sub. */
            /* B20R59: volatile peel RHS read of *sub
               (obj 141 vs orig 152 after R58 goto-ret0
               merged the entry epilogue, overshooting
               by 11). Orig peel re-calls helper(*sub)
               at 468cc9: xor eax/mov al,[ebp]/push eax/
               call = exactly 11 bytes, cmp dl,al with
               dl=peel LHS result -- the scan's hoisted
               helper(*sub) in DL (468c92-468ca0) is NOT
               reused for the peel compare. Current
               unnamed scan invariant + peel RHS
               helper(*b) with b=sub lets VC7.1 CSE the
               peel call against the scan DL value
               (helper body visible, edx preserved
               across the peel LHS call), deleting that
               11-byte chunk. A volatile read of *sub
               (ebp, orig load [ebp] not [ecx]) forces
               the fresh zero-extended load + re-call
               with identical bytes; volatile was only
               tried pre-twin on subc/inner-LHS (158),
               never on the peel RHS of this base.
               Semantics identical. */
            /* B20R103: peel LHS assigned to named ca
               (obj 154 vs orig 152, push esi first vs
               orig push ebx through R102 scan operand
               swap / R101 inner polarity / R100 x-pragma
               / R95-R99 ca-init, register formals, const
               diff). Orig peel result mov dl,al 0x468cc7
               cmp dl,al 0x468cd7 and inner result mov
               bl,al 0x468cf4 cmp bl,al 0x468cfe: one
               named ca assigned at the peel (live across
               the helper(*sub) re-call, dl preserved by
               the visible helper) then reassigned inner,
               where dl is taken by the cb preload so ca
               lands in bl -- the dl/bl split needs no
               unnamed peel temp. Peel LHS was unnamed in
               every explicit-peel dose R38-R102 (named
               subc/d/r were scan/peel temps on pre-peel
               bases, dropped R37), so ca's first use
               stayed deep in the inner loop and s claimed
               esi ahead of ebx=ca. Assigning ca at the
               peel starts its live range at the outer
               loop head, seating ebx first. Confirm:
               152, first push ebx, peel mov dl,al/cmp
               dl,al and inner mov bl,al kept. Refute:
               inert 154 push esi first, or ca homed in
               ebx at the peel (mov bl,al there) growing
               the shuffle. Byte equality unchanged
               (both sides unsigned char), mangling
               unchanged. */
            b = (const unsigned char *)sub; /* R140: unnamed peel */
            /* R144: peel RHS cast dropped, char==char
               (orig mov dl,al 0x468cc7 / cmp dl,al
               0x468cd7 raw byte compare; cast was
               symmetric only while peel LHS was
               unsigned char ca R103, R140 unnamed
               peel left it the sole asymmetric compare
               vs scan char first R139 / inner uchar
               ca, and it breaks peel for bytes >=0x80
               sign- vs zero-extension). Confirm 152
               push ebx first, cmp dl,al + volatile
               re-call kept; refute inert 154 push esi
               first. Mangling/semantics = orig. */
            if (Helper00468C60_19(
                     (unsigned char)*s) != /* R147: volatile peel LHS read, mirroring volatile *sub RHS (obj 126 vs orig 152 after R144 peel cast drop; orig reloads *s mov al,[esi] 0x468cb7, helper(*s) in DL 0x468cc7, helper(*sub) re-called 0x468ccf, cmp dl,al 0x468cd7). Non-volatile LHS lets VC prove peel == scan result (helper(c)==first, *s==c) and delete the whole peel chunk; volatile LHS is the untried symmetric form (volatile only ever on RHS since B20R59). Confirm: size back toward 152, peel calls + cmp dl,al present; refute: still 126/peel deleted or size overshoots. Semantics/mangling unchanged. */
                Helper00468C60_19(
                    (unsigned char)*
                        (volatile const char *)sub)) /* R164: peel nested-if to guard continue (obj 141 vs orig 152; orig cmp dl,al/jnz outer advance 0x468d02, equal fallthrough inner). Confirm size toward 152 jnz to advance; refute inert 141. Same advance/test. */
                continue;
                /* B20R87: named diff = s - sub inside the
                   peel block (orig mov edi,esi/sub edi,ebp
                   at 468cdb only after the peel cmp passes,
                   nop pad, inner load [edi+ecx] 468cea,
                   push edi delayed to 468c8b after entry
                   test cl). Every other callee-saved
                   claimant is named (ca/c/cb/b locals,
                   s/sub params); edi is an unnamed SR temp
                   from s[b-sub]. Named offset only tried
                   pre-twin R7 (lea rebuild, homed base);
                   a/b R51 and index R56+ never named it.
                   Declaring diff last, inside the peel
                   block, should seat edi as the final
                   claimant with delayed push and give the
                   [edi+ecx] inner load directly.
                   Semantics identical: b[diff]==s[b-sub]. */
                /* B20R88: register diff edi claimant (orig push edi delayed 0x468c8b, edi=esi-ebp 0x468cdb after peel, inner mov al,[edi+ecx] 0x468cea; ca/c/b/cb/s/sub all named/hinted, R87 named diff plain, hint never on offset). Seats edi=diff final claimant. */
                diff = (int)s; diff -= (int)sub; /* B20R125: assignment to top-declared diff, see decl above */ /* B20R109: diff born as s copy then compound-subtract (obj 154 vs 152 push esi first vs orig push ebx; prior diff doses single-expression birth; orig mov edi,esi/sub edi,ebp). Confirm 152 push ebx first; refute inert 154. */ /* B20R106: diff as integer subtraction, not pointer difference (obj 154 vs orig 152, push esi first vs orig push ebx=ca; diff claimant axes were named R87 / register R88 / const R99 / subscript-order R105, always born from pointer-typed s-sub). Orig edi is a raw dword value: mov edi,esi / sub edi,ebp at 0x468cdb, then SIB base in mov al,[edi+ecx] 0x468cea -- no pointer-difference claimant ever exists. Birthing diff from integer casts makes it a plain int claimant from birth, reseeding callee-saved seating toward ebx=ca first. Confirm: 152, first push ebx, edi=esi-ebp and [edi+ecx] kept. Refute: inert 154 push esi first (canonicalised to same IR) or size moves. Value identical for all s/sub, semantics/mangling unchanged. */ /* B20R99: const write-once diff, edi claimant (obj 154 vs orig 152; register diff R88, plain diff R87, const never; orig push edi delayed 0x468c8b, edi=esi-ebp 0x468cdb, mov al,[edi+ecx] 0x468cea). Immutable offset claimant reseeds callee-saved seating toward ebx=ca first. Confirm 152 push ebx first; refute inert 154. Semantics identical. */
                /* B20R127: cb decl moved to function top. */ /* B20R98: drop register cb on R95-R97 base, orig cb DL-only no callee seat, ebx=ca pushes first, obj154 orig152. Confirm 152 push ebx first; refute inert. */ /* B20R89: register cb (obj 154 vs orig 152, push esi vs orig ebx; register diff R88, named diff R87, goto ret0 R76 kept, cb scope/condition/type doses R80-R85, hint never tried). Orig dl=cb preload/test/push edx in inner loop while ebx=ca pushes first; hinting cb as a byte claimant beside register ca reseats inner-loop priority, which may seat ebx=ca first and drop excess shuffle. Semantics identical. */ /* R85: unsigned char cb (orig mov dl,[ecx+1]/test dl/je found, push edx raw for helper(cb) at 468cf3, byte compares only; signed char cb through R80-R84 scope/condition doses may force sign-extension claimant vs ca unsigned char -- type axis after R84 scope dose, semantics identical) */
                for (;;) {
                    /* R81: cb = *++b (orig 468ce0: mov
                       dl,[ecx+1] / inc ecx / test dl /
                       je found -- preload-then-inc is the
                       scheduling of a pre-increment deref
                       bound to named cb; separate b[1]/++b
                       statements R80 still mismatch and
                       *++q was only tried unnamed R38). */
                    if ((cb = *++b) == 0) /* B20R111: explicit inner cb compare (obj 154 vs 152 push esi first vs orig push ebx=ca; implicit negation since R83, explicit only entry R108; orig inner test dl/jz 0x468ce0). Confirm 152 push ebx first; refute inert 154. */ /* R83: cb assignment in condition (orig mov dl,[ecx+1]/inc ecx/test dl/je found: preload, inc, test as one condition expression; separate cb=*++b statement + if(!cb) R81 lets scheduler split inc/test or reload cb) */
                        goto found;
                    /* B20R101: inner branch polarity --
                       equal-continue / fallthrough break,
                       not unequal-break (orig cmp bl,al
                       / je inner head 0x468d00, mismatch
                       falls through to advance cl=[esi+1]
                       0x468d02; obj 154 vs orig 152, push
                       esi first vs orig push ebx through
                       claimant/type/scope/goto/pragma
                       doses, inner test always written
                       as != break). Writing the equal
                       case as the taken branch mirrors
                       orig block layout directly and
                       reseeds ca/bl claimant seating
                       toward ebx-first, dropping the 2
                       shuffle bytes. Call order/values
                       unchanged. Confirm: 152, first
                       push ebx, cmp bl,al/je inner head.
                       Refute: inert 154 push esi first,
                       or jne-to-advance layout. */
                    /* B20R105: inner load written diff[b], SIB base/index swapped (obj 154 vs orig 152, push esi first vs orig push ebx=ca; operand-order doses were scan compare R102 and inner polarity R101, subscript order never swapped). Orig inner load is mov al,[edi+ecx] 0x468cea: edi=diff is the SIB base, ecx=b the index, while b[diff] seats b as base claimant ahead of ca. diff[b] is the identical address/value with diff written as base, mirroring orig claimant roles toward ebx=ca first. Confirm: 152, first push ebx, mov al,[edi+ecx] kept. Refute: inert 154 push esi first (canonicalised). Semantics/mangling unchanged. */
                    ca = (unsigned char)Helper00468C60_19(
                             (unsigned char)diff[b]); /* R167: inner ca call result bound in own statement before compare, assignment-in-condition before (obj 141 vs orig 152; orig mov bl,al between calls 0x468cf4, cmp bl,al); confirm size toward 152, push ebx first; refute inert 141. */
                    if (ca ==
                        (unsigned char)Helper00468C60_19(cb))
                        continue;
                    break;
                }
        }
    } while ((c = *++s) != 0); /* B20R112: explicit nonzero outer advance (obj 154 vs orig 152, push esi first vs orig push ebx=ca; explicit ==0 dosed entry R108 and inner cb R111, outer advance implicit in every dose, scan advance untouched). Orig 0x468d02 mov cl,[esi+1]/inc esi/test cl,cl/jnz 0x468c92 is a raw byte zero test, no bool node beside ca/c claimants. Confirm: 152, first push ebx, advance test cl/jnz kept. Refute: inert 154 push esi first, or c homed/reloaded growing size. Semantics identical. */
ret0:
    return 0;
found: /* B20R77: found exit via end label after ret0, orig tail order ret0 468d0a then found 468d11; sole plain return left after R76 goto-ret0 */
    return (char *)s;
}
#pragma optimize("x", off) /* B20R100 restore: following units unaffected */
#pragma optimize("s", off) /* R134 restore: following units unaffected (R124 xs leak) */
#pragma optimize("i", off) /* B20R129: restore i, following units unaffected */
#pragma optimize("a", off) /* R138 restore: following units unaffected */
#pragma optimize("w", off) /* R4 restore */
#pragma optimize("c", on) /* R149 restore: following units unaffected */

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
/* R34W30: m_28/m_2c as a second (non-polymorphic)
   base, forceinline throw() ctor storing m_2c then
   m_28 (exact size 144; only diff is store order:
   obj m_2c, vptr imm at +0x77, m_28 at +0x7d vs orig
   m_2c/m_28/vptr-last). Every member form (plain
   ints both mem-init orders, split-phase, pair
   member/local/ctor/copy/union) lets the scheduler
   interleave the derived vptr store between the two
   member stores, because vptr is set after the
   first base and before/among member inits. A
   second base must be fully constructed before the
   derived vptr store, so both stores precede it as
   orig. Second base was only tried pre-size-fix
   (B18R9: mem-init m_28/m_2c, plain dtors, outlined
   ctor, 153 with the state -1 store); in the current
   context (helper throw() R12, nothrow hierarchy,
   inline-in-class ctor) with a nothrow forceinline
   second-base ctor no EH state transition should
   return. Layout unchanged: base 0x28 + pair at
   0x28/0x2c, total 0x30. EH risk: credited funclet
   0x4b1ca0 (temp cleanup) state map. */
struct CMem0049B060 {
    int m_28;
    int m_2c;
    /* B20R35: parameter order swapped to (b, a)
       (exact size 144, only arg-load/store order
       swapped: obj loads a=[esp+0x30] first, stores
       [esi+0x28], then b/[esi+0x2c]; orig loads
       b=[esp+0x34] into EAX first, a=[esp+0x30]
       into EDX, stores [esi+0x2c]=eax then
       [esi+0x28]=edx, vptr last). Body already
       assigns m_2c=b then m_28=a, yet the scheduler
       loads/stores in parameter declaration order
       a-then-b; making b the first parameter (call
       site below passes (b, a)) mirrors orig's
       first-loaded arg. Semantics identical. */
    /* B20R36: mem-initializer list m_2c(b), m_28(a)
       instead of body assignments (exact size 144;
       B20R35 param swap inert: obj still loads
       a=[esp+0x30] first/stores [esi+0x28], then b/
       [esi+0x2c], orig loads b=[esp+0x34]->eax,
       a=[esp+0x30]->edx, ecx=EH prev, stores
       [esi+0x2c]=eax, [esi+0x28]=edx, vptr last).
       Body assignments are scheduled in member
       declaration order m_28,m_2c regardless of
       statement/parameter order; a mem-init list
       written m_2c first is the untried form on
       this second base (pair/plain-member mem-init
       predates the second-base vptr fix) and should
       emit the b load/store first as orig.
       Semantics identical. */
    __forceinline CMem0049B060(int b, int a) throw()
        : m_2c(b), m_28(a)
    {
    }
};

struct CUnk0049B060 : CUnk0049B000, CMem0049B060 {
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
    /* R34W30: plain int members removed; m_28/m_2c
       now live in the CMem0049B060 second base above
       at the same offsets 0x28/0x2c. */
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
    /* R33W27: both plain ints mem-initialised with the
       init list REVERSED (m_2c before m_28; split-phase
       B20R32 obj still interleaves: m_2c store, vptr imm
       at +0x77, m_28 store at +0x7d vs orig m_2c/m_28/
       vptr-last). Both-mem-init in declaration list
       order (B20R31) interleaved the same way; reversed
       list order on plain-int members was never tried
       (pair mem-init list B19R14 is a different shape).
       MSVC schedules member-init stores in list order
       as a hint despite declaration-order semantics, so
       listing m_2c first should emit m_2c, m_28, then
       the vptr store last as orig. Layout/semantics
       unchanged. */
    __declspec(noinline) CUnk0049B060(int a, int b)
        : CUnk0049B000(CStrExc19(g_sz004C0224, 0xe)),
          CMem0049B060(b, a) /* B20R35: see CMem param order above */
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
        /* B20R32: split construction phases -- m_28
           mem-initialised above, m_2c assigned here in
           the body. Asm evidence: orig tail loads
           eax=b / edx=a / ecx=EH-prev then stores
           [esi+0x2c]=eax, [esi+0x28]=edx, vptr imm
           LAST; obj (both plain ints mem-initialised,
           R31) stores m_2c, vptr, m_28 (+0x77 c7 06
           vptr vs orig 89 56, +0x7d 89 56 vs orig
           02 4c) -- the scheduler interleaves the
           vptr store between the two mem-init stores.
           Every prior form kept both stores in one
           phase (both mem-init, both body, pair
           member/local/ctor/copy). Putting m_2c in
           the body phase sequences its store after
           the member-init phase, so the vptr store
           should schedule after both member stores
           as orig, with b still loading eax first.
           Semantics identical. */
        /* R33W27: body assignment removed; both stores
           are mem-inits in reversed list order above. */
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
