// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 worker 43: 34 unchecked functions in
// 0x0048d950-0x00496f60. Class names are placeholders encoding
// the function address. Families: LZMA encoder core (register-arg,
// closest plain C++), matrix->quaternion, CPlayer packet builders,
// client-join, CConsole + std::map<string,ConsoleVariable_s*>
// instantiations, CNetGame ctor/init/shutdown/restart + sync/RCON
// packet handlers, zone/object senders. Each function is verified
// byte-identical against asm/text/func_XXXXXXXX.s in CI before it
// is recorded in config/matched.txt.
// Decompiled samp-server functions, batch 10 worker 43 part 1:
// 0x0048d950-0x0048f710. Families: LZMA encoder core
// (LzmaEnc.c shapes: GetOptimumFast, FillDistancesPrices,
// CodeOneBlock, FinishInit), matrix-to-quaternion, and SA-MP
// CPlayer-like packet/broadcast members (m_d5 = player id).
//
// 0x48d950 takes the encoder in ebx (register argument, plain
// ret with one stack arg) and cannot be produced byte-identical
// from plain VC7.1 C++; it is written as the closest cdecl
// equivalent with the register argument explicit. The other
// LZMA functions take the encoder on the stack (cdecl) but call
// register-argument helpers, so their call setups will differ.
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)

extern "C" double sqrt(double x);
#pragma intrinsic(sqrt)
extern double Helper43a004A24BC(double x, double y); // copysign
extern char *Helper43a004A1970(char *dst, const char *src,
                               unsigned int n); // strncpy

#ifdef _MSC_VER
typedef unsigned __int64 U64_43a;
#else
typedef unsigned long long U64_43a;
#endif

struct CEnc43a {
    char _raw[0x3bb00];
    unsigned int Method0048DD00(); // ecx=enc at orig call sites
};

#define EI43a(p, o) (*(int *)((char *)(p) + (o)))
#define EU43a(p, o) (*(unsigned int *)((char *)(p) + (o)))
#define EB43a(p, o) (*(unsigned char *)((char *)(p) + (o)))
#define EW43a(p, o) (*(unsigned short *)((char *)(p) + (o)))
#define EP43a(p, o) ((void *)((char *)(p) + (o)))

extern unsigned int g_004BF13C43a[]; // state transition table base
extern unsigned int g_004BF16C43a[];
extern unsigned int g_004BF19C43a[];
extern unsigned int g_004BF1CC43a[];

// LZMA helpers (register arguments in orig; eax/ecx ones
// declared static, the rest plain cdecl here)
static void Helper43a0048BDA0(void *rc); // eax=rc
static void Helper43a0048C230(void *lenEnc); // edx=lenEnc
// Batch 17 R9: volatile first params on the two price
// helpers (orig 0x48dde0 call eax=i-v, ecx=bits, push probs,
// push pricesBase; obj value/probs pushed, prices in edi,
// enc=esi, +40 -- volatile-param lever to pin eax/ecx).
// Batch 18 R11: R10 plain-param/C1A0-order lever
// REVERTED to the R9 volatile-param form (R10 obj
// +88); fresh lever is register enc in Func0048DDE0
// below (orig enc=ebp, pricesBase=esi, i=edi).
// B19R3: __fastcall dummies for C1E0/C1A0 (orig
// LTCG register args: C1E0 eax=value/ecx=bits +
// 2 pushes, C1A0 ecx=6/edx=i/edi=probs/esi=
// pricesBase + 0 pushes; cdecl dummies pushed
// all 4 args at both sites, caller obj +88).
// fastcall puts bits/sym in ecx/edx and drops
// two pushes + the add-esp at each site.
// B19R4: fastcall dummies inert (obj +88 same
// as cdecl); revert to cdecl + lp/prices[i] form
// below (best-known +12 in R18R6 context).
// B19R5: C1E0 dummy params plain (volatile dose
// from the +88 context; lp+prices[i] form now
// obj +12, dummy-side plain params may let the
// caller drop slot reloads toward orig).
struct CDummy43aC1E0 { /* B20R78: thiscall dummy for
    0x48c1e0 (asm call site 0x48de00: ebx=b, ecx=bits
    shift count, edx=v, mov eax,edi / push esi
    pricesBase / sub eax,edx value / sub edx,ebx /
    lea edx,probs / push edx / call, add esp,8 --
    LTCG eax=value, ecx=bits, 2 pushes). Cdecl dummy
    pushes all 4 args; fastcall (B19R3, inert in old
    context) seats ecx=value/edx=bits, forcing movs
    around the shift. Thiscall with this=bits seats
    ecx=bits exactly (already the shift register, no
    move) and pushes only prices/probs/value:
    orig sequence + push eax, add esp,0xc. Sole
    caller is Func0048DDE0; dummy is not a unit. */
    unsigned int __fastcall Method(unsigned int value, void *probs,
                        void *prices); /* B20R82: fastcall member (this=bits in ecx, value in edx, only probs/prices pushed, add esp,8 as orig 0x48de26; thiscall form pushed value too) */
};
// Batch 18 R12: C1A0 plain params only, C1E0 volatile
// kept (orig C1E0 push pricesBase/probs eax/ecx, C1A0
// no pushes ecx=6/edx=i/edi=probs/esi=pricesBase; both
// volatile and both plain both obj +88).
static unsigned int __fastcall Helper43a0048C1A0( // B20R10F: fastcall C1A0 only (pointer args inert obj +12; orig ecx=6/edx=i/edi=probs/esi=pricesBase no pushes, fastcall drops push pair+add-esp in loop2 toward orig)
    unsigned int bits, unsigned int sym, void *probs, void *prices);
static unsigned int Helper43a0048C4F0(CEnc43a *enc,
                                      unsigned int *out); // esi=enc
static void Helper43a0048C4D0(CEnc43a *enc, unsigned int len); // eax,ecx
// Batch 17 R2: register-arg statics, parameter order from the
// orig call sites in 0x48e0b0 (BF20 eax=rc/edi=prob/push bit;
// BF80 eax=sym/push rc; BFC0 eax=sym, stack rc/probs/match;
// C110/C150 eax=bits, stack rc/probs/sym; BED0 eax=bits).
static void Helper43a0048BF20(void *rc, void *prob, int bit);
static void Helper43a0048BF80(unsigned int sym, void *probs,
                              void *rc); // eax=sym, ebx=probs
static void Helper43a0048BFC0(unsigned int sym, void *rc,
                              void *probs, unsigned int match);
static void Helper43a0048C110(unsigned int bits, void *rc,
                              void *probs, unsigned int sym);
static void Helper43a0048C150(unsigned int bits, void *rc,
                              void *probs, unsigned int sym);
static void Helper43a0048BED0(unsigned int bits);
// Batch 18 R10: C490 dummy params reordered
// (len,lenEnc,enc,prices,fast,rc) (orig eax=len-2,
// ebx=lenEnc, ecx=enc, stack prices/fast/rc; old
// order, obj -31).
static void Helper43a0048C490(unsigned int len, void *lenEnc,
                              CEnc43a *enc, void *prices,
                              int fast, void *rc);
extern unsigned int Helper43a0048C780(CEnc43a *enc,
                                      unsigned int pos,
                                      unsigned int *backRes);
static unsigned int Helper43a0048DD50(CEnc43a *enc,
                                      unsigned int pos); // ebx,ecx
extern void Helper43a0048DD90(CEnc43a *enc);
extern void Helper43a0048DDE0(CEnc43a *enc);

// ---- 0x0048e760 (LZMA encoder FinishInit, cdecl) ----
// Batch 18 R6: register enc param (orig enc=esi, 0x44
// store before push edi/lea rc; plain param hoisted
// push+lea above it, same size).
void Func0048E760(CEnc43a *const enc) /* R149: plain-const enc, register hint dropped (orig xor ebp,ebp +0x3, enc=esi one load 0x48e765 never reseated, [esi+0x44]=ebp before push edi, i=ebx; obj 303 exact seat-swap zero=ebx/i=ebp; register+const since R125, plain only pre-const). Confirm 303 i=ebx/zero=ebp; refute inert seat-swap) */ /* B20R125: const enc param, register kept (orig/obj 303, enc=esi single load [esp+0x10] 0x48e765 never reseated, zero=ebp xor +0x3, i=ebx, [esi+0x44]=ebp before push edi; obj zero CSE wins ebx/i=ebp/push edi hoisted through R124 plain-probs. Register/plain enc toggled R30-R82, const never on enc itself; write-once esi claimant may reseat colouring i=ebx/zero=ebp. Top-level const not mangled. Confirm xor ebp +0x3 size 303; refute inert seat swap) */ /* B20R82: register enc in upstream prob-init/signed-i/i-born-at-decl context (asm xor ebp,ebp zero +0x3, enc=esi, [esi+0x44]=ebp before push edi, i=ebx; obj zero CSE wins ebx, i=ebp, push edi hoisted, R78-R81 inert; register enc R36/R51 predate upstream form R78, signed i R81) */ /* B20R51: plain enc in probInit/i-reuse/mask58 context (asm enc=esi from stack arg, zero=ebp xor at +0x3, i=ebx mov ebx,12, [esi+0x44]=ebp before push edi; obj zero CSE wins ebx, i=ebp, push edi hoisted). Register enc R36 predates probInit R46, i-reuse-to-tail R49 and i-before-probInit R50 (all inert); enc is first claimant ahead of i, dropping it in current context may reseat i=ebx/zero=ebp. Not mangled. */ /* B20R36: register enc in literal-zero/register-i context (asm push ebx/push ebp/xor ebp,ebp, enc=esi, [esi+0x44]=ebp before push edi, i=ebx mov ebx,12 after prob leas; obj xor ebx,ebx zero CSE wins ebx, i=ebp, push edi hoisted). Register enc was dropped R30 while a named zero43 claimant existed; with literal-0 CSE (R31) and register i (R35) the enc claimant seating esi first may leave ebx to i and ebp to zero. Not mangled. */ /* B20R30: plain enc param (CI +0x3 orig ed xor ebp,ebp vs obj db xor ebx,ebx, +0x9 orig mov [esi+0x44],ebp before push edi vs obj push edi hoisted; zero43 keeps winning ebx over i). Prior axes worked on i/zero43/spec claimants, decl order, signedness, scoped/derived zero43, head overlay -- enc was always the register param, first claimant ahead of i. Dropping it may let i claim ebx first and zero43 ebp, sinking push edi below the 0x44 store. Not mangled, semantics identical. */
{
    // Batch 17 R5: rc declared last + comma sequence (orig
    // store 0x44, push edi, lea rc, stores 0x34..; R3/R4 both
    // hoisted push+lea above the 0x44 store, same size).
    // Batch 18 R2: loop locals declared after the rc-init
    // call (orig push edi after the 0x44 store, edi=0x400
    // only in the fill loop; top decls hoisted push+lea).
    // Batch 17 R7: no rc local, plain first store (orig mov
    // [esi+0x44],ebp at +0x9 before push edi/lea eax,[esi+0x98];
    // R6 volatile store still had push edi+lea hoisted above
    // it, same size -- the rc local's lifetime forced edi's
    // save early; orig source passes &enc->rc inline).
    // Batch 17 R8: 0x44 store last in source order (orig
    // mov [esi+0x44],ebp at +0x9 before push edi/lea eax;
    // R7 0x44-first still had push+lea hoisted above it,
    // same size -- scheduling flips with source order).
    // Batch 17 R9: rc local declared between the 0x44 store
    // and the 0x34..0x40 stores (orig mov [esi+0x44],ebp,
    // push edi, lea eax,[esi+0x98], stores, call; R8
    // 0x44-last still hoisted push+lea above all stores,
    // same size, only those 7 bytes differ).
    // Batch 18 R1: volatile-cast first store (orig mov
    // [esi+0x44],ebp before push edi/lea rc; obj hoisted
    // push+lea above it, same size, 7 bytes differ).
    // Batch 18 R3: comma sequence in the rc initializer
    // (orig mov [esi+0x44],ebp before push edi/lea rc;
    // volatile store still had push+lea hoisted above it).
    // Batch 18 R4: rc declared first, assigned after the
    // 0x44 store (orig mov [esi+0x44],ebp, push edi, lea
    // eax,[esi+0x98]; comma-initializer still hoisted).
    // B19R12: i/j/count declared before rc/stores
    // (orig zero=ebp, counter i=ebx, 0x44 store
    // before push edi/lea rc; rc-first decls gave
    // zero=ebx, i=ebp, lea hoisted above the 0x44
    // store, same size -- first-declared claimant
    // may take ebx and leave ebp for the zero)
    register int i = 0; /* B20R81: signed i in upstream prob-init context (asm xor ebp,ebp zero +0x3, [esi+0x44]=ebp before push edi, i=ebx mov ebx,12 after prob leas; obj zero CSE wins ebx, i=ebp, push edi hoisted, i-born-at-decl R79/register-count R80 inert). Signed i was only tried R17 in the named-zero43/down-counter era and dropped for unsigned R40 before the upstream indexed form R78; upstream LzmaEnc_Init counters are int, and signed i changes its allocator class vs the zero CSE in current context, may seat i=ebx/zero=ebp. Later i<count converts to unsigned as before, values identical. */ /* B20R79: i born at decl, live across head stores + rc call (asm xor ebp,ebp zero +0x3, [esi+0x44]=ebp before push edi, i=ebx mov ebx,12 after prob leas; obj zero CSE wins ebx, i=ebp, push edi hoisted, upstream form R78 inert). I was born at the for-init after the rc call while zero CSE lives across it, outranking i for ebx; birthing i=0 here (for-init dropped below) makes i call-crossing and first claimant, may seat i=ebx/zero=ebp and sink push edi. Same values. */ /* B20R40: unsigned i in register-enc/literal-zero/chained-zero context (asm xor ebp,ebp zero, i=ebx mov ebx,12, dec ebx/jnz fill; obj xor ebx,ebx zero wins ebx, i=ebp, push edi hoisted). Signed i dates to R17 when a named zero43 claimant existed; every context change since (literal zero R31, register i/enc R35/R36, chained assignment R39 inert) kept signed i. Unsigned counter changes i allocator class vs the zero CSE and may seat i=ebx/zero=ebp. */ /* B20R35: register i in literal-zero context (asm push ebx/push ebp/xor ebp,ebp, enc=esi, [esi+0x44]=ebp before push edi, mov ebx,12 after prob leas; obj xor ebx,ebx zero CSE wins ebx, i=ebp, push edi hoisted). Register i was only tried with a named zero43 variable claimant; now zero is literal-0 CSE, so the register claimant on i (live through fill loop) should claim ebx first and leave ebp to the zero, sinking push edi below the 0x44 store. */ /* R33: plain i, init at fill loop below (asm mov ebx,12 after prob leas, zero=ebp xor at +0x3, [esi+0x44] store before push edi; register i + early i=12 obj xor ebx zero wins ebx, push edi hoisted). Late plain-i birth may seat i=ebx/zero=ebp. */ /* B20R22: register i in the scoped-zero43 context (obj xor ebx,ebx + push edi/lea hoisted vs orig xor ebp,ebp +0x3, mov [esi+0x44],ebp +0x9 before push edi; register-i combos B20R12-R18 all had the long-lived outer zero winning ebx by use priority, and plain i + scoped short-lived zero43 B20R21 still kept the seat swap). Now zero43's live range is only the five stores, so the register claimant on i (live through the fill loop) should finally take ebx first and leave ebp for zero43, sinking push edi below the 0x44 store. */ /* B20R20: plain i + plain zero below (register hints on i/zero in every combo B20R12-R18 kept zero=ebx/i=ebp seat swap, obj xor ebx + push edi/lea hoisted vs orig xor ebp, mov [esi+0x44],ebp before push edi; dropping both hints lets allocator priority alone seat loop counter i=ebx and zero=ebp) */ /* B20R17: signed i, zero register/uninit-i placement kept (orig xor ebp,ebp at +0x3, mov [esi+0x44],ebp at +0x9 before push edi/lea rc; obj xor ebx,ebx + push edi/lea hoisted, zero seated ebx and i ebp). Register-hint placement, decl order and initialized-vs-uninitialized axes B20R12-R16 all kept i unsigned and zero kept winning ebx by use priority; signedness is the untried type lever -- a signed counter (dec/cmp in the fill loop, i only ever 12..1) changes i's allocator class/weight vs unsigned zero, which may seat i=ebx and zero=ebp and sink push edi below the 0x44 store. */ /* B20R16: i declared uninitialized, assigned 12 after the zero stores below (orig xor ebp,ebp at +0x3, mov [esi+0x44],ebp at +0x9 before push edi/lea rc; dual register i-then-zero B20R15 still seated zero=ebx with push edi/lea hoisted, CI +0x3 db vs ed, +0x9 57 vs 89 -- i keeps first declaration claim on ebx but its value materializes late, so zero's xor ebp and the 0x44 store emit first and push edi sinks below them; initialized-vs-uninitialized placement untried) */ /* B20R14: register hint moved
       from zero to i, zero plain (orig xor ebp,ebp at +0x3 then
       mov [esi+0x44],ebp at +0x9 before push edi/lea rc; obj
       xor ebx,ebx + push edi/lea hoisted -- B20R12 register zero
       made zero the first claimant taking ebx and i ebp, the
       exact seat swap; hinting i instead makes i the first
       claimant for ebx, leaving ebp to plain zero, which may
       also sink push edi below the 0x44 store as orig) */
    /* R33: i=12 moved to for-init */ /* B20R18: i assigned BEFORE zero is
       initialized (orig xor ebp,ebp +0x3, mov
       [esi+0x44],ebp +0x9 before push edi/lea; obj
       xor ebx,ebx, zero=ebx/i=ebp seat swap). Prior:
       register/decl-order/init axes R12-R17 all had
       zero's value born before i's (i uninit or
       assigned after the stores), so zero won ebx by
       first materialisation. Birthing i's value first
       makes i the first callee-save claimant (ebx)
       and zero second (ebp); mov ebx,12 can sink
       below the zero stores since i is unused until
       the fill loop. Signed i R17 kept. */
    /* B20R28: dead outer zero decl dropped (CI +0x3 orig ed xor ebp,ebp vs obj db xor ebx,ebx, +0x9 orig mov [esi+0x44],ebp before push edi vs obj push edi/lea hoisted). Prior axes worked on i/zero43/spec claimants, but the scoped zero43 (R21) left this outer zero as a dead declaration still sitting in decl order ahead of zero43; removing the dead claimant entirely may reseat i=ebx/zero43=ebp and sink push edi below the 0x44 store. zero was unused, semantics identical. */
    /* B20R72: top i=12 dropped, single i birth at the
       fill loop after the prob leas (asm xor ebp,ebp
       zero at +0x3, [esi+0x44]=ebp before push edi,
       lea ecx/lea eax then mov ebx,12; obj xor ebx,ebx
       zero CSE wins ebx, i=ebp, push edi hoisted, byte
       mismatch +0x3). The early i=12 (R37, register-enc
       context) predates plain enc R51, mask54-in-i R52
       and no-probInit R55; i now also lives to the final
       [0x54] store, so a single late birth mirroring
       orig mov order may finally seat i=ebx/zero=ebp
       without the dead early materialisation competing
       in colouring. Same values. */
    { /* B20R21: scoped short-lived zero43 for the five stores
       (orig xor ebp,ebp +0x3, mov ebx,12, mov [esi+0x44],ebp
       +0x9 before push edi/lea rc; obj xor ebx,ebx, i seated
       ebp, push edi/lea hoisted). Prior axes were register
       hints on i/zero in every combo, decl order, signed i,
       init placement and plain/plain R20 -- all kept zero
       winning ebx by use-count/live-range priority over i.
       Scoping the zero to just these stores (outer zero decl
       goes dead) shortens its live range below i's, which
       spans the fill loop, so i should claim ebx first and
       zero43 take ebp, sinking push edi below the 0x44 store.
       Scope/lifetime shortening is untried here. */
        /* B20R24: signed int zero43 with signed EI stores
           (orig xor ebp,ebp +0x3, mov [esi+0x44],ebp +0x9
           before push edi/lea rc; obj xor ebx,ebx, push edi/
           lea hoisted, zero wins ebx and i takes ebp).
           Prior axes: register hints on i/zero in every
           combo, decl order, signed i, init placement,
           scoped short-lived zero43, register i in scoped
           context -- all kept the seat swap with zero43
           unsigned. Signedness of the zero local itself
           (and of the five stores) is untried: a signed
           claimant changes zero43's allocator class/weight
           vs the signed loop counter i, which may finally
           seat i=ebx first and zero43=ebp, sinking push
           edi below the 0x44 store. Values identical. */
        /* B20R31: literal 0 stores, no zero local (asm: xor
           ebp,ebp zero CSE live to final [0x18]/[0x1c]/[0x30]
           stores and count cmp, i=ebx mov ebx,12 after rc call;
           obj zero43 variable wins ebx, i=ebp, push edi hoisted
           above [esi+0x44] store). Orig zero is compiler CSE of
           literal 0, lower allocator priority than named i. */
        /* B20R32: direct EI43a literal stores, no head-pointer
           local (asm enc=esi, [esi+0x44]=ebp before push edi,
           zero=ebp, i=ebx; obj xor ebx,ebx zero wins ebx and
           push edi hoisted above [esi+0x44] store). The head
           local added with literal-zero R31 is an extra
           claimant coalesced with enc; orig stores are plain
           [esi+off] off enc itself. Removing it may reseat
           i=ebx/zero=ebp and sink push edi. */
        /* B20R39: chained zero assignment, innermost 0x44
           first (asm xor ebp,ebp zero, mov [esi+0x44],ebp
           before push edi/lea rc, then 0x34/0x38/0x3c/0x40
           stores, i=ebx mov ebx,12 after prob leas; obj
           xor ebx,ebx zero CSE wins ebx, i=ebp, push edi
           hoisted). Five separate literal stores make the
           zero CSE a high-use claimant winning ebx; a
           single chained assignment expression (nested
           right-to-left, so store order stays
           0x44,0x34,0x38,0x3c,0x40 as orig) makes the
           zero an assignment-result temp with lower
           allocator priority, which may seat i=ebx and
           zero=ebp and sink push edi below the 0x44 store.
           Same values/stores, semantics identical. */
        /* B20R77: head zero stores unchained in orig order
           (asm xor ebp,ebp +0x3, [esi+0x44]=ebp +0x9 before
           push edi/lea rc, then 0x34/0x38/0x3c/0x40 stores,
           i=ebx mov ebx,12 after prob leas; obj same size
           303, zero CSE wins ebx, i=ebp, push edi hoisted,
           spec-late R76 inert). Chained head assignment
           dates to R39, predating plain enc R51, no-probInit
           R55, single i birth R72 and tail unchain R75; the
           nested assignment-result temp is a zero claimant
           born at the very first store, ahead of i. Separate
           literal stores in orig order (as tail R75) remove
           that temp claimant in current context, which may
           seat i=ebx/zero=ebp and sink push edi below the
           0x44 store. Same values/order, semantics identical. */
        EI43a(enc, 0x44) = 0; /* B20R103: first head zero store from i (orig 303, xor ebp,ebp +0x3, [esi+0x44]=ebp before push edi, i=ebx mov ebx,12 after prob leas; obj 303 zero CSE wins ebx/i=ebp/push edi hoisted through R102). All prior forms stored literal 0 at 0x44, making the zero CSE the first/high-use claimant; i is 0 here (born at decl R79, signed R81), so sourcing this one store from i makes i a use at the head store while the remaining literal-zero CSE is a separate claimant -- may seat i=ebx/zero=ebp and sink push edi. Confirm: size 303, i=ebx in prob loop, zero=ebp at 0x34..0x40/tail stores; refute: seat swap unchanged. Same values/order. */
        /* B20R110: 0x34 head store moved into rc-init comma arg below, only 0x44 store pre-call (orig [esi+0x44]=ebp 0x48e769, push edi, lea eax,[esi+0x98] rc, then [esi+0x34..0x40]=ebp stores before call 0x48bda0; obj 303 zero CSE wins ebx/i=ebp/push edi hoisted through R109, 0x34 store pre-call since R106/R107 comma only 0x38..0x40; confirm push edi+lea rc between 0x44 and 0x34 stores, xor ebp,ebp +0x3/i=ebx, size 303; refute inert 303 seat swap). Same stores/order/arg. */ /* B20R106: all head zero stores from i (orig 303 xor ebp,ebp +0x3, [esi+0x44]=ebp before push edi, i=ebx; obj 303 zero CSE wins ebx/i=ebp/push edi hoisted; R103 sourced only 0x44 store, i still 0 here). Confirm xor ebp at +0x3 i=ebx push edi after 0x44 store size 303; refute inert seat swap. Same values/order. */
    }
    /* R139: upstream reps zero loop (LzmaEnc_Init: state=0;
       for i<LZMA_NUM_REPS reps[i]=0; RangeEnc_Init) replacing
       comma-arg head stores R107/R138; orig unrolled
       [esi+0x34..0x40]=ebp 0x48e773-7c after lea rc, obj 303
       seat swap zero=ebx/i=ebp. Counter i now born in a real
       loop before the rc call, may seat i=ebx/zero=ebp and
       sink push edi below the 0x44 store. Confirm xor
       ebp,ebp +0x3 size 303; refute inert seat swap or loop
       not unrolled. Same stores/values/order. */
    for (i = 0; i < 4; i++) /* R147: reps index form, upstream p->reps[i]=0 (orig/obj 303, unrolled [esi+0x34..0x40]=ebp 0x48e773-7c after lea rc, zero=ebp xor +0x3, i=ebx mov ebx,12, [esi+0x44]=ebp before push edi; R139 loop kept offset-arithmetic EI store, index induction derivation untried and may reseat i=ebx/zero=ebp, sinking push edi). Confirm xor ebp,ebp +0x3 size 303; refute inert seat swap or loop not unrolled. Same stores/values/order. */
        ((int *)EP43a(enc, 0x34))[i] = 0;
    Helper43a0048BDA0(EP43a(enc, 0x98) /* R138: literal-0 comma head stores, zero CSE decoupled from counter i (orig xor ebp,ebp +0x3 zero=ebp, i=ebx mov ebx,12 0x48e790, stores [esi+0x34..0x40]=ebp; sourcing stores from i conflates zero/counter claimants = obj seat swap zero=ebx/i=ebp through R137). Confirm xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size 303; refute inert seat swap. Same stores/values. */); // range encoder init
    /* B20R76: spec declared after the 12x16 fill below, at first use (asm zero=ebp xor at +0x3, i=ebx mov ebx,12 after prob leas, edi=0x400 in fill then spec=edi at [esi+0x60] load, [esi+0x44]=ebp before push edi; obj zero CSE wins ebx, i=ebp, push edi hoisted, same size, tail-unchain R75 inert). Spec decl sat between the rc-init call and i's birth, an edi claimant ahead of i in colouring order though assigned only after the fill; declaring it at first use removes that early claimant, which may seat i=ebx/zero=ebp and sink push edi below the 0x44 store. Statement order/values unchanged. */
    // B19R7: volatile count (guarded do-while spec
    // fill moved obj -6 to -5; volatile count slot
    // store+reload at guard/loop init may add ~+5
    // toward orig rep-stosd idiom size).
    // B19R12: count/i/j decls moved to function top
    // (see decl-order note above; plain count form
    // kept, indexed fill was the +4 overshoot dose)

    // Batch 18 R5: contiguous prob-array struct (orig ecx
    // =IsRepG0 base reaching IsRep/G1/G2 by -0x18/+0x18/
    // +0x30, eax=IsRepLong reaching IsMatch by -0x1e0;
    // flat i*16+j indexing, same size, diff addressing).
    {
        /* R34: direct EP leas, no pr struct claimant (asm lea
           ecx,[esi+0x325a0] / lea eax,[esi+0x325e8] / mov ebx,12;
           obj xor ebx,ebx zero wins ebx, push edi hoisted above
           [esi+0x44] store). The pr base local coalesced with enc
           is an extra claimant in colouring; orig materialises
           both walk pointers straight off enc. Same addresses. */
        /* B20R55: no probInit local, literal 0x400 stores (asm mov edi,0x400 after lea ecx/eax + mov ebx,12, edi feeds word stores then reused for spec, push edi after [esi+0x44]=ebp, zero=ebp/i=ebx; obj zero CSE wins ebx, i=ebp, push edi hoisted, plain probInit R54 inert same CI). Named probInit (register R46, plain R54) is an artificial edi claimant forcing the edi save hoist; orig 0x400 is a compiler CSE of the literal, removing the claimant entirely in the plain-enc/mask54-in-i context may sink push edi below the 0x44 store and seat i=ebx/zero=ebp. Same values. */
        /* B20R78: upstream indexed prob-init (asm lea
           ecx,[esi+0x325a0] IsRepG0 / lea eax,[esi+0x325e8]
           IsRepLong / mov ebx,12 / mov edi,0x400, fused
           inner stores [eax-0x1e0]/[eax], zero=ebp xor at
           +0x3, [esi+0x44]=ebp before push edi; obj same
           size 303, zero CSE wins ebx, i=ebp, push edi
           hoisted, head-unchain R77 inert). Every prior
           dose kept the hand strength-reduced form (down-
           counter i=12, pG0/pLong walks, register j) and
           tweaked claimants around it; orig lea/ebx=12/
           fused-inner is VC7.1 strength-reduction+fusion
           output, not necessarily source. Restoring the
           upstream LzmaEnc_Init shape (i up-count, probs
           pointer reassigned IsMatch[i] -> IsRepLong[i],
           plain j, IsRep/G0/G1/G2[i] stores) changes
           induction-variable derivation and i's allocator
           priority vs the zero CSE, which may finally
           seat i=ebx/zero=ebp and sink push edi below
           the 0x44 store. Offsets: IsMatch 0x32408,
           IsRep 0x32588, G0 0x325a0, G1 0x325b8,
           G2 0x325d0, IsRepLong 0x325e8. Same values. */
        /* B20R119: pr prob-struct base removed, probs direct off enc below (orig 303 obj 303, lea eax,[esi+0x325e8] IsRepLong single lea, xor ebp,ebp +0x3, [esi+0x44]=ebp before push edi, i=ebx; obj zero CSE wins ebx/i=ebp/push edi hoisted through const pr R118). Pr's only use was deriving probs, an extra enc+0x32408 claimant in colouring; g0 went direct R115 but probs stayed pr-derived. Removing pr mirrors orig single lea, may reseat i=ebx/zero=ebp. Confirm xor ebp +0x3 size 303; refute inert seat swap. Same addresses/values. */
        unsigned short *g0 = /* B20R150: plain hoisted g0 register dropped (orig/obj 303 seat-swap g0=ecx volatile walk lea ecx,[esi+0x325a0] 0x48e784 add ecx,2 zero=ebp i=ebx; plain g0 only per-iteration R96 register since hoist R104). Confirm xor ebp,ebp +0x3 i=ebx push edi after 0x44 store 303; refute inert seat-swap/g0 homed. Same values. */ (unsigned short *)EP43a(enc, 0x325a0); /* B20R115: g0 materialised off enc directly (orig lea ecx,[esi+0x325a0] before IsRepLong lea; pr-derived g0 coalesces with pr in colouring, zero/i seat swap at 303). Confirm seats orig; refute inert. */ /* R104: g0 walk hoisted above loop, born before probs/i materialisation (orig lea ecx,[esi+0x325a0] once 0x48e784, add ecx,2/dec ebx tail); confirm xor ebp,ebp +0x3/i=ebx/push edi after 0x44 store size 303, refute inert seat swap */
        unsigned short *probs = (unsigned short *)EP43a(enc, 0x325e8); /* B20R124: plain hoisted probs walk register dropped (orig/obj 303, lea eax,[esi+0x325e8] probs=eax zero=ebp/i=ebx; obj zero ebx/i=ebp. Register probs R84, plain only pre-hoist indexed R78 never hoisted walk. Confirm xor ebp i=ebx 303; refute inert seat swap) */ /* B20R119: direct probs, see pr removal above */ /* R105: probs walk hoisted + countdown i (orig lea eax,[esi+0x325e8] once, eax+=2 inner x16 carries to next row, mov ebx,12/dec ebx/jnz outer; up-counter i with per-iter probs=IsRepLong[i] rebirth in every prior dose, i indexing uses inflate it vs zero CSE. Pure countdown i + both walks hoisted mirrors orig claimant set; confirm xor ebp,ebp +0x3/i=ebx/push edi after 0x44 store, 303; refute inert seat swap) */
        unsigned int j; /* R165: j hoisted out of outer do-while body, j=16 assignment stays in loop (orig mov edx,0x10 0x48e7a0 rematerialized, no home; obj zero=ebx/i=ebp seat swap vs orig xor ebp,ebp i=ebx, 303). Confirm xor ebp,ebp +0x3 i=ebx size 303; refute inert seat swap. Same values/order. */
        i = 12;
        do { /* B20R85: do-while outer prob-init, ++i in condition (asm mov ebx,12 after prob leas, inner edx=16 fused stores, dec ebx/jnz outer, zero=ebp xor +0x3, [esi+0x44]=ebp before push edi; obj 303 same size, zero CSE wins ebx, i=ebp, push edi hoisted, R78-R84 register/type/U16-style claimants inert). For-form up-count dates to upstream form R78; do-while rotation mirrors orig dec/jnz loop shape and changes i induction/use form vs zero CSE, may seat i=ebx/zero=ebp and sink push edi. i starts 0, 12 iterations, same values. */
            /* B20R151: plain unsigned j, register dropped (orig/obj 303 seat-swap zero=ebx/i=ebp, inner counter edx mov edx,16/dec edx/jnz 0x48e7a0-be, zero=ebp xor +0x3, i=ebx, [esi+0x44]=ebp before push edi; plain-signed j R95, register-unsigned R117, plain-unsigned only indexed form R78, combo untried in fused walk + plain-g0 R150/plain-const enc R149 context). Confirm = xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size stays 303; refute = inert seat-swap/regresses. Same count. */ /* B20R117: register unsigned j (orig 303 obj 303, inner counter edx mov edx,16/dec edx/jnz 0x48e7a0-be, zero=ebp/i=ebx/push edi after 0x44 store; obj zero CSE wins ebx, i=ebp, push edi hoisted; register signed j R83, plain signed R95, plain unsigned R78 indexed form, register+unsigned in fused pointer-walk form untried). Claimant/width on edx counter may reseat i=ebx zero=ebp. Confirm xor ebp +0x3 size 303; refute inert seat swap. Same count. */ /* B20R95: plain signed j in fused pointer-walk context (obj 303=orig, zero CSE wins ebx, i=ebp, push edi hoisted; orig inner counter edx=16 dec edx/jnz, a volatile register; register signed j R83 predates fused inner loop R92/R94 pointer-walk, plain unsigned j was R78 indexed form -- plain signed j untried, dropping the claimant on the edx counter may reseat i=ebx/zero=ebp) */ /* B20R83: register signed j in upstream prob-init context (asm zero=ebp xor +0x3, i=ebx mov ebx,12, edi=0x400, inner counter edx=16; obj zero CSE wins ebx, i=ebp, push edi hoisted, R78-R82 inert). Plain unsigned j dates to upstream form R78; register j was only in the old hand strength-reduced form. A signed register claimant for the inner counter changes colouring order vs i/zero-CSE/0x400 and may seat i=ebx/zero=ebp, sinking push edi below [esi+0x44] store. Values identical. */
            /* R105: probs walk hoisted above loop, see decl */ /* B20R101: probs born directly at IsRepLong row, dead IsMatch[i] init dropped (orig 303, single lea eax,[esi+0x325e8] IsRepLong base 0x48e78a, fused stores [eax-0x1e0]/[eax], zero=ebp xor +0x3, i=ebx, [esi+0x44]=ebp before push edi; obj 303 zero CSE wins ebx/i=ebp/push edi hoisted through R94 pointer-walk, R95 plain j, R96-R98 g0 plain/const/register, R99 count addends, R100 const spec). R92 fused loop kept the upstream dead probs=IsMatch[i] birth then reassignment; that dead derivation still births the probs claimant off the IsMatch base in colouring. Direct birth mirrors orig single lea and removes that claimant derivation, may seat i=ebx/zero=ebp and sink push edi below [esi+0x44] store. Confirm xor ebp,ebp +0x3 size 303; refute inert seat swap. Same values/order, register probs R84 kept. */
            j = 16; /* B20R102: inner fill as do-while with pre-decrement in condition (orig 303, mov edx,16 at 0x48e7a0, jmp into body, dec edx/jnz at 0x48e7bd -- single bottom test, no head test; obj 303 zero CSE wins ebx/i=ebp/push edi hoisted through for-form fused walk R94/plain j R95/direct probs birth R101). For-form kept since R94 pays a head-test rotation node for j; do-while(--j) makes j a pure bottom-tested counter exactly as orig edx and changes its live-range/colouring weight vs i and the zero CSE, may seat i=ebx/zero=ebp and sink push edi below [esi+0x44] store. Confirm xor ebp,ebp +0x3 size 303; refute inert seat swap. Same 16 iterations/values/order. */
            do {
                *(probs - 240) = 0x400; /* R109: deref-form fused stores (orig mov [eax-0x1e0],di/mov [eax],di 0x48e7b0 off walking eax; index form in every prior dose, obj 303 zero CSE wins ebx/i=ebp/push edi hoisted). Confirm xor ebp,ebp +0x3/i=ebx/push edi after 0x44 store, size 303; refute inert seat swap. Same values/order. */
                    *probs = 0x400;
                    ++probs; /* R126: prefix ++probs/++g0 walks (orig add eax,2/add ecx,2 fused-store tails 0x48e7ba/cf, obj 303 same size zero/i seat swap; postfix walks in every prior dose). Confirm xor ebp head/i=ebx 303; refute inert swap. Same walks. */
            } while (--j); /* B20R112: bare --j inner tail (orig 303 obj 303, add eax,2/dec edx/jnz 0x48e7ba-be no cmp, xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store; obj zero CSE wins ebx, i=ebp, push edi hoisted, !=0 form since do-while R102, bare form applied only to outer --i R108). Confirm xor ebp,ebp at +0x3 with i=ebx and push edi after the 0x44 store, size 303; refute inert seat swap. Same 16 iterations, values and order. */
            /* R104: g0 walk hoisted above loop, see decl */ /* B20R98: register g0 (plain R96/const R97, never register), orig ecx base lea ecx,[esi+0x325a0]; confirm xor ebp at +3 size303; refute inert. */ /* B20R97: const-pointer g0 (orig 303, lea ecx,[esi+0x325a0] at 0x48e784 then stores [ecx-0x18]/[ecx]/[ecx+0x18]/[ecx+0x30], g0 never reseated in-iteration; plain g0 born R96, const qualifier untried on any prob-init walk pointer; confirm: g0 base+disp stores kept, zero=ebp/i=ebx seat flip or inert 303; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R96: plain G0 walk pointer for the IsRep/G0/G1/G2 stores (asm lea ecx,[esi+0x325a0] IsRepG0 once 0x48e784, stores [ecx-0x18]/[ecx]/[ecx+0x18]/[ecx+0x30]=di 0x48e7c0-0x48e7c7, add ecx,2/dec ebx/jnz; obj 303=orig, zero CSE wins ebx, i=ebp, push edi hoisted). pG0 walk existed only in the pre-R78 hand strength-reduced form; in the current upstream indexed context (fused inner loop R92/R94, plain j R95) the four stores are still pr->IsRep*[i] indexed, so i carries four extra indexing uses inflating its derivation vs the zero CSE. A plain (unhinted) g0 born per iteration mirrors orig ecx base+disp addressing, drops i to pure counter, and adds a short-lived volatile-reg claimant that may reseat i=ebx/zero=ebp and sink push edi below the [esi+0x44] store. No frame/EH change (no new slot expected, g0 dies in-iteration). Confirm: xor ebp,ebp at +0x3, [esi+0x44]=ebp before push edi, size stays 303; refute: inert 303 with zero=ebx/i=ebp, or g0 homed/callee-save seated growing size. Same values/order. */
            *(g0 - 12) = 0x400; /* B20R111: deref-form g0 stores (orig 303 obj 303, mov [ecx-0x18],di / [ecx],di / [ecx+0x18],di / [ecx+0x30],di at 0x48e7c0-0x48e7cb off walking ecx, then add ecx,2; g0 stores index-form in every prior dose, deref form applied only to probs R109, zero CSE wins ebx/i=ebp/push edi hoisted). Confirm xor ebp,ebp at +0x3 with i=ebx and push edi after the 0x44 store, size 303; refute inert seat swap. Same addresses/values/order. */
            *g0 = 0x400;
            *(g0 + 12) = 0x400;
            *(g0 + 24) = 0x400;
            ++g0; /* R104: orig add ecx,2 before dec ebx */
        } while (--i); /* R108: bare --i outer tail (orig dec ebx/jnz 0x48e7d2, no cmp; !=0 form since R105 countdown; confirm xor ebp,ebp +0x3/i=ebx/push edi after 0x44 store, 303; refute inert seat swap). Same 12 iters. */ /* R105: countdown tail, see probs decl */ /* R86: !=12 outer guard (asm dec ebx/jnz outer tail, no cmp-12; obj 303 same size, zero CSE wins ebx, i=ebp, push edi hoisted above [esi+0x44] store, R78-R85 register/type/scope claimants and do-while rotation inert). Every prior dose kept the <12 compare form; != mirrors orig dec/jnz induction use and changes i allocator weight vs zero CSE, may seat i=ebx/zero=ebp and sink push edi. i 0..11 body, exits i==12, same values) */
    }
    // Round 4: count before spec load (edi=[0x4c], ecx=[0x48],
    // add, then edi=spec pointer).
    unsigned int count = /* B20R152: plain count, register claimant dropped (orig/obj 303 seat-swap zero=ebx/i=ebp, count ephemeral ecx/eax add ecx,edi 0x48e7db/shl eax,cl/cmp eax,ebp, zero=ebp xor +0x3, i=ebx, [esi+0x44]=ebp before push edi; register count since R80, plain only pre-R80, predates plain enc R149/g0 R150/j R151). Confirm xor ebp,ebp +0x3 i=ebx push edi after 0x44 store 303; refute inert seat-swap. Same value/uses. */ /* R80 register count (spec loop bound claimant) */ // B20R6: scoped count, see top
        EU43a(enc, 0x48) + EU43a(enc, 0x4c); /* B20R99: count addends swapped, orig edi=[esi+0x4c]/ecx=[esi+0x48]/add ecx,edi 0x48e7d5; confirm orig load/add order + xor ebp head size303; refute inert. */
    unsigned short *const spec = /* R153: plain-const spec, register dropped (orig/obj 303 seat-swap zero=ebx/i=ebp; orig xor ebp,ebp 0x48e762, [esi+0x44]=ebp 0x48e769 before push edi 0x48e76c, i=ebx mov ebx,12 0x48e790, spec=edi load [esi+0x60] 0x48e7dd feeding rep stosd; register spec since R87, const R100, plain spec only R73 pre-const, plain-const never, and context changed by plain enc/g0/j/count R149-R152). Confirm=xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size 303; refute=inert 303 seat-swap/spec homed. Same pointer/fill. */ /* B20R100: const-pointer spec initialized at decl (orig 303, edi=[esi+0x60] spec load 0x48e7dd after count, spec never reseated, edi rep-stosd fill; obj 303 zero CSE wins ebx/i=ebp/push edi hoisted, split decl+assign register spec R87, const only tried on g0 R97; confirm xor ebp,ebp +0x3/i=ebx/push edi after [esi+0x44] store size303, refute inert seat swap) */
        *(unsigned short **)EP43a(enc, 0x60); /* B20R87: register spec, see B20R100 */
    count = 0x300 << count; /* B20R114: split count shift after spec load (orig add ecx,edi, edi=[esi+0x60] spec, eax=0x300/shl eax,cl 0x48e7db-0x48e7e5; fused shift-then-spec every prior dose, obj 303 zero/i swap). Confirm xor ebp,ebp head, push edi after 0x44 store, size 303; refute inert swap. Same count/spec. */
    // Batch 18 R9: pointer-walk fills (orig rep stosd
    // spec count shr/adc tail, probs 0x80/0x39 dwords;
    // indexed fills, obj -6).
    // Batch 18 R11: dword fills (orig rep stosd spec
    // count shr/adc + rep stosw tail, rep stosd probs
    // 0x80/0x39 dwords of 0x4000400; upward ushort
    // indexed fills, obj -6).
    // Batch 18 R12: spec ushort fill restored, probs
    // dword pointer-walk (orig rep stosd spec shr/adc,
    // rep stosd probs 0x80/0x39; all-dword indexed
    // regressed -6 to +9, all-ushort was -6).
    // Batch 18 R13: count guard on the spec fill
    // (orig cmp eax,ebp/jbe skips the rep stosd when
    // count==0; unguarded ushort fill, obj -6).
    // Batch 18 R14: downward spec pointer walk
    // (orig ecx=count dec loop for rep stosd;
    // upward indexed fill, obj -6).
    // Batch 19 R1: upward pointer-walk spec fill, no
    // explicit guard (orig cmp eax,ebp/jbe guard +
    // rep stosd shr/adc + rep stosw idiom expansion;
    // guarded downward walk, obj -6).
    // Batch 19 R2: indexed fills (orig rep stosd/
    // stosw spec + rep stosd probs idiom expansion;
    // upward pointer-walk fills, obj -6).
    // B19R3: spec fill as dword walk + odd tail
    // (orig cmp eax,ebp/jbe guard, ecx=count>>1
    // rep stosd 0x4000400, adc ecx,ecx rep stosw;
    // ushort indexed fill, obj -6; all-dword
    // indexed overshot to +9 in R18R11).
    // B19R4: downward-count pointer walks (orig
    // ecx=count>>1 rep stosd + adc rep stosw, rep
    // stosd probs; indexed dword spec fill
    // overshot -6 to +9, halve the dose).
    {
        // B19R5: spec ushort downward-count upward-
        // pointer walk, probs dword walks kept
        // (dword spec dose overshot obj -6 to +9;
        // ushort walk is the half dose, may emit
        // orig rep stosd/stosw idiom expansion).
        // B19R6: guarded do-while spec fill (orig
        // cmp/jbe guard + rep stosd/stosw idiom;
        // for-walk obj -6, do-while rotation may
        // trigger the idiom expansion, +6).
        // B19R8: indexed spec fill, upstream
        // LzmaEnc for-form (guarded do-while walk
        // + volatile count obj -2; indexed loop is
        // the shape VC7.1 expands to orig rep
        // stosd/stosw idiom, expect +2).
        for (i = 0; count > i; i++) /* B20R161: comparison commute, count-first spec fill test (orig/obj 303 exact seat-swap zero=ebx/i=ebp, push edi hoisted; orig cmp eax,ebp/jbe 0x48e7e7-e9 count-first vs zero=ebp, xor ebp,ebp 0x48e762, i=ebx mov ebx,12 0x48e790; i<count in every prior dose, commute never, plain count R152/plain-const spec R153 context). Confirm xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size stays 303; refute inert seat-swap/regresses. Same iterations/stores. */ /* B20R41: reuse i as counter for spec/probs/pd fills (asm zero=ebp xor at +0x3 live to tail stores, i=ebx mov ebx,12 dec ebx fill; obj zero CSE wins ebx, i=ebp, push edi hoisted). Prior axes all kept i live only in the 12x16 fill while zero CSE lives to the tail, so zero outranks i; reusing i for every later fill counter extends its live range/use count across the function, raising its allocator priority above the zero CSE so i claims ebx and zero ebp. Counters were ks/kw/kx/kd, values identical. */
            spec[i] = 0x400;
    }
    {
        // B19R10: probs fills as upstream ushort indexed
        // loops (orig mov eax,0x4000400 rematerialized
        // before each rep stosd + 8 dword stores; dword
        // walks CSE'd the constant into ebx, obj -6 --
        // separate ushort idiom expansions may reload
        // eax per fill, +6)
        unsigned short *const pw = /* R154: plain-const pw, register dropped (orig/obj 303 exact seat-swap zero=ebx/i=ebp, push edi hoisted; orig pw=edi lea edi,[esi+0x32768] 0x48e800 rep stosd ecx=0x80, short-lived fill dest never reseated; register pw R90, const R123, plain-const never, cf plain-const pw2 R128/spec R153, plain enc/g0/j/count R149-R152). Confirm xor ebp,ebp +0x3, i=ebx mov ebx,12, [esi+0x44]=ebp before push edi, size 303; refute inert seat-swap) */ /* B20R123: const pw, register kept (orig 303 obj 303, lea edi,[esi+0x32768] 0x48e800 first rep-stosd fill, pw indexed never reseated; register pw R90, const pw2 R122/const pd R121, const never on pw itself). Write-once fill-pointer claimant may reseat i=ebx/zero=ebp and sink push edi below [esi+0x44] store. Confirm: xor ebp,ebp +0x3, i=ebx, size 303; refute: inert 303 seat swap. Same stores. */ /* B20R90: register pw (obj 303 same size as orig 303, zero CSE wins ebx, i=ebp, push edi hoisted above the 0x44 store; R78-R89 upstream prob-init form, do-while/neq rotation and register claimants on enc, i, j, probs, pr, count, spec and mask58 inert). Orig pw is edi at both rep-stosd fills (lea edi,[esi+0x32768] at 0x48e800, lea edi,[esi+0x32968] at 0x48e80d), the same edi seat as the 0x400 fill value and spec before it; pw was always plain while register hints went to every other prob-init/fill local except pw and pd. A register claimant on this edi fill pointer reorders global colouring among i, the zero CSE and the 0x400 constant and may seat i=ebx with zero=ebp, sinking push edi below the 0x44 store as orig. Confirm: xor ebp,ebp at +0x3 with i=ebx and push edi after the 0x44 store; refute: inert 303 seat swap unchanged. Same values and order, not mangled. */
            (unsigned short *)EP43a(enc, 0x32768);
        i = 0; /* B20R162: pw fill as while with post-inc index, for-form dropped (orig rep stosd ecx=0x80, edi=lea [esi+0x32768] 0x48e800-0b, obj 303 exact seat-swap zero=ebx/i=ebp; while/post-inc applied only to pw2 fill R158, pw kept for-form in every dose). Confirm xor ebp,ebp +0x3/i=ebx/push edi after 0x44 store, size 303; refute inert seat swap. Same stores. */
        while (i <= 0xff)
            pw[i++] = 0x400;
        unsigned short *pw2 /* R157: plain pw2, const dropped (orig/obj 303 exact seat-swap zero=ebx/i=ebp, push edi hoisted; orig pw2 transient edi lea edi,[esi+0x32968] 0x48e80d rep stosd ecx=0x39, lea edx lenEnc after, xor ebp,ebp +0x3, i=ebx mov ebx,12 0x48e790, [esi+0x44]=ebp before push edi; register pw2 pre-R128, plain-const since R128 through plain-const pw R154/lenEnc R155/pd R156 sweep, plain non-const never). Confirm xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size 303; refute inert seat-swap. Same pointer/stores/order. */ = (unsigned short *)EP43a(enc, 0x32968); /* B20R122: split second fill pointer pw2 const (orig 303 obj 303, lea edi,[esi+0x32968] 0x48e80d second rep stosd ecx=0x39, lea edx lenEnc after; pw register R90 reseated so const impossible, pw2 never tried; zero=ebp/i=ebx/push edi after 0x44 store). Second write-once fill claimant may reseat i=ebx/zero=ebp. Confirm xor ebp,ebp +0x3 i=ebx; refute inert 303. Same stores. */ /* B20R128: plain const pw2, register dropped (orig/obj 303 zero ebx/i ebp rotated; register pw2 since decl. Confirm zero=ebp/i=ebx at 303; refute inert) */
        void *const lenEnc = EP43a(enc, 0x32a6c); /* R155: plain-const lenEnc, register dropped (orig/obj 303 seat-swap zero=ebx/i=ebp; orig lea edx,[esi+0x32a6c] 0x48e818 held across rep stosd 0x48e81e into call 0x48c230, xor ebp,ebp +0x3, [esi+0x44]=ebp before push edi, i=ebx; plain lenEnc pre-R116, register R116, register-const R120, plain-const combo never, cf. pw plain-const R154/spec R153/count R152). Confirm xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size stays 303; refute inert seat-swap. Same pointer/call order, semantics identical. */ /* B20R120: const lenEnc, register kept (orig 303 obj 303, lea edx,[esi+0x32a6c] 0x48e818 held across rep stosd into call 0x48c230, zero=ebp/i=ebx/push edi after 0x44 store; register lenEnc R116, const never, never reseated). Write-once edx claimant may reseat i=ebx/zero=ebp. Confirm xor ebp,ebp +0x3 size 303; refute inert seat swap. Same pointer/call order. */ /* B20R116: register lenEnc (orig 303 obj 303, lea edx,[esi+0x32a6c] at 0x48e818 held in edx across rep stosd into call 0x48c230; named plain lenEnc since R113, register claimants on enc/i/pr/g0/probs/count/spec/pw/pd/mask58, never lenEnc). Claimant may reseat i=ebx zero=ebp and sink push edi below the 0x44 store. Confirm xor ebp,ebp at +0x3 size 303; refute inert seat swap. Same pointer/call order, not mangled. */ /* B20R113: named lenEnc born before second pw fill (orig 303 obj 303, lea edi,[esi+0x32968] 0x48e80d, mov ecx,0x39, lea edx,[esi+0x32a6c] 0x48e818 held across rep stosd, call 0x48c230; inline EP arg every prior dose, no edx claimant at orig lea point). Plain local live across fill may seat i=ebx zero=ebp, push edi after 0x44 store. Confirm lea edx before rep stosd, xor ebp +0x3, size 303; refute inert seat swap. Same pointer/call order, not mangled. */
        i = 0; /* R158: pw2 fill as while with post-inc index, for-form dropped (orig rep stosd ecx=0x39; while/post-inc untried on pw2). Same stores. */
        while (i < 0x72)
            pw2[i++] = 0x400;
        Helper43a0048C230(lenEnc); // len coder init
    }
    void *const repLenEnc = EP43a(enc, 0x372b4);
        Helper43a0048C230(repLenEnc); /* R167: named plain-const repLenEnc temp for second C230 arg; confirm xor ebp,ebp +0x3, i=ebx, lea edx,[esi+0x372b4] before call, size 303; refute inert seat-swap. */ // rep len coder init
    // Batch 18 R8: last prob fill as 8 dword stores
    // (orig mov [esi+0x32a4c..0x32a68],0x4000400 x8;
    // ushort loop form, same size).
    {
        // B19R11: last fill as ushort indexed loop
        // (orig mov eax,0x4000400 rematerialized +
        // 8 dword stores; dword stores CSE'd the
        // constant into ebx across all fills, obj
        // -6 -- ushort idiom may reload eax, +5)
        unsigned short *const pd /* R156: plain-const pd, register dropped (orig/obj 303 exact seat-swap zero=ebx/i=ebp, push edi hoisted; orig no pd claimant, eight dword stores off esi mov [esi+0x32a4c..0x32a68],eax 0x48e835-5f after mov eax,0x4000400 0x48e830, zero=ebp xor 0x48e762, i=ebx mov ebx,12 0x48e790; register pd R91 + const R121, plain-const never, cf plain-const pw R154/lenEnc R155). Confirm: xor ebp,ebp +0x3, i=ebx, push edi after [esi+0x44] store, size 303; refute: inert seat-swap. Same pointer/stores/order. */ = /* B20R121: const-pointer pd, register kept (orig 303 obj 303, eight dword stores off esi 0x48e835-5f, zero=ebp/i=ebx/push edi after 0x44 store; register pd R91, const never on pd, never reseated). Write-once fill-pointer claimant may reseat i=ebx/zero=ebp. Confirm xor ebp,ebp +0x3 i=ebx; refute inert 303. Same stores. */ /* B20R91 0x0048e760: register pd (obj 303 same size as orig 303, zero CSE wins ebx, i=ebp, push edi hoisted above the 0x44 store; R78-R90 upstream prob-init form, do-while/neq rotation and register claimants on enc, i, j, probs, pr, count, spec, mask58 and pw inert). Orig last fill is eight dword stores off esi at 0x48e835-0x48e85f with eax=0x4000400 rematerialized at 0x48e830, after the two C230 calls and before the mask tail; pd is the only prob-init/fill local still plain while every other local carries a register hint. A register claimant on this late fill pointer reorders global colouring among i, the zero CSE and the 0x400 constant and may seat i=ebx with zero=ebp, sinking push edi below the 0x44 store as orig. Confirm: xor ebp,ebp at +0x3 with i=ebx and push edi after the 0x44 store; refute: inert 303 seat swap unchanged. Same values and order, not mangled. */
            (unsigned short *)EP43a(enc, 0x32a4c);
        i = 0; /* R164: pd fill for to while (orig eight unrolled stores, pw/pw2 already while-form) */
        while (i < 16) {
            *(pd + i) = 0x400;
            i++;
        } /* R163: deref-of-sum pd fill, last i-induction subscript seat */
    }

    // Batch 18 R5: masks computed into locals before the
    // zero stores (orig edx=mask58/eax=mask54 computed,
    // dec interleaved with [0x18]/[0x1c]/[0x30] zero
    // stores, mask stores last).
    {
        // B19R11: mask54 computed first (orig
        // edx=mask58/eax=mask54 dec interleaved;
        // mask58-first swapped eax/edx, obj -6)
        /* B20R49: i reused as mask58, live to tail (asm zero=ebp xor at +0x3 live to [0x18]/[0x1c]/[0x30] tail stores, i=ebx mov ebx,12 dec fill, mask58=edx dec before pop edi/[0x18] store; obj zero CSE wins ebx, i=ebp, push edi hoisted). R41 reused i only for fill counters, still dead before tail while zero lives to end, so zero outranks i; carrying mask58 in i extends i's live range to the final [0x58] store, matching zero's span and raising i above zero CSE so i claims ebx/zero ebp. Same values/order. */
        /* B20R52: i reused as mask54, live to final store (asm zero=ebp xor at +0x3 live to [0x18]/[0x1c]/[0x30] tail stores, i=ebx mov ebx,12 dec fill, mask58=edx computed first/dec before pop edi, mask54=eax dec after [0x18] store, [0x58]=edx then [0x54]=eax last; obj zero CSE wins ebx, i=ebp, push edi hoisted, plain-enc R51 inert). R49 carried mask58 in i, dead at the [0x58] store before mask54's; carrying mask54 instead extends i's live range to the very last store, past zero's last use, raising i above the zero CSE so i claims ebx/zero ebp. Compute/dec/store order mirrors orig. Same values. */
        /* R134: dead mask58/i tail claimants dropped (R133 recompute stores left register mask58 and i=1<<[0x4c] unread; orig edx/eax masks dec interleaved with zero stores, obj 303 zero=ebx/i=ebp seat swap). Removing phantom register claimant + i live-range extension to tail may reseat i=ebx/zero=ebp, push edi after 0x44 store. Confirm xor ebp,ebp +0x3 size 303; refute inert. Same stores/values. */ /* B20R89: register mask58 (obj 303 same size as orig 303, zero CSE wins ebx, i=ebp, push edi hoisted above the 0x44 store; R78-R88 register claimants on enc/i/j/probs/pr/count/spec inert). Register hints were never put on mask58, the edx tail claimant computed from the 0x50 field and live across the zero stores to the 0x58 store; adding this late claimant reorders global colouring among i, the zero CSE and the 0x400 constant and may seat i=ebx with zero=ebp, sinking push edi below the 0x44 store. Same values and order, not mangled. */
        /* B20R75: tail zero stores unchained, i-- interleaved
           (asm dec edx, pop edi, [esi+0x18]=ebp, dec eax,
           [esi+0x1c]=ebp, [esi+0x30]=ebp, [esi+0x58]=edx,
           [esi+0x54]=eax; obj same size, zero CSE wins ebx/
           i=ebp, push edi hoisted). Chained tail assignment
           predates plain enc R51, no-probInit R55, single
           i birth R72, plain spec R73; chained assignment-
           result temp is a zero claimant at zero's last
           use, separate literal stores in orig order with
           dec interleaved may drop its priority so i
           claims ebx/zero ebp. Same values/order. */
        const unsigned int mask58 = 1 << EU43a(enc, 0x50); /* B20R160: plain-const mask58, register claimant dropped, mirroring mask54 R159 (orig/obj 303 exact seat-swap zero=ebx/i=ebp, push edi hoisted; orig xor ebp,ebp 0x48e762, i=ebx mov ebx,12 0x48e790, [esi+0x44]=ebp before push edi, mask58=edx mov edx,1/shl edx,cl 0x48e868-6d, dec edx 0x48e879 before pop edi; register mask58 since the tail-claimant doses, register-const in current split-decrement form R148, plain-const never, cf. plain-const sweep enc/g0/j/count/spec/pw/lenEnc/pd/mask54 R149-R159). Confirm xor ebp,ebp +0x3, i=ebx, push edi after the 0x44 store, size 303; refute inert seat-swap. Same value/store. */ /* R148: split mask decrement to the stores below (orig/obj 303 seat swap zero=ebx/i=ebp, orig xor ebp,ebp +0x3, i=ebx, [esi+0x44]=ebp before push edi; tail orig shl edx,cl/shl eax,cl then dec edx before pop edi/[0x18] store and dec eax after it, mask stores last -- fused (1<<x)-1 at decl in every prior dose births both dec nodes at the shifts; deferring -1 to the mask stores makes dec separate schedulable nodes that may interleave with the zero stores as orig and reseat colouring). Confirm xor ebp,ebp +0x3, i=ebx, push edi after 0x44 store, size 303; refute inert seat swap. Same mask values/stores. */ /* R141: register mask58, const kept (orig/obj 303 seat swap zero=ebx/i=ebp, orig xor ebp,ebp +0x3 i=ebx mov ebx,12 0x48e790 [esi+0x44]=ebp before push edi, mask58=edx write-once dec before pop edi; const-plain R136, register never on live mask58). Confirm xor ebp,ebp +0x3 size 303; refute inert seat swap. Same value/store. */ /* R136: const mask58 (orig/obj 303 seat swap, orig xor ebp,ebp +0x3 0x48e762 i=ebx mov ebx,12 0x48e790 [esi+0x44]=ebp 0x48e769 before push edi 0x48e76c, mask58=edx write-once live across tail zero stores to mov [esi+0x58],edx 0x48e885; obj zero-CSE wins ebx i=ebp push edi hoisted through R124/R125/R134/R135; plain mask58 born R135, register mask58 R89 old context, const never; write-once edx claimant at tail may reseat i=ebx/zero=ebp. Confirm xor ebp +0x3 i=ebx push edi after 0x44 store size 303; refute inert seat swap 303. Same value/store order. */ /* R135: plain named mask locals computed before tail zero stores, orig edx=1<<[esi+0x50]/eax=1<<[esi+0x4c]/dec edx/pop edi/[esi+0x18]=ebp/dec eax/[esi+0x1c]=[esi+0x30]=ebp/[esi+0x58]=edx/[esi+0x54]=eax 0x48e865-0x48e888, obj 303 zero=ebx/i=ebp seat swap with recompute-in-store since R133/R134 (plain both-mask locals never in current context; register mask58 R89/i-reuse R49/R52 only); confirm xor ebp,ebp +0x3/i=ebx/push edi after 0x44 store size 303, refute inert seat swap. Same values/store order. */
        const unsigned int mask54 = 1 << EU43a(enc, 0x4c); /* R159: plain-const mask54, register claimant dropped (orig/obj 303 exact seat-swap zero=ebx/i=ebp, push edi hoisted; orig xor ebp,ebp 0x48e762, i=ebx mov ebx,12 0x48e790, [esi+0x44]=ebp before push edi, mask54=eax mov eax,1/shl eax,cl 0x48e872-77 dec eax 0x48e87e; plain mask54 R135, const R137, register+const R144, split decrement R148, plain-const never, cf register-drop sweep R149-R157). Confirm xor ebp,ebp +0x3, i=ebx, push edi after the 0x44 store, size 303; refute inert seat-swap. Same value/store. */ /* R148: split decrement, see mask58 above */ /* R144: register mask54, const kept (orig/obj 303 seat swap zero=ebx/i=ebp, orig xor ebp,ebp 0x48e762, [esi+0x44]=ebp before push edi 0x48e769-6c, i=ebx mov ebx,12 0x48e790; mask54=eax write-once mov eax,1/shl eax,cl 0x48e872-77, dec eax 0x48e87e after [0x18] store, last store [esi+0x54]=eax 0x48e888; plain R135/const R137, register given to mask58 R141 but never mask54). Confirm xor ebp,ebp, i=ebx, push edi after 0x44 store, size 303; refute inert seat swap 303. Same value/store order. */ /* R137: const mask54 (orig/obj 303 seat swap, orig xor ebp,ebp +0x3 0x48e762 i=ebx mov ebx,12 0x48e790 [esi+0x44]=ebp 0x48e769 before push edi 0x48e76c, mask54=eax write-once mov eax,1/shl eax,cl/dec eax 0x48e872-0x48e87e live across tail zero stores to mov [esi+0x54],eax 0x48e888 last store; obj zero-CSE wins ebx i=ebp push edi hoisted through R135 plain mask locals/R136 const mask58, const never on mask54 itself, never reseated). Write-once eax tail claimant may reseat i=ebx/zero=ebp. Confirm xor ebp +0x3 i=ebx push edi after 0x44 store size 303; refute inert seat swap 303. Same value/store order. */
        EU43a(enc, 0x18) = 0;
        EU43a(enc, 0x1c) = 0;
        EU43a(enc, 0x30) = 0;
        EU43a(enc, 0x58) = mask58 - 1; /* R148: deferred dec, see mask58 decl */
        EU43a(enc, 0x54) = mask54 - 1;
    }
}

// ---- 0x0048dde0 (LZMA FillDistancesPrices, cdecl) ----
// Batch 17 R6: optimize(g,off) REVERTED (R5 obj 563 vs
// orig 407, R4 443; g-off exploded it) keeping R5 pricesBase
// (orig esi) + R4 while-form lenPrices loop (for-form
// unrolls x4) + decls in reverse orig slot order (prices
// esp+0x24, probs +0x20, iter +0x1c, lenPrices +0x18,
// i +0x10; enc=ebp, distPrices=ebx).
// Batch 18 R1: volatile enc param (orig enc=ebp homed,
// pricesBase=esi; obj enc=esi, +40 -- volatile-param lever).
// Batch 18 R3: reference enc param (units.csv mangling
// RAU; orig enc=ebp, volatile pointer pinned reloads, +13).
// Batch 18 R9: plain pointer param with the R8 diff
// local (reference form obj +88; plain form was +40
// before the diff/lp body changes).
// Batch 18 R11: register enc param (orig enc=ebp
// homed from the stack arg, pricesBase=esi, i=edi;
// plain param + R10 helper form, obj +88).
// Batch 18 R14: register enc param in code
// (orig enc=ebp homed from stack arg; plain
// param in code, obj +88).
// B19R9: plain enc param (orig enc=ebp
// pricesBase=esi i=edi; register enc seated
// enc=edi pricesBase=ebp obj +12).
void Func0048DDE0(CEnc43a *const enc) /* R141: const enc param (orig 407 frame 0x214, enc=ebp homed once 0x48dde8 never reseated, home slots esp+0x10..0x20 prices esp+0x24; obj frame 0x210 one slot overlapped into prices head through R124-R139; register/plain/volatile/ref enc toggled, const never on enc itself). Confirm sub esp,0x214 stores [esp+edi*4+0x24] size toward 407; refute inert 0x210. Top-level const not mangled, same pointer. */
{
    // B19R11: R10 slot-order decls reverted (R10
    // decl order + register i + plain pricesBase
    // + indexed lenPrices regressed obj +12 to
    // +40; orig enc=ebp pricesBase=esi i=edi)
    volatile struct { volatile unsigned int i; /* B20R127: volatile homeS itself (orig frame 0x214, obj 0x210 overlap). Confirm sub 0x214 toward 407; refute inert */ volatile int diff; unsigned int *volatile lenPrices; volatile int iter; unsigned short *volatile probs; volatile unsigned int pricesArr[0x81]; } homeS; /* R124: pricesArr one oversize, prices based +1 below (orig 407 frame 0x214 prices esp+0x24, obj frame 0x210 slot overlapped into unused prices head through volatile pricesArr R117/const R118-R123; extra head absorbs overlap frame +4 displacement unchanged. Confirm sub 0x214 stores [esp+edi*4+0x24]; refute frame stays/shift) */ /* B20R117: volatile pricesArr member (orig 407 frame 0x214, five home slots esp+0x10..0x20 below prices esp+0x24, stores [esp+edi*4+0x24] edi 4..0x7f; obj frame 0x210 one slot overlapped into unused prices head; volatile on home scalars/pointers R106-R115, never the array itself). Volatile elements force full 0x200 array allocation, no overlap into prices[0..3]. Confirm sub esp,0x214 size toward 407; refute inert 0x210. Same stores/values. */ /* B20R115: prices folded into homeS trailing member (orig frame 0x214, five home slots esp+0x10..0x20 below prices esp+0x24; obj 0x210 one slot overlapped). Confirm frame 0x214; refute inert. */
    volatile unsigned int (&prices)[0x80] = *(volatile unsigned int (*)[0x80])&homeS.pricesArr[0] /* R136: oversize element moved to tail, prices based at element 0 (orig 407 frame 0x214, home slots esp+0x10..0x20, prices esp+0x24 lea edx,[esp+0x24] 0x48de3b stores [esp+edi*4+0x24] 0x48de2e; obj frame 0x210, one slot overlapped into unused prices head, prices-i distance 0x18 in source vs 0x14 orig; head-oversize basis +1 R124, basis-0 exact-size R115/R117, combo pricesArr[0x81]+basis 0 never tried; extra element pricesArr[0x80] sits past prices[0x7f] where compiler may trim it, frame 0x214 without slot overlap. Confirm sub esp,0x214 stores [esp+edi*4+0x24] size toward 407; refute frame 0x210/0x218 or prices displacement shifts. Same elements/values. */; /* R134: array-reference prices, pointer claimant dropped (orig prices is pure frame array base esp+0x24, lea edx,[esp+0x24] 0x48de3b, stores [esp+edi*4+0x24], never homed/reseated; obj frame 0x210 vs orig 0x214 through volatile homeS R127/oversize R124/const pointer R125). Ref-to-array removes the pointer local VC may home/overlap into the prices head; confirm sub esp,0x214 toward 407, refute inert 0x210. Same base/elements. */ /* B20R125: const prices pointer, volatile pointee kept (orig 407 frame 0x214, prices is frame base lea edx,[esp+0x24] 0x48de3b never reseated/homed, loop1 store [esp+edi*4+0x24]; obj frame 0x210 overlapped slot through R124 oversize. Const applied to pricesBase/b/bits/v/diffCache R118-R123, never prices itself; write-once claimant may drop its home/reload and reseat frame toward 0x214. Confirm frame 0x214/size toward 407; refute inert) */ /* R124: see pricesArr oversize above */ /* B20R114: volatile scalar home members i/diff/iter (orig frame 0x214 slots stored/reloaded; obj frame 0x210; member-volatile only pointer members R106/R108, scalars alias-only R109/R111/R112). Confirm sub esp,0x214 toward 407; refute inert 0x210. Same values/order. */ volatile unsigned int &i = homeS.i; /* B20R111: volatile i home alias (orig 407 frame 0x214, i slot esp+0x10 stored 0 at 0x48de78, reloaded edx per C1A0 call 0x48de90, reloaded ecx/inc/cmp/store tail 0x48dea4-0x48deb4; obj frame 0x210 one slot short, volatile went to probs R106/lenPrices R108/iter R109, never i, plain struct-homed i since R79/R101). Confirm frame 0x214 with i slot traffic, size toward 407; refute frame 0x210 or reload overshoot. Same values/order. */ volatile int &diff = homeS.diff; /* B20R112: volatile diff home alias (orig 407 frame 0x214, diff homed esp+0x14 stored 0x48de61, reloaded edx 0x48deba, edx-cached in lp loop, tail store 0x48df50; obj frame 0x210 one slot short, volatile aliases on probs R106, lenPrices R108, iter R109, i R111, diff the only plain alias left, never volatile). Confirm frame 0x214 with diff slot traffic, size toward 407; refute frame 0x210 or reload overshoot. Same values and order. */ unsigned int *volatile &lenPrices = homeS.lenPrices; /* R108: volatile lenPrices home member (orig frame 0x214 lenPrices homed [esp+0x18] store 0x48de5d/reload 0x48deba/tail store 0x48df54; obj frame 0x210 one slot short, volatile probs R106/SIB R107 inert; volatile never on lenPrices). Confirm frame 0x214 size toward 407; refute frame 0x210 or reload overshoot. Same values/order. */ volatile int &iter = homeS.iter; /* R109: volatile iter alias (orig iter homed esp+0x1c, imm 4 store 0x48de65, load/dec/store tail 0x48df2f; obj frame 0x210 vs orig 0x214, volatile probs R106/lenPrices R108 inert, iter never volatile). Confirm frame 0x214 size toward 407; refute frame 0x210 or reload overshoot. Same values/order. */ unsigned short *volatile &probs = homeS.probs; /* B20R106: volatile probs home member (orig frame 0x214 probs homed [esp+0x20] store 0x48de59 reload 0x48df2b; obj frame 0x210 one slot short through struct-home R101/split-i1 R103/guard R104/j-postinc R105; volatile only on j/params before). Confirm frame 0x214 probs slot traffic size toward 407; refute frame 0x210 or reload overshoot. Same values/order. */ /* B20R101: all five home slots in ONE struct, members in orig slot order i/diff/lenPrices/iter/probs (orig 407 frame 0x214, slots esp+0x10/0x14/0x18/0x1c/0x20 ascending below prices esp+0x24; obj frame 0x210 one slot short through struct-homed i R79/diff R85/iter R87/lenPrices R94/probs R95 as five separate one-member structs, then register bits R96/v R97/lp R98/k R99/j R100). Separate structs let VC7.1 merge two disjoint-lifetime slots into one; a single struct forces five distinct member slots in orig ascending order and cannot merge. Confirm frame 0x214 with i/diff/lenPrices/iter/probs at +0x10..+0x20, size toward 407; refute frame stays 0x210 or slot order/traffic regresses. Same types/values/uses, not mangled. */
    // Batch 19 R2: register iter (orig outer loop
    // counter in a register, dummy-body mirror
    // inert at obj +88).
    // B20R101: iter alias in homeS above (was iterS R87)
    // Batch 18 R4: plain i (orig i=edi in loop 1, homed
    // esp+0x10 in loop 2; register i forced edi throughout,
    // obj +40) + pointer-walk lenPrices fill below.
    // B20R101: i alias in homeS above (was iS R79, unsigned R83 kept)
    /* R165: distPrices declared at first assignment below */ /* B20R77: register distPrices (asm orig 407B frame 0x214: distPrices=ebx lea ebx,[ebp+0x317c8] once, [ebx+ecx*4] C1A0 store, [ebx+eax*4] +0xe loop and lenPrices head copies, [ebx+edi*4] lp loop, add ebx,0x100 tail -- the only outer-loop pointer with NO home slot; homed slots are exactly i +0x10/diff +0x14/lenPrices +0x18/iter +0x1c/probs +0x20/prices +0x24). Prior axes toggled register/plain/volatile/reference enc, register/plain i/iter/pricesBase, dummy-helper volatile/plain/fastcall forms, diff-addressed vs indexed lp walk and volatile j (R76), but distPrices was always a plain pointer. A register claimant mirrors the orig ebx seat across the C1A0 calls and outer iterations, dropping any home-slot store/reload traffic and the extra frame slot toward 0x214, freeing plain lenPrices/probs/diff to keep their orig homed+esi/edi/edx shapes. Not mangled, same values; confirm = frame/size drop toward 0x214/407 with ebx distPrices, refute = inert (already ebx, no home) or size grows from claimant pressure vs register i/pricesBase. */
    // B20R101: lenPrices alias in homeS above (was lenPricesS R94)
    // Batch 17 R9: pricesBase local restored with the
    // volatile-param helpers above (orig lea esi,
    // [ebp+0x30d34] once before loop 1, push esi at the
    // call, lea esi again in loop 2; R8 inline form homed
    // it at esp+0x20, enc=esi, same +40).
    // Batch 18 R5: no pricesBase local, inline lea at
    // both calls (orig lea esi,[ebp+0x30d34] once before
    // loop 1 and per iteration in loop 2).
    // Batch 18 R11: pricesBase local removed again
    // with the R10 revert (inline lea at both calls).
    // Batch 18 R13: pricesBase local restored with
    // plain C1A0 params (orig lea esi,[ebp+0x30d34]
    // once before loop 1, push esi at the call, lea
    // esi per iteration in loop 2; inline lea at
    // both calls + plain helpers, obj +88).
    // B19R6: register pricesBase (orig esi lea'd
    // once before loop 1, push esi at call; plain
    // pricesBase + plain C1E0 dummy obj +12,
    // register may seat esi and drop slot reloads).
    register unsigned int i1 = 4; /* R148: i1 born before pricesBase (orig mov edi,4 0x48ddf1 before lea esi,[ebp+0x30d34] 0x48ddf6, enc=ebp; source pricesBase decl ahead of for-init i1 in every prior dose, obj 407 exact-size byte-diff). Confirm mov edi,4 ahead of lea esi, size 407; refute inert. Same values/order. */
    void *const pricesBase = EP43a(enc, 0x30d34); /* B20R160: plain-const pricesBase, register claimant dropped (orig/obj 407 exact-size, frame 0x210 vs orig 0x214; orig pricesBase=esi lea esi,[ebp+0x30d34] 0x48ddf6, push esi per loop1 iteration 0x48de19, never homed; register pricesBase since B19, const added R118 register kept, plain only in pre-const old context, plain-const never, cf plain-const b R157/diffCache R156 in this unit). Confirm: sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute: inert 0x210 or pricesBase homes/reloads. Same pointer/calls/order. */ /* B20R118: const-pointer pricesBase, register kept (orig 407 frame 0x214, pricesBase=esi lea once, enc=ebp, i=edi; obj frame 0x210 overlapped slot, register pricesBase since B19, const never on any dde0 local, never reseated). Const esi claimant may reseat colouring/frame toward 0x214. Confirm sub esp,0x214 size toward 407; refute inert 0x210. Same pointer/calls. */ // B19R11: register pricesBase restored (plain was part of R10 +40; register form was +12, orig esi lea'd once)

    do { /* R164: loop1 for to do-while (orig body entry direct, tail inc/cmp/jc only) */ /* B20R103: split loop1 counter i1 (orig 407 frame 0x214, loop1 i=edi mov edi,4/inc edi/cmp edi,0x80 with prices store [esp+edi*4+0x24], loop2 i homed slot esp+0x10 reload/inc/store per C1A0 call; obj frame 0x210 one slot short through struct-home R101/struct-copy R102). Single struct-homed i in every prior form forces loop1 through the home slot claimant; a separate register i1 for loop1 only (home i kept for loop2) mirrors orig edi-vs-slot split and may free the home slot ordering/frame. Confirm: frame 0x214, loop1 edi counter no slot traffic, size toward 407; refute: inert frame 0x210. Same values/order. */
        const unsigned int b = *(unsigned char *)((char *)enc + i1 + 0x30534); /* R157: plain-const b, register claimant dropped (orig/obj 407 exact-size, frame 0x210 vs orig 0x214; orig b pure ebx transient movzx ebx,byte[edi+ebp+0x30534] 0x48de00, sub edx,ebx 0x48de1c, dead at C1E0 call, never homed/callee-save; register b R91 + const R120, plain-const never, cf plain-const v R153/bits R154 in this loop). Confirm: sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute: inert 0x210 or b homes/grows. Same value/uses/order. */ /* B20R120: const b, register kept (orig 407 frame 0x214, movzx ebx,byte[edi+ebp+0x30534] 0x48de00 feeding ecx/edx derivations, enc=ebp/pricesBase=esi/i=edi; obj frame 0x210 overlapped slot through volatile pricesArr R117/const pricesBase R118, const never on b, never reseated). Write-once ebx claimant may reseat colouring/frame. Confirm sub esp,0x214 toward 407; refute inert 0x210. Same value/uses. */ /* R107: SIB addend order (orig movzx ebx,[edi+ebp+0x30534] i1 base/enc index; confirm SIB byte frame 0x214/407, refute inert). Same byte. */ /* B20R91: register b for 0x0048dde0 (asm 0x48de00 movzx ebx,byte at enc+i+0x30534, b stays in ebx through bits in ecx, v in edx and the sub edx,ebx probs lea, then dies at the call and ebx is reused for distPrices after loop1; b was always plain while register hints went to enc, i, iter, probs, distPrices, lenPrices and pricesBase, so the early ebx claimant that dies before distPrices is born has never been tried). Confirm: movzx ebx,b in loop1 with ebx reused for distPrices, size toward 407; refute: inert or b seat swap disturbs i=edi. Same values, not mangled. */
        const unsigned int bits = (b >> 1) - 1 /* R154: plain-const bits, register dropped (orig/obj 407 exact-size byte-diff, frame 0x210 vs orig 0x214; orig bits pure ecx transient mov ecx,ebx/shr ecx,1/dec ecx 0x48de08-14 feeding shl edx,cl and C1E0 this, dead at call, never homed/callee-save; register bits R96, const R122, plain-const never, cf plain v R153/val R152/h R151). Confirm sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute inert 0x210) */; /* B20R122: const bits, register kept (orig 407 frame 0x214, bits=ecx mov ecx,ebx/shr ecx,1/dec ecx 0x48de08-14 feeding shl edx,cl and C1E0 this; enc=ebp/pricesBase=esi/i=edi; register bits R96, const never on bits, never reseated). Write-once ecx claimant may reseat colouring/frame. Confirm sub esp,0x214 toward 407; refute inert 0x210. Same value/uses. */ /* B20R96: register bits in loop1 (asm movzx ebx,byte 0x48de00, mov ecx,ebx/shr ecx,1/dec ecx 0x48de08-0x48de14, shl edx,cl 0x48de15, ecx kept as C1E0 bits this-arg through push esi/sub eax,edx/sub edx,ebx/lea edx probs/push edx/call 0x48de19-0x48de26; obj frame 0x210 vs orig 0x214 last known, i/iter/diff/lenPrices/probs struct-homed R79-R95, register b R91). Bits was only ever plain (named local B20R11) in every context; register claimants went to enc/pricesBase/distPrices/b, never bits. An explicit claimant on the ecx shift-count/this-arg value, live across the arg setup, may seat bits=ecx at birth (mov ecx,ebx first) instead of a recomputed/spilled temp, shifting loop1 scheduling toward orig and perturbing home-slot allocation toward frame 0x214. No frame/EH change expected (bits is call-clobbered ecx in orig, no slot). Confirm: loop1 head matches mov ecx,ebx/mov edx,ebx/and/shr/or/dec/shl order and/or frame 0x214, size toward 407; refute: inert, or bits callee-save seated with extra push/pop. Same value/uses, not mangled. */ // B20R11: named bits local (orig ecx=(b>>1)-1 computed once, used as shift count and C1E0 bits arg in ecx; repeated expression may recompute, obj +12)
        const unsigned int v = ((b & 1) | 2) << bits; /* R153: plain const v, register claimant dropped (orig/obj 407 exact-size byte-diff; orig v pure edx transient and edx,1/or edx,2/shl edx,cl 0x48de0c-15, sub eax,edx 0x48de1a, sub edx,ebx/lea edx,[ebp+edx*2+0x32966] 0x48de1c-1e, dead at C1E0 call, never homed/callee-save; register v R97 + const R123, plain-const never here, plain only pre-register frame, cf plain h R151/plain val R152 in this unit). Confirm: 407 kept, edx and/or/shl/sub/lea sequence kept, byte diff moves; refute: inert 407 or v homes/grows. Same value/uses/order. */ /* B20R123: const v, register kept (orig 407 frame 0x214, v=edx and edx,1/or edx,2/shl edx,cl 0x48de0c-0x48de15, sub eax,edx/sub edx,ebx before C1E0 call, enc=ebp/pricesBase=esi/i=edi; register v since R97, const on pricesBase R118/b R120/diffCache R121/bits R122, never v, never reseated). Write-once edx claimant may reseat colouring/frame. Same value/uses. Confirm: sub esp,0x214, size toward 407; refute: inert frame 0x210. */ /* B20R97: register v in loop1 (orig 407, v born EDX: and edx,1/or edx,2/shl edx,cl at 0x48de0c-0x48de15, sub eax,edx and sub edx,ebx before the C1E0 call; b/bits register since R96, v plain through struct probs R95 and struct lenPrices R94; confirm: v stays EDX through both subs, frame 0x214 kept; refute: inert, size/seats unchanged). Same values and order, not mangled. */
        prices[i1] = ((CDummy43aC1E0 *)bits)->Method( /* R137: value inlined as i1-v call arg, named register-const value claimant dropped (orig 407 frame 0x214, mov eax,edi 0x48de17/push esi pricesBase 0x48de19/sub eax,edx 0x48de1a/sub edx,ebx/lea edx probs/push edx/call -- value copy born before the push, subtract interleaved after it, no claimant spanning the arg setup; obj frame 0x210 one slot overlapped through R124-R136, named value born whole before the call in every prior dose). Inlining lets the copy/sub pair schedule around the pushes as orig and removes the extra loop1 claimant competing with b/bits/v, which may reseat colouring/frame. Confirm sub esp,0x214 with mov/sub interleaved around push, size toward 407; refute inert frame 0x210. Same value/args/order. */
            i1 - v, EP43a(enc, 0x32966 + ((v - b) << 1)),
            pricesBase);
    } while (++i1 < 0x80); /* R166: probs offset shift form (orig sub edx,ebx 0x48de1c, lea edx,[ebp+edx*2+0x32966] 0x48de1e; obj 407 exact-size, frame 0x210 vs orig 0x214). Confirm: sub esp,0x214, size 407; refute: inert 0x210 or shl+lea grows past 407. Same offset value. */

    const int diffTmp /* B20R161: plain-const diffTmp, register claimant dropped (orig/obj 407 exact-size, frame 0x210 vs orig 0x214; orig diffTmp pure edx transient lea edx,[esp+0x24] 0x48de3b, sub edx,ebp 0x48de3f, sub edx,0x31bc8 0x48de4d, single diff home store mov [esp+0x14],edx 0x48de61, never homed or callee-save itself; register temp R147, const R150 register kept, plain-const never, cf plain-const b R157/bits R154/pricesBase R160 in this unit). Confirm: sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute: inert 0x210 or diffTmp homes/grows. Same value/use/order. */ = /* B20R150: const diffTmp register kept (orig/obj 407 exact diff=edx lea/sub 0x48de3b-3f sub imm 0x48de4d home store 0x48de61 write-once/read-once; register temp R147 const on pricesBase/b/bits/v/diffCache R118-R123 never diffTmp). Confirm 407 store order; refute inert/exact-size loss. Same value. */ (int)((char *)prices - (char *)enc); /* R147: diff held in register temp, homed once below (orig 407 size-exact, diff=edx lea/sub 0x48de3b-3f, sub imm 0x48de4d, home stores probs/lenPrices/diff/iter 0x48de59-65, diff never reloaded; volatile-alias assignment forced an early home store and diff -= was a volatile load/sub/store orig never pays). Confirm probs/lenPrices/diff/iter store order, no diff reload, size 407; refute inert. Same value. */ /* B20R89: split diff computation around the pointer births (orig 407B, obj frame 0x210 vs orig 0x214 last known: asm lea edx,[esp+0x24] and sub edx,ebp come FIRST, then lea edi probs, lea esi lenPrices, only then sub edx,0x31bc8, lea ebx distPrices, stores probs/lenPrices/diff/iter; source computed diff in one expression after all three pointer births per R84, so the lea/sub pair cannot interleave ahead of the edi/esi leas and diff claimant is born last). Partial diff before probs/lenPrices and the imm subtract after them mirrors the orig scheduling exactly and births the diff claimant first; same final value. Confirm: lea edx/sub ebp ahead of edi/esi leas with sub imm between esi and ebx leas, frame/size toward 0x214/407; refute: inert, scheduler already interleaved. */
    probs = (unsigned short *)EP43a(enc, 0x32768); /* R84: post-loop1 pointers born in orig lea order probs/lenPrices/distPrices (asm lea edi,[ebp+0x32768], lea esi,[ebp+0x31bd0], lea ebx,[ebp+0x317c8], then stores probs/lenPrices/diff/iter; source birthed distPrices/lenPrices first and probs last, claimant birth order may mis-schedule lea/store sequence) */
    lenPrices = (unsigned int *)EP43a(enc, 0x31bd0);
    diff = diffTmp - 0x31bc8; // R147: single diff home store after lenPrices, see diffTmp above
    // Batch 18 R8: diff computed once before the outer
    // loop, -= 0x200 per iteration (orig edx=prices-enc
    // -0x31bc8 homed esp+0x14 before loop 2; recomputing
    // it from lenPrices each iteration, obj +77).
    // B19R4: no diff local (see lp loop below).
    register unsigned int *distPrices = (unsigned int *)EP43a(enc, 0x317c8); /* R165: distPrices decl sunk to first assignment (orig/obj 407 exact-size, frame 0x210 vs orig 0x214; orig distPrices=ebx born lea ebx,[ebp+0x317c8] 0x48de53 after loop1; register decl at function top spanning loop1 in every prior dose). Confirm: sub esp,0x214 size 407; refute: inert 0x210. Same pointer/uses/order. */
    /* R85: struct-homed diff (asm diff homed esp+0x14, stored pre-loop, reloaded 0x48deba after C1A0 loop, edx-cached in lp loop, stored at tail; obj frame 0x210 vs orig 0x214 = one home slot short, plain diff likely recomputed/unhomed; struct-member homing cf. iS forces the slot while keeping edx caching) */ // R75: orig lea edx,[esp+0x24]/sub edx,ebp/sub edx,0x31bc8 (diff from prices-enc, not prices-lenPrices+8); same value, [edx+ecx] walk unchanged. B20R11F: diff local homed esp+0x14 (obj frame 0x210 vs orig 0x214, +12; orig edx=prices-lenPrices+8 homed, [edx+ecx] lp walk, edx-=0x200/iter; prices[j] indexed form lacks the slot)
    // B19R7: diff addressing restored with plain
    // dummies (orig edx=prices-lenPrices+8 homed
    // esp+0x14, [edx+ecx] lp walk, edx-=0x200 per
    // iter; diff+fastcall dummies was +88, lp+
    // prices[i] with plain dummies obj +12 --
    // diff form may seat orig addressing, -12).
    // B19R8: diff local dropped, lp+prices[i]
    // below (R7 diff form regressed obj +12 to
    // +87; lp indexing was the +12 form).
    iter = 4;
    do { /* B20R88: outer do-while, --iter in tail condition (asm iter slot=4, body entered directly with no iter head test, tail mov eax,iter slot/dec eax/mov iter slot,eax/jnz; source for(iter=4;iter!=0;iter--) in the R87 struct-homed-iter context may pay a head cmp/jz orig never emits, and dec placement differs. Do-while mirrors orig entry+tail exactly; iter runs 4,3,2,1, same values. Confirm: no head test, tail dec/store/jnz, size toward 407; refute: inert, head test already folded) */
        for (i = 0; i < EU43a(enc, 0x88); i++) { /* R146: upstream unguarded for, guard+i=0 dropped (orig test limit/mov [esp+0x10],0/jbe 0x48de70-80, i store unconditional between test and branch; guard since R104, i=0-inside R110, for-inside R135). Confirm test/store/jbe head, size stays 407; refute inert 407 */
                void *const pricesArg = EP43a(enc, 0x30d34); /* R167: named temp for C1A0 prices arg hoisted per iteration; confirm sub esp,0x214, size 407, lea esi loop-head; refute inert 0x210. */
                distPrices[i] = Helper43a0048C1A0(6, i, probs,
                    pricesArg); // B20R10F: fastcall C1A0, see decl
            }
        unsigned int k /* R155: plain k, register claimant dropped (orig/obj 407 exact-size byte-diff, frame 0x210 vs orig 0x214; orig k pure eax transient mov eax,0xe 0x48dec8, cmp ecx,eax/jbe 0x48decd-cf, [ebx+eax*4] load/store 0x48ded1-e0, inc eax/cmp eax,ecx/jc 0x48dee9-ec, never homed/callee-save; register k since R99, plain k only pre-register R90/R92 context, cf plain h R151/val R152/bits R154 in this unit). Confirm: sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute: inert 0x210 or k homes/grows. Same values/loop order. */ = 0xe; /* B20R99: register k, orig eax 0x48dec8-0x48dee9, plain since R90; confirm k=eax frame 0x214; refute inert. */ /* B20R92: guard plus do-while form for the +0xe loop of 0x0048dde0, plain k kept from B20R90 (asm 0x48dec2 mov ecx,limit at enc+0x88, mov eax,0xe, cmp ecx,eax, jbe skip -- head compare is limit-vs-k with jbe, operand order reversed vs the tail at 0x48dee3 mov ecx,limit reload, inc eax, cmp eax,ecx, jc body; source for(k<limit) naturally emits the head test as cmp eax,limit in k-vs-limit order, a shape orig never pays here. Guard limit>k with do-while and pre-increment tail mirrors both compares exactly, limit still reloaded per tail test as orig. Confirm: cmp ecx,eax/jbe head with inc eax/cmp eax,ecx/jc tail, size toward 407; refute: inert, head already limit-vs-k, or guard duplicates the limit load. */
        if (k < EU43a(enc, 0x88)) { /* R158: k-guard operands commuted, matching tail form below (orig cmp ecx,eax/jbe; commuted guard untried). Same test. */
            do {
                distPrices[k] = distPrices[k] + ((((unsigned int)k >> 1) - 5) << 4); /* R126: explicit load/add/store k-loop (orig mov edi,[ebx+eax*4]/add edi,ecx/mov [ebx+eax*4],edi 0x48ded1-e0, frame 0x214 obj vs orig 407; compound += in every prior dose). Confirm toward 407; refute inert. Same value. */ // B20R6: unsigned shift (orig shr ecx,1)
            } while (++k < EU43a(enc, 0x88));
        }
        { /* B20R102: four lenPrices head copies as one 16-byte struct assignment (orig 407 frame 0x214, four load/store pairs eax/ecx alternating [ebx]/[ebx+4]/[ebx+8]/[ebx+0xc] -> [esi-8]/[esi-4]/[esi]/[esi+4] at 0x48deee-0x48df01; four scalar assignments in every dose through homeS R101/register lp R98/j R100). A block-copy temporary changes the copy's scheduling node from four independent scalar stores to one aggregate assignment, which VC7.1 may expand to the orig alternating eax/ecx pairs and reseat surrounding claimants (lp/j) toward orig. Confirm frame 0x214 with eax/ecx pair sequence, size toward 407; refute rep movsd expansion or inert. Same values/order, no new slot expected (register-pair expansion). */
            /* R139: upstream scalar head-copy loop
               (FillDistancesPrices: for i<kStartPosModelIndex
               distancesPrices[i]=posSlotPrices[i]) replacing
               16-byte struct assignment R102; orig four scalar
               load/store pairs eax/ecx 0x48defe-0x48df01, obj
               frame 0x210 vs orig 0x214. Unrolled scalar copies
               may reseat slot overlap toward frame 0x214/407.
               Confirm frame 0x214; refute inert 0x210 or loop
               not unrolled. Same four copies/values. */
            for (unsigned int h = 0; h < 4; h++) /* B20R151: plain h, register claimant dropped (orig/obj 407 exact-size byte-diff; orig four scalar load/store pairs eax/ecx [ebx]/[ebx+4]/[ebx+8]/[ebx+0xc] -> [esi-8]/[esi-4]/[esi]/[esi+4] 0x48deee-0x48df01, no counter claimant at all; register h since scalar-loop R139, plain h never tried, cf plain tab/newLen claimant drops in 0x48d950). Confirm = 407 kept with eax/ecx pair sequence, byte diff moves; refute = inert 407 or counter materializes/grows. Same four copies/values. */
                (lenPrices - 2)[h] = distPrices[h]; /* R163: base-2 index form, orig [esi-8..esi+4] stores 0x48def0-01, drops (int)h seat */
        }
        // Batch 18 R6: partial revert to pointer-walk lp
        // (orig edx=prices-lenPrices-8 diff, ecx walks
        // lenPrices+8; R5 indexed form + inline pricesBase
        // overshot to +40, lp+pricesBase was +12).
        {
            // Batch 18 R7: prices-diff local (orig edx =
            // prices-lenPrices+8 homed esp+0x14, [edx+ecx]
            // with ecx walking lenPrices+8, edx -= 0x200
            // per iter; lp+prices[i] indexing, obj +12).
            // B19R4: lp + prices[i] indexing, no diff
            // local (orig edx=prices-lenPrices+8 diff
            // homed esp+0x14; diff form + fastcall
            // dummies obj +88, lp+prices[i] was +12).
            // B19R11: lp pointer walk restored
            // (indexed lenPrices[i-2] was part of
            // R10 +40 regression; lp+prices[i] form
            // was +12, orig diff-addressed walk)
            const int diffCache /* R156: plain-const diffCache, register dropped (orig/obj 407 exact-size, frame 0x210 vs orig 0x214; orig diffCache pure edx reload mov edx,[esp+0x14] 0x48deba, add edi,[edx+ecx] 0x48df1b, sub edx,0x200 tail 0x48df39, never homed beyond diff slot; register R113 + const R121, plain-const never, cf plain val R152/k R155). Confirm: sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute: inert 0x210 or reload per iter/grows. Same value/uses. */ = diff; /* B20R121: const diffCache, register kept (orig 407 frame 0x214, diff homed esp+0x14 reloaded edx, add edi,[edx+ecx] 0x48df1b; register diffCache R113, const never, never reseated). Write-once edx claimant may reseat colouring/frame. Confirm sub esp,0x214 toward 407; refute inert 0x210. Same value/uses. */ /* B20R113: register diffCache for lp loop (orig 407 frame 0x214, diff homed esp+0x14, reloaded once mov edx,[esp+0x14] 0x48deba edx-cached add edi,[edx+ecx] 0x48df1b, sub edx,0x200 tail; obj frame 0x210, volatile diff alias R112 forces slot reload/iteration). One volatile read into register cache mirrors orig; home/tail untouched. Confirm one diff load before loop, toward 407; refute inert/overshoot. Same values, not mangled. */
            register unsigned int *lp; /* B20R98: register lp, orig ecx walk lea ecx,[esi+8]/add ecx,4, always plain; confirm ecx walk frame 0x214; refute inert/unroll. */ /* B20R128: plain lp, register dropped (orig frame 0x214 obj 0x210 overlap; register lp every dose. Confirm sub 0x214 toward 407; refute inert) */
            // B19R12: volatile j counter for the lp
            // loop only (orig lp loop single-step,
            // diff/i homed, frame 0x214; plain i lp
            // loop unrolled x4, frame 0x210, obj +12
            // -- volatile counter blocks the unroll
            // and adds the missing frame slot)
            unsigned int j; /* R159: plain j lp loop, register claimant dropped (orig/obj 407 exact-size, frame 0x210 vs orig 0x214; orig j pure eax transient mov eax,4 0x48df04, inc eax/cmp eax,0x80/jc 0x48df1e-29, never homed/callee-save; register j since R100, plain j only pre-register frame, cf plain k R155/h R151/val R152 in this unit). Confirm: sub esp,0x214, stores [esp+edi*4+0x24], size 407; refute: inert 0x210 or j homes/grows. Same values/loop order. */ /* B20R100: register j in lp loop (orig 407 frame0x214, j=eax mov eax,4 0x48df04/inc eax/cmp eax,0x80/jc 0x48df1e-29, no home slot; j only volatile R76/plain-while R78/unsigned R86, register claimants went to b/bits/v/k/lp, never j; confirm single-step eax=j frame0x214 size toward407, refute inert/unroll) */ /* B20R86: unsigned j (asm 0x48df24 cmp eax,0x80/jc unsigned in lp loop; signed j emits jl, cf. unsigned i R83 in this function; j range 4..0x80, values identical, not mangled) */ /* B20R78: plain j + while form in the
               diff-addressed lp loop (asm 0x48df04 mov
               eax,4 / 0x48df09 lea ecx,[esi+8] / loop
               movzx edi,byte[eax+ebp+0x30534], mov
               edi,[ebx+edi*4], add edi,[edx+ecx], inc
               eax, mov [ecx],edi, add ecx,4, cmp
               eax,0x80, jc -- j=eax register, NO home
               slot, frame 0x214). Volatile j (R76) forces
               a home slot + reload/store/compare in
               memory every iteration, bytes orig never
               pays, so that form cannot byte-match the
               lp loop even if it blocked the x4 unroll.
               While form is the proven anti-unroll shape
               in this very function (B17R4 while-form
               lenPrices loop, for-form unrolled x4) and
               has never been tried on the lp loop in
               diff-addressed context (plain-j tries were
               all for-form). Confirm: single-step lp
               loop with eax=j, frame drops toward
               0x214, size drops toward 407; refute:
               x4 unroll returns (~495), so while form
               does not block unrolling here either. */
            j = 4;
            lp = lenPrices + 2; /* R144: lp init sunk below j=4 (orig exact 407 since r141, mov eax,4 0x48df04 before lea ecx,[esi+8] 0x48df09, add edi,[edx+ecx] 0x48df1b; source lp init before j decl since R98/R128). Confirm size stays 407 with mov eax,4 ahead of lea ecx; refute size moves or byte diff unchanged. Same pointer/uses. */
            while (j < 0x80) { /* R105: j post-increment in index (orig inc eax at 0x48df1e before mov [ecx],edi store, add ecx,4 after; separate lp++/j++ tail in every prior dose. Post-inc node seats j increment between load/add and store as orig; confirm inc eax before store, frame/size toward 0x214/407; refute inert) */
                /* B20R132: explicit load/add/inc/store lp-loop body
                   (orig 407 frame 0x214; asm 0x48df10 movzx edi,
                   byte[eax+ebp+0x30534], mov edi,[ebx+edi*4],
                   add edi,[edx+ecx], inc eax, mov [ecx],edi,
                   add ecx,4, cmp eax,0x80/jc -- value fully formed
                   in edi, j incremented BEFORE the store, lp
                   advanced after; post-inc-in-index form since R105
                   seats the inc inside the address computation).
                   Confirm: edi load/add, inc j, store, add lp
                   sequence, frame toward 0x214/size toward 407;
                   refute: inert or unroll returns. Same values. */
                unsigned int val = /* R152: plain val, register claimant dropped (orig/obj 407 exact-size byte-diff; orig val pure edi transient movzx edi,byte[eax+ebp+0x30534]/mov edi,[ebx+edi*4]/add edi,[edx+ecx]/inc eax/mov [ecx],edi 0x48df10-22, no named claimant spanning the loop body; register val since explicit load/add/store form R132, plain val never tried, cf plain h R151). Confirm: 407 kept with edi load/add/inc/store sequence, byte diff moves; refute: inert 407 or unroll/val homes. Same value/uses/order. */
                    distPrices[EB43a(enc, 0x30534 + j)];
                val += *(unsigned int *)((char *)lp + diffCache);
                ++j;
                *lp = val;
                lp++;
            }
        }
        probs = probs + 0x40; /* B20R162: expanded probs tail advance (orig load edi,probs slot 0x48df2b, add edi,0x80 0x48df33, store after dec iter 0x48df4c; obj 407 exact, frame 0x210 vs orig 0x214; compound tail advances in every prior dose, expanded form untried on any of the four). Confirm frame 0x214/size 407 with orig tail interleave; refute inert 0x210. Same pointer value, volatile read/write count unchanged. */
        diff -= 0x200;
        lenPrices += 0x80; /* R138: typed lenPrices advance mirroring distPrices R116 (orig add esi,0x200 in the four-add tail 0x48df33-45 with slot stores after; char-cast round-trip in every prior dose, frame 0x210 vs orig 0x214). Confirm frame 0x214/toward 407 with esi tail add; refute inert. Same pointer value. */
        distPrices += 0x40; /* B20R116: typed pointer advance for distPrices tail (orig 407 frame 0x214, add ebx,0x100 at 0x48df45 between add esi,0x200 lenPrices and dec eax iter, stores probs/diff/lenPrices/iter after; char-cast byte advance in every prior dose). Scaled-add node may reseat tail scheduling toward orig load/add/store interleave. Confirm frame 0x214 size toward 407; refute inert. Same +0x100 byte advance, not mangled. */
    } while (--iter != 0);
    EU43a(enc, 0x80) = 0;
}

// ---- 0x0048d950 (LZMA GetOptimumFast; enc in ebx = register
// argument, backRes on stack, plain ret) ----
// Batch 17 R3: static (VC7.1 register-arg convention; orig
// enc=ebx, backRes on stack, plain ret). Caller in 0x48e0b0
// anchors emission; noinline keeps the call. Mangling verified
// in CI log: ?Func0048D950@@YAIPAUCEnc43a@@PAI@Z (obj 686 vs
// orig 762 in R3, symbol emitted, no coordinator action).
// Batch 17 R4: exactly the orig six locals (mainDist, mainLen,
// len, p, best, bestBack) + i; R3 had extra cur/repLen/bestLen/
// matchDistances/savedPos locals, enc fell to ebp stack arg.
static __declspec(noinline) unsigned int Func0048D950(
    // Batch 18 R3: reference params (units.csv RAU/RAI;
    // orig enc=ebx register arg, backRes stack slot;
    // volatile pointers pinned both to slots, obj +56).
    CEnc43a &encRef,
    unsigned int &backResRef)
{
    // Batch 18 R4: register enc alias + volatile bestBack
    // (orig enc=ebx, bestBack homed; obj -26) and plain
    // mainDist (orig mainDist=esi, homed only at entry).
    register CEnc43a *const enc = &encRef; /* R141: register+const enc alias (orig 762 enc=ebx caller-owned no push ebx, obj 764 push/pop ebx pair; register-plain B18R4 and plain-const R125 toggled separately, combo never here, cf. E0B0 R136). Confirm 762/no push ebx; refute inert 764. Same pointer, not mangled. */ /* B20R125: const enc alias, plain kept (orig 762 enc=ebx caller-owned no push ebx, obj 764 push/pop ebx pair through R124 const-limit; enc never reseated. Register/plain enc toggled B18R4/R76, const never on enc itself while const went to rep/distPtr/dist/bestV/mainLen1/limit R118-R124; write-once ebx claimant may reseat enc into already-pushed esi/edi or drop the pair. Confirm 762/no push ebx; refute inert 764) */ /* B20R76: plain enc alias
       (asm enc=ebx register argument, first byte mov
       eax,[ebx+0x30] before sub esp,0x18, and no push ebx
       anywhere -- ebx is caller-owned in orig; obj 764 vs
       orig 762, first byte 83 sub esp). The register
       claimant on enc (B18R4) seats it in ebx, which in
       plain cdecl costs a push/pop ebx pair: exactly the
       +2 excess. Dropping the hint in the current
       direct-backResRef (R73) / mainLen-limit (R75)
       context may seat enc in an already-pushed register
       (esi/edi, mainDist/mainLen being homed or
       second-half only) and drop the pair, trimming to
       762. Confirm: size 762 and/or prefix moves toward
       the [enc+0x30] test; refute: still 764 with sub
       esp first, enc keeps ebx by use priority alone. */
    /* B20R73: backRes written directly through the reference param, no pointer local (asm arg slot reloaded at every store: mov edx,[esp+0x24] for -1, mov ecx/edx/eax,[esp+0x28] at return stores; obj 764 vs orig 762 after volatile pointer local R72 added per-site reloads plus its own slot traffic, plain local was 750). Direct reference writes should reload the arg slot per site as orig without the volatile local's slot store/reloads, trimming the +2. Not mangled, same values. */ /* B20R72: volatile backRes pointer local (asm backRes arg slot reloaded at every store: mov edx,[esp+0x24] for -1, mov ecx/edx/eax,[esp+0x28] at the four return stores; obj 750 vs orig 762, plain local keeps the pointer in a register and merges the reloads). Volatile params R3 pinned enc too and overshot in that old context; volatile on this pointer alone forces the per-site slot reloads orig pays, ~+12. Not mangled, same values. */
    // Batch 17 R5: locals in orig slot order (bestBack/p/len
    // homed, mainLen/best registers; orig enc=ebx, obj
    // enc=eax->esi with R4 order).
    // Batch 17 R6: exact reverse orig slot order (bestBack
    // esp+0x1c, best +0x18, p +0x14, len +0x10, mainLen
    // +0xc, mainDist +0x8; R5 had best last).
    struct { volatile unsigned int i; } bestBackS; volatile unsigned int &bestBack = bestBackS.i; /* B20R150: struct-homed bestBack via ref alias (orig 762 obj 764 push/pop ebx pair; bestBack pure home slot store ebp 0x48d9c2/0x48da20 reload ecx 0x48db22; struct-home mainLen R85/mainDist R95/price/best R144, bestBack plain volatile since B18R4). Confirm 762 push/pop ebx gone; refute inert 764. Same values/uses. */
    // Batch 17 R7: volatile len/best (orig both homed --
    // len slot cmp 0x111 in memory, best slot cmp in the rep
    // loop; obj -66 kept them in registers and merged the
    // reloads the orig pays for).
    struct { volatile unsigned int i; } bestS; volatile unsigned int &best = bestS.i; /* R144: struct-homed best via ref alias (orig 762 obj 764 push/pop ebx pair; best pure home slot: store ebp 0x48d9c6, cmp edi,[esp+0x1c] 0x48da1a, store edi 0x48da24, mov esi,[esp+0x1c] 0x48daec; struct-home applied mainLen R85/mainDist R95/price, best plain volatile since B17R7). Confirm 762 push/pop ebx gone or orig best slot traffic; refute inert 764. Same values/uses. */
    // Batch 18 R6: volatile p (orig p homed esp+0x14,
    // reloaded per rep iteration; plain p in a register,
    // obj -4).
    // Batch 19 R2: plain p with register mainLen
    // (volatile p dose overshot to obj +2 in the
    // current context; plain p was -4 pre-R1).
    // B19R4: volatile p restored, register
    // mainDist kept (plain p + register mainLen
    // obj -14, register mainDist inert; volatile
    // p form was +2, register mainDist may trim).
    struct { unsigned int *volatile i; } pS; unsigned int *volatile &p = pS.i; /* R152: struct-homed p via ref alias (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned first insn mov eax,[ebx+0x30] 0x48d950 no push ebx; p pure home slot esp+0x14 stored lea ecx,[ebx+0x34] result, reloaded per rep iteration both loops; best struct-homed R144, bestBack R150, len R151, p last bare volatile home local, struct-home never on p). Confirm: 762 push/pop ebx gone, p slot store/reload kept; refute: inert 764 or frame/slot shift. Same pointer/uses/order. */
    struct { volatile unsigned int i; } lenS; volatile unsigned int &len = lenS.i; /* B20R151: struct-homed len via ref alias (orig 762 obj 764 push/pop ebx pair; len pure home slot: store eax 0x48d98f, clamp cmp eax,0x111/store imm slot 0x48d9a6-ad, reload edx slot per extend iter 0x48d9e9, cmp slot,2 0x48db44; struct-home mainLen R85/mainDist R95/price/best R144/bestBack R150, len plain volatile since B17R7). Confirm = 762 push/pop ebx gone; refute = inert 764. Same values/uses. */
    // Batch 17 R8: volatile mainLen/mainDist too (orig both
    // homed esp+0xc/esp+0x8, enc=ebx; R7 volatile len/best
    // +22 but obj mainDist esp+0x10, enc=eax->edi, -44).
    // Batch 17 R9: mainLen plain again, register i (R8
    // volatile mainLen+mainDist overshot 780 vs orig 762,
    // frame 0x1c vs 0x18, i homed at esp+0x20; orig i=ebp,
    // mainLen homed esp+0xc but reloaded into esi, enc=ebx).
    // Batch 19 R1: register mainLen, plain mainDist
    // (orig mainLen homed esp+0xc then edi in the
    // second half, mainDist=esi homed esp+0x8;
    // register mainDist/plain mainLen, obj +2).
    // B19R5: plain mainLen (volatile p dose moved
    // obj -14 to +2; dropping register mainLen
    // halves the register dose, expect -2 trim).
    // B19R8: volatile mainLen only (limit hoist
    // overshot obj +2 to -12; volatile mainLen+
    // mainDist was +18, single volatile is the
    // half dose, expect ~+12 slot reloads).
    // B19R9: register mainLen (volatile mainLen
    // overshot obj -12 to +50; plain was +2 in
    // older context, register is half dose).
    struct { unsigned int i; } mainLenS; unsigned int &mainLen = mainLenS.i; /* R85: mainLen struct-member homed via reference alias (orig mainLen homed slot throughout: entry store, edi reload 0x48da39, price-walk store 0x48dac5, clamp store+reload mov edi,[slot] 0x48dae0/e8, limit load mov ebp,[slot]/dec 0x48dbd9, tail reload mov esi,[slot] 0x48dc2e; plain/register/volatile mainLen all toggled in older contexts but struct homing -- the half dose proven for priceS/i2S in this function -- never tried; may force slot store/reload traffic at clamp/limit/tail while caching edi in second half. Same values) */ /* B20R82: plain mainLen post-R80 (orig mainLen homed slot: entry store, edi reload 0x48da39, price-walk store 0x48dac5, clamp store/reload 0x48dae0, tail reload 0x48dc2e; register claimant from B20R4 predates R80 removing the mainLen=len copy that re-seated it) */
    // B19R3: register mainDist too (orig mainDist=esi
    // homed esp+0x8 at entry only; R1 register
    // mainLen/plain mainDist + R2 plain p overshot
    // +2 to -14, halve the dose).
    // B19R12: volatile mainDist (orig mainDist homed
    // esp+0x8, frame 0x18, enc=ebx, i=ebp; register
    // mainDist frame 0x14, enc=edi, i=ebx, obj -12 --
    // homed mainDist may restore frame/register seats)
    struct { unsigned int i; } mainDistS; unsigned int &mainDist = mainDistS.i; /* B20R95: struct-homed mainDist via ref alias (orig mainDist homed esp+0x8 at entry -- lea [esp+8] out-arg / store esi -- then cached esi through price walk sub esi,2; plain since R79, register/volatile mainDist predate struct-homed mainLen/price; half-dose homing may restore entry slot + esi cache) */ // B20R79: unsigned mainDist in direct-backResRef/plain-enc/price+4/bestV context (asm price walk cmp esi,2 with jbe at 0x48da99 and ja at 0x48dacf -- unsigned compares; signed int from B19R14 emits jle/jg and predates R73/R76/R77/R78, when mainDist still lived to the tail; now dead after the walk, unsigned may also let price merge into its esp+0xc slot)
    unsigned int i = 0; /* B20R160: plain i, register claimant dropped (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned first insn mov eax,[ebx+0x30] 0x48d950 no push ebx; orig i=ebp xor ebp,ebp 0x48d957, cmp eax,ebp entry, best/bestBack zero stores from ebp, inc ebp/cmp ebp,4 rep-loop1 tail, never homed; register i since B17/R83 zero-at-decl, plain i never in current struct-home context, cf plain l R157/R159 and plain-const rep R155/R156 in this unit). Confirm: 762 push/pop ebx gone, i stays ebp; refute: inert 764 or i homes/grows. Same value/uses/order. */ /* R83: i zeroed at declaration (orig push ebp/xor ebp,ebp as the second/third instructions, before the enc+0x30 test, and that zero ebp is reused for cmp eax,ebp and the best/bestBack slot stores, then counts rep loop 1; source only zeroes i in the for-init after the data fetch, so the allocator need not seat i in ebp from entry -- early init mirrors orig birth order/seat, especially now R81 homed i2 frees ebp in the second half; same count/values) */
    // Batch 18 R8: price declared at function scope
    // (orig price homed in the mainLen slot esp+0xc
    // after mainLen moves to edi; inner decl, obj +2).
    // Batch 18 R11: plain price restored (volatile
    // price regressed +2 to +18).
    // B19R6: register price (orig price in mainLen
    // slot esp+0xc second half; plain price +
    // plain mainLen obj +2, register may trim a
    // slot store/reload pair, -2).
    struct { volatile unsigned int i; } priceS; volatile unsigned int &price = priceS.i; // B20R11F: struct-member price via reference alias (plain price overshot +10 to -12, volatile price was +10; orig price homed esp+0xc with cmp imm in memory at 0x48dad6/0x48db03/0x48db14 -- struct homing is the half dose between plain and volatile)

    if (EU43a(enc, 0x30) == i) { /* B20R114: entry test vs register i (orig xor ebp,ebp i=0 0x48d957, cmp eax,ebp/jnz 0x48d959; literal-0 every prior dose, obj 764 vs 762). Confirm cmp eax,ebp entry toward 762; refute inert 764. i is 0, same branch. */
        unsigned int *const mainDistPtr = &mainDist; /* R167: named temp for C4F0 out-arg hoisted out of arg list; confirm 762 push/pop ebx gone, lea/push ahead of enc setup; refute inert 764. */
            mainLen = Helper43a0048C4F0(enc, mainDistPtr);
    } else {
        mainLen = EU43a(enc, 0x20);
        mainDist = EU43a(enc, 0x24);
    }
    len = EU43a(enc, 0x28); /* R135: len load before backRes=-1 store, orig mov eax,[ebx+0x28]/cmp eax,2/mov edx,backRes/mov len slot/[edx]=-1 0x48d985-0x48d993, obj 764 vs orig 762 with backRes store first in every prior dose; confirm len cmp scheduled before -1 store toward 762, refute inert 764. Same values/order of visible stores. */
    backResRef = 0xffffffff;
    if (len < 2)
        return 1;
    len = len > 0x111 ? 0x111 : len; /* R158: clamp as ternary assign, if-form dropped (orig len slot cmp 0x111; ternary clamp untried here). Same value. */

    // check rep matches
    {
        // Batch 18 R13: data fetched minus 1 once
        // (orig dec eax before the best/bestBack/p
        // slot stores, curData=eax in the loop;
        // curData=data-1 per iteration, obj +2).
        unsigned char *data = /* R147: plain data, register claimant dropped (orig 762 obj 764, excess is push/pop ebx pair since enc=ebx caller-owned with no push ebx; data is pure eax life in both rep loops, mov dl,[eax] 0x48d9d6/0x48dbc6, rep in ecx, lea edx,[eax+2], never homed or callee-save; register data since R113 predates plain tab R136, plain newLen R137, OR-chain R138, for-extend R139-140, struct best R144 and negative guard R146). Dropping the claimant mirrors the eax-only life and may reseat enc colouring to drop the ebx save pair. Confirm 762 push/pop ebx gone; refute inert 764. Same fetch/uses, not mangled. */ /* B20R113: register data (orig 762 obj 764, data=eax both rep loops mov dl,[eax] 0x48d9d6, ecx rep derivation, lea edx,[eax+2], loop2 0x48dbc6, never homed; data volatile-then-plain B20R10F, register claimants i/l/bestV/limit/distPtr/newLen/dist/mainLen1/tab never data). Claimant may drop push/pop ebx +2. Confirm 762 data=eax; refute inert 764 or extra callee-save. Same pointer, not mangled. */ // B20R10F: plain data, plain limit kept (plain limit inert obj +50; volatile data+limit interaction may force rep-loop slot reloads, dropping data volatile may trim toward orig)
            (unsigned char *)(*(unsigned int (**)(void *))
                EP43a(enc, 0xc))(*(void **)EP43a(enc, 0)) - 1;
        // Batch 18 R7: bestBack/best zeroed before p
        // (orig lea ecx,[ebx+0x34], stores ebp to both
        // slots, then p slot, push edi; p in the middle,
        // obj +2).
        bestBack = i, best = i; /* B20R162: comma-joined bestBack/best zero stores (orig twin ebp stores [esp+0x1c]/[esp+0x18] 0x48d9c2/c6, obj 764 vs orig 762 push/pop ebx excess; separate stores since B20R115 sourced-from-i, comma form untried here). Confirm toward 762 with twin stores kept; refute inert 764. Same values/order. */
        p = (unsigned int *)EP43a(enc, 0x34);
        for (; i < 4; i++, p++) { /* R104: p increment in for-clause, single tail induction with i as orig 0x48da28 (inc ebp/add edx,4/cmp/store/jc); confirm size toward 762, refute inert 764 */ /* R83: i already zeroed at declaration, see i decl */
            /* B20R101: no curData copy in rep-loop1, data used directly (orig 762, data=eax across loop: mov dl,[eax] 0x48d9d6, mov ecx,eax/sub ecx,edi/dec ecx rep derivation, lea edx,[eax+2] extend walk; obj 764 vs orig 762 through register distPtr R94/struct mainDist R95/register l R96/newLen R97/tab R98/dist R99/l-loop2 R100). CurData copy local dates to upstream form and was only ever re-scoped/reused (B18R9/R13), never dropped; the extra per-iteration claimant competing with data/rep/l may keep enc seated ebx costing the push/pop pair (+2). Direct data mirrors orig single eax base. Confirm size toward 762 and/or push ebx pair drops; refute inert 764. Same values/order, loop2 curData untouched. */
            unsigned char *const rep /* R155: plain-const rep loop1, register claimant dropped (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned first insn mov eax,[ebx+0x30] 0x48d950 no push ebx; rep pure ecx transient mov ecx,eax/sub ecx,edi/dec ecx 0x48d9d8-dc, cmp dl,[ecx]/[ecx+1] 0x48d9dd-e4, esi=ecx-eax diff 0x48d9f6-fb, never homed/callee-save; register rep R116 + const R118, plain-const never here, cf plain-const dist R153/bestV R154). Confirm: 762 push/pop ebx gone, rep stays ecx; refute: inert 764 or rep homes/reloads. Same pointer/reads/order. */ = data - *p - 1; /* B20R118: const-pointer rep loop1, register kept (orig 762 obj 764, rep=ecx derivation 0x48d9d8, cmp dl,[ecx]/[ecx+1], esi diff; register rep R116 loop1/R117 loop2, const never in d950, rep never reseated). Const ecx claimant may drop the +2. Confirm toward 762; refute inert 764. Same pointer/reads. */ /* B20R116: register rep in rep-loop1 (orig 762 obj 764, rep derived in ecx at 0x48d9d8-0x48d9dc, cmp dl,[ecx] and [ecx+1], then esi=ecx-eax diff for extend; rep plain in both loops in every prior dose, register claimants went to i/data/l/tab/bestV/distPtr/newLen/dist/mainLen1/limit). Claimant may reseat enc and drop the push/pop ebx +2 excess. Confirm size 762; refute inert 764. Same pointer/uses, not mangled. */
            unsigned int l; /* R157: plain l rep-loop1, register claimant dropped (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned no push ebx; l pure edi transient mov edi,2 0x48d9ed, inc edi 0x48da0b, cmp edi,[ebx+0x2c] 0x48da15, never homed/callee-save; register l since R96, plain only pre-R96, cf plain-const rep R155/dist R153/bestV R154). Confirm: 762 push/pop ebx gone, l stays edi; refute: inert 764 or l homes/reloads. Same values/uses/order. */ /* B20R96: register l in rep-loop1 (asm mov edi,2 0x48d9ed, cmp edx(len slot),edi/jbe, inner inc edi/cmp edi,ecx(len reload)/jc 0x48da0b-0x48da0f, cmp edi,[ebx+0x2c] 0x48da15, cmp edi,best slot, mov best slot,edi, lea ecx,[edi-1] at return 0x48da69; obj 764 vs orig 762 last known, enc plain alias R76, mainLen/mainDist/price struct-homed, bestV R86/limit R90/distPtr R94 register). L was plain in both rep loops in every dose; register claimants went to i/bestV/limit/distPtr, never the match-length counter itself. An explicit claimant on l, born inside the loop and live to the best/return compares, may seat l=edi once (dropping any slot reload/recompute in the extend loop) and reshuffle the edi/esi/ebp seats (mainLen reload edi 0x48da39) toward orig, trimming the +2 excess. No frame/EH change expected (l dies per iteration, no home slot in orig). Confirm: size toward 762 with mov edi,2/inc edi form; refute: inert 764 or l homed with slot traffic. Same values, not mangled. */
            if (*data != *rep || *(data + 1) != *(rep + 1)) /* R163: deref+disp rep-loop1 tests (orig [eax]/[ecx]/[eax+1]/[ecx+1] 0x48d9d6-e4); loop2 subscript control */
                continue; /* R104: p++ in for-increment */
            for (l = 2; len > l && data[l] == rep[l]; ++l) { /* R140: loop1 extend to upstream for-form, mirror loop2 R139 (orig guard cmp len,edi/jbe, obj 764 vs 762); confirm toward 762, refute inert */ /* R166: len-first extend guard (orig mov edx,[len slot] 0x48d9e9, cmp edx,edi=l 0x48d9f2, jbe skip; obj 764 vs orig 762 push/pop ebx pair). Confirm: 762 push/pop ebx gone, guard cmp len,l kept; refute: inert 764 or guard flips back/grows. Same predicate, one volatile len read, short-circuit unchanged. */
            }
            if (l >= EU43a(enc, 0x2c)) {
                backResRef = i;
                Helper43a0048C4D0(enc, l - 1);
                return l;
            }
            if (l > best) {
                bestBack = i;
                best = l;
            }
        }
        /* B20R80: no mainLen=len copy (orig mainLen homed slot B, len slot C; reload B after rep loop) */
        if (mainLen >= EU43a(enc, 0x2c)) {
            backResRef = EU43a(enc, 0x30f30 + mainDist * 4) + 4;
            Helper43a0048C4D0(enc, mainLen - 1);
            return mainLen;
        }
        // longest match vs rep match price comparison
        {
            price = 0;
            if (mainLen >= 2) {
                price = EU43a(enc, 0x30f30 + mainDist * 4);
                { /* B20R102: price walk as plain head-tested while, guard if dropped, tab born unconditionally (orig 762, cmp esi,2/jbe guard 0x48da8b, body 0x48daa2, tail sub esi,2/cmp esi,2/ja -- the rotated form VC7.1 emits for a while loop; obj 764 vs orig 762 through do-while walk R84/register tab R98/struct mainDist R95/register l R96/R100). Guard+do-while since R84 gives mainDist two test nodes (guard and tail); plain while without the pre-R84 redundant inner break is the untried third shape and lets the compiler rotate it itself, changing mainDist/tab live-range weights vs the price slot merge. tab lea is side-effect-free when mainDist<=2. Confirm size toward 762 with single guard+ja rotation; refute inert 764 or head-test kept. Same iterations/values. */
                    unsigned int *tab /* R136: plain tab, register claimant dropped (orig enc=ebx caller-owned, first insn mov eax,[ebx+0x30] 0x48d950 no push/pop ebx, tab=eax lea eax,[ebx+esi*4+0x30f28] 0x48da9b sub eax,8 0x48dabc; obj 764 vs orig 762, excess is push/pop ebx pair; register tab since price-walk R102, plain tab never tried, cf plain-probs R124/plain-lp R128; dropping the volatile-register claimant may reseat enc/i/l/mainDist colouring and drop the ebx save pair. Confirm 762 push/pop ebx gone; refute inert 764 or tab homed/reload grows. Same walk/values. */ = (unsigned int *)EP43a(
                        enc, 0x30f28 + mainDist * 4);
                    for (; mainDist > 2; tab -= 2, mainDist -= 2) { /* R109: price walk for-form, decrements in clause (orig sub eax,8/sub esi,2/cmp esi,2/ja tail 0x48dabc, cmp before slot stores; while+body decrements since R102, obj 764 vs orig 762). Confirm size toward 762, refute inert 764. Same iterations/values. */
                        if (mainLen != *(tab - 1) + 1 || (price >> 7) <= *tab) /* R138: single short-circuit OR for both price-walk break tests (orig jnz 0x48daa8 and jbe 0x48dab5 share exit 0x48dad1, price slot loaded only on fallthrough; two separate break-ifs in every prior dose). Confirm toward 762, one exit jump; refute inert 764. Same tests/order, price read skipped exactly as orig. */ /* B20R112: deref-form tab pair reads (orig 762 obj 764, mov ecx,[eax-4] 0x48daa2, mov ecx,[eax] 0x48daae, reloads [eax-4]/[eax] 0x48dab7-ba, sub eax,8 tail; index form tab[-1]/tab[0] in every prior dose incl while R102 and for-form R109). Confirm size toward 762 with [eax-4]/[eax] addressing kept; refute inert 764. Same addresses, values and order. */
                            break;
                        /* R138: second break test merged into the OR above */
                        mainLen = *(tab - 1);
                        price = *tab;
                    }
                }
            }
            if (mainLen == 2 && price >= 0x80) /* R164: mainLen==2 check hoisted out of mainLen>=2 block (orig cmp edi,2 at join point) */
                mainLen = 1;
            {
                /* B20R78: orig best/price decision tree
                   (0x48daec mov esi,best slot once; lea
                   best+1 cmp mainLen jnc return-best;
                   best+2 cmp mainLen jc skip price<0x200
                   test, price>=0x200 jnc return; best+3
                   cmp mainLen jc use-main, price<0x8000
                   jc use-main, else return). Source goto
                   form inverted the price polarity and
                   re-read volatile best at every test,
                   which orig never does. Snapshot bestV
                   (esi seat, mainDist dead after price
                   walk) + short-circuit form reproduces
                   the orig lea/cmp tree with price cmps
                   in memory at [esp+0xc]. */
                const unsigned int bestV = best; /* R154: plain const bestV, register hint dropped (orig 762 enc=ebx caller-owned first insn mov eax,[ebx+0x30] 0x48d950 no push ebx, bestV=esi snapshot mov esi,[esp+0x1c] 0x48daec feeding lea +1/+2/+3 cmp tree; register bestV R86, const added R122 register kept, plain-const bestV untried, cf plain tab/newLen/data/dist R136-153; obj 764 push/pop ebx pair); confirm=762 push/pop ebx gone, bestV stays esi; refute=inert 764 or bestV homes/reloads */ /* B20R122: const bestV, register kept (orig 762 obj 764, bestV=esi mov esi,[esp+0x1c] 0x48daec feeding lea +1/+2/+3 cmp tree vs mainLen=edi; register bestV R86, const never on bestV, never reseated). Write-once esi claimant may drop +2. Confirm toward 762; refute inert 764. Same value/uses. */ /* B20R86: register bestV (asm 0x48daec mov esi,best slot once, decision tree lea eax,[esi+1]/lea ecx,[esi+2]/lea edx,[esi+3] cmp vs mainLen edi, lea ecx,[esi-1], mov eax,esi return; mainDist dead after price walk frees esi. bestV plain since R78 snapshot, register claimant never tried on it; may seat esi and match lea/cmp register forms. Same values, not mangled) */
                if (bestV >= 2 &&
                    (bestV + 1 >= mainLen ||
                     (bestV + 2 >= mainLen && price >= 0x200) ||
                     (bestV + 3 >= mainLen && price >= 0x8000))) {
                    backResRef = bestBack;
                    Helper43a0048C4D0(enc, bestV - 1);
                    return bestV;
                }
            }
            // second half uses price/mainDist/mainLen/len
            if (mainLen < 2 || len <= 2) /* R146: upstream negative guard (orig cmp edi,2/jc + cmp len,2/jbe both to return-1 epilogue 0x48dbfd; positive && form in every prior dose, obj 764 vs orig 762 push/pop ebx). Confirm 762 ebx pair gone; refute inert 764 */ return 1;
            {
                unsigned int *const distPtr = /* B20R120: const distPtr, register kept (orig 762 obj 764, lea of enc+0x24 passed to 0x48c4f0 then *distPtr read for price-table index, enc=ebx no push ebx; register distPtr in every prior dose, const never, never reseated). Write-once claimant may drop push/pop ebx +2. Confirm toward 762; refute inert 764. Same pointer/uses. */ /* B20R94: register distPtr (asm lea ebp,[ebx+0x24] 0x48db4f, push ebp, mov edx,[ebp] after C4F0 call; plain since R89, claimants went to i/bestV/limit, ebp free as i dead/i2 homed/limit unborn). May seat ebp, drop push/reload. Confirm lea/push ebp size toward 762; refute inert/reseat. */ /* B20R128: plain const distPtr, register dropped (orig 762 obj 764 ebx pair; register distPtr every dose. Confirm 762; refute inert 764) */
                    (unsigned int *)EP43a(enc, 0x24); /* B20R89: named field-pointer local for enc+0x24 (orig 762B, obj 764 last known pre-R78: asm lea ebp,[ebx+0x24] once, push ebp as the 0x48c4f0 out arg, then mov edx,[ebp] to index the 0x30f30 table after the call; source recomputed the field address inline for the call and reloaded the field through enc for the table index, so no claimant ever seats the field pointer in ebp, which is free here since i is dead and limit is not yet born). A named distPtr used for both the call arg and the table index may seat ebp and emit the orig lea/push plus ebp-deref load. Same values, not mangled. Confirm: lea ebp,[ebx+0x24] with push ebp and mov edx,[ebp], size toward 762; refute: inert or distPtr homed with extra slot traffic. */
                unsigned int newLen = Helper43a0048C4F0( /* R137: plain newLen, register claimant dropped (orig 762 obj 764, excess is push/pop ebx pair since enc=ebx caller-owned with no push ebx, first insn mov eax,[ebx+0x30] 0x48d950; newLen is pure eax life: call result 0x48db55, cmp eax,2 0x48db5d, mov [ebx+0x20],eax, cmp eax,edi 0x48db65, cmp eax,ecx 0x48db82/0x48db8f, inc eax 0x48db93, cmp eax,edi 0x48db94, never homed/callee-save; register newLen since R97 predates price-walk for-form R109, OR-chain R132 and plain tab R136, plain newLen untried in current context). Dropping the claimant mirrors the eax-only life and may reseat enc/i colouring to drop the ebx save pair. Confirm 762 push/pop ebx gone; refute inert 764 or newLen homed/reload grows. Same values/order. */ /* B20R97: register newLen (orig 762, second GetOptimum call 0x48db55, newLen compared against mainLen and stored m_20 immediately, never homed; newLen plain through struct mainDist R95 and register l R96, claimants went to distPtr/limit/bestV; confirm: newLen in caller-saved reg across the dist load, no new slot; refute: inert, size/seats unchanged). Same values and order, not mangled. */
                    enc, distPtr);
                if ((EU43a(enc, 0x20) = newLen) >= 2) { /* B20R110: m_20 store as assignment-in-condition (orig 762, cmp eax,2 0x48db5d / mov [ebx+0x20],eax 0x48db60 / jc skip -- store scheduled between cmp and branch; separate store-then-test in every prior dose; confirm cmp/store/jc order size toward 762; refute inert). Same store/value/branch. */
                    const unsigned int dist = EU43a( /* R153: plain const dist, register claimant dropped (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned first insn mov eax,[ebx+0x30] 0x48d950 no push ebx; dist pure edx transient mov edx,[ebx+edx*4+0x30f30] 0x48db6a, cmp edx,esi 0x48db77, ebp shr copy 0x48db86, cmp ebp,esi, cmp esi,edx tail 0x48dba0, never homed/callee-save; register dist R99 + const R121, plain-const never here, cf plain tab R136/plain newLen R137/plain data R147/plain-const distPtr R128). Confirm: 762 push/pop ebx gone, dist stays edx; refute: inert 764 or dist homes/reloads. Same value/uses/order. */ /* B20R121: const dist local, register kept (orig 762 obj 764, dist=edx with ebp shr copy 0x48db6a/86; register dist R99, const never on dist itself, never reseated). Write-once edx claimant may drop the +2. Confirm toward 762; refute inert 764. Same value/uses. */ /* B20R99: register dist, orig edx + ebp shr copy 0x48db6a/0x48db86, always plain; confirm dist=edx toward 762; refute inert. */
                        enc, 0x30f30 + *distPtr * 4);
                    /* B20R132: upstream single OR-chain for the four
                       return-1 checks, mainLen+1 as repeated expression
                       (orig 762 obj 764; asm 0x48db65 cmp eax,edi/jc,
                       cmp edx,esi/jc return; lea ecx,[edi+1] 0x48db7f
                       born only after first clause, cmp eax,ecx
                       0x48db82, shr ebp,7/cmp ebp,esi/jbe return,
                       cmp eax,ecx again 0x48db91/ja return, inc eax
                       0x48db93 -- one shared return-1 target 0x48dbfd,
                       ecx CSE'd from repeated mainLen+1, no named
                       claimant; separate ifs + register-const mainLen1
                       since R111/R123 inert at 764). Confirm: size
                       toward 762, single lea ecx,[edi+1] at second
                       clause with re-cmp before ja; refute: inert 764
                       or lea hoisted/recomputed. Same predicates,
                       ++newLen still short-circuit-gated. */
                    if ((newLen >= mainLen && dist < price) ||
                        (newLen == mainLen + 1 &&
                         (dist >> 7) <= price) ||
                        (newLen > mainLen + 1) ||
                        (++newLen >= mainLen && mainLen >= 3 &&
                         (price >> 7) > dist))
                        return 1;
                }
                {
                    // Batch 18 R9: reuse data local for
                    // the second fetch (orig one data
                    // register; separate data2/curData
                    // decls, obj +2).
                    data = (unsigned char *)
                        (*(unsigned int (**)(void *))
                            EP43a(enc, 0xc))(
                            *(void **)EP43a(enc, 0)) - 1;
                    /* B20R103: no curData copy in rep-loop2, data used directly (orig 762, data=eax across loop2: mov dl,[eax] 0x48dbc6, mov ecx,eax/sub ecx,ebp/dec ecx rep derivation, lea edx,[eax+2] extend walk; obj 764 vs orig 762). R101 dropped the curData copy in rep-loop1 only; loop2 kept the copy claimant, which may force the extra seat/move. Confirm: size toward 762, data=eax through loop2 with no copy; refute: inert 764. Same pointer/values. */
                    // Batch 18 R12: limit computed inside
                    // the byte-match branch below (orig
                    // ebp=len-slot-1 after the two byte
                    // compares; hoisted limit, obj +2
                    // baseline).
                    struct { unsigned int i; } i2S; i2S.i = 0; /* B20R87: i2 zeroed before p store (asm 0x48dbb1 mov [esp+0x20],0 counter slot before 0x48dbb9 mov [esp+0x1c],ecx p slot, lea ecx,[ebx+0x34] at 0x48dbaa; source assigned p first and zeroed i2 in the for-init after it). Confirm: counter-slot store emitted before p-slot store; refute: inert, scheduler already reorders. Same count/values, not mangled. */
                    p = (unsigned int *)EP43a(enc, 0x34); /* R81: second rep-loop counter homed in a struct member (orig 0x48dbb1 counter slot [esp+0x20]=0 reusing bestBack home, mov ecx,[esp+0x20]/inc/store/cmp 4 per iter at 0x48dc0d, p likewise homed [esp+0x1c]; source reuses register i=ebp from loop 1, forcing ebp claimant through second half where orig ebp=limit -- separate homed i2 frees ebp for limit and emits orig slot inc/cmp traffic; same count/values) */
                    // R75: limit is mainLen-1 (orig
                    // mov ebp,[esp+0x10] mainLen slot,
                    // dec ebp, after the two byte
                    // compares; cmp ebp,2 jbe return 1),
                    // not hoisted len-1 before the loop.
                    for (; i2S.i < 4; i2S.i++, p++) { /* R105: p increment in for-clause, single tail induction with i2 as orig 0x48dc0d (inc ecx/add esi,4/cmp/store/store/jc); loop1 got this R104, loop2 body p++ untried in clause; confirm size toward 762, refute inert 764 */ /* R81: homed i2 counter, see i2S decl; B20R87: zero moved above p assignment */
                        unsigned char *const rep /* R156: plain-const rep loop2, register dropped (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned 0x48d950 no push ebx; rep pure ecx transient mov ecx,eax/sub ecx,ebp/dec ecx 0x48dbc8-cc, cmp dl,[ecx]/[ecx+1] 0x48dbcd-d4, esi=ecx-eax diff 0x48dbe7-ec, never homed/callee-save; register rep loop2 + const R119, plain-const only loop1 R155). Confirm: 762 push/pop ebx gone, rep stays ecx; refute: inert 764 or rep homes. Same pointer/reads/order. */ = /* B20R119: const rep loop2 mirroring loop1 const R118 (orig 762 obj 764, rep=ecx 0x48dbc8, cmp dl,[ecx]/[ecx+1]; loop2 rep register-only R117). Write-once ecx claimant may drop +2. Confirm toward 762; refute inert 764. Same pointer/reads. */ /* B20R117: register rep in rep-loop2 (orig 762 obj 764, rep derived ecx 0x48dbc8-cc, cmp dl,[ecx]/[ecx+1], esi=ecx-eax diff 0x48dbe7-ec; register rep R116 was loop1 only, loop2 rep plain every prior dose). Claimant may reseat enc and drop push/pop ebx +2. Confirm size 762; refute inert 764. Same pointer/uses. */
                            data - *p - 1;
                        /* R165: l declared in inner block below */ /* R159: plain l rep-loop2, register claimant dropped, mirroring plain l loop1 R157 (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned no push ebx; l pure edi transient mov edi,2 0x48dbde, cmp ebp,edi/inc edi/cmp edi,ebp 0x48dbf7-0x48dc09, never homed/callee-save; register l loop2 since R100, plain only pre-R100 frame). Confirm: 762 push/pop ebx gone, l stays edi; refute: inert 764 or l homes/reloads. Same values/loop order. */ /* B20R100: register l in rep-loop2 (orig 762, l=edi mov edi,2 0x48dbde/cmp ebp,edi/inc edi/cmp edi,ebp 0x48dbf7-0x48dc09, no home slot; register l R96 was loop1 only, loop2 l plain through R97-R99; confirm mov edi,2/inc edi size toward762, refute inert 764) */
                        if (data[0] != rep[0] || /* R108: rep-loop2 mismatch-continue polarity, as loop1 (orig jnz to tail inc 0x48dbcf/0x48dbd7->0x48dc0d, match falls through; nested ==/&& form in every prior dose, obj 764 vs orig 762). Confirm size toward 762; refute inert 764. Same iterations/values. */
                            data[1] != rep[1])
                            continue;
                        {
                            const unsigned int limit = mainLen - 1 /* B20R161: plain-const limit, register claimant dropped (orig 762 obj 764 push/pop ebx pair, enc=ebx caller-owned first insn mov eax,[ebx+0x30] 0x48d950 no push ebx; limit pure ebp life mov ebp,[esp+0x10] 0x48dbd9, dec ebp 0x48dbdd, cmp ebp,edi 0x48dbe3, cmp edi,ebp 0x48dbf9 and 0x48dc09, never homed, ebp already pushed at entry; register limit R90, const R124 register kept, plain-const never here, cf plain-const rep R155/R156 and plain i R160 in this unit). Confirm: 762 push/pop ebx gone, limit stays ebp; refute: inert 764 or limit homes/reloads. Same value/uses/order. */; /* R124: const limit register kept (orig 762 obj 764, limit=ebp dec mainLen cmp l=edi; register R90, const rep/distPtr/dist/bestV/mainLen1 R118-R123 never limit, never reseated. Confirm toward 762; refute inert) */ /* B20R90: register limit claimant (asm 0x48dbd9 mov ebp,mainLen slot / dec ebp, cmp ebp,edi=2 jbe return-1, then cmp edi,ebp jc at 0x48dbf9 and jnc at 0x48dc0b in the extend loop -- limit lives in ebp with no home slot; plain limit since the R75 mainLen-1 form, prior axes only moved its birth inside the byte-match branch and changed its value source, register claimant never tried). Ebp is free here: i is dead, i2 is struct-homed, distPtr dead after the table index. Confirm: limit seated in ebp with dec/cmp-ebp forms and size toward 762; refute: inert (already ebp) or claimant pressure reseats i/distPtr earlier. Same values, not mangled. */
                            unsigned int l = 2; /* R165: l sunk into inner match block, decl-init (orig 762 obj 764 push/pop ebx pair; l pure edi transient mov edi,2 0x48dbde, dead at block end, never homed; decl was in rep-loop2 for-body spanning byte-test/continue in every prior dose). Confirm: 762 push/pop ebx gone, l stays edi; refute: inert 764 or l homes. Same value/uses/order. */ /* B20R91: l born before the limit compare for 0x0048d950 (asm 0x48dbd9 mov ebp,mainLen slot, dec ebp, mov edi,2, cmp ebp,edi, jbe return-1 -- the bound test is a register-register cmp against l in edi, not cmp ebp,2, and l is already live for the extend loop cmp edi,ebp at 0x48dbf9; source tested limit<=2 as an immediate and only then assigned l=2, so no edi claimant exists at the compare). Same limit and l values; confirm: mov edi,2 before cmp ebp,edi with jbe, size toward 762; refute: inert, l folded back to the immediate compare. */
                            /* R139: upstream for-form match extend
                               (GetOptimumFast for len=2; len<limit
                               && data[len]==data2[len]; len++)
                               replacing pre-check + do-while/break
                               R92; orig guard cmp ebp,edi/jbe
                               0x48dbe3, mismatch cmp edi,ebp
                               0x48dc09, obj 764 vs orig 762.
                               Confirm toward 762; refute inert 764.
                               Same iterations/return below. */
                            for (; l < limit && data[l] == rep[l];
                                 ++l) { /* B20R92: do-while match-extend loop2 for 0x0048d950 (asm 0x48dbe7 mov esi,ecx rep, lea edx,[eax+2], sub esi,eax, body at 0x48dbf0 mov cl,byte[edx], cmp cl,byte[esi+edx], jnz mismatch check at 0x48dc09 cmp edi,ebp/jnc return-1, inc edi, inc edx, cmp edi,ebp, jc body -- byte test precedes bound test every iteration and there is no l<limit head test, entry l=2<limit already proven by the limit<=l return above; source while(l<limit and eq) pays the rotated head bound test in bound-first order. B20R88 applied this exact do-while shape to loop1 only, loop2 form untried. Confirm: byte-first body with single jc tail and mismatch cmp edi,ebp/jnc, size toward 762; refute: inert, already rotated to byte-first. */
                            }
                            if (l >= limit)
                                return 1;
                        }
                        /* R105: p++ in for-increment */
                    }
                }
                /* B20R77: backRes = price + 4 at the tail
                   (asm 0x48dc26 mov edx,[esp+0xc]/add
                   edx,4/mov eax,[esp+0x28]/mov
                   esi,[esp+0x10]/mov [eax],edx; obj 764
                   vs orig 762 pre-R76 plain-enc). Slot
                   esp+0xc after push edi is mainDist's
                   home (lea [esp+8] pre-edi for the
                   0x48c4f0 out arg), and price is stored
                   into that same slot (0x48da81 =0,
                   0x48da95 =table[mainDist], 0x48dac9
                   walk store; cmp imm in memory there
                   at 0x48dad6/0x48db03/0x48db14) -- the
                   orig compiler merged price into
                   mainDist's slot, which it can only do
                   if mainDist is dead after the price
                   walk, i.e. the tail reads price, not
                   mainDist (consistent with the
                   0x48da42 branch storing
                   table[mainDist]+4). Source mainDist+4
                   keeps mainDist live in esi across the
                   second half, blocks the slot merge,
                   and gives a register lea tail instead
                   of the slot load. price+4 kills
                   mainDist after the walk and may let
                   price take the esp+0xc slot with the
                   orig mov/add tail. Confirm: size
                   762 and/or tail becomes slot-load+4
                   with price cmps at [esp+0xc]; refute:
                   size grows past 764 or price stays in
                   its struct slot with a different
                   offset load. */
                backResRef = price + 4;
                Helper43a0048C4D0(enc, mainLen - 2);
                return mainLen;
            }
        }
    }
    return 1;
}

// ---- 0x0048e0b0 (LZMA CodeOneBlock, cdecl) ----
// Batch 17 R4: real signature int (enc, checkEndMark,
// maxPackSize, maxUnpackSize) -- config row was void 1-arg.
// Orig: arg2 tested at the processed check, arg4 compared
// processed+0x112c (jae), arg3 compared against the 64-bit
// pack-size estimate (jb); returns [enc+0x90], the 0x48dd00
// result, or the 0x48dd50 result. New mangling:
// ?Func0048E0B0@@YAHPAUCEnc43a@@HII@Z (coordinator action).
// Batch 18 R1: volatile enc param (orig frame 0x14,
// enc=ebp; obj frame 0x10, enc=esi, -65).
// Batch 18 R2: volatile scalar params (orig frame 0x14,
// enc=ebp, args compared from stack slots; mangling
// unchanged for top-level volatile scalars).
// Batch 18 R3: reference enc + plain scalars (units.csv
// RAU; volatile scalars exploded obj to +291, orig
// enc=ebp, args compared from stack slots).
int Func0048E0B0(CEnc43a &encRef,
                 // Batch 18 R12: volatile checkEndMark
                 // only (orig arg tested from its stack
                 // slot; plain scalars, obj -31 after
                 // the state revert below).
                 volatile int checkEndMark,
                 // Batch 18 R14: volatile maxPackSize
                 // (orig arg compared from its stack
                 // slot in the 64-bit total check;
                 // plain maxPackSize, obj -31).
                 volatile unsigned int maxPackSize,
                 // Batch 18 R13: volatile maxUnpackSize
                 // only (orig arg compared from its
                 // stack slot at processed+0x112c;
                 // plain scalars, obj -31).
                 volatile unsigned int maxUnpackSize)
{
    // Batch 18 R6: register enc alias (orig enc=ebp from
    // the first instruction; plain alias enc=esi, obj -63).
    // Batch 17 R6: dummy/backRes first, rc last (orig frame
    // 0x14, enc=ebp, pos=esi, startPos homed esp+0x10/0x1c;
    // R5 total-form kept, it is the orig cdq form).
    // Batch 19 R2: volatile dummy (orig dummy slot
    // lea'd for the GetOptimum call; plain dummy
    // with volatile len restored below, obj -48).
    // B19R12: register enc alias declared first
    // (orig enc=ebp, pos=esi homed, rc=esi at uses;
    // enc-last plain seated enc=esi, rc=edi, obj -1
    // -- first claimant may take ebp in this context)
    register CEnc43a *const enc = &encRef; /* R136: const enc alias, register kept (orig 1452 obj 1451, enc=ebp whole function mov ebp,[esp+0x1c] 0x48e0b4 all accesses [ebp+off] never reseated, missing 1B unlocated through R132-R135 inert doses; register enc since B18R6, const rotated through dist/litProbs/footer/base/rep/cnt80/data R118-R134 never enc itself here; write-once longest-lived ebp claimant may materialize the missing byte or reseat colouring. Confirm 1452; refute inert 1451 or overshoot. Local only, param ref mangling unchanged, same pointer. */
    /* R165: dummy declared at sole use in initial arm below */
    // Batch 17 R9: volatile backRes (orig frame 0x14,
    // enc=ebp, backRes homed and lea'd per call; R8
    // volatile startPos inert, frame still 0x10, enc=esi,
    // -62).
    volatile unsigned int backRes;
    // Batch 19 R1: plain len (orig len homed esp+0x14
    // cmp in memory; volatile len with the current
    // volatile pos/probsOff/scalar dose, obj -31).
    // Batch 19 R2: volatile len restored (plain len
    // moved obj -31 to -48, away from orig).
    volatile unsigned int len;
    // Batch 17 R8: volatile startPos (orig frame 0x14,
    // startPos homed, enc=ebp; R7 volatile pos +22 but
    // frame 0x10, enc=esi, -69).
    volatile unsigned int startPos;
    // Batch 17 R7: volatile pos (orig pos=esi homed at
    // esp+0x10, reloaded at loop head and for probsIdx via
    // the homed slot; obj -91 kept pos purely in a register).
    // Batch 18 R7: volatile pos with register enc (orig
    // pos=esi homed esp+0x10 reloaded at loop head;
    // plain pos + register enc, obj -63).
    volatile unsigned int pos;
    // Batch 18 R8: state/probsOff at function scope
    // (orig probsOff homed esp+0x18, len esp+0x14;
    // loop-scope decls, obj -41).
    // Batch 18 R12: plain state restored (volatile
    // state regressed +80, obj +49; plain was -31).
    // B19R3: register state (half-dose between plain
    // -31 and volatile +49; orig state kept across
    // the probsOff computation and table stores).
    /* R141: posState const-bound in loop below, see there */ /* R80 register posState (orig ebx mask&pos) */ // B20R78: upstream posState local, no state/probsOff locals (orig reloads [enc+0x44] at every state use incl. after BF20 calls, unsigned cmp 7/jnc; ebx=mask&pos homed once and reused from ebx, probs offset recomputed inline per site; obj -1)
    // Batch 18 R9: volatile probsOff (orig probsOff
    // homed esp+0x18 reloaded at each BF20 setup;
    // plain function-scope probsOff, obj -41).

    // B19R9: enc alias declared last (orig
    // enc=ebp, obj enc=ebx; decl-order steering
    // may reseat callee-save pick, obj -2).
    // B19R12: enc alias decl moved to function top
    // (see register-enc-first note above)
    // Batch 18 R5: no rc/posSlot locals (orig frame
    // 0x14 = dummy/backRes/len/startPos/pos only,
    // lea esi,[ebp+0x98] at each rc use, posSlot
    // recomputed inline; extra locals, obj -76).

    if (EU43a(enc, 0x74)) {
        (*(void (**)(void *))EP43a(enc, 4))(*(void **)EP43a(enc, 0));
        EU43a(enc, 0x74) = 0;
    }
    if (EU43a(enc, 0x6c)) {
        return EU43a(enc, 0x90);
    }
    {
        unsigned int res = encRef.Method0048DD00(); /* R85: DD00 call via encRef directly (asm enc=ebp pushed first/alone, mov ecx,ebp before DD00 call, ebx/esi/edi pushed only after; obj enc=esi via register alias claimant; direct reference this may seat the param itself in ebp ahead of later claimants) */
        if (res)
            return res;
    }

    startPos = pos = EU43a(enc, 0x78); /* R84: chained pos/startPos assignment (asm eax=[ebp+0x7c] loaded first, mov esi,[ebp+0x78], mov [esp+0x10],esi pos, mov [esp+0x1c],esi startPos; two separate volatile assignments are two value nodes and may schedule a reload, obj -1) */
    if ((EU43a(enc, 0x7c) | pos) == 0) { // B20R6: or-operands swapped (addends swap inert obj -1; orig eax=[enc+0x7c] loaded before esi=[enc+0x78] pos, enc=ebp pos=esi)
        register const unsigned int readRes = /* R154: register readRes, const kept (orig 1452 obj 1451; orig readRes=eax call [ebp+8] 0x48e10c, test eax,eax/jz finish 0x48e112-14, write-once dead after test; plain since birth, const R149, register never on readRes, cf register data R150/register stream R153 completing initial-arm claimant set). Confirm size 1452; refute inert 1451) */ /* R149: const readRes initial arm (orig call result eax, test eax/jz finish 0x48e112-14, dead after, write-once; plain since birth, inline-test R132, const never, arm context changed R147/R148; obj 1451 vs orig 1452). Confirm 1452; refute inert 1451) */
            (*(unsigned int (**)(void *))EP43a(enc, 8))(
                *(void **)EP43a(enc, 0));
        /* R147: data const-bound at fetch below */
        if (!readRes)
            goto finish;
        volatile unsigned int dummy; /* R165: dummy decl sunk to sole use in initial arm (orig 1452 obj 1451, frame 0x14, lea dummy slot 0x48e11a; dummy declared first at function top in every prior dose, sole use is this call). Confirm: 1452 frame 0x14 kept; refute: inert 1451 or frame shrinks. Same slot semantics/call. */
        Helper43a0048C4F0(enc, (unsigned int *)&dummy);
        Helper43a0048BF20(EP43a(enc, 0x98),
            EP43a(enc, 0x32408 + (EU43a(enc, 0x44) << 5)), 0);
        register void *const stream = *(void **)EP43a(enc, 0); /* R153: register stream, const kept (orig 1452 obj 1451; orig mov ecx,[ebp] 0x48e145, push ecx 0x48e14f, mov [ebp+0x44],eax state store 0x48e150, call [ebp+0xc] getData 0x48e153; stream born plain-const R148, register never on stream, cf const readRes R149/register-const data R150). Confirm=1452 with ecx load/push ahead of state store; refute=inert 1451 or stream homed/overshoot. Same pointer/call/order. */ /* R148: stream arg born before state store (orig mov ecx,[ebp] 0x48e145 / push ecx 0x48e14f / mov [ebp+0x44],eax state 0x48e150 / call [ebp+0xc] getData 0x48e153; source read stream inline in getData call after state store in every prior dose, obj 1451 vs orig 1452). Confirm stream load/push ahead of state store toward 1452; refute inert 1451. Same pointer/call, distinct fields. */
        EU43a(enc, 0x44) =
            g_004BF13C43a[EU43a(enc, 0x44)];
        register unsigned char *const data = /* B20R150: register initial-arm data const kept (orig 1452 obj 1451 data=eax getData 0x48e153 sub eax,[ebp+0x30]/movzx byte[eax] 0x48e156-59 dead after BF80; plain-const R147 stream birth R148 register-const only literal-arm R134). Confirm 1452; refute inert 1451. Same pointer. */ (unsigned char *)(*(unsigned int (**)(void *))
            EP43a(enc, 0xc))(stream); /* R147: const-bound initial-arm data (orig 1452 obj 1451, data=eax born at getData call 0x48e153 after state store, write-once, sub eax,[ebp+0x30]/movzx byte[eax] 0x48e156-59; unbound decl before goto finish spanned C4F0/BF20 calls unused, literal arm got const-bound R134 but initial arm never). Confirm 1452; refute inert 1451. Same pointer/uses, not mangled. */
        Helper43a0048BF80(*(data - EU43a(enc, 0x30)), /* B20R116: deref-form initial-arm symbol read (orig 1452 obj 1451, sub eax,[ebp+0x30] at 0x48e156 then movzx eax,byte[eax] at 0x48e159 feeding BF80; negative-index form in every prior dose, deref form applied only to matchByte R103 and literal-arm prev-byte R112). Confirm obj 1452 with sub/movzx pair; refute inert 1451. Same byte/address, not mangled. */
                          *(void **)EP43a(enc, 0x60), EP43a(enc, 0x98));
        EU43a(enc, 0x30) = EU43a(enc, 0x30) - 1; /* B20R113: explicit load/dec/store initial-arm 0x30 counter (orig 1452 obj 1451, mov ecx,[ebp+0x30] 0x48e165/dec ecx/mov [ebp+0x30],ecx interleaved pos inc; postfix in every prior dose, explicit RMW only 0x84 R96/0x80 R100). Assignment spelling forces ecx triple vs foldable dec dword ptr. Confirm 1452 ecx triple; refute inert 1451/overshoot. Same value/order. */
        startPos = ++pos; /* R138: chained pre-increment, inc result feeds both pos slot store and startPos (orig inc eax/store pos slot/mov esi,eax 0x48e170-178, no pos reload; postfix-plus-reload in every prior dose, obj 1451 vs orig 1452). Confirm 1452; refute inert 1451. Same values. */
    }

    /* B20R132: inline available-bytes test, no readRes local
       (orig 1452 obj 1451; asm 0x48e17a call [ebp+8], test eax,eax,
       jz 0x48e5fd finish, jmp loop body -- result tested in eax
       only, no home slot/claimant; named readRes since pre-R131
       loop-head form, hoisted R131 still a claimant spanning the
       whole loop via the tail reassignment). Confirm: 1452 and/or
       pos=esi reload at loop head 0x48e18e form; refute: inert
       1451. Same call/check. */
    if (!(*(unsigned int (**)(void *))EP43a(enc, 8))(
            *(void **)EP43a(enc, 0)))
        goto finish;
    for (;;) {
        len = EU43a(enc, 0x64) /* R107: ternary len assignment, single post-join store (orig eax both arms, len store after join 0x48e1c1; confirm 1452, refute inert 1451). Same calls. */
            ? Func0048D950(*enc, (unsigned int &)backRes)
            : Helper43a0048C780(enc, pos, (unsigned int *)&backRes);
        const unsigned int posState = pos & EU43a(enc, 0x58); /* R159: plain-const posState, register claimant dropped (orig 1452 obj 1451; orig mov ebx,[ebp+0x58]/and ebx,esi 0x48e1b9, posState=ebx write-once per iteration feeding the 0x32408 probs leas; register posState since R80, const added register-kept R141, upstream operand order R146, plain-const never, cf plain-const matchByte/litProbs/probsIdx R155-R157). Confirm 1452; refute inert 1451 or posState homed. Same value/uses. */ /* R146: upstream pos & pbMask (orig mov ebx,[ebp+0x58]/and ebx,esi 0x48e1b9 pos register operand; mask-first in every prior dose, obj 1451 vs orig 1452). Confirm 1452 and ebx,esi; refute inert 1451 */ /* R141: const posState born in loop (orig 1452 obj 1451, posState=ebx mask&pos write-once per iteration feeding 0x32408 probs leas; register-plain function-scope decl+assign since R80, const never on posState). Confirm 1452; refute inert 1451. Same value/uses. */
        if (len == 1) { /* R164: && to nested-if (orig two separate jnz exits to match arm) */
        if (backRes == 0xffffffff) {
            /* R134: data decl moved below BF20, const-bound there (orig data=eax born after BF20/getData, sub eax,[ebp+0x30] 0x48e205, live to match-arm sub eax,[ebp+0x34]; unbound register decl before BF20 since R110, const never on data, obj 1451 vs 1452). Confirm 1452; refute inert 1451. Same pointer/call order. */ /* B20R110: register data in literal arm (orig 1452 obj 1451, data=eax sub eax,[ebp+0x30] 0x48e205, mov cl,[eax]/movzx edx,[eax-1], live across probsIdx/litProbs to sub eax,[ebp+0x34] 0x48e25e matchByte; data plain in every prior dose, register claimants went to probsIdx/litProbs/matchByte/footer set; confirm obj 1452 data=eax seat; refute inert 1451). Same pointer/uses, not mangled. */
            struct { unsigned char c; } symS; volatile unsigned char &sym = symS.c; /* B20R117: struct-homed sym byte via ref alias (orig 1452 obj 1451, mov byte[esp+0x28],cl home overlaying encRef arg slot, movzx eax,byte[esp+0x28] reloads 0x48e23c/0x48e265; volatile plain sym R81 inert, struct-home applied to lenSlot/i2/mainLen, never sym). Member home may reuse arg slot with orig addressing, +1. Confirm obj 1452 byte home/reloads; refute inert 1451. Same byte/uses. */ /* R81: volatile sym (orig mov [esp+0x28],cl byte home overlaying posState slot, movzx eax,byte[esp+0x28] reload at both BF80/BFC0 sites; plain sym may stay in cl, obj -1) */
            /* R144: probsIdx const-bound at assignment below (orig 1452 obj 1451, probsIdx=edx born 0x48e209-27 after sym store 0x48e210, lea ecx,[edx+edx*2]/shl ecx,9 0x48e22c-32, no claimant spanning BF20/getData; decl-before-BF20 register-plain since R94, cf data R134/posState R141). Confirm 1452; refute inert 1451. Same value/uses. */ /* B20R94: register probsIdx (obj 1451 vs orig 1452; register footer/footerBits/base/litProbs R89-R92 inert, probsIdx always plain). Orig edx feeding lea ecx,[edx+edx*2]/shl ecx,9/add ecx,edi 0x48e22c-35 live with data/sym/litProbs; claimant may emit missing byte. Confirm 1452/orig lea-shl-add; refute inert 1451. */
                Helper43a0048BF20(EP43a(enc, 0x98), EP43a(enc, 0x32408 + ((EU43a(enc, 0x44) << 4) + posState) * 2), 0);
            register unsigned char *const data = /* R134 */ (unsigned char *)(*(unsigned int (**)(void *))
                EP43a(enc, 0xc))(*(void **)EP43a(enc, 0)) -
                EU43a(enc, 0x30); /* B20R88: single adjusted data base in literal arm (asm edi=[ebp+0x30], getData, sub eax,edi, mov cl,[eax], movzx edx,byte[eax-1], match arm sub eax,[ebp+0x34]/movzx edx,byte[eax-1]; obj -1, R76-R87 slot/lenSlot/posState/sym/rep/DD00/head-chain/advance doses inert). Triple -(int)[0x30] indexing may CSE/address one byte short of orig's one sub; adjusting data once mirrors orig base derivation. Same values, not mangled. */
            sym = *data; /* R163: plain deref sym load (orig mov cl,[eax] 0x48e207) */
            const unsigned int probsIdx = ((EU43a(enc, 0x54) & pos) << /* R157: plain-const probsIdx, register claimant dropped (orig 1452 obj 1451; orig probsIdx pure edx transient add edx,edi 0x48e227, lea ecx,[edx+edx*2] 0x48e22c feeding litProbs, dead after, never homed/callee-save; register probsIdx since R94, plain only pre-R94, plain-const never, cf plain-const matchByte R155/litProbs R156). Confirm: obj 1452, add edx,edi and lea ecx sequence kept; refute: inert 1451 or probsIdx homes/overshoots. Same value/uses/order. */ /* B20R115: mask-first AND operand order (orig mov edi,[ebp+0x54] then and edi,[esp+0x18] pos slot; pos-first loads volatile pos first). Confirm toward 1452; refute inert 1451. */ /* B20R102: probsIdx addends swapped, shifted pos-mask term first (orig 1452, obj 1451 one byte short; asm 0x48e207-0x48e227 mov cl,[eax] sym, movzx edx,byte[eax-1], edi=[ebp+0x54] and edi,pos slot, shl edi,cl by [0x48], shr edx,cl by 8-[0x48], add edx,edi, lea ecx,[edx+edx*2]/shl ecx,9 litProbs). Shr-term-first addend order kept through register probsIdx R94/litProbs R92/matchByte R97/advance R101; swapping makes the shl term the add's left operand, flipping which term VC7.1 seats in edx vs edi and the add direction, may supply the missing byte. Confirm obj 1452 with add edx,edi seat order; refute inert 1451. Same value, both terms side-effect-free. */
                        EU43a(enc, 0x48)) +
                       (*(data - 1) >> (unsigned char)(8 - EU43a(enc, 0x48))) /* B20R112: deref-form prev-byte read in literal arm (orig 1452 obj 1451, sub eax,[ebp+0x30] 0x48e205, movzx edx,byte[eax-1] 0x48e209 off adjusted data base; index form data[-1] in every prior dose incl register data R110 and byte-width shift R104, deref form applied only to matchByte R103). Confirm obj 1452 with [eax-1] addressing; refute inert 1451. Same byte, value and order. */; /* R104: byte-width shift count (orig xor ecx,ecx/mov cl,8/sub cl,bl/shr edx,cl 0x48e214); confirm obj 1452 with cl form, refute inert 1451/movzx overshoot */
            void *const litProbs /* R156: plain-const litProbs, register dropped (orig 1452 obj 1451; orig litProbs pure ecx transient lea ecx,[edx+edx*2] 0x48e22c/shl ecx,9/add ecx,edi 0x48e232-35, consumed as call arg both arms, dead at call, never homed/callee-save; register+const form current, plain-const never, cf plain-const lenNe1 R152/matchByte R155). Confirm: obj 1452, lea/shl/add ecx sequence kept; refute: inert 1451 or litProbs homes/overshoots. Same pointer/uses/order. */ =
                       ((probsIdx * 3) << 9) + (char *)*(void **)EP43a(enc, 0x60); /* R133 */ /* R166: litProbs grouping (orig lea ecx,[edx+edx*2] 0x48e22c, shl ecx,9 0x48e232, add ecx,edi 0x48e235; obj 1451 vs orig 1452). Confirm: 1452, lea/shl/add ecx sequence kept; refute: inert 1451 or overshoot. Same value. */
            if (EU43a(enc, 0x44) < 7) {
                Helper43a0048BF80(sym, litProbs, EP43a(enc, 0x98));
            } else {
                const unsigned int matchByte /* R155: plain-const matchByte, register claimant dropped (orig 1452 obj 1451; orig matchByte pure edx transient sub eax,[ebp+0x34] 0x48e25e, movzx edx,byte[eax-1] 0x48e261, push edx 0x48e26a into BFC0 call 0x48e26d, dead at call, never homed/callee-save; register matchByte since R97 + const R137, plain-const never here, cf plain-const lenNe1 R152). Confirm: obj 1452 with movzx edx/push edx sequence kept; refute: inert 1451 or matchByte homes/overshoots. Same byte/uses/order. */ = *(data - /* R137: const matchByte, register kept (orig 1452 obj 1451, matchByte=edx write-once sub eax,[ebp+0x34] 0x48e25e/movzx edx,byte[eax-1] 0x48e261/push edx 0x48e26a into BFC0 call, never reseated/homed; register matchByte since R97, const rotated through dist/litProbs/footer/footerBits/base/rep0/rep1/rep2/cnt80/enc R118-R136 never matchByte itself). Write-once edx claimant live alongside data/sym/litProbs may materialise the missing byte. Confirm obj 1452; refute inert 1451 or overshoot. Same byte/uses. */ /* B20R103: matchByte via base-adjust deref (orig 1452, sub eax,[ebp+0x34] 0x48e25e then movzx edx,byte[eax-1] -- data base itself adjusted, no SIB index; obj 1451 one byte short through probsIdx-swap R102). Negative-index form data[-1-(int)field] in every prior dose (register matchByte R97 only changed claimant); pointer-subtract-then-deref is the untried addressing form and may materialise the sub/movzx pair at orig size. Confirm: 1452 with sub eax,[ebp+0x34]/movzx edx,[eax-1]; refute: inert 1451. Same byte/address. */
                    EU43a(enc, 0x34) - 1);
                Helper43a0048BFC0(sym, EP43a(enc, 0x98), litProbs,
                                  matchByte);
            }
            EU43a(enc, 0x44) = g_004BF13C43a[EU43a(enc, 0x44)];
            goto advance;
        }
        }

        Helper43a0048BF20(EP43a(enc, 0x98), EP43a(enc, 0x32408 + ((EU43a(enc, 0x44) << 4) + posState) * 2), 1);
        if (len < 4) {
            Helper43a0048BF20(EP43a(enc, 0x98),
                EP43a(enc, 0x32588 + EU43a(enc, 0x44) * 2), 1);
            const bool lenNe1 = (len != 1); /* B20R152: plain-const lenNe1, register claimant dropped (orig 1452 obj 1451, bit ephemeral cl setnz from len slot 0x48e2e5, no callee-save seat; register-const since birth R127 through data R150/processed R151, plain-const never). Confirm 1452; refute inert 1451. Same bit/uses. */ /* B20R127: materialize before len==0 (orig cmp/setnz from len slot, in-arm folds push 1). Confirm toward 1452; refute inert/overshoot */
            if (len == 0) {
                Helper43a0048BF20(EP43a(enc, 0x98),
                    EP43a(enc, 0x325a0 + EU43a(enc, 0x44) * 2), 0);
                Helper43a0048BF20(EP43a(enc, 0x98),
                    EP43a(enc, 0x325e8 +
                        ((EU43a(enc, 0x44) << 4) + posState) * 2),
                    lenNe1); /* B20R127: see above */ /* B20R79: orig bit from len slot (0x48e2e5 mov eax,[esp+0x1c] with BF20 push active = steady len [esp+0x18], cmp 1/setnz; startPos slot +0x1c loaded only at processed/finish) */
            } else {
                volatile unsigned int rep = /* R86: volatile rep (asm mov ecx,[ebp+len*4+0x34] then mov [esp+0x24],ecx home store with BF20 push active, reload mov ecx,[esp+0x20] for the [0x34] store after the G0/G1/G2 BF20 calls; plain rep can sit in a freed callee-save across those calls and drop the home store+reload, obj -1. Volatile tried on dummy/backRes/len/startPos/pos/sym/dist, never on rep. Confirm obj 1452 with rep home traffic; refute inert 1451 or overshoot) */
                    EU43a(enc, 0x34 + len * 4);
                Helper43a0048BF20(EP43a(enc, 0x98),
                    EP43a(enc, 0x325a0 + EU43a(enc, 0x44) * 2), 1);
                if (len == 1) {
                    Helper43a0048BF20(EP43a(enc, 0x98),
                        EP43a(enc, 0x325b8 + EU43a(enc, 0x44) * 2), 0);
                } else {
                    Helper43a0048BF20(EP43a(enc, 0x98),
                        EP43a(enc, 0x325b8 + EU43a(enc, 0x44) * 2), 1);
                    Helper43a0048BF20(EP43a(enc, 0x98),
                        EP43a(enc, 0x325d0 + EU43a(enc, 0x44) * 2),
                        len - 2);
                    if (len == 3)
                        EU43a(enc, 0x40) = EU43a(enc, 0x3c);
                    EU43a(enc, 0x3c) = EU43a(enc, 0x38);
                }
                EU43a(enc, 0x38) = EU43a(enc, 0x34);
                EU43a(enc, 0x34) = rep;
            }
            if (len == 1) {
                EU43a(enc, 0x44) = g_004BF1CC43a[EU43a(enc, 0x44)];
                goto advance;
            }
            const int fastArg = EU43a(enc, 0x64) == 0; /* R167: named temp for C490 fast arg hoisted out of arg list; confirm 1452 test/setz ahead of lea/push; refute inert 1451. */
            Helper43a0048C490(len - 2, EP43a(enc, 0x372b4), enc,
                EP43a(enc, 0x30d34), fastArg,
                EP43a(enc, 0x98));
            EU43a(enc, 0x44) = g_004BF19C43a[EU43a(enc, 0x44)];
            goto advance;
        }

        // new match
        Helper43a0048BF20(EP43a(enc, 0x98),
            EP43a(enc, 0x32588 + EU43a(enc, 0x44) * 2), 0);
        EU43a(enc, 0x44) = g_004BF16C43a[EU43a(enc, 0x44)];
        Helper43a0048C490(len - 2, EP43a(enc, 0x32a6c), enc,
            EP43a(enc, 0x30d34), EU43a(enc, 0x64) == 0,
            EP43a(enc, 0x98));
        {
            // B19R4: register dist/slot (orig dist
            // kept across slot/footer computation;
            // register state inert at obj -31,
            // volatile state was +49).
            // B19R5: volatile dist (register dist/
            // slot inert at obj -31, volatile state
            // dose was +80 overshoot; volatile dist
            // is the half dose -- slot store +
            // reloads across slot/footer computation
            // may add toward the needed +31).
            register const unsigned int dist = backRes - 4; /* B20R118: register const dist (orig 1452 obj 1451, dist=edi sub edi,4, homed [esp+0x14], reloaded at rep-shift tail 0x48e507; plain dist since R105, register dist only B19R4 old context, const never, dist never reseated). Const edi claimant live to footer/rep tail may emit missing byte. Confirm 1452; refute inert 1451/overshoot. Same value/uses. */ /* R105: plain dist claimant (orig dist=edi sub edi,4, homed [esp+0x14], reloaded edi at rep-shift tail 0x48e507; volatile dist in every prior dose forces home store/reload at each use. Plain dist may stay edi through slot/footer and reload once as orig; confirm obj 1452/edi dist, refute inert 1451 or dist homed extra) */
            // B19R6: volatile slot (volatile dist
            // moved obj -31 to -9; same dose on slot
            // across C110/footer computation may add
            // the remaining +9 of slot reloads).
            // B19R7: register slot (volatile slot
            // overshot obj -9 to +11; plain slot was
            // -9, register is the half dose between,
            // expect trim toward orig).
            register unsigned int slot;
            // B19R8: volatile lenSlot (register
            // slot inert obj -9, volatile slot
            // overshot to +11; lenSlot store+reload
            // at C110 setup is the smaller dose).
            struct { unsigned int i; } lenSlotS; unsigned int &lenSlot = lenSlotS.i; lenSlot = /* B20R95: struct-homed lenSlot via ref alias (orig len-2 homed temp slot stored 0x48e42b, reloaded eax 0x48e47c after cmp len,5, eax=3 arm, shl eax,7; obj 1451 vs orig 1452; plain lenSlot R82 / volatile B19R8 predate R77 form, struct homing is the untried half dose that may emit the home store/reload) */ /* B20R82: plain lenSlot in R77 len-2 form (asm cmp [len],5/mov eax,[esp+0x20] homed len-2 temp/jc/mov eax,3/shl eax,7; obj -1, volatile lenSlot B19R8 predates R77 and blocks CSE reuse of the homed temp) */ /* B20R77: lenSlot = len<5 ? len-2 : 3 (obj -1 vs orig 1452 after R76 slot-arm dose; guard flip B19R14 inert). Asm cmp [len],5 / mov eax,[esp+0x20] / jc / mov eax,3 / shl eax,7, where slot +0x20 is the homed len-2 temp stored at the C490 setup (mov eax,[len] / add eax,-2 / mov [temp],eax) and reused here -- orig lenSlot is min(len-2,3), so len=4 gives 2. Current 5>len?len:3 always yields 3 in the len>=4 new-match arm and never reuses the len-2 value, so no homed temp is born. The len-2 form lets VC7.1 CSE/home that temp as orig, plausibly the missing byte. Confirm: obj 1452 and/or len-2 temp store+reload at C110 setup; refute: still 1451 inert. */
                len - 2;
                if (5 <= len) lenSlot = 3; /* R126: flipped lenSlot bound compare (orig cmp len,5/jc keep len-2, mov eax,3 override, obj 1451 vs orig 1452; len>=5 form since override R106, ternary pre-R106). Confirm 1452; refute inert 1451. Same bound. */ /* B20R106: lenSlot unconditional len-2 store plus override (orig 1452 obj 1451; len-2 temp stored unconditionally 0x48e41d, then cmp len,5/jc keep/mov eax,3 override; ternary select since R77 in all forms). Confirm 1452 home store + cmp/jc/mov-3; refute inert 1451 CSE folds to select. Same values. */
            if (dist < 0x80) {
                slot = EB43a(enc, 0x30534 + dist);
            } else if (dist < 0x20000) {
                /* B20R76: if/else slot arms with orig
                   constants >>6/+12 and >>16/+32 (asm
                   cmp edi,0x20000/sbb ecx,ecx/and
                   ecx,-10/add ecx,16/mov edx,edi/shr
                   edx,cl/movzx eax,tab[edx]/lea
                   ebx,[eax+ecx*2]; R75 unified shift
                   variable shrank obj 1451->1425 vs
                   orig 1452, pre-R75 if/else >>6+12 /
                   >>10+20 was obj -1). Arms differing
                   by exactly shift 10 / addend 20 are
                   the shape VC7.1 if-converts to the
                   sbb/and/add sequence with orig
                   constants -10/16; >>10/+20 could
                   only convert to -4/10 constants.
                   Same slot values (tab is
                   2*log2-scaled, tab[x>>10]+20 ==
                   tab[x>>16]+32). Confirm: obj back
                   to ~1451-1452; refute: stays ~1425
                   or drops below the -1 baseline. */
                slot = EB43a(enc, 0x30534 + (dist >> 6)) + 12;
            } else {
                slot = EB43a(enc, 0x30534 + (dist >> 16)) + 32;
            }
            Helper43a0048C110(6, EP43a(enc, 0x98),
                EP43a(enc, 0x32768 + (lenSlot << 7)), slot);
            if (slot >= 4) {
                register const unsigned int footerBits = (slot >> 1) - 1; /* B20R121: const footerBits, register kept (orig 1452 obj 1451, footerBits feeding base shift and both C150/BED0 sites; register footerBits R90, const never, never reseated). Write-once claimant ahead of base/footer may emit missing byte. Confirm 1452; refute inert 1451. Same value/uses. */ /* B20R90: register footerBits (obj 1451 vs orig 1452, one byte short; R76-R89 slot arms, lenSlot form/plain, posState, sym, rep, head-chain, advance order, data base and register footer inert). Orig footerBits is eax at 0x48e4a6 (mov eax,ebx / shr eax,1 / dec eax), copied to ecx as the base shift count at 0x48e4b3 and reused as eax-4 for the BED0 call at 0x48e4d6, live alongside slot in ebx and footer in edi through both footer arms; footerBits was always plain while hints went to enc, posState, sym, rep, dist, slot, lenSlot and footer. A register claimant on this third value reorders colouring among slot, footer and footerBits and may emit the missing byte or reseat slot=ebx/footer=edi as orig. Confirm: obj 1452 and/or orig eax footerBits sequence; refute: inert 1451 or overshoot. Same values, not mangled. */
                register const unsigned int base = ((slot & 1) | 2) << /* B20R122: const base, register kept (orig 1452 obj 1451, base feeding footer=dist-base and (base-slot)*2 probs lea at both C150 sites; register base R91, const footer R119/footerBits R121, const never on base itself, never reseated). Write-once claimant may add missing byte. Confirm 1452; refute inert 1451. Same value/uses. */ /* B20R91 0x0048e0b0: register base (obj 1451 vs orig 1452, one byte short; R76-R90 slot arms, lenSlot form/plain, posState, sym, rep, DD00, head-chain, advance order, data base, register footer and register footerBits inert). Orig base is edx at 0x48e4aa (mov edx,ebx / and edx,1 / or edx,2 / shl edx,cl), consumed by sub edi,edx for footer at 0x48e4b7 and again by sub edx,ebx for the C150 probs offset at 0x48e4be, live alongside slot in ebx, footerBits in eax and footer in edi; base was always plain while register hints went to enc, posState, slot, lenSlot, footer and footerBits and volatile to dist, sym and rep. A register claimant on this fourth footer-block value reorders colouring among slot, footerBits, footer and base and may emit the missing byte or reseat the orig edx base form. Confirm: obj 1452 and/or orig edx base sequence; refute: inert 1451 or overshoot. Same values, not mangled. */
                    footerBits;
                register const unsigned int footer = dist - base; /* B20R119: const footer, register kept (orig 1452 obj 1451, footer=edi sub edi,edx 0x48e4b7 pushed both C150 sites, live across BED0; register footer R89, const never, never reseated). Write-once edi claimant may emit missing byte. Confirm 1452; refute inert 1451. Same value. */ /* B20R89: register footer (obj 1451 vs orig 1452, one byte short; R76-R88 slot, lenSlot, posState, sym, rep, DD00, head-chain, advance and data-base doses inert). Orig footer is edi after sub edi,edx at 0x48e4b7, pushed at both C150 sites and live across the BED0 call in the slot>=14 arm; footer was always a plain local while register and volatile hints went to dist, slot, lenSlot, sym and rep. A register claimant on this call-crossing value may reseat it in edi ahead of slot and emit the missing byte. Same values, not mangled. */
                if (0xe > slot) { /* R158: slot bound operands commuted (commuted form untried here). Same test. */
                    Helper43a0048C150(footerBits, EP43a(enc, 0x98),
                        EP43a(enc, 0x32966 +
                            (base - slot) * 2),
                        footer);
                } else {
                    Helper43a0048BED0(footerBits - 4);
                    Helper43a0048C150(4, EP43a(enc, 0x98),
                        EP43a(enc, 0x32a4c),
                        footer & 0xf);
                    EU43a(enc, 0x84) = EU43a(enc, 0x84) + 1; /* B20R96: explicit load/inc/store for the 0x84 counter (asm mov eax,[ebp+0x84] 0x48e4f7/inc eax 0x48e500/mov [ebp+0x84],eax 0x48e501 after the C150 footer call, 13 bytes; obj 1451 vs orig 1452, one byte short through slot-arm R76/lenSlot R77-R95/posState/sym/rep/data-base/advance and register footer/footerBits/base/litProbs/probsIdx R89-R94 doses, all inert). The counter was only ever written EU43a(enc,0x84)++ (likewise 0x80), which VC7.1 can fold to a single inc dword ptr [ebp+0x84]; orig pays the full load/inc/store triple, as it does for [0x80] interleaved with the rep-shift stores 0x48e517-0x48e527. Spelling the read-modify-write as an assignment forces the eax load/inc/store sequence and may supply the missing byte(s) without touching frame 0x14 or EH (no new local/slot). Confirm: obj 1452 with mov eax,[ebp+0x84]/inc eax/mov [ebp+0x84],eax at the footer tail; refute: inert 1451 (already load/inc/store) or overshoot past 1452. Same value/order. */
                }
            }
            const unsigned int rep0 = EU43a(enc, 0x34); /* B20R160: plain-const rep0, register claimant dropped (orig 1452 obj 1451; orig rep0 pure eax transient mov eax,[ebp+0x34] 0x48e50b, mov [ebp+0x38],eax 0x48e514 amid rep1/rep2 loads and cnt80 inc, dead after, never homed/callee-save; register rep0 since named temps R114, const R123 register kept, plain-const never, cf plain-const posState R159/probsIdx R157 in this unit). Confirm: obj 1452 with eax load/store interleave kept; refute: inert 1451 or rep0 homes. Same value/uses/order. */ /* B20R123: const rep0, register kept (orig 1452 obj 1451, rep loads eax/edx/ecx=[0x34]/[0x38]/[0x3c] 0x48e50b-14 then store 0x38, rep0 never reseated; named rep temps R114, const dist/litProbs/footer/footerBits/base R118-R122, const never on rep temps). Write-once claimant live across rep1/rep2 loads may add missing byte. Confirm: obj 1452; refute: inert 1451. Same values/order. */ /* B20R114: named rep/cnt80 temps, load-all-first (orig loads eax/edx/ecx=[0x34]/[0x38]/[0x3c] 0x48e50b-14, store 0x38, load/inc 0x80, stores 0x40/0x3c/0x34, store 0x80 last 0x48e527; direct descending R108/R111 obj 1451 vs 1452, named temps untried). Confirm 1452 orig interleave; refute inert 1451/overshoot. Same values, distinct fields. */
            const unsigned int rep1 = EU43a(enc, 0x38) /* B20R161: plain-const rep1, register claimant dropped (orig 1452 obj 1451; orig rep1 pure edx transient mov edx,[ebp+0x38] 0x48e50e amid rep0/rep2 loads, mov [ebp+0x3c],edx 0x48e521 after cnt80 inc, dead after, never homed/callee-save; register+const rep1 since R124, plain-const never, cf plain-const rep0 R160/posState R159 in this unit). Confirm: obj 1452 with edx load/store interleave kept; refute: inert 1451 or rep1 homes. Same value/uses/order. */; /* R124: const rep1 register kept (orig 1452 obj 1451, rep loads interleaved rep-shift stores/cnt80; const rep0 R123 never rep1, never reseated. Confirm 1452; refute inert) */
            register const unsigned int rep2 = EU43a(enc, 0x3c); /* B20R125: const rep2, register kept (orig 1452 obj 1451, rep loads eax/edx/ecx=[0x34]/[0x38]/[0x3c] 0x48e50b-14, store 0x38, cnt80 load/inc, stores 0x40=rep2/0x3c/0x34/0x80; rep2 never reseated. Const rep0 R123/rep1 R124, never rep2; write-once ecx claimant may materialise the missing byte. Confirm 1452; refute inert 1451) */
            EU43a(enc, 0x38) = rep0;
            register const unsigned int cnt80 = EU43a(enc, 0x80) + 1; /* B20R128: const cnt80, register kept (orig cnt80 inc/store interleaved rep stores, obj 1451 vs 1452; rep const R124/125, cnt80 never reseated. Confirm toward 1452; refute inert) */
            EU43a(enc, 0x40) = rep2;
            EU43a(enc, 0x3c) = rep1;
            EU43a(enc, 0x34) = dist;
            EU43a(enc, 0x80) = cnt80;
        }
    advance:
        /* R139: upstream advance order (CodeOneBlock
           additionalOffset -= len; nowPos += len; if
           additionalOffset == 0) replacing pos-first +
           assignment-in-condition; orig sub/add/test/
           store [0x30]/store pos/jnz 0x48e52d-47, obj
           1451 vs orig 1452. Confirm 1452; refute inert
           1451. Same values/branch. */
        EU43a(enc, 0x30) = EU43a(enc, 0x30) - len, pos = pos + len; /* B20R162: comma-joined advance updates (orig sub esi,ecx/add edx,ecx/test eax/store [ebp+0x30],esi/store pos slot,edx 0x48e538-43, obj 1451 vs orig 1452; explicit forms R109/R135 kept as separate statements, comma join untried). Confirm 1452; refute inert 1451. Same values/order, volatile read/write counts unchanged. */ /* R109: explicit pos assign vs compound (orig edx=pos slot/add edx,ecx/store 0x48e534-43, obj 1451 vs orig 1452; compound form in every prior dose). Confirm obj 1452, refute inert 1451. Same value/order, volatile read/write count unchanged. */ /* B20R87: pos update before [0x30] decrement/test (asm 0x48e52d ecx=len slot, esi=[ebp+0x30], edx=pos slot, sub esi,ecx, add edx,ecx, test eax,eax on result, mov [ebp+0x30],esi, mov pos slot,edx, jnz loop; obj -1). Prior doses R76-R86 worked slot/lenSlot/posState/sym/rep/DD00/head-chain, never advance store order; pos-first mirrors orig pos add+store ahead of the branch and may emit the missing byte. Same values. */
        if (EU43a(enc, 0x30) != 0) /* R135: explicit load/sub/store advance counter, orig ecx=len slot/esi=[ebp+0x30]/sub esi,ecx/test eax copy/store [ebp+0x30],esi 0x48e52d-0x48e540, obj 1451 vs orig 1452 with compound -= in every prior dose (explicit form applied to pos R109/0x84 R96, never 0x30); confirm 1452 with sub/test/store advance sequence, refute inert 1451. Same value/read-write count. */ /* B20R101: advance decrement as assignment-in-condition (orig 1452, advance 0x48e52d: ecx=len slot, esi=[ebp+0x30], edx=pos slot, sub esi,ecx, mov eax,esi, add edx,ecx, test eax,eax, mov [ebp+0x30],esi, mov pos slot,edx, jnz loop -- result tested from register copy before the field store; obj 1451 one byte short through register probsIdx R94/struct lenSlot R95/explicit 0x84 R96/register matchByte R97/processed R98/total R99/explicit 0x80 R100). Separate -= statement + field reload test (pos-first order R87) lets VC7.1 test the stored field/memory and fold the mov eax,esi copy orig pays; assignment value in the condition forces the result-as-value node. Confirm obj 1452 with mov eax,esi/test eax,eax advance form; refute inert 1451. Same values/order, pos-first R87 kept. */
            continue;
        if (!EU43a(enc, 0x64)) {
            if (EU43a(enc, 0x80) >= 0x80)
                Helper43a0048DDE0(enc);
            if (EU43a(enc, 0x84) >= 0x10)
                Helper43a0048DD90(enc);
        }
        if (!(*(unsigned int (**)(void *))EP43a(enc, 8))(
                *(void **)EP43a(enc, 0)))
            break;
        {
            register const unsigned int processed = pos - startPos; /* B20R151: const processed, register kept (orig 1452 obj 1451, processed=eax born sub pos-startPos feeding add 0x112c/cmp maxUnpackSize and cmp 0x20000, write-once never reseated/homed; register processed since R98, const rotated through dist/footer/base/rep/cnt80/posState/readRes R118-R149 never processed itself). Confirm = 1452; refute = inert 1451. Same value/uses. */ /* B20R98: register processed, born eax sub/add 0x112c/cmp 0x20000, always plain, obj1451 orig1452; confirm 1452; refute inert. */
            // Batch 17 R5: checkEndMark branch first (orig
            // layout) + total from 64-bit fields at 0xa8/0xb0/
            // 0xc0 minus sign-extended int at 0xb8 (orig cdq,
            // no shift helper call; R4 dword+<<32 called one).
            if (checkEndMark) { /* R140: upstream single-|| limits condition, nested breaks + named total dropped (orig shared break target, obj 1451 vs 1452); confirm 1452, refute inert */
                if (processed + 0x112c >= maxUnpackSize ||
                    (*(U64_43a *)EP43a(enc, 0xb0) -
                     EI43a(enc, 0xb8) +
                     *(U64_43a *)EP43a(enc, 0xc0) +
                     *(U64_43a *)EP43a(enc, 0xa8) +
                     0x2000) >= (U64_43a)maxPackSize)
                    break;
            } else if (processed >= 0x20000) {
                *(U64_43a *)EP43a(enc, 0x78) += pos - startPos; /* R83: recompute pos-startPos in else arm (asm 0x48e632 reloads pos/startPos slots and subs again for the 64-bit add instead of reusing processed in eax; volatile pos/startPos reloads mirror orig) */
                return enc->Method0048DD00();
            }
        }
    }
finish:
    *(U64_43a *)EP43a(enc, 0x78) += pos - startPos;
    return Helper43a0048DD50(enc, pos);
}

// ---- 0x0048ee60 (3x3 matrix to quaternion, cdecl) ----
// Batch 17 R3: (float)sqrt(...) * 0.5f (orig fmul dword
// 0.5f; plain double sqrt gave fmul qword 0.5).
void Func0048EE60(float m00, float m01, float m02,
                  float m10, float m11, float m12,
                  float m20, float m21, float m22,
                  float *outW, float *outX, float *outY,
                  float *outZ)
{
    double w = (float)sqrt(m00 + m11 + m22 + 1.0f < 0.0f
                        ? 0.0f : m00 + m11 + m22 + 1.0f) * 0.5f;
    double x = (float)sqrt(1.0f + m00 - m11 - m22 < 0.0f
                        ? 0.0f : 1.0f + m00 - m11 - m22) * 0.5f;
    double y = (float)sqrt(1.0f - m00 + m11 - m22 < 0.0f
                        ? 0.0f : 1.0f - m00 + m11 - m22) * 0.5f;
    double z = (float)sqrt(1.0f - m00 - m11 + m22 < 0.0f
                        ? 0.0f : 1.0f - m00 - m11 + m22) * 0.5f;
    double cx;
    double cy;
    double cz;

    if (w < 0.0)
        w = 0.0;
    if (x < 0.0)
        x = 0.0;
    if (y < 0.0)
        y = 0.0;
    if (z < 0.0)
        z = 0.0;
    cx = Helper43a004A24BC(x, m21 - m12);
    cy = Helper43a004A24BC(y, m02 - m20);
    cz = Helper43a004A24BC(z, m10 - m01);
    *outW = (float)w;
    *outX = (float)cx;
    *outY = (float)cy;
    *outZ = (float)cz;
}

// ---- SA-MP packet / broadcast shapes ----
struct CBit43a {
    // Round 4: 0x114 like every other CBit copy (0x11c made
    // the 0x48f2f0/0x48f420 frames 8 bytes too large).
    char _pad[0x114];
    CBit43a();
    ~CBit43a();
    void Write(char *data, int bits, int flag);
    // B20R78: Write<T> parameter-home twin (proven
    // natives form, rounds 71/72) for 0x48f420 below;
    // unused elsewhere in this TU, no layout change.
    template <class T> void WriteT(T var)
    {
        Write((char *)&var, sizeof(T) * 8, 1);
    }
    void Write2(char *data, int len);
    void Write0();
    void Write1();
};

struct CNet43a {
    void Send(const char *rpc, CBit43a *bs, int id, int type);
};

extern CNet43a *g_p004FC43843a;
extern char g_sz004BF20843a[];
extern char g_sz004BF20C43a[];

// byte-sized Write value at low byte of its stack slot
struct CByte43a {
    unsigned char m_0;
    char _pad[3];
};

#pragma pack(push, 1)
struct CData43a {
    char m_0[0x41];
    char m_41[0x41];
    int m_82;
    unsigned char m_86;
    unsigned char m_87;
    unsigned char m_88;
    unsigned char m_89;
    int m_8a;
};
#pragma pack(pop)

// pool visibility check shared by the broadcast loops:
// pool = *(void **)(g_p + 8), highest at pool+0x30d50,
// slot arrays at pool+0x24de4 / pool+0x25d84, per-player
// visibility bytes at player+0x28dd+id.
#define POOL43a() (*(void **)EP43a(g_p004FC43843a, 8))

struct CPool43a {
    char _pad[0x24de4];
    void *m_24de4[1000];
    void *m_25d84[1000];
    char _pad2[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
};

// Ushort-parameter conversion emits xor reg,reg; mov reg16,[src]
// (proven idiom, batch 11/12); int x = ushort member emits movzx.
inline int U16_43a(unsigned short v) { return v; }

// ---- 0x0048f2f0 (set m_b0, broadcast id+value) ----
#pragma pack(push, 1)
struct CUnk0048F2F0 {
    char _pad[0xb0];
    int m_b0;
    char _pad2[0xd5 - 0xb4];
    unsigned short m_d5;
    void Method(int v);
};
#pragma pack(pop)

void CUnk0048F2F0::Method(int v)
{
    // Round 3: pool/i/highest as inner locals (registers,
    // no extra frame slots).
    m_b0 = v;
    CPool43a *pool = (CPool43a *)POOL43a();
    if (pool) {
        CBit43a bs;
        unsigned short w = m_d5;
        int i = 0;
        bs.Write((char *)&w, 0x10, 1);
        *(int *)&w = m_b0;
        bs.Write((char *)&w, 0x20, 1);
        pool = (CPool43a *)POOL43a();
        int highest = pool->m_30d50;
        if (highest >= 0) {
            do {
                if ((unsigned short)i < 1000 &&
                    pool->m_24de4[(unsigned short)i] &&
                    pool->m_25d84[(unsigned short)i] &&
                    m_d5 < 1000 &&
                    EB43a(pool->m_25d84[(unsigned short)i],
                          0x28dd + m_d5)) {
                    g_p004FC43843a->Send(g_sz004BF20843a, &bs,
                                         i, 2);
                }
            } while (++i <= highest);
        }
    }
}

// ---- 0x0048f420 (send data packet to one player) ----
#pragma pack(push, 1)
struct CUnk0048F420 {
    char _pad[0xd5];
    unsigned short m_d5;
    void Method(int id, CData43a *data);
};
#pragma pack(pop)

// B19R6: volatile id param (orig id pushed from
// its arg slot at the Send; plain id + uint len2
// obj -2, volatile scalar forces slot reload,
// +2; top-level volatile scalar not mangled).
// B19R7: register id param (volatile id overshot
// obj -2 to +8; plain was -2, register hint is
// the half dose, expect trim toward orig;
// register param not mangled).
#pragma pack(push, 1)
struct CBf0048F420 { char _pad[0xd5]; unsigned short m_d5:16; };
#pragma pack(pop)
void CUnk0048F420::Method(register const int id, register CData43a *const data) /* B20R123: const id param, register kept (orig 472 obj 470, xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, id reloaded from arg slot at tail cmp dx,0x3e8, never reseated; register id R81, const data R121/const len2 R120/const slot43 R122, const never on id). Write-once claimant may reseat head-word load. Confirm: 472 with xor/mov-ax pair; refute: inert 470 movzx. Top-level const not mangled, same values. */ /* B20R121: const-pointer data param, register kept (orig 472 obj 470, data=esi this=ebp, xor eax,eax/mov ax,[ebp+0xd5] pair; register data/id claimants prior, const never on data param, never reseated). Write-once esi claimant may reseat head-word load. Confirm 472 pair; refute inert 470. Top-level const not mangled, same values. */ /* B20R81: register id in WriteT-head context (asm this=ebp, data=esi, len2=ebx, data2=edi, id reloaded from arg slot [esp+0x140] at tail cmp dx,0x3e8/push edx; obj 470 vs orig 472). Register id B19R7 predates volatile-uchar len, WriteT parameter homes R78/R80 and faithful flat tail R79; id as an extra register claimant against the four occupied callee-saves may reseat/spill for the missing +2. Register param not mangled, values identical. */ // B20R1: register data param (plain id inert obj -2; orig data=esi this=ebp, register claimant may reseat +2; register param not mangled)
{
    // Batch 18 R8: data cached in a local (orig data=esi
    // kept, this=ebp, len2=ebx, edi=data+0x41; arg form
    // reloaded data, obj +7).
    // Batch 18 R9: partial revert, arg form with the
    // R7 union-zero kept (d alias regressed -1 to +7).
    CBit43a bs;
    // Batch 17 R7: decl bs/len/w/b in orig slot order (len
    // esp+0x18, w +0x14, b +0x10 below bs) and w written
    // directly as unsigned short (orig xor eax; mov
    // ax,[ebp+0xd5]; mov [w],eax; R6 U16_43a conversion
    // into the struct field gave movzx, -2 bytes).
    // Batch 18 R6: volatile len (orig len homed esp+0x18,
    // byte-reloaded for the Write; plain len kept in a
    // register, obj -1).
    // Batch 18 R10: plain len, volatile len2 below
    // (orig len homed esp+0x18 byte-reloaded, len2=ebx;
    // volatile len/plain len2, obj +7).
    // Batch 18 R13: volatile len restored with
    // plain len2 + data2 kept (orig len homed
    // esp+0x18, byte-reloaded for the Write;
    // plain len, obj +7).
    volatile unsigned int len = /* R144: dword-width len (orig/obj exact 472, orig mov dword [esp+0x18],eax 0x48f46d full strlen result, byte reloads only: mov dl,byte [esp+0x18] 0x48f4a0, movzx ecx,byte [esp+0x18] 0x48f4ba; volatile uchar len since R21 pre-WriteT/pre-w43 forces byte store, same length wrong opcode). Confirm 472 kept with dword store at len home + dl byte-copy/movzx byte reload kept; refute size moves or reload becomes dword mov+truncate. Same byte value at both uses via casts. */ /* B20R21: volatile uchar len
       (obj 470 vs orig 472, need +2). Prior axes: volatile/plain
       int len, len2 type/register combos, temp-slot shapes,
       tail pool-if nesting/goto/uid -- all -2. Orig len is homed
       in its slot and byte-reloaded (movzx) for Write/Write2;
       volatile int len lets VC reload the dword and truncate in
       a register, merging the widening. A volatile unsigned
       char forces a byte store plus movzx byte reload pair at
       the (unsigned char)len uses, the missing +2. len is only
       ever used as a byte, so semantics identical. */
        strlen(data->m_0);
    // Batch 17 R8: b declared before w (orig w slot above
    // b slot, only 4 slot bytes differ at same size; R7
    // w-before-b allocated them swapped).
    // Batch 18 R1: single union temp slot (orig w/b/x all
    // lea the same frame+0 slot, len homed +8, gap +4;
    // separate b/w slots were +10).
    // Batch 18 R4: len2 declared before the union temp,
    // assigned after (orig len homed esp+0x18, len2=ebx,
    // temp slot below both; obj -1).
    // Batch 19 R1: unsigned char len2 (orig len2=ebx,
    // byte store bl to temp, movzx eax,bl for Write2;
    // int len2, obj +7).
    // B19R3: len2 declared+initialized after data2
    // below (orig edi=data+0x41 then strlen into
    // ebx; decl-before-union + separate assign,
    // obj -2).
    // B20R80: v dropped, WriteT parameter homes below (word/dword bs-8, byte bs-12).
    // Batch 18 R11: data2 cached (orig edi=data+0x41
    // kept for the second strlen/Write2, data=esi,
    // len2=ebx; field form reloaded data, obj +8).
    // Batch 18 R14: register data2 (orig
    // edi=data+0x41 kept; plain data2, obj +7).
    register char *const data2 = data->m_41; /* B20R100: const-pointer data2, register kept (orig 472, lea edi,[esi+0x41] at 0x48f46a, edi never reseated through second strlen/Write2 push edi at 0x48f4e4; register data2 since Batch18R14, const qualifier untried on data2 -- only pool got const at R97; confirm: edi seat kept and size toward 472/xor-mov-ax head undisturbed, refute: inert, size/seats unchanged). Same pointer/values, not mangled. */
    // B19R4: register len2 (orig len2=ebx byte
    // store bl, movzx eax,bl; plain uchar len2
    // decl-after-data2 inert at obj -2).
    // B19R5: register unsigned int len2, no uchar
    // cast on strlen (orig len2=ebx, byte store bl,
    // movzx eax,bl at Write2; uchar len2 obj -2,
    // uint form may add the movzx pair, +2).
    register const unsigned int len2 = /* B20R120: const len2, register kept (orig 472 obj 470, len2=ebx mov ebx,eax 0x48f47f after second strlen, xor eax,eax/mov ax,[ebp+0xd5] pair; register len2 in every prior dose, const never, never reseated, only uchar-cast uses). Write-once ebx claimant may materialise xor/mov-ax pair. Confirm 472 pair; refute inert 470. Same value/uses. */ /* R105: plain uint len2 in union-bitfield head context (orig mov ebx,eax, byte store bl, movzx eax,bl; enum len2 R101 predates union zero+word head R103/R104, its conversion node may now suppress the xor eax/mov ax pair. Confirm 472 with pair, refute inert 470) */ /* B20R101: enum-typed len2 (orig 472, mov ebx,eax after second strlen, byte store bl to WriteT home, movzx eax,bl at Write2; obj 470, missing xor eax/mov ax pair at head write; int/uint/uchar len2 widths all tried pre-R94, enum-typed local untried on this unit and born immediately before the head WriteT, so its conversion node may reseat head scheduling/materialise the xor/mov-ax pair; confirm 472 with pair, refute inert 470). Same value, casts at uses unchanged, not mangled. */
        strlen(data2); // B20R82: register int len2 (orig mov ebx,eax full dword, byte width only at WriteT/Write2 casts: mov [temp],bl / movzx eax,bl; uchar assignment truncation node untried in WriteT context)
    // Batch 17 R9: b assigned before w (orig w slot above
    // b slot; R7/R8 both decl orders allocated them
    // swapped, same size -- first-use order lever).
    // Batch 18 R2: w assigned/written before b (orig xor
    // eax/mov ax,[this+0xd5]/store temp, Write w, then
    // mov dl,[len]/store byte temp, Write b; b-first
    // assignment was for the separate-slot form).
    // Batch 18 R7: union zeroed before w store (orig
    // xor eax/mov ax,[ebp+0xd5]/dword store to temp;
    // word-only store, obj -1).
    // Batch 19 R2: single dword temp store from
    // m_d5 (orig xor eax/mov ax,[ebp+0xd5]/dword
    // store to temp; zero+word stores, obj +7).
    // B19R9: ushort w local (orig xor eax/mov
    // ax,[ebp+d5]/dword temp store, frame 120;
    // v.x=m_d5 movzx obj -2 frame -4).
    // B19R10: zeroed dword local + word store (orig
    // xor eax/mov ax,[ebp+0xd5]/dword temp store;
    // ushort w local gave movzx, obj -2) + volatile
    // gap slot below v (orig frame 0x120 bs/len/v
    // offsets +4 vs obj 0x11c)
    // B19R11: v.x=m_d5 restored (zeroed dword w +
    // word store overshot obj -2 to +15; movzx
    // form was -2, gap slot above may add frame)
    // B19R12: U16 conversion store (orig xor eax/
    // mov ax,[ebp+0xd5]/dword temp store; v.x=m_d5
    // movzx, obj -2 -- ushort-param conversion is
    // the xor/mov-ax idiom, retry in pad8 context)
    /* B20R78: first write via WriteT<unsigned short>
       parameter home (obj 470 vs orig 472; tail, len,
       len2, uid and w-then-hi-zero axes all inert -2).
       Orig 0x48f481: xor eax,eax / mov ax,[ebp+0xd5] /
       dword store to the temp slot, then Write(temp,
       0x10,1) -- the xor/mov-ax pair is the ushort
       argument-pass conversion, which the inline
       U16_43a helper and the adjacent word stores both
       fold back to movzx (exactly the missing 2 bytes).
       A real templated Write<T>(T var) pass (the form
       that flipped natives 0x47b650/0x47b730/0x485db0)
       keeps the parameter home and its conversion.
       v stays declared for the later byte/int temp
       writes; the parameter's live range ends at this
       call, before v's first assignment, so VC7.1 can
       seat the parameter home in v's slot as orig
       (all five temp writes lea the same slot).
       Confirm=472 with xor eax/mov ax,[ebp+0xd5];
       refute=470 inert (conversion folded anyway) or
       frame growth if the home gets its own slot. */
    /* B20R80: all five writes via WriteT homes, v dropped */
    /* R139: matched-sibling temp form (0x48f2f0 matched:
       unsigned short w; *(int *)&w = m_d5; Write(&w,16,1)
       emits xor edx,edx/mov dx,[ebx+0xd5]) replacing union
       + volatile U16 conversion R137; orig xor eax,eax/
       mov ax,[ebp+0xd5] 0x48f481, dword home store after
       Write pushes, obj 470 vs orig 472 movzx fold.
       Confirm 472 xor/mov-ax pair; refute inert 470.
       Same 16 bits written. */
    /* R147: w43 local dropped, head write via WriteT(m_d5) below (orig xor eax/mov ax,[ebp+0xd5] 0x48f481, dword home store sunk after Write pushes 0x48f497, same temp slot as the other four WriteT homes; WriteT head R78/R80 predates dword-len R144 + flat tail R146). Confirm 472 xor/mov-ax pair + sunk store; refute inert or frame growth. Same 16 bits. */ /* R141: exact matched-sibling init-decl (0x48f2f0 unsigned short w=m_d5 emits xor edx,edx/mov dx,[ebx+0xd5]/dword home store; R139 claimed sibling form but implemented *(int*)&w43 assignment, init-decl never in WriteT-home context; orig xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, obj 470 vs 472 movzx fold). Confirm 472 xor/mov-ax pair; refute inert 470. Same 16 bits. */ /* B20R110: aggregate-init zero at decl, assignment zero dropped (orig xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, dword home store sunk after Write pushes; assignment-form zero R103/R106/R108/R109 folds to single movzx, decl-initializer claimant untried and may keep xor zero node separate from word load; confirm 472 xor/mov ax pair, refute inert 470). Same 16 bits. */ /* R108: dword-zero union over ushort-pair struct (orig xor eax/mov ax,[ebp+0xd5]/dword store; R103 union-word and R106 plain struct separate, combo untried; confirm 472 xor/mov ax, refute inert 470) */ /* B20R106: plain ushort-member struct temp (orig 472 xor eax,eax/mov ax,[ebp+0xd5] 0x48f481 dword home store sunk after Write pushes; obj 470 movzx through union dword-zero R103/bitfield R104/plain len2 R105). Confirm 472 xor/mov ax dword store after pushes; refute inert 470 or split stores overshoot. Same 16 bits/order. */ /* R104: bitfield hi zeroed after word load below; confirm xor eax/mov ax,[ebp+0xd5] + dword store, 472; refute inert 470 or split word stores */ /* B20R103: union zero+word head write (orig 472, xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, push 1/push 0x10/lea temp/push temp/lea bs, dword home store [esp+0x20],eax; obj 470 single movzx through WriteT/cast/ref/volatile/unary-plus R78-R102). Every prior form widened a ushort value, which VC7.1 folds to movzx; a union whose dword member is zeroed and word member loaded from m_d5 is the untried claimant type -- the zero dword + word load may coalesce into xor eax/mov ax with dword home store exactly as orig. Confirm: 472 xor/mov-ax pair + dword store; refute: inert 470 or word/zero stores split overshoot. Same 16 bits written. */
    /* R109: word member loaded through a reference alias from m_d5 directly (orig xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, dword home store sunk after Write pushes; R108 dword-zero union loaded via EP43a cast-deref). Alias claimant may keep zero/load unmerged vs movzx fold; confirm 472 xor/mov ax, refute inert 470. Same 16 bits. */
        /* R141: assignment dropped, init-decl above */ /* R137: volatile-source U16 conversion (orig 472 obj 470, xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, dword home store sunk after Write pushes; plain-source U16 early doses into field/store and plain w43s-to-w43v136 widening R125-R136 fold to single movzx, volatile source never on m_d5; sibling-proven form is U16 of a volatile ushort source into a named int claimant, so the volatile word load must materialise as mov ax with the param conversion xor eax ahead of it). Confirm 472 with xor/mov-ax pair before pushes and dword store after; refute inert 470 movzx or extra reload. Same 16 bits written. */  /* R134: register-const w43s (orig xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, obj 470 vs 472; plain w43s R125, bitfield load R127, register/const never on w43s). Write-once claimant feeding w43v widening may keep xor/mov-ax pair +2. Confirm 472; refute inert 470. Same 16 bits. */ /* R135: plain m_d5 load in register-const w43s context, bitfield dropped (orig xor eax,eax/mov ax,[ebp+0xd5] 0x48f481, obj 470 vs 472); confirm 472 xor/mov-ax, refute inert 470. */ /* B20R127: bitfield load (orig xor/mov ax vs movzx 470->472). Confirm 472; refute inert/and overshoot */ /* B20R125: plain ushort local then widen below (orig 472 obj 470 xor eax,eax/mov ax,[ebp+0xd5] 0x48f481; proven idiom in notes: ushort local assigned then widened to int gives xor/mov-ax, direct cast/accessor/union forms fold movzx; ref-alias w43 + hi-zero + memset clutter dropped, w43u zero-init kept for dword home). Confirm 472 xor/mov-ax pair; refute inert 470. Same 16 bits. */
         /* R136: signed-int widening destination (orig 472 obj 470, xor eax,eax/mov ax,[ebp+0xd5] 0x48f481-83 dword home store 0x48f497, obj folds to single movzx eax,word [ebp+0xd5] -2; widening to unsigned int R125/R134 with (unsigned short)(short) cast chain invites movzx, signed destination never tried; VC7.1 xor/mov-ax idiom is ushort-to-signed-int promotion. Confirm 472 xor/mov-ax pair dword store sunk after Write pushes; refute inert 470 movzx or movsx appears. Same 16 bits written. */
    bs.WriteT(m_d5); /* R147: see w43 drop above */
    bs.WriteT((unsigned char)len); /* R144: byte conversion at WriteT use, see len width above; confirm dl byte-copy from len home, refute extra truncate node/size move. */ /* R140: redundant cast dropped on volatile uchar len (orig dl byte-copy, obj 470 vs 472); confirm toward 472, refute inert */
    bs.Write2(data->m_0, (unsigned char)len);
    register const unsigned char len2b = (unsigned char)len2; bs.WriteT(len2b); /* R126: named uchar len2b shared by WriteT/Write2 (orig mov byte [esp+0x1c],bl 0x48f4d7/movzx eax,bl 0x48f4e0, obj 470 vs orig 472; per-site casts in every prior dose). Confirm toward 472; refute inert 470. Same value. */ /* B20R128: register const len2b (orig mov [esp+0x1c],bl/movzx eax,bl, obj 470 vs 472; plain len2b R126 only. Confirm toward 472; refute inert 470) */
    bs.Write2(data2, (unsigned int)len2b); /* R138: explicit unsigned widening at second Write2 (orig movzx eax,bl/push eax 0x48f4e0, mirroring movzx ecx,byte[len] 0x48f4ba; implicit promotion in every prior dose, obj 470 vs orig 472). Confirm 472 with movzx eax,bl pair; refute inert 470. Same length value. */
    bs.WriteT(data->m_82);
    if (data->m_86)
        bs.Write1();
    else
        bs.Write0();
    if (data->m_87)
        bs.Write1();
    else
        bs.Write0();
    if (data->m_88)
        bs.Write1();
    else
        bs.Write0();
    if (data->m_89)
        bs.Write1();
    else
        bs.Write0();
    bs.WriteT(data->m_8a);
    // Batch 18 R3: pool cached in a local (orig mov
    // ecx,g/mov eax,[ecx+8]/test eax, slot via eax; obj
    // reloaded the global chain, -1).
    // Batch 18 R5: pool array indexing (orig movzx
    // esi,dx; mov edi,[eax+esi*4+0x25d84]; byte-offset
    // EP43a form, obj -1).
    /* B20R76: cached pool local restored as register
       (asm mov ecx,[g]/mov eax,[ecx+8]/test eax, slot
       mov edi,[eax+esi*4+0x25d84]; obj 483 vs orig 472).
       B20R75 field form called POOL43a() twice and
       overshot the prior 470 by +13, so the single
       cached load is restored; register on pool is the
       new axis (plain pool local was the 470 form,
       register pool untried): pool is the eax claimant
       live across the uid/slot tests, hinting it may
       seat eax/edi as orig and add the missing +2
       instead of a g-chain reload. Same values. */
    /* B20R79: faithful flat tail in WriteT-head context
       (asm mov ecx,[g]/mov eax,[ecx+8]/test eax/jz done,
       mov edx,[id slot]/cmp dx,0x3e8/jnc done, movzx
       esi,dx, mov edi,[eax+esi*4+0x25d84]/test edi/jz
       done, push 2/push edx/lea edx,&bs/push edx/push
       rpc/call Send with ecx=g retained). Volatile
       uid43/slot43, goto nesting, register pool and
       Send-from-uid43 were +2-hunting artifacts from
       when the head write folded to movzx (obj 470);
       with the R78 WriteT parameter-home head they
       cannot byte-match the orig tail (volatile slot
       traffic, movzx+push vs push edx). Plain pool +
       flat && + (ushort)id casts + id direct at Send
       is the orig shape. Confirm: 472, tail bytes as
       asm; refute: 470 (WriteT head inert) or ecx=g
       reloaded before Send. Values/checks identical:
       uid43==(ushort)id, Send id unchanged. */
    CPool43a *pool = (CPool43a *)POOL43a(); /* R146: tail flat restored, slot43/ternary/register-const pool claimants dropped (orig test eax pool/cmp dx,0x3e8/jnc/mov edi,[eax+esi*4+0x25d84]/test edi, Send ecx=g retained; obj 472 exact since R144 head fix, tail claimants R90/R91/R97/R122 from +2 hunt never withdrawn). Confirm 472 cmp dx/jnc + edi slot load; refute inert or size/seat moves */
    if (pool && (unsigned short)id < 1000 &&
        pool->m_25d84[(unsigned short)id]) {
        g_p004FC43843a->Send(g_sz004BF20C43a, &bs, id, 2);
    }
}

// ---- 0x0048f710 (build data, broadcast, store/clear) ----
#pragma pack(push, 1)
struct CUnk0048F710 {
    char _pad[0x21];
    unsigned char m_21;
    CData43a m_22;
    char _pad2[0xd5 - 0xb0];
    unsigned short m_d5;
    void Method(char *name, char *name2, int v,
                unsigned char a, unsigned char b,
                unsigned char c, unsigned char d, int w);
};
#pragma pack(pop)

void CUnk0048F710::Method(char *name, char *name2, int v,
                          unsigned char a, unsigned char b,
                          unsigned char c, unsigned char d,
                          int w)
{
    CData43a local;
    memset(&local, 0, sizeof(local));
    Helper43a004A1970(local.m_0, name, 0x40);
    Helper43a004A1970(local.m_41, name2, 0x40);
    local.m_82 = v;
    local.m_86 = a;
    local.m_87 = b;
    local.m_88 = c;
    local.m_89 = d;
    local.m_8a = w;
    CPool43a *pool = (CPool43a *)POOL43a();
    if (pool) {
        int highest = pool->m_30d50;
        int i = 0;
        if (highest >= 0) {
            do {
                if ((unsigned short)i < 1000 &&
                    pool->m_24de4[(unsigned short)i] &&
                    pool->m_25d84[(unsigned short)i] &&
                    m_d5 < 1000 &&
                    EB43a(pool->m_25d84[(unsigned short)i],
                          0x28dd + m_d5)) {
                    ((CUnk0048F420 *)this)->Method(i, &local);
                }
            } while (++i <= highest);
        }
    }
    if (!a && !d) {
        m_21 = 0;
        memset(&m_22, 0, sizeof(m_22));
    } else {
        memcpy(&m_22, &local, sizeof(m_22));
        m_21 = 1;
    }
}
// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 10 part 2 (smallfuncs43 fragment): console variable list /
// rules / execute (0x004905e0, 0x00490770, 0x00490ce0), the
// std::map<std::string, ConsoleVariable_s *> _Tree insert/erase/
// map insert instantiation behind CConsole (0x004913e0, 0x00491590,
// 0x00491870), and the client-join version check + join packet
// sender (0x0048f9e0, 0x0048f8a0). Placeholder names encode the
// function address; shared types carry a 43b suffix so this
// fragment can be merged into src/smallfuncs43.cpp without
// collisions. Each function is verified byte-identical against
// asm/text/func_XXXXXXXX.s in CI before it is recorded in
// config/matched.txt.
#include <string.h>
#include <stdexcept>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)
#pragma intrinsic(memcmp)
#pragma intrinsic(strncmp)
#pragma intrinsic(strcpy)
#pragma intrinsic(strcat)

extern void Helper00491FA0_43b(const char *fmt, ...);        // logprintf
extern int Helper0049F710_43b(char *buf, const char *fmt, ...); // sprintf
extern void *Helper0049F654_43b(unsigned int size);          // malloc
extern void Helper0049F666_43b(void *p);                     // free
extern void Helper004A1368_43b(void *p);                     // operator delete
extern char *Helper004A2246_43b(char *s, const char *delim); // strtok
extern char *Helper004A1970_43b(char *dst, const char *src,
                                unsigned int n);             // strncpy
extern char *Helper004B0AFB_43b(char *s);                    // strlwr
extern int Helper004A12FF_43b(const char *a, const char *b); // strcmp (call)
extern int Helper0049F7F0_43b(const char *s);                // atoi
extern double Helper004A02AD_43b(const char *s);             // atof
extern char *Helper00490260_43b(char *s);                    // TrimTrailingSpaces
#ifdef _MSC_VER
#define DLLIMPORT43B __declspec(dllimport)
#define STDCALL43B __stdcall
#else
#define DLLIMPORT43B
#define STDCALL43B __attribute__((stdcall))
#endif
extern DLLIMPORT43B int STDCALL43B Import004B2264_43b(
    int s, const char *buf, int len, int flags, void *to, int tolen); // sendto

extern char g_sz004B6404_43b[]; // ""
extern char g_sz004BF214_43b[]; // max-players variable name
extern char g_sz004BF21C_43b[]; // 4-char version prefix
extern char g_sz004BF40C_43b[]; // "Console Variables:"
extern char g_sz004BF400_43b[]; // "%f  (float)"
extern char g_sz004BF3F4_43b[]; // "%d  (int)"
extern char g_sz004BF3E8_43b[]; // "%d  (bool)"
extern char g_sz004BF3D8_43b[]; // "\"%s\"  (string)"
extern char g_sz004BF39C_43b[]; // "  %s\t%s= %s%s%s%s"
extern char g_sz004BF3B0_43b[]; // "\t"
extern char g_sz004BF3B4_43b[]; // " (read-only)"
extern char g_sz004BF3C4_43b[]; // " (debug)"
extern char g_sz004BF3D0_43b[]; // " (rule)"
extern char g_sz004BF420_43b[]; // "%f"
extern char g_sz004B6DA4_43b[]; // "%d"
extern char g_sz004BF4A8_43b[]; // debug command message
extern char g_sz004BF4E0_43b[]; // debug variable message
extern char g_sz004BF49C_43b[]; // ", read-only"
extern char g_sz004BF488_43b[]; // "%s = %f  (float%s)"
extern char g_sz004BF474_43b[]; // "%s = %d  (int%s)"
extern char g_sz004BF460_43b[]; // "%s = %d  (bool%s)"
extern char g_sz004BF448_43b[]; // "%s = \"%s\"  (string%s)"
extern char g_sz004BF424_43b[]; // unknown command message
extern char g_sz004B6340_43b[]; // " " strtok delimiter

// ---- shared types (43b) ----

// PlayerID: 6-byte pack(1) (binaryAddress + port)
#pragma pack(push, 1)
struct CId43b {
    unsigned int m_0;
    unsigned short m_4;
    bool Equal(CId43b *other); // 0x0044eec0 (test al)
};
#pragma pack(pop)

extern CId43b g_004EA838_43b; // UNASSIGNED_PLAYER_ID
extern int g_004FC470_43b;    // iTimeStart

// RakNet BitStream (sizeof 0x114, stack buffer at +0x11)
struct CBit43b {
    char _pad[0x114];
    CBit43b(int size);                                  // 0x0044d8d0
    CBit43b(char *data, unsigned int len,
            unsigned char copy);                        // 0x0044d930
    ~CBit43b();                                         // 0x0044d9b0
    void Write(char *data, int bits, int flag);         // 0x0044df40
    unsigned char ReadBits(unsigned char *out, int bits,
                           unsigned char flag);         // 0x0044da70
    unsigned char Read(char *out, int bytes);           // 0x0044de00
};

// byte-sized Write value: orig stores it at the low byte of its
// stack slot (a plain unsigned char local lands at slot+3 in obj)
struct CByte43b {
    unsigned char m_0;
    char _pad[3];
};

// player object reached through the join handler: PlayerID at +1
// (pack(1)), join state dword at +0xcb0, version index byte at
// +0xcb4, join result byte at +0xcb5
#pragma pack(push, 1)
struct CPlayer43b {
    unsigned char m_0;
    CId43b m_1;
    char _pad[0xcb0 - 7];
    int m_cb0;
    unsigned char m_cb4;
    unsigned char m_cb5;
};
#pragma pack(pop)

struct CVer43b {
    char m_0[96];
};
extern CVer43b g_004E4858_43b[]; // version string table, 96 bytes each

// RakServerInterface vtable slots used here: +0x24 Send,
// +0x90 get player object by PlayerID, +0xe4 index from PlayerID
struct CRak43b {
    virtual void V0();  virtual void V1();  virtual void V2();
    virtual void V3();  virtual void V4();  virtual void V5();
    virtual void V6();  virtual void V7();  virtual void V8();
    virtual void V9(CBit43b *bs, int prio, int rel, int channel,
                    CId43b id, int broadcast);
    virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21();
    virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
    virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); virtual void V35();
    virtual CPlayer43b *V36(CId43b id);
    virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42();
    virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48();
    virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56();
    virtual int V57(CId43b id);
};
extern CRak43b *g_0051C18C_43b; // RakServerInterface *

// ConsoleVariable_s
struct CConVar43b {
    int m_0;                    // VarType: 0 float, 1 int, 2 bool, 3 string
    unsigned int m_4;           // VarFlags: 1 debug, 2 read-only, 4 rule
    void *m_8;                  // VarPtr
    void (*m_c)();              // VarChangeFunc
};

// std::string shape (VC7.1): allocator, buf/ptr union, size, capacity
struct CStr43b {
    void *m_0;
    union {
        char m_buf[16];
        char *m_ptr;
    };
    unsigned int m_14;          // size
    unsigned int m_18;          // capacity
    const char *c_str() {
        return m_18 < 0x10 ? m_buf : m_ptr;
    }
    // Batch 18 R1: Dinkumware compare(pos,count,ptr,count)
    // shape inlined at the map::insert call site (orig
    // _Num=min(count,mysize) homed twice, cmpsb count
    // min(_Num,otherSize), final _Num vs otherSize; the
    // two-string form was -37).
    int Compare43b(unsigned int pos, unsigned int count,
                   const char *ptr, unsigned int cnt) {
        unsigned int num = count < m_14 - pos ? count
                                              : m_14 - pos;
        int res = memcmp(c_str() + pos, ptr,
                         num < cnt ? num : cnt);
        if (res != 0)
            return res;
        return num < cnt ? -1 : (num != cnt);
    }
    int Method004903A0(unsigned int pos, unsigned int count,
                       const char *ptr, unsigned int n); // string::compare
};

// std::map node: left/parent/right, pair<string, CConVar43b *>,
// color at +0x2c (0 red, 1 black), isnil at +0x2d
struct CNode43b {
    CNode43b *m_0;
    CNode43b *m_4;
    CNode43b *m_8;
    CStr43b m_c;
    CConVar43b *m_28;
    unsigned char m_2c;
    unsigned char m_2d;
};

// map value_type: pair<const string, CConVar43b *>
struct CPair43b {
    CStr43b m_0;
    CConVar43b *m_1c;
};

// _Tree iterator: node pointer only. operator++() is inlined at
// some call sites (0x00490770 second loop) and out-of-line at
// others (0x00490340); both shapes are declared here.
struct CIter43b {
    CNode43b *m_0;
    CIter43b() {}
    CIter43b(CNode43b *p) : m_0(p) {}
    void Method00490340();      // operator++ out-of-line copy
    void operator++() {
        if (m_0->m_2d)
            return;
        if (!m_0->m_8->m_2d) {
            CNode43b *node = m_0->m_8;
            while (!node->m_0->m_2d)
                node = node->m_0;
            m_0 = node;
        } else {
            CNode43b *node = m_0->m_4;
            while (!node->m_2d && m_0 == node->m_8) {
                m_0 = node;
                node = node->m_4;
            }
            m_0 = node;
        }
    }
};

// pair<iterator, bool> returned by map::insert
struct CPairRet43b {
    CIter43b m_0;
    unsigned char m_4;
    CPairRet43b(CIter43b it, unsigned char b) : m_0(it), m_4(b) {}
};

// _Tree fields: allocator, head node, size
#define MAP43B_FIELDS \
    char _pad0[4]; \
    CNode43b *m_4; \
    unsigned int m_8

struct CConsole43b {
    int Method00490C80(const char *name);   // GetIntVariable
};
extern CConsole43b *g_004FC43C_43b;         // pConsole

struct CPool43b {
    int Method00465FE0();                   // player count
};
struct CGameMode43b {
    int Method0046E5A0(const char *cmd);    // OnRconCommand
};
struct CFilterScripts43b {
    int Method0046B8B0(const char *cmd);    // OnRconCommand
};
struct CNet43b {
    CGameMode43b *m_0;
    CFilterScripts43b *m_4;
    CPool43b *m_8;
};
extern CNet43b *g_004FC438_43b;             // pNetGame

inline int U16_43b(unsigned short v) { return v; }
inline unsigned char U8_43b(unsigned char v) { return v; } /* B20R88: uchar-return widening for 0x48f9e0 below (asm mov al,[ebx+0xcb4]/movzx eax,al, then lea/shl *96; obj 473 vs orig 475). R87 int-return/uchar-param conversion folded to single movzx eax,byte [ebx+0xcb4], as did plain/register vi, idx43 temp, explicit cast R83, named ver R81 and volatile load R86. Returning unsigned char puts the value in AL as a byte return, and widening that return into int idx43 is a separate node that should materialise the al-load + movzx eax,al pair, the missing +2. Same index value; helper unused elsewhere in this TU, no layout/mangling change. Confirm=475 with al/movzx pair; refute=473 folded or vi homed to a slot. */

// ---- 0x0048f8a0 (send join packet: id 0x22, PlayerID, index, time) ----
void Func0048F8A0(CPlayer43b *player)
{
    CPlayer43b *p = player;
    p->m_cb0 = 5;
    CBit43b bs(15);
    unsigned short w;
    CByte43b b;
    b.m_0 = 0x22;
    bs.Write((char *)&b, 8, 1);
    *(int *)&w = p->m_1.m_0;
    bs.Write((char *)&w, 32, 1);
    w = p->m_1.m_4;
    bs.Write((char *)&w, 16, 1);
    *(int *)&w = g_0051C18C_43b->V57(p->m_1);
    bs.Write((char *)&w, 16, 1);
    *(int *)&w = g_004FC470_43b;
    bs.Write((char *)&w, 32, 1);
    g_0051C18C_43b->V9(&bs, 0, 8, 0, p->m_1, 0);
}

// ---- 0x0048f9e0 (client join: version string check) ----
// Batch 18 R3: plain len again (orig len=esi tested and
// pushed to the bs ctor; volatile len tested/pushed from
// its slot, obj -2).
// B19R4: volatile len param (orig len=esi from
// arg slot pushed to bs ctor; register player
// restored obj -2, volatile player was +37;
// top-level volatile scalar not mangled).
// B19R9: register data + plain len (orig
// data=edi len=esi; volatile len slot obj -2,
// plain len alone also -2).
struct CBf0048F9E0 { char _pad[0xcb4]; unsigned char m_cb4:8; };
void Func0048F9E0(char *data /* R157: plain data param, register dropped, register len kept (orig 475 obj 473, orig data=edi mov edi,[ebp+8]/test edi 0x48fa11-14 pushed to bs ctor then dead, len=esi, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d in else arm; register data+len pair since B20R4 through vi141 R141-R154/ver R148-R151/player R152/iMax R155-R156, inverse combo register-data/plain-len only B19R9 pre-memcmp context, plain-data/register-len never). Confirm 475 with al-load/movzx pair before lea/shl x96; refute inert 473. Same pointer/test/ctor args, not mangled. */, int len /* B20R160: plain len param, register dropped, plain data R157 kept (orig 475 obj 473; orig data=edi mov edi,[ebp+8]/test edi 0x48fa11-14, len=esi mov esi,[ebp+0xc]/test esi 0x48fa1c-1f, both pushed to bs ctor then dead, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d in else arm; register data+len pair since B20R4, register-data/plain-len only B19R9 pre-memcmp context, plain-data/register-len R157 through register ver R159, both-plain combo never in current vi141/player/iMax context). Removing the last entry claimant may reseat entry colouring and materialise the al-load+movzx pair. Confirm 475 with al-load/movzx pair before lea/shl x96; refute inert 473. Same value/test/ctor args, not mangled. */, CId43b id) // B20R4: register data+len pair (register iMax inert obj -2; orig data=edi len=esi, paired claimants untried in memcmp context; not mangled)
{
    if (!g_004FC438_43b || data == 0 || len == 0 || /* R164: four guard returns combined into one || (orig four tests to same epilogue) */
        id.Equal(&g_004EA838_43b))
        return;
    CBit43b bs(data, len, 0); /* R165: bs constructed before szVersion declared, decl order swapped (orig bs low slot, szVersion high lea esi,[esp+0x128] 0x48fad8; obj 473 vs orig 475 missing al-load/movzx pair 0x48fb27). Confirm 475; refute inert 473 or slots shift. POD array no init, EH-safe, same uses. */
    char szVersion[256];
    // Batch 17 R3: b1/b2 declared after bs (orig zero stores
    // interleaved after the ctor; obj hoisted both before).
    // Batch 17 R5: b2 zeroed at decl, b1 zeroed after the
    // memset (orig mov byte [esp+0x1a],0 just before the
    // first ReadBits; obj stored al early).
    // Batch 17 R7: b1 zeroed early, b2 zeroed late (orig
    // mov byte [esp+0x17],0 during the V36 id-copy setup is
    // b1 at slot+3; mov byte [esp+0x1a],0 after the memset
    // pushes is b2 at slot+2 -- R6 zeroed them swapped,
    // first diff +0x80 esp+0x16 vs orig esp+0x17).
    // Batch 18 R1: volatile b1 assigned before the V36 call
    // (orig imm zero store during the id-copy setup; obj
    // stored al early, -2 -- volatile forces the imm store
    // at the assignment point, like b2 in R9).
    // Batch 18 R5: b1/b2 fields of one struct slot
    // (orig b1 at slot+3 zeroed during the V36 setup,
    // b2 below it; separate volatile bytes, obj -2).
    // Batch 18 R6: bb field offsets b1+3/b2+6 (orig b1
    // zeroed at esp+0x17, b2 at esp+0x1a; adjacent fields
    // put them 1 byte apart, obj -2).
    // Batch 19 R1: b2/b1 adjacent at slot+2/+3 (orig
    // b2 byte esp+0xe, b1 esp+0xf, bs at esp+0x10;
    // b1+3/b2+6 layout, obj -2).
    struct { /* R84: direct volatile bb fields, b1/b2 reference
       aliases dropped (asm mov byte [esp+0x17],0 b1 during V36
       setup, mov byte [esp+0x1a],0 b2 after ReadBits pushes,
       lea eax,[esp+0x17]/lea ecx,[esp+0x16] &b1/&b2, movzx
       edx,byte [esp+0xe] b2 length; obj -2). Reference aliases
       were present in every dose since B18R5 struct-slot form;
       an alias claimant may coalesce the imm zero stores or
       the &b1/&b2 lea seating. Direct volatile field access
       keeps imm stores at the same points/slots, no alias. */
        char _pad1[2];
        volatile unsigned char b2;
        volatile unsigned char b1;
    } bb;
    bb.b1 = 0; /* R84: direct field, see bb decl */
    // Batch 18 R13: register player (orig
    // player=ebx kept across memset/ReadBits/
    // memcmp; plain player, obj -2).
    // Batch 19 R2: volatile player (orig player=ebx
    // homed across memset/ReadBits/memcmp; register
    // player, obj -2).
    // B19R3: register player restored (volatile
    // player dose moved obj -2 to +37, away).
    /* B20R75: player as reference local (asm mov ebx,eax/
       test ebx/jz epilogue, player=ebx across memset/
       ReadBits/memcmp/strcmp, stores [ebx+0xcb5]; obj -2
       in plain-vi context). Plain/register pointer player
       both -2 in prior contexts, volatile player +37;
       reference claimant colours differently and may
       materialise mov/test pair + ebx seating as orig,
       the missing +2. Same null test/values. */
    CPlayer43b &player = /* B20R152: plain reference player, register claimant dropped (orig 475 obj 473, player=ebx across memset/ReadBits/memcmp, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d; plain ref R75-R120, register ref since R121 predates vi141 R141/pVersion drop R147/ver R148-R151, plain ref in current context never). Confirm 475 al+movzx pair; refute inert 473. Same object/checks. */ /* B20R121: register reference player (orig 475 obj 473, player=ebx across memset/ReadBits/memcmp, mov al,[ebx+0xcb4]/movzx eax,al pair; register player was pointer form pre-R75, reference plain since R75, combo untried). Register claimant on ebx reference may reseat byte load. Confirm 475 pair; refute inert 473. Same object. */ *g_0051C18C_43b->V36(id);
    if (&player == 0)
        return;
    // Batch 18 R4: pVersion bound before the memset (orig
    // lea esi,szVersion at the memcmp, player=ebx; obj -2).
    // Batch 18 R9: volatile pVersion (orig lea esi,
    // szVersion kept across memset/memcmp/strcmp;
    // plain pVersion, obj -2).
    // Batch 18 R10: plain pVersion restored (volatile
    // regressed -2 to +7).
    // Batch 18 R14: register pVersion (orig
    // lea esi,szVersion kept; plain pVersion,
    // obj -2).
    /* B20R79: no pVersion local, szVersion array decay
       at every use (asm lea edi,szVersion memset,
       lea eax,szVersion Read, lea esi,szVersion at
       both memcmp 0x48fad8 and strcmp 0x48fb36 -- no
       kept pointer; register pVersion claimant live
       into the else arm can retain esi and suppress
       the second lea). Confirm: repe cmpsb/inline
       strcmp retained with lea esi,szVersion in both
       arms, size toward 475; refute: memcmp/strcmp
       becomes a call on array form. Same buffer. */
    // Batch 18 R7: memset through pVersion (orig lea
    // esi,szVersion kept for memset/memcmp/strcmp;
    // array form re-lead it, obj -2).
    memset(szVersion, 0, sizeof(szVersion));
    // B19R11: b2 zero comma-sequenced into the
    // ReadBits arg (orig mov byte [esp+0x1a],0
    // after the pushes; separate b2=0 stored al
    // early, obj -11)
    bb.b2 = 0; /* R84: direct field, see bb decl */ /* B20R78: b2 zeroed before the first ReadBits
       (asm 0x48faa0 mov byte [esp+0x1a],0 after the
       ReadBits pushes, before the 0x48faa5 call; b2 at
       esp+0xe, b1 esp+0xf, bs esp+0x10). Source had the
       volatile b2 store between the two ReadBits calls,
       which forces it after the first call returns -- a
       certain ordering diff vs orig regardless of the
       remaining size delta. Sequencing the volatile
       store before the first call lets the scheduler
       sink it below the pushes exactly as orig. b2 is
       not read until the second ReadBits/Read, and the
       first ReadBits writes only b1, so semantics are
       unchanged. Confirm: imm byte store moves above
       the first ReadBits call (ideally between lea ecx
       bs and call); refute: store lands before the
       pushes/memset or size changes. */
    bs.ReadBits((unsigned char *)&bb.b1, 8, 1); /* R84: direct field */
    bs.ReadBits((unsigned char *)&bb.b2, 8, 1);
    // Batch 18 R11: Read through pVersion (orig lea
    // esi,szVersion at the memcmp/strcmp; array form
    // in Read, obj -2).
    // Batch 18 R12: explicit uchar cast on the Read
    // length (orig movzx edx,byte [esp+0xe] pushed;
    // plain b2, obj -2).
    bs.Read(szVersion, (unsigned char)bb.b2); /* R84: direct field */
    // Batch 17 R5: strncmp through a char* local (orig
    // repe cmpsb ecx=4 inline; R4 array form emitted a call
    // despite #pragma intrinsic(strncmp)).
    // Batch 17 R8: memcmp form (orig mov edi,ver/lea esi,
    // szVersion/mov ecx,4/xor edx/repe cmpsb/jne; obj
    // strncmp emitted a real call at the same total size).
    // B19R6: ==0 arm first restored (arm swap
    // moved obj -2 to -3, away) + int vi below.
    // B19R10: memcmp length via local (orig repe
    // cmpsb ecx=4 inline; literal 4 folded to dword
    // compare, obj -11 -- non-const length may emit
    // the orig cmpsb idiom)
    // B19R11: strncmp literal 4 (orig repe cmpsb
    // ecx=4 xor edx; memcmp via n43 local folded
    // to dword compare, obj -11)
    // B19R12: memcmp direct ==0 (orig mov edi,lit/
    // lea esi,szVersion/mov ecx,4/xor edx/repe
    // cmpsb/jne; strncmp literal 4 emitted a call,
    // obj -2 -- memcmp intrinsic compare-to-zero
    // is the repe cmpsb form)
    if (memcmp(szVersion, g_sz004BF21C_43b, 4) == 0) { /* R85: ==0 compare form in restored arg-order context (asm mov edi,lit/lea esi,szVersion/mov ecx,4/xor edx/repe cmpsb/jne else; ==0 only read in swapped-arg context B19R12, ! form since B20R76 restoration -- explicit equality may seat the intrinsic jne directly vs boolean-not node, persistent -2) */ /* B20R76: memcmp arg order restored, pVersion first (asm mov edi,lit/lea esi,szVersion/mov ecx,4/xor edx/repe cmpsb; obj 465 vs orig 475). B20R10 swapped the args in the obj -2 repe-cmpsb context (B19R12) and every later reading was -10/-11, blamed on vi/idx43; the swap is the un-reverted suspect for breaking the intrinsic repe expansion (dword/call form, ~-8). Restoring pVersion-first should re-emit lea esi,szVersion + repe cmpsb. Equality test, same result. */
        // B19R8: register iMax (pool field form
        // inert obj -2; orig iMax kept for the
        // Method00465FE0 compare, register hint
        // may reseat compare, +2).
        const int iMax = /* R155: plain-const iMax, register dropped (orig 475 obj 473; orig mov esi,eax iMax 0x48fafa, cmp eax,esi 0x48fb11 in memcmp-equal arm, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d in else arm; register iMax in every prior dose, const added register-kept R120, plain-const never, cf. player plain-ref R152/vi141 register-const direct-init R154). Confirm 475 with al-load+movzx pair before lea/shl x96; refute inert 473 single movzx or iMax homed. Same value/check, semantics identical. */ /* B20R120: const iMax, register kept (orig 475 obj 473, iMax compared against Method00465FE0 result in memcmp-equal arm, mov al,[ebx+0xcb4]/movzx eax,al pair in else arm; register iMax in every prior dose, const never, never reseated). Write-once claimant may reseat colouring toward al-load pair. Confirm 475 pair; refute inert 473. Same value/check. */ // B20R3: register iMax in memcmp context (register len inert obj -2; orig iMax=esi across pool test/call, register dose untried in this context)
            g_004FC43C_43b->Method00490C80(g_sz004BF214_43b);
        // B19R7: pool field form, no local (orig
        // reloads g->m_8 chain at the test/call;
        // cached pool local + int vi obj -2, field
        // reload may add the +2).
        if (g_004FC438_43b->m_8 &&
            g_004FC438_43b->m_8->Method00465FE0() < iMax) { /* R156: operand-first compare, call result LHS (orig 475 obj 473; orig call 0x465fe0 0x48fb0c, cmp eax,esi 0x48fb11, jge else 0x48fb13, iMax=esi from mov esi,eax 0x48fafa; source iMax > Method() in every prior dose through plain-const iMax R155, operand order never toggled). Result-first form mirrors cmp eax,esi/jge seating; same short-circuit, call order and branch. Confirm 475 with cmp eax,esi/jge; refute inert 473. */
            player.m_cb5 = 2;
            Func0048F8A0(&player);
        } else {
            player.m_cb0 = 2;
        }
    } else {
        // B19R6: int vi (orig mov al,[ebx+0xcb4]/
        // movzx eax,al index; uchar vi obj -3,
        // int form may add the movzx pair).
        // B19R12: unsigned char vi (orig mov al,
        // [ebx+0xcb4]/movzx eax,al index; int vi
        // movzx direct, obj -2 -- byte local then
        // widening at the index adds the pair)
        /* R139: vi137 claimant dropped, direct index below */ /* R137: volatile-source U8 conversion (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d then lea/shl x96; volatile load alone R86, U8 return plain-source R88, accessor return R124 and signed-char local R136 all fold to single movzx eax,byte, volatile source through the uchar-param/uchar-return helper into a named uint claimant never tried; volatile byte load must materialise in AL and widening the byte return is the movzx eax,al node). Confirm 475 with al-load/movzx pair before lea/shl; refute inert 473 single movzx or vi137 homed. Same byte/index. */  /* R136: signed-char load local (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d then lea/shl x96, obj single movzx eax,byte [ebx+0xcb4] -2; loaded local unsigned char in every vi8-era dose R125-R135 so cast chain see-through, signed forms only downstream bIdx43 R115/cast R134 never the load type itself; signed-char load must materialize in AL and unsigned re-widen is a real conversion node movzx eax,al as orig. Confirm 475 mov al/movzx eax,al pair before lea/shl; refute inert 473 or movsx. Same byte/index. */ /* R135: bitfield-field load into register-const vi8 (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27, obj 473 vs 475; bitfield vi R94/R117 predate vi8 local R125, vi8 always plain-field, CBf0048F9E0 currently unused); confirm 475 with al-load+movzx pair before lea/shl x96, refute inert 473 single movzx. Same index value. */  /* R134: register vi in vi8 context (orig 475 obj 473 mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27; vi plain since vi8 born R125, register vi8 R128, register vi only pre-vi8 forms). Claimant between byte load and bIdx43 may materialise al+movzx pair. Confirm 475 pair; refute inert 473. Same index. */ /* B20R125: plain uchar local then widen to uint vi (orig 475 obj 473 mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27; accessor-return R124 and cast/bitfield/union forms fold single movzx, narrow-local-then-widen is the proven xor/mov-ax analogue for byte; downstream signed/union/enum idx43 kept). Confirm 475 al+movzx pair; refute inert 473. Same index. */ /* B20R124: inline uchar accessor return widened (orig 475 obj 473 mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27; prior forms fold movzx, U8 helper R87-89 argument-side folded, return-in-AL node never. Confirm 475 al+movzx; refute inert) */ /* B20R119: 32-bit vi (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al pair; uchar vi forms fold to single movzx). Uint destination for 8-bit extraction may materialise pair. Confirm 475; refute inert 473. Same index. */ /* B20R118: const vi, bitfield-field kept (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27; R117 bitfield extraction plain vi, const never on vi, never reseated). Const byte claimant may materialise al-load+movzx pair. Confirm 475 pair; refute inert 473 or vi homed. Same index. */ /* R117: 8-bit bitfield-field extraction via cloned type, vi by value (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27, obj 473 vs 475 single movzx through scalar/ref-alias/local-bitfield forms; field-bitfield shape untried, extraction may materialise al-load+movzx pair. Confirm 475 pair; refute inert 473 or vi homed. Same index. */ /* B20R112: plain reference-alias vi, register claimant dropped (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27 before lea/shl x96; register ref-alias since R104 through union byte-store idx43 R106-R109 and const pVersion/ver R100/R111 folds to single movzx eax,byte, obj 473 vs orig 475). Plain alias in union-index context untried and may materialise the al-load+movzx pair. Confirm: 475 with pair before lea/shl; refute: inert 473 or vi homed. Same index value. */ /* R104: reference-alias vi; confirm mov al,[ebx+0xcb4]/movzx eax,al pair, 475; refute inert 473 or vi homed */ /* B20R94: 8-bit bitfield vi (asm mov al,[ebx+0xcb4]/movzx eax,al then lea/shl x96; obj 473 vs orig 475). Scalar vi/idx43/cast/helper/register forms R83-R93 fold to single movzx eax,byte. Bitfield extraction must mask after byte load, materialising al-load+movzx pair +2; address never taken. Confirm 475 pair; refute inert/homed. */ /* B20R91: register vi at 0x0048f9e0 (asm mov al,[ebx+0xcb4]/movzx eax,al then lea/shl x96 table index, inline strcmp walks eax vs esi=szVersion; obj 473 vs orig 475). Register vi was only tried at B20R11 in the swapped-memcmp era and has been plain since R72, predating the restored repe cmpsb R76, direct bb fields R84, double-conversion idx43 R89 and register ver R90; a register claimant born at the byte load, feeding the conversion chain, may materialise the al-load plus movzx pair instead of the single movzx eax,byte form, the missing +2. Confirm: 475 with al-load plus movzx pair; refute: inert 473 or vi homed to a slot. Same index value, not mangled. */ /* B20R87: plain vi restored, widening moved to U8_43b conversion at idx43 below (volatile load R86 inert, obj 473 vs orig 475). */ /* B20R86: volatile uchar load (asm mov al,[ebx+0xcb4]/movzx eax,al pair, obj -2 vs orig 475; plain/register vi, idx43 temp, explicit cast R83, named ver R81 all coalesce to single movzx eax,byte [ebx+0xcb4]). A volatile-qualified byte load must materialise as mov al,[ebx+0xcb4] before the widening into idx43, the missing +2, with vi staying a plain local so no slot traffic. Same value, read once. Confirm=475 with al-load+movzx pair; refute=473 inert or vi homed to a slot. */ /* B20R72: plain uchar vi, idx43 widening kept (asm mov al,[ebx+0xcb4]/movzx eax,al then inline strcmp loop; obj 465 vs orig 475). Plain uchar vi was obj -2 at B19R12, inline index dropped to -11, register vi B20R11 + idx43 B20R11F only recovered to -10 -- the register hint is the remaining suspect breaking the al/movzx seating; plain vi + named widening temp is the untried combo, may restore the pair and strcmp loop, +8ish. */ /* B20R128: register const vi8 (orig mov al,[ebx+0xcb4]/movzx eax,al, obj 473 vs 475; plain vi8 R125 only. Confirm 475 pair; refute inert 473) */
        /* B20R76: direct vi index, idx43 temp dropped
           (asm mov al,[ebx+0xcb4]/movzx eax,al/lea
           eax,[eax+eax*2]/shl eax,5/add eax,table, then
           inline strcmp loop). Inline index was only
           read at obj -11 in the swapped-memcmp context
           and plain-vi+idx43 stayed -10 through R72/R75;
           in the restored repe context the direct index
           may materialise the al/movzx pair + *96 lea/shl
           as orig, the remaining +2. Same index value. */
        /* R138: downstream enum/union/signed/mask chain dropped, direct vi137 index below (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27 then lea/shl x96 with no intermediate nodes; chain dates R103-R116, direct index only R76 pre-inline-strcmp). Confirm 475 al+movzx pair; refute inert 473. Same index. */ /* R116: explicit 8-bit mask node on the union index assign (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27, obj 473 vs 475 single movzx eax,byte through R72-R115 scalar/cast/helper/union/signed forms; mask form never tried). Confirm 475 al-load+movzx pair; refute inert 473 or and-eax overshoot. Same index. */ /* B20R115: signed-byte claimant + unsigned re-widen (orig mov al,[ebx+0xcb4]/movzx eax,al; unsigned byte forms fold to movzx eax,byte, obj 473 vs 475). Confirm al load toward 475; refute inert. */ /* B20R114: named register byte claimant into union dword assign (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27; obj 473 vs 475, R106-R113 fold to movzx). Confirm 475 al+movzx; refute inert 473. Same index. */ /* B20R113: compound-OR union index (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27 before lea/shl x96; obj 473 vs orig 475, byte-store union R106/R108/R109 fold to movzx eax,byte). vi43.i zeroed before, same index; dword OR may materialise al-load+movzx. Confirm 475 pair before lea/shl; refute inert 473/homed overshoot. Same value. */ /* R109: byte-array union member, subscript store (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27 before lea/shl x96; R106 flat byte member and R108 nested-struct member both fold to single movzx). Confirm 475 al/movzx pair, refute inert 473. Same index. */ /* R108: nested-struct byte member in zeroed union (orig mov al,[ebx+0xcb4]/movzx eax,al; R106 flat union byte folds, nested claimant untried; confirm 475 al/movzx pair, refute inert 473) */ /* R138: idx43 decl dropped with chain above */ /* B20R123: const idx43, register enum kept (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al pair 0x48fb27 folded to single movzx through R72-R122; const applied to vi/iMax/pVersion/ver, never idx43, never reseated). Write-once scaling claimant may materialise al-load+movzx pair. Confirm: 475 with pair before lea/shl; refute: inert 473 or idx43 homed. Same index. */ /* B20R106: union zero+byte-store/dword-read index (orig 475 mov al,[ebx+0xcb4] 0x48fb27/movzx eax,al/lea/shl scaling; obj 473 single movzx through scalar/cast/enum R83-R103/ref-alias R104). Confirm 475 al-load pair before lea/shl; refute inert 473 or vi43 homed overshoot. Same index. */ /* B20R103: enum-typed idx43 (orig 475, mov al,[ebx+0xcb4] 0x48fb27/movzx eax,al/lea/shl x96; obj 473 single movzx, scalar/width/cast-chain/subscript/promotion forms R93-R102 all fold the al-load, enum claimant type untried on this index and its conversion node may materialise al-load+movzx pair; confirm 475 pair, refute inert 473). Same index value. */ /* B20R98: byte-width register idx43, orig mov al,[ebx+0xcb4]/movzx eax,al; int/ushort idx43 fold single movzx. Confirm 475 pair; refute inert 473. */ /* B20R97: register ushort idx43 in bitfield/nested-cast context (orig 475, mov al,[ebx+0xcb4] 0x48fb27, movzx eax,al, lea/shl x96; int idx43 register tried pre-R93, ushort idx43 plain R93-R96 with bitfield vi R94 and nested cast R96, register hint on the ushort form untried; confirm: al-load plus movzx pair materializes, size toward 475; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R96: nested byte-truncation cast inside ushort idx43 (asm 0x48fb27 mov al,[ebx+0xcb4] / 0x48fb2d movzx eax,al / 0x48fb30 lea eax,[eax+eax*2] / 0x48fb33 shl eax,5 / 0x48fb36 lea esi,szVersion / 0x48fb3d add eax,0x4e4858; obj 473 vs orig 475). Bitfield vi R94, ushort idx43 R93 and explicit x96 R95 each fold to single movzx eax,byte [ebx+0xcb4]; the R89 double conversion was U8/U16 helper calls in the scalar-vi/array-index context, never an explicit nested cast chain on the bitfield extraction. The inner uchar truncation is a byte-width node feeding the ushort widening, which may force the value through AL and materialise the al-load + movzx eax,al pair, the missing +2. Same index value (vi.v is 8 bits), frame/EH unchanged. Confirm: 475 with mov al,[ebx+0xcb4]/movzx eax,al before lea/shl; refute: inert 473 (cast chain folded) or idx43 homed with extra load/store. */ /* B20R93: ushort-width idx43 local, conversion chain dropped (asm mov al,[ebx+0xcb4]/movzx eax,al then lea/shl x96, lea esi,szVersion, add eax,table; obj 473 vs orig 475). Int idx43 in all forms (plain/register, explicit cast R83, U8/U16 helper conversions R87-R89, volatile/register vi) folds to single movzx eax,byte [ebx+0xcb4]. A ushort-width temp is a distinct width node: vi loads at byte width into al/ax, and the ushort-to-int promotion at the table index is a second widening that should materialise movzx eax,al/ax, the missing +2. Confirm: 475 with al-load plus movzx pair; refute: inert 473 (width chain folded) or idx43 homed with extra load/store. Same index value. */
        /* R147: pVersion claimant dropped, szVersion array decay at strcmp below (orig lea esi,szVersion 0x48fb36 between shl eax,5 and add eax,0x4e4858, after mov al,[ebx+0xcb4]/movzx eax,al pair; register-const pVersion born before vi141 load in every dose since R105, no-pVersion R79 predates vi141 split R144). Confirm 475 al+movzx pair, lea esi mid-scaling; refute inert 473 or strcmp becomes call. Same buffer. */ /* B20R111: const-pointer pVersion, register + address-of-element bind kept (orig lea esi,[esp+0x128] 0x48fb36 between shl eax,5 and add eax,0x4e4858, strcmp walks esi, base never reseated; pVersion plain register in every dose R92/R105/R110, const qualifier untried and may reseat lea interleave/colouring toward the al-load+movzx pair; confirm 475 pair with lea esi mid-scaling, refute inert 473). Same buffer pointer. */ /* B20R110: address-of-element pVersion bind (orig lea esi,[esp+0x128] 0x48fb36 between shl eax,5 and add eax,0x4e4858, strcmp walks esi; array-decay bind in every prior pVersion dose R92/R105, &szVersion[0] claimant form untried and may reseat lea interleave/colouring toward al-load+movzx pair; confirm 475 pair with lea esi mid-scaling, refute inert 473). Same buffer pointer. */ /* R105: pVersion born before ver (orig lea esi,szVersion between shl eax,5 and add eax,0x4e4858; ver-then-pVersion decl order in every prior dose. Earlier pVersion claimant may interleave lea esi mid-scaling and reseat colouring toward al-load+movzx pair; confirm 475 pair, refute inert 473) */
        register const unsigned char vi141(((unsigned char *)&player)[0xcb4]); /* R163: byte-ptr index load (orig mov al,[ebx+0xcb4]/movzx 0x48fb27-2d) */ /* R154: register on direct-init const byte local (orig 475 obj 473; orig mov al,[ebx+0xcb4] 0x48fb27, movzx eax,al 0x48fb2d, lea/shl x96; register-const vi8 R128 was copy-init in downstream-chain era, direct-init plain-const R153, register+direct-init+direct-index combo never). Confirm=475 with al-load+movzx pair before lea/shl; refute=inert 473 single movzx eax,byte or vi141 homed. Same byte/index. */ /* R153: direct-init byte local (orig 475 obj 473; orig mov al,[ebx+0xcb4] 0x48fb27, movzx eax,al 0x48fb2d, lea/shl x96, lea esi,szVersion mid-scaling; vi141 copy-init R141, split decl/assign R144, plain-const copy-init R150, direct-init birth never on this byte local in any vi form). Confirm=475 with al-load+movzx pair before lea/shl; refute=inert 473 single movzx eax,byte or vi141 homed. Same byte/index. */ /* B20R150: plain const byte local (orig 475 obj 473 mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d lea/shl x96 lea esi,szVersion mid-scaling; plain init R141 split R144 register-const R128 chain era plain-const never direct-index). Confirm 475 al+movzx pair; refute inert 473/homed. Same byte. */ /* R144: split decl/assign byte local (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d then lea/shl x96, init-decl R141 and direct/volatile/signed/bitfield/register forms R128-R140 all fold to single movzx eax,byte; split decl+assign never tried on this byte local). Confirm 475 with al+movzx pair before lea/shl; refute inert 473 or vi141 homed. Same byte/index. */ /* R141: plain byte local init-decl born before ver (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27 then lea/shl x96, obj 473 vs orig 475; direct index R138-R140 and register-const vi8 R128 in downstream-chain era all fold to single movzx eax,byte; plain init-decl byte local widened at subscript, post-chain-drop, untried). Confirm 475 al+movzx pair; refute inert 473 or vi141 homed. Same byte/index. */
        if (!strcmp( /* R159: register non-const-pointer ver, pointee-const kept (orig 475 obj 473; orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d, lea/shl x96/add table base 0x48fb30-3d, ver=eax, inline strcmp walks eax vs esi=szVersion; register ver R90-R149 was pointer-const from R100, plain non-const-pointer since R151, register plus non-const-pointer only pre-vi141 R90-R99, untried with register-const direct-init vi141 R154/plain player R152/plain-const iMax R155/plain data R157). Confirm 475 with al-load+movzx pair before lea/shl; refute inert 473 single movzx or ver homed. Same pointer/index/strcmp. */ /* B20R151: plain non-const-pointer ver, pointee-const kept (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d, lea/shl x96, lea esi,szVersion mid-scaling, inline strcmp eax vs esi; pointer-const ver since R100 through register-drop R149, plain-const vi141 R150, address-of-element R148, non-const-pointer never). Confirm = 475 with al-load+movzx pair before lea/shl; refute = inert 473 folded movzx/regresses. Same pointer/index. */ /* R149: plain ver, register hint dropped const kept (orig mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d, lea esi,szVersion mid-scaling, inline strcmp eax vs esi; obj 473 vs orig 475 folded movzx; register ver since R90 through const R100/pointee-const R122, plain never in current context). Confirm 475 al+movzx pair strcmp inline; refute inert 473) */ /* B20R122: pointee-const ver (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al pair missing; R100 pointer-const only, ver only feeds strcmp, never written through). Confirm 475 with al/movzx pair; refute inert 473. */ /* B20R101: array-subscript ver form (orig 475, mov al,[ebx+0xcb4] 0x48fb27/movzx eax,al/lea eax,[eax+eax*2]/shl eax,5/add eax,0x4e4858; obj 473 single movzx; explicit x96 pointer arithmetic R95 and constant-first multiply R99 both fold the al-load, subscript scaling by sizeof(CVer43b)=96 through the member array is untried and may force idx43 materialisation via al before scaling; confirm 475 al-load+movzx pair, refute inert 473). Same pointer/value, not mangled. */
            /* R139: direct field index (plain source form
               g_versions[player.m_cb4]) replacing volatile
               U8 conversion claimant R137; orig mov
               al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d then
               lea/shl x96, obj 473 vs orig 475. Byte field
               of pack(1) struct as subscript may materialise
               al-load+movzx pair. Confirm 475 pair; refute
               inert 473. Same byte/index. */
            &g_004E4858_43b[vi141].m_0[0], szVersion)) { /* R167: ver sunk inline into strcmp arg, named register ver dropped; confirm 475 mov al/movzx pair before lea/shl x96; refute inert 473. */ /* R148: address-of-element ver form (orig 475 obj 473, mov al,[ebx+0xcb4]/movzx eax,al 0x48fb27-2d then lea/shl x96, lea esi,szVersion between shl and add table base; array-decay m_0 subscript in every prior dose folds widening to single movzx eax,byte, &m_0[0] address computation is a distinct node that may materialise the al-load+movzx pair). Confirm 475 with pair before lea/shl; refute inert 473. Same pointer/index. */ /* R140: deref-of-sum index form (orig mov al/movzx eax,al, obj 473 vs 475); confirm 475, refute inert */ /* R138: direct index, see chain drop above */ /* R107: index-first subscript SIB order (orig mov al,[ebx+0xcb4]/movzx eax,al before scaling; confirm 475 al+movzx, refute inert 473). Same ptr. */ /* B20R102: explicit int promotion of byte idx43 inside the array subscript (orig 475, mov al,[ebx+0xcb4] 0x48fb27/movzx eax,al/lea eax,[eax+eax*2]/shl eax,5/add eax,0x4e4858; obj 473 single movzx, bitfield/width/cast-chain/subscript forms R94-R101 fold the widening, a named promotion node at the scaling site untried and may materialise the al-load+movzx pair; confirm 475 pair, refute inert 473). Same index/pointer. */ /* B20R100: const-pointer ver, register kept (orig 475, mov al,[ebx+0xcb4] 0x48fb27/movzx eax,al/lea/shl/add eax,0x4e4858, strcmp walks eax copy, ver base never reseated; plain R81/register R90/operand-order R99 forms never const-qualified, const claimant may stop folder coalescing byte widening into single movzx; confirm: 475 with al-load+movzx pair, refute: inert 473). Same pointer/comparison, not mangled. */ /* B20R99: constant-first multiply operand order (orig mov al,[ebx+0xcb4]/movzx eax,al/lea/shl x96; idx43*96 since R95 folds to single movzx; confirm 475 al/movzx pair, refute inert 473) */ // B20R95: explicit x96 pointer arithmetic (orig mov al,[ebx+0xcb4]/movzx eax,al/lea eax,[eax+eax*2]/shl eax,5/lea esi,szVersion/add eax,0x4e4858; array-index scaling in all prior forms folds widening to single movzx eax,byte, explicit multiply node untried; confirm 475 al/movzx pair, refute inert 473) /* B20R90: register ver (asm mov al,[ebx+0xcb4]/movzx eax,al/lea/shl x96/add eax,table, inline strcmp walks eax vs esi=szVersion; obj 473 vs orig 475 through plain vi R87 and double-conversion idx43 R89). Named ver R81 was always plain; a register claimant on the table-entry pointer, live across the strcmp setup, reorders colouring against szVersion/idx43 and may materialise the al/movzx pair or the missing +2. Confirm: 475 with al-load plus movzx pair; refute: inert 473 or ver homed. Same pointer/value, not mangled. */ /* R81: named ver pointer local (asm mov al,[ebx+0xcb4]/movzx eax,al/lea eax,[eax+eax*2]/shl eax,5/lea esi,szVersion/add eax,table, inline strcmp walks eax vs esi; ver was always an anonymous index expression inside the strcmp call, so its claimant is born at the call setup and may coalesce the al/movzx pair or misorder lea esi vs add eax,base -- a named local births the table-entry pointer as its own node before the strcmp setup, as orig) */
        /* R105: pVersion decl moved above ver */ /* B20R92: else-arm-local register pVersion born at the strcmp setup at 0x0048f9e0 (asm mov al,[ebx+0xcb4]/movzx eax,al/lea eax,[eax+eax*2]/shl eax,5/lea esi,szVersion/add eax,0x4e4858, inline strcmp walks eax vs esi; obj 473 vs orig 475). pVersion was only ever bound function-scope before the memset and dropped at R79 for array decay at every use; an else-arm claimant born between the idx43 scaling and the strcmp, competing with register vi R91, double-conversion idx43 R89 and register ver R90, mirrors orig lea esi interleaved between shl and add and may reseat colouring enough to materialise the al-load plus movzx pair instead of the single movzx eax,byte form, the missing +2. Confirm: 475 with al-load plus movzx pair and lea esi between shl and add; refute: inert 473 (decay lea already seated as orig) or pVersion homed to a slot. Same buffer pointer and comparison. */
         /* R147: array decay, see pVersion drop above */ /* R126: !strcmp test (orig inline strcmp test eax/jnz fail arm 0x48fb6b, obj 473 vs orig 475; ==0 form in every prior dose). Confirm toward 475; refute inert 473. Same branch. */
            player.m_cb5 = 1;
            Func0048F8A0(&player);
        } else {
            player.m_cb0 = 2; /* R158: else-arm cb stores swapped, cb0 before cb5 (independent fields; swapped order untried). Same values. */
            player.m_cb5 = 0;
        }
    }
}

// ---- 0x004905e0 (CConsole::PrintVariableList) ----
struct CUnk004905E0 {
    MAP43B_FIELDS;
    void Method004905E0();
};

void CUnk004905E0::Method004905E0()
{
    // Batch 17 R9: szVal in a 1040-byte struct (orig frame
    // 0x418, obj 0x408, all esp offsets otherwise equal --
    // R8 head local inert for the frame) and the strlen
    // padding ternary extracted to a local before the
    // printf (orig flag strings ebx/edi/esi, strlen lea
    // edx; obj esi/edx swapped).
    // Batch 18 R5: plain szVal[1024], itor the only
    // other local (orig frame 0x418 = itor + this spill
    // + szVal, node=esi; 1040-byte struct + self/node
    // locals, obj +8).
    // Batch 18 R8: self/itor declared before szVal
    // (orig itor esp+0x10, this esp+0x14, szVal esp+0x18,
    // frame 0x418; szVal-first decl, obj +12).
    // Batch 18 R9: szVal first, self last (orig itor
    // esp+0x10, this esp+0x14, szVal esp+0x18; self/itor
    // before szVal, obj +12).
    char szVal[1040]; // B19R10: 1040-byte szVal (orig frame 0x418 szVal esp+0x18; 1024 frame 0x408, obj -4)
    CIter43b itor;
    CUnk004905E0 *volatile self;
    // Batch 17 R3: iterator declared then assigned, loop vs
    // m_4 directly, c_str cached in name (orig node=esi, name
    // in ebp reused for strlen+printf; obj recomputed c_str).
    self = this; // B20R11F: volatile self store before header printf (orig mov esi,ecx/push fmt/mov [esp+0x18],esi/call; obj push fmt at +0x10 then mov esi,ecx/call, store after -- store sequenced before call may schedule esi+slot store ahead of push)
    Helper00491FA0_43b(g_sz004BF40C_43b);
    // Batch 17 R4: iterator copy-init from head->left (orig
    // node=esi homed at esp+0x10, frame 0x418; R3 default+assign
    // gave node in eax and frame 0x408).
    // Batch 17 R5: node/head locals (orig node=esi, frame
    // 0x418; obj reloaded node from itor slot, frame 0x408).
    // Batch 17 R7: no head local, compare vs m_4 field (orig
    // tail mov eax,[this slot]; cmp esi,[eax+4] -- head is
    // reloaded through this, never kept; obj +15 with the
    // 16-byte jump table at 0x490728 outside orig size).
    // Batch 17 R8: head local restored for the frame (orig
    // sub esp,0x418, obj R7 0x408, code otherwise 6 masked
    // bytes from orig at full 344 with jump table) but the
    // loop still compares/reloads through m_4 (orig tail
    // cmp esi,[eax+4] via this slot).
    // Batch 18 R3: volatile self copy (orig this homed at
    // esp+0x14, tail cmp esi,[eax+4] via the slot; obj
    // kept this/head in registers, -4).
    // Batch 18 R4: no head local (orig head reloaded via
    // this slot at the tail, node=esi; head local kept a
    // second register copy, obj +8).
    // Batch 18 R6: volatile self restored, plain szVal +
    // node alias kept (orig this homed esp+0x14, tail cmp
    // via the slot; R5 removed self with the struct, +8).
    // B19R11: register node + head local (orig
    // esi=this eax=[esi+4] head esi=[eax] node
    // cmp esi,eax itor slot store, var=eax,
    // name via esi, tail mov esi,[itor] cmp
    // esi,[self+4]; itor.m_0 form node=eax
    // var=esi + itor reload at name, obj -4)
    register CNode43b *node;
    CNode43b *head;
    // B19R3: itor init through this, not the volatile
    // self slot (orig esi=this, eax=[esi+4],
    // esi=[eax] node, cmp esi,eax, itor slot store;
    // self->m_4 reloads the volatile slot, obj +8).
    head = m_4;
    node = head->m_0;
    itor.m_0 = node;
    // Batch 18 R7: itor.m_0 used directly, no node alias
    // (orig node=esi, itor slot esp+0x10 written once;
    // reference alias kept a second copy, obj +12).
    // B19R3: pre-test + do-while (orig cmp esi,eax
    // head in eax, jz out, tail cmp via self slot
    // jnz back; while-form reloads head per check).
    if (node != head) do { // B19R11: node/head pre-test (see node decl above)
        // Batch 17 R6: no itor.m_0=node sync store (itor and
        // node start equal, node=itor.m_0 after ++; orig
        // itor slot esp+0x10 written once before the loop).
        szVal[0] = '\0';
        // Batch 18 R11: ConVar cached in var (orig
        // eax=[esi+0x28], ecx=[eax] type, cases load
        // [eax+8]; if-else chain reloading m_28, obj +6).
        // Batch 19 R2: register var (orig eax=[esi+0x28]
        // kept across switch/flags; plain var, obj +8).
        CConVar43b *var = node->m_28; // B19R11: var via node (see node decl above; itor.m_0 form var=esi obj -4)
        // Batch 18 R13: switch on var type (orig
        // cmp ecx,3/ja + jump table at 0x490728;
        // if-else chain, obj +6).
        switch (var->m_0) {
        case 0:
            Helper0049F710_43b(szVal, g_sz004BF400_43b,
                               *(float *)var->m_8);
            break;
        case 1:
            Helper0049F710_43b(szVal, g_sz004BF3F4_43b,
                               *(int *)var->m_8);
            break;
        case 2:
            Helper0049F710_43b(szVal, g_sz004BF3E8_43b,
                               *(unsigned char *)var->m_8);
            break;
        case 3:
            Helper0049F710_43b(szVal, g_sz004BF3D8_43b,
                               (char *)var->m_8);
            break;
        }
        // Batch 17 R4: c_str inline in the printf arg (orig
        // cmp [node+0x24],0x10 / lea name,[node+0x10] with node
        // in esi; cached name local reloaded node from home).
        // Batch 17 R5: if/else c_str (orig cmp [esi+0x24],0x10
        // jb lea; mov ebp,[esi+0x10]; ternary lea'd first).
        // Batch 18 R14: register name (orig
        // name=ebp reused for strlen+printf;
        // plain name, obj +8).
        // B19R4: plain name (orig name=ebp reused
        // strlen+printf; register name + R3
        // do-while overshot +8 to -4, halve dose).
        // B19R9: plain name (orig name=ebp frame
        // 418; volatile name obj +12 frame -12).
        // B19R12: register name (orig name=ebp reused
        // strlen+printf, node=esi, var=eax; plain name
        // seated name=edi=node, var=esi, obj -4 --
        // register claimant may take ebp in this
        // node/head context, was +8 in R14 context)
        register const char *name;
        // Batch 18 R2: c_str < form (orig cmp [esi+0x24],
        // 0x10/jb lea buf, else mov ebp,[esi+0x10]).
        // B19R12: >= c_str form (orig cmp [esi+0x24],
        // 0x10/jb lea buf, mov ebp,[esi+0x10]
        // fallthrough; < form jae + add edi,0x10,
        // obj -4 -- branch direction mirrors orig)
        if (node->m_c.m_18 >= 0x10)
            name = node->m_c.m_ptr;
        else
            name = node->m_c.m_buf;
        // Batch 18 R1: flag strings extracted in orig
        // compute order rule/debug/read-only into ebx/edi/
        // esi before the strlen pad (obj computed pad
        // first, ternaries in the call, -8).
        // Batch 18 R12: flags cached once (orig
        // eax=[ecx+4] test al,4/1/2; var->m_4 reloaded
        // per ternary, obj +6).
        // Batch 19 R1: unsigned char flags (orig
        // test al,4/1/2 on the flags byte; dword
        // flags local, obj +8).
        // B19R5: dword flags restored (uchar flags
        // dose in the +8 context; plain-name form
        // now obj -4, dword test eax,4/1/2 forms
        // may add ~+3 toward orig).
        // B19R6: volatile flags (orig eax=[ecx+4]
        // test al,4/1/2 from one load; dword flags
        // obj -4, volatile slot reloads per test
        // may add ~+4).
        // B19R7: volatile uchar flags (volatile
        // dword flags overshot obj -4 to +12;
        // plain dword was -4, byte-width volatile
        // slot reloads are the half dose).
        // B19R8: plain dword flags restored +
        // volatile name below (volatile flags any
        // width overshot obj -4 to +12; plain
        // dword was -4, volatile name store+
        // reloads at strlen/printf is +4 dose).
        unsigned int flags = node->m_28->m_4; // B20R11: flags via node reload (orig ecx=[esi+0x28] eax=[ecx+4] test al,4/1/2, var not kept past switch; var->m_4 obj -4)
        register const char *rule = // B20R10F: register rule only, debug/ro plain (plain strings obj -4; orig rule=ebx debug=edi ro=esi, rule claimant may reseat trio +4)
                                (flags & 4) // B20R3: volatile rule, ro plain below (volatile ro inert obj -4; orig flag strings ebx/edi/esi, homed rule store+reload at printf may add +4)
                               ? g_sz004BF3D0_43b
                               : g_sz004B6404_43b;
        const char *debug = (flags & 1) // B20R4: volatile debug (volatile rule inert obj -4; orig flag strings ebx/edi/esi, homed debug store+reload at printf may add +4)
                                ? g_sz004BF3C4_43b
                                : g_sz004B6404_43b;
        const char *ro = (flags & 2) // B20R6: volatile ro (register ro overshot obj -4 to +12; orig ro=esi flag string, homed ro store+reload at printf is the smaller dose)
                             ? g_sz004BF3B4_43b
                             : g_sz004B6404_43b;
        const char *pad = 6u > strlen(name) /* B20R12: reversed-operand
                              pad select (single-byte CI diff +0xf8 orig jb
                              vs obj jae; B19R14 >= ternary emits jae to the
                              empty-string arm, reversed 6u>len form is
                              untried and may canonicalize to cmp eax,6/jb
                              to the pad arm as orig, same size/layout) */
                              ? g_sz004BF3B0_43b
                              : g_sz004B6404_43b;
        Helper00491FA0_43b(g_sz004BF39C_43b, name, pad,
                           szVal, ro, debug, rule);
        itor.Method00490340();
    } while ((node = itor.m_0) != self->m_4); // B19R11: node reload at tail (orig mov esi,[esp+0x10] cmp esi,[eax+4])
    Helper00491FA0_43b(g_sz004B6404_43b);
}

// ---- 0x00490770 (CConsole::SendRules) ----
struct CUnk00490770 {
    MAP43B_FIELDS;
    void Method00490770(int s, const char *data, void *to, int tolen);
};

void CUnk00490770::Method00490770(int s, const char *data, void *to,
                                  int tolen)
{
    // Batch 17 R3: head local (orig head=esi, count=ebx) and
    // c_str cached before the switch (orig name=esi across
    // sprintf; obj recomputed it three times, +50 bytes).
    // Batch 17 R4: count declared before head (orig this=edi,
    // head=esi, count=ebx; R3 head-first swapped head/count).
    // Batch 17 R5: pPacket/pCur declared at top (orig
    // this=edi, head=esi, count=ebx, pPacket=ebp; obj
    // head=ebx, count=esi, this homed).
    // Batch 17 R8: pPacket/pCur declared at use after the
    // count loop (orig this=edi, head=esi, count=ebx,
    // pPacket=ebp, node=ebx in loop 2; R7 top decls gave
    // count=edi, pPacket=ebx, node=ecx, obj 532 vs full
    // 536 with the 16-byte jump table).
    // Batch 18 R5: int count (orig inc ebx, movzx
    // ecx,bx only at the malloc; ushort count, obj +14).
    register int wRuleCount; /* R84: split decl, assign 0 at loop1 entry below (asm mov edi,ecx/mov esi,[edi+4]/mov eax,[esi]/xor ebx,ebx/cmp eax,esi/mov [esp+0x14],edi/mov [esp+0x10],eax -- count zeroed after head/node loads, before cmp and home stores; init-decl at function top in every prior dose may birth the xor/home traffic too early and cost the +2 excess). Same count value. */ /* B20R52: register wRuleCount (asm count=ebx xor ebx,ebx/inc ebx loop1, movzx ecx,bx imul 0x3e malloc size, mov [ebp],bx word store, no home slot, this=edi/head=esi/pPacket=esi homed esp+0x10/pCur=ebp/node=ebx loop2; obj 528 vs orig 518, register var R51 inert). Count was always plain while var/name/node/pCur claimants toggled; a register claimant on count mirrors orig ebx seat with no home/reload traffic and may trim the +10 excess. Not mangled, same value. */
    // Batch 18 R8: volatile self copy (orig this=edi
    // homed esp+0x14, head=esi, count=ebx; plain this
    // form, obj +10).
    // Batch 18 R9: plain self (orig this=edi homed
    // esp+0x14, head=esi, count=ebx; volatile self, +30).
    // B19R7: no self local, m_4 field form in
    // loop 2 (orig this=edi, head reloaded via
    // [edi+4]; self copy + register var inert at
    // obj +10, dropping the copy may drop a
    // callee-save/mov toward orig).
    // Batch 17 R9: no head local, m_4 field form (orig
    // this=edi, head=esi, count=ebx, pPacket=ebp, node=ebx;
    // R8 decl-at-use still homed this, count=edi,
    // pPacket=ebx, node=ecx, +14).
    // Batch 18 R1: head local for loop 1 only (orig head=
    // esi kept across loop 1, this=edi, count=ebx, itor
    // slot esp+0x10; field form homed this, +18).
    // Batch 18 R7: itor declared before head (orig
    // head=esi, count=ebx, itor slot esp+0x10; head-first
    // decl, obj +10).
    CIter43b itor;
    { /* B20R80: loop1 twin pre-test/do-while scoped node/head */
        register CNode43b *const head = m_4; /* R144: const loop-1 head, register kept (orig 518+table size-equal, mov esi,[edi+4] 0x49077c head=esi across loop 1, cmp eax,esi 0x490783/0x4907a7, never reseated; const on var1 R120/head43 R123, never on loop-1 head). Confirm size stays 518+table diff drops at loop-1 entry/tail cmp; refute inert. Same pointer/checks. */ /* R81: register head in scoped twin loop1 (asm this=edi/head=esi/count=ebx/node=eax, cmp eax,esi entry and tail, head kept across out-of-line ++ call; R80 scoped plain head/node never had a register claimant on head in this form, plain head may home/reload or swap with count -- register head mirrors orig esi seat) */
        register CNode43b *node = head->m_0; /* B20R115: register loop-1 node (orig transient eax claimant, tail slot reload, no home beyond itor; register went to head/var1/loop-2 node before, loop-1 node always plain). Confirm trim toward 518+16; refute inert. */
        wRuleCount = 0; /* B20R89: count zeroed BEFORE the itor
           home store below (asm xor ebx,ebx at 0x490781, then
           cmp eax,esi, then home stores [esp+0x14] this and
           [esp+0x10] node, then jz; R87 placed the zero after
           the itor sync, so source order had the home store
           born before the xor). Swapping the pair births xor
           ahead of the store in source order as orig, letting
           cmp and both stores sink after it. Same values;
           confirm = xor ebx,ebx before cmp with stores after
           cmp, size toward 518+table; refute = inert. */
        itor.m_0 = node;
        /* B20R87: count zeroed after head/node
           loads + itor sync, before the pre-test (asm 0x49077c
           mov esi,[edi+4] / 0x49077f mov eax,[esi] / 0x490781
           xor ebx,ebx / 0x490783 cmp eax,esi / home stores
           [esp+0x14],[esp+0x10] / jz; R84 assign sat before the
           scoped head/node loads). Same count value; confirm =
           xor ebx,ebx between node load and cmp with home
           stores after cmp, size toward 518+table; refute =
           inert. */
        if (node != head) do {
            CConVar43b *const var1 = node->m_28; /* B20R160: plain-const var1, register dropped, mirroring loop-2 var R156 (orig 518+table size-equal; orig var1 pure eax transient mov eax,[eax+0x28]/test byte [eax+4],4 0x490790-93 in count loop, head=esi/node=eax/wRuleCount=ebx, never homed or callee-save seated; register var1 in every prior dose, const added register-kept R120 through plain-const name R155/var R156/bValLen R157/bNameLen R159 sweep, plain-const never on var1). Confirm size stays 518+table, diff drops, eax transient test kept; refute inert identical or var1 homed. Same pointer/check. */ /* B20R120: const var1, register kept (orig 518+table, mov eax,[eax+0x28]/test byte[eax+4],4 0x490790 in count loop, head=esi/node=eax/wRuleCount=ebx; register var1 in every prior dose, const never, never reseated). Write-once claimant may pin count-loop colouring. Confirm toward 518+table; refute inert. Same pointer/check. */ /* R105: named register var1 claimant in loop 1 (orig mov eax,[eax+0x28]/test byte [eax+4],4 at 0x490790, var temp in eax dying at the test; loop 2 has named var since R77 but loop 1 always tested through node->m_28 field chain). Born inside the do-body so it dies at the flag test as orig eax temp, may reseat node/head/count scheduling. Same flag value; confirm size toward 518+table with mov eax,[eax+0x28] + byte test, refute inert or var1 homed across itor call. */
            if (4 & var1->m_4) /* B20R88: plain dword rule-flag test, uchar cast dropped (asm test byte ptr [eax+4],4 in loop 1 and same in loop 2; cast present since Batch 17, never toggled through R76-R87 claimant/bind/loop doses, may force mov al,[eax+4]/test al,4 at +1 per loop = the recorded +2 excess obj 536 vs 518+table). Plain & 4 lets VC7.1 narrow the memory test to byte width. Same flag truth; confirm = 534 incl table, f6 40 04 04 both loops; refute = inert or f7 dword test. */
                ++wRuleCount; /* R158: pre-increment count, post-inc dropped (pre-inc form untried here). Same value. */
            itor.Method00490340();
        } while ((node = itor.m_0) != head);
    }
    // Batch 18 R2: pCur declared before pPacket (orig
    // pPacket=ebp kept, pCur walked; decl order drives
    // the ebp pick).
    // Batch 18 R4: pCur=pPacket, memcpy via pCur, pCur+=11
    // (orig pPacket=esi homed esp+0x10, pCur=ebp=pPacket+11
    // after the inline 11-byte copy; obj +14).
    // Batch 18 R5: pPacket aliases the itor slot (orig
    // pPacket=esi homed esp+0x10 reusing itor, pCur=ebp).
    // B19R6: itor-slot alias restored (plain
    // pPacket moved obj +10 to +18, away; orig
    // pPacket homed esp+0x10 reusing itor slot)
    // + register var in loop 2 below.
    // B19R11: plain pPacket local (orig esi=
    // pPacket homed esp+0x10, name=esi in loop
    // 2, restored at send; itor-slot alias
    // cannot seat esi, home reloads obj +10)
    // B19R12: pPacket aliases the itor slot (orig
    // pPacket homed esp+0x10 reusing itor, frame
    // 0x408; plain pPacket local frame 0x40c,
    // obj +18 -- alias drops the extra slot)
    char *&pPacket = (char *&)itor.m_0;
    // B19R10: pCur gets malloc first, pPacket bound
    // after memcpy below (orig pPacket=esi stored
    // esp+0x10 after the cmp; direct assign stored
    // esp+0x14 early, obj +10)
    // Batch 18 R14: register pCur (orig
    // pCur=ebp walked; plain pCur, obj +10).
    // B19R9: plain pCur (orig pCur=ebp no home
    // store; register pCur homed esp+14 obj +10).
    register const unsigned short wCount137 = /* R137: ushort count snapshot claimant (orig 518+table obj 518+table size-equal, movzx ecx,bx/imul ecx,ecx,0x3e/add ecx,0xd malloc size 0x4907ab and mov word ptr [ebp],bx count store 0x4907e0, one bx truncation held across the malloc call and 11-byte copy; both sites spelled as separate casts of int wRuleCount in every prior dose, a named write-once ushort claimant born at the malloc size and dying at the word store never tried). Confirm size stays 518+table with movzx ecx,bx and bx word store, diff drops; refute inert identical bytes or wCount137 homed across malloc. Same count/size/bytes. */ (unsigned short)wRuleCount;
    register char *pCur = (char *)Helper0049F654_43b( /* R138: register pCur in size-equal context (orig 518+table, pCur=ebp walked, mov [ebp],bx count store 0x4907e0, add ebp,0xb/0x2; plain since B19R9 obj+10 era, register only Batch18R14 pre-alias/snapshot). Confirm 518+table pCur=ebp no home; refute inert/homed. Same pointer. */ /* B20R102: constant-first addend in the malloc size, 13 + count*0x3e (orig 518+table, movzx ecx,bx/imul ecx,ecx,0x3e/add ecx,0xd/push ecx at 0x4907ab; count*0x3e+13 left-addend form in every prior dose, operand order untried and may reseat the imul/add chain in ecx trimming excess; confirm size toward 518+table with movzx/imul/add ecx sequence, refute inert). Same size value. */
        13 + 0x3e * wCount137); /* R109: constant-first multiply (orig movzx ecx,bx/imul ecx,ecx,0x3e/add ecx,0xd 0x4907ab; R102 constant-first addend, R103 cast drop, multiply operand order untried). Confirm size toward 518+table with movzx/imul/add ecx chain, refute inert. Same size value. */ /* B20R103: uint cast dropped from malloc size (orig 518+table, movzx ecx,bx/imul ecx,ecx,0x3e/add ecx,0xd at 0x4907ab; double-cast form in every prior dose incl constant-first R102, plain ushort promotion to int is the untried node and may seat movzx/imul directly in ecx trimming excess; confirm size toward 518+table, refute inert). Same size value. */
    register char *const pBase43 = pCur; /* B20R150: split pPacket bind base claimant here alias assignment in loop-2 condition (orig 518+table mov esi,ebp 0x4907d8 inside 11-byte copy cmp ebx,eax 0x4907ef home store [esp+0x10],esi after cmp 0x4907f1; early bind R76 births store pre-copy). Confirm 518+table home store after cmp; refute inert/store early/homed. Same pointer. */ /* B20R76: pPacket bound to the malloc base
       BEFORE the 11-byte memcpy (asm mov esi,ebp between the
       mov dl,[edx+0xa] load and the mov [eax+0xa],dl store,
       add ebp,0xb, home store mov [esp+0x10],esi only after
       the loop-2 cmp; CI first diff +0x68 orig 8b f5 vs obj
       88 byte-store-first, obj 536 vs orig 518 incl 16-byte
       jump table). Every prior bind point was at/after the
       memcpy (B19R10 after memcpy, B20R56 after node load via
       pCur-13), so the esi copy was born too late to schedule
       inside the memcpy expansion. Binding pPacket=pCur here
       births the copy at orig's point; the home store can
       still sink to the cmp. Same pointer. */
    /* R147: data43 claimant + S11 struct copy dropped, field-wise 11-byte copy direct from data param below (orig mov edx,[esp+0x424] arg reload 0x4907ba, dword/dword/word copy, mov dl,[edx+0xa], mov esi,ebp/add ebp,0xb interleaved before byte store 0x4907d8-e0; struct assignment R116 replaced memcpy but field-wise never tried). Confirm 518+table, esi/add interleave before byte store; refute inert or rep-movs. Same 11 bytes. */ /* B20R113: named const register claimant 11-byte copy source (orig mov edx,[esp+0x424] 0x4907ba, dword/word/byte copy edx, mov esi,ebp interleaved 0x4907d8; data param never named prior, only pPacket bind R76). Claimant born at copy may seat edx schedule, trim excess toward 518+table. Confirm edx copy + esi interleave; refute inert/homed growth. Same bytes, not mangled. */
    *(int *)pCur = *(const int *)data; *(int *)(pCur + 4) = *(const int *)(data + 4); *(unsigned short *)(pCur + 8) = *(const unsigned short *)(data + 8); /* R148: pCur advance split before the final byte store below (orig 518+table, dword/dword/word copy via edx, mov dl,[edx+0xa], mov esi,ebp/add ebp,0xb interleaved BEFORE mov [eax+0xa],dl byte store 0x4907d8-e0, then mov [ebp],bx; R147 field-wise kept byte store before pCur+=11, advance-after-copy in every prior dose). Advancing first and storing via pCur[-1] mirrors orig add-before-byte-store schedule. Confirm 518+table with add ebp,0xb before byte store; refute inert or byte-store addressing grows. Same 11 bytes/pCur. */ /* R147: field-wise, see data43 drop above */ /* R116: 11-byte struct assignment instead of memcpy intrinsic (orig dword/dword/word/byte copy via edx/ecx/dl with mov esi,ebp interleaved before the byte store 0x4907d8, obj excess vs 518+table; memcpy form in every prior dose). Confirm size toward 518+table with esi interleave kept; refute inert, memcpy call emitted, or copy schedule grows. Same 11 bytes. */
    pCur += 11;
    pCur[-1] = data[10]; /* R148: byte store after advance, see above */
    *(unsigned short *)pCur = wCount137;
    // Batch 17 R6: node local in the second loop, head
    // reloaded via m_4 (orig node=ebx, head eax=[edi+4]
    // reloaded, cmp ebx,eax; itor slot reused for pPacket;
    // obj code -2 once the 16-byte jump table at 0x490978,
    // outside orig size, is excluded).
    // Batch 18 R13: register node (orig node=ebx
    // in loop 2, head reloaded via this=edi;
    // plain node, obj +10).
    // B19R8: plain node/var/name/bLen in loop 2
    // (register hints inert obj +10 through R7;
    // upstream plain-source mirror may drop
    // callee-save pressure toward orig).
    /* B20R79: node born between the count word store and
       pCur+=2 (orig mov [ebp],bx / mov eax,[edi+4] /
       mov ebx,[eax] / add esp,4 / add ebp,2 / cmp ebx,eax /
       mov [esp+0x10],esi; store/pCur+=2/node order births
       add ebp,2 before node, blocking the sunk cleanup and
       home-store schedule). Same node/pCur values. */
    register CNode43b *const head43 = m_4; /* R154: register+const loop-2 head (orig 518+table size-equal; orig mov eax,[edi+4]/mov ebx,[eax]/cmp ebx,eax entry 0x4907e4-ef, tail cmp ebx,[edi+4] memory; head43 register-only R91 pre-const, const-plain R123, combo never). Confirm=size stays 518+table, diff drops at entry cmp with tail memory cmp kept; refute=inert identical or head43 kept across loop forcing register tail cmp. Same pointer/checks. */ /* B20R123: const head43, plain kept (orig 518+table, mov eax,[edi+4]/mov ebx,[eax]/cmp ebx,eax entry 0x4907e4-ef, head transient in eax dying at pre-test, tail cmp ebx,[edi+4] memory; head43 register R91/plain R96, const never, never reseated). Write-once claimant may pin entry eax seat/compare. Confirm: size toward 518+table with entry cmp ebx,eax and tail memory cmp kept; refute: inert or head43 homed across loop 2. Same node/head values. */ /* B20R96: plain entry-only head43, register claimant dropped (asm 0x4907e4 mov eax,[edi+4] / 0x4907e7 mov ebx,[eax] / 0x4907e9 add esp,4 / 0x4907ec add ebp,2 / 0x4907ef cmp ebx,eax entry, tail 0x490933 cmp ebx,[edi+4] memory; orig 518 + 16-byte jump table). Named head43 has only ever been register (R91) since the m_4 field form; orig head lives only in eax across the node load and pre-test and is never homed or kept into loop 2, so the register hint is a claimant with no orig counterpart competing against register node/var/name/dst43 in the current plain-dstVal43 R95 context and may be forcing a copy/home/reload in the excess. Plain head43 dying at the pre-test mirrors the transient eax seat. Same node/head values, frame 0x408 unchanged, no EH in this function. Confirm: size toward 518+table with entry cmp ebx,eax and tail cmp ebx,[edi+4] kept; refute: inert, or head43 homes across loop 2 / entry compare goes to memory. */ /* B20R91 0x00490770: entry-only head claimant for loop 2 (asm mov eax,[edi+4] / mov ebx,[eax] / add esp,4 / add ebp,2 / cmp ebx,eax entry against head in register, tail cmp ebx,[edi+4] against memory; head local cached across loop 2 was rejected in the B20R11F era and m_4 field form has been used since, but an entry-only head dying at the pre-test was never tried). Node load and pre-test via head43 mirror the entry register compare while the do-while tail still tests m_4 in memory. Same node/head values, not mangled; confirm = entry cmp ebx,eax with tail cmp ebx,[edi+4], size toward 518+table; refute = inert or head43 homes across the loop. */
    register CNode43b *node = head43->m_0; /* R83: register node loop2 in current context (asm node=ebx entry through inlined ++ and tail cmp ebx,[edi+4], no home slot; plain node since B19R8, register node only tried B18R13 in pre-alias/pre-scoped-loop1 context at +10 -- head-register R81 + two-uint-len R82 changed claimant pool, ebx seat may now trim reloads toward 518) */ // B20R11F: head reloaded via m_4 in loop2, head local dies after loop1 (orig eax=[edi+4]/ebx=[eax] entry, cmp ebx,[edi+4] tail, esi reused pPacket/name; cached head stays live across loop2 forcing extra home/reload, obj +10, combo with B20R11 bLen truncation untried)
    pCur += 2;
    /* B20R76: late pPacket=pCur-13 bind removed, see bind before memcpy above. */
    if ((pPacket = pBase43, node != head43)) do { /* B20R150: deferred alias assignment see pBase43 above */ /* B20R78: pre-test + do-while loop 2 (asm entry eax=[edi+4]/ebx=[eax]/cmp ebx,eax/jz end, tail cmp ebx,[edi+4] memory/jnz loop -- duplicated condition with entry-vs-register and tail-vs-memory asymmetry; obj ~520 code vs orig 518). Single while-condition node lets VC7.1 CSE the head value and reload it at the tail (mov eax,[edi+4]/cmp ebx,eax, +2 vs orig cmp ebx,[edi+4]); the duplicated source condition births two compare nodes, entry against the head already in eax from the node load, tail against [edi+4] in memory, as orig. Twin 0x4905e0 (matched) took exactly this form at B19R3 with the same entry-eax/tail-memory asymmetry; if-do was never tried on this loop (only head/self/m_4 operand swaps). Semantics identical: pre-test on unchanged node, ++ at body end, then re-test. Confirm = obj 518 excl. table with tail cmp ebx,[edi+4]; refute = inert 520 or entry cmp also goes to memory (+3). */
            // Batch 19 R1: var loaded before name
            // (orig eax=[ebx+0x28] kept across the
            // c_str name setup, ecx=[eax] type;
            // var after name, obj +10).
            // B19R6: register var (orig eax=[ebx+0x28]
            // kept across c_str/switch; plain var
            // obj +10 in alias context).
        CConVar43b *const var = node->m_28; /* R156: plain-const var, register dropped (orig 518+table size-equal; orig var pure eax transient mov eax,[ebx+0x28] 0x490800, test byte [eax+4],4 0x490803, mov ecx,[eax] 0x49081b switch type, never homed or callee-save seated; register-const var since R100 through head43 R154/name R155, plain-const never, cf. dst43 R152/dstVal43 R153/name R155 plain-const series). Confirm size stays 518+table, diff drops; refute inert identical or var homed. Same pointer/checks. */ /* B20R100: const-pointer var, register kept (orig 518+table, mov eax,[ebx+0x28] 0x490800/test byte [eax+4],4, eax kept across c_str setup to mov ecx,[eax] 0x49081b switch type, never reseated; plain/register/hoisted var forms never const-qualified, const claimant may trim a copy/reload in excess; confirm: size toward 518+table with single eax load kept, refute: inert/homed). Same pointer/flags/dispatch, not mangled. */ /* B20R77: var hoisted above the loop-2 flags test, test via var->m_4 (asm mov eax,[ebx+0x28]/test byte [eax+4],4/jz increment, eax kept across c_str name setup, mov ecx,[eax] switch type; obj 536 vs orig 518 incl 16-byte jump table at R75 reading, R76 bind/tail doses since). Var was always declared inside the if, after a separate node->m_28->m_4 test load, in every claimant context (plain B20R6, register B20R51); the test temp and var are two source loads of [ebx+0x28] whose CSE claimant is born at the test, not as var. Declaring var first births the register claimant at orig's single eax load, live across test/name/switch, which may drop a reload/copy mov (-2). Same pointer/flags. */
        if (4 & var->m_4) { /* B20R161: flag-test operand commute, constant-first loop-2 rule test (orig 518+table size-equal; orig mov eax,[ebx+0x28]/test byte [eax+4],4 0x490800-03, var=eax kept across c_str setup to mov ecx,[eax] 0x49081b switch type; field-first form since B20R88 uchar-cast drop, commute never, plain-const var R156/plain-const var1 R160 context). Confirm size stays 518+table, diff drops, test byte [eax+4],4 kept; refute inert identical or var homed/reloaded. Same flag truth/branch. */ /* B20R88: plain dword rule-flag test, uchar cast dropped, see loop-1 site above (asm test byte ptr [eax+4],4, eax=var kept across c_str setup to mov ecx,[eax] switch type). Same flag truth. */
            // Batch 19 R2: register name (orig name=esi
            // across sprintf/strlen; plain name with
            // var-before-name, obj +10).
            // B19R10: c_str ternary (orig cmp/jb lea
            // buf first; if/else lea'd buf before jb,
            // obj +10)
            // B19R11: name preset to ptr, conditional
            // buf (orig cmp [ebx+0x24],0x10 jb lea
            // buf, mov esi,[ebx+0x10] fallthrough;
            // ternary lea'd buf before jb, obj +10)
            // B19R12: if/else c_str (orig cmp [ebx+0x24],
            // 0x10/jb lea buf, mov esi,[ebx+0x10]
            // fallthrough; preset-ptr form lea ecx +
            // jae + mov esi,ecx, obj +18)
            /* R165: szVal declared below name, see there */ /* R149: szVal declared in rule block, function-top decl dropped (orig frame sub esp,0x408, buffer [esp+0x18] lea 0x4908a2/0x4908c9, pPacket/this homes below it; top decl unchanged since Batch 10, scope-move never dosed; all uses in this block). Confirm stay 518+table slot reseat; refute inert/slot shift) */
            const char *const name = node->m_c.c_str(); /* R165: name declared before szVal buffer, buffer decl sunk below c_str (orig name esi transient 0x490813, szVal [esp+0x18] lea 0x4908a2; size-equal 518+table). Confirm size kept szVal esp+0x18 diff drops; refute inert or slot shifts. Same values/order. */
            char szVal[1024]; /* R155: plain-const name, register dropped (orig 518+table size-equal; orig name=esi mov esi,[ebx+0x10]/lea esi,[ebx+0x10] 0x490813-18, strlen walk mov eax,esi 0x49087b, mov [ebp],al/movzx eax,al 0x490889-8c; register name since B20R10, const-pointer decl-init R128 register-kept, plain-const never, cf. pVal43 R151/dst43 R152/dstVal43 R153 plain-const). Confirm size stays 518+table, diff drops, esi name seat + al-store/movzx kept; refute inert identical or name homed/reloaded. Same pointer/bytes, semantics identical. */ // B20R10: register name in plain-var/no-cast context (plain var inert obj +10; orig name=esi across sprintf/strlen, claimant may seat esi and trim reloads) /* B20R128: name decl-init const-pointer (orig name=esi across sprintf/strlen, 518+table; split decl/assign every dose. Confirm toward 518; refute inert) */
            // B20R13: negated c_str branch (orig cmp
            // [ebx+0x24],0x10 / jb lea esi,[ebx+0x10]
            // buf, ptr load fallthrough; the >= form
            // may invert the layout and cost the +10)
             /* B20R124: inline CStr43b::c_str() (orig 518+table cmp [ebx+0x24],0x10/jc lea esi,[ebx+0x10]/mov esi,[ebx+0x10] 0x49080d; manual ternary/if-else/negated/&buf forms all tried, genuine inline member call never. Confirm jc-to-lea toward 518; refute inert) */ /* B20R110: address-of-element buf arm (orig cmp [ebx+0x24],0x10/jc lea esi,[ebx+0x10] 0x49080d, name=esi across switch/strlen; array-decay buf in if/else/ternary/preset forms all prior doses, &m_buf[0] claimant untried and may seat lea esi directly on the jc arm trimming excess; confirm size toward 518+table with lea esi,[ebx+0x10] on jc arm, refute inert). Same name pointer. */
            // Batch 18 R11: switch restored with a
            // shared case 1/2 sprintf tail (orig jump
            // table at 0x490978, cases 1/2 jmp the
            // shared push-eax tail; if-else chain
            // overshot to obj -8, plain switch +10).
            switch ((unsigned int)var->m_0) { /* R163: unsigned discriminant (orig cmp ecx,3/ja 0x49081d-20) */ /* R146: enum discriminant claimant dropped, switch direct on var->m_0 (orig mov ecx,[eax]/cmp ecx,3/ja 0x49081b, var=eax held into cases; enum R101/const R143 inert, direct switch pre-R101 in changed context c_str R124/head R144). Confirm 518+table dispatch; refute inert or var reload per case */
            case 0:
                Helper0049F710_43b(szVal, g_sz004BF420_43b,
                                   *(float *)var->m_8);
                break;
            case 1: // B20R3: direct case args, no val locals (register var inert obj +10; orig shared push-eax tail, val locals may block cross-jump trim)
                Helper0049F710_43b(szVal, g_sz004B6DA4_43b,
                                   *(int *)var->m_8);
                break;
            case 2:
                Helper0049F710_43b(szVal, g_sz004B6DA4_43b,
                                   *(unsigned char *)var->m_8);
                break;
            case 3: {
                char *dstCopy43 = szVal;
                    const char *srcCopy43 = (char *)var->m_8;
                    while ((*dstCopy43++ = *srcCopy43++) != 0) {
                    } /* R167: manual byte-copy loop replacing strcpy intrinsic, plain dst/src temps; confirm size stays 518+table, ecx=src/edx=szVal/al loop kept; refute inert identical. */
                break;
            }
            default: /* R164: explicit default break (orig cmp ecx,3/ja to post-switch) */
                break;
            }
            // B19R3: bLen unsigned int, uchar cast at
            // each use (orig strlen eax, mov [ebp],al,
            // movzx eax,al count for rep movsd/movsb,
            // pCur += eax; uchar bLen local, obj +10).
            // B19R4: register bLen (orig strlen eax,
            // mov [pCur],al, movzx eax,al count;
            // plain uint bLen inert at obj +10).
            const unsigned char bNameLen = /* R159: plain-const bNameLen, register dropped, mirroring bValLen R157 (orig 518+table size-equal; orig name length transient eax, mov [ebp],al 0x490889, movzx eax,al 0x49088c, add ebp,eax 0x4908a0 before rep movsb, never homed or callee-save seated; plain byte R75/R82, register R98, const-register since R111/R117 through plain-const name R155/var R156/bValLen R157 sweep, plain-const never on bNameLen). Confirm size stays 518+table, diff drops, al-store/movzx pair and add-before-rep-movsb kept; refute inert identical or bNameLen homed. Same length/bytes. */ /* R117: const register uchar bNameLen (orig strlen eax/mov [ebp],al/movzx eax,al/add ebp,eax 0x490889; byte locals plain R75, const uint R111, const-register-uchar combo untried and mirrors al-store+movzx widening. Confirm size toward 518+table with pair kept; refute inert/homed. Same length. */ /* B20R111: const register bNameLen (orig strlen eax, mov [ebp],al, movzx eax,al, add ebp,eax before rep movsb at 0x49087b-0x4908a6, length never reseated; plain/register/width forms R75/R82/R98 never const-qualified, const scalar claimant may keep the length in eax through the memcpy setup and trim a reload in the excess; confirm size toward 518+table with add ebp,eax before rep movsb, refute inert/homed). Same length/bytes. */ /* B20R98: register bNameLen (plain since R82, register only bValLen R97); orig strlen eax held through memcpy setup. Confirm no reload toward 518+table; refute inert. */ /* B20R82: two distinct UINT
               length locals, uchar cast at assignment (asm strlen
               eax/mov [ebp],al/movzx eax,al count for rep
               movsd/movsb, add ebp,eax, twice, no byte home/reload;
               single reused uint bLen B19R3 and two BYTE locals
               B20R75 both tried, two UINT locals never). Separate
               live ranges as R75, truncated value stays in eax as
               orig. Same lengths/bytes written. */
                (unsigned char)strlen(name);
            *pCur++ = (char)bNameLen; /* R126: fused length-byte store+inc (orig mov [ebp],al then inc ebp 0x4908b9-c6 after movzx/shr setup, obj 518+table; split store/inc since R85). Confirm toward 518; refute inert. Same byte/order. */ /* R85: split length-byte store and pCur inc (asm mov [ebp],al/movzx eax,al/mov ecx,eax/mov edx,ecx/shr ecx,2/inc ebp/mov edi,ebp/rep movsd, twice; post-inc in the store statement in every prior dose may birth the inc claimant at the store and block the sunk inc-after-shr schedule, +2 excess). Same bytes/pCur. */
            /* R126: pCur inc fused above */
 /* B20R119: const pVal43, register kept (orig 518+table, lea esi,szVal 0x4908c9 before rep movsd; pVal43 register plain, const only bNameLen/bValLen R117/R118, never reseated). Write-once esi claimant may pin lea order. Confirm toward 518+table; refute inert. Same pointer. */ /* R104: early szVal claimant for value strlen, born before name memcpy (orig lea eax,szVal sunk before rep movsb tail); confirm lea before rep movsb, size toward 518+table; refute inert or pVal43 homed. Decl in outer scope so strlen below can use it. */
            {
                char *const dst43 = pCur; /* R152: plain-const dst43, register dropped (orig 518+table, dst transient edi for rep movsd only; plain R99/register-const R121, plain-const never, cf. pVal43 R151). Confirm 518+table diff drops; refute inert. Same bytes/pCur. */ /* B20R121: register const dst43 (orig 518+table, inc ebp/mov edi,ebp/rep movsd name copy; register dst43 R90 then plain R99, const never, in const-pVal43/advance-before-dstVal context untried). Write-once edi claimant may pin copy schedule. Confirm toward 518+table edi seat; refute inert/homed. Same bytes/pCur. */ /* B20R99: plain dst43, register claimant dropped (orig inc ebp/mov edi,ebp/rep movsd name copy; confirm size toward 518+table, refute inert/homed) */ /* B20R90: register dst43 (asm inc ebp/mov edi,ebp/rep movsd/and ecx,3/add ebp,eax/lea eax,szVal/rep movsb in the name copy; obj excess through count-zero order R89 and plain flag test R88). Named dst43 R86 was always plain; orig dst seats in edi, so a register claimant born at pCur mirrors that seat and may free the ebp advance to schedule as orig, trimming excess. Confirm: add ebp,eax before rep movsb with dst=edi, size toward 518+table; refute: inert or dst recompute grows obj. Same bytes/pCur, not mangled. */ /* R86: advance pCur before
                   the name memcpy via named dst (asm inc ebp/
                   mov edi,ebp/rep movsd/and ecx,3/add ebp,eax/
                   lea eax,szVal/rep movsb -- advance and next
                   strlen lea sink before the rep movsb tail,
                   unlike the value copy where add ebp,eax is
                   last after esi/edi reloads; symmetric
                   memcpy-then-advance in every prior dose).
                   dst43 born at orig's edi seat may free the
                   ebp advance to schedule as orig. Same bytes/
                   pCur. Confirm = add ebp,eax before rep movsb
                   in name copy only, size toward 518+table;
                   refute = inert or dst recompute grows obj. */
                pCur = pCur + bNameLen; /* B20R162: expanded assignment, compound += dropped on name-copy advance (orig 518+table size-equal; orig inc ebp/mov edi,ebp/rep movsd/and ecx,3/add ebp,eax 0x490896-a0, add sunk before lea eax,szVal/rep movsb, unlike value copy add ebp,eax last 0x4908de; compound form in every prior dose, expanded never on either advance). Confirm size stays 518+table, diff drops, add ebp,eax before rep movsb kept; refute inert identical or advance reschedules after rep movsb. Same pointer/bytes. */
                memcpy(dst43, name, bNameLen);
            }
            char *const pVal43 = szVal; /* B20R151: plain-const pVal43, register dropped (orig/obj 518+table, lea eax,szVal 0x4908a2 value strlen, lea esi,szVal 0x4908c9 value copy, esi/edi reloads then add ebp,eax last 0x4908d6-de; register pVal43 since R104, const R119, born-after-name-memcpy R132, plain never, szVal in-block R149/pBase43 split R150 context). Confirm = size stays 518+table, diff drops with lea order + reload-then-add schedule; refute = inert/regresses or pVal43 homed. Same buffer/bytes. */ /* R132: pVal43 born after name memcpy (orig lea eax,szVal 0x4908a2 value strlen, lea esi,szVal 0x4908c9 value copy; no szVal claimant live across name rep movsd/movsb 0x490899-a6; bound pre-name-copy in every prior dose) */
            const unsigned char bValLen /* R157: plain-const bValLen, register dropped (orig/obj 518+table size-equal; orig value length transient eax mov [ebp],al/movzx eax,al 0x4908b9 held through rep movsd/movsb, add ebp,eax after esi/edi reloads 0x4908d6-de; register-const bValLen since R112/R118 through plain-const pVal43 R151/dst43 R152/dstVal43 R153/name R155/var R156 sweep, plain-const never on bValLen). Confirm size stays 518+table, diff drops, al-store/movzx pair and reload-then-add kept; refute inert or bValLen homed. Same length/bytes. */ = (unsigned char)strlen(pVal43); /* R118: const register uchar bValLen, mirroring bNameLen R117 (orig strlen eax/mov [ebp],al/movzx eax,al 0x4908b9, length held through rep movsd/movsb, add ebp,eax after esi/edi reloads; value side const uint R112, uchar combo only name side R117). Confirm size toward 518+table with al-store/movzx pair kept; refute inert. Same length/bytes. */ /* B20R112: const register bValLen, mirroring bNameLen const R111 (orig mov [ebp],al/movzx eax,al 0x4908b9, length held in eax through rep movsd/movsb, add ebp,eax after esi/edi reloads 0x4908de; bValLen plain register since R97, never const-qualified, length never reseated). Confirm: size toward 518+table with add ebp,eax after reloads and no length reload; refute: inert or bValLen homed. Same length/bytes. */ /* B20R97: register bValLen (orig 518, val length byte stored then memcpy then pCur advanced by the same length, short-lived claimant after dstVal43; bValLen plain through plain dstVal43 R95 and plain head43 R96, register dst43 only on the name side; confirm: bValLen in caller-saved reg across memcpy, no reload for pCur add; refute: inert, size/seats unchanged). Same values and order, not mangled. */
            *pCur++ = (char)bValLen;
            {
                char *const dstVal43 = pCur; /* R153: plain-const dstVal43, register dropped (orig 518+table, dst transient edi only for rep movsd 0x4908c6-cd, esi/edi reloads then add ebp,eax last 0x4908d6-de; plain R95/register R108/register-const R122, plain-const never, cf. pVal43 R151/dst43 R152 plain-const in current context). Confirm=size stays 518+table, diff drops, reload-then-add kept; refute=inert or dstVal43 homed/recompute. Same bytes/pCur. */ /* B20R122: const dstVal43 mirror dst43 R121 (orig 518+table, inc ebp/mov edi,ebp/rep movsd, add ebp,eax after reloads 0x4908c6-de; register R108 const never never reseated). Confirm toward 518+table; refute inert. */ /* R108: register dstVal43 in advance-before context (orig mov edi,ebp before rep movsd, add ebp,eax after esi/edi reloads; register dstVal R92 was memcpy-then-advance, plain+advance R107; confirm edi seat + sunk add toward 518+table, refute inert) */ // B20R95: plain named dstVal43 (orig inc ebp/mov edi,ebp/lea esi,szVal/rep movsd/and ecx,3/rep movsb/mov esi,[esp+0x10]/mov edi,[esp+0x14]/add ebp,eax; value copy only ever anonymous memcpy or register dstVal43 R92, plain named dst untried and may drop claimant excess while memcpy intrinsic still seats dst in edi; confirm size toward 518+table with reload-then-add schedule, refute inert/homed) /* B20R92 0x00490770: named register dst for the value memcpy, advance kept after the copy (asm inc ebp / mov edi,ebp / lea esi,szVal / rep movsd / and ecx,3 / rep movsb / mov esi,[esp+0x10] / mov edi,[esp+0x14] / add ebp,eax -- dst seats in edi and the ebp advance sinks after the pPacket/this reloads; the name copy got a named dst43 at R86 and register at R90, but the value copy has always been an anonymous memcpy(pCur,...) with pCur itself as the dst claimant, which may pin the advance to the copy and block the reload-then-add schedule). A dstVal43 claimant born after the inc mirrors orig edi seat while pCur stays ebp for the sunk advance. Same bytes/pCur, not mangled; confirm = mov edi,ebp before rep movsd with add ebp,eax after the esi/edi reloads, size toward 518+table; refute = inert or dstVal43 recompute/home grows obj. */
                memcpy(dstVal43, pVal43, bValLen); /* R140: value memcpy before advance (orig add ebp last after reloads, obj 518+table exact); confirm diff drops, refute inert */ /* R107: advance before value memcpy via dstVal43, symmetric name copy R86 (confirm add ebp,eax after reloads toward 518+table, refute inert/hoisted). Same bytes. */
                pCur += bValLen; /* B20R106: value memcpy src via pVal43 claimant (orig 518+table lea esi,szVal 0x4908c9 before rep movsd; pVal43 bound R104 used only for value strlen, copy src always szVal decay). Confirm size toward 518+table lea before rep movsd; refute inert or pVal43 homed across name memcpy. Same bytes. */
            }
        }
        // Batch 18 R5: ++ through a node reference cast
        // (orig inlined ++ on node=ebx, itor slot holds
        // pPacket; separate itor sync, obj +14).
        if (!node->m_2d) {
            if (!node->m_8->m_2d) {
                register CNode43b *succL43 = node->m_8; /* R141: left-descend claimant mirroring climb succ43 (orig node=ebx untouched through descend, ecx=[ebx+8]/eax=[ecx] walk 0x4908e7-49090b, mov ebx,ecx only at end; source descended through node itself, climb side already has separate succ43). Confirm size stays 518+table, diff drops with ebx preserved; refute inert or size moves. Same successor. */
                while (!succL43->m_0->m_2d)
                    succL43 = succL43->m_0;
                node = succL43;
            } else {
                register CNode43b *succ43 = node->m_4;
                while (!succ43->m_2d && node == succ43->m_8) {
                    node = succ43;
                    succ43 = succ43->m_4;
                }
                node = succ43;
            }
        }
    } while (node != m_4);
    /* B20R76: pPacket used directly at the tail, no pkt/len
       locals (asm esi=pPacket restored inside loop 2, tail
       pushes tolen/to/0 then sub ebp,esi, push ebp, push esi,
       push s, call sendto, push esi, call free; no tail
       reload). The pkt copy + len local (B20R54/R55) still
       reload/move at the tail and keep pPacket's live range
       ending at the copy; direct use keeps esi as pPacket
       through the send/free pair like orig. Same args. */
    /* R139: plain tail args (sendto(s, packet, len, 0, to,
       tolen) direct params) replacing tolen/to/s claimant
       copies R134-R136; orig tail loads eax=tolen/ecx=to/
       edx=s from arg slots 0x49093c-51 then pushes, obj
       518+table size-equal. Direct params in wCount137/
       register-pCur context may pin load/push order.
       Confirm size stays 518+table diff drops; refute
       inert. Same args/order. */ /* R134: const tolen43, register kept (orig 518+table, tail mov eax,[esp+0x428] tolen first of tolen/to/s loads 0x49093c; tail claimants register-only since R114, const never, never reseated). Write-once first tail claimant may pin eax load schedule. Confirm toward 518+table; refute inert. Same args. */ /* B20R114: tail param claimants born orig load order tolen/to/s (orig mov eax,[esp+0x428]/ecx,[esp+0x424]/edx,[esp+0x41c] 0x49093c; params never named prior). Confirm eax/ecx/edx schedule toward 518+table; refute inert/extra homes. Same args. */
 /* R135: const-pointer to43, register kept (orig 518+table, tail loads mov eax,[esp+0x428] tolen/mov ecx,[esp+0x424] to/mov edx,[esp+0x41c] s at 0x49093c then push eax/ecx; tolen43 got const R134, to43/s43 register-only since R114, to43 never reseated); confirm tail load/push order kept toward 518+table match, refute inert size/seats unchanged. Same sendto args. */
 /* R136: const tail s claimant, register kept (orig 518+table obj 518+table size-equal, tail loads mov eax,[esp+0x428] tolen/mov ecx,[esp+0x424] to/mov edx,[esp+0x41c] s 0x49093c then pushes; tail claimants born R114, tolen43 const R134 to43 const R135, s43 last register-only never-const never-reseated claimant; const on final claimant is untried step of that sequence, may pin tail load order eax/ecx/edx. Confirm size stays 518+table tail loads tolen/to/s order diff drops; refute inert identical bytes or s136 homes. Same sendto args, param unchanged. */
    Import004B2264_43b(s, pPacket, (int)(pCur - pPacket), 0, to, tolen);
    Helper0049F666_43b(pPacket);
}

// ---- 0x00490ce0 (CConsole::Execute) ----
#pragma pack(push, 1)
struct CConCmd43b {
    char m_0[255];
    unsigned int m_ff;
    void (*m_103)();
};
#pragma pack(pop)
extern CConCmd43b g_004EA848_43b[20]; // ConsoleCommands

struct CUnk00490CE0 {
    MAP43B_FIELDS;
    CConVar43b *Method00490AA0(const char *name); // FindVariable
    void Method00490CE0(const char *pExecLine);
};

void CUnk00490CE0::Method00490CE0(const char *pExecLine)
{
    register CUnk00490CE0 *volatile self43 = this; /* R155: register+volatile self43 (orig 976+table size-equal, this homed mov [esp+0x10],ecx 0x490cf4 before null jz 0x490cf8, reloaded mov ecx,[esp+0x10] 0x490d7b only for FindVariable; self43 plain R83/volatile-only R86 in every dose since, register hint never combined with the volatile home). Volatile keeps the home store/reload pair, register claimant born first may reseat entry colouring (edx pLineIn43/ebx-esi-edi pushes) toward orig. Confirm=size stays 976+table, home store before jz + single ecx reload kept, diff drops; refute=inert identical bytes or frame/slot shift. Same object/call, not mangled. */ /* R86: volatile
       self43 (asm mov [esp+0x10],ecx home store before the
       null jz, mov ecx,[esp+0x10] reload only for
       FindVariable, slot reused for szRest; plain self43
       R83 + szCmd decl R84 + assign-in-cond R85 still
       mismatch). Volatile forces the home store at the bind
       point ahead of the guard and the reload at the call,
       as orig. Same object/call, not mangled. Confirm =
       home store ahead of jz + single reload, frame/slots
       unchanged, size toward 976+table; refute = frame
       grows (slot reuse blocked) or inert. */ /* R83: named self local bound at entry (orig mov [esp+0x10],ecx homing this after push ebx/esi/edi and BEFORE the jz null-exit, reloaded mov ecx,[esp+0x10] only for FindVariable after the loop, slot later reused for szRest; implicit this was never given a named claimant in any prior dose -- register/volatile toggles on szCmd/cmd/ConVar/szVal/bReadOnly/pNewStr/szRest/pEnd43/flags43/fn43 all inert/rejected). A self claimant born first may pin the home store ahead of the null branch and reseat the packed frame slots (szCmd [esp+0xc], ConVar [esp+0x14]) toward orig. Same object/call, not mangled. */
    register const char *const pLineIn43 = pExecLine; /* R135: pointer-const pLineIn43, register+pointee-const kept (orig 976+table, mov edx,[ebp+8]/test edx,edx 0x490cec, edx kept across memset to push edx 0x490d10 for strncpy; pLineIn43 register pointee-const only since R95, never reseated); confirm edx seat kept across memset toward 976+table match, refute inert size/seats unchanged. Same pointer/check/call. */ // B20R95: entry register copy of pExecLine (orig mov edx,[ebp+8]/test edx,edx/push ebx/esi/edi/mov [esp+0x10],ecx/jz exit, edx kept across memset to push edx for strncpy; bare param at entry in all prior doses, claimant only ever tried on tail copy R87; confirm edx seat + home store after pushes, size toward 976+table, refute inert/extra save)
    if (!pLineIn43)
        return;
    char *szCmd; /* R84: szCmd declared (uninitialized) before pad43/szExec, assigned from strtok below (orig slot order below szExec is szCmd [esp+0xc], this [esp+0x10], ConVar [esp+0x14], szExec [esp+0x18]; szCmd was always init-declared after szExec in every prior dose -- register/volatile/self/pad/flags/fn claimants all inert/rejected). Decl-order claimant born before the 256-byte array may reseat the packed slots toward orig. Same value/call. */
    volatile char pad43[3]; /* B20R14: 3-byte volatile pad slot
       declared before szExec (CI diffs +0x1a/+0x51/+0xaf/+0x12f
       are each orig = obj+3: frame imm and esp displacements
       all 3 larger in orig, i.e. packed frame 3 bytes bigger;
       every prior dose was a register/volatile claimant toggle
       on szCmd/cmd/ConVar/szVal/bReadOnly/pNewStr, all inert at
       obj +16 incl jump table -- a pad slot below szExec, as
       the volatile pad in 0x495490, is the untried axis that
       grows the packed frame by exactly 3) */
    char szExec[256];
    memset(szExec, 0, sizeof(szExec)); /* B20R75: restore
       memset(szExec,0,sizeof(szExec)) removed by the B20R14
       pad43 dose (asm xor eax,eax/mov ecx,0x40/lea edi,
       [esp+0x18]/rep stosd zeroing all 256 bytes before
       strncpy 255; upstream console.cpp Execute has exactly
       this memset). Without it obj lacks the whole rep-stosd
       sequence and szExec[255] is uninitialized; pad43 kept
       so frame displacements stay as last measured. */
    Helper004A1970_43b(szExec, pLineIn43, 255); // B20R95: strncpy source via entry copy above, tail still reloads pExecLine param as orig
    // Batch 17 R3: plain index loop (orig i=ebx, byte offset
    // esi cmp 0x148c, entry edi walked +0x107, szCmd slot
    // reloaded; pointer walk lost the offset register).
    // Batch 17 R5: plain szCmd (R4 volatile worsened
    // 1024->1040 with store/reload) + entry pointer walk
    // (orig i=ebx, offset=esi cmp 0x148c, entry=edi +=0x107;
    // index form gave imul in the match branch).
    // Batch 17 R7: delimiter is the shared global string
    // (orig push 0x4b6340 both strtok calls, not a literal)
    // and szCmd assigned from strlwr's return (orig mov
    // [esp+0xc],eax after the call).
    // B19R3: register szCmd (orig szCmd homed
    // esp+0xc reloaded per loop iteration, esi
    // after the loop; plain szCmd, obj +16 --
    // volatile szCmd was +16 in the R17 context,
    // register is the opposite dose).
    // B19R5: plain szCmd (register szCmd inert
    // at obj +16; orig szCmd homed esp+0xc
    // reloaded per iteration -- plain form may
    // drop a callee-save push toward orig).
    char *const szTok137 = /* R159: plain-const szTok137, register dropped (orig 976+table size-equal; orig strtok result pure eax transient, call 0x490d25, test eax,eax 0x490d2d, jz exit, push eax 0x490d35 to strlwr, never homed or reseated; plain since R91 birth, register R97, register-const decl-init since R137 through plain-const flags43 R156/old43 R157 sweep, plain-const never on this seat). Confirm size stays 976+table, test eax/push eax with no home slot, diff drops; refute inert identical or szTok137 homed. Same token/check/call. */ /* R137: const decl-init strtok claimant, assignment-in-condition split (orig 976+table obj 976+table size-equal, strtok call 0x490d25/add esp,0x14/test eax,eax/jz exit/push eax strlwr, token never homed or reseated; register szTok43 assignment-in-condition since R107, const decl-init birth never tried, write-once claimant born at the call return may pin the eax test/push seat). Confirm size stays 976+table with test eax/push eax and no home, diff drops; refute inert identical bytes or szTok137 homed. Same token/check/call. */ Helper004A2246_43b(szExec, g_sz004B6340_43b); /* R107: assignment-in-condition below (orig strtok/test eax/jz/push eax strlwr, never homed; confirm toward 976+table no home, refute inert). */ /* B20R97: register szTok43 (orig 976, strtok call 0x490d25, test eax, push eax to strlwr, result never homed; szTok43 plain since its R91 birth through entry pExecLine copy R95 and plain type43 R96; confirm: szTok43 stays eax into strlwr push, no home slot; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R91 0x00490ce0: strtok result in its own temp, szCmd assigned only from the strlwr return below (asm call strtok / add esp,0x14 / test eax,eax / jz exit / push eax / call strlwr / xor ebx,ebx / mov [esp+0xc],eax -- the strtok result is never homed to the szCmd slot, szCmd is born at the strlwr return; szCmd held the strtok result across the null test and strlwr call in every prior dose, R89/R90 split only the strlwr return). A separate szTok43 claimant ends that live range at the strlwr push as orig eax flow. Same pointer/calls, szCmd decl and slot order unchanged, not mangled; confirm = no szCmd home store before strlwr with xor/store schedule kept, size toward 976+table; refute = inert or szTok43 homes to a new slot. */
    if (!szTok137)
        return;
    register char *const szTmp43 = Helper004B0AFB_43b(szTok137); /* B20R121: const-pointer szTmp43, register kept (orig 976+table, strlwr result eax stored szCmd home, xor ebx,ebx i; register szTmp43 R90, const never, never reseated). Write-once eax claimant may reseat switch colouring. Confirm toward 976+table; refute inert. Same pointer/order. */ /* B20R90: register szTmp43 (asm call strlwr / add esp,4 / xor ebx,ebx i / mov [esp+0xc],eax szCmd home store / mov edi,cmds / xor esi,esi off; plain szTmp43 split R89 with i zeroed between call and szCmd bind). The temp was plain in its only round; a register claimant on the strlwr return, live across the i xor into the home store, reorders claimant birth against i/cmd/off and may seat the xor/store schedule as orig. Confirm: xor ebx,ebx between strlwr cleanup and szCmd store, size toward 976+table; refute: inert or temp homes to a new slot. Same pointer, not mangled. */ /* B20R89: strlwr
       return split into a temp, i zeroed between the call and
       the szCmd bind below (asm call strlwr / add esp,4 /
       xor ebx,ebx i / mov [esp+0xc],eax szCmd home store /
       mov edi,cmds / xor esi,esi off; direct szCmd assign in
       every prior dose births the home store at the call
       return, before i exists, and i was declared and zeroed
       only after the ConVar and cmd decls). The temp plus
       i init-decl in between mirrors orig birth order of the
       xor and the home store. Same pointer and i value, not
       mangled; confirm = xor ebx,ebx between strlwr cleanup
       and szCmd store, size toward 976+table; refute = inert
       or temp homes to a new slot. */
    register int i = 0; /* B20R128: register i (orig xor ebx,ebx i across cmd scan, 976+table; plain i every dose. Confirm toward 976 i=ebx; refute inert) */
    szCmd = szTmp43;
    // Batch 18 R5: i/off/cmd at function scope, match
    // block moved after the nomatch path at the end
    // (orig loop -> nomatch FindVariable layout, match
    // block out of line after it; inline match, obj +64).
    // Batch 18 R10: register cmd (orig cmd=edi walked
    // +0x107, i=ebx, off=esi; plain cmd, obj +16).
    // B19R6: plain cmd/ConVar (register dose
    // inert at obj +16 through szCmd/szVal
    // reversal; dropping both may drop callee-
    // save pushes toward orig).
    register CConVar43b *ConVar; // B20R3: register ConVar, plain cmd below (register cmd inert obj +16; orig ConVar=edi homed, cmd=edi/i=ebx/off=esi rotation, claimant moved)
    register const CConCmd43b *cmd = g_004EA848_43b; /* B20R150: cmd decl-init register+pointee-const kept (orig mov edi,0x4ea848 0x490d44 then xor esi,esi off cmd=edi walked +0x107 strcmp push 0x490d54; unbound decl+in-block assign every prior dose decl-init never). Confirm 976+table edi birth before off xor; refute inert. Same pointer/walk. */ // R143: pointee-const scan claimant (orig 976+table, cmd=edi walked +0x107 read-only into strcmp push edi 0x490d54, i=ebx/off=esi; register cmd since B20R4 pointee non-const in every dose, match-side cmd43 pointer-const R111 but scan-side pointee-const never). Confirm size stays 976+table diff drops in scan loop; refute inert. Same walk/values. // B20R4: register cmd+ConVar pair (register ConVar alone inert obj +16; orig cmd=edi ConVar=edi homed, paired claimants may rotate i/off seats)
    // Batch 19 R1: volatile ConVar (orig ConVar=edi
    // homed esp+0x14 across the switch; register
    // ConVar, obj +16).
    // Batch 19 R2: register ConVar restored
    // (volatile moved obj +16 to +48, away).
    // Batch 18 R11: register i only, plain off (orig
    // i=ebx imul 0x107 in the match block, off=esi
    // cmp 0x148c/jb, cmd=edi; plain i/off + register
    // cmd, obj +16).
    // Batch 18 R12: register off, plain i (orig
    // off=esi cmp 0x148c/jb, i=ebx, cmd=edi; register
    // i/plain off inert, obj +16).
    // Batch 18 R13: register i and off both with
    // the current layout (orig i=ebx, off=esi cmp
    // 0x148c/jb, cmd=edi; register off only,
    // obj +16).
    // B19R9: plain i/off (orig i=ebx off=esi
    // cmd=edi; register pair inert obj +16
    // through many rounds, plain combo new).
    // B20R89: int i decl moved up to the strlwr split above.
    /* R165: off declared in scan block below */ /* R144: register off in register-i/pointee-const-cmd context (orig 976+table size-equal, xor esi,esi 0x490d49, add esi,0x107 0x490d62, cmp esi,0x148c/jc 0x490d6f; off plain since B19R9, register off only B18 era, register i R128 + register cmd R143 since). Confirm size stays 976+table off=esi scan tail diff drops; refute inert or callee-save growth. Same walk/values. */
    {
        // Batch 17 R9: i/off declared before cmd, off
        // unsigned (orig i=ebx, off=esi cmp 0x148c/jb,
        // cmd=edi; obj i=esi, off=edi cmp/jl, cmd=ebx).
        // Batch 18 R1: register i/off (orig i=ebx, off=esi
        // cmp 0x148c/jb, cmd=edi; obj i=esi, off=edi,
        // cmd=ebx, +64).
        // Batch 18 R2: cmd declared before i/off (orig
        // i=ebx, off=esi, cmd=edi; i/off-first rotations
        // gave i=esi, off=edi, cmd=ebx).
        // B19R11: i/cmd/off assign order (orig xor
        // ebx i, mov edi,cmds, xor esi off; cmd/
        // off/i order zeroed esi/edi/ebx, obj +16
        // incl jump table)
        // B20R89: i = 0 moved up to the strlwr split above.
        // Batch 17 R6: byte-offset loop (orig i=ebx,
        // offset=esi +=0x107 cmp 0x148c, cmd=edi +=0x107)
        // + inverted writable bool (orig and cl,2; setz bl).
        // Batch 17 R8: off declared before i (orig i=ebx,
        // off=esi cmp 0x148c/jb, cmd=edi absolute; obj
        // i=esi, off=edi, cmd=ebx offset-based, +64 with
        // jump table, code +48).
        // Batch 18 R3: do-while rotation (orig loop head
        // tests the match first, tail add esi,0x107/inc
        // ebx/add edi,0x107/cmp esi,0x148c/jb; for-form
        // emitted the entry cmp, +64 with jump table).
        // Batch 18 R4: goto match out of the loop (orig
        // match block sits after the loop tail, jz to it;
        // inline match duplicated the epilogue, obj +64).
        register unsigned int off = i * 0x107; /* R165: off decl sunk into scan block decl-init (off only used in scan block, dead on both exits; orig xor esi,esi 0x490d49 add esi,0x107 cmp esi,0x148c; size-equal 976+table). Confirm size kept off=esi diff drops; refute inert. Same value/order. */
        do {
            if (!Helper004A12FF_43b(szCmd, (const char *)cmd)) /* R163: base-ptr cast vs m_0 decay (orig push edi 0x490d50-56) */
                goto match43b;
            off += 0x107;
            ++i; /* B20R161: prefix increment of scan counter i, postfix dropped (orig 976+table size-equal, loop tail add esi,0x107/inc ebx/add edi,0x107/cmp esi,0x148c/jc 0x490d62-75, i=ebx/off=esi/cmd=edi; postfix i++ in every prior dose through bound R146/lenVal43 R160, prefix form never tried here). Confirm size stays 976+table, inc ebx kept between the two adds, diff drops; refute inert or tail reschedules. Same iterations/values. */
            ++cmd; /* B20R162: prefix increment of scan pointer cmd, postfix dropped (orig 976+table size-equal; orig loop tail add esi,0x107/inc ebx/add edi,0x107/cmp esi,0x148c/jc 0x490d62-75, cmd=edi walked +0x107; postfix cmd in every prior dose, prefix form only on i R161, never on cmd). Confirm size stays 976+table, add edi,0x107 kept after inc ebx before cmp, diff drops; refute inert identical or tail reschedules. Same iterations/pointer walk. */
        } while (off < 0x148c); /* R146: < bound restored (orig cmp esi,0x148c/jc 0x490d6f, != cannot emit jc; < last pre-R126 before register off R144/const cmd R143). Confirm 976+table jc; refute cmp 0x148b/jbe or size moves */ /* R126: off != bound tail (orig add esi,0x107/cmp esi,0x148c/jc loop 0x490d62-75, exactly 20 steps, obj 976+table; < bound in every prior dose). Confirm toward 976; refute inert. Same iterations. */
    nomatch43b:
        ;
    }
    if ((ConVar = self43->Method00490AA0(szCmd)) != 0) { /* R85: assignment-in-condition (orig mov edi,eax/test edi,edi/mov [esp+0x14],edi/jz -- home store scheduled between test and jz; separate assign+if in every prior context). Fusing assign/test may schedule the ConVar home store in orig's test-store-jz order. Same call/value. */
        // Batch 18 R6: match block placed at the head of
        // the ConVar block, partial revert of the R5
        // end-of-function placement (orig match block
        // sits between the debug-return epilogue and the
        // strtok value call, imul ebx,0x107; match at the
        // end forced long jumps, obj +64).
        goto var43b;
    match43b:
        register CConCmd43b *const cmd43 = (CConCmd43b *)((char *)g_004EA848_43b + i * 0x107); /* R117: explicit byte-offset match entry (orig imul ebx,ebx,0x107 0x490dbc, test byte [ebx+0x4ea947], lea eax,[ebx+0x4ea848], call [ebx+0x4ea94b]; index form R110/R111 may fold base+offset into ebx differently, explicit char-pointer arithmetic mirrors imul-then-absolute addressing. Confirm size toward 976+table single imul base; refute inert. Same entry. */ /* B20R111: const-pointer cmd43, register match-entry claimant kept (orig imul ebx,ebx,0x107 0x490dbc, single ebx base reused for test byte [ebx+0x4ea947], lea eax,[ebx+0x4ea848] and call [ebx+0x4ea94b], base never reseated; cmd43 plain register since R110, const qualifier untried and may drop a recompute/home in the excess; confirm size toward 976+table with single imul ebx,0x107, refute inert/homed). Same entry/branch/calls. */ /* B20R110: named register match-entry claimant (orig imul ebx,ebx,0x107 0x490dbc, test byte [ebx+0x4ea947],1, lea eax,[ebx+0x4ea848] printf arg, call [ebx+0x4ea94b] -- one imul base in ebx reused for all three accesses; three separate g_004EA848_43b[i] index expressions in every prior dose, each its own scaling node. One entry claimant born at the match label mirrors the single ebx base and may drop recomputed scaling in the excess; confirm size toward 976+table with single imul ebx,0x107 feeding test/lea/call, refute inert or cmd43 homed). Same entry/branch/calls. */
        if (*(unsigned char *)&cmd43->m_ff & 1) { /* B20R92 0x00490ce0: byte-width test of the command flags field (asm imul ebx,ebx,0x107 / test byte ptr [ebx+0x4ea947],0x1 / jz call -- the m_ff test at base+0xff is a byte test, f6 83 .. 01; the plain dword m_ff & 1 form has been used since the match block was placed at Batch 18 R6 and its width was never toggled through all claimant/bind/loop doses, cf. the R88 flag-width axis on 0x490770). Dereferencing through unsigned char forces the byte-width memory test at the same address; low-byte & 1 is identical to dword & 1. Same branch/call, not mangled; confirm = f6 byte test at [ebx+0x4ea947] with imul ebx,0x107 kept, size toward 976+table; refute = inert (plain form already narrowed) or a byte load/test al pair appears instead. */
            Helper00491FA0_43b(g_sz004BF4A8_43b,
                               (const char *)cmd43); /* R167: match printf arg base-pointer cast, m_0 member decay dropped; confirm 976+table lea/push kept, diff drops; refute inert. */
            return;
        }
        (*cmd43->m_103)(); /* R116: explicit deref call form for the command callback (orig call dword ptr [ebx+0x4ea94b] 0x490de8, direct memory-indirect off the imul ebx base; plain m_103() call form in every prior dose). Confirm size toward 976+table with memory-indirect call kept; refute inert or load+call-reg grows. Same callback. */
        return;
    var43b:
        ;
        // Batch 17 R9: read-only bool ==2 form (orig and
        // cl,2; cmp cl,2; sete bl, write path test bl,bl
        // jne printf; R8 ==0 bWritable gave shr/not/and).
        // Batch 19 R2: unsigned char bReadOnly (orig
        // and cl,2/cmp cl,2/sete bl, test bl,bl in
        // cases; bool form, obj +16).
        const unsigned int flags43 = ConVar->m_4; /* R156: plain-const flags43, register dropped (orig 976+table size-equal; orig flags pure eax transient mov eax,[edi+4] 0x490d93, mov ecx,eax/and cl,2/cmp cl,2/setz bl 0x490d96-9e, test al,1 0x490da1, dead after both tests, never homed/callee-save; register-const flags43 since R138 through lenNew43 R152/fn43 R153/self43 R155, plain-const never). Confirm size stays 976+table, single load + setz bl kept, diff drops; refute inert identical or flags43 homed/reloaded. Same flags value/tests. */ /* R138: register flags43, const kept (orig 976+table, mov eax,[edi+4]/mov ecx,eax/and cl,2/cmp cl,2/setz bl/test al,1 0x490d93, one short-lived load feeding both tests; plain-const since R118, register never on flags43 itself). Confirm 976+table eax/ecx byte-test pattern; refute inert/callee-save growth. Same flags value. */ /* R118: const flags43, plain kept (orig mov eax,[edi+4]/mov ecx,eax/and cl,2/cmp cl,2/setz bl/test al,1 0x490d93, one load feeding both tests, never reseated/homed; plain R99/register-dropped, const qualifier untried on flags43). Confirm size toward 976+table with single eax load; refute inert/homed. Same flags/tests. */ /* B20R99: plain flags43, register claimant dropped (orig mov eax,[edi+4]/mov ecx,eax/and cl,2/cmp cl,2/setz bl/test al,1; confirm toward 976+table, refute inert/homed) */ /* B20R79:
            flags cached in a named local spanning both tests
            (orig mov eax,[edi+4] / mov ecx,eax / and cl,2 /
            cmp cl,2 / setz bl / test al,1 -- one load, ecx copy
            for the read-only test, al for the debug test; two
            separate ConVar->m_4 source loads birth the CSE temp
            at the first test only). Same flags value. */
        register const bool bReadOnly = /* B20R120: const bReadOnly, register kept (orig 976, and cl,2/cmp cl,2/setz bl tested across switch arms; register bool in cast-drop context, const never, never reseated). Write-once bl claimant may reseat switch colouring. Confirm toward orig; refute inert. Same value/checks. */ /* B20R98: register bool bReadOnly, orig and cl,2/cmp cl,2/setz bl; register form only uchar since R12. Confirm setz bl kept toward 976+table; refute inert/widening. */ /* B20R12: register bReadOnly
            claimant (orig bReadOnly=bl reusing ebx after i, ConVar=edi
            homed, szVal=esi; uchar type tried B19R2 and register doses
            on szCmd/cmd/ConVar/szVal/pNewStr all inert at obj +16, but
            bReadOnly itself never got the register hint -- a bl claimant
            may rotate i/off/cmd seats toward orig i=ebx/off=esi/cmd=edi) */
            ((flags43 & 2) == 2); /* B20R115: uchar cast dropped in register-bool context (orig and cl,2/cmp cl,2/setz bl tested directly; cast dates to plain-uchar era). Confirm widening insn drops; refute inert. */
        if (flags43 & 1) {
            Helper00491FA0_43b(g_sz004BF4E0_43b, szCmd);
            return;
        }
        // B19R4: register szVal (orig szVal kept
        // across switch cases; register szCmd
        // inert at obj +16).
        // B19R5: plain szVal (register szVal inert
        // at obj +16, see plain szCmd above;
        // combined register-dose reversal).
        register char *const szVal = /* B20R119: const szVal, register kept (orig szVal=esi across switch; register plain since B20R10F, const only flags43 R118/cmd43 R117, never reseated). Write-once esi claimant may reseat switch colouring. Confirm toward orig; refute inert. Same pointer/checks. */ // B20R10F: register szVal (case2-inline inert obj +16; orig szVal=esi across switch cases, claimant may seat esi and trim reloads)
            Helper004A2246_43b(0, g_sz004B6340_43b);
        // Batch 18 R8: if-else chain instead of switch
        // (orig jump table sits outside the inventoried
        // size; switch form carries it in obj, +64).
        // Batch 18 R9: switch restored with a shared
        // change-func tail (orig jmp 0x490e30 shared by
        // cases 0-2, jump table at 0x4910b0 outside orig
        // size; if-else duplicated tails, obj +45).
        // B19R7: read-only suffix string computed
        // once before the switch (orig shared
        // change-func tail; per-case ternary x4 +
        // plain cmd/ConVar inert at obj +16,
        // single compute cross-jumps the suffix
        // selection, expect trim toward orig).
        // B19R8: roStr hoist reverted, per-case
        // ternary restored below (R7 hoist
        // regressed obj +16 to -32).
        /* R147: enum type43 claimant dropped, switch direct on ConVar->m_0 below, mirror 0x490770 R146 (orig mov eax,[edi] 0x490e05 before add esp,8, cmp eax,3/ja table, discriminant transient in eax; enum R114 predates register off R144 + < bound R146). Confirm 976+table, load before cleanup; refute inert. Same discriminant. */ /* B20R114: register const enum discriminant (orig mov eax,[edi] 0x490e05 before add esp,8, cmp eax,3/ja table; const enum R108, register on type43 untried). Confirm load/cmp toward 976+table; refute inert. Same value/switch. */ /* R108: enum-typed const switch discriminant (orig mov eax,[edi] before add esp,8, cmp eax,3/ja table; const int R100, enum claimant untried here; confirm load/cmp schedule toward 976+table, refute inert) */ /* B20R100: const type43, plain (no register) kept (orig 976+table, mov eax,[edi] 0x490e05 before add esp,8 0x490e07, cmp eax,3/ja, type never homed/reseated; anonymous/register R88/plain R96 forms never const-qualified, const scalar may keep load in eax across cleanup without claimant copy; confirm: size toward 976+table with load-before-cleanup kept, refute: inert/homed/frame shift). Same value/dispatch, not mangled. */ /* B20R96: plain named type43, register claimant dropped (asm 0x490e03 mov esi,eax szVal / 0x490e05 mov eax,[edi] type / 0x490e07 add esp,8 / 0x490e0a cmp eax,3 / ja exit; orig 976 + 16-byte jump table). Named type43 has only ever been register (R88) since the anonymous switch expression; orig type lives only in eax from load to cmp and is never homed, so the register hint is a claimant with no orig counterpart competing against register flags43/bReadOnly/szVal and the R95 entry pLineIn43 copy, and may force a copy/reload in the excess. Plain named type43 keeps the R88 birth point after the szVal assign (load scheduled before the strtok cleanup) without the claimant. Same value/dispatch, packed frame 0x10c and slot order unchanged, no EH in this function. Confirm: size toward 976+table with mov eax,[edi] before add esp,8 kept; refute: inert, type43 homed to a new slot, or load sinks below cleanup. */ /* B20R88: named type claimant born after szVal assign (asm mov esi,eax szVal/mov eax,[edi] type/add esp,8/cmp eax,3/ja exit -- type load scheduled before strtok cleanup; type was only ever the anonymous switch expression, flags43 named R79 but type never, through all claimant doses on szCmd/cmd/ConVar/szVal/bReadOnly/pNewStr/szRest/pEnd43/fn43/self43/pLine43). Claimant birth may schedule the [edi] load ahead of add esp,8 as orig. Same value/dispatch, not mangled; confirm = load before cleanup, size toward 976+table; refute = inert or frame shift. */
        switch (ConVar->m_0) { /* R147: direct discriminant, see type43 drop above */
        case 0:
            if (szVal && !bReadOnly) {
                *(float *)ConVar->m_8 =
                    (float)Helper004A02AD_43b(szVal);
                goto change43b; // B20R5: case 0 goto, case 1 inlines tail below (register cmd+ConVar inert obj +16; cross-jump target placement may trim duplicate tail)
            }
            Helper00491FA0_43b(g_sz004BF488_43b, szCmd,
                               *(float *)ConVar->m_8,
                               bReadOnly ? g_sz004BF49C_43b
                                                 : g_sz004B6404_43b);
            return;
        case 1:
            if (szVal && !bReadOnly) {
                *(int *)ConVar->m_8 = Helper0049F7F0_43b(szVal);
                goto change43b; // B20R10: case 1 goto, case 2 inlines tail below (fn local inert obj +16 incl jump table; rotating the inlined case may cross-jump trim)
            }
            Helper00491FA0_43b(g_sz004BF474_43b, szCmd,
                               *(int *)ConVar->m_8,
                               bReadOnly ? g_sz004BF49C_43b
                                                 : g_sz004B6404_43b);
            return;
        case 2:
            if (szVal && !bReadOnly) {
                *(unsigned char *)ConVar->m_8 =
                    (Helper0049F7F0_43b(szVal) > 0) ? 1 : 0; /* R149: case-2 explicit ternary byte store, bare bool dropped (orig mov ecx,[edi+8] m_8 0x490ed5 before test eax/setg al/mov [ecx],al 0x490edb-e0, no branch; bare >0 only form since Batch 10). Confirm stay 976+table m_8 load ahead of setg; refute inert/branch grows) */
                goto change43b; // B20R11F: case 2 goto shared change tail like cases 0/1/3 (orig jmp 0x490e30 from every case, tail mov edi,[edi+0xc]/test/call once; inlined tail duplicates it, obj +16, combo with B20R11 register pNewStr untried)
            }
            Helper00491FA0_43b(g_sz004BF460_43b, szCmd,
                               *(unsigned char *)ConVar->m_8,
                               bReadOnly ? g_sz004BF49C_43b
                                                 : g_sz004B6404_43b);
            return;
        case 3: {
            if (szVal && !bReadOnly) {
                void *const old43 = ConVar->m_8; /* R157: plain-const old43, register dropped (orig 976+table size-equal, old43 pure eax transient mov eax,[edi+8]/test eax,eax/jz/push eax/call free 0x490f2a, dead after free push, never homed/callee-save; register+const since R141 through lenNew43 R152/fn43 R153/self43 R155/flags43 R156, plain-const never on this seat). Confirm size stays 976+table, single load/test/push kept, diff drops; refute inert identical or old43 homed/reloaded. Same pointer/free. */ /* R141: init-decl const old43 (orig mov eax,[edi+0x8]/test eax,eax/jz/push eax/call free 0x490f2a, one write-once load; split decl + assignment-in-condition R106 in every prior dose, const/init never). Confirm size stays 976+table diff drops; refute inert. Same pointer/free. */ /* B20R106: named old43 claimant assignment-in-condition (orig 976+table mov eax,[edi+8] 0x490f2a/test/jz/push eax/call free one load; source loaded m_8 twice in every prior dose). Confirm size toward 976+table single load test push reg; refute inert or old43 homed frame shift. Same pointer/call/order. */
                if (old43 != 0)
                    Helper0049F666_43b(old43);
                register char *const szRest = /* B20R151: register+const szRest (orig 976+table, mov ebx,eax/test ebx,ebx 0x490f46-4b, homed [esp+0x10] 0x490f4f, reloaded esi 0x490fae; register-only R81 era dropped plain R105, const-only R134, combo never). Confirm = size stays 976+table, ebx birth + home/reload schedule matches, diff drops; refute = inert identical bytes or szRest reseated to another reg/home. Same pointer, never reseated, not mangled. */ /* R134: const szRest, plain kept (orig 976+table, szRest=ebx homed [esp+0x10] 0x490f4f reloaded esi 0x490fae; plain since R105, const never, never reseated). Write-once claimant may pin home/reload schedule. Confirm toward 976+table; refute inert. Same pointer. */ /* R105: plain szRest, register claimant dropped (orig mov ebx,eax after strtok at 0x490f46 but homed mov [esp+0x10],ebx at 0x490f4f and reloaded mov esi,[esp+0x10] at 0x490fae for Helper00490260/strcat; register szRest since R77 in every later context incl R104 truncation). Plain claimant may take the stack home + reload schedule as orig instead of pinning ebx across malloc/strcpy. Same pointer; confirm size toward 976+table with [esp+0x10] home/reload, refute inert. */ /* B20R77: register claimant swapped pNewStr->szRest (asm szRest born ebx: mov ebx,eax after strtok, test ebx,ebx, mov eax,esi, mov [esp+0x10],ebx home store, lea edx,[eax+1], jz else; pNewStr=ebx only after malloc in both branches, szVal=esi, ConVar homed [esp+0x14] reloaded before strlen check; pre-R76 CI jump displacements to nomatch/exit orig=obj+3, shortfall in case-3 region, R76 word-copy space append now in place). Register doses were tried on szCmd/cmd/ConVar/szVal/bReadOnly/pNewStr, never szRest, and register pNewStr dates to the obj+16 era before pad43 (B20R14) and memset restoration (B20R75); a claimant born at the strtok return may seat szRest=ebx with the home store scheduled after the test as orig, plain pNewStr then reclaims ebx by live range after malloc, materialising the home store/reload pair (mov [esp+0x10],ebx / mov esi,[esp+0x10] before Trim) in orig positions. Same values, not mangled; confirm = obj reaches 992 incl jump table / case-3 diffs shrink, refute = inert or push ebp appears. */
                    Helper004A2246_43b(0, g_sz004B6404_43b);
                register char *pNewStr; /* R81: register pNewStr alongside register szRest/pEnd43/flags43 (orig pNewStr=ebx across malloc/strcpy/space-append/strcat/strlen, szRest homed [esp+0x10] reloaded to esi before Trim; register pNewStr last tried pre-pad43/memset/flags43/manual-pEnd-scan, and was dropped in the R77 claimant swap to szRest). Sequential ebx claimants szRest->pNewStr may now seat pNewStr=ebx with the szRest home store/reload pair in orig positions. Same values, not mangled. */ // B20R11: register pNewStr (register szVal inert obj +16; orig pNewStr=ebx across strcat/strlen in case 3, claimant may trim stack reloads toward orig 992)
                if (szRest) {
                    register const unsigned int lenVal43 = strlen(szVal); /* B20R160: szVal length extracted to a register-const claimant (orig 976+table size-equal, szVal scan length moved to edx 0x490f69 and held across the szRest scan into lea edx,[eax+edx+2] 0x490f79; inline grouped addend since B20R101 through plain-const szTok137 R159, named claimant for the edx-held length never tried). Confirm size stays 976+table, lenVal43 seats edx across second scan, diff drops; refute inert identical or lenVal43 homed. Same length/call order. */
                    pNewStr = (char *)Helper0049F654_43b(
                        /* B20R101: grouped addend (strlen(szVal)+2)+strlen(szRest) (orig 976+table, szVal strlen first into edx, szRest strlen into eax, single lea edx,[eax+edx*1+2] at 0x490f79; left-assoc strlen+strlen+2 in every dose R94-R100, explicit grouping untried and may flip lea base/index to eax=rest/edx=val as orig while keeping call order; confirm lea form toward orig, refute inert). Same size value/calls. */
                        (lenVal43 + strlen(szRest)) + 2);
                    strcpy(pNewStr, szVal);
                    /* B20R76: space appended as a word copy
                       from the pooled " " global (asm scan to
                       end, mov ax,[0x4b6340], mov [edi],ax
                       interleaved with the szRest reload/push;
                       CI diffs +0x1a/+0x51/+0xaf/+0x12f are
                       all jump displacements orig=obj+3, i.e.
                       obj is 3 bytes short in the common case
                       region). strcat(pNewStr," ") lets the
                       intrinsic fold the literal to an imm word
                       store; orig loads the word from the /GF-
                       pooled literal address. Explicit ushort
                       copy through g_sz004B6340_43b mirrors
                       that load/store pair. Same bytes written
                       (space + NUL). */
                    register char *pEnd43 = pNewStr - 1;
                    do /* R164: scan loop while to do-while (orig pure tail-test, no entry test) */
                        ;
                    while (*++pEnd43); /* B20R80: manual dec-scan end pointer (orig mov edi,ebx/dec edi, [edi+1] scan) */ /* B20R78:
                        named end-pointer claimant (orig
                        0x490f9a mov edi,ebx/dec edi, scan
                        mov al,[edi+1], mov ax,[0x4b6340],
                        mov esi,[esp+0x10], push esi,
                        mov [edi],ax before Trim call -- end
                        pointer seated edi, unindexed word
                        store, Trim push interleaved before
                        the store; R76 indexed form invites
                        strlen-scan eax/edx/cl + [eax+ebx]
                        store). Register pEnd43 born after
                        strcpy may seat edi and materialise
                        the unindexed [edi] store with the
                        push-before-store schedule. Same
                        bytes written (space + NUL), no
                        mangling/frame/data change. Confirm
                        = case-3 diffs shrink at same size;
                        refute = inert or size moves. */
                    *(unsigned short *)pEnd43 =
                        *(unsigned short *)g_sz004B6340_43b;
                    Helper00490260_43b(szRest);
                    strcat(pNewStr, szRest);
                } else {
                    pNewStr = (char *)Helper0049F654_43b(
                        1 + strlen(szVal)); /* R158: alloc size addends commuted, constant first (commuted form untried here). Same size. */
                    strcpy(pNewStr, szVal);
                }
                const unsigned int lenNew43 = /* R152: plain-const lenNew43, register dropped (orig 976+table, length transient eax cmp eax,0x3ff 0x491029 never homed; register R102/const-register R113, plain-const never). Confirm 976+table diff drops; refute inert. Same length/store. */ /* B20R113: const register lenNew43 (orig strlen eax, cmp eax,0x3ff 0x491029, jbe, mov [ebx+0x3fe],cl, length never reseated/homed; named register R102, never const itself). Confirm toward 976+table cmp/jbe/cl store, no reload; refute inert/homed frame shift. Same length/test/store. */ /* B20R102: named register length for the truncation test (orig 976+table, strlen scan eax/sub eax,edx/cmp eax,0x3ff/jbe 0x49036 at 0x49029, store cl zero at [ebx+0x3fe]; anonymous strlen>1023 in every prior dose, a register claimant born at the scan may keep the length in eax and the zero byte in cl for the store, trimming excess; confirm size toward 976+table with cmp eax,0x3ff/jbe and cl store, refute inert/homed). Same length/test. */
                    strlen(pNewStr);
                if (1023 < lenNew43) /* R154: reversed-operand truncation test (orig 976+table size-equal; orig cmp eax,0x3ff/jbe 0x491029-2e, strlen length transient in eax, mov byte [ebx+0x3fe],cl fallthrough; lenNew43 claimant toggles R102/R104/R113/R152 only, operand order of the bound test never flipped). Confirm=size stays 976+table, diff drops at cmp/jbe seating; refute=inert identical bytes or cmp/jb form regresses. Same test/store. */
                    pNewStr[1022] = pNewStr[lenNew43]; /* R104: NUL-copy truncation store; confirm mov byte [ebx+0x3fe],cl reusing strlen-scan zero, size toward 976+table; refute inert imm store or extra byte load */
                ConVar->m_8 = pNewStr;
                goto change43b;
            }
            Helper00491FA0_43b(g_sz004BF448_43b, szCmd,
                               (char *)ConVar->m_8,
                               bReadOnly ? g_sz004BF49C_43b
                                                 : g_sz004B6404_43b);
            return;
        }
        }
        return;
    change43b:
        {
            void (*const fn43)() = ConVar->m_c; /* R153: plain-const fn43, register dropped (orig 976+table, mov edi,[edi+0xc]/test edi,edi/jz/call edi 0x490e30-3b, fn reuses ConVar edi seat in place, no home; plain pre-R82/register R82/register-const R112, plain-const never, cf. lenNew43 R152). Confirm=size stays 976+table, in-place edi load/test/call, diff drops; refute=inert or fn43 homed/extra copy. Same call. */ /* B20R112: const register fn43 (orig mov edi,[edi+0xc]/test edi,edi/jz exit/call edi 0x490e30, callback reuses ConVar edi seat in place, never reseated/homed; fn43 plain register since R82 through flags43/type43/old43/cmd43 doses, never const-qualified). Confirm: size toward 976+table with in-place edi load/test/call; refute: inert or fn43 homed/extra copy. Same pointer/call. */ /* B20R82:
               register fn43 in shared change tail (asm mov
               edi,[edi+0xc]/test edi,edi/jz exit/call edi -- fn
               reuses ConVar's edi seat in place, no home slot;
               fn43 plain since B20R6, register doses tried on
               szCmd/cmd/ConVar/szVal/bReadOnly/pNewStr/szRest/
               pEnd43/flags43, never fn43). Claimant born at the
               tail may seat fn43=edi as orig. Same call. */
            if (fn43)
                fn43();
        }
        return;
    }
    /* R139: plain tail field chains (pNetGame->pFilterScripts
       ->OnPlayerCommandText(pExecLine); pNetGame->pGameMode
       checked then called) replacing pLine/fs/gm claimant
       copies R122/R123/R136; orig edi=[ebp+8] once, global
       reloaded/tested between calls 0x49106e-90, obj
       976+table size-equal. Direct chains may pin single
       param load + global reload. Confirm size stays
       976+table diff drops; refute inert/second reload.
       Same pointer/calls/order. */ /* R136: pointer-const tail pLine, register kept (orig 976+table obj 976+table size-equal, tail mov edi,[ebp+8] 0x490873 push edi 0x490879 and 0x49088f global reloaded/tested between 0x490883-8d; pLine43 pointee-const only since R87, neighbours fs43/gm43 pointer-const R122/R123 entry pLineIn43 pointer-const R135, pLine itself never pointer-const never reseated; write-once claimant may pin single [ebp+8] load into edi across both calls. Confirm size stays 976+table single load two push edi diff drops; refute inert second reload or extra home. Same pointer/calls, param unchanged. */ /* B20R87:
       register tail copy of pExecLine (asm 0x491073 mov
       edi,[ebp+8] before the 0x46b8b0 call, push edi at
       0x491079 and again 0x49108f for 0x46e5a0, global
       reloaded/tested between at 0x491083-8d; bare parameter
       passed twice in every prior dose, claimant never tried
       on this copy). Born at the tail it may seat edi across
       both calls as orig, dropping the second param reload.
       Same pointer/calls, not mangled; confirm = single
       [ebp+8] load to edi + two push edi, size toward
       976+table; refute = inert or extra callee-save. */
 /* B20R122: const tail fs43 (orig 976+table, mov ecx,[0x4fc438]/mov ecx,[ecx+4] no null test; named R109 register plain const never). Confirm toward 976+table; refute inert. */ /* R109: named fs43 claimant (orig mov eax,[0x4fc438]/mov ecx,[eax+4]/push edi/call 0x46b8b0 0x49106e, no null test; gm side named gm43 R103, fs side always field-chain). Confirm size toward 976+table single ecx load, refute inert or fs43 homed. Same pointer/call/order. */
        if (g_004FC438_43b->m_4->Method0046B8B0(pExecLine))
            return;
 /* B20R123: const gm43, register kept (orig 976+table, mov ecx,[0x4fc438]/mov ecx,[ecx]/test ecx,ecx/jz/push edi/call 0x46e5a0 at 0x491083-90, single load never homed/reseated; fs43 const R122, gm43 register plain since R103, const never). Write-once claimant may pin single ecx load/test schedule. Confirm: size toward 976+table with one global reload after fs call; refute: inert or gm43 homed/extra copy. Same pointer/call/order. */ /* B20R103: named gm43 born between the fs and gm tail calls (orig 976+table, fs call 0x49107a, then mov ecx,[0x4fc438]/mov ecx,[ecx] 0x491083-89 reload+null test, push edi, gm call 0x491090; field-form double load in every prior dose, a claimant born at orig's reload point may seat the single ecx load/test and trim excess; confirm size toward 976+table with one global reload after fs call, refute inert/gm43 homed). Same pointer/calls/order. */
    if (!g_004FC438_43b->m_0) /* R148: gm-null guard split to early return (orig mov ecx,[0x4fc438]/mov ecx,[ecx]/test ecx,ecx/jz 0x4910a7 exit 0x491083-8d, push edi/call 0x46e5a0, test eax/jnz exit, printf only on gm present + call false; && form fell through to printf on gm null, guard polarity never split in any prior dose). Confirm 976+table jz-exit/jnz-exit/printf fallthrough; refute inert or size moves. Same calls/order, printf reachability now orig. */
        return;
    if (g_004FC438_43b->m_0->Method0046E5A0(pExecLine))
        return;
    Helper00491FA0_43b(g_sz004BF424_43b, szCmd);
}

// ---- 0x004913e0 (_Tree::_Insert) ----
struct CUnk004913E0 {
    MAP43B_FIELDS;
    CNode43b *Method004910C0(CNode43b *left, CNode43b *parent,
                             CNode43b *right, CPair43b *value,
                             int isnil);          // _Buynode
    void Method00490420(CNode43b *node);          // _Lrotate
    void Method00490480(CNode43b *node);          // _Rrotate
    CIter43b Method004913E0(unsigned char left, CNode43b *parent,
                            CPair43b *value);
};

CIter43b CUnk004913E0::Method004913E0(unsigned char left,
                                      CNode43b *parent, CPair43b *value)
{
    if (m_8 >= 0x7fffffe)
        throw std::length_error("map/set<T> too long");
    CNode43b *newnode = Method004910C0(m_4, parent, m_4, value, 0);
    ++m_8;
    if (parent == m_4) {
        m_4->m_4 = newnode;
        m_4->m_0 = newnode;
        m_4->m_8 = newnode;
    } else if (left) {
        parent->m_0 = newnode;
        if (parent == m_4->m_0)
            m_4->m_0 = newnode;
    } else {
        parent->m_8 = newnode;
        if (parent == m_4->m_8)
            m_4->m_8 = newnode;
    }
    for (CNode43b *node = newnode; node->m_4->m_2c == 0; ) {
        if (node->m_4 == node->m_4->m_4->m_0) {
            CNode43b *y = node->m_4->m_4->m_8;
            if (y->m_2c == 0) {
                node->m_4->m_2c = 1;
                y->m_2c = 1;
                node->m_4->m_4->m_2c = 0;
                node = node->m_4->m_4;
            } else {
                if (node == node->m_4->m_8) {
                    node = node->m_4;
                    Method00490420(node);
                }
                node->m_4->m_2c = 1;
                node->m_4->m_4->m_2c = 0;
                Method00490480(node->m_4->m_4);
            }
        } else {
            CNode43b *y = node->m_4->m_4->m_0;
            if (y->m_2c == 0) {
                node->m_4->m_2c = 1;
                y->m_2c = 1;
                node->m_4->m_4->m_2c = 0;
                node = node->m_4->m_4;
            } else {
                if (node == node->m_4->m_0) {
                    node = node->m_4;
                    Method00490480(node);
                }
                node->m_4->m_2c = 1;
                node->m_4->m_4->m_2c = 0;
                Method00490420(node->m_4->m_4);
            }
        }
    }
    m_4->m_4->m_2c = 1;
    return CIter43b(newnode);
}

// ---- 0x00491590 (_Tree::_Erase) ----
struct CUnk00491590 {
    MAP43B_FIELDS;
    void Method00490420(CNode43b *node);          // _Lrotate
    void Method00490480(CNode43b *node);          // _Rrotate
    CIter43b Method00491590(CIter43b where);
};

extern CNode43b *Helper004902C0_43b(CNode43b *node); // _Min
extern CNode43b *Helper004902A0_43b(CNode43b *node); // _Max

// Batch 18 R11: iterator param by value (orig eax =
// node from the param slot, lea ecx,hidden return
// slot at the increment, frame 0x48; node-pointer
// param kept a local it plus copy-out, obj +19).
// Mangling changes: coordinator update units.csv.
CIter43b CUnk00491590::Method00491590(CIter43b where)
{
    // Batch 18 R14: register node (orig
    // node=ebp, this=ebx homed; plain node,
    // obj +19).
    // B19R9: plain node (orig node=ebp frame
    // 48; register node frame 4c obj +15).
    register CNode43b *node = where.m_0; // B19R14: register node in y-before-it context (orig node=ebp this=ebx frame 0x48; plain node obj +15 frame 0x4c, register dose untried with this decl order)
    // Batch 18 R5: it declared before the isnil throw
    // check (orig it is the hidden return slot at
    // esp+0x6c incremented in place, node=ebp, this=ebx
    // homed; decl after the check kept a local it plus
    // copy-out, obj +19).
    // Batch 18 R6: x/xparent/y declared before it, it
    // still before the throw check (orig it is the hidden
    // return slot, frame 0x48; it-first kept a local it
    // plus copy-out, obj +19).
    // Batch 18 R8: default it, assigned from node
    // (orig it is the hidden return slot incremented
    // in place, node=ebp, this=ebx homed; direct-init
    // kept a local it plus copy-out, obj +19).
    // Batch 18 R9: it direct-init first, x/xparent/y
    // declared after the increment below (orig it is
    // the hidden return slot, frame 0x48; x-first
    // decls kept a local it plus copy-out, obj +19).
    // Batch 18 R10: it declared after the throw check,
    // test via node (orig eax=node isnil test first,
    // lea ecx,hidden return slot only at the increment,
    // frame 0x48; it-first direct-init, obj +19).
    if (node->m_2d)
        throw std::out_of_range("invalid map/set<T> iterator");
    // Batch 19 R1: where param is the result iterator
    // (orig lea ecx,where slot incremented in place,
    // tail copies it to the hidden return slot; local
    // it copy + copy-out, obj +19).
    // Batch 18 R13: it reference alias REVERTED
    // (regressed 755 to 764, orig 736; local copy
    // it + copy-out was the 755 form).
    // Batch 17 R4: y first, iterator copy-init (orig this=ebx,
    // node=ebp, frame 0x48; R3 it-first gave node=ebx, 0x4c).
    // Batch 17 R5: x/xparent declared before y/it (orig
    // this=ebx homed, frame 0x48; R4 y/it-first gave
    // node=ebx, frame 0x4c).
    // Batch 17 R6: y/it first again (R5 x-first 764 vs R4
    // 755, orig 736) with x/xparent declared after the
    // iterator increment (orig node=ebp, this=ebx homed
    // esp+0x8, x=edi, xparent=esi).
    // Batch 17 R7: iterator declared before y (orig it is
    // the hidden return slot, incremented in place at
    // esp+0x6c; node=ebp, this=ebx homed) + byte color swap
    // below (orig mov dl/al byte swap, int color widened).
    // Batch 17 R9: copy-init it with x/xparent declared
    // before y (orig it is the hidden return slot at
    // esp+0x6c incremented in place, frame 0x48, this=ebx,
    // node=ebp; R8 direct-init + return it still local
    // it at esp+0x14, frame 0x4c, node=ebx, +19).
    // Batch 18 R1: implicit-conversion init (orig it is
    // the hidden return slot incremented in place, frame
    // 0x48; copy-init kept a local it + copy-out, +19).
    // Batch 18 R2: y declared before it (orig it is the
    // hidden return slot, node=ebp, this=ebx homed).
    // Batch 18 R3: it/x/xparent declared before y (orig
    // it is the hidden return slot incremented in place,
    // node=ebp, this=ebx homed; y-first kept a local it
    // plus copy-out, +19).
    // Batch 18 R4: direct-init it, y assigned after the
    // increment (orig it is the hidden return slot at
    // esp+0x6c incremented in place, node=ebp, x=edi,
    // xparent=esi; copy-init kept a local it, obj +19).
    // Batch 19 R2: local it copy restored (where-
    // increment moved obj +19 to +28, away) with
    // register x/xparent/y below (orig x=edi,
    // xparent=esi, node=ebp).
    // B19R6: head cached in a local (orig this=ebx
    // homed, head reloaded via [ebx+4] at root
    // checks/loop; field form obj +15, cached
    // head may drop reloads toward orig).
    // B19R7: head cache reverted to m_4 field form
    // (cached head regressed obj +15 to +34) +
    // register x below (orig x=edi; plain trio
    // was +15, single register dose may trim).
    // B19R10: where incremented in place, returned
    // below (orig lea ecx,where slot ++ in place,
    // node=ebp x=edi frame 0x48; local it copy +
    // copy-out frame 0x4c obj +15; where-inc alone
    // was +28 with register node, plain node now)
    // B19R11: local it copy restored (where-inc
    // in R10 regressed obj +15 to +24; local it
    // + plain xparent combo untried, orig it
    // incremented in place node=ebp frame 0x48)
    // B19R12: y declared before it, x/xparent after
    // the increment (orig this=ebx, node=ebp, x=edi,
    // xparent=esi, frame 0x48; it-first plain node
    // seated node=ebx, this homed, frame 0x4c, obj
    // +15 -- decl order may reseat the rotation)
    CNode43b *y = node; // B20R4: plain y in explicit-return-ctor context (explicit ctor inert obj +15; orig frame 0x48 node=ebp this=ebx, y slot may absorb copy-out and trim frame)
    CIter43b it = where;
    it.Method00490340();
    // B19R4: plain x/xparent/y (orig x=edi,
    // xparent=esi, node=ebp; register trio +
    // explicit return ctor inert at obj +19).
    // B19R8: plain x + register xparent (R7
    // register x inert obj +15; orig x=edi,
    // xparent=esi -- dose moved to xparent).
    CNode43b *x;
    CNode43b *xparent; // B19R10: plain xparent (register dose inert obj +15)
    // B19R12: y decl moved before it (see above)
    if (y->m_0->m_2d) {
        x = y->m_8;
    } else if (y->m_8->m_2d) {
        x = y->m_0;
    } else {
        y = it.m_0; // B19R11: y via local it (see it decl above)
        x = y->m_8;
    }
    if (y != node) {
        node->m_0->m_4 = y;
        y->m_0 = node->m_0;
        if (y == node->m_8) {
            xparent = y;
        } else {
            xparent = y->m_4;
            if (!x->m_2d)
                x->m_4 = xparent;
            xparent->m_0 = x;
            y->m_8 = node->m_8;
            node->m_8->m_4 = y;
        }
        if (m_4->m_4 == node)
            m_4->m_4 = y;
        else if (node->m_4->m_0 == node)
            node->m_4->m_0 = y;
        else
            node->m_4->m_8 = y;
        y->m_4 = node->m_4;
        unsigned char color = node->m_2c;
        node->m_2c = y->m_2c;
        y->m_2c = color;
        y = node;
    } else {
        xparent = y->m_4;
        if (!x->m_2d)
            x->m_4 = xparent;
        if (m_4->m_4 == node)
            m_4->m_4 = x;
        else if (node->m_4->m_0 == node)
            node->m_4->m_0 = x;
        else
            node->m_4->m_8 = x;
        if (m_4->m_0 == node)
            m_4->m_0 = x->m_2d ? xparent : Helper004902C0_43b(x);
        if (m_4->m_8 == node)
            m_4->m_8 = x->m_2d ? xparent : Helper004902A0_43b(x);
    }
    if (y->m_2c == 1) {
        for (; x != m_4->m_4 && x->m_2c == 1; xparent = x->m_4) {
            if (x == xparent->m_0) {
                CNode43b *w = xparent->m_8;
                if (w->m_2c == 0) {
                    w->m_2c = 1;
                    xparent->m_2c = 0;
                    Method00490420(xparent);
                    w = xparent->m_8;
                }
                if (w->m_2d) {
                    x = xparent;
                } else if (w->m_0->m_2c == 1 && w->m_8->m_2c == 1) {
                    w->m_2c = 0;
                    x = xparent;
                } else {
                    if (w->m_8->m_2c == 1) {
                        w->m_0->m_2c = 1;
                        w->m_2c = 0;
                        Method00490480(w);
                        w = xparent->m_8;
                    }
                    w->m_2c = xparent->m_2c;
                    xparent->m_2c = 1;
                    w->m_8->m_2c = 1;
                    Method00490420(xparent);
                    break;
                }
            } else {
                CNode43b *w = xparent->m_0;
                if (w->m_2c == 0) {
                    w->m_2c = 1;
                    xparent->m_2c = 0;
                    Method00490480(xparent);
                    w = xparent->m_0;
                }
                if (w->m_2d) {
                    x = xparent;
                } else if (w->m_8->m_2c == 1 && w->m_0->m_2c == 1) {
                    w->m_2c = 0;
                    x = xparent;
                } else {
                    if (w->m_0->m_2c == 1) {
                        w->m_8->m_2c = 1;
                        w->m_2c = 0;
                        Method00490420(w);
                        w = xparent->m_0;
                    }
                    w->m_2c = xparent->m_2c;
                    xparent->m_2c = 1;
                    w->m_0->m_2c = 1;
                    Method00490480(xparent);
                    break;
                }
            }
        }
        x->m_2c = 1;
    }
    if (node->m_c.m_18 >= 0x10)
        Helper004A1368_43b(node->m_c.m_ptr);
    node->m_c.m_18 = 0xf;
    node->m_c.m_14 = 0;
    node->m_c.m_buf[0] = '\0';
    Helper004A1368_43b(node);
    // B19R5: unconditional --m_8 (Dinkumware
    // _Erase decrements _Mysize unguarded; the
    // m_8>0 guard was never in upstream shape,
    // obj +19, dropping it trims the test/jump).
    --m_8;
    // B19R3: explicit iterator construction on
    // return (orig tail copies the incremented
    // where slot to the hidden return slot, no
    // local-it copy-out chain; return it kept a
    // local it plus copy-out, obj +19).
    return CIter43b(it.m_0); // B20R3: explicit return ctor (register y inert obj +15; orig tail copies incremented slot to hidden return, ctor form may drop local-it copy-out chain)
}

// ---- 0x00491870 (map::insert) ----
struct CUnk00491870 {
    MAP43B_FIELDS;
    CIter43b Method004913E0(unsigned char left, CNode43b *parent,
                            CPair43b *value);     // _Insert
    CPairRet43b Method00491870(CPair43b *value);
};

struct CDec43b {
    CNode43b *m_0;
    void Method004902E0();
};

// Batch 17 R7: back to hand-rolled Compare43b (R5/R6 real
// std::string::compare cast went -17 -> -33, the cast form
// does not inline like orig; orig compare is inlined with
// value size homed at esp+0x1c and esp+0x18, repe cmpsb).
CPairRet43b CUnk00491870::Method00491870(CPair43b *value)
{
    // Batch 17 R4: p first, addleft unsigned char (orig frame
    // 0x14, x=ebp, value=edi, this homed, addleft byte slot;
    // R3 bool+x-first gave frame 0x10, this in esi).
    // Batch 17 R6: value size cached in a local before the
    // loop (orig homed esp+0x1c and esp+0x18, x=ebp,
    // y=ebx, value=edi, this homed esp+0x14).
    // Batch 18 R2: volatile vsize (orig homed at both
    // esp+0x1c and esp+0x18, frame 0x14).
    // Batch 18 R3: plain vsize + vsize2 copy as the
    // compare count (orig vsize homed at esp+0x1c and
    // esp+0x18, frame 0x14; volatile vsize reloaded
    // value->m_14 per iteration, obj -18).
    // B19R9: p declared first (orig frame 14
    // x=ebp y=ebx value=edi this homed; p last
    // frame 10 this=esi obj -8).
    // B19R10: x/y plain declared first, addleft in
    // CByte slot, then p/vsize (orig x=ebp y=ebx
    // value=edi addleft byte esp+0x10 frame 0x14;
    // p-first register x/y frame 0x10 obj -8)
    // B19R11: p-first decls, register x, plain y,
    // uchar addleft (R10 x/y-first + CByte slot
    // regressed obj -8 to -23 frame 0x18; orig
    // frame 0x14 x=ebp y=ebx value=edi)
    // B19R12: addleft/vsize2/vsize/y declared before
    // x (orig frame 0x14, addleft esp+0x10, this
    // homed +0x14, vsize2 +0x18, vsize +0x1c, y
    // +0x20, x=ebp, value=edi; p-first decls frame
    // 0x10, this=esi, x=edx, obj -44)
    struct { unsigned char m_0; char _pad[3]; } addleftS;
    volatile unsigned int vsize2; // B20R1: volatile vsize2 too (volatile vsize alone +4, obj -30; orig both copies homed esp+0x18/0x1c, second homed copy reloads at num)
    volatile unsigned int vsize; // B19R14: volatile vsize (orig vsize homed esp+0x1c and esp+0x18, obj -34; volatile vsize2 was inert, vsize reloads at num/final compare are the untried dose)
    CNode43b *y = m_4;
    CIter43b p;
    register CNode43b *x = m_4->m_4;
    // Batch 18 R5: vsize2 assigned inside the loop
    // (orig vsize homed esp+0x1c, count copy esp+0x18
    // reloaded per iteration, loaded only after the
    // isnil test; both copies set before the loop,
    // obj -8).
    // B19R6: volatile vsize2 (volatile num moved
    // obj -8 to +15, reverted below; orig vsize
    // homed esp+0x1c/esp+0x18, count copy reloaded
    // per iteration -- volatile vsize2 is that
    // dose at the right slot, expect ~+8).
    // B19R12: vsize2 decl moved above (see decl
    // order note; plain vsize2 form kept)
    // Batch 17 R9: second vsize local + p declared after
    // addleft, receiver reverted below (orig vsize homed
    // at esp+0x1c and esp+0x18, frame 0x14, x=ebp, y=ebx,
    // value=edi; R8 node-receiver swap -37, frame 0x10).
    // Batch 18 R1: no vsize2 (the compare _Num local is the
    // second homed copy in orig).
    // Batch 18 R13: register x (orig x=ebp,
    // y=ebx, value=edi, this homed; plain x,
    // obj -5).
    addleftS.m_0 = 1;
    // B19R3: pre-test + do-while rotation, vsize
    // loaded once after the isnil test (orig isnil
    // jnz out, vsize homed esp+0x1c/esp+0x18 once,
    // back edge reloads ecx from esp+0x18 only;
    // while-form reloads value size per iteration,
    // obj -7).
    if (!x->m_2d) {
        // B19R12: vsize/vsize2 loaded separately from
        // the value size (orig both copies homed
        // esp+0x1c/esp+0x18, num=min(vsize2,vsize)
        // cmp; vsize2=vsize copy CSE'd to one copy,
        // obj -44 -- separate loads may home both)
        vsize = value->m_0.m_14;
        vsize2 = value->m_0.m_14;
    do {
        y = x;
        // Batch 17 R8: node string is the compare receiver
        // (orig node capacity/size loaded first, x=ebp,
        // y=ebx, value=edi, vsize homed twice, frame 0x14;
        // obj value-first compare, frame 0x10, -37).
        // Batch 18 R4: node size cached in nsize (orig
        // ebx=[node+0x20] size, edx=vsize homed twice,
        // frame 0x14; obj -8).
        // Batch 18 R9: volatile nsize (orig node size
        // homed/reloaded in the compare, frame 0x14;
        // plain nsize, obj -27).
        // Batch 18 R10: plain nsize + num from the two
        // homed vsize copies below (orig ebx=node size,
        // ecx=vsize2/edx=vsize homed esp+0x18/0x1c,
        // num=min(ecx,edx); volatile nsize + value-size
        // reload in num, obj -15).
        unsigned int nsize = x->m_c.m_14; // B20R4: plain nsize (upstream num inert obj -30; orig _Num homed from vsize/nsize, plain nsize may home and add compare reloads)
        // Batch 18 R8: compare expanded inline in the
        // loop (orig inlined compare, vsize homed at
        // esp+0x1c/esp+0x18, repe cmpsb; Compare43b
        // call form, obj -35).
        {
            // B19R6: plain num restored (volatile
            // num overshot obj -8 to +15).
            unsigned int num = // B20R3: upstream num=min(count,mysize) (volatile vsize+vsize2 inert obj -30; orig _Num homed from vsize/nsize, min(vsize2,vsize) form may CSE away the compare body)
                vsize2 < nsize ? vsize2 : nsize;
            // Batch 18 R12: receiver swap REVERTED
            // (swapped form obj -47; value-first was
            // -5) + both c_str pointers cached (orig
            // edi=node c_str, esi=value c_str, repe
            // cmpsb).
            const char *vstr = value->m_0.c_str();
            const char *nstr = x->m_c.c_str();
            // Batch 19 R1: num!=0 guard on the memcmp
            // (orig test edx,edx/jz skips repe cmpsb
            // to the size compare; unguarded memcmp,
            // obj -5).
            // Batch 19 R2: guard reverted (obj -5 to
            // -10, away) + explicit res branches
            // (orig cmp edx,ebx/jnc, xor eax, cmp
            // edx,ebx/setnz al; ternary form).
            // B19R4: res=0 + num guard (orig test
            // edx,edx/jz skips repe cmpsb to the
            // size compare, xor eax res; unguarded
            // memcmp + rotation inert at obj -7).
            // B19R7: volatile res (volatile vsize2
            // inert obj -8 to -10, volatile num
            // overshot to +15; volatile res slot
            // stores/reloads across the compare
            // branches are the mid dose, ~+10).
            // B19R8: plain res (volatile res
            // overshot obj -10 to +22) + register
            // nsize above as the small new dose.
            int res = 0;
            if (num != 0)
                res = memcmp(vstr, nstr,
                             num < vsize ? num : vsize);
            if (res == 0) {
                if (num < vsize)
                    res = -1;
                else if (num != vsize)
                    res = 1;
            }
            addleftS.m_0 = res < 0;
        }
        x = addleftS.m_0 ? x->m_0 : x->m_8;
    } while (!x->m_2d);
    }
    p.m_0 = y;
    if (addleftS.m_0) {
        if (y == m_4->m_0)
            return CPairRet43b(Method004913E0(1, y, value), 1);
        // --p, out-of-line decrement copy at 0x004902e0
        ((CDec43b *)&p)->Method004902E0();
    }
    if (p.m_0->m_c.Method004903A0(0, p.m_0->m_c.m_14,
                                  value->m_0.c_str(),
                                  vsize) < 0)
        return CPairRet43b(Method004913E0(addleftS.m_0, y, value), 1);
    return CPairRet43b(p, 0);
}
// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 43 part 3: CNetGame constructor / init / shutdown / restart,
// ban-list load, weapon-name switch, sync packet handlers and a
// per-player object packet builder (0x00492f60-0x00494fd0).
// Class names are placeholders encoding the function address.
#include <string.h>
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcat)

// ---- shared types (suffix 43c) ----
struct CPacket43c {
    unsigned short m_0;
    char _pad[6];
    int m_8;
    int m_c;
    char *m_10;
};

struct CBit43c {
    char _pad[0x114];
    CBit43c();                                            // 0x0044d8a0
    CBit43c(char *data, unsigned int len, unsigned char copy); // 0x0044d930
    ~CBit43c();                                           // 0x0044d9b0
    void Write(char *data, int bits, int a);             // 0x0044df40
    void Write2(char *data, int len);                     // 0x0044dff0
    unsigned char ReadBits(char *dst, int bits, int a);   // 0x0044da70
    unsigned char Read(char *dst, int bytes);             // 0x0044de00
};

struct CRak43c {
    virtual void V0();
    virtual unsigned char V1(int maxPlayers, int a, int b, int port,
                             char *bind);                 // Start
    virtual void V2();
    virtual void V3();
    virtual void V4(char *password);                      // SetPassword
    virtual void V5();
    virtual void V6(int a, int b);                        // Shutdown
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
    virtual void V32();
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
    virtual void V58();
    virtual void V59();
    virtual void V60(char *ip, int a);                    // AddToBanList
    virtual void V61();
    virtual void V62();                                   // ClearBanList
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual unsigned char V66(int a);                     // SetMTU-ish
};

#pragma pack(push, 1)
struct CPlayer43c {
    char _pad[0x2d55];
    int m_2d55;
    void Method00487040(char *buf, int a);
    void Method004872A0(char *buf, int a);
};
#pragma pack(pop)

struct CPlayerPool43c {
    int m_0[1000];
    char _pad[0x1394 - 1000 * 4];
    int m_1394[1000];
    int m_2334[1000];
    char _pad2[0x24de4 - (0x2334 + 1000 * 4)];
    int m_24de4[1000];
    CPlayer43c *m_25d84[1000];
    char _pad3[0x30d50 - (0x25d84 + 1000 * 4)];
    int m_30d50;
    char _pad4[0x30d58 - 0x30d54];
    CPlayerPool43c();                                     // 0x00465cb0
    ~CPlayerPool43c();                                    // 0x00466b60
    int Method00463DA0(unsigned short id);
    void Method00465F60();
    CPlayer43c *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};

struct CVehiclePool43c {
    char _pad[0x2014];
    void *m_2014[2000];
    void *m_3f54[2000];
    char _pad2[0x5e98 - (0x3f54 + 2000 * 4)];
    CVehiclePool43c();                                    // 0x004674f0
    ~CVehiclePool43c();                                   // 0x00467c00
    int Method00467690();
};

struct CGameMode43c {
    char _pad[0x6e];
    CGameMode43c();                                       // 0x0046da80
    ~CGameMode43c();                                      // 0x0046f900
    int Method0046EB60(int id);
    void Method0046F910(void *a);
};

struct CFilterScripts43c {
    char _pad[0x1034];
    CFilterScripts43c();                                  // 0x0046a990
    ~CFilterScripts43c();                                 // 0x0046d240
    int Method0046BF30(int id);
};

// Pool/object types whose only known shape is size + ctor/dtor.
// m_10/m_24/m_38 have no destructor (plain operator delete in the
// shutdown paths); the m_10 ctor is throw() -- its new-expression in
// 0x004935f0 carries no EH state, unlike every sibling allocation.
struct CObj1043c {
    char _pad[0x1c004];
    CObj1043c() throw();                                  // 0x00493310
};
struct CObj1443c {
    char _pad[0xf481c0];
    CObj1443c();                                          // 0x00465320
    ~CObj1443c();                                         // 0x00465820
};
struct CObj1843c {
    char _pad[0x7e8];
    CObj1843c();                                          // 0x00465160
    ~CObj1843c();                                         // 0x004652b0
};
struct CObj1C43c {
    char _pad[0x1fa000];
    CObj1C43c();                                          // 0x00466b80
    ~CObj1C43c();                                         // 0x00466bb0
};
struct CObj2043c {
    char _pad[0x9400];
    CObj2043c();                                          // 0x00463de0
    ~CObj2043c();                                         // 0x00464510
};
struct CObj2443c {
    char _pad[0x5000];
    CObj2443c();                                          // 0x00464950
};
struct CObj2843c {
    char _pad[0x2ee4];
    CObj2843c();                                          // 0x004645a0
    ~CObj2843c();                                         // 0x00464930
};
struct CObj3843c {
    char _pad[0x320];
    CObj3843c();                                          // 0x00481380
    // no destructor: shutdown is plain operator delete
};
struct CObj3C43c {
    char _pad[0x10];
    CObj3C43c();                                          // 0x00483580
    ~CObj3C43c();                                         // 0x00483490
};

struct CConsole43c {
    int Method00490C80(const char *name);                 // GetIntVariable
    void Method00490CA0(const char *name, int value);     // SetIntVariable
    char *Method00490BA0(const char *name);               // GetStringVariable
    unsigned char Method00490CC0(const char *name);       // GetBoolVariable
    char *Method00491C40(const char *name, unsigned int flags,
                         char *value, void (*callback)());
};

struct CFile43c {
    char _pad[0xc];
    unsigned char m_c;                                    // _flag low byte
    char _pad2[3];
};

extern void Helper00491FA0(const char *fmt, ...);         // logprintf
extern int Helper0049F4EE(const char *fmt, ...) throw();  // printf
extern int Helper0049F710(char *dst, const char *fmt, ...); // sprintf
extern CFile43c *Helper0049FBE9(const char *name, const char *mode);
extern char *Helper004A233A(char *buf, int size, CFile43c *file);
extern char *Helper004A2246(char *str, const char *delim); // strtok
extern int Helper0049FC48(CFile43c *file);                // fclose
extern CRak43c *Helper0044FA40();                         // GetRakPeerInterface
extern void Helper0049D510(void *rak);
extern int Helper0044E910();
extern void Helper0046A980(int port);
extern int Helper004A3DF3();                             // getch
extern __declspec(noreturn) void Helper004A2952(int code); // exit
extern void Helper00497CC0(void *rak);
extern void Helper0044FAA0(void *rak);                    // DestroyRakPeerInterface
extern unsigned char Helper0048EDC0(char *p);
extern unsigned char Helper0048ED50(char *p);

extern __declspec(dllimport) unsigned int __stdcall Import004B213C(
    unsigned int size, char *buf);                        // GetCurrentDirectoryA
extern __declspec(dllimport) int __stdcall Import004B2138(
    const char *name, char *value);                       // SetEnvironmentVariableA

extern CConsole43c *g_004FC43C_43c;
extern int g_0051C180_43c;
extern int g_0051C184_43c;
extern int g_004EBD04_43c;
extern int g_004EBD20_43c;
extern char g_0051C080_43c[];
extern char g_sz004BF9B8_43c[];
extern char g_sz004BFF28_43c[];
extern char g_sz004BFA68_43c[];

// CNetGame-shaped placeholder; several fields are unaligned, pack(1).
#define NETGAME43C(name)                                                   \
    struct name {                                                          \
        CGameMode43c *m_0;                                                 \
        CFilterScripts43c *m_4;                                            \
        CPlayerPool43c *m_8;                                               \
        CVehiclePool43c *m_c;                                              \
        CObj1043c *m_10;                                                   \
        CObj1443c *m_14;                                                   \
        CObj1843c *m_18;                                                   \
        CObj1C43c *m_1c;                                                   \
        CObj2043c *m_20;                                                   \
        CObj2443c *m_24;                                                   \
        CObj2843c *m_28;                                                   \
        int m_2c;                                                          \
        int m_30;                                                          \
        int m_34;                                                          \
        CObj3843c *m_38;                                                   \
        CObj3C43c *m_3c;                                                   \
        CRak43c *m_40;                                                     \
        void *m_44;                                                        \
        int m_48;                                                          \
        int m_4c;                                                          \
        int m_50;                                                          \
        int m_54;                                                          \
        unsigned char m_58;                                                \
        unsigned char m_59;                                                \
        unsigned char m_5a;                                                \
        unsigned char m_5b;                                                \
        unsigned char m_5c;                                                \
        unsigned char m_5d;                                                \
        int m_5e;                                                          \
        float m_62;                                                        \
        int m_66;                                                          \
        unsigned char m_6a;                                                \
        unsigned char m_6b;                                                \
        unsigned char m_6c;                                                \
        unsigned char m_6d;                                                \
        float m_6e;                                                        \
        float m_72;                                                        \
        unsigned char m_76;                                                \
        unsigned char m_77;                                                \
        unsigned char m_78;                                                \
        unsigned char m_79;                                                \
        float m_7a;                                                        \
        int m_7e;                                                          \
        int m_82;                                                          \
        int m_86;                                                          \
        void Method004933B0();                                             \
        void *Method004933A0();                                            \
        void Method00493960(const char *rpc, CBit43c *bs, int except,      \
                            int type);                                     \
        int Method00493520(char *name);                                    \
        void Method00494040(unsigned short id);                                       \
        void Method004942B0();

// ---- 0x00492f60 (send object data to player) ----
struct CNetSend43c {
    void Method00493C10(const char *rpc, CBit43c *bs, int id, int type);
};
extern CNetSend43c *g_004FC438_43c;

#pragma pack(push, 1)
struct CEntry00492F60 {
    char m_0[0x20];
    char m_20[0x20];
};

struct CUnk00492F60 {
    unsigned char m_0;
    char m_1[0x20];
    CEntry00492F60 m_21[12];
    char m_321[0x20];
    char m_341[0x20];
    int m_361[1000];
    int m_1301;
    int m_1305[12];
    char _pad[0x1341 - (0x1305 + 12 * 4)];
    int m_1341;
    int m_1345;
    int m_1349;
    int m_134d;
    unsigned char m_1351;
    unsigned char m_1352;
    unsigned char m_1353;
    void Wrap(unsigned short id);
};
#pragma pack(pop)

void CUnk00492F60::Wrap(unsigned short id)
{
    int pid = *(int *)&id;
    if ((unsigned short)pid < 1000) {
        m_361[(unsigned short)pid] = 1;
        CBit43c bs;
        struct {
            CByte43b b;
            int x;
        } v;
        v.b.m_0 = m_0;
        bs.Write((char *)&v.b, 8, 1);
        v.x = m_1351 == 2;
        bs.Write((char *)&v.x, 32, 1);
        bs.Write2(m_1, 0x20);
        v.x = m_1341;
        bs.Write((char *)&v.x, 32, 1);
        v.x = m_1345;
        bs.Write((char *)&v.x, 32, 1);
        v.x = m_1349;
        bs.Write((char *)&v.x, 32, 1);
        if (m_1351 == 2) {
            v.x = m_134d;
            bs.Write((char *)&v.x, 32, 1);
        }
        v.x = m_1301;
        bs.Write((char *)&v.x, 32, 1);
        int *p = m_1305;
        for (int i = 12; i != 0; i--) {
            v.x = *p;
            bs.Write((char *)&v.x, 32, 1);
            p++;
        }
        bs.Write2(m_321, 0x20);
        unsigned char count = m_1352;
        v.b.m_0 = count;
        bs.Write((char *)&v.b, 8, 1);
        if (count > 0) {
            char *e = m_21[0].m_0;
            unsigned int i = count;
            do {
                bs.Write2(e, 0x20);
                e += 0x40;
            } while (--i);
        }
        if (m_1351 == 2) {
            bs.Write2(m_341, 0x20);
            count = m_1353;
            v.b.m_0 = count;
            bs.Write((char *)&v.b, 8, 1);
            if (count > 0) {
                char *e = m_21[0].m_20;
                unsigned int i = count;
                do {
                    bs.Write2(e, 0x20);
                    e += 0x40;
                } while (--i);
            }
        }
        g_004FC438_43c->Method00493C10(g_sz004BF9B8_43c, &bs, pid, 2);
    }
}

// ---- 0x004935f0 (CNetGame::Init-ish: allocate pools, defaults) ----
#pragma pack(push, 1)
NETGAME43C(CUnk004935F0)
    void Wrap(int a);
};
#pragma pack(pop)

void CUnk004935F0::Wrap(int a)
{
    m_86 = 0;
    if (!m_8) {
        m_8 = new CPlayerPool43c;
    } else {
        CPlayerPool43c *pool = m_8;
        memset(pool->m_1394, 0, 1000 * 4);
        memset(pool->m_2334, 0, 1000 * 4);
        memset(pool->m_0, 0, 1000 * 4);
    }
    if (!m_c) {
        m_c = new CVehiclePool43c;
    }
    if (!m_10) {
        m_10 = new CObj1043c;
    }
    if (!m_14) {
        m_14 = new CObj1443c;
    }
    if (!m_18) {
        m_18 = new CObj1843c;
    }
    if (!m_1c) {
        m_1c = new CObj1C43c;
    }
    if (!m_24) {
        m_24 = new CObj2443c;
    }
    if (!m_20) {
        m_20 = new CObj2043c;
    }
    if (!m_28) {
        m_28 = new CObj2843c;
    }
    if (!m_0) {
        m_0 = new CGameMode43c;
    }
    m_7a = m_6e = 10000.0f;
    m_58 = 1;
    m_54 = 1;
    m_77 = 1;
    m_6d = 0;
    m_59 = 12;
    m_5d = 1;
    m_6c = 0;
    m_79 = 0;
    m_72 = 70.0f;
    m_76 = 0;
    m_78 = 0;
    if (a) {
        Method004933B0();
    }
    m_0->Method0046F910(g_0051C080_43c);
    Helper00491FA0(g_sz004BFA68_43c, m_c->Method00467690());
    m_5e = 1;
}

// ---- 0x004942b0 (load samp.ban into RakNet ban list) ----
#pragma pack(push, 1)
NETGAME43C(CUnk004942B0)
    void Wrap();
};
#pragma pack(pop)

void CUnk004942B0::Wrap()
{
    char buf[0x100];
    CFile43c *file;
    m_40->V62();
    file = Helper0049FBE9("samp.ban", "r");
    if (file) {
        while (!(file->m_c & 0x10)) {
            if (Helper004A233A(buf, 0x100, file)) {
                int len = strlen(buf);
                if (len > 0 && buf[len - 1] == '\n') {
                    buf[len - 1] = 0;
                }
                len = strlen(buf);
                if (len > 0 && buf[len - 1] == '\r') {
                    buf[len - 2] = 0;
                }
                char c = buf[0];
                if (c && c != '#') {
                    char *tok = Helper004A2246(buf, " \t");
                    m_40->V60(tok, 0);
                }
            }
        }
        Helper00491FA0("");
        Helper00491FA0("Ban list");
        Helper00491FA0("--------");
        Helper00491FA0(" Loaded: samp.ban");
        Helper00491FA0("");
        Helper0049FC48(file);
    }
}

// ---- 0x00494420 (GetWeaponName; switch jump table sits outside the
// original function size, so this cannot byte-match under the
// current match_check -- see matching-notes batch 9) ----
#pragma pack(push, 1)
NETGAME43C(CUnk00494420)
    const char *Wrap(int weapon);
};
#pragma pack(pop)

const char *CUnk00494420::Wrap(int weapon)
{
    switch (weapon) {
    case 1: return "Brass Knuckles";
    case 2: return "Golf Club";
    case 3: return "Nite Stick";
    case 4: return "Knife";
    case 5: return "Baseball Bat";
    case 6: return "Shovel";
    case 7: return "Pool Cue";
    case 8: return "Katana";
    case 9: return "Chainsaw";
    case 10:
    case 11: return "Dildo";
    case 12:
    case 13: return "Vibrator";
    case 14: return "Flowers";
    case 15: return "Cane";
    case 16: return "Grenade";
    case 17: return "Teargas";
    case 18: return "Molotov Cocktail";
    case 22: return "Colt 45";
    case 23: return "Silenced Pistol";
    case 24: return "Desert Eagle";
    case 25: return "Shotgun";
    case 26: return "Sawn-off Shotgun";
    case 27: return "Combat Shotgun";
    case 28: return "UZI";
    case 29: return "MP5";
    case 30: return "AK47";
    case 31: return "M4";
    case 32: return "TEC9";
    case 33: return "Rifle";
    case 34: return "Sniper Rifle";
    case 35: return "Rocket Launcher";
    case 36: return "Heat Seaker";
    case 37: return "Flamethrower";
    case 38: return "Minigun";
    case 39: return "Satchel Explosives";
    case 40: return "Bomb";
    case 41: return "Spray Can";
    case 42: return "Fire Extinguisher";
    case 43: return "Camera";
    case 44: return "Night Vision";
    case 45: return "Thermal Goggles";
    case 46: return "Parachute";
    case 49: return "Vehicle";
    case 53: return "Drowned";
    case 54: return "Splat";
    default: return "";
    }
}

// ---- 0x004946b0 (CNetGame constructor) ----
#pragma pack(push, 1)
NETGAME43C(CUnk004946B0)
    CUnk004946B0();
};
#pragma pack(pop)

CUnk004946B0::CUnk004946B0()
{
    char buf[0x200];
    char buf2[0x100];
    int lanmode;
    char *bind;
    m_8 = 0;
    m_c = 0;
    m_0 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_77 = 1;
    m_24 = 0;
    m_20 = 0;
    m_28 = 0;
    m_50 = 0;
    m_6b = 1;
    // Batch 17 R9: float-pun store (orig c705 immediate
    // [0x51c180],0; plain/volatile/operator=/memset all
    // used ebx==0, -4 exactly -- float const store has
    // no zero-register form).
    *(float *)&g_0051C180_43c = 0.0f;
    m_5a = 0;
    m_59 = 12;
    m_5d = 1;
    m_5b = 1;
    m_62 = 0.008f;
    m_66 = 0;
    m_6a = 0;
    m_7e = 0;
    m_82 = 0;
    m_6c = 0;
    m_6e = 10000.0f;
    m_79 = 0;
    m_7a = 10000.0f;
    m_72 = 70.0f;
    m_76 = 0;
    m_5c = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_3c = new CObj3C43c;
    m_38 = new CObj3843c;
    if (g_004FC43C_43c->Method00490C80("maxplayers") > 1000) {
        g_004FC43C_43c->Method00490CA0("maxplayers", 1000);
    }
    bind = g_004FC43C_43c->Method00490BA0("bind");
    if (bind && !bind[0]) {
        bind = 0;
    }
    int port = g_004FC43C_43c->Method00490C80("port");
    int maxplayers = g_004FC43C_43c->Method00490C80("maxplayers");
    lanmode = (unsigned char)g_004FC43C_43c->Method00490CC0("lanmode");
    m_40 = Helper0044FA40();
    Helper0049D510(m_40);
    g_0051C184_43c = Helper0044E910();
    m_44 = Method004933A0();
    m_48 = 0;
    m_4c = 0;
    Helper0046A980(port);
    if (!m_40->V66(g_004EBD20_43c)) {
        Helper00491FA0("Can't set the fucking MTU");
    }
    if (!m_40->V1(maxplayers, 0, g_004EBD04_43c, port, bind)) {
        if (bind) {
            Helper00491FA0("Unable to start server on %s:%d. Port in use?",
                           bind, (unsigned short)port);
        } else {
            Helper00491FA0("Unable to start server on port: %d. Port in use?",
                           (unsigned short)port);
        }
    } else {
        Method004942B0();
        if (!Method00493520(0)) {
            Helper00491FA0("I couldn't load any gamemode scripts. Please "
                           "verify your server.cfg");
            Helper00491FA0("It needs a gamemode0 line at the very least.");
            Helper004A3DF3();
            Helper004A2952(1);
        }
        m_40->V21();
        char *password = g_004FC43C_43c->Method00490BA0("password");
        if (password && password[0]) {
            m_40->V4(password);
        }
        Helper0049F710(buf2, "%02d:%02d", m_59, 0);
        g_004FC43C_43c->Method00491C40("worldtime", 4, buf2, 0);
        if (lanmode) {
            m_50 = 1;
        }
        Import004B213C(0x200, buf);
        int len = strlen(buf);
        if (buf[len - 1] != '\\') {
            buf[len] = '\\';
            buf[len + 1] = 0;
        }
        strcat(buf, "scriptfiles\\");
        Import004B2138("AMXFILE", buf);
        m_4 = new CFilterScripts43c;
        if (bind) {
            Helper0049F4EE("\nStarted server on %s:%d, with maxplayers: %d "
                           "lanmode is %s.\n\n",
                           bind, (unsigned short)port,
                           (unsigned short)maxplayers,
                           lanmode ? "ON" : "OFF");
        } else {
            Helper0049F4EE("\nStarted server on port: %d, with maxplayers: "
                           "%d lanmode is %s.\n\n",
                           (unsigned short)port,
                           (unsigned short)maxplayers,
                           lanmode ? "ON" : "OFF");
        }
        m_5e = 0;
    }
}

// ---- 0x00494ab0 (CNetGame shutdown) ----
#pragma pack(push, 1)
NETGAME43C(CUnk00494AB0)
    void Wrap();
};
#pragma pack(pop)

void CUnk00494AB0::Wrap()
{
    Helper00491FA0("--- Server Shutting Down.");
    if (m_0) { delete m_0; m_0 = 0; }
    if (m_4) { delete m_4; m_4 = 0; }
    if (m_3c) { delete m_3c; m_3c = 0; }
    if (m_38) { delete m_38; m_38 = 0; }
    if (m_20) { delete m_20; m_20 = 0; }
    if (m_c) { delete m_c; m_c = 0; }
    if (m_8) { delete m_8; m_8 = 0; }
    if (m_14) { delete m_14; m_14 = 0; }
    if (m_10) { delete m_10; m_10 = 0; }
    if (m_18) { delete m_18; m_18 = 0; }
    if (m_1c) { delete m_1c; m_1c = 0; }
    if (m_24) { delete m_24; m_24 = 0; }
    if (m_28) { delete m_28; m_28 = 0; }
    m_40->V6(100, 0);
    Helper00497CC0(m_40);
    Helper0044FAA0(m_40);
}

// ---- 0x00494c30 (CNetGame restart: notify, drop pools, reset) ----
#pragma pack(push, 1)
NETGAME43C(CUnk00494C30)
    void Wrap();
};
#pragma pack(pop)

void CUnk00494C30::Wrap()
{
    CBit43c bs;
    Method00493960(g_sz004BFF28_43c, &bs, 0xffff, 2);
    m_8->Method00465F60();
    if (m_0) { delete m_0; m_0 = 0; }
    if (m_c) { delete m_c; m_c = 0; }
    if (m_10) { delete m_10; m_10 = 0; }
    if (m_14) { delete m_14; m_14 = 0; }
    if (m_18) { delete m_18; m_18 = 0; }
    if (m_1c) { delete m_1c; m_1c = 0; }
    if (m_24) { delete m_24; m_24 = 0; }
    if (m_20) { delete m_20; m_20 = 0; }
    if (m_28) { delete m_28; m_28 = 0; }
    // Batch 17 R4: inline operator= wrapper (orig c705 immediate
    // store to the global while member stores use ebx==0; R3
    // memset and volatile both used ebx, -4 bytes).
    // Batch 17 R5: volatile member store (orig c705
    // immediate; R4 operator= still used ebx, -4 bytes).
    // Batch 17 R8: plain global assignment first among the
    // resets (orig c705 immediate [0x51c180],0 then lea
    // ecx,bs then bl byte stores; R7 global-last gave
    // mov [g],ebx after the stores, -4 exactly).
    // Batch 18 R1: volatile-cast global store (orig c705
    // imm store; obj mov [g],ebx, -4 exactly).
    // Batch 18 R2: m_5a store before the volatile global
    // (orig c705 global, lea ecx,bs, bl byte stores --
    // scheduler may sink lea between the two stores).
    // Batch 18 R3: float-pun global store first (orig
    // c705 imm [0x51c180],0, lea ecx,bs, bl byte stores;
    // volatile-cast still used ebx, -4 -- the ctor's
    // float store is the proven imm form).
    *(float *)&g_0051C180_43c = 0.0f;
    m_5a = 0;
    m_59 = 12;
    m_5d = 1;
    m_62 = 0.008f;
    m_66 = 0;
    m_6a = 0;
    m_78 = 0;
    m_5e = 2;
}

// ---- 0x00494dc0 (packet handler: byte + 0x44-byte sync block) ----
#pragma pack(push, 1)
NETGAME43C(CUnk00494DC0)
    void Wrap(CPacket43c *packet);
};
#pragma pack(pop)

#pragma optimize("x", on) /* B20R151: Pentium-Pro scheduling for this Wrap, restored by existing optimize("x",off) after 0x494fd0 Wrap (orig 314, push ebp 0x494e77 first in player block before push 0/lea ecx,buf 0x494e78-7a, pop ebp 0x494ecb; obj 314 exact but ebp save sunk past lea through aggregate R137/nested gate R126/assignment-in-condition fs43 R150; pragma never on this unit, sibling 0x494fd0 R149). Confirm = size stays 314 with push ebp at block entry, diff drops; refute = inert 314 sunk save or size moves off 314. Same code/values. */
void CUnk00494DC0::Wrap(register CPacket43c *packet) /* R108: register+const packet (orig packet=edi write-once across bs/helpers/script, push ebp 0x494e77 before push 0/lea buf; obj 314 ebp save sunk past lea, const packet untried here, cf. 0x495280 R100; confirm 314 push ebp first in block, refute inert. Top-level const, not mangled.) */ /* R81: register packet in register-player/register-gm/register-state/unconditional-gm context (asm packet=edi mov edi,[esp+0x178], player=ebx, gm=ebp push ebp at player-block entry, state=eax pushed to ReadBits; register packet last tried R40 and dropped R73, both before register player R75, guard-spanning register gm R77, self-assign pin R78, unconditional gm load R79 and register state R80). A packet claimant born first may now seat packet=edi ahead of the other three register claimants, leaving ebx/ebp to player/gm. Not mangled, same values. */ /* B20R73: plain packet in plain-player/gm-block-entry context (asm push ebx/esi/edi prologue, packet=edi mov edi,[esp+0x178], player=ebx, gm=ebp push ebp inside block; obj push ebp at +0x1b, player=ebp/gm=ebx). Register packet R40 predates plain player R52 and gm block-entry decl R55 (both inert); packet is the first register claimant in colouring, dropping its hint in current context may let player claim ebx and gm ebp with its push sinking inside the block. Not mangled, same values. */ /* B20R40: register packet in register-player/register-gm/pool-restored context (asm push ebx/esi/edi, packet=edi mov edi,[esp+0x178], player=ebx, gm=ebp push ebp inside block, lea ecx,&bs before jne; obj push ebp at +0x1b, player=ebp). Both-register player+gm R39 inert; packet claimant was last tried R20-era before pool restore/state-after-bs/no-pid43. Seating packet=edi first may leave ebx to player and ebp to gm. Not mangled. */ // B20R20: plain packet param, exact sibling 0x494fd0/0x495140 shape (register packet claimant kept push -1 ahead of mov eax,fs:[0] at +0x0, orig 64 a1 first vs obj 6a ff 64 a1 same size; dropping the claimant may let SEH load hoist first)
{
    // B19R9: natural source order (orig player=
    // pool->Get before bs ctor, mov eax,fs:[0]
    // prolog, state pushed as ReadBits flag,
    // fs/gm/pool field form, packet->m_0 per
    // call; bs-first + pid/fs/gm locals same
    // size, push -1 prolog, ebp player).
    /* B20R18: exact sibling decl shape (0x494fd0/0x495140
       in this TU): plain a, buf, pool, plain player
       init-declared from pool->Get, plain state
       init-declared before bs. CI diff is at +0x0:
       orig 64 a1 (mov eax,fs:[0] SEH load first) vs obj
       6a ff 64 a1 (push -1 first). Prior doses here kept
       register/split state and player claimants declared
       ahead of a/buf (B20R14-R17), which flips SEH
       prologue scheduling; the plain sibling order was
       never restored on top of the nested-if/goto script
       check and register gm below. Removing those early
       claimants should let the fs:[0] load hoist ahead of
       push -1 and seat player=ebx/gm=ebp as orig. */
    register volatile enum EState494DC0 { EState494DC0_1 = 1 } state; /* R156: register+volatile enum state, decl-first/assign-after-ctor kept (orig mov eax,[esi+0x5e]/cmp eax,1 0x494e14, lea ecx,&bs 0x494e25 before jnz, push eax ReadBits arg 0x494e2f, push ebp 0x494e77 first in player block before push 0/lea ecx,buf 0x494e78-7a, pop ebp 0x494ecb; obj 314 exact, ebp save sunk past lea through volatile-b R154/zero-init gm R155; register state only pre-enum R80, volatile+enum only R116, combo never). Confirm=size stays 314, push ebp first in block, diff drops; refute=inert sunk save or size moves off 314. Same value/checks, local register/volatile not mangled. */ /* R116: volatile enum state, decl-first/assign-after-ctor kept (orig mov eax,[esi+0x5e]/cmp eax,1 0x494e14, lea ecx,&bs 0x494e25 before jnz, push eax ReadBits arg, push ebp 0x494e77 block entry; obj 314 ebp save sunk past lea). Enum state R100 non-volatile here, volatile+enum combo only sibling 0x495140 R113; distinct volatile claimant born first may reseat colouring so ebp save pins to block entry. Confirm 314 push ebp before push 0/lea buf, refute inert/overshoot. Same value/checks, not mangled. */ /* B20R100: enum-typed state, decl-first/assign-after-ctor kept (orig mov eax,[esi+0x5e]/cmp eax,1 at 0x494e14, lea ecx,&bs 0x494e25 before jnz, push eax ReadBits arg, push ebp 0x494e77 block entry; obj 314 same size ebp save sunk past lea through volatile aS R99; state plain/register/decl-placement tried, enum typing untried anywhere in unit, distinct-typed claimant may reseat colouring/scheduling so ebp save pins to block entry; confirm obj 314 push ebp before push 0/lea ecx,buf, refute inert sunk save). Same value/checks, not mangled. */ /* R83: state declared first of all locals, plain, assigned after bs ctor below (orig mov eax,[esi+0x5e]/cmp eax,1 then lea ecx,[esp+0x54] &bs BEFORE jnz, push eax as ReadBits arg -- state is a caller-saved eax temp whose claimant precedes bs so &bs materializes ahead of the branch and serves ReadBits/Read/dtor; cf. sibling 0x495280 B20R52 state-decl-first split. Here state was only ever init-declared before bs (R36, flipped SEH prologue) or init-declared after bs plain/register (R37/R80), never split decl-first/assign-after-ctor, and R81 register packet + R82 for-init gm changed claimant order since). Same value/order of load. */
    struct { char _pad137[3]; volatile unsigned char b; char buf[0x44]; } ab137; /* R154: volatile b inside aggregate ab137 (orig lea eax,[esp+0x17]/push eax then mov byte ptr [esp+0x1b],0 0x494e32-37, push ebp 0x494e77 block entry; obj 314 ebp save sunk past lea; b plain since aggregate R137, volatile a only pre-aggregate R97/R99, sibling 0x494fd0 volatile-b-in-aggregate R153); confirm=314, zero store pinned after pushes, push ebp first in block; refute=inert sunk save. Same layout/values. */ /* R137: a and buf homed in one aggregate claimant, buf ref alias below kept (orig a at frame+0xf lea eax,[esp+0x17] after pushes 0x494e32, buf frame+0x10 lea ecx,[esp+0x18] after push ebp/push 0 0x494e7a, bs frame+0x54 lea ecx,[esp+0x54] 0x494e25: a/buf/bs contiguous, no gap; obj 314 = orig 314, ebp save sunk past lea; aS slot struct R99 and bufS struct R101 were always two separate aggregate claimants, never one). Single slot object may reseat frame/lea derivation weight vs gm/player claimants so push ebp pins to block entry 0x494e77. Confirm 314 push ebp before push 0/lea buf, a/buf/bs offsets unchanged; refute inert sunk save or frame shift. Same bytes/values/order. */ /* B20R122: drop volatile aS.b (orig/obj 314, push ebp 0x494e77 block entry vs obj ebp save sunk; volatile since R97/R99, sibling 0x494fd0 plain). Confirm 314 push ebp first; refute inert/zero hoisted. */ /* B20R99: aS slot-offset form, volatile kept (orig a at frame+0xf below buf+0x10, lea eax,[esp+0x17]/mov byte [esp+0x1b],0; volatile a R97, slot form only in siblings); confirm a at +0xf/obj 314, refute inert */ /* B20R97: volatile a (orig 314, state mov eax,[esi+0x5e] 0x494e14, a byte zeroed and address passed to ReadBits then dead; a plain through for-init gm R95 and volatile gm R96, volatile qualifier on a itself untried; confirm: a zero store and ReadBits lea pinned, push ebp gm entry kept; refute: inert, size/seats unchanged). Same values and order, not mangled. */
    register char (&buf)[0x44] = ab137.buf; /* R157: register buf ref alias, aggregate ab137 kept (orig 314 exact, push ebp 0x494e77 first in player block before push 0/lea ecx,buf 0x494e78-7a, buf lea repeated 0x494e43/55/66/7a never held; obj 314 ebp save sunk past lea through fs43 R152/player R153/b R154/gm R155/state R156; buf ref plain since aggregate R137, register hint on the alias claimant never). Confirm size stays 314, push ebp at block entry, diff drops; refute inert sunk save or buf held callee-save/frame shift. Same layout/values. */ /* R137: alias into ab137 above */ /* B20R101: struct-homed buf via ref alias (orig 314, push ebp 0x494e77 first insn player block before push 0/lea ecx,buf 0x494e78-0x494e7a, lea ecx,&bs 0x494e25 before state jnz; obj 314 same size, ebp save sunk past lea through enum state R100/aS R99/volatile gm R96/array-ref bufp91 R94). Buf was always a bare array local in every claimant context; struct homing forces a distinct slot object whose member lea derivation ranks differently in colouring/scheduling (cf. struct-homed probsS R95 in this file), which may pin the shrink-wrapped ebp save to block entry ahead of the buf lea. Confirm: obj 314 push ebp before push 0/lea ecx,buf; refute: inert sunk save or frame/slot shift. Same size/values/uses, not mangled. */
    /* B20R28: pool local dropped, m_8 field form for Get (obj 319 vs orig 314, +5 after register gm R27). Prior axes: pid43 local, 63da0 reload, register player/gm -- pool was always cached in a local claimant used only for this one Get, unlike siblings where it also feeds later checks. Inlining m_8->Get removes that claimant and its slot traffic, trimming toward orig and possibly reseating player/gm. Semantics identical. */
    /* B20R89: dead pool decl deleted outright (orig 314, pool is ecx temp mov ecx,[esi+8] after cmp ax,0x3e8, player=ebx, gm=ebp push/pop in block, lea ecx,&bs before state jnz). R88 switched Get to direct m_8 but left the pool decl in place; its m_8 initializer is a dead claimant and frame slot born before player that may still invert id-then-pool scheduling and block ebp shrink-wrap. Pool dropped R28 only in pid43 context, never deleted atop register packet/player, state-first R83, for-init gm R85, early-return R86, gm-reload R87. Confirm obj 314 with cmp before pool load and push/pop ebp in block; refute inert. Same values. */ /* B20R45: plain pool in plain-gm/gm-decl-top/gm-bound-before-call context (asm pool=ecx mov ecx,[esi+8] single load feeding Get inline, player=ebx, gm=ebp push ebp inside block; obj push ebp prologue, player=ebp/gm=ebx). Register pool R41 predates plain gm R44 and was inert then; orig pool never occupies a callee-save, so dropping its claimant now may reseat player=ebx/gm=ebp. Not mangled. */ /* B20R41: register pool in register-packet/register-player/register-gm context (asm push ebx/esi/edi, packet=edi, pool ecx=[esi+8] loaded after cmp ax,3e8 before jc, player=ebx, gm=ebp push ebp inside block; obj push ebp at +0x1b, player=ebp). Register packet R40 inert; pool was always plain claimant. A register pool claimant born before player may reseat colouring so player claims ebx and gm ebp. Not mangled. */ /* R34: pool local restored in
       no-pid43/plain-gm context (asm mov ax,[edi]/cmp ax,3e8/
       mov esi,ecx/mov ecx,[esi+8]/jc, player=ebx; obj push ebp
       at +0x1b, jc merged at +0x2e where orig loads pool).
       Pool was dropped R28 when pid43 existed; sibling
       0x494fd0 keeps it. The pool claimant may reseat
       player=ebx/gm=ebp and restore the pool-load order. */
    CPlayer43c *const player = packet->m_0 < 1000 /* R4 bound form: first diff +0x2a -> +0x2e */ ? *(m_8->m_25d84 + (unsigned short)packet->m_0) : 0; /* B20R160: player ternary arms inverted, load arm first (orig 314 size-equal, cmp ax,0x3e8/jc load 0x494de8-f1, xor ebx,ebx fallthrough, push ebp 0x494e77 first in player block; zero-arm-first ternary in every prior dose here through register gm R159, inverted form only sibling 0x494fd0 R158). Confirm size stays 314, jc-to-load with xor fallthrough and push ebp at block entry, diff drops; refute inert 314 sunk ebp save. Same value. */ /* R153: plain-const player, register dropped (orig 314, player=ebx xor ebx,ebx/mov ebx,[ecx+eax*4+0x25d84] 0x494df3-fa write-once across bs/helpers/script, push ebp 0x494e77 block entry before push 0/lea buf; plain split-decl pre-R120/register-const ternary R120, plain-const ternary never, in plain-gm R149/pragma-x R151/plain-fs43 R152 context). Confirm=size stays 314, player=ebx kept, push ebp first in block, diff drops; refute=inert sunk ebp save, player leaves ebx, or size moves. Same pointer/checks/order. */ /* B20R120: const player via ternary (orig 314, player=ebx xor ebx,ebx/mov ebx,[ecx+eax*4+0x25d84] 0x494df3-fa, packet=edi/this=esi, push ebp block entry; split register decl + if/else assign in every prior dose, const never, never reseated). Write-once ebx claimant may reseat gm=ebp save to block entry. Confirm 314 push ebp before push 0/lea; refute inert sunk save. Same pointer/checks/order. */ /* B20R75: register player
       in fs/gm field-form context (asm player=ebx xor ebx,ebx/
       mov ebx,[ecx+eax*4+0x25d84] kept across bs/player-call/
       script checks, gm temp=ebp push ebp inside block, packet
       =edi, this=esi; R74 field-form dose still zero-gain, seat
       swap player=ebp/gm=ebx). Register player was dropped
       R52 because the named gm local won ebx; with gm now a
       field-form temp of lower priority, an explicit player
       claimant should claim ebx first and leave ebp to the gm
       temp. Not mangled, same value. */ /* B20R52: plain player in split-decl/gm-after-call/register-fs/plain-pool context (asm push ebx/esi/edi prologue, packet=edi, player=ebx xor ebx,ebx/mov ebx,[ecx+eax*4+0x25d84], gm=ebp push ebp inside block; obj push ebp at +0x1b, player=ebp/gm=ebx, gm-after-call R51 inert same CI). Register player dates to pre-split contexts; the register claimant may be seated ebp by claimant ordering while plain gm wins ebx, dropping it lets player's long live range claim ebx by priority and gm take ebp pushed inside. Not mangled, same value. */ /* B20R49: split player decl/assign (asm push ebx/esi/edi prologue, packet=edi, player=ebx xor ebx,ebx/mov ebx,[ecx+eax*4+0x25d84], gm=ebp push ebp inside block; obj push ebp at +0x1b, player=ebp/gm=ebx). Player was always init-declared from Get in every claimant context; declaring the register claimant before pool's Get evaluation (assign on next line) births player claimant ahead of gm/state/bs colouring, may seat player=ebx/gm=ebp. Same value. */
    const unsigned int len43 = packet->m_8;
    CBit43c bs(packet->m_10, len43, 0); /* R167: bs ctor len arg hoisted to named const temp before ctor; confirm 314 mov ecx,[edi+8] before mov edx,[edi+0x10], diff drops; refute inert. */
    /* B20R76: plain gm declared after bs ctor, before the
       state guard, assigned inside if(m_4) below (asm push
       ebp first insn of player block, ebp=[esi] between
       test ecx(m_4)/jz, test ebp, pop ebp; obj 311 vs orig
       314 after register player R75). The -3 is exactly
       field-form cmp dword [esi],0 (3) replacing orig
       push ebp+mov ebp,[esi]+test ebp+pop ebp (6) with the
       gm call this-load equal either way: register player
       fixed the ebx seat but dropped the ebp gm entirely.
       Named gm was last tried with plain player (seat swap
       gm=ebx); with register player claiming ebx first, a
       gm whose scope spans the state guard should take ebp
       shrink-wrapped to the player block, restoring +3.
       Refuted if obj stays 311 or player/gm seats swap. */
    /* R82: gm moved into for-init below (0x495280 R81 form). */
    /* B20R54: gm declared at bind point after player call below (asm push ebx/esi/edi, packet=edi, player=ebx, gm=ebp push ebp inside block before player call, mov ebp,[esi] after call; obj push ebp at +0x1b, player=ebp/gm=ebx, plain-player R52 inert same CI). Function-level gm decl (after bs R50, bound after call R51) keeps a gm claimant live across bs/state/helpers that wins ebx; declaring gm only at its bind removes that early claimant so player may claim ebx and gm ebp. Same value. */
    state = (EState494DC0)m_5e; /* B20R100: enum state cast, see decl */ /* R83: assign after bs ctor, decl-first at top (see there); register hint dropped so state stays eax temp */ /* B20R37: state loaded after bs ctor in pool-restored/plain-player/plain-gm/no-pid43 context (asm mov eax,fs:[0] SEH load first at +0x0, player=ebx, gm=ebp pushed inside block, lea ecx,&bs before jne; obj push -1 first after R36 state-before-bs). State-after-bs fixed the SEH prologue R21 in an older claimant context; R34 pool restore + R35 plain player changed seating since, so the cross-ctor state claimant is now the one flipping prologue scheduling. Semantics identical. */
    /* B20R21: state loaded AFTER the bs ctor
       (orig mov eax,fs:[0] SEH load first at +0x0; obj push -1
       6a ff ahead of it, same size). Prior axes: register/plain
       packet param R20, sibling decl shape R18, register gm,
       nested-if script check -- all kept state live across the
       bs ctor, a claimant spanning the SEH-protected region
       that may force the push -1 handler-state store ahead of
       the fs:[0] load in prologue scheduling. Loading state
       after the ctor removes that cross-ctor claimant; state
       placement relative to bs was only ever moved the other
       way (before bs) in the siblings. */
    // B19R11: pbs pointer bound before the state
    // test (orig lea ecx,&bs before jne, ecx kept
    // into ReadBits; obj jne first, lea ecx after
    // pushes, same size -- pbs in ecx may hoist
    // the lea above the branch)
    if (state != 1) goto cleanup94dc0; { /* R164: state guard early-return to goto shared cleanup (orig lea ecx,&bs before jnz to shared dtor tail) */ /* R86: early-return state guard (orig lea ecx,&bs at 0x494e25 before jnz 0x494ed0, ecx reused as dtor this on the jnz edge and as ReadBits this on fallthrough, fallthrough re-leas &bs at 0x494ecc; positive-if since B20R4 with pbs/a-separate/state-decl-first R83 all kept the guard as a forward branch over the body). Early return makes bs destruction the direct jnz cleanup (cf. 0x495280 R54, 0x494fd0 R83), so &bs may materialize ahead of the branch. Same checks/values, brace balance unchanged. */
        bs.ReadBits((ab137.b = 0, (char *)&ab137.b), 8, state); /* R137: ab137 member, see decl */ /* B20R106: comma-sequenced a-zero inside ReadBits arg (orig zero store after pushes call 0x494e3c lea ecx,&bs hoisted 0x494e25; obj 314 ebp save sunk; separate store since B20R5, comma only pre-positive-if, siblings adopted R103/R88). Confirm 314 zero after push eax push ebp before push 0/lea; refute inert sunk save. Same value/order. */ /* B20R32: state arg + packet->m_0 reloads, no pid43 local (asm push eax state value, movzx edx/eax,word [edi] at fs/gm calls, xor edx/mov dx,[edi] at 63da0, Get mov ax,[edi]/cmp 1000/movzx eax,ax; obj 320 vs orig 314 with int pid43 claimant + literal push 1). Orig has no pid local: every use reloads packet->m_0 and ReadBits pushes the state register. Removing pid43 claimant + restoring push eax trims toward orig. */
        bs.Read(&buf[0], 0x44); /* B20R114: Read dest address-of-element (orig lea ecx,[esp+0x14]/push ecx 0x494e43, push ebp 0x494e77 block entry, lea ecx,&bs 0x494e25 before jnz; obj 314 ebp save sunk; decay form every prior dose). Confirm 314 push ebp before push 0/lea; refute inert sunk save. Same buffer/length. */
        if (player == 0) goto cleanup94dc0; /* R158: explicit null compare, logical-not dropped (explicit-null form untried here). Same test. */ /* R117: goto-extracted guards to shared cleanup (orig player jz/helper jz all to 0x494ecc dtor lea, push ebp 0x494e77 first in fallthrough block, pop ebp 0x494ecb single exit; obj 314 ebp save sunk past lea through positive-if guards R107). Converging fail edges = orig CFG, ebp region single-exit may pin save ahead of push 0/lea buf. Confirm 314 push ebp first; refute inert sunk. Same checks/order. */
        if (!Helper0048EDC0(buf + 0x26)) goto cleanup94dc0; /* B20R161: helper arg pointer-arith form, address-of-element dropped (orig 314 size-equal, lea edx,[esp+0x36]/push edx/call 0x48edc0/test al,al/jz 0x494e55-64, push ebp first in player block 0x494e77 before push 0/lea ecx,buf, pop ebp 0x494ecb; obj 314 ebp save sunk past lea through state R156/buf R157/player-guard R158/gm R159/player-ternary R160; ampersand-element helper arg in every prior dose, pointer-arith never here). Confirm size stays 314, push ebp at block entry before push 0/lea, diff drops; refute inert 314 sunk ebp save. Same pointer/check/target. */
        if (Helper0048ED50(&buf[6]) == 0) goto cleanup94dc0; /* B20R162: explicit zero test on second helper, logical-not dropped, mirroring sibling 0x494fd0 R161 (orig test al,al/jz 0x494e73-75, push ebp 0x494e77 first in player block; obj 314 ebp save sunk past lea; explicit form untried on this helper here). Confirm 314 push ebp before push 0/lea ecx,buf; refute inert 314 sunk save. Same call/check/order. */ /* R107: guards extracted ahead of gm birth (orig test/jz+helpers, push ebp only after pass; confirm 314 push ebp before push0/lea, refute inert). Same checks. */
        { register CGameMode43c *gm = 0; CFilterScripts43c *fs43; /* R165: fs43 decl hoisted to gm block entry before player call, assignment-in-condition unchanged (orig push ebp 0x494e77 fs ecx transient; size-equal 314). Confirm size kept push ebp/fs ecx diff drops; refute inert or fs43 homed. Same value/order. */ /* R159: register+zero-init gm at block entry (orig 314 size-equal, push ebp first in player block 0x494e77 before push 0/lea ecx,buf 0x494e78-7a, mov ebp,[esi] 0x494e8b only after player call/fs test, pop ebp 0x494ecb; obj 314 ebp save sunk past lea through state R156/buf R157/player-guard R158; register gm unbound R138, plain zero-init R155, combo never). Defined-null register claimant live across the player call may claim the ebp seat and pin the save to block entry, zeroing dead-eliminated by the guard assignment before any read. Confirm=size stays 314, push ebp first in block, no xor/store for the init survives, diff drops; refute=inert sunk save, surviving zeroing, or seat swap. Same pointer/checks/order, gm never read before guard assignment. */ /* R155: zero-init gm at block entry, plain kept (orig 314 size-equal, push ebp first in player block 0x494e77 before push 0/lea ecx,buf 0x494e78-7a, mov ebp,[esi] 0x494e8b only after player call/fs test, pop ebp 0x494ecb; obj 314 ebp save sunk past lea; gm unbound plain R149/register R138/init=m_0 R141, zero-init never — init=m_0 forced a pre-call load orig lacks, unbound gives no live value across the player call). Defined-null claimant live across the call may claim the ebp seat and pin the save to block entry, with the zeroing dead-eliminated by the guard assignment before any read. Confirm=size stays 314, push ebp first in block, no xor/store for the init survives, diff drops; refute=inert sunk save or a surviving zeroing insn/size moves off 314. Same pointer/checks/order, gm never read before guard assignment. */ /* R149: plain unbound gm, register hint dropped (orig push ebp first in player block 0x494e77, mov ebp,[esi] 0x494e8b, pop ebp 0x494ecb; obj 314 exact ebp save sunk past lea; plain+unbound last pre-aggregate R134/R135, comma load R148 reverted not repeated). Confirm stay 314 push ebp first; refute inert sunk/ebp dropped 311) */ /* R146: gm unbound, init =m_0 dropped (orig no gm load before player call, mov ebp,[esi] 0x494e8b after fs test, guard reassigns gm=m_0; obj 314 exact push ebp sunk past lea). Confirm 314 push ebp before push 0/lea buf; refute inert 314 */ /* R143: self136 claimant dropped, guard below uses direct m_4/m_0 field form (orig this=esi throughout, mov ecx,[esi+4] 0x494e86/mov ebp,[esi] 0x494e8b direct, push ebp 0x494e77 block entry before push 0/lea buf; obj 314 ebp save sunk past lea through aggregate R137/register gm R138/|| gate R139/init-bound gm R141, artificial self copy live across player call since R136 in every dose since). Confirm 314 push ebp first in block; refute inert sunk save. Same pointers/checks/order. */ /* R141: init-bound gm live across player call, guard reload kept (orig push ebp 0x494e77 block entry before push 0/lea buf, ebp=[esi] 0x494e8b after call; obj 314 ebp save sunk past lea through aggregate R137/register gm R138/|| gate R139; init-bound+reload only R85/R87 pre-aggregate/self/gate). Confirm 314 push ebp before push 0/lea; refute inert sunk save or gm load hoisted pre-call. Same values/checks. */ /* R138: register gm in aggregate-ab137/self136 context (orig/obj 314, push ebp 0x494e77 block entry before push 0/lea buf, ebp=[esi] 0x494e8b, pop ebp 0x494ecb; plain unbound gm R134/R135 predates ab137 R137, register gm only pre-R125 contexts). Confirm 314 push ebp first; refute inert sunk save. Same value, gm never read unbound. */ /* R136: register-const self claimant born at block entry, live across player call (orig/obj 314 size-equal, push ebp 0x494e77 first insn of player block before push 0 0x494e78/lea ecx,buf 0x494e7a, ebp=[esi] 0x494e8b between fs test/jz, pop ebp 0x494ecb, this=esi throughout; obj ebp save sunk past lea through gm forms R82-R135/fs const R128/nested guard R126; explicit this claimant never tried here, cf sibling 0x4956d0 self B20R80/R114; write-once claimant starting at block entry may pin callee-save allocation order so push ebp stays first. Confirm 314 push ebp before push 0/lea; refute inert sunk save or size leaves 314. Same values/checks/order. */ /* R135: plain unbound block-entry gm, init dropped, binds in fs guard below (orig push ebp 0x494e77 block entry, no gm load before player call, ebp=[esi] 0x494e8b only after fs test 0x494e86-89, pop ebp 0x494ecb; obj 314 ebp save sunk past lea through init-bound plain gm R134, unbound only for-init form B20R123); confirm 314 push ebp before push 0/lea buf, refute inert sunk save. Same value, gm never read unbound. */ /* R134: plain block-entry gm, register dropped in plain-const-fs43/nested-if/aliases-dropped context (orig push ebp 0x494e77 first before push 0/lea buf, ebp=[esi] 0x494e8b after fs test; obj 314 ebp save sunk; R124 plain intent but code kept register gm, plain only pre-R125/R126/R128 context). Confirm 314 push ebp first; refute inert sunk/gm loses ebp. Same value. */ /* B20R124: plain block-entry gm for-wrapper dropped (orig/obj 314 push ebp 0x494e77 first before push 0/lea buf, ebp=[esi] 0x494e8b after fs test, no back-edge; obj ebp save sunk past lea through all for-init gm forms R82-R123. Confirm 314 push ebp first; refute inert/gm loses ebp ~311) */ /* B20R123: unbound for-init gm, value binds in fs guard below (orig push ebp 0x494e77 block entry before push 0/lea buf, ebp=[esi] 0x494e8b only after fs test, pop ebp 0x494ecb; obj 314 ebp save sunk past lea, gm init-bound const since R121 forcing m_0 load ahead of player call orig lacks; unbound form only sibling 0x495140 R122, volatile there). Hypothesis: claimant claims ebp seat at block entry while load sinks to guard, pinning save first. Confirm: 314 push ebp before push 0/lea, ebp=[esi] between test/jz; refute: inert sunk save. Same values, gm never read unbound. */ /* R121: const gm, volatile dropped, cond reassign removed below (orig push ebp 0x494e77 block entry, gm=ebp; obj 314 ebp save sunk; const gm never here). Confirm 314 push ebp first; refute inert. Same pointer. */ /* R104: register+volatile for-init gm (orig push ebp 0x494e77 first insn of player block before push 0/lea ecx,buf; obj 314 ebp save sunk past lea through volatile-only gm R96/struct buf R101). Register+volatile combo never tried in this unit; strongest claimant at for-init birth may pin ebp shrink-wrap to block entry. Confirm obj 314 push ebp before push 0/lea; refute inert sunk save. */  /* B20R103: helper args as address-of-element (orig 314, lea edx,[esp+0x36] buf+0x26 push/call 0x48edc0 at 0x494e55, lea eax,[esp+0x16] buf+6 push/call 0x48ed50; pointer-add form in every prior dose here, address-of-element only tried on sibling 0x494fd0 R102, may reseat lea base/displacement and push ebp schedule; confirm obj 314 with lea forms/push ebp before push 0, refute inert). Same pointers/calls. */ /* B20R96: volatile for-init gm (orig push ebp 0x494e77 first insn of player block before push 0/lea ecx,buf 0x494e78-0x494e7a, ebp=[esi] 0x494e8b after player call, pop ebp 0x494ecb; obj 314 same size, ebp save sunk past lea through plain gm R95). Volatile gm never tried in this unit in any scope (register/plain/guard-spanning/for-init all tried; sibling 0x494fd0 R95 volatile was size-inert there where ebp never seated, here ebp is already seated and only save placement is wrong). Volatile init store before helpers + volatile reload store in m_4 condition + volatile read for gm call make gm accesses real sequenced obligations around the player call, which may pin the shrink-wrapped ebp save to block entry ahead of push 0/lea. Frame/EH unchanged if gm stays enregistered (no home slot, bs EH state untouched). Confirm: obj 314 with push ebp before push 0/lea ecx,buf; refute: inert sunk save, push hoisted before helpers, or home-slot traffic grows obj. Same checks/values. */ /* B20R95: plain for-init gm (orig push ebp 0x494e77 first in player block before push 0/lea ecx,buf, pop ebp 0x494ecb; obj 314 same size, ebp save sunk past lea through array-ref bufp91 R94). Register gm in for-init since R82/R85, plain gm only guard-spanning R76/pre-for-init; dropping the last gm hint while gm stays live across helpers/player call may let allocator shrink-wrap ebp save to block entry naturally. Confirm 314 push ebp before push 0/lea; refute inert/seat swap. */
            /* B20R103: second helper arg address-of-element, see first helper above. */ /* R85: gm initialized =m_0 in for-init, inner test plain gm (orig push ebp before player call, ebp=[esi] after call between m_4 test/jz, pop ebp -- a gm value live across the player call forces the ebp seat/save; R82 uninitialized for-init + R84 assign-in-condition define gm only after the call). Load may schedule after the call as orig. Same checks/values. */
            /* B20R42: gm decl moved to top after player, see there */ /* B20R39: register gm alongside register player (asm push ebx/esi/edi prologue, player=ebx xor ebx,ebx in Get arm, gm=ebp push ebp inside block before player call, lea ecx,&bs before jne; obj push ebp at +0x1b, player=ebp, gm wins ebx). Register gm alone (plain player) won ebx and plain gm with register player still wins ebx; both-register claimant order player-then-gm may seat player=ebx first and gm=ebp. Not mangled, semantics identical. */ /* R33: plain gm in no-pid43 context (CI +0x1b orig 53 push ebx vs obj 55 push ebp, +0x2e orig mov ecx,[esi+8] vs obj jc: register gm wins ebx, player ebp, Get cmp merged early). Dropping gm claimant may seat player=ebx/gm=ebp pushed inside block. */ /* B20R27: register gm in the pid43 + 63da0-reload context (obj 319 vs orig 314, +5 after R26 reload overshot the -4). Register gm was only tried pre-pid43 (B20R11, dropped B20R22 when plain player lost ebx to it); now register player + pid43 claimants sit ahead of gm, so a gm claimant should take ebp cleanly (orig gm=ebp pushed inside block) instead of homed slot store/reload traffic, trimming the +5 excess without touching the reload widening. */ /* B20R22: plain gm, register hint dropped in the state-after-bs context (CI now +0x1b orig 53 push ebx vs obj 55 push ebp, +0x34 orig db vs obj ed: player/gm seat swap, SEH prologue fixed by R21). Register gm B20R11 was added when player sat ebp for other reasons; now the gm claimant itself wins ebx ahead of plain player, pushing player to ebp. Dropping it lets earlier-declared player claim ebx and plain gm take ebp, pushed inside the block as orig. */ // B20R11: register gm (inline m_8 Get inert, obj push ebp in prologue vs orig push ebx at +0x1b; orig gm=ebp pushed inside block, player=ebx -- gm claimant may take ebp and reseat player to ebx)
            /* R125: bufp91/player91 aliases dropped in plain-block-gm context (orig push ebp 0x494e77 before push 0/lea ecx,buf/mov ecx,ebx/call, pop ebp 0x494ecb; obj 314 ebp save sunk past lea; aliases added R91/R113 in for-init-gm context, direct buf/player untried since plain block gm R124). Artificial ecx/ebx claimants may sink the ebp save; direct receiver/arg mirror orig. Confirm 314 push ebp first; refute inert sunk save. Same values. */ /* B20R112: register-const bufp91, address-of-element init kept (orig push ebp 0x494e77 first insn player block before push 0/lea ecx,[esp+0x18] buf/push ecx/mov ecx,ebx, pop ebp 0x494ecb; obj 314 same size ebp save sunk past lea through plain R91/register R92/ref R94/const R110/const-address-of R111 bufp91, register+const combo untried; explicit claimant on write-once pointer born after for-init gm may seat bufp91=ecx and pin ebp save to block entry; confirm 314 push ebp before push 0/lea ecx,buf, refute inert sunk save or bufp91 callee-saved). Same buf/value/checks, local register/const not mangled. */ /* B20R111: address-of-element bufp91 init, const kept (orig push ebp 0x494e77 first insn player block before push 0/lea ecx,[esp+0x18] buf/push ecx/mov ecx,ebx; obj 314 same size ebp save sunk past lea through const bufp91 R110/ref R94/register R92/plain R91, all array-decay init; helper args got &buf[off] form R103 but player-call bufp init never did, explicit element address may resequence lea birth after gm ebp save; confirm 314 push ebp before push 0/lea ecx,buf, refute inert sunk save). Same buf/value/checks, local const not mangled. */ /* B20R110: const bufp91 pointer, ref-alias dropped (orig push ebp 0x494e77 first insn player block before push 0/lea ecx,[esp+0x18] buf/push ecx/mov ecx,ebx; obj 314 same size ebp save sunk past lea through ushort-widen Get R109/guards R107/comma R106; bufp plain R91/register R92/ref R94, const write-once pointer untried here, sequenced lea init born after for-init gm may pin ebp save to block entry; confirm 314 push ebp before push 0/lea ecx,buf, refute inert sunk save). Same buf/value/checks, local const not mangled. */ /* B20R94: array-reference bufp91 (orig push ebp 0x494e77 first insn player block before push 0/lea ecx,buf; obj 314 same, ebp save sunk past lea through plain R91/register R92 bufp). Reference binding emits no lea/claimant at decl, buf lea born at call-arg setup after gm ebp save (cf 0x495280 R93). Confirm 314 push ebp before push0/lea; refute identical diff. */ /* B20R92: register bufp91 for the player call at 0x00494dc0 (orig push ebp 0x494e77 first insn of player block, then push 0/lea ecx,buf 0x494e78-0x494e7a/push ecx/mov ecx,ebx, ebp=[esi] after the call between test ecx(m_4)/jz, pop ebp 0x494ecb). Plain named bufp91 R91 still mismatched; every gm decl/qualifier/for-init/self-assign axis and the plain buf pointer left the lea free to schedule ahead of the shrink-wrapped ebp save. A register claimant born after the for-init gm raises the lea init allocator/scheduling priority in sequence after gm birth, which may pin push ebp ahead of push 0/lea ecx,buf with bufp91 seated in ecx as orig. Confirm: obj 314 with push ebp before push 0/lea ecx,buf; refute: inert, or bufp91 takes a callee-saved seat. Same buf/value/checks. */ /* B20R91: named bufp91 for the player call at 0x00494dc0 (orig push ebp 0x494e77 first insn of player block, then push 0/lea ecx,buf 0x494e78-0x494e7a, ebp=[esi] after the call between test ecx(m_4)/jz, pop ebp 0x494ecb; obj still mismatched through manual-Get R90). Every gm decl/qualifier/for-init/self-assign axis left the buf lea as a bare array-decay arg that can schedule ahead of the shrink-wrapped ebp save; a named pointer born after the for-init gm makes the lea a sequenced local init following gm birth (cf. 0x495280 B20R90), which may pin push ebp ahead of push 0/lea buf. Confirm obj 314 with push ebp before push 0/lea ecx,buf; refute inert or bufp91 callee-saved. Same buf/value/checks. */
            /* R125: player91 alias dropped, see above */ /* B20R113: register-const receiver alias born after for-init gm (orig push ebp 0x494e77 first insn player block before push 0/lea ecx,buf/push ecx/mov ecx,ebx/call 0x487040, pop ebp 0x494ecb; obj 314 same size ebp save sunk past lea through bufp91 forms R91-R112/gm forms). Receiver always bare player=ebx; write-once alias between bufp91 birth and call may pin ebp save to block entry. Confirm 314 push ebp before push 0/lea; refute inert sunk/overshoot. Same player, local not mangled. */
            player->Method00487040(&buf[0], 0); /* B20R78: gm self-assign comma-sequenced before buf in player-call arg (asm push ebp first insn of player block, before push 0/lea buf, ebp=[esi] after call between test ecx(m_4)/jz, pop ebp; register gm guard-spanning R77 still mismatched). Prior axes: field-form gm R74 (obj 311, ebp dropped), plain gm guard-spanning R76, register gm R77 -- none sequenced a gm use ahead of the buf lea, so the shrink-wrapped ebp save can still sink past push 0/lea buf (variant-family delta: obj push ebp late). Comma makes gm's first use precede buf in the same expression, pinning the save to block entry; gm load stays inside if(m_4). Cf. 0x495280 R77 same axis. Confirm: 314 with push ebp before push 0/lea ecx,buf and pop ebp after script check; refute: inert (save already placed / still sunk). */
            /* B20R74: fs/gm field form, no gm/fs locals
               (asm player=ebx, packet=edi, this=esi,
               fs=ecx mov ecx,[esi+4]/test, gm=ebp mov
               ebp,[esi] speculative, push ebp at block
               entry; obj same size, player=ebp/gm=ebx
               seat swap, push ebp prologue). Every prior
               axis kept a named gm local (plain/register/
               decl-placement) which wins ebx over player;
               field-form temps have lower allocator
               priority than the player local, so player
               should claim ebx and the gm temp ebp.
               Field form was only tried B19 bs-first.
               Same checks/order/values. */
            // B20R6: nested-if/goto script check, fs cached,
            // gm loaded unconditionally (a-separate inert same
            // size lea after jne/push ebp late/xor ecx; orig
            // lea ecx,&bs before jne, push ebp before player
            // call, mov ecx,[esi+4]/test/mov ebp,[esi] specu-
            // lative/jz, xor edx/mov dx at 63da0 -- 0x495280
            // nested form mirrors those branches)
            {
                /* R165: fs43 declared at gm block entry above */ /* R152: plain fs43, register dropped, assignment-in-condition kept (orig 314, fs transient ecx 0x494e86, push ebp 0x494e77 block entry; plain-const decl-init R128/register assign-in-cond R150, plain+assign-in-cond never). Confirm 314 push ebp first in block; refute inert sunk save. Same checks/calls. */ /* B20R150: fs43 assignment-in-condition below register kept const dropped to bind (orig mov ecx,[esi+4]/test ecx 0x494e86 mov ebp,[esi] between test/jz push ebp block entry 0x494e77; const decl-init+separate test every prior dose assignment-in-condition fs never gm already that way). Confirm 314 push ebp before push 0/lea buf; refute inert sunk save. Same checks. */ /* R144: register fs43 restored in aggregate/||-gate/self-dropped context (orig 314 size-equal, mov ecx,[esi+4]/test ecx 0x494e86, fs=ecx receiver, push ebp 0x494e77 block entry; register fs43 dropped R128 pre-ab137 R137/|| R139/self-drop R143). Confirm 314 push ebp before push 0/lea buf; refute inert sunk save. Same pointer/checks/calls. */ /* R143: direct field form, see gm decl above. */ /* R118: named fs claimant born after player call (orig mov ecx,[esi+4]/test ecx, mov ebp,[esi] between test/jz 0x494e86, fs call receiver ecx kept, push ebp 0x494e77 block entry before push 0/lea buf, pop ebp 0x494ecb; obj 314 same size ebp save sunk past lea through goto guards R117/volatile state R116/player91 store R115). Fs field-form in every current-context dose, named fs only B20R6 era; register-const fs43 mirrors orig ecx seat and may reseat ebp save to block entry. Confirm 314 push ebp before push 0/lea; refute inert sunk save. Same checks/calls. */ /* B20R128: plain const fs43, register dropped (orig mov ecx,[esi+4]/test, push ebp block entry, obj 314 ebp save sunk; register fs43 since R118. Confirm 314 push ebp first; refute inert) */
                if ((fs43 = m_4)) if ((gm = m_0)) { /* R143: direct field form, see gm decl above. */ /* R126: nested fs/gm guard ifs, && dropped (orig test ecx/jz, mov ebp,[esi], test ebp/jz separate 0x494e86-91, obj 314 same size ebp save sunk; && guard in every prior dose). Confirm 314 push ebp at block entry; refute inert. Same checks/order. */ /* B20R123: gm binds here, see for-init above */ /* R121: gm test only, see const decl above */ /* B20R87: gm reload in condition on top of R85 for-init gm=m_0 (orig push ebp 0x494e77 before player call 0x494e81, mov ebp,[esi] 0x494e8b after call between test ecx(m_4) 0x494e89/jz 0x494e8d, test ebp 0x494e8f, pop ebp 0x494ecb). R84 reload ran without a gm value live across the call, R85 for-init init without reload CSEs the load ahead of the helpers; init-live-across-call + post-call reload (cf. 0x495140 R85) should pin push/pop ebp to block entry with ebp=[esi] speculated between test/jz. Confirm: obj 314 with push ebp before push 0/lea buf and mov ebp,[esi] after call; refute: inert/seat swap. Same checks, reload matches orig. */ /* R84: m_4 tested first, gm assigned+tested second (orig mov ecx,[esi+4]/test ecx,ecx/mov ebp,[esi]/jz/test ebp,ebp -- fs tested before gm load/test; R82 comma form assigns gm before the m_4 test in source order, and prior doses were register/scope/field-form claimants). Short-circuit order may schedule the speculative ebp=[esi] load between the two tests as orig. Same checks/values. */
                    {
                        if (!fs43->Method0046BF30(packet->m_0) || /* R139: short-circuit script gate, nested-if/goto-done dropped (orig fs call test/jz 0x494e9c-9e to pool check, gm call test/jnz 0x494eab-ad to pop ebp, push ebp 0x494e77 block entry; obj 314 size-equal ebp save sunk past lea through nested gate R126/aggregate R137/register gm R138; || form only sibling 0x495140 R135, never here. Single-exit CFG may pin ebp save to block entry. Confirm 314 push ebp before push 0/lea buf; refute inert sunk save. Same calls/checks/order. */
                            !gm->Method0046EB60(packet->m_0)) {
                        if (m_8->Method00463DA0(packet->m_0)) /* B20R26: packet field reload restored at the 63da0 check only (obj 310 vs orig 314, -4 after pid43 local landed). Prior axes: plain/register packet, sibling decl shape, state after bs, plain gm, register player, named ushort pid43 feeding every check -- pid43 CSE'd all four uses into one register push. Orig evidence in this file: xor edx/mov dx widening at the 63da0 call, i.e. that one arg reloads packet->m_0 from memory while the script checks use the local. Restoring just that reload re-emits the xor/mov-dx/push widening sequence (+4) without disturbing pid43's seat for Get/script calls. packet->m_0 == pid43, semantics identical. */
                            *(int *)((char *)player + 0x2d55) = 0; /* R163: byte-offset cast store (orig [ebx+0x2d55] 0x494ec1); R125: direct player store, aliases dropped above */ /* R115: player91 alias extended to m_2d55 store (orig player=ebx receiver mov ecx,ebx 0x494e7f and store mov [ebx+0x2d55],0 0x494ec1, push ebp 0x494e77 block entry/pop 0x494ecb; obj 314 ebp save sunk past lea through player91 receiver-only R113/Read-&buf R114). Alias live range previously ended at Method00487040; extending it across the script calls makes the write-once claimant compete through the whole block, may pin ebp save to block entry. Confirm 314 push ebp before push 0/lea; refute inert sunk save. Same player/value. */
                        }
                    }
                }
            }
            goto cleanup94dc0; /* R147: shared-cleanup exit, return-inside dropped (orig single pop ebp 0x494ecb + lea ecx,&bs 0x494ecc shared by all exits, push ebp 0x494e77 block entry before push 0/lea buf; obj 314 exact, ebp save sunk past lea; return-inside since R93 for-init era, goto-merge only sibling 0x494fd0 R135). Confirm 314 push ebp before push 0/lea buf; refute inert sunk save. Same path/dtor. */ /* R93: return instead of break at 0x00494dc0 (orig pop ebp 0x494ecb then lea ecx,&bs dtor 0x494ecc directly, push ebp 0x494e77 first insn of player block before push 0/lea ecx,buf; obj same-size through register bufp91 R92 with ebp save sunk past lea). Break-exit form dates to for-init gm R82; return makes ebp restore a return-path obligation inside gm scope (bs dtor still runs, cf. 0x495280 R87), which may pin shrink-wrapped save to block entry ahead of buf lea. Confirm obj 314 push ebp before push 0/lea; refute inert/duplicated cleanup. Nothing follows loop, semantics identical. */
        }
    cleanup94dc0:;
    }
}

// ---- 0x00494fd0 (packet handler: byte + 0x3f-byte vehicle sync) ----
#pragma pack(push, 1)
NETGAME43C(CUnk00494FD0)
    void Wrap(CPacket43c *packet);
};
#pragma pack(pop)

#pragma optimize("x", on) /* R149: Pentium-Pro scheduling scoped to Wrap only (never in this TU; obj 350 vs orig 358, missing push/pop ebp 0x4950a4/0x4950f8 + lea ecx,&bs hoist 0x495035; cf. sibling 0x495280 r147). Confirm toward 358 push ebp first in player block; refute inert 350. */
void CUnk00494FD0::Wrap(register CPacket43c *packet) /* R109: const packet REJECTED pre-commit (top-level const mangles QAU vs units PAU, cf. smallfuncs32 R93; same fix applied to 0x494dc0 R108 const) -- unit skipped this round */ /* was R109 register+const packet (orig packet=edi write-once, push ebp 0x4950a4/pop 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358 through comma R108/guards R107/bufp-ref R106/nested script R105/register gm R104). Confirm toward 358 push/pop ebp + lea hoist; refute inert 350. Not mangled, same values. */ /* R81 register packet (orig packet=edi mov edi,[esp+0x174] kept across bs/helpers/script/kick, player=ebx, this=esi, gm=ebp push/pop inside block, lea ecx,&bs before state jnz; obj 350 vs orig 358). Packet was always a plain stack-arg reload here; register player R79 + register gm R80 now claim ebx/ebp, leaving edi unclaimed -- explicit packet claimant mirrors orig edi seat and may restore push/pop ebp + lea hoist (+8). Not mangled, same values. */
{
    // B19R9: natural source order (see 0x494dc0;
    // orig veh word loaded once cmp ffff/7d0,
    // kick xor eax/mov ax,[packet] direct).
    // B19R11: a declared before buf, matched-twin
    // order (orig lea ecx,&bs before jne; buf-
    // first obj jne first lea after pushes, same
    // size -- decl order may reseat scheduling)
    register volatile enum EState494FD0 { EState494FD0_1 = 1 } state; /* R157: register+volatile enum state, decl-first/assign-after-ctor kept, mirroring sibling 0x494dc0 R156 (orig mov eax,[esi+0x5e]/cmp eax,1 0x495024, lea ecx,&bs 0x495035 before jnz, push eax ReadBits arg, push ebp 0x4950a4/pop 0x4950f8; obj 350 vs orig 358 through veh43 R152/b R153/player R154/kick43w R155/gm R156; volatile+enum only since R118, register never on state here). Confirm toward 358 push/pop ebp + lea before jnz; refute inert 350. Same value/checks. */ /* R118: volatile enum state, decl-first/assign-after-ctor kept (orig mov eax,[esi+0x5e]/cmp eax,1 0x495024, lea ecx,&bs 0x495035 before jnz, push eax ReadBits arg, push ebp 0x4950a4/pop 0x4950f8; obj 350 vs orig 358 through goto guards R117/receiver alias R116/Read addr-elem R115/kick word R114/bufp R113/Get widen R112/register-volatile gm R111). Enum state plain here since R101, volatile+enum only siblings 0x494dc0 R116/0x495140 R113; volatile claimant may hoist lea ecx,&bs and seat gm ebp. Confirm toward 358 push/pop ebp + lea before jnz; refute inert 350. Same value/checks. */ /* B20R101: enum-typed state, decl-first/assign-after-ctor kept (orig 358, mov eax,[esi+0x5e]/cmp eax,1 0x495024, lea ecx,&bs 0x495035 before jnz, push eax ReadBits arg, gm=ebp push 0x4950a4/pop 0x4950f8; obj 350 vs orig 358 through aS R100/plain bufp R99/register veh43 R97/plain for-init gm R96). State was plain int in every context here (decl placement/register/volatile axes in siblings), enum typing untried in this unit; a distinct-typed claimant born first may reseat colouring so gm takes ebp shrink-wrapped to block entry and &bs lea hoists ahead of jnz (+8). Confirm: obj toward 358 push/pop ebp + lea before jnz; refute: inert 350. Same value/checks, not mangled. */ /* R86: state declared first of all locals, plain, assigned after bs ctor below (orig mov eax,[esi+0x5e]/cmp eax,1 then lea ecx,[esp+0x50] &bs BEFORE jnz at 0x495039, push eax as ReadBits arg -- state is a caller-saved eax temp whose claimant precedes bs so &bs materializes ahead of the branch; cf. sibling 0x494dc0 R83 / 0x495280 R52 state-decl-first split). Here state was only ever init-declared before bs (B20R11 era) or init-declared after bs (R82), never split decl-first/assign-after-ctor, and register packet/player/gm + early-return R83 + gm=m_0 R84 + pool-drop R85 changed claimant order since. Same value/load point. */
    /* R138: aS merged into bufS aggregate below, see there */ /* B20R100: aS slot-offset form, direct member uses below (orig lea eax,[esp+0x17] &a after push state/push 8 at 0x495042 => a at frame+0xf, mov byte [esp+0x1b],0 same byte, buf at frame+0x10, lea ecx,&bs 0x495035 before state jnz, gm=ebp push 0x4950a4/pop 0x4950f8; obj 350 vs orig 358 through named bufp R99; a axes here were decl-order/separate/comma zero only, never slot-offset form adopted in siblings 0x494dc0 R99/0x495140 R88; pad[3]+byte mirrors orig a placement below buf and may fix slot packing, restoring ebp push/pop + lea hoist +8; confirm obj toward 358 a at frame+0xf, refute inert 350). Same value/uses, not mangled. */ // B20R11F: a-first + plain player, matched-twin 0x4953a0 decl shape, keeping B20R11 state-before-bs (obj -8 vs orig 358; orig a packed below buf at esp+0xf, player=ebx pushed prolog, gm=ebp pushed at block entry, lea ecx,&bs before jne, kick xor eax/mov ax -- buf-first/register player may seat player=ebp and drop the lea hoist/push-pop/widening bytes)
    struct { char _pad138[3]; volatile unsigned char b; char buf[0x40]; } bufS; /* R153: volatile b in aggregate (orig lea eax,&a 0x495042, mov byte [esp+0x1b],0 after pushes 0x495047, a frame+0xf, push ebp 0x4950a4/pop 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358 ebp pair missing; a axes here only decl-order/comma-zero R108/slot-offset R100/aggregate R138, volatile a never in this unit, only sibling aS forms; plain b since aggregate R138 through optimize-x R149/plain gm R150/nested guard R151/plain veh43 R152). Confirm=toward 358 push/pop ebp + lea before jnz, zero store after pushes; refute=inert 350/frame shift. Same value/layout, ReadBits cast drops volatile as in sibling aS. */ char (&buf)[0x40] = bufS.buf; /* R138: a and buf homed in one aggregate claimant, mirroring sibling 0x494dc0 R137 (orig a frame+0xf lea eax,[esp+0x17] 0x495042, buf frame+0x10, bs frame+0x50 lea ecx,[esp+0x50] 0x495035, push ebp 0x4950a4/pop ebp 0x4950f8; obj 350 vs orig 358, aS R100 and bufS R103 always two separate claimants here). Confirm toward 358 push/pop ebp, a/buf/bs offsets unchanged; refute inert 350/frame shift. Same bytes/values/order. */ /* B20R103: struct-homed buf via ref alias (orig 358, a at frame+0xf, buf frame+0x10, push ebp 0x4950a4 before push 0/lea ecx,buf, lea ecx,&bs before state jnz; obj 350, plain array buf in every prior dose here, struct-home only tried on sibling 0x494dc0 R101, may reseat frame slots and restore push/pop ebp + lea hoist +8; confirm size toward 358 with a/buf slots as orig, refute inert 350/frame shift). Same buffer/values. */
    /* B20R89: dead pid43 decl deleted outright (obj 350 vs orig 358; orig packet=edi with mov ax,[edi]/cmp ax,0x3e8 then mov ecx,[esi+8], player=ebx, gm=ebp push/pop in block, lea ecx,&bs before state jnz, all later id uses reload [edi]). R78 ended pid43 liveness at Get but explicitly left the decl in place; its packet->m_0 initializer remains a dead ushort claimant and frame slot born before player/gm that may block ebp shrink-wrap and lea hoist (+8). Never deleted atop register packet/player/gm, early-return R83, gm=m_0 R84, pool-drop R85, state-first R86, flat m_4 R88. Confirm obj toward 358 with push/pop ebp and lea before jnz; refute inert 350. Same values. */ /* R85: pool local dropped, m_8 field form for Get below (orig mov ecx,[esi+8] single temp load feeding Get inline, player=ebx, gm=ebp push/pop in block, lea ecx,&bs before state jnz; obj 350 vs orig 358). Pool was always a named claimant here used only for this one Get, unlike matched twins; removing it frees a colouring claimant that may block gm ebp shrink-wrap + lea hoist (+8). Same value. */ /* B20R27: named ushort pid43 local feeding Get and the script checks, 63da0/kick keep packet reloads (obj 350 vs orig 358, -8; veh43 local R26 inert). Prior axes here: a-first/plain player twin decl, state before bs, positive-if, separate a-zero, nested-if/goto, veh43 -- packet->m_0 was always reloaded per call, no ushort claimant competed. Template-shaped ushort id local is the proven lever and changed sibling 0x494dc0 seating; pid43 competing against player/gm may restore lea ecx,&bs hoist, ebx/ebp push-pop pair and kick widening (+8). pid43==packet->m_0, semantics identical. */
    CPlayer43c *const player = packet->m_0 < 1000 ? *(m_8->m_25d84 + (unsigned short)packet->m_0) : 0; /* R158: player ternary arms inverted, load arm first (inverted ternary untried here). Same value. */ /* R154: plain-const player, register dropped (orig player=ebx xor ebx,ebx 0x495003/mov ebx,[ecx+eax*4+0x25d84] 0x49500a write-once across bs/helpers/script, push ebp 0x4950a4/pop ebp 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358 ebp pair missing; register-const player since R120 through aggregate R138/plain gm R150/plain veh43 R152/volatile b R153, plain-const completion only siblings 0x495140 R151/0x494dc0 R153); confirm=toward 358, player=ebx kept, push/pop ebp + lea hoist; refute=inert 350. Same value. */ /* B20R120: const player via ternary (orig 358 obj 350, player=ebx xor ebx,ebx/mov ebx,[ecx+eax*4+0x25d84] 0x495003-0a, packet=edi/this=esi, push ebp 0x4950a4/pop 0x4950f8; split register decl + if/else assign in every prior dose, const never, never reseated). Write-once ebx claimant may restore ebp shrink-wrap + lea hoist. Confirm toward 358 push/pop ebp; refute inert 350. Same pointer/checks/order. */ /* B20R92: manual Get inline with inverted bound test at 0x00494fd0 (orig mov ax,[edi]/cmp ax,0x3e8 at 0x494ff5, mov esi,ecx/mov ecx,[esi+8] pool load before jc 0x495001 to load arm movzx eax,ax/mov ebx,[ecx+eax*4+0x25d84], fallthrough xor ebx,ebx/jmp join, player=ebx, gm=ebp push/pop in block, lea ecx,&bs before state jnz; obj 350 vs orig 358). Get call form in every prior context here (pool drop R85, dead-pid delete R89, veh split-goto R90, entry gm R91); sibling 0x494dc0 manual inline R90 used the <1000 arm order, here spelling the Get body verbatim with >=1000 arm first mirrors orig jc-to-load polarity directly and may restore ebp shrink-wrap + lea hoist. Get body is exactly id>=1000 ? 0 : m_25d84[id], values/checks identical. Confirm: obj toward 358 with jc to load arm + push/pop ebp in block; refute: inert 350 or seat swap. */
    CBit43c bs(packet->m_10, packet->m_8, 0);
    state = (EState494FD0)m_5e; /* B20R101: enum state cast, see decl */ /* R86: assign after bs ctor, decl-first at top (see there) */
    /* B20R76: plain gm declared after bs ctor, before the
       state guard, assigned inside if(m_4) below; block-
       entry gm=gm self-assign R75 removed (asm push ebp
       first insn of player block, ebp=[esi] between test
       ecx(m_4)/jz, pop ebp; obj 377 vs orig 358, seh-tail
       relocation mismatch -- gm=gm exploded the 350-byte
       R74 form by +27). A gm whose scope spans the guard
       (cf. smallfuncs35 0x495280 R75 shape, untried here)
       may shrink-wrap the ebp save to player-block entry
       without the self-assign slot traffic, returning obj
       toward 350 and possibly restoring push/pop ebp +
       lea ecx,&bs hoist (+8). Refuted if obj stays >358. */
    /* R84 (decl moved into helper block B20R91, see player call): gm initialized from m_0 at guard-spanning decl (orig push ebp after helpers before player call, ebp=[esi] between test ecx(m_4)/jz, pop ebp; obj 350 vs orig 358). Uninitialized register gm R80 + early-return R83 still short: gm defined only inside if(m_4) after the player call, so no value is live across that call to force the ebp seat/save. A real m_0 value live from decl across ReadBits/Read/helpers/player call (cf. smallfuncs35 0x495280 R83 for-init gm=m_0) forces callee-save ebp with shrink-wrapped push/pop, load schedulable after helpers as orig; inner gm=m_0 assignment removed below. Same checks/values. */
    if (state != 1) goto cleanup94fd0; /* R164: state guard early-return to goto shared cleanup, mirror sibling (orig lea ecx,&bs before jnz) */ /* R83: early-return state guard (orig lea ecx,&bs before state jnz, ecx reused as ReadBits this and dtor this on jnz edge, gm=ebp push/pop inside player block; obj 350 vs orig 358 with positive-if). Positive-if dates to B20R4, predating register packet/player/gm claimants; early return makes bs destruction the direct jnz cleanup (cf. smallfuncs35 0x495280 R54, which pinned the lea ahead of jnz), so &bs may materialize before the branch. Kick goto/return flow unchanged. */
    {
        // B19R12: a zeroed via comma in the ReadBits
        // arg, matched-twin form (orig push state/
        // push 8/lea+push &a, mov byte [a],0, lea
        // ecx,&bs before jne; a=0 separate lea'd bs
        // after the pushes, same size)
        bs.ReadBits((bufS.b = 0, (char *)&bufS.b), 8, state); /* R138: aggregate member, see decl */ /* R108: comma-sequenced a-zero in ReadBits arg (orig push state/push 8/lea+push &a, then mov byte [esp+0x1b],0, lea ecx,&bs hoisted 0x495035 before jnz; obj 350 vs orig 358, separate store since B20R5, comma adopted siblings 0x495140 R103/0x494dc0 R106, never in current aS/enum/struct-buf/for-gm context; confirm toward 358 zero store after pushes + push/pop ebp, refute inert 350.) */ // B20R100: aS member, see decl
        bs.Read(&buf[0], 0x3f); /* R115: Read dest address-of-element (orig lea ecx,[esp+0x14]/push ecx 0x495053, lea ecx,&bs 0x495035 before state jnz, push ebp 0x4950a4/pop 0x4950f8; obj 350 vs orig 358; decay form every prior dose here, &buf[0] Read dest only sibling 0x494dc0 R114). Element-address node may reseat buf lea derivation vs gm/player claimants, restoring ebp shrink-wrap + lea hoist. Confirm toward 358 push/pop ebp + lea before jnz; refute inert 350. Same buffer/length. */
        if (player == 0) goto cleanup94fd0; /* R159: explicit null compare, logical-not dropped, mirroring sibling 0x495140 R158 (orig test ebx,ebx/jz 0x495061-63, push ebp 0x4950a4/pop 0x4950f8, lea ecx,&bs 0x495035 before state jnz; obj 350 vs orig 358; explicit-null untried here, logical-not in every prior dose). Confirm toward 358 push/pop ebp + lea hoist; refute inert 350. Same test/target. */ { /* R117: goto-extracted guards to shared cleanup (orig player jz 0x4950f9/helper jz 0x4950f9 dtor lea past pop ebp, kick jmp 0x4950f9, push ebp 0x4950a4 first in fallthrough; obj 350 vs orig 358 positive-if guards R107). Converging fail/kick edges = orig CFG, ebp region single-exit may restore push/pop ebp + lea hoist. Confirm toward 358; refute inert 350. Same checks/order. */
            { const unsigned short veh43 = *(unsigned short *)buf; /* R165: veh43 lifetime wrapped in inner block closed after kick compares (orig mov ax,[esp+0x10] 0x495069 cmp ax,0xffff/0x7d0, push ebp 0x4950a4 after; size-equal 358). Confirm size kept compares/push ebp diff drops; refute inert. Same value/order. */ /* R152: plain const veh43, register dropped (orig veh=ax ephemeral mov ax,[esp+0x10] 0x495069 cmp ax,0xffff/0x7d0 dead after ja 0x49507c, push ebp 0x4950a4/pop ebp 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358 ebp pair missing; register-const veh43 since R110 through aggregate R138/optimize-x R149/plain-gm R150/nested guard R151, plain-const never here, sibling 0x495140 R150 same drop). Confirm toward 358 push/pop ebp + lea before jnz; refute inert 350. Same checks. */ /* B20R110: register-const veh43 (orig mov ax,[esp+0x10]/cmp ax,0xffff 0x49506e/cmp ax,0x7d0 single ax load, push ebp 0x4950a4/pop 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358 through comma R108/guards R107/bufp-ref R106/nested script R105/register gm R104, unit skipped R109 const-packet mangling; veh43 plain R26/register R97, const write-once qualifier untried here, distinct claimant born at player-block entry may reseat colouring restoring ebp shrink-wrap + lea hoist; confirm toward 358 push/pop ebp + lea before jnz, refute inert 350). Same value/checks, not mangled. */ /* B20R97: register veh43 (orig 358, cmp ax,0xffff at 0x49506e then cmp ax,0x7d0, veh word single ax load for both bounds; veh43 plain since R26 through for-init gm R94 and volatile gm R95, sibling 0x495140 register veh43 R90; confirm: ax compares kept, push ebp gm entry, size toward 358; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R26: named ushort veh43 local cached once for both bounds tests (obj 350 vs orig 358, -8). Prior axes: a-first/plain player twin decl shape, state before bs, positive-if, separate a-zero, nested-if/goto script check -- all kept the buf word loaded twice inline in the condition. Orig evidence in this file (B19R9): veh word loaded once, cmp ffff/7d0, i.e. a ushort local claimant existed; adding veh43 competes in colouring against player/gm and may restore the missing lea ecx,&bs hoist, ebx/ebp push-pop pair and kick widening bytes. buf is unmodified between the tests, semantics identical. */ /* B20R128: veh43 union view (orig mov ax,[buf]/cmp ax,0xffff/0x7d0, push ebp/pop, obj 350 vs 358; veh43 plain/register/const only. Confirm toward 358 ebp pair; refute inert 350) */
            if (veh43 == 0xffff) goto kick43c; /* B20R90: veh validation split into two goto-kick tests, else arm dropped (orig mov ax,[esp+0x10]/cmp ax,0xffff/jz kick 0x495072, cmp ax,0x7d0/ja kick 0x49507c, fallthrough into helpers, kick block at function tail, player=ebx, gm=ebp push/pop in block, lea ecx,&bs before state jnz; obj 350 vs orig 358). The &&-condition plus else-goto form survived every claimant/scope axis through R89; two forward branches to the shared kick tail mirror orig layout and may restore ebp push/pop shrink-wrap + lea hoist (+8). veh43 unmodified between tests, checks/values identical, brace balance via hunk 2. Confirm obj toward 358 with jz/ja to kick tail + push/pop ebp; refute inert 350. */
            if (2001 <= veh43) goto kick43c; /* B20R162: veh bound operands commuted, constant-first (orig cmp ax,0x7d0/ja kick 0x495078-7c after cmp ax,0xffff/jz, push ebp 0x4950a4/pop ebp 0x4950f8; obj 350 vs orig 358 ebp pair missing; operand-first in every prior dose here, commute untried). Confirm toward 358 push/pop ebp with cmp ax,0x7d0/ja kept; refute inert 350. Same unsigned test/kick target/order. */
            } {
                if (!Helper0048EDC0(buf + 0x24)) goto cleanup94fd0; /* R167: first helper arg pointer-arith form, address-of-element dropped; confirm 358 lea edx,[esp+0x34]/push edx kept, diff drops; refute inert. */
                if (Helper0048ED50(&buf[0x18]) == 0) goto cleanup94fd0; /* B20R161: explicit zero test on second helper guard, logical-not dropped (orig 358, lea eax,[esp+0x28]/push eax/call 0x48ed50/test al,al/jz 0x4950f9 at 0x495093-a2, push ebp first in player block 0x4950a4 before push 0/lea ecx,buf, pop ebp 0x4950f8; obj 350 ebp pair missing through state R157/ternary R158/player-guard R159/gm R160; logical-not helper test in every prior dose, explicit-zero only on player guard R159). Confirm toward 358, push/pop ebp at block entry, diff drops; refute inert 350. Same check/target. */ /* R107: helper guards ahead of gm birth (orig push ebp after helpers; confirm toward 358 push/pop ebp, refute inert 350). Same checks. */
                { register CGameMode43c *gm = 0; /* B20R160: register+zero-init gm at block entry, mirroring sibling 0x494dc0 R159 (orig 358, push ebp 0x4950a4 first in player block before push 0/lea ecx,buf, mov ebp,[esi] 0x4950b8 only after player call/fs test, pop ebp 0x4950f8; obj 350 ebp pair missing through plain-const player R154/kick43w R155/state R157/ternary R158/guard R159; register gm only unbound R141, zero-init only plain R156, combo never). Confirm toward 358 push/pop ebp at block entry; refute inert 350. Same value/checks. */ /* R156: zero-init gm at block entry, plain kept, mirroring sibling 0x494dc0 R155 (orig push ebp 0x4950a4 first in player block before push 0/lea ecx,buf 0x4950a5-a7, mov ebp,[esi] 0x4950b8 only after player call/fs test, pop ebp 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358 ebp pair missing through volatile-b R153/plain-const player R154/register-const kick43w R155; gm plain unbound since R150, zero-init never here). Confirm=toward 358 push/pop ebp + lea before jnz, no xor/store for the init survives; refute=inert 350 or surviving zeroing/growth. Same pointer/checks/order, gm never read before guard assignment. */ /* B20R150: plain unbound gm register dropped (orig push ebp 0x4950a4 mov ebp,[esi] 0x4950b8 pop ebp 0x4950f8 lea ecx,&bs hoist 0x495035; obj 350 vs orig 358 ebp pair missing; plain gm only pre-aggregate R136 mirror sibling 0x494dc0 R149). Confirm toward 358 push/pop ebp; refute inert 350/homed. Binds in comma guard. */ /* R146: self137 claimant dropped, direct field form below (orig this=esi direct loads mov ecx,[esi+4]/mov ebp,[esi]/mov ecx,[esi+8] 0x4950b3/b8/dc; mirror R143 sibling self-drop; obj ~350 vs orig 358 ebp pair missing). Confirm toward 358 push/pop ebp; refute inert/seat swap */ /* R141: register gm in aggregate/self137/direct-buf context (orig 358 push ebp 0x4950a4 block entry, ebp=[esi] 0x4950b8, pop ebp 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 ebp pair missing, plain gm since R136, register gm only pre-self137 R137/aggregate R138/bufp-drop R139; cf sibling 0x494dc0 register gm R138 seats ebp). Confirm toward 358 push/pop ebp + lea hoist; refute inert 350. Same value, binds in fs guard, never read unbound. */ /* R137: register-const self claimant born at block entry, live across player call, fs/gm/pool loads via self137 below (orig this=esi throughout, fs mov ecx,[esi+4] 0x4950b3, gm mov ebp,[esi] 0x4950b8 speculative between fs test/jz, pool mov ecx,[esi+8] 0x4950dc, push ebp 0x4950a4 first insn of block before push 0/lea buf, pop ebp 0x4950f8; obj 350 vs orig 358, ebp pair missing; explicit this claimant never tried here, only sibling 0x494dc0 self136 R136). Write-once claimant starting at block entry may pin callee-save allocation order so gm seats ebp shrink-wrapped. Confirm toward 358 push/pop ebp at block entry/exit; refute inert 350 or size leaves 350 upward without ebp pair. Same values/checks/order, not mangled. */ /* R136: plain unbound block-entry gm, register claimant actually dropped (orig 358 obj 350, push ebp 0x4950a4/pop ebp 0x4950f8 shrink-wrapped around player/script block, lea ecx,&bs hoisted 0x495035 before state jnz 0x495039, obj lacks ebp pair gm not seated ebp; R125 comment claimed plain block-entry gm but code kept register gm, plain correction applied only in sibling 0x494dc0 R134, so plain gm genuinely untried here through register packet R81/const player R120/nested guard R129/goto exit R135. Confirm toward 358 push/pop ebp at block entry/exit lea hoisted; refute inert 350 or gm homed size drops. Same value, binds in fs guard below never read unbound. */ /* R125: plain block-entry gm, for-wrapper dropped (orig push ebp 0x4950a4 after helpers before push 0/lea buf, ebp=[esi] 0x4950b8 after fs test, pop ebp 0x4950f8, no back-edge; obj 350 vs orig 358 through unbound for-init gm R123; plain block form only sibling 0x494dc0 R124). Artificial loop CFG may block ebp shrink-wrap + lea ecx,&bs hoist. Confirm toward 358 push/pop ebp; refute inert 350. Same values, return inside block. */ /* B20R123: unbound for-init gm, value binds in fs guard below (orig push ebp 0x4950a4 after helpers before push 0/lea buf, ebp=[esi] 0x4950b8 only after fs test, pop ebp 0x4950f8; obj 350 vs orig 358, gm init-bound const since R122 forcing m_0 load ahead of player call orig lacks; unbound form only sibling 0x495140 R122, volatile there). Hypothesis: claimant claims ebp seat at block entry while load sinks to guard, restoring push/pop ebp + lea ecx,&bs hoist. Confirm: toward 358 push/pop ebp; refute: inert 350. Same values, gm never read unbound. */ /* B20R122: const gm volatile dropped mirror 0x494dc0 R121 (orig 358 obj 350, push ebp 0x4950a4, mov ebp,[esi] 0x4950b8, pop ebp 0x4950f8). Confirm toward 358; refute inert 350. */ /* B20R111: register+volatile for-init gm (orig gm=ebp push ebp 0x4950a4 after helpers before push 0/lea ecx,buf, ebp=[esi] 0x4950b8 between test ecx(m_4)/jz, pop ebp 0x4950f8, lea ecx,&bs 0x495035 before state jnz; obj 350 vs orig 358 through register-const veh43 R110/comma a-zero R108/guards R107/bufp-ref R106; volatile gm R95 and register gm R104 tried separately, never combined here, siblings 0x494dc0 R104 and 0x495140 both carry register+volatile gm; combined claimant may restore ebp shrink-wrap push/pop + lea hoist; confirm toward 358 push/pop ebp in block, refute inert 350). Same checks/values, local qualifier not mangled. */ /* R104: register for-init gm (orig gm=ebp push ebp 0x4950a4 after helpers before push 0/lea ecx,buf, pop ebp 0x4950f8, lea ecx,&bs before state jnz; obj 350 vs orig 358 through plain for-init gm R94/R96, volatile R95, enum state R101, struct buf R103). Register gm only tried guard-spanning R80 in old context, never at for-init birth; explicit claimant live across helpers+player call may force ebp shrink-wrap + lea hoist (+8). Confirm obj toward 358 push/pop ebp; refute inert 350. */  /* B20R102: helper args as address-of-element (orig 358, lea edx,[esp+0x34] buf+0x24 push/call 0x48edc0 at 0x495082, lea eax,[esp+0x28] buf+0x18 push/call 0x48ed50, push ebp 0x4950a4 after both helpers; obj 350 vs orig 358 through enum state R101/aS R100/bufp R99). buf+offset decay form kept in every dose here; &buf[offset] births each lea as an element-address node instead of array-decay-plus-add, changing buf-base derivation weight in the for-condition vs gm/player claimants, may restore push/pop ebp + lea ecx,&bs hoist (+8). Confirm obj toward 358; refute inert 350. Same args/order/values. */ /* B20R96: plain for-init gm, both hints dropped (orig push ebp 0x4950a4 after helpers before push 0/lea ecx,buf, ebp=[esi] 0x4950b8 between test ecx(m_4)/jz, pop ebp 0x4950f8, lea ecx,&bs 0x495035 before state jnz 0x495039; obj 350 vs orig 358 through register for-init gm R94 and register-volatile R95, both inert). Plain gm in for-init never tried here (plain gm was only guard-spanning R76; for-init gm was register R94 then register-volatile R95); sibling 0x494dc0 seats ebp at full 314 size with plain for-init gm R95, and the plain-drop sequence trimmed excess in 0x495490 R89-R95. Dropping the last gm claimants while gm stays live across helpers/player call via the loop back-edge may let the allocator seat gm=ebp shrink-wrapped to block entry and hoist lea ecx,&bs ahead of the state jnz (+8). Frame/EH unchanged (same scope, bs dtor/kick flow untouched). Confirm: obj toward 358 with push/pop ebp in block + lea before jnz; refute: inert 350 or seat swap. Same checks/values. */ /* B20R95: volatile for-init gm (orig push ebp 0x4950a4 after helpers before push 0/lea ecx,buf, ebp=[esi] 0x4950b8, pop ebp 0x4950f8, lea ecx,&bs before state jnz; obj 350 vs orig 358 through for-init gm R94). Volatile gm never tried here in any scope; a volatile gm live across helpers/player call with post-call reload forces a real ebp seat/save obligation at block entry, which may restore push/pop ebp + lea hoist (+8). Confirm obj toward 358; refute inert 350 or home-slot excess. Same checks/values. */
                    /* B20R102: second helper arg address-of-element, see first helper above. */ /* B20R94: for-init gm transplanted from sibling 0x494dc0 R85 (orig push ebp 0x4950a4 after helpers before push0/lea buf, ebp=[esi] 0x4950b8, pop ebp 0x4950f8, lea ecx,&bs before state jnz; obj 350 vs orig 358, entry-init gm R91 dead-init reloaded in m_4 cond so no ebp). For-init gm live across helpers+player call via back-edge forces callee-saved ebp shrink-wrap; return at body end prevents re-eval. Confirm toward 358 push/pop ebp in block; refute inert 350/hoisted. */
                    /* B20R74: fs/gm field form, no locals
                       (asm player=ebx, gm=ebp push ebp at
                       block entry, fs=ecx; obj 350 vs orig
                       358, -8). Named gm/fs locals in every
                       prior context win/reseat ebx and drop
                       the ebp push/pop + lea hoist; field
                       temps rank below player local, may
                       seat player=ebx/gm=ebp and restore
                       the missing bytes. Same checks. */
                    /* B20R75: named gm declared before the
                       player call with gm=gm liveness (asm
                       push ebp first insn of player block,
                       ahead of push 0/lea buf args, ebp=[esi]
                       loaded between test ecx(m_4)/jz, pop ebp
                       after script check; obj 350 vs orig 358,
                       fs/gm field form R74 zero-gain). Field-form
                       gm never claims ebp; a named local live
                       from block entry (cf. smallfuncs35 R74
                       gm=gm) may shrink-wrap the ebp save ahead
                       of the buf lea and restore push/pop +
                       lea ecx,&bs hoist bytes. Same checks. */
                    /* B20R94: gm decl moved to for-init above, inner decl removed. */ /* B20R91: entry-initialized register gm inside the helper block at 0x00494fd0 (orig push ebp 0x4950a4 after both helpers, before push 0/lea ecx,buf, ebp=[esi] 0x4950b8 between test ecx(m_4)/jz, pop ebp 0x4950f8; obj 350 vs orig 358). Guard-spanning gm=m_0 R84 plus reload R87, flat m_4 R88, dead-pid delete R89 and veh split-goto R90 still short: a gm value live from before the state guard across ReadBits/Read/helpers may force an early ebp seat/save instead of the shrink-wrapped block save. Defining gm just before the player call (cf. 0x495280 B20R88 entry-init form; uninitialized gm=gm here R75 was a different, valueless claimant) keeps a real value live across that call only, and the m_4-condition reload keeps the ebp=[esi] load after the call as orig. Confirm obj toward 358 with push/pop ebp inside the block; refute inert 350 or size explosion. Same checks/values. */
                    /* R139: bufp decl dropped, see player call below */ /* B20R113: register-const bufp pointer address-of-element init (orig push ebp 0x4950a4 after helpers before push 0/lea ecx,buf/mov ecx,ebx, pop ebp 0x4950f8, lea ecx,&bs 0x495035 before state jnz; obj 350 vs orig 358). bufp plain R99/array-ref R106 here, register/const only sibling 0x494dc0. Write-once claimant after for-init gm may restore ebp push/pop + lea hoist. Confirm toward 358; refute inert 350. Same buf, local not mangled. */ /* B20R106: array-reference bufp (orig push ebp 0x4950a4 first in player block before push 0/lea buf, lea ecx,&bs 0x495035; obj 350 vs orig 358 through struct buf R103/for-init gm R104/nested script R105; plain bufp since R99, ref-alias only sibling 0x494dc0 R94). Confirm toward 358 push ebp before lea buf; refute inert 350. Same buf. */ /* B20R99: named plain bufp for player call (orig push ebp 0x4950a4 before push 0/lea ecx,buf, gm=ebp pop 0x4950f8, lea ecx,&bs before state jnz; obj 350 vs orig 358; bufp claimant only tried sibling 0x494dc0 R91-R94); confirm obj toward 358/push-pop ebp, refute inert 350. Same value. */
                     /* R116: register-const receiver alias born after for-init gm/bufp (orig push ebp 0x4950a4 after helpers before push 0/lea ecx,buf/mov ecx,ebx/call 0x4872a0, pop ebp 0x4950f8, lea ecx,&bs 0x495035 before state jnz; obj 350 vs orig 358). Receiver always bare player here, alias only siblings 0x494dc0 R113/0x495140 R115; write-once claimant between bufp birth and call may restore ebp shrink-wrap + lea hoist. Confirm toward 358 push/pop ebp, refute inert 350. Same player, local not mangled. */
                    player->Method004872A0(&buf[0], 0); /* R139: direct buf arg, bufp claimant dropped above (orig push ebp 0x4950a4 block entry before push 0/lea ecx,buf, ebp=[esi] 0x4950b8, pop ebp 0x4950f8; obj 350 vs orig 358 ebp pair missing through bufp-used R134/self137 R137/aggregate R138; direct arg only pre-bufp contexts, never in aggregate/self context. Removing the block-entry pointer claimant may let gm seat ebp shrink-wrapped. Confirm toward 358 push/pop ebp; refute inert 350. Same pointer/call. */ /* R134: bufp claimant actually used at player call (orig push ebp 0x4950a4 before push 0/lea ecx,buf/push ecx/mov ecx,ebx/call 0x4872a0, pop ebp 0x4950f8; obj 350 vs orig 358, register-const bufp declared R113 but dead -- call always spelled &buf[0], so VC eliminates the claimant). Live bufp into the call may seat the buf lea ahead of the pushes and force the ebp save pair; confirm toward 358 push/pop ebp, refute inert 350. Same pointer/args. */
                    // B20R6: nested-if/goto script check (see
                    // 0x494dc0; a-separate inert same size lea
                    // after jne/push ebp late/xor ecx+edx vs
                    // orig lea before jne/push ebp early/xor
                    // edx at 63da0, xor eax at kick)
                    {
                        CFilterScripts43c *const fs43 = m_4; /* R146: direct m_4, see self137 drop above */ /* R144: plain const fs43, register dropped, decl site kept after player call (orig fs=ecx ephemeral mov ecx,[esi+4]/test ecx 0x4950b3 receiver 0x46bf30 no reload, gm=ebp push ebp 0x4950a4/pop 0x4950f8, lea ecx,&bs 0x495035 before jnz; obj 350 vs orig 358, register-const fs since R121; R142 block-entry fs refuted 364, this keeps birth point). Confirm toward 358 push/pop ebp + lea hoist; refute inert 350. Same pointer/checks. */ /* R137: via self137 */ /* R121: const fs43 init-decl, sibling 0x494dc0 R118 form (orig mov ecx,[esi+4]/test ecx, mov ebp,[esi] speculative, push ebp 0x4950a4/pop 0x4950f8; obj 350 vs orig 358; assign-in-guard R119, const never here). Confirm toward 358; refute inert 350. Same pointer/checks. */
                        if (fs43) if ((gm = m_0)) /* B20R151: nested-if fs/gm guard, comma-&& R148 dropped (orig 358, mov ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp/jz 0x4950b3-be, push ebp 0x4950a4 block entry, pop ebp 0x4950f8; obj 350 ebp pair missing; nested-if last R129 pre-aggregate R138/inverted-gate R147/optimize-x R149/plain-gm R150). Confirm = size toward 358 with push/pop ebp restored and gm=ebp load between fs test and jz; refute = inert 350 or gm load stays fs-conditional with no ebp. Same checks/order, fs43 receiver below unchanged. */ /* R148: comma-unconditional gm load (orig mov ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp/jz 0x4950b3-be, ebp load unconditional between fs test and branch, push ebp 0x4950a4/pop 0x4950f8; nested-if R129 made load fs-conditional, comma form never in aggregate R138/plain-fs R144/self-drop R146/||-gate R147 context). Confirm toward 358 push/pop ebp + test/mov-ebp/jz order; refute inert 350. Same checks/values. */ /* R146: direct m_0 */ /* R137: via self137 */ /* R129: nested fs/gm guard, && dropped (orig mov ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp/jz 0x4950b3-be speculative gm load between fs test and branch, push ebp 0x4950a4/pop ebp 0x4950f8; obj 350 vs orig 358, flat && in every prior dose here, nested only sibling 0x494dc0 R126). Separate nested ifs mirror orig two test/jz pairs, may restore gm=ebp shrink-wrap + lea ecx,&bs hoist. Confirm toward 358 push/pop ebp; refute inert 350. Same checks/order/values. */ /* B20R123: gm binds here, see for-init above */ /* B20R119: named fs43 claimant assigned in guard, receiver below (orig 350 vs orig 358, push ebp 0x4950a4/pop 0x4950f8, mov ecx,[esi+4]/test ecx, mov ebp,[esi] speculative; m_4 field form in every prior dose here, named fs only sibling 0x494dc0 R118). Fs claimant born at test may reseat gm=ebp shrink-wrap. Confirm toward orig push/pop ebp; refute inert. Same pointer/checks. */ { { /* B20R88: flat short-circuit m_4 && (gm=m_0), inner brace kept (orig push ebp before player call, mov ecx,[esi+4]/test ecx, mov ebp,[esi] speculated between test/jz, test ebp/jz, pop ebp; obj 350 vs orig 358). Nested-if form dates to B20R6, predating register packet/player/gm, early-return R83, gm=m_0 R84, pool-drop R85, state-first R86, gm-reload R87; sibling 0x494dc0 uses this flat form. Single condition may pin shrink-wrapped push/pop ebp + lea ecx,&bs hoist (+8). Same checks/values, brace balance unchanged; confirm obj toward 358, refute inert 350. */ /* B20R87: gm reload inside if(m_4) on top of R84 guard-spanning register gm=m_0 (orig push ebp 0x4950a4 before player call 0x4950ae, mov ecx,[esi+4]/test ecx 0x4950b3, mov ebp,[esi] 0x4950b8 between test/jz 0x4950ba, test ebp 0x4950bc, pop ebp 0x4950f8; obj 350 vs orig 358). R76 assign-inside ran with uninitialized plain gm (no value live across call), R84 init without reload CSEs load to decl; init-live-across-call + post-call reload (cf. 0x495140 R85) should restore shrink-wrapped push/pop ebp + lea ecx,&bs hoist toward 358. Confirm: obj toward 358 with push ebp before push 0/lea buf, ebp=[esi] after call; refute: inert 350/seat swap. Same checks, reload matches orig. */
                                /* B20R77: script checks reload packet->m_0, pid43 feeds Get only (asm packet=edi, player=ebx, gm=ebp push ebp at player-block entry, lea ecx,&bs before state jnz, script args movzx edx,word [edi] / movzx eax,word [edi], 63da0 xor edx/mov dx,[edi], kick xor eax/mov ax,[edi]; obj 350 vs orig 358 pre-R76, plain gm-after-bs R76 still mismatched). Pid43 feeding the script checks (R27) keeps a ushort claimant live across bs ctor/ReadBits/Read/helpers/player call competing with player/gm in every context since, and CSEs both script args to cheap register pushes vs orig movzx+push pairs (-6). Ending pid43 liveness at Get in the new guard-spanning gm scope may free ebx/ebp seating (push/pop ebp + lea hoist) and re-emit the orig [edi] reloads. Orig reloads too, so values/checks identical. Confirm: obj toward 358 with movzx [edi] script args; refute: inert 350 or seat swap. */
                                /* R147: inverted short-circuit script gate reinstated, nested-if/goto-done dropped (orig fs call test/jz 0x4950c9-cb to pool check, gm call test/jnz 0x4950d8-da to pop ebp 0x4950f8, push ebp 0x4950a4 block entry; obj ~350 vs orig 358 ebp pair missing; inverted gate dropped R105 pre-aggregate/plain-fs/self-drop, siblings use this form). Confirm toward 358 push/pop ebp; refute inert ~350. Same calls/checks/order. */ if (!fs43->Method0046BF30(packet->m_0) ||
                                    !gm->Method0046EB60(packet->m_0)) /* B20R119: fs43 receiver, see guard */ { /* R105: nested-if/goto-done script check restored (orig fs test/jz 0x4950dc pool check, gm test/jnz 0x4950f8 pop ebp, fallthrough pool check; inverted !fs||!gmcall gate since R93 through struct buf R103/register gm R104, goto form only pre-R93 in older claimant context, siblings 0x494dc0/0x495140 keep goto-done). Goto join may restore ebp shrink-wrap/lea hoist. Same order/values; confirm toward 358 jz-pool/jnz-pop, refute inert. */
                                /* R93 dropped: branch-inverted script check at 0x00494fd0 (orig fs call test eax 0x4950c9/jz 0x4950cb to 63da0 check, gm call test eax 0x4950d8/jnz 0x4950da to pop ebp, fallthrough to 63da0; push ebp 0x4950a4 block entry, pop ebp 0x4950f8; obj 350 vs orig 358 through entry gm R91/manual Get R92). Nested-if/goto-done form dates to B20R6 and survived every claimant/scope/veh axis; spelling the 63da0 gate as !fs || !gmcall mirrors orig branch polarity/block layout exactly and removes the goto join, which may restore ebp shrink-wrap + lea ecx,&bs hoist (+8). Short-circuit order/values identical: gmcall evaluated only when fs true. Confirm obj toward 358 jz-to-63da0/jnz-to-pop; refute inert 350. */
                                    if (m_8->Method00463DA0(packet->m_0)) /* R146: direct m_8 */ /* R137: via self137 */
                                        player->m_2d55 = 0;
                                }
                            }
                        }
                    }
                    goto cleanup94fd0; /* R135: block exit merged into shared cleanup label, return-inside dropped (orig single pop ebp 0x4950f8 + lea ecx,&bs 0x4950f9 shared by player/helper/kick exits, push ebp 0x4950a4 block entry; obj 350 vs orig 358 through return-inside since B20R94, guard exits already goto-merged R117); confirm toward 358 push/pop ebp + cleanup lea, refute inert 350. Same exit, bs dtor still runs at cleanup return. */
                }
            }
        }
    }
    cleanup94fd0:;
    return;
kick43c:
    { register const unsigned short kick43w = packet->m_0; /* R163: member load vs cast-deref (orig xor eax/mov ax,[edi] 0x495127-2f) */ Method00494040(kick43w); } /* R155: register-const kick43w (orig 358 obj 350 ebp pair missing, kick tail xor eax,eax/mov ax,[edi] 0x495127-29, mov ecx,esi/push eax/call 0x49494040 0x49512c-2f, id transient in eax never homed/reseated; kick43w plain ushort since its R126 birth through aggregate R138/optimize-x R149/plain gm R150/nested guard R151/plain veh43 R152/volatile b R153/plain-const player R154, register/const never on this claimant, cf. sibling 0x495140 register-const kick43b R128). Write-once claimant born at the kick load may pin the xor/mov-ax/push eax seat and reseat tail colouring. Confirm=toward 358, xor eax/mov ax,[edi]/push eax kept, diff drops; refute=inert 350 or kick43w homed/widened via another reg. Same id/call/order, not mangled. */ /* R126: plain ushort kick local then widen (orig xor eax,eax/mov ax,[edi] 0x495127, obj 350 vs orig 358; direct word deref arg since R114, local-widen idiom only f420/f9e0 R125). Confirm toward 358 xor/mov-ax kick; refute inert 350. Same id. */ /* B20R114: kick arg word deref of packet base (orig xor eax,eax/mov ax,[edi] 0x495127, push ebp 0x4950a4/pop 0x4950f8; obj 350 vs 358; field form every prior dose). Confirm toward 358 xor/mov ax kick + push/pop ebp; refute inert 350. Same id. */
    goto cleanup94fd0;
}
#pragma optimize("x", off) /* R149: restore default scheduling after 0x494fd0 Wrap */
// Decompiled functions from samp-server.exe (SA-MP 0.3.DL-R1),
// batch 43 part 4: CNetGame packet handlers / broadcast builders
// in 0x00495140-0x00496f60. Class names are placeholders encoding
// the function address. Shapes follow the matched packet-handler
// family in src/smallfuncs35.cpp (0x00495860) and the packet-builder
// idioms in docs/matching-notes.md (batch 7/9).
#include <string.h>
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)
#pragma intrinsic(strlen)
#pragma intrinsic(strcmp)

extern void Helper00491FA0(const char *fmt, ...);   // logprintf
extern char *Helper004A2246(char *s, const char *delim); // strtok
extern int Helper0049F710(char *buf, const char *fmt, ...); // sprintf
extern __declspec(dllimport) char *__stdcall Import004B2258(int addr);

#pragma pack(push, 1)
struct CId43d {
    unsigned int m_0;
    unsigned short m_4;
};

struct CPacket43d {
    unsigned short m_0;
    int m_2;
    char _pad[2];
    int m_8;
    int m_c;
    char *m_10;
};
#pragma pack(pop)

struct CBit43d {
    char _pad[0x114];
    CBit43d();
    CBit43d(char *data, unsigned int len, unsigned char copy);
    ~CBit43d();
    unsigned char ReadBits(char *dst, int bits, int a); // 0x0044da70
    unsigned char Read(char *dst, int bytes);           // 0x0044de00
    void Write(char *data, int bits, int a);            // 0x0044df40
    void Write2(char *data, int len);                   // 0x0044dff0
    void Write0();                                      // 0x0044de70
    void Write1();                                      // 0x0044de90
    void Reset();                                       // 0x0044d9d0
};

struct CByte43d {
    unsigned char m_0;
    char _pad[3];
};

struct CScript43d {
    int Method0046BF30(int id);
    int Method0046EB60(int id);
    // B19R12: int params on the script dummies
    // (orig movzx word/byte args at both 0x495490
    // and 0x4956d0 script calls; ushort/uchar dummy
    // params gave xor/mov-ax conversions and dword
    // buf loads, obj +5/-10 -- int params are the
    // movzx form; these dummies are used only by
    // those two functions in this TU)
    int Method0046C6D0(int a, int b,
                       int c, void *d, char *e, char *f);
    int Method0046F1C0(int a, int b,
                       int c, void *d, char *e, char *f);
    int Method0046CDD0(int a, int b,
                       int c, int d, char *e);
    int Method0046F640(int a, int b,
                       int c, int d, char *e);
    int Method0046BE60(char *a, char *b, int c);
    int Method0046EAB0(char *a, char *b, int c);
    int Method0046D0F0(int a, int b, int c);
    int Method0046F890(int a, int b, int c);
};

#pragma pack(push, 1)
struct CSub43d {
    char _pad[0x11];
    unsigned short m_11;
    char _pad2[0x1028 - 0x13];
    unsigned char m_1028;
    int m_1029;
    unsigned char m_102d;
    void Method004881A0();
    void Method00496B70(int a, int b, char *c, int d, int e);
};

struct CPlayer43d {
    char _pad[0x53d];
    unsigned char m_53d[2000];
    char _pad2[0x2d47 - (0x53d + 2000)];
    int m_2d47;
    char _pad3[0x2d55 - 0x2d4b];
    int m_2d55;
    char _pad4[0x3034 - 0x2d59];
    int m_3034[13];
    unsigned char m_3068[13];
    char _pad5[0x3076 - (0x3068 + 13)];
    unsigned short m_3076;
    unsigned short m_3078;
    char _pad6[0x307f - 0x307a];
    char m_307f[0x28];
    char _pad7[0x30cf - (0x307f + 0x28)];
    CSub43d *m_30cf;
    void Method00487550(char *buf);
    void Method00483690(char *buf);
    void Method00485DB0(char *buf);
};

struct CVehicle43d {
    int Method00489660();
    int Method004896D0();
    // B19R12: int flag params (orig flag dword slot
    // load pushed at 0x495490; bool params gave
    // bl/setne normalization, obj +5)
    void Method00489560(int a, void *data, int b, int c, int d);
};

struct CElem43d {
    unsigned char m_0;
    int m_1;
    int m_5;
    int m_9;
    char m_d[0x217 - 0xd];
    int m_217;
    int m_21b;
    int m_21f;
    int m_223;
    unsigned char m_227;
    unsigned char m_228;
    char _pad[0x112 - 0x229 > 0 ? 0x112 - 0x229 : 1];
};
#pragma pack(pop)

// CElem43d string field at +0x112 is past the fields above; access
// it through a byte offset in the one place that needs it.

struct CPlayerPool43d {
    char _pad[0x24de4];
    int m_24de4[1000];
    CPlayer43d *m_25d84[1000];
    char _pad2[0x2cecc - (0x25d84 + 1000 * 4)];
    int m_2cecc[1000];
    int Method00463DA0(unsigned short id);
    char *Method00465C30(int id);
    void Method00466880(int id);
    CPlayer43d *Get(unsigned short id)
    {
        if (id >= 1000)
            return 0;
        return m_25d84[id];
    }
};

struct CVehiclePool43d {
    char _pad[0x2014];
    CVehicle43d *m_2014[2000];
    CVehicle43d *Method00467470(int id);
    unsigned short Method004676E0(int id);
};

struct CObjectPool43d {
    char _pad[0xf46280];
    void *m_f46280[2000];
    void Method00465760(int id);
    int Method0046FE30(unsigned short a, int b);
};

struct CPool128_43d {
    void Method00493340(int id);
};

struct CRak43d {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8();
    virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31();
    virtual void V32(int a, int b, int c, int d, unsigned char e,
                     CId43d id, int f, int g);
    virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38();
    virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50();
    virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56();
    virtual void V57();
    virtual CId43d *V58(CId43d *out, int id);
};

struct CConsole43d {
    char *Method00490BA0(const char *name);
    void Method00490CE0(char *line);
};

#pragma pack(push, 1)
struct CZonePool43d {
    char _pad[0x105];
    CElem43d **m_105;
    int m_109;
    void Method00496CE0(int id);
    CElem43d *Method00496EE0(int v);
    CElem43d *Method00496F20(int v);
};
#pragma pack(pop)

// CNetGame-shaped placeholder; m_5e is unaligned, hence pack(1).
#define NET43D(name)                                                       \
    struct name {                                                          \
        CScript43d *m_0;                                                  \
        CScript43d *m_4;                                                  \
        CPlayerPool43d *m_8;                                              \
        CVehiclePool43d *m_c;                                             \
        char _pad[0x14 - 0x10];                                            \
        CObjectPool43d *m_14;                                             \
        CPool128_43d *m_18;                                               \
        char _pad2[0x40 - 0x1c];                                           \
        CRak43d *m_40;                                                    \
        char _pad3[0x50 - 0x44];                                           \
        int m_50;                                                         \
        int m_54;                                                         \
        unsigned char m_58;                                               \
        unsigned char m_59;                                               \
        unsigned char m_5a;                                               \
        unsigned char m_5b;                                               \
        char _pad4[0x5d - 0x5c];                                           \
        unsigned char m_5d;                                               \
        int m_5e;                                                         \
        int m_62;                                                         \
        int m_66;                                                         \
        unsigned char m_6a;                                               \
        char _pad5[0x6c - 0x6b];                                           \
        unsigned char m_6c;                                               \
        unsigned char m_6d;                                               \
        int m_6e;                                                         \
        int m_72;                                                         \
        unsigned char m_76;                                               \
        unsigned char m_77;                                               \
        unsigned char m_78;                                               \
        char _pad6[0x7e - 0x79];                                           \
        int m_7e;                                                         \
        char _pad7[0x86 - 0x82];                                           \
        int m_86;                                                         \
        void Send00493C10(const char *rpc, CBit43d *bs, int id,           \
                          int type);                                      \
        void Method00494040(unsigned short id);                                      \
        void Method00495DC0(int id);                                      \
        void Method00495AE0(int id, int v, const char *fmt, ...);

#pragma pack(push, 1)
NET43D(CNet43d)
};
#pragma pack(pop)

extern CNet43d *g_004FC438;
extern CConsole43d *g_004FC43C;
extern CZonePool43d *g_004FC444;
extern unsigned short g_004EBCE4;
extern int g_004EBCEC;
extern int g_004EBCF0;
extern int g_004EBCF4;
extern int g_004EBCF8;
extern int g_004EBD1C;
extern char g_sz004BF8E4[];
extern char g_sz004BFF30[];
extern char g_sz004C0040[];
extern char g_sz004C0010[];
extern char g_sz004B6340[];
extern char g_sz004C0008[];
extern char g_sz004BF890[];
extern char g_sz004BFFD8[];
extern char g_sz004BFFB4[];
extern char g_sz004BFF84[];
extern char g_sz004BFF40[];
extern char g_sz004C006C[];
extern char g_sz004C0064[];
extern char g_sz004BFF28[];

inline int U16_43d(unsigned short v) { return v; }

// ---- 0x00495140 (packet handler: byte + 24-byte block, script
// check; kick on invalid vehicle id in block) ----
#pragma pack(push, 1)
NET43D(CUnk00495140)
    void Wrap(CPacket43d *packet);
};
#pragma pack(pop)

#pragma optimize("x", on) /* R153: Pentium-Pro scheduling scoped to this Wrap (orig push ebp 0x4951ee first in veh-valid block before lea edx,buf, pop ebp 0x495240, lea ecx,&bs 0x4951a5 before jnz, gm load 0x495200 between fs test/jz; obj 309 vs orig 317 ebp pair missing; pragma never on this unit, siblings 0x494fd0 R149/0x494dc0 R151; claimant plain-drop sweep R147-R152 exhausted). Confirm=toward 317 push/pop ebp + lea before jnz; refute=inert 309. Restored after Wrap below. */
void CUnk00495140::Wrap(CPacket43d *packet) /* R155: plain packet, register dropped (orig packet=edi mov edi,[esp+0x14c] 0x49515e kept across bs/script/kick, player=ebx/this=esi, gm=ebp push ebp 0x4951ee first insn veh-valid block/pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing; register packet since R59, plain only pre-R59, now last explicit claimant after pool-drop R147/fs-drop R149/plain veh43 R150/plain player R151/plain state R152/plain gm R154). Dropping it may let gm shrink-wrap ebp to block entry while packet still wins edi naturally. Confirm toward 317 push ebp before lea edx,buf + pop ebp; refute inert 309 or packet stack-reloads/grows. Register param not mangled, same values. */ /* B20R59: register packet (asm push ebx/esi/edi prolog, mov edi,[esp+0x14c] packet=edi kept across bs/script/kick calls, this=esi, player=ebx, gm=ebp pushed in block; obj 309 vs orig 317, pid43 R28 inert). Prior axes: a/player/gm claimants, state placement, branch shapes, m_8 reload, dead pid43 -- packet was always a plain stack-arg reload with no edi claimant. Explicit register packet mirrors orig edi seat and may restore push/mov/pop bytes. Not mangled, semantics identical. */
{
    // B19R9: natural source order (see 0x494dc0;
    // orig veh word cmp ffff/7d0 ja kick, kick
    // movzx ax,byte [packet] direct; bs-first +
    // union veh + pid/fs/gm locals obj -2).
    struct { char _pad139[3]; volatile unsigned char b; char buf[24]; } ab139; /* R156: volatile b inside aggregate ab139, mirroring siblings 0x494fd0 R153/0x494dc0 R154 (orig lea eax,[esp+0x17] &a 0x4951b2 then mov byte ptr [esp+0x1b],0 0x4951b7 after pushes, a frame+0xf, push ebp 0x4951ee first in veh-valid block before lea edx,buf, pop ebp 0x495240, lea ecx,&bs 0x4951a5 before jnz; obj 309 vs orig 317 ebp pair missing through plain-enum state R152/optimize-x R153/plain gm R154/plain packet R155; b plain since aggregate R139, volatile a never in this unit). Confirm=toward 317 push/pop ebp + lea before jnz, zero store after pushes; refute=inert 309/frame shift. Same layout/values, ReadBits cast drops volatile as in siblings. */ /* R139: a and buf homed in one aggregate, mirroring siblings 0x494dc0 R137/0x494fd0 R138 (orig a frame+0xf lea eax,[esp+0x17] 0x4951b2, buf frame+0x10, push ebp 0x4951ee veh-valid entry, pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing, aS/bufS separate aggregates in every prior dose here). One frame claimant may reseat gm=ebp shrink-wrapped. Confirm toward 317 push/pop ebp; refute inert 309. Same layout/values. */ /* B20R88: a in top byte of its dword slot, direct member uses below (asm lea eax,[esp+0x17] &a after push state/push 8 => a at frame+0xf, mov byte ptr [esp+0x1b],0 same byte, buf at frame+0x10, player=ebx, gm=ebp push ebp at veh-valid block entry, lea ecx,&bs before state jne; obj 309 vs orig 317). Prior a axes here were volatile/plain/comma/separate-store/decl-order, never slot-offset form (tried only in siblings 0x495490 R81/R83, 0x4956d0 R84); plain uchar a packs at slot base, pad[3]+byte mirrors orig a placement below buf and may fix slot packing/displacements, restoring ebp push/pop + lea hoist. Same value/uses; confirm obj toward 317, refute inert 309. */
    char (&buf)[24] = ab139.buf; /* R139: alias into ab139 above */ /* R104: struct-homed buf via ref alias (orig push ebp 0x4951ee first insn of veh-valid block before lea edx,buf, lea ecx,&bs 0x4951a5 before state jnz; obj 309 vs orig 317 through aS R88/volatile state R97/bufp R100/for-loop gm R101/comma a-zero R103). Buf was a bare array in every dose here; struct-home only tried on siblings 0x494dc0 R101/0x494fd0 R103. Distinct slot object may reseat lea derivation and restore push/pop ebp + lea hoist (+8). Confirm obj toward 317; refute inert 309/frame shift. Same buffer/values. */
    /* R105: pid43 claimant dropped, Get reads packet->m_0 directly (orig mov ax,[edi]/cmp ax,0x3e8/movzx eax,ax at 0x495165, no ushort home; register pid43 since R91 through struct buf R104, feeding Get only). Removing the claimant may reseat pool/player/gm and ebp shrink-wrap. Same id value; confirm toward 317 push ebp at veh-valid entry, refute inert. */ /* B20R91: register pid43 at 0x00495140 (asm mov ax,[edi] at 0x495165/cmp ax,0x3e8, mov esi,ecx/mov ecx,[esi+8] pool load before jc 0x495171, movzx eax,ax load arm, player=ebx, gm=ebp push ebp at veh-valid block entry, lea ecx,&bs before state jne; obj 309 vs orig 317 through aS-direct R88, manual Get R89, register veh43 R90). pid43 was always plain while claimants went to packet/player/gm/veh43; an explicit claimant on the ax bound-test value born before pool/player may reorder colouring and restore push/pop ebp + lea hoist (+8). Confirm: obj toward 317; refute: inert 309. Same value/checks, not mangled. */ /* B20R28: named ushort pid43 local feeding Get and script checks, 63da0/kick keep packet reloads (obj 309 vs orig 317, -8). Prior axes here: a/player/gm claimants, state placement, positive-if, nested-if/goto, m_8 reload -- packet->m_0 was always reloaded per call, no ushort claimant competed. Template-shaped ushort id local is the proven lever and changed sibling 0x494dc0/0x494fd0 seating in R25/R27; pid43 competing against player/gm may restore lea ecx,&bs hoist and ebx/ebp push-pop pair (+8). pid43==packet->m_0, semantics identical. */
    /* R147: pool claimant dropped, direct m_8 below (orig pool=ecx ephemeral mov ecx,[esi+8] 0x49516e, reload 0x495224 for 63da0, player=ebx, gm=ebp push ebp 0x4951ee/pop 0x495240; obj 309 vs orig 317 ebp pair missing; named pool in every dose here, direct m_8 only siblings 0x494dc0/0x494fd0). Confirm toward 317 push/pop ebp; refute inert 309. Same pointer/checks. */ /* R144: plain const pool, register dropped (orig pool=ecx ephemeral mov ecx,[esi+8] 0x49516e, reload 0x495224, player=ebx, gm=ebp push ebp 0x4951ee/pop 0x495240, lea ecx,&bs 0x4951a5 before jnz; obj 309 vs orig 317, register pool R94/register-const R110, plain only pre-const). Confirm toward 317 push/pop ebp + lea before jnz; refute inert 309. Same pointer/checks. */ /* B20R110: register-const pool (orig mov esi,ecx/mov ecx,[esi+8] pool temp before jc 0x495171, player=ebx, push ebp 0x4951ee veh-valid entry/pop 0x495240, lea ecx,&bs 0x4951a5 before jnz; obj 309 vs orig 317 through pointer-add Get R109/bufp-ref R108/for-init gm R107/inverted bound R106; pool plain/register R94/decl-order, const write-once pointer untried here (cf. 0x495490 const pool R100), claimant born before player may reseat colouring restoring ebp shrink-wrap + lea hoist; confirm toward 317 push/pop ebp + lea before jnz, refute inert 309). Same value/checks, local const not mangled. */ /* B20R94: register pool at 0x00495140 (asm mov esi,ecx/mov ecx,[esi+8] before jc, player=ebx gm=ebp push ebp veh-valid entry, lea ecx,&bs before state jne; obj 309 vs orig 317 through register pid43 R91/split state R92). Claimants tried packet/player/gm/veh43/pid43 never pool, born between pid43 and player; may restore push/pop ebp + lea hoist +8. Confirm toward 317; refute inert 309. */ /* R82: pid43 born before pool (asm mov ax,[edi]/cmp ax,0x3e8, then mov esi,ecx / mov ecx,[esi+8] pool load before jc, player=ebx, gm=ebp push ebp at veh-valid block entry, lea ecx,&bs before state jne; obj 309 vs orig 317). Pool-before-pid decl order dates to before register packet R59 / pid43-fed-Get R76 / guard-spanning register gm R77+R81 / state-after-ctor R79; the pool claimant born first may win colouring priority over pid43 and block the ebp shrink-wrap + lea hoist. Birthing pid43 first mirrors orig load order. Same values/order of checks; confirm = obj toward 317 with push/pop ebp in block, refute = inert 309. */
    /* B20R76: pid43 actually fed to Get + script checks
       (asm Get mov ax,[edi]/cmp ax,0x3e8/movzx eax,ax,
       player=ebx, gm=ebp push ebp inside block, lea
       ecx,&bs before state jne; obj 309 vs orig 317).
       B20R28 declared pid43 intending this but the code
       never used it (dead local, eliminated -- hence
       inert); R59/R74/R75 doses all ran with pid43 dead.
       A ushort claimant live across bs ctor/ReadBits/
       Read into the script checks competes with player/
       gm for callee-save seats and may restore the ebp
       push/pop pair + lea hoist (+8). 63DA0 (xor edx/
       mov dx,[edi]) and kick keep packet reloads.
       pid43 == packet->m_0, semantics identical. */
    CPlayer43d *player = packet->m_0 < 1000 ? *(m_8->m_25d84 + (unsigned short)packet->m_0) : 0; /* R159: player ternary arms inverted, load arm first, mirroring sibling 0x494fd0 R158 (orig cmp ax,0x3e8/jc 0x495171 load arm mov ebx,[ecx+eax*4+0x25d84], xor ebx,ebx fallthrough 0x495173, push ebp 0x4951ee/pop 0x495240; obj 309 vs orig 317 ebp pair missing; ternary zero-arm-first since B20R120 through plain player R157, inverted ternary untried here). Confirm toward 317 push/pop ebp; refute inert 309. Same value, plain non-const kept, not mangled. */ /* R157: plain non-const player, const dropped (orig player=ebx xor ebx,ebx 0x495173/mov ebx,[ecx+eax*4+0x25d84] 0x49517a write-once, packet=edi/this=esi, gm=ebp push ebp 0x4951ee first in veh-valid block/pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing; register player every dose to R150, plain-const R151, plain non-const never, plain packet R155/volatile b R156 since). Dropping const completes plain form and may re-rank ebx/ebp seating so gm shrink-wraps. Confirm toward 317 push/pop ebp at veh-valid entry; refute inert 309 or player homed. Same pointer/checks, never reassigned, not mangled. */ /* B20R151: plain const player, register dropped (orig player=ebx xor ebx,ebx 0x495173/mov ebx,[ecx+eax*4+0x25d84] 0x49517a, packet=edi/this=esi, gm=ebp push ebp 0x4951ee/pop 0x495240 pair missing, obj 309 vs orig 317; register player in every prior dose, const R120 kept register, plain-const never, pool/fs43 claimants dropped R147/R149 and plain-const veh43 R150 since). Confirm = size/match moves toward orig 317 with push/pop ebp at veh-valid entry; refute = unchanged 309 or player homed/seat swap. Same value/checks, not mangled. */ /* B20R120: const player via ternary (orig 317 obj 309, player=ebx xor ebx,ebx/mov ebx,[ecx+eax*4+0x25d84] 0x495173-7a, packet=edi/this=esi, gm=ebp pushed in block; split register decl + if/else assign in every prior dose, const never, never reseated). Write-once ebx claimant may seat gm ebp. Confirm toward 317 push/pop ebp; refute inert 309. Same pointer/checks/order. */ /* B20R89: manual Get inline, both arms assign player, pid43/pool decls revived (asm mov ax,[edi]/cmp ax,0x3e8 at 0x495165, mov esi,ecx/mov ecx,[esi+8] pool load before jc 0x495171, xor ebx,ebx/jmp join fallthrough, load arm movzx eax,ax/mov ebx,[ecx+eax*4+0x25d84], player=ebx, gm=ebp push ebp at veh-valid block entry, lea ecx,&bs before state jne; obj 309 vs orig 317). Get call form in every prior context here (pid43-fed R76, direct R87); manual both-arm form only tried in sibling 0x495490 R84. Spelling bound test/array load/null arm directly mirrors orig jc-to-load layout and may restore ebp shrink-wrap + lea hoist (+8). Same pool/index/null semantics; confirm obj toward 317, refute inert 309. */ /* R80 register player (orig ebx) */
    register enum EState495140 { EState495140_1 = 1 } state; /* B20R160: register enum state, volatile kept off (orig state=eax mov eax,[esi+0x5e]/cmp eax,1 0x495194, lea ecx,&bs 0x4951a5 before jnz, push eax ReadBits arg, push ebp 0x4951ee/pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing; plain enum since R152, volatile-enum R113-R151, register-enum never here, register+volatile only siblings 0x494dc0 R156/0x494fd0 R157). Fresh register claimant born before bs ctor may reseat colouring so lea hoists before jnz and gm shrink-wraps ebp. Confirm toward 317 lea before jnz + push/pop ebp; refute inert 309. Same value/checks, local not mangled. */ /* R152: plain enum state, volatile dropped (orig state=eax ephemeral mov eax,[esi+0x5e]/cmp eax,1 0x495194, lea ecx,&bs 0x4951a5 before jnz, push eax ReadBits arg, push ebp 0x4951ee/pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing; volatile-enum state since R113 through aggregate R139/comma-gm R148/fs-drop R149/plain-const veh43 R150/plain-const player R151, plain-enum combo never here). Confirm toward 317 lea before jnz + push/pop ebp; refute inert 309. Same value/checks. */ /* B20R113: volatile enum-typed state split decl/assign kept (orig mov eax,[esi+0x5e]/cmp eax,1 0x495194, lea ecx,&bs 0x4951a5 before jnz, push ebp 0x4951ee/pop 0x495240; obj 309 vs orig 317). State plain split R92/volatile int R97 here, enum only siblings R100/R101, combo untried. Distinct volatile claimant before bs may restore lea hoist + ebp shrink-wrap. Confirm toward 317; refute inert 309. Same value, local not mangled. */ /* B20R97: volatile state, decl-before-bs kept (orig 317, mov eax,[esi+0x5e]/cmp eax,1 at 0x495194, lea ecx,&bs before jnz, state pushed as ReadBits arg; state plain split-decl R92 through flat gm R95 and early-return guard R96, volatile qualifier untried here; confirm: state load/cmp and lea ecx,&bs order kept, size toward 317; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R92: state declared before bs, assigned after ctor at 0x00495140 (asm call 0x44d930 ctor, mov eax,[esi+0x5e]/cmp eax,1, lea ecx,[esp+0x28] &bs BEFORE jnz 0x495245, push eax as ReadBits arg; packet=edi, this=esi, player=ebx, gm=ebp push ebp at veh-valid block entry; obj 309 vs orig 317 through aS-direct R88, manual Get R89, register veh43 R90, register pid43 R91). State was only ever init-declared before bs (B20R14) or init-declared after bs (R79), never split decl-before-bs/assign-after-ctor; siblings 0x494dc0 R83 and 0x494fd0 R86 adopted exactly this split so the state claimant precedes bs and &bs materializes ahead of the branch, serving ReadBits/Read/dtor. Same load point/value/checks. Confirm: obj toward 317 with lea ecx,&bs before jne and push/pop ebp in block; refute: inert 309. */
    CBit43d bs(packet->m_10, packet->m_8, 0);
    state = (EState495140)m_5e; /* B20R79: state born after the bs ctor
       (asm call 0x44d930 ctor, then mov eax,[esi+0x5e]/cmp
       eax,1, lea ecx,&bs before jne, push eax as ReadBits
       arg; player=ebx, packet=edi, this=esi, gm=ebp push
       ebp at veh-valid block entry; obj 309 vs orig 317).
       State-before-ctor dates to B20R14, predating register
       packet R59, pid43-fed R76, guard-spanning gm R77 and
       packet-reload script args R78; state live across the
       ctor is a claimant competing with player/gm for
       callee-save seats, which may block gm's ebp
       shrink-wrap and the lea hoist. Birthing state after
       the ctor mirrors orig load order and frees that
       claimant. Same checks/order/values; confirm = 317
       with push/pop ebp + lea ecx,&bs before jne, refute =
       stays 309 inert. */
    /* B20R77: plain gm declared after bs ctor, before the
       state guard, assigned inside if(m_4) below; block-
       entry gm=gm self-assign R75 removed (asm push ebp
       first insn of veh-valid block, ebp=[esi] between
       test ecx(m_4)/jz, pop ebp, lea ecx,&bs before state
       jne; obj 309 vs orig 317 pre-R76, pid43-fed R76
       did not flip it).
       This exact decl placement was the R76 dose for
       siblings 0x494dc0/0x494fd0 but never tried here,
       where gm was always block-local (field form R74 /
       gm=gm R75, both with pid43 dead). A gm whose scope
       spans the guard, now competing with live pid43 +
       register packet, may shrink-wrap the ebp save to
       block entry and restore push/pop ebp + lea hoist
       (+8). Same checks/order/values; refuted if obj
       stays short or player/gm seats swap. */
    /* R107: gm decl moved into for-init below (orig push ebp first insn veh-valid block; confirm toward 317 push/pop ebp, refute inert 309). */ /* B20R99: volatile guard-spanning gm, register kept (orig push ebp 0x4951ee veh-valid entry, ebp=[esi] 0x495200 after player call, pop ebp 0x495240, lea ecx,&bs before state jnz; obj 309 vs orig 317 through volatile state R97; volatile gm untried here); confirm obj toward 317/push-pop ebp, refute inert or home-slot traffic. Same values. */ /* R81 register gm in guard-spanning scope (orig gm=ebp, push ebp first insn of veh-valid block, ebp=[esi] between test ecx(m_4)/jz, pop ebp after script check, lea ecx,&bs before state jne; obj 309 vs orig 317). Guard-spanning gm R77 was plain; register gm was only tried block-local pre-R76 with pid43 dead. With register packet R59 + register player R80 claiming edi/ebx, explicit gm claimant may shrink-wrap ebp push/pop to block entry and hoist lea (+8). Not mangled, same checks. */
    // B20R1: early-return + comma a-zero below (pbs inert obj -5; orig lea ecx,&bs before jne, mov byte [a],0 after pushes)
    // B19R12: gm declared inside the player block
    // below (see 0x494dc0; gm-after-state push ebp
    // late, lea &bs after jne, same size)
    if (state != 1) return; { /* B20R96: early-return state guard (orig lea ecx,[esp+0x28] &bs 0x4951a5 BEFORE jnz 0x4951a9 to bs dtor 0x495245, ecx reused as ReadBits this on fallthrough and dtor this on jnz edge; push ebp 0x4951ee veh-valid entry, pop ebp 0x495240; obj 309 vs orig 317 through flat m_4 R95). Positive-if guard dates to B20R4 and survived every claimant/scope axis here (register packet/player/gm/pid43/pool/veh43, aS slot, manual Get, split state); early-return form was adopted in siblings 0x494dc0 R86/0x494fd0 R83 but never tried in this unit. Making bs destruction the direct jnz cleanup may materialize &bs ahead of the branch and restore ebp shrink-wrap (+8). Frame unchanged; EH: bs dtor runs on early return exactly as on positive-if fallthrough, kick goto/return flow unchanged, brace balance unchanged. Confirm: obj toward 317 with lea ecx,&bs before jnz + push/pop ebp; refute: inert 309. Same checks/values. */
        bs.ReadBits((ab139.b = 0, (char *)&ab139.b), 8, state); /* R139: aggregate member, see decl */ /* B20R103: comma-sequenced a-zero inside ReadBits arg at 0x00495140 (orig push eax state/push 8/lea eax,[esp+0x17]/push eax, then mov byte ptr [esp+0x1b],0 AFTER the pushes, call ReadBits; obj 309 vs orig 317). Separate aS.b=0 store before the call since aS slot form R88; comma a-zero was only tried R1 on plain a pre-aS/register-packet/manual-Get context, and siblings 0x495490 R88/0x4956d0 R92 adopted exactly this form. Sequencing the zero into the first-arg expression mirrors orig zero-store-after-pushes scheduling and may restore ebp shrink-wrap + lea ecx,&bs hoist (+8). Confirm: obj toward 317, zero store after pushes; refute: inert 309. Same value/order, not mangled. */
        bs.Read(&buf[0], 0x18); /* R116: Read dest address-of-element (orig push 0x18/lea ecx,[esp+0x14]/push ecx 0x4951c3, lea ecx,&bs 0x4951a5 before state jnz, push ebp 0x4951ee veh-valid entry/pop 0x495240; obj 309 vs orig 317; decay form every prior dose here, element-address Read dest only siblings 0x494dc0 R114/0x494fd0 R115). Element-address node may reseat buf lea derivation vs gm/player claimants, restoring ebp shrink-wrap + lea hoist. Confirm toward 317 push ebp before lea edx,buf, refute inert 309. Same buffer/length. */
        if (player == 0) goto cleanup95140; /* R158: explicit null compare, logical-not dropped (explicit-null form untried here). Same test. */ { /* R117: goto-extracted player guard to shared cleanup (orig player jz 0x495241 dtor lea past pop ebp, kick jmp 0x495241, push ebp 0x4951ee first in veh-valid fallthrough; obj 309 vs orig 317 positive-if player block). Converging fail/kick edges = orig CFG, ebp region single-exit may restore push/pop ebp + lea hoist. Confirm toward 317; refute inert 309. Same checks/order. */
            { /* R165: veh43 scope-terminated in inner block before gm block (orig push ebp 0x4951ee right after kick tests; obj 309 vs orig 317). Confirm toward 317 push/pop ebp at veh-valid entry; refute inert 309. Same value/order. */ /* R163: subscript-on-cast veh load (orig mov ax,[esp+0x10] 0x4951da); B20R150: plain const veh43 register dropped (orig veh=ax ephemeral mov ax,[esp+0x10] 0x4951da cmp ax,0xffff/0x7d0 dead ja 0x4951e8 push ebp 0x4951ee/pop 0x495240 gm pair missing obj 309 vs orig 317; register-const R111 plain-const never). Confirm toward 317 push/pop ebp; refute inert 309. Same checks. */ /* B20R111: register-const veh43 (orig mov ax,[esp+0x10]/cmp ax,0xffff 0x4951da/cmp ax,0x7d0 single ax load, push ebp 0x4951ee veh-valid entry before lea edx,buf/pop ebp 0x495240, lea ecx,&bs 0x4951a5 before state jnz; obj 309 vs orig 317 through register-const pool R110/pointer-add Get R109/bufp-ref R108/for-init gm R107; veh43 register since R90, plain R83, const write-once qualifier untried here, cf. 0x494fd0 register-const veh43 R110; claimant born before gm block may reseat colouring restoring ebp shrink-wrap + lea hoist; confirm toward 317 push/pop ebp at veh-valid entry, refute inert 309). Same value/checks, local const not mangled. */ /* B20R90: register veh43 (orig veh word cmp ax,0xffff/jz kick, cmp ax,0x7d0/ja kick, player=ebx, gm=ebp push ebp at block entry, packet=edi, this=esi; obj 309 vs orig 317 through aS-direct R88 and manual Get R89). Named veh43 was always plain while claimants went to packet/player/gm/pid43; a register claimant on the ax compare value reorders colouring against player/gm and may restore push/pop ebp + lea hoist (+8). Confirm: 317 with ax compares + push/pop ebp; refute: inert 309 or veh43 homed. Same value/checks, not mangled. */ /* R83: named ushort veh43 local cached once for both bounds tests (orig mov ax,[esp+0x10] single load, cmp ax,0xffff jz kick, cmp ax,0x7d0 ja kick, gm=ebp push ebp at veh-valid block entry, lea ecx,&bs before state jne; obj 309 vs orig 317). Veh word was always loaded twice inline here; a ushort claimant born at player-block entry (cf. sibling 0x494fd0 veh43) competes with player/gm in colouring and may restore ebp push/pop shrink-wrap + lea hoist (+8). buf unmodified between tests, semantics identical. */
            if (((unsigned short *)buf)[0] == 0xffff) goto kick43d; /* R167: veh word inlined at both split kick tests, named veh43 dropped; confirm toward 317 single mov ax feeding both cmps; refute inert. */ /* R137: veh validation split into two goto-kick tests, combined short-circuit dropped (orig mov ax,[esp+0x10]/cmp ax,0xffff/jz kick 0x4951d5-1de, cmp ax,0x7d0/ja kick 0x4951e4-1e8, fallthrough push ebp 0x4951ee first insn of veh-valid block before lea edx,buf, pop ebp 0x495240; obj 309 vs orig 317, ebp pair missing; combined veh43 guard in every prior dose here, split form only sibling 0x494fd0 R90). Two forward branches to the shared kick tail mirror orig CFG/layout and may restore ebp shrink-wrap + lea ecx,&bs hoist. Confirm toward 317 jz/ja to kick tail + push/pop ebp; refute inert 309. Same checks/values/order, veh43 unmodified between tests. */
            if (((unsigned short *)buf)[0] >= 2001) goto kick43d; /* R137: second split test, see above */
            }
            {
                /* B20R74: fs/gm field form, no locals
                   (asm player=ebx, gm=ebp push ebp at
                   block entry, fs=ecx, packet=edi; obj
                   309 vs orig 317, -8). Named register gm
                   + plain fs locals in every prior context
                   drop the ebp push/pop + lea hoist;
                   field temps rank below player local,
                   may seat player=ebx/gm=ebp. Same. */
                /* B20R75: named gm declared before the
                   player call with gm=gm liveness (asm
                   push ebp first insn of player block,
                   ahead of lea edx buf arg, ebp=[esi]
                   loaded between test ecx(m_4)/jz, pop ebp
                   after script check; obj 309 vs orig 317,
                   fs/gm field form R74 zero-gain, register
                   packet R59 inert). Field-form gm never
                   claims ebp; named local live from block
                   entry (cf. smallfuncs35 R74 gm=gm) may
                   shrink-wrap ebp save ahead of buf lea
                   and restore push/pop + lea hoist bytes.
                   Same checks/order/values. */
                { CScript43d *gm; /* R154: plain unbound gm, register dropped (orig push ebp 0x4951ee first insn veh-valid block before lea edx,buf, mov ebp,[esi] 0x495200 between fs test/jz, pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing; register unbound gm since R141 through pool-drop R147/comma-load R148/fs-drop R149/plain veh43 R150/plain player R151/plain state R152, plain+unbound only siblings 0x494dc0 R149/0x494fd0 R150); confirm=toward 317 push ebp before lea edx,buf + pop ebp; refute=inert 309. Same pointer, never read unbound. */ /* R141: register unbound gm restored at veh-valid block entry, binds in fs guard below (orig push ebp 0x4951ee before lea edx,buf, ebp=[esi] 0x495200 between fs test/jz, pop ebp 0x495240; obj 309 vs 317 ebp pair missing through condition-decl gm R132/R136, plain fs43 R138, aggregate R139, return-drop R140; block-entry gm only plain R125 pre-aggregate). Confirm toward 317 push ebp before lea; refute inert 309. Same values, never read unbound. */ /* was R132: gm decl moved to fs guard below as const condition-decl, block-entry decl dropped; was plain block-entry gm R125 (orig push ebp 0x4951ee veh-valid entry before lea edx,buf, ebp=[esi] 0x495200 after fs test, pop ebp 0x495240, no back-edge; obj 309 vs orig 317 through unbound for-init gm R123; plain block form only sibling 0x494dc0 R124). Artificial loop CFG may block ebp shrink-wrap + lea ecx,&bs hoist. Confirm toward 317 push ebp before lea; refute inert 309. Same values, return inside block. */ /* B20R123: plain unbound gm, volatile dropped (orig push ebp 0x4951ee veh-valid entry before lea edx,buf, ebp=[esi] 0x495200 after fs test, pop ebp 0x495240; obj 309 vs orig 317, unbound gm R122 kept volatile from R99/R111 era and a volatile local may force a stack home blocking the ebp seat; siblings dropped volatile R121/R122 but stayed init-bound const, unbound+plain untried anywhere). Hypothesis: plain register claimant seats gm=ebp shrink-wrapped to block entry. Confirm: toward 317 push/pop ebp + lea ecx,&bs before state jnz; refute: inert 309. Same values, gm binds in fs guard below. */ /* R122: unbound for-init gm (orig push ebp 0x4951ee first insn veh-valid block, ebp=[esi] loaded speculatively 0x495200 only after fs test, pop ebp 0x495240; obj 309 vs orig 317). For-init gm was always init-bound to m_0 (R101/R107), forcing a gm load before the 0x487550 player call that orig lacks; unbound claimant claims the ebp seat at block entry while the value still binds in the fs guard below, mirroring orig load point. Confirm 317 with push/pop ebp; refute inert 309. Same values, gm never read unbound. */ /* B20R101: for-loop gm wrap, return at body end below (orig 317, push ebp 0x4951ee first insn veh-valid block before lea edx,buf, ebp=[esi] 0x495200 after player call between test ecx(m_4)/jz, pop ebp 0x495240, lea ecx,&bs 0x4951a5 before state jnz; obj 309 vs orig 317 through plain bufp R100/volatile gm R99/volatile state R97/early-return R96/flat m_4 R95). Gm was guard-spanning decl + block-entry assign in every form here, never loop-carried; siblings 0x494dc0/0x494fd0 use for-init gm live across the player call via back-edge, and the loop form here makes gm a loop-carried claimant across Method00487550, which may force the ebp shrink-wrap save/pop pair + lea hoist (+8). Return inside loop prevents re-evaluation, kick goto unchanged. Confirm: obj toward 317 push/pop ebp in block; refute: inert 309 or duplicated cleanup. Same checks/values, not mangled. */ /* R85: gm assigned at veh-valid block entry before player call, comma reload in condition below kept (orig push ebp first insn of veh-valid block before lea buf, ebp=[esi] reloaded after player call between test ecx(m_4)/jz, pop ebp; obj 309 vs orig 317). R84 comma-assign defines gm only after the call, so no gm value is live across it to force ebp save at block entry; pre-call assignment makes gm live across the call (forcing shrink-wrapped push/pop ebp) while the condition reload reproduces orig post-call ebp=[esi] load. Same checks/values. */
                /* R134: bufp/player91 aliases dropped, direct call below (orig push ebp 0x4951ee veh-valid entry before lea edx,buf/push edx/mov ecx,ebx, pop ebp 0x495240; obj 309 vs orig 317; aliases since R114/R115, gm now const condition-decl R132, sibling 0x494dc0 alias-drop R125). Artificial claimants may block ebp shrink-wrap+lea hoist. Confirm toward 317 push/pop ebp; refute inert 309. Same buf/player. */ /* B20R114: register-const bufp, address-of-element init (orig push ebp 0x4951ee first veh-valid before lea edx,buf, pop 0x495240; obj 309 vs 317; plain R100/array-ref R108 here, register-const only siblings R112/R113). Confirm toward 317 push ebp before lea; refute inert 309. Same buf. */ /* R108: array-reference bufp (orig push ebp 0x4951ee first in veh-valid block before lea edx,buf/push edx; obj 309 vs orig 317, plain char* bufp since R100, ref-alias only siblings 0x494dc0 R94/0x494fd0 R106; ref binding emits no lea/claimant at decl so buf lea born at call setup after gm save; confirm toward 317 push ebp before lea, refute inert 309.) */ /* B20R100: named plain bufp for player call (orig push ebp 0x4951ee first insn veh-valid block before lea edx,buf 0x4951ef/push edx/mov ecx,ebx, ebp=[esi] 0x495200 after call, pop ebp 0x495240, lea ecx,&bs 0x4951a5 before state jnz; obj 309 vs orig 317 through volatile gm R99; buf arg was always bare array-decay here, named bufp claimant only tried siblings 0x494dc0 R91/0x494fd0 R99; pointer born after gm=m_0 makes lea a sequenced local init following gm birth, may pin shrink-wrapped ebp save to block entry and restore push/pop + lea hoist +8; confirm obj toward 317 push ebp before lea buf, refute inert 309 or bufp callee-saved). Same buf/value/checks, not mangled. */
                /* R134: player91 alias dropped, see above */ /* R115: register-const receiver alias born after for-init gm/bufp (orig push ebp 0x4951ee first insn veh-valid block before lea edx,buf/push edx/mov ecx,ebx, pop ebp 0x495240, lea ecx,&bs 0x4951a5 before state jnz; obj 309 vs orig 317; receiver always bare player here, alias only sibling 0x494dc0 R113). Write-once claimant between bufp birth and call may pin ebp save to block entry. Confirm toward 317 push ebp before lea edx,buf; refute inert 309. Same player, local not mangled. */
                player->Method00487550(&buf[0]); /* R134: direct receiver/arg, aliases dropped above */
                // B20R10: nested-if/goto script check, fs cached,
                // gm loaded unconditionally (a-first inert obj -5;
                // orig speculative gm load + jz branches like
                // 0x494dc0/0x495280 nested form, flat && may cost
                // the missing bytes)
                {
                    /* R149: fs43 claimant dropped, direct m_4 below (orig fs ephemeral mov ecx,[esi+4]/test ecx 0x4951fb, gm mov ebp,[esi] 0x495200 between test/jz, receiver ecx; named fs43 plain since r138 last claimant vs register gm r141/comma load r148, field-form only r74 with field gm; obj 309 vs orig 317). Confirm toward 317 push/pop ebp+lea hoist; refute inert 309/m_4 reload) */ /* R138: plain const fs43, register dropped (orig fs=ecx ephemeral mov ecx,[esi+4]/test ecx 0x4951fb receiver call 0x46bf30, gm=ebp push ebp 0x4951ee mov ebp,[esi] 0x495200 speculative between fs test/jz; obj 309 vs orig 317, register fs43 since R121 predates register-gm R136, plain-const never in that context). Phantom fs claimant may block gm ebp shrink-wrap; confirm toward 317 push ebp at veh-valid entry, refute inert 309. Same pointer/checks. */ /* R121: const fs43 init-decl, sibling 0x494dc0 R118 form (orig mov ecx,[esi+4]/test ecx, mov ebp,[esi] speculative 0x495202, push ebp 0x4951ee/pop 0x495240; obj 309 vs orig 317; assign-in-guard R119, const never here). Confirm toward 317; refute inert 309. Same pointer/checks. */
                    if ((gm = m_0, m_4) && gm != 0) /* R164: nested fs/gm guard flattened to &&, comma gm load kept (orig two jz to shared exit) */ /* B20R161: explicit nonzero gm test, logical-truth dropped (orig mov ecx,[esi+4]/test ecx 0x4951fb, mov ebp,[esi] speculative 0x495200 between test/jz, test ebp,ebp/jz 0x495204-06, push ebp 0x4951ee first insn veh-valid block/pop ebp 0x495240; obj 309 vs orig 317 ebp pair missing; gm guard logical-truth in every prior dose here, explicit-null form only on player guard R158). Confirm toward 317 push ebp before lea edx,buf + pop ebp; refute inert 309. Same checks/values/order, gm never read unbound. */ /* R148: speculative gm comma-load before fs branch (orig mov ecx,[esi+4]/test ecx 0x4951fb, mov ebp,[esi] 0x495200 between test/jz, test ebp/jz 0x495204-06, push ebp 0x4951ee/pop 0x495240; obj 309 vs orig 317 ebp pair missing; nested if(fs43) if((gm=m_0)) since R141 binds gm only on fs-nonnull path, comma form never here). Gm value live across fs branch mirrors orig speculative load and may force ebp shrink-wrap. Confirm toward 317 push/pop ebp; refute inert 309. Same checks/values, m_0 plain field read. */ /* R141: gm binds here, decl at block entry above */ /* R136: register hint on condition-decl gm (orig 317 obj 309, push ebp 0x4951ee first insn of veh-valid block before lea edx,buf, ebp=[esi] speculative 0x495200 between fs test/jz, pop ebp 0x495240, lea ecx,&bs 0x4951a5 before state jnz, obj missing ebp pair; gm guard-spanning register/volatile R81/B20R99, for-init R101/R122/R123, plain block-entry R125, const condition-decl R132 current, register on condition-decl never, cf smallfuncs35/42 precedent; explicit claimant born exactly at orig gm load point live across fs call may seat ebp shrink-wrapped to block entry. Confirm toward 317 push ebp before lea edx,buf pop at exit; refute inert 309 or gm homed. Same checks/values/order. */ /* R132: const gm condition-decl born after fs test (orig mov ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp/jz 0x4951fb-206 speculative gm load, push ebp 0x4951ee/pop ebp 0x495240, obj 309 vs orig 317; const gm never here, unbound assign-in-cond since R125, sibling const gm was for-init bound pre-call R122 different birth point). Write-once gm born at orig load point, live across fs call to receiver, may seat ebp shrink-wrap. Confirm toward 317 push/pop ebp; refute inert 309. Same checks/values. */ /* R129: nested fs/gm guard, && dropped (orig mov ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp/jz 0x4951fb-206 speculative gm load, push ebp 0x4951ee/pop ebp 0x495240; obj 309 vs orig 317, flat && since B20R95, nested only sibling 0x494dc0 R126). Separate nested ifs mirror orig two test/jz pairs, may restore gm=ebp shrink-wrap + lea ecx,&bs hoist. Confirm toward 317 push/pop ebp; refute inert 309. Same checks/order/values. */ /* B20R119: named fs43 claimant assigned in guard, receiver below (orig 309 vs orig 317, push ebp 0x4951ee/pop 0x495240, mov ecx,[esi+4]/test ecx, mov ebp,[esi] speculative; m_4 field form in every prior dose here, named fs only sibling 0x494dc0 R118). Fs claimant born at test may reseat gm=ebp shrink-wrap. Confirm toward orig push/pop ebp; refute inert. Same pointer/checks. */ { /* B20R95: flat m_4 && (gm=m_0) (orig push ebp 0x4951ee veh-valid entry, mov ecx,[esi+4]/test ecx, mov ebp,[esi] speculated between test/jz 0x495202, test ebp/jz, pop ebp 0x495240, lea ecx,&bs before state jnz; obj 309 vs orig 317 through register pool R94). Comma-sequenced gm=m_0 before m_4 test since R84, flat short-circuit form (siblings 0x494dc0 R87/0x494fd0 R88) never tried here; mirroring orig test/speculative-load/jz order may restore ebp shrink-wrap + lea hoist (+8). Confirm obj toward 317; refute inert 309. Same checks/values, gm reload kept. */ /* R84: gm assignment sequenced in condition before m_4 test (orig push ebp at veh-valid entry, mov ecx,[esi+4]/test ecx/mov ebp,[esi]/jz/test ebp/jz, pop ebp; obj 309 vs orig 317). Nested if(m_4){gm=m_0;if(gm)} in every prior context (guard-spanning register gm R81, veh43 R83) defines gm only after the player call, no live value forcing ebp save at block entry. Comma-sequenced assignment makes gm's first use precede the m_4 test (cf. smallfuncs35 0x495280 R79), so shrink-wrapped push ebp pins to veh-valid entry and ebp=[esi] load speculates between test/jz as orig. Same checks/values; one brace level removed below. */
                            /* B20R78: script checks reload
                               packet->m_0, pid43 feeds Get only
                               (asm movzx eax,word [edi]/push eax
                               for 46bf30, movzx ecx,word [edi]/
                               push ecx for 46eb60, xor edx/mov
                               dx,[edi] for 63da0, movzx ax,byte
                               [edi] kick; player=ebx, gm=ebp push
                               ebp at veh-valid block entry, lea
                               ecx,&bs before state jne). Pid43
                               feeding the script checks (R76)
                               plus plain guard-spanning gm (R77)
                               did not flip it; the live ushort
                               claimant across bs ctor/ReadBits/
                               Read/player call competes with
                               player/gm and CSEs both script
                               args to cheap register pushes vs
                               orig movzx+push reload pairs.
                               Ending pid43 liveness at Get (the
                               R77 sibling 0x494fd0 form, never
                               combined here with guard-spanning
                               gm) may free ebx/ebp seating and
                               re-emit the [edi] reloads. Orig
                               reloads too; values identical.
                               Confirm: obj toward 317 with
                               movzx [edi] script args + push/pop
                               ebp; refute: back at 309 inert. */
                            if (!m_4->Method0046BF30(packet->m_0) ||
                                !gm->Method0046EB60(packet->m_0)) { /* R135: inverted short-circuit script gate, goto-done dropped (orig fs call test/jz 0x495211-13 to pool check, gm call test/jnz 0x495220-22 to pop ebp 0x495240, push ebp 0x4951ee veh-valid entry; obj 309 vs orig 317, inverted gate never here, only sibling 0x49494fd0 R93 dropped in pre-const-gm context, gm now const condition-decl R132); confirm toward 317 push/pop ebp, refute inert 309. Same call order/checks/store. */
                                if (m_8->Method00463DA0(packet->m_0) != 0) /* B20R162: explicit nonzero pool gate, logical-truth dropped (orig call 0x463da0/test eax,eax/jz pop ebp 0x49522d-40, push ebp 0x4951ee first in veh-valid block; obj 309 vs orig 317 ebp pair missing; explicit form untried on this gate, only gm R161/player R158). Confirm toward 317 push ebp before lea edx,buf + pop ebp; refute inert 309. Same call/check/store/order. */
                                    player->m_2d55 = 0;
                            }
                    }
                }
                } /* R140: orphaned inner return dropped, fallthrough to cleanup (orig pop ebp into dtor lea, obj 309 vs 317); confirm toward 317, refute inert */
            }
        }
    }
    cleanup95140:;
    return;
kick43d:
    { register const unsigned char kick43b = *(unsigned char *)packet; unsigned short kick43w = kick43b; Method00494040(kick43w); } /* R126: plain uchar kick local widened to ushort (orig movzx ax,byte [edi] 0x49526f, obj 309 vs orig 317; direct byte deref arg since R102, local-widen idiom only f420/f9e0 R125). Confirm toward 317 movzx ax,byte kick; refute inert 309. Same value. */ /* B20R102: kick arg as byte deref of packet base (orig 317, movzx ax,byte [edi] at 0x49526f then push eax/call 0x494040 -- a byte load at packet+0, not word load + truncate; sibling 0x494fd0 kick is xor eax/mov ax,[edi] full word). Cast-truncate form kept in every dose here (no kick-axis dose in R88-R101 claimant/loop sweep); deref form makes the load width byte at the source node, matching orig movzx-ax-byte idiom and changing the kick block's eax derivation vs veh43 ax compares. Confirm 317 with movzx ax,byte [edi] kick; refute inert or movzx eax,byte. Same value (low byte of m_0), signature unchanged. */ /* B20R128: register const kick43b (orig movzx ax,byte [edi] kick, obj 309 vs 317; plain kick43b R126 only. Confirm toward 317; refute inert 309) */
    goto cleanup95140;
}
#pragma optimize("x", off) /* R153: restore default scheduling after 0x495140 Wrap */

// ---- 0x00495490 (packet handler: vehicle sync block, script
// check, attach object data) ----
struct CDest00495490 {
    int m_0;
    int m_4;
    char _pad0[0xc - 0x8];
    int m_c; /* R132: orig dest+0xc store 0x495598, was m_8 */
    int m_10;
    int m_14;
    char _pad2[0x2c - 0x18];
    int m_2c; /* R132: orig dest+0x2c store 0x495582, was m_18 */
    int m_30;
    int m_34;
    // Batch 19 R1: dest back to 0x40 with a volatile
    // pad slot before bs below (orig dest esp+0x60,
    // bs esp+0xa0, frame 0x1a4; dest 0x44 shifted
    // bs by 4, obj +1).
    char _pad3[0x40 - 0x38]; /* R132: m_38 dropped, size stays 0x40 */
};

#pragma pack(push, 1)
NET43D(CUnk00495490)
    void Wrap(CPacket43d *packet);
};
#pragma pack(pop)

#pragma optimize("x", on) /* R153: Pentium-Pro scheduling scoped to this Wrap (orig dest stores interleaved 0x495582-0x4955c9 with buf[2] test amid stores 0x4955b7, speculative mov edi,[edi] 0x495614 between fs test/jz, interleaved script-arg pushes; obj ~571 vs orig 566 +5 excess; pragma never on this unit, siblings 0x494fd0 R149/0x494dc0 R151; plain-drop sweep R138-R152 inert at +5). Confirm=toward 566 with orig dest-store interleave; refute=inert ~571/overshoot. Restored after Wrap below. */
void CUnk00495490::Wrap(CPacket43d *packet) /* B20R95: plain packet in all-plain-claimant context (asm packet=ebp mov ebp,[esp+0x1c0] kept across bs/script calls, this=edi, player=ebx, vehicle=esi; obj ~571 vs orig 566 through plain vehPool R89/vehTest R90/b2 R91/vehicle R94). Register packet R92 is now the last explicit claimant, plain packet last tried R31 before the plain-drop sequence; dropping its hint may seat packet=ebp naturally and trim +5 excess. Confirm obj toward 566 packet=ebp; refute inert ~571 or stack reloads. Not mangled, same values. */ /* B20R92: register packet retrial at 0x00495490 (asm mov eax,[edi+0x8] pool, push ebx/push ebp, mov ebp,[esp+0x1c0] packet=ebp kept across bs ctor/ReadBits/Read/dest stores/script calls, movzx eax/ecx,word [ebp] script args, this=edi, player=ebx, vehicle=esi; obj ~571 vs orig 566 through plain vehPool R89, plain vehTest R90, plain b2 R91). Register packet was last tried R27 and dropped R31 (seated packet=ebx, player/vehicle=edi, this=esi) in the pre-flat-chain context; since then flat chain R57, field fs/gm R75, id-arg R76, plain flag R77, plain player R78, aS-direct R83, manual Get R84, vehicle split R85, register vehicle R87, comma a-zero R88 and plain vehPool/vehTest/b2 R89-R91 changed the claimant pool, so an explicit packet claimant may now seat packet=ebp alongside this=edi/player=ebx/vehicle=esi and trim stack-arg reload excess. Confirm: obj toward 566 with packet=ebp; refute: inert ~571 or R31-style seat swap. Same values/checks, register param not mangled. */ /* B20R31: plain packet (asm packet=ebp, player=ebx, vehicle=esi, this=edi; register packet obj seats packet=ebx, player/vehicle=edi, this=esi) */ /* B20R27: register packet param (obj 561 vs orig 566, -5; register vehicle R26 inert). Prior axes: bound/unbound/separate vehicle bind, volatile/plain vehw, pool/id/flag shapes, register vehicle/player in old contexts -- packet was always a plain stack-arg reload. Orig packet=ebp kept across bs/dest/script calls alongside this=edi/player=ebx/vehicle=esi; an explicit packet claimant should force the ebp save/restore + arg mov pair and reseat the other claimants, restoring the missing ~5 bytes. Register param not mangled, semantics identical. */
{
    /* B20R32: direct m_5e test + no pool local below (asm mov eax,[edi+0x5e]/cmp 1/jnz end with this=edi, pool eax=[edi+8] single load feeding Get, packet=ebp/player=ebx/vehicle=esi; obj 573 vs orig 566 after R31 plain-packet/volatile-flag bundle). State and pool locals are single-use claimants orig does not have; dropping both may reseat registers and trim spill traffic. */
    if (m_5e != 1) return; { /* B20R114: early-return state guard, block brace kept (orig cmp eax,1/jnz 0x4956ae epilogue only edi saved, ebx/ebp/esi pushes after guard; obj ~571 vs 566; positive-if every prior dose). Confirm toward 566 saves after guard; refute inert ~571. Same check. */
        // Batch 17 R4: U16_43d conversion for id (orig xor ecx;
        // mov cx,[packet]; cmp cx,0x3e8; dword slot store) and
        // unsigned char buf (orig movzx byte/word script args;
        // R3 char buf gave dword loads, this=esi, frame -4).
        // Batch 17 R5: vehicle declared at top + id zeroed
        // int/ushort store (orig this=edi, frame 0x1a4, xor
        // ecx/mov cx,[packet] id slot; R4 U16 gave movzx,
        // this=esi, frame 0x1a0).
        // Batch 17 R7: decl a/id/flag/buf/dest in orig slot
        // order (a esp+0x10, id +0x14, flag +0x18, buf +0x1c,
        // dest +0x60, bs +0xa0) and script arg is buf[2], not
        // buf[6] (orig movzx byte [esp+0x1e] = buf+2 in both
        // script calls; R6 decl order vehicle/a/id/flag).
        // Batch 18 R3: volatile a (orig mov byte
        // [esp+0x1f],0 imm store after the ReadBits
        // pushes, slot+3; plain a stored al early, +1).
        struct { char _pad[3]; unsigned char b; } aS; /* R83: direct aS.b uses below, ref alias dropped (asm lea ecx,[esp+0x13] &a / mov byte [esp+0x13],0, no a home slot; obj ~571 vs orig 566). R81 introduced pad[3]+byte struct with a reference alias, R82 register b2; the alias itself was never isolated and may birth a claimant/home traffic orig lacks. Direct member access keeps a at slot+3 with same value/uses. Confirm: obj drops toward 566; refute: inert ~571. */ /* R81: a in top byte of its dword slot (asm lea ecx,[esp+0x13] &a / mov byte [esp+0x13],0, id slot esp+0x14, flag esp+0x18, buf esp+0x1c; obj ~571 vs orig 566). Prior a axes were volatile/plain only, never slot-offset form; pad[3]+byte struct with ref alias mirrors orig a placement and may fix slot packing/displacements toward orig. Same value/uses. */ /* B20R42: plain a in pool-before-id/register-player/plain-vehicle/b2 context (asm a imm byte store after ReadBits pushes, this=edi/packet=ebp/player=ebx/vehicle=esi; obj 571 vs orig 566). Volatile a dates to Batch18R3, long before current claimant context; b2-amid-stores R41 inert at +5, so dropping the volatile a claimant may trim the excess scheduling/store traffic. Value identical. */
        // Batch 18 R4: union id slot (orig xor ecx/mov
        // cx,[packet]/store dword id slot esp+0x10,
        // cmp cx,0x3e8; int+cast store was word-sized, -1).
        // B19R9: plain int id (orig xor ecx/mov
        // cx,[packet]/cmp cx,3e8/dword slot store;
        // union id + ref alias obj +1, packet=ebx).
        // B19R10: id zeroed dword + word store in
        // union slot (orig xor ecx/mov cx,[packet]/
        // cmp cx,3e8/dword slot store player=ebx
        // packet=ebp frame 0x1a4; plain int id
        // movzx ebx player=ebp frame -8 obj +1)
        union { int x; unsigned short w; } idu;
        // B19R11: U16 conversion id store (orig xor
        // ecx/mov cx,[packet]/cmp cx,3e8/dword slot
        // store, player=ebx packet=ebp; zero+word
        // store movzx bx, frame -8, obj +1)
        /* B20R36: pool born after id below (asm mov eax,[edi+8] pool before push ebx/ebp, packet=ebp, xor ecx/mov cx,[ebp]/cmp cx,0x3e8, player=ebx; obj 571 vs orig 566, +5, pool-before-id R35 overshot from 563). Keeping the pool claimant for Get but birthing it after the id widening trims the cross-widening claimant traffic toward orig while retaining Get seating. */ /* B20R35: pool loaded before id (asm mov eax,[edi+8] pool, push ebx/ebp, mov ebp,packet, xor ecx/mov cx,[ebp]/cmp cx,3e8/mov [id],ecx/jc, player=ebx from [eax+ecx*4+0x25d84]; obj 565 vs orig 566, m_8 loaded at Get after id). Pool claimant in eax across the id widening mirrors orig load order and may restore the missing byte/seating. */
        CPlayerPool43d *const pool = m_8; /* R152: plain const pool, register dropped (orig pool=eax ephemeral mov eax,[edi+8] 0x4954ba dead after player load [eax+ecx*4+0x25d84] 0x4954de, packet=ebp/this=edi/player=ebx/vehicle=esi; obj ~571 vs orig 566; register-const pool since R121 through struct-dest R122/plain fs R138/&& gate R139/union flag R140/plain gm R141/unsigned-long vehw R151, plain-const last R100-R120 pre-struct-dest). Confirm toward 566 pool=eax; refute inert ~571. Same pointer/load order. */ /* R121: register pool, const kept (orig mov eax,[edi+8] pool 0x4954ba before push ebx/ebp, player=ebx from [eax+ecx*4+0x25d84]; obj ~571 vs orig 566; plain-const pool since R100, register never here). Confirm toward 566; refute inert. Same pointer/load order. */ /* B20R100: const pool pointer, load order kept (orig mov eax,[edi+8] pool 0x4954ba before push ebx/ebp, packet=ebp 0x4954bf, xor ecx/mov cx,[ebp]/cmp cx,0x3e8, player=ebx from [eax+ecx*4+0x25d84] 0x4954de, pool write-once dead after Get; obj ~571 vs orig 566 through register vehTest R99; pool plain/decl-order/before-after-id tried, const qualifier only on b2 R97 in this unit, never pool; write-once const claimant may pin eax seat at birth against player/packet/vehicle claimants and trim +5 scheduling excess; confirm obj toward 566 pool=eax, refute inert ~571). Same value/checks, local const not mangled. */ /* B20R37: pool loaded before id widening, restoring R35 order (asm mov eax,[edi+8] pool before push ebx/ebp, packet=ebp, xor ecx/mov cx,[ebp]/cmp cx,0x3e8, player=ebx; obj 571 vs orig 566 with pool-after-id R36, pool-before-id was 565). Orig load order is pool first; R36 overshot +5, revert to the -1 base and pair with register vehicle below. */
        idu.x = U16_43d(packet->m_0);
        // Batch 18 R12: id as reference alias of the
        // union slot (orig id dword slot esp+0x10 cmp
        // cx,0x3e8; int copy id, obj +1).
        // Batch 18 R2: unsigned char flag (orig byte slot
        // passed to Method00489560; bool normalizes).
        // Batch 19 R2: volatile flag (orig flag byte
        // slot passed to Method00489560; plain flag
        // with volatile pad, obj +1).
        // B19R3: plain flag restored (volatile flag
        // dose moved obj +1 to +15, away; keep the
        // volatile pad slot below for frame layout).
        // B19R4: flag in a CByte-style struct slot
        // (orig flag byte at slot base esp+0x18,
        // imm stores; plain uchar flag obj +1).
        union { int x; unsigned char b; } flag; /* R140: union slot flag, CFlag43d operators dropped (orig byte imm stores + dword load, obj ~571 vs 566); confirm toward 566, refute inert */
        struct { unsigned char b[0x43]; } bufS; unsigned char (&buf)[0x43] = bufS.b; /* B20R110: struct-homed buf via ref alias (orig frame 0x1a4, buf esp+0x1c, dest esp+0x60, bs esp+0xa0, packet=ebp/this=edi/player=ebx/vehicle=esi, dest stores esp-relative; obj ~571 vs orig 566 through ushort-cast 467470 arg R109/dead-decl drop R108/inverted bound R107/vehTest merge R106/goto guards R105; buf bare array in every dose here, struct-home only siblings 0x494dc0 R101/0x494fd0 R103/0x495140 R104, distinct slot object may reseat frame packing/lea derivation trimming +5 excess; confirm toward 566 frame 0x1a4 buf/dest/bs slots as orig, refute inert ~571 or frame/slot shift). Same buffer/values/uses, not mangled. */
        struct { CDest00495490 d; } destS; CDest00495490 &dest = destS.d; /* R122: struct-homed dest via ref alias (orig frame 0x1a4, dest esp+0x60 between buf esp+0x1c and bs esp+0xa0, packet=ebp/this=edi/player=ebx/vehicle=esi; obj ~571 vs orig 566). Buf struct-homed R110, aS/flag/pad43 already struct slots; dest is the last plain aggregate local, a distinct-typed claimant may reseat frame-slot colouring and trim the +5. Confirm toward 566; refute inert ~571. Same layout/values. */
        // Batch 17 R8: pool local (orig mov eax,[edi+8] pool
        // cached before the id check, this=edi, frame 0x1a4,
        // id dword slot xor ecx/mov cx/store; obj this=esi,
        // frame 0x1a0, id word store, -7).
        // Batch 17 R9: vehicle declared at use below and
        // no pool local (orig this=edi, packet=ebp,
        // player=ebx, frame 0x1a4, id dword slot xor ecx/
        // mov cx/store; R8 pool local inert, this=esi,
        // frame 0x1a0, id word store, -5).
        // Batch 18 R14: register player (orig
        // player=ebx, this=edi, packet=ebp;
        // plain player, obj +1).
        // B19R9: plain player, no volatile pad
        // (orig player=ebx packet=ebp frame 1a4;
        // register player + pad obj +1 frame -8).
        /* R136: dead pad43 declaration dropped (orig 566 obj ~571, frame contiguous sub esp,0x1a4 0x4954a5 a esp+0x10 id +0x14 flag +0x18 buf +0x1c dest +0x60 bs +0xa0 no spare slot, packet=ebp this=edi player=ebx vehicle=esi; pad43 restored R132 for a dest-4 store but R135 corrected dest offsets to esp+0x60 base and noted pad43 now dead, no remaining use in unit; dead volatile struct claimant may still reserve frame slot/perturb slot colouring in the +5 excess; pad removal B19R9 was pre-struct-buf/dest/offset-correction context. Confirm toward 566 sub esp,0x1a4 dest stores esp+0x60-based unchanged; refute inert ~571 or frame shrinks below 0x1a4. No semantics change, dead local. */ /* R132: volatile restored, pad43 now receives orig dest-4 store below */ /* B20R96: struct pad43, volatile dropped (orig frame 0x1a4 sub esp,0x1a4 at 0x4954a5, bs at esp+0xa0, packet=ebp 0x4954bf, this=edi, player=ebx, vehicle=esi, no volatile home traffic anywhere; obj ~571 vs orig 566 through plain packet R95). Volatile pad43 dates to B19R10, predating flat chain R57, manual Get R84, vehicle split R85 and the whole plain-drop sequence R89-R95; it is now the last volatile claimant in the function, while orig pays no volatile access. A struct-typed pad keeps the same 4-byte frame slot (cf. aS/flag struct-slot forms in this function) without the volatile claimant, which may trim the +5 scheduling excess. Frame must stay 0x1a4 (refute if frame shrinks); EH unchanged (pad has no ctor/dtor, bs EH state untouched). Confirm: obj toward 566 frame 0x1a4; refute: inert ~571 or frame -4/-8. Same values/checks. */ // B19R10: pad slot before bs (orig frame 0x1a4 bs esp+0xa0; no pad frame -8)
        CPlayer43d *const player = /* R155: plain const player, register dropped (orig player=ebx xor ebx,ebx 0x4954d7/mov ebx,[eax+ecx*4+0x25d84] 0x4954de kept across bs/script calls, this=edi/packet=ebp/vehicle=esi, no home slot; obj ~571 vs orig 566; register-const player since R120, plain-const only R118-R119 pre struct-dest R122/union flag R140/dest-order R137 and plain-drop sequence vehPool R147/b2 R148/vehw R150-151/pool R152/tail154 R154). Orig player needs no explicit claimant to win ebx; dropping the hint removes callee-save pressure against this/packet/vehicle and may trim the +5 excess. Confirm toward 566 player still ebx no home; refute inert ~571 or player homes/grows. Same pointer/checks, not mangled. */ /* B20R120: register player, const kept (orig 566 obj ~571, player=ebx xor ebx,ebx / mov ebx,[eax+ecx*4+0x25d84] 0x4954d7-de kept across bs/script calls, this=edi/packet=ebp/vehicle=esi; const player plain since ternary form, register never on player here). Explicit ebx claimant may trim excess. Confirm toward 566 player=ebx; refute inert ~571. Same pointer/checks. */ idu.w < 1000 ?
            pool->m_25d84[idu.w] : 0; /* R163: member subscript SIB load (orig [eax+ecx*4+0x25d84] 0x4954de) */ /* R118: const ternary player init (orig cmp cx,0x3e8/jc load-arm mov ebx,[eax+ecx*4+0x25d84], xor ebx fallthrough, player=ebx no home; obj ~571 vs orig 566 through early-return guard R114/register gm R115/element-address Read R116/combined guard R117). Manual both-arms assign since R84 through inverted bound R107 and pointer-add R112; ternary+const write-once claimant born at the bound test mirrors orig jc layout and may seat ebx without home/reload excess. Confirm toward 566 jc load/xor fallthrough; refute inert ~571. Same value/check, local const not mangled. */ /* R84: manual Get inline, both arms assign player (asm xor ecx/mov cx,[ebp]/cmp cx,0x3e8/mov [esp+0x10],ecx id slot/jc load-arm, xor ebx,ebx/jmp join fallthrough, load-arm movzx ecx,cx/mov ebx,[eax+ecx*4+0x25d84], player=ebx no home; obj ~571 vs orig 566). Get() inline boundary was always the call form here (manual both-arm form only tried in sibling 0x4956d0 R59); spelling the bound test/array load/null arm directly mirrors orig jc-to-load layout and may trim the +5 inline-boundary scheduling excess. Same pool/index/null semantics; confirm obj drops toward 566, refute inert ~571. */ /* R107: inverted Get bound, zero arm first (orig cmp cx,0x3e8/jc load, xor fallthrough; confirm toward 566, refute inert ~571). Same value. */ /* B20R112: pointer-add Get (orig xor ecx/mov cx,[ebp]/cmp cx,0x3e8 0x4954c6, id slot store 0x4954d1, jc load arm movzx ecx,cx/mov ebx,[eax+ecx*4+0x25d84] 0x4954db, pool=eax, player=ebx, packet=ebp, vehicle=esi; obj ~571 vs orig 566 through register vehicle R111/struct buf R110/ushort cast R109, Get always array-index form here, siblings pointer-add R102/R109; explicit index expression may reseat pool/player colouring and trim home/reload excess; confirm toward 566 player=ebx packet=ebp, refute inert ~571 or seat swap). Same id/value/checks, not mangled. */ /* B20R78: plain player in flat-chain/vehPool/field-fs-gm/plain-flag context (asm this=edi, packet=ebp, player=ebx xor ebx,ebx/mov ebx,[eax+ecx*4+0x25d84] no home slot, vehicle=esi; obj ~571 vs orig 566, +5). Register player dates to R38 and has ridden through vehPool local (R54), flat check chain (R57), field-form fs/gm (R75), id-arg fix (R76) and plain flag (R77) with obj stuck at 571-572; plain player was last judged pre-R38 in a different claimant context. Orig player needs no explicit claimant to win ebx; dropping the register hint removes callee-save pressure against this/packet/vehicle and may trim the +5 spill/scheduling excess. Not mangled, same value; confirm: obj drops toward 566 with player still ebx, refute: inert 571 or player homes/seats elsewhere and obj grows. */
        CBit43d bs(packet->m_10, packet->m_8, 0);
        bs.ReadBits((aS.b = 0, (char *)&aS.b), 8, 1); /* B20R88: comma-sequenced a-zero inside ReadBits arg (asm push 1/push 8/lea ecx &a/push ecx/lea ecx,&bs/mov byte ptr [esp+0x1f],0 imm store after pushes, then call; this=edi, packet=ebp, player=ebx, vehicle=esi; obj ~571 vs orig 566). Prior a axes here were volatile/plain/slot-offset aS/direct member R81-R83, never store placement; separate aS.b=0 statement before the call may force early-store scheduling excess. Comma assignment sequenced in first-arg evaluation mirrors orig store-after-pushes placement and may trim the +5. Same value/order; confirm obj toward 566 with store after lea ecx,&bs, refute inert ~571. */
        bs.Read((char *)&buf[0], 0x43); /* R116: Read dest address-of-element, cast kept (orig push 0x43/lea edx,[esp+0x20] buf/push edx 0x495523, packet=ebp/this=edi/player=ebx/vehicle=esi, frame 0x1a4; obj ~571 vs orig 566; decay-plus-cast form every prior dose here, element-address Read dest only siblings 0x494dc0 R114/0x494fd0 R115, script args already element-address R104). Element-address node may reseat buf-base derivation vs vehicle/gm claimants and trim the +5 excess. Confirm toward 566, refute inert ~571. Same buffer/length. */
        // B19R6: vehicle word cached once for the
        // bounds/array tests (arm swap inert at
        // obj +1; repeated word loads may cost the
        // extra byte vs orig single ax load).
        // B19R9: veh dword load (orig mov edx,
        // [buf]/cmp dx,7d0/push edx to 467470;
        // ushort vehw + separate int load obj +1).
        CVehicle43d *vehicle; /* R165: vehicle declared before vehw, decl order swapped (orig vehicle=esi push esi 0x4954eb before bs ctor, vehw=edx loaded after Read; obj ~571 vs orig 566). Confirm toward 566 vehicle=esi vehw=edx no home; refute inert ~571. Same values/order. */ /* B20R151: unsigned long vehw, plain kept (orig vehw=edx mov edx,[esp+0x1c] 0x49553c, cmp dx,0x7d0/jnc 0x495540-48 unsigned bound, movzx eax,dx index, push edx full dword 0x49556e to Method00467470, no home slot, obj ~571 vs orig 566; vehw unsigned int pre-R43, signed int R43, long plain R101/register R113/plain R150, unsigned-long combo never). Confirm = size/match moves toward orig 566 with vehw=edx no slot traffic; refute = unchanged ~571 or seat swap. Same value/checks, word casts kept, not mangled. */ /* B20R150: plain long vehw register dropped (orig vehw=edx ephemeral mov edx,[esp+0x1c] 0x49553c cmp dx,0x7d0 movzx eax,dx push edx 0x49556e no home seats edi/ebp/ebx/esi taken obj ~571 vs orig 566; register long R113 plain only R101). Confirm toward 566 edx no slot; refute inert/seat swap. Same uses. */ /* B20R113: register long vehw (orig vehw=edx mov edx,[buf] 0x49553c/cmp dx,0x7d0/movzx eax,dx/push edx to 0x467470 0x49556e, no home slot; obj ~571 vs orig 566). Register vehw only int R45, long only plain R101, combo untried. Claimant may keep edx caller-save, trim home/reload. Confirm toward 566 no slot traffic; refute inert/seat swap. Same value, not mangled. */ /* B20R101: long vehw, plain kept (orig 566, vehw=edx mov edx,[buf] 0x49553c/cmp dx,0x7d0/movzx eax,dx, push edx full dword to Method00467470 0x49556e, vehPool=ecx, vehicle=esi, player=ebx, packet=ebp, this=edi; obj ~571 vs orig 566 through const pool R100/register vehTest R99/const b2 R97/struct pad43 R96/plain packet R95). Vehw was unsigned (pre-R43), signed int R43, register R45, plain R52, volatile earlier -- long width/type never tried; a distinct-typed dword claimant in the flat chain may reseat colouring so vehw stays edx caller-save without home/reload excess, trimming +5. Confirm: obj toward 566 vehw=edx no slot traffic; refute: inert ~571. Same value/checks, word casts kept, not mangled. */ /* B20R52: plain vehw + plain fs/gm below (asm vehw=edx mov edx,[buf]/cmp dx,0x7d0/push edx, fs=ecx mov ecx,[edi+4], gm=edi mov edi,[edi] overwriting this, vehicle=esi/player=ebx/packet=ebp; obj 572 vs orig 566, register fs/gm R51 stuck at 572 vs 571 plain base). Orig vehw/fs/gm occupy only caller-save/this-overwrite seats, never callee-save claimants; dropping all three register hints removes callee-save pressure/spill traffic toward orig. Same values. */ /* B20R45: register vehw (asm vehw=edx mov edx,[buf]/cmp dx,0x7d0/movzx eax,dx, push edx full dword to Method00467470 with no slot store/reload; obj 571 vs orig 566). Signed vehw R43 inert; vehw was plain/volatile, never register. A register claimant keeps it in edx across vehicle load/test, trimming the ~5B home/reload excess. Not mangled. */ /* B20R43: signed vehw (asm mov edx,[buf]/cmp dx,0x7d0/movzx eax,dx/push edx full dword to Method00467470(int); obj 571 vs orig 566). Plain a R42 inert at +5; vehw always unsigned with int conversion at call. Signed vehw matches int parameter directly, may trim excess. Word cast kept. */ /* R34: vehw loaded inside the player
           test below (asm test ebx,jz / mov edx,[buf] / cmp
           dx,7d0; obj 563 vs orig 566). Init-declared vehw let
           the load hoist above the player test; comma-assign
           in the condition matches orig check order. */
        // B19R7: m_53d test before m_2014 test
        // (vehw cache inert at obj +1; test-order
        // swap may shorten a jump by the byte).
        // B19R8: m_2014 test first restored +
        // plain flag above (R7 order swap moved
        // obj +1 to +2; CByte flag slot may cost
        // the other byte).
        /* B20R39: plain vehicle declared at use inside the
           player/vehw test (asm vehicle=esi mov
           esi,[ecx+eax*4+0x2014]/test esi, then mov esi,eax
           from Method00467470 kept across dest stores/script
           calls; obj 571 vs orig 566, register vehicle R37
           overshot the 565 plain-vehicle base by +6 and
           register player R38 was inert). Declaring vehicle
           at its first load, plain, removes the early
           register claimant born before the player test
           while keeping the esi live range; may trim the
           +5 toward orig. Semantics identical. */
        /* R147: vehPool claimant dropped, direct m_c field form below (orig vehPool=ecx ephemeral mov ecx,[edi+0xc] 0x495545 before jnc, index load 0x495551, ecx still this for call 0x467470 no reload; obj ~571 vs orig 566; named vehPool register R80/plain R89, field form never). Confirm toward 566 single m_c load in ecx; refute inert ~571 or m_c reload. Same pointer/checks/order. */ /* B20R89: plain vehPool (asm vehPool=ecx caller-save: mov ecx,[edi+0xc] at 0x495545 before jnc, mov esi,[ecx+eax*4+0x2014] array load, ecx still vehPool as this for call 0x467470 with no reload and no callee-save seat; this=edi, packet=ebp, player=ebx, vehicle=esi; obj ~571 vs orig 566). Register vehPool R80 predates aS-direct R83, manual Get R84, vehicle split R85, register vehicle R87 and comma a-zero R88; explicit claimant invites callee-save pressure/mov traffic orig never pays for an ecx live range. Dropping hint may trim +5 excess. Not mangled, same values; confirm obj toward 566 with vehPool=ecx, refute inert ~571. */ /* B20R54: vehPool local loaded in vehw comma test, used for m_2014 + Method00467470 (asm mov edx,[buf]/cmp dx,0x7d0/mov ecx,[edi+0xc]/jnc/movzx eax,dx/mov esi,[ecx+eax*4+0x2014], push edx/call 0x467470 ecx still vehPool no reload; obj 572 vs orig 566, plain vehw/fs/gm R52 stuck). Field form m_c-> at both uses reloads ecx from this; named vehPool born before bound branch mirrors single ecx load kept across array load/test into call. Method004676E0 keeps m_c field form (orig reloads ecx,[edi+0xc] there). Same values. (R53 dose dropped untested as collateral of compile-failing file.) */
        unsigned long vehw; /* R165: vehw declared after vehicle, see above. */ /* R156: plain vehicle, register claimant dropped (orig vehicle=esi seated by load mov esi,[ecx+eax*4+0x2014]/test esi 0x495551 then mov esi,eax 0x49557c after 0x467470, push esi 0x4954eb/pop esi 0x4956ab; obj ~571 vs orig 566, register vehicle since B20R111 retrial through plain-const pool R152/pragma-x R153/tail154 R154/plain-const player R155, plain vehicle never in current context and it is the last register claimant left). Confirm toward 566 vehicle still esi-seated by use priority; refute inert ~571 or vehicle homed/spilled. Same pointer/checks/order, vehicle never read unbound. */ /* B20R111: register vehicle retrial in struct-buf context (orig mov esi,[ecx+eax*4+0x2014]/test esi 0x495551 then mov esi,eax 0x49557c after 467470, vehicle=esi across dest stores/script calls/Method00489560, pop esi 0x4956ab; obj ~571 vs orig 566 through struct-homed buf R110/ushort cast R109/dead vehTest drop R108/inverted bound R107/merged vehTest R106/goto guards R105; register vehicle last held R87-R90 and dropped R94, before const b2 R97 and every R103-R110 context change; explicit esi claimant on the merged sequential live range may trim home/reload excess; confirm toward 566 vehicle=esi both halves, refute inert ~571 or seat swap). Same checks/values, not mangled. */ /* R108: dead vehTest register decl dropped (orig one esi sequential: mov esi,[ecx+eax*4+0x2014]/test esi 0x495551, mov esi,eax 0x49557c; obj ~571 vs orig 566, R106 merged vehTest into vehicle leaving unused register claimant; confirm toward 566, refute inert ~571.) */ /* B20R99: register vehTest, vehicle plain (orig mov esi,[ecx+eax*4+0x2014] 0x495551/test esi, then mov esi,eax after 467470, vehicle=esi across stores/calls; obj ~571 vs orig 566 through const b2 R97; vehTest plain since R85/R90/R94); confirm obj toward 566/vehTest=esi, refute inert. Same checks/values. */ /* B20R94: plain vehicle both halves plain at 0x00495490 (asm mov esi,eax after 467470, vehicle=esi across stores/calls, pop esi; obj ~571 vs orig 566 through plain vehPool R89/vehTest R90/b2 R91/register packet R92). Register vehicle R87 predates plain-drop sequence, now last explicit claimant; dropping may trim +5. Confirm toward 566 vehicle still esi; refute inert/homed. */ /* B20R90: plain vehTest495490, register vehicle kept (asm mov esi,[ecx+eax*4+0x2014]/test esi/m_53d test, then push vehw/call 0x467470/mov esi,eax -- esi reused for the second value, test vehicle dead at the call; this=edi, packet=ebp, player=ebx; obj ~571 vs orig 566 through plain vehPool R89 and comma a-zero R88). Split vehicle R85 made vehTest register in R87 alongside register vehicle; the short-lived test value needs no explicit claimant to win esi, and dropping its hint removes callee-save pressure against vehicle/player/packet, may trim +5 excess. Confirm: obj toward 566 with vehTest=esi then vehicle=esi; refute: inert ~571 or vehTest homed. Same checks/values, not mangled. */ /* B20R87: register vehicle in split/manual-Get context (asm mov esi,eax at 0x49557c after call 0x467470, vehicle=esi kept across dest stores/script calls/Method00489560, pop esi at 0x4956ab, no home slot; obj ~571 vs orig 566). Register vehicle R79 predates the R85 split that made vehTest495490 the register half and left long-lived vehicle plain, plus manual Get R84 and aS-direct R83; explicit claimant on the esi live range may trim home/reload excess. Not mangled, same values; confirm obj toward 566, refute inert ~571. */ /* R85: split array-test vehicle from Method00467470 vehicle (asm mov esi,[ecx+eax*4+0x2014]/test esi/m_53d test, then push vehw/call 0x467470/mov esi,eax -- esi reused for a second value, test vehicle dead at the call; obj ~571 vs orig 566). Single vehicle variable always carried both values, one long live range through the flat chain into dest/script; a separate short-lived vehTest claimant lets allocator reuse esi and drop interference/homing excess. Same checks/values. */ /* B20R79: register vehicle in flat-chain/field-fs-gm/plain-flag/plain-player context (asm vehicle=esi from array load, mov esi,eax after Method00467470, kept across dest stores/script calls/Method00489560 with no home slot; this=edi, packet=ebp, player=ebx; obj ~571 vs orig 566). Register vehicle was last tried R37 in the nested-test/register-player context and overshot; flat chain R57, field fs/gm R75, id-arg fix R76, plain flag R77 and plain player R78 changed the claimant pool since. An explicit esi claimant may drop vehicle home/reload traffic toward orig. Not mangled, same values; confirm = 566 with vehicle=esi, refute = inert ~571 or R37-style overshoot. */ /* B20R57: flat vehicle check chain (asm test ebx/jz, cmp dx,0x7d0/mov ecx,[edi+0xc]/jnc, mov esi,[ecx+eax*4+0x2014]/test esi/jz, cmp byte [eax+ebx+0x53d],0/jz -- one flat jz-to-dtor chain, no nested block; obj 572 vs orig 566, b2-arm R56 inert). Nested player/vehw if + vehicle/m_53d if was always the shape; assigning vehicle inside a single && chain mirrors orig flat branch layout and may trim the +6 scheduling/jump excess. Bare block below keeps brace balance. Same checks/order/values. */
        if (player &&
            (vehw = *(unsigned int *)buf, m_c,
             (unsigned short)vehw < 2000) &&
            (vehicle = *(m_c->m_2014 + (unsigned short)vehw)) /* B20R161: pointer-arith vehicle load, subscript dropped (orig cmp dx,0x7d0 0x495540, mov ecx,[edi+0xc] 0x495545, movzx eax,dx 0x49554e, mov esi,[ecx+eax*4+0x2014]/test esi 0x495551-58, then mov esi,eax 0x49557c after Method00467470, push esi 0x4954eb/pop esi 0x4956ab; obj ~571 vs orig 566; vehicle load subscript in every prior dose here, pointer-arith only player load R112). Confirm toward 566 esi test-then-reload single seat; refute inert ~571 or vehicle homed/spilled. Same element/checks/order, vehw bound already gated. */ && /* B20R106: vehTest merged into vehicle claimant (orig mov esi,[ecx+eax*4+0x2014]/test esi 0x495551 then mov esi,eax 0x49557c one esi sequential; obj ~571 vs orig 566 split since R85 register vehTest R99). Confirm toward 566 esi test-then-reload no vehTest home; refute inert ~571 or vehicle spilled. Same checks. */
            ((unsigned short)vehw + (char *)player)[0x53d] != 0) { /* B20R102: m_53d test with vehw as first addend (orig 566, cmp byte [eax+ebx+0x53d],0 at 0x495560 -- vehw=eax is SIB index, player=ebx base, after movzx eax,dx/mov esi,[ecx+eax*4+0x2014]/test esi; obj ~571 vs orig 566 through long vehw R101/const pool R100/register vehTest R99). player->m_53d[vehw] member-subscript form kept in every dose; spelling vehw+(char*)player puts the index first in the address add, which may flip SIB base/index assignment to orig eax-index/ebx-base and reseat vehw derivation vs vehTest esi. Confirm cmp byte [eax+ebx+0x53d] size toward 566; refute inert/[ebx+eax] kept. Same byte/check, vehw<2000 already gated. */
            {
            // Batch 18 R13: register vehicle (orig
            // vehicle=esi kept across dest stores
            // and script calls; plain vehicle,
            // obj +1).
            vehicle = // B20R4: register vehicle in volatile-vehw context (volatile vehicle inert obj -4; orig vehicle=esi across dest/script, register claimant may seat esi)
                m_c->Method00467470(vehw); /* R146: ushort cast dropped, full-dword arg (orig push edx buf dword 0x49556e, movzx eax,dx only for index; cast since R109 in changed context dest-order R137/union flag R140/plain gm R141/plain b2 R144; obj ~571 vs orig 566). Confirm toward 566 push edx direct; refute inert ~571 */ /* R109: ushort cast at 467470 arg (orig movzx eax,dx 0x49554e, mov esi,[ecx+eax*4+0x2014], cmp byte [eax+ebx+0x53d], push edx/call 0x467470, mov esi,eax 0x49557c; obj ~571 vs orig 566 through dead-decl drop R108/inverted bound R107/vehTest merge R106/goto guards R105/&buf[] R104; vehw<2000 gated so value unchanged). Confirm toward 566 push of movzx result, no vehw reload; refute inert ~571. */
            // Batch 18 R11: dest stores in orig order
            // 30/34/10/38/14/0/18/4/8 (orig interleaved
            // store schedule, buf[2] test amid them;
            // sequential order, obj +1).
            /* B20R29: typed pack(1) sync-struct reference
               for the dest stores (obj 561 vs orig 566, -5;
               register packet/vehicle/player R26-R28 all
               inert). Prior axes were claimant/flag/id/pool
               shapes; the nine dest loads were always raw
               *(int *)(buf+off) casts off the uchar array.
               A pack(1) struct view with int fields at the
               odd offsets 0x3..0x23, bound through a
               reference local, changes the access path and
               adds a buf-base claimant live across the
               stores into the script calls, which may
               restore the missing homing/reload bytes.
               Same offsets/values, semantics identical. */
#pragma pack(push, 1)
            struct CSync495490 {
                unsigned char _pad[3];
                int m_3;
                int m_7;
                int m_b;
                int m_f;
                int m_13;
                int m_17;
                int m_1b;
                int m_1f;
                int m_23;
            };
#pragma pack(pop)
            /* B20R40: raw buf-offset dest stores, sync ref
               dropped (asm dest stores off buf base esp+0x1c
               with plain [esp+off] loads, vehicle=esi,
               player=ebx, packet=ebp; obj 571 vs orig 566).
               Sync-ref claimant added R29 when obj was -5;
               pool/player/vehicle context changed since
               (R36-R39) and obj now overshoots +5, so the
               buf-base claimant is the excess. Same offsets. */
            /* R137: dest stores in orig store order 30/34/10/38/14/0/18/4/8 (orig stores esp+0x90,0x94,0x70,0x98,0x74,0x60,0x78,0x64,0x68 at 0x495582-0x4955c9, dest=esp+0x60 buf=esp+0x1c; obj ~571 vs orig 566). Source order was 18/30/8/34/10/38/14/0/4, scrambled by R132/R135 offset relabelling; orig-order stores only in Batch18 under pre-correction labels, never with corrected dest+0x18/0x8/0x38 offsets. Confirm obj toward 566 store schedule matching orig sequence; refute inert ~571 scheduler reorders anyway. Same nine values/offsets, b2 test unchanged below. */
            dest.m_30 = *(int *)(buf + 0x1b);
            dest.m_34 = *(int *)(buf + 0x1f);
            dest.m_10 = *(int *)(buf + 0xf);
            *(int *)((char *)&dest + 0x38) = *(int *)(buf + 0x23);
            /* R126: b2 decl moved to test below */ /* B20R97: const b2 (orig 566, mov al,[esp+0x1e]/test al,al at 0x4955b7 amid dest stores, b2 dead after test; register b2 R82 and plain b2 R91 both tried, const qualifier untried through plain packet R95 and struct pad43 R96; confirm: b2 in al amid stores, obj toward 566; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R91: plain b2 at 0x00495490 (asm mov al,[esp+0x1e]/test al,al amid dest stores, jnz flag=1 arm, b2 dead after the test, no callee-save seat; this=edi, packet=ebp, player=ebx, vehicle=esi; obj ~571 vs orig 566). Register b2 dates to R82, predating aS-direct R83, manual Get R84, vehicle split R85, register vehicle R87, comma a-zero R88, plain vehPool R89 and plain vehTest R90; the short-lived al test value needs no explicit claimant, and dropping its hint removes callee-save pressure against vehicle/player/packet, may trim the +5 excess. Confirm: obj toward 566 with b2 in al; refute: inert ~571. Same value/checks, not mangled. */ /* B20R41: buf[2] loaded amid dest stores (asm dest stores interleaved, mov al,[esp+0x1e]/test al after m_0 store and before m_18/m_4/m_8 stores, jnz to flag=1 arm; obj 571 vs orig 566). Prior axes kept buf[2] test after all nine stores; binding b2 between m_0 and m_18 mirrors orig load/test placement and may trim scheduling excess. Value identical. */ /* R82: register b2 (asm mov al,[esp+0x1e]/test al amid dest stores, jnz flag=1 arm after stores; this=edi, packet=ebp, player=ebx, vehicle=esi; obj ~571 vs orig 566). b2 was plain since its R41 amid-stores birth, through flat chain R57, field fs/gm R75, id-arg R76, plain flag R77, plain player R78, register vehicle R79, register vehPool R80 and aS slot form R81. An explicit b2 claimant may reseat dest-store scheduling / drop a home-reload pair toward orig. Not mangled, same value; confirm = obj drops toward 566, refute = inert ~571. */
            dest.m_14 = *(int *)(buf + 0x13);
            dest.m_0 = *(int *)(buf + 0x3);
            *(int *)((char *)&dest + 0x18) = *(int *)(buf + 0x17); /* R135: dest field offsets corrected to dest=esp+0x60 base (orig final-call lea ecx,[esp+0x6c] 0x49567b with 3 pushes = dest esp+0x60, buf esp+0x1c; stores esp+0x78<-buf+0x17, esp+0x68<-buf+0xb, esp+0x98<-buf+0x23, i.e. dest+0x18/+0x8/+0x38, not R132 m_2c/m_c/pad-4 which assumed dest esp+0x64; obj ~571 vs orig 566); confirm toward 566 stores at dest+0x18/0x8/0x38, refute inert ~571. pad43 now dead. */
            dest.m_4 = *(int *)(buf + 0x7);
            *(int *)((char *)&dest + 0x8) = *(int *)(buf + 0xb);
            // B19R5: buf[2]!=0 arm first, arms swapped
            // (orig layout unknown; ==0-first form
            // obj +1, inverted test may shorten a
            // jump by the needed byte).
            /* B20R44: goto done instead of return on fail arms
               (asm every fail arm jnz/jz to 0x495694 lea ecx,&bs
               dtor, shared cleanup; obj 571 vs orig 566).
               Signed vehw R43 inert at +5; three return
               statements inside SEH scope were always the form.
               A single goto to just past the script block
               mirrors orig shared jump-to-dtor target and may
               trim duplicated cleanup scheduling. Same paths. */
            /* B20R56: b2==0 arm first (asm mov al,[esp+0x1e]/test al amid dest stores, jnz 0x4955fd to flag=1 arm after stores, flag=0 arm fallthrough: call 0x489660, call 0x4676e0 cmp ax,id, mov byte [esp+0x18],0, jmp join; obj 572 vs orig 566, vehPool R54 inert). Source had flag=1 arm first with != test, inverting orig branch polarity/layout; restoring ==0 fallthrough mirrors orig jnz layout and may trim jump/scheduling excess. Same checks/values. */
            /* R148: b2 claimant dropped, direct buf[2] test below (orig mov al,[esp+0x1e]/test al,al 0x4955b7 amid dest stores, jnz flag=1 arm, b2 dead after test no home/seat, script args reload movzx byte buf[2] 0x495621/0x495641; obj ~571 vs orig 566; named b2 in every form register/plain/const/plain-const R82-R144, claimant drop never). Anonymous byte test mirrors orig ephemeral al and may trim +5 excess. Confirm toward 566; refute inert ~571. Same value/checks. */
            if (!buf[2]) { /* R158: flag byte logical-not test, equality dropped (not-form untried here). Same test. */ /* was: const unsigned char b2 = buf[2]; if (b2 == 0) */ /* R144: plain const b2, register dropped, decl site kept (orig b2=al ephemeral mov al,[esp+0x1e]/test al 0x4955b7 amid dest stores, dead after test, script arg reloads movzx edx,byte [esp+0x22] 0x495621; obj ~571 vs orig 566, register-const b2 since R128 through dest-order R137/plain fs R138/union flag R140/plain gm R141). Confirm toward 566 al test amid stores; refute inert ~571. Same value/checks. */ /* R126: b2 decl moved below dest stores to test site (orig mov al,[esp+0x1e]/test al amid dest stores 0x4955b7, obj ~571 vs orig 566; b2 born amid stores since const R97). Confirm toward 566; refute inert ~571. Same value. */ /* B20R128: register const b2 (orig mov al,[buf+2]/test al amid dest stores, obj ~571 vs 566; const/moved R126, register never. Confirm toward 566; refute inert) */
                if (vehicle->Method00489660() || /* R164: two goto tests combined into one short-circuit || (orig two jnz to same dtor lea) */
                    m_c->Method004676E0(*(int *)buf) != idu.w)
                    goto done495490;
                flag.b = 0;
            } else {
                if (vehicle->Method004896D0()) {
                    goto done495490;
                }
                flag.b = 1;
            }
            // Batch 17 R6: fs/gm field form, no locals (orig
            // this=edi, packet=ebp, player=ebx, id slot
            // esp+0x10 xor ecx/mov cx).
            /* B20R75: fs/gm field form, locals dropped
               (asm fs=ecx mov ecx,[edi+4]/test ecx, gm=edi
               mov edi,[edi] overwriting this, speculative
               load between test/jz; obj 572 vs orig 566).
               Plain fs/gm locals R46/R52 inert, register
               pair R51 worse, flat chain R57 stuck at 572;
               field form was only tried pre-R46 claimant
               context. Named locals born here may claim
               callee-save seats/spills orig does not have;
               field temps rank lowest and gm naturally
               overwrites edi. Same checks/order/values. */
            /* B20R49: nested fs/gm ifs (asm mov ecx,[edi+4]/test ecx/mov edi,[edi] speculative gm/jz fs, test edi/jz gm, then script calls, all fail arms jz/jnz to shared dtor lea; obj 571 vs orig 566). Fs/gm locals R46 inert in the &&-chain form, which was always the shape here; nested ifs mirror orig separate test/jz layout (as sibling 0x494dc0) and may trim +5 scheduling excess. Same checks/order. */
            CScript43d *gm495490; /* B20R160: grouped fs/gm declarators, gm decl below dropped (orig fs=ecx mov ecx,[edi+4]/test ecx 0x49560f, gm=edi mov edi,[edi] 0x495614 speculative between test/jz, packet=ebp/this=edi/player=ebx/vehicle=esi; obj ~571 vs orig 566; split fs/gm decls in every prior form through plain fs R157/plain gm R141, grouped declarators never here). One grouped birth for both script claimants may change claimant ranking/scheduling and trim the +5 spill excess, letting gm overwrite edi as orig. Confirm toward 566 fs=ecx/gm=edi; refute inert ~571. Same pointers/checks/order, gm still binds in guard below, not mangled. */ /* R157: plain non-const fs495490, const dropped (orig fs=ecx ephemeral mov ecx,[edi+4]/test ecx 0x49560f, gm=edi mov edi,[edi] 0x495614 speculative between test/jz, packet=ebp/this=edi/player=ebx/vehicle=esi; obj ~571 vs orig 566; register-const fs to R137, plain-const R138, plain non-const never, plain vehPool-drop R147/vehw R150-151/pool R152/tail154 R154/player R155/vehicle R156 since). Completing plain form may trim claimant/spill excess and let gm overwrite edi as orig. Confirm toward 566 fs=ecx/gm=edi; refute inert ~571. Same pointer/checks, never reassigned, not mangled. */ /* R138: plain const fs495490, register dropped (orig fs=ecx ephemeral mov ecx,[edi+4]/test ecx 0x49560f receiver call 0x46c6d0 no reload, gm=edi mov edi,[edi] 0x495614 speculative between test/jz; obj ~571 vs orig 566, register-const fs since R123 through dest-order R137, plain-const never). Phantom claimant may cost the +5 spill/seat excess; confirm toward 566, refute inert ~571. Same pointer/checks. */ /* B20R123: register const fs bound at decl before const gm, receiver via fs (orig 566 obj ~571, mov ecx,[edi+4]/test ecx 0x49560f, mov edi,[edi] speculative gm between test/jz 0x495614, ecx still fs receiver at call 0x46c6d0 no reload; m_4 field form since B20R75, plain fs B20R46/R52, register pair B20R51, const fs never here). Write-once fs claimant live across arg pushes may seat ecx and trim m_4 reload excess. Confirm: obj toward 566, single [edi+4] load into ecx kept to call; refute: inert ~571 or fs homed/reseated. Same pointers/checks/order, local not mangled. */
            /* B20R160: gm grouped with fs495490 above */ /* R141: plain gm, register dropped in plain-fs/&&-gate/union-flag context (orig gm=edi mov edi,[edi] 0x495614 speculative between fs test/jz, fs=ecx ephemeral, this dead after; obj ~571 vs 566 through plain fs R138/&& gate R139/union flag R140; register gm since R125, plain only pre-R125 R46/R52). Confirm toward 566 gm overwrites edi; refute inert ~571. Same value/checks, binds in fs guard. */ /* R125: unbound gm, binds in fs guard below (orig mov ecx,[edi+4]/test ecx, mov edi,[edi] speculative gm load between test/jz 0x495614, test edi/jz; obj ~571 vs orig 566 through register-const fs R123 + const-bound gm R119 forcing both loads ahead of fs test; assign-in-guard gm with named fs claimant untried, prior assign form was field-form fs). Mirrors orig speculation order, may seat gm=edi and trim excess. Confirm toward 566; refute inert ~571. Same checks, gm unused if fs null. */ /* B20R119: const gm bound at decl before fs test (orig ~571 vs 566, mov ecx,[edi+4]/test ecx, mov edi,[edi] speculative gm between test/jz 0x495614; gm assigned in guard R103-R118, const never). Write-once speculative claimant may seat gm=edi and trim excess. Confirm toward 566; refute inert ~571. Same pointer/checks. */ /* R115: register gm in goto-guard context (orig mov ecx,[edi+4]/test ecx, mov edi,[edi] speculative gm load between test/jz 0x495614, gm=edi receiver of Method0046F1C0, no home slot; obj ~571 vs orig 566). Plain gm since assign-in-cond R103 through goto guards R105/struct buf R110/register vehicle R111/register vehw R113/early-return R114; register gm only in the R51 fs/gm pair, never alone in current context. Explicit claimant may keep gm in edi (overwriting this) and trim home/reload excess. Confirm toward 566 mov edi,[edi] between test/jz; refute inert ~571/seat swap. Same checks/values, local not mangled. */
            if (m_4 && (gm495490 = m_0)) { /* R139: positive && gate wrapping script+final calls, comma-OR goto-done dropped (orig mov ecx,[edi+4]/test ecx 0x49560f, mov edi,[edi] speculative gm load between test/jz 0x495614, test edi/jz, both script-fail arms jz to dtor lea; obj ~571 vs orig 566 through comma gate R117/R125/plain fs R138, gm load sequenced before fs test in comma form). && assignment mirrors orig load order and single-exit region may trim +5 spill. Confirm toward 566 fs test/gm load/jz/test order; refute inert ~571. Same checks/calls/order. */ /* R125: gm binds here, see decl above */ /* B20R119: const gm test, see decl */ /* R117: combined fs/gm guard, goto-done exit kept (orig mov ecx,[edi+4]/test ecx, mov edi,[edi] speculative gm load between test/jz 0x495614, test edi/jz dtor; obj ~571 vs orig 566 split goto tests R105 lost speculation, flat && R103 was positive chain). In-condition gm assign sequenced between m_4 test and branch as orig, call guards stay goto-done. Confirm toward 566 mov edi,[edi] between test/jz; refute inert ~571. Same checks/order. */ /* R105: goto-extracted script guard chain at 0x00495490 (orig test ecx(fs)/jz dtor 0x495616, test edi(gm)/jz, call1 test/jz, call2 test/jz -- four separate jz-to-dtor tests; obj ~571 vs orig 566 through gm assign-in-cond R103 and &buf[] args R104). Flat && chain in every form since R57 (nested ifs R49); separate goto-done tests mirror orig branch layout exactly and may trim the +5 chain-scheduling excess. Confirm obj toward 566 with four jz to dtor lea; refute inert ~571. Same checks/order/values, not mangled. */
            if (! /* B20R103: assignment-in-condition gm at 0x00495490 (orig mov ecx,[edi+4]/test ecx, mov edi,[edi] speculative gm load between test and jz 0x495616, test edi/jz, gm=edi receiver of second script call; obj ~571 vs orig 566). Guard forms tried: plain fs/gm locals R46, nested ifs R49, register pair R51, flat field form m_4&&m_0 R75 -- never flat && with gm assigned in the condition (sibling 0x495140 R95 form). The in-condition assignment makes gm's load a sequenced node between the m_4 test and its jz as orig, and the named local replaces the m_0 field reload at the second call. Confirm: obj toward 566 with mov edi,[edi] between test/jz; refute: inert ~571. Same checks/values, not mangled. */
                // Batch 18 R5: plain buf word/byte args
                // (orig movzx edx,word [buf]/movzx byte
                // buf+2; redundant double casts, obj +1).
                // Batch 18 R6: casts on the first script
                // call only (orig movzx word/byte args at
                // both calls; plain both, obj +1).
                // Batch 18 R8: casts on both script
                // calls (orig movzx word/byte args at
                // both; one-sided casts, obj +1).
                // Batch 18 R9: word casts only, byte
                // arg plain (orig movzx word/byte at
                // both calls; both casts, obj +1).
                // Batch 18 R10: byte casts only, word
                // plain (orig movzx word/byte both
                // calls; word-only casts, obj +1).
                m_4->Method0046C6D0( /* R167: fs inlined as field test/receiver, gm assignment-in-condition kept; confirm toward 566 single mov ecx,[edi+4] held to call; refute inert. */
                    *(unsigned short *)buf,
                    packet->m_0, (unsigned char)buf[2], vehicle,
                                   (char *)&buf[0x1b], (char *)&buf[0x27]))
                goto done495490;
            if (!( /* R104: script args as address-of-element, both calls (orig lea edx,[esp+0x43]/lea eax,[esp+0x3b] frame leas at 0x49561c-0x49562a and twin pair 0x495641-0x49564f; obj ~571 vs orig 566). Pointer-add form in every prior dose here; &buf[off] only tried on sibling helper args R102/R103. Element-address nodes may reseat buf-base derivation vs gm/vehicle claimants and trim +5. Confirm obj toward 566; refute inert ~571. Same pointers/values. */
                // Batch 18 R7: casts on the second script
                // call only (orig movzx word/byte args at
                // both calls; first-call casts, obj +1).
                gm495490->Method0046F1C0( /* B20R103: gm receiver, see assignment-in-condition above */
                    *(unsigned short *)buf,
                    packet->m_0, (unsigned char)buf[2], vehicle,
                                   (char *)&buf[0x1b], (char *)&buf[0x27])))
                goto done495490;
            { /* R104: second script call address-of-element, see first call above */
                /* B20R76: first arg is the id slot, not
                   flag (asm mov edx,[esp+0x18] flag slot
                   pushed last = arg5; after that push,
                   mov edx,[esp+0x18] reloads the slot 4
                   bytes below flag = idu slot, pushed
                   first = arg1; obj 571 vs orig 566).
                   Source passed flag twice, which the
                   volatile-flag dose R31 was built to
                   force into two loads; orig loads two
                   different slots. Passing idu.x mirrors
                   orig load pair and may trim the +5
                   excess. Semantics now match orig. */
                register const int tail154 = *(int *)(buf + 0x3f); /* R159: register-const tail154 (orig mov eax,[esp+0x5b] 0x49566c interleaved amid flag pushes, push eax 0x49567a, vehicle=esi/player=ebx/packet=ebp; obj ~571 vs orig 566; tail154 plain const since its R154 birth through plain-const player R155/plain vehicle R156/plain fs R157, register never on this claimant). Write-once register claimant may pin the eax load in orig interleave and trim the +5 excess. Confirm toward 566 load amid pushes; refute inert ~571 or grows. Same value/order, local not mangled. */ /* R154: named const tail claimant for final-call buf+0x3f arg (orig mov eax,[esp+0x5b] 0x49566c interleaved amid flag pushes, push eax 0x49567a, vehicle=esi/player=ebx/packet=ebp; obj ~571 vs orig 566, arg anonymous in every prior dose, pragma-x R153 context). Write-once claimant born before arg setup may let scheduler place the eax load in orig interleave and trim +5. Confirm=toward 566 load amid pushes; refute=inert ~571. Same value/order. */
                vehicle->Method00489560(idu.x, &dest,
                                        tail154,
                                        0xffff, flag.x);
                player->Method00483690((char *)buf);
            }
            }
            done495490:;
            }
        }
    }
}
#pragma optimize("x", off) /* R153: restore default scheduling after 0x495490 Wrap */

// ---- 0x004956d0 (packet handler: byte + 40-byte block into
// player, script check) ----
#pragma pack(push, 1)
NET43D(CUnk004956D0)
    void Wrap(CPacket43d *packet);
};
#pragma pack(pop)

void CUnk004956D0::Wrap(register CPacket43d *packet) /* B20R57: register packet (asm push ebp/mov ebp,[esp+0x15c] packet=ebp kept across bs/memcpy/script calls, this=ebx, player=esi+home slot, element/memcpy=edi; obj 392 vs orig 400, fs/gm locals R56 moved 390->392). Packet was always a plain stack-arg reload here; an explicit ebp claimant mirrors orig seat and may restore the missing save/restore+arg-mov bytes. Not mangled, semantics identical. */
{
    // B19R9: natural source order (orig state
    // cmp first, player=m_8->Get homed esi,
    // bs, oid word cmp 7d0, element edi test,
    // Method0046FE30 dword [buf+1] arg, fs/gm
    // field form ebx=gm; register/volatile
    // steering obj -4 frame +8).
    struct { char _pad141[3]; volatile unsigned char b; unsigned char buf[0x28]; } aS; unsigned char (&buf)[0x28] = aS.buf; /* R141: a+buf one aggregate claimant, mirroring siblings 0x494dc0 R137/0x494fd0 R138/0x495140 R139 (orig a top byte of slot below buf, push edi 0x49574e/pop edi 0x4957fa, packet=ebp; obj 392 vs orig 400, bufS/aS separate aggregates in every prior dose). Confirm toward 400 push/pop edi + ebp pair; refute inert 392. Same layout/values. */ /* R122: struct-homed buf via ref alias (orig buf esp+0x18, push edi 0x49574e inside player block before ReadBits pushes, pop edi after first script call, rep movsd src lea esi,[esp+0x18]; obj 392 vs orig 400). Sibling 0x495490 struct-homed buf R110 and 0x495140 R104; here buf stayed a plain array through every dose. Distinct aggregate claimant may restore the edi save/pop pair and frame seating (+8). Confirm toward 400; refute inert 392. Same bytes/values. */
    /* R141: aS merged into aggregate above */ /* R84: a in top byte of its dword slot (asm lea ecx,[esp+0x1b] &a with edi+2 arg pushes => a at frame+0xf, mov byte [esp+0x1f],0 same byte, playerHome slot +0x10, buf +0x14, bs +0x3c, frame 0x144; obj 392 vs orig 400). Plain volatile uchar a was the only a form here (decl-order R5 aside); slot-offset form was only tried in sibling 0x495490 R81/R83. Pad[3]+volatile byte with ref alias forces a to slot+3 as orig and births an alias claimant live into ReadBits, which may fix slot packing/displacements and restore homing traffic. Same value/uses; confirm obj toward 400/a at +0xf, refute inert 392. */
    volatile unsigned char &a = aS.b;
    /* B20R31: direct m_5e test (asm cmp dword [ebx+0x5e],1/jnz
       with this=ebx; obj state local homes this at [esp+4],
       player=ebx, frame 0x148 vs orig 0x144) */
    CUnk004956D0 *const self = this; /* R155: plain const self, register dropped (orig this=ebx mov ebx,ecx 0x4956ec, packet=ebp/player=esi+home, gm reseats dead self mov ebx,[ebx] 0x4957da, push edi 0x49574e player-block entry/pop edi 0x4957fa after first script call; obj 392 vs orig 400 edi pair missing; self register since R80, register-const since R114, plain-const never, now after pool59 R149/objPool R150/id137 R151/w R152/elem R153/word94 R154 plain drops). Self spans memcpy to the script receivers, so its explicit claimant may block elem/dest56 edi shrink-wrap; dropping it may restore the edi save pair while this still wins ebx naturally. Confirm toward 400 push edi at player entry/pop edi after first script call; refute inert 392 or this homes/grows. Same pointer, not mangled. */ /* B20R114: const self, register kept (orig ebx=this never reseated; obj 392 vs 400; self plain register since R80, const only three56/w/dval). Confirm toward 400 ebx=this; refute inert 392. Same pointer. */ /* B20R80: register self claimant (orig ebx=this, player=esi+home, elem=edi; obj 392 vs 400, home stores eliminated) */
    if (self->m_5e != 1) return; { /* R118: early-return state guard, block brace kept (orig cmp eax,1/jnz 0x495848 epilogue only ebx saved, push ebp after pool load, push esi after id cmp, push edi inside player block; obj 392 vs orig 400 through const self R114/const syncP R115/tail99-in-condition R117). Positive-if every prior dose here; early return may shrink-wrap ebp/esi/edi saves into the entered block and restore missing traffic. Confirm toward 400 saves after guard; refute inert 392. Same check. */
        // B19R11: plain player init at use (orig
        // player=esi homed slot, this=ebx, frame
        // 0x144; volatile player homed-only +
        // reloads frame +4, obj +8 -- plain may
        // seat esi and trim toward orig)
        // B19R12: register player (orig player=esi
        // homed slot, this=ebx, frame 0x144; plain
        // player seated player=ebx, this homed esp+4
        // spill, frame 0x148, obj -10 -- register
        // claimant may seat esi/ebx as orig; int
        // script dummy params above are the other
        // half of this round's dose)
        /* B20R59: manual Get inline with home store in both arms (asm mov ecx,[ebx+8] pool before push ebp, mov ax,[ebp]/cmp ax,0x3e8/jc load-arm, xor esi,esi/mov [esp+0x10],esi home in null arm, movzx eax,ax/mov ecx,[ecx+eax*4+0x25d84]/mov [esp+0x10],ecx/mov esi,ecx in load arm, home reloaded mov ecx,[esp+0x10] after memcpy; obj 392 vs orig 400, register packet R57 inert). Volatile playerHome copy R30 collapsed to a single post-Get store; assigning the volatile home inside each arm mirrors orig both-branch stores and may restore the missing ~8 bytes. Same pool/index/null semantics. */
        CPlayerPool43d *const pool59 = self->m_8; /* R149: plain-const pool59, register hint dropped (orig pool ephemeral ecx mov ecx,[ebx+8] 0x4956fa feeding SIB player load, dead after; ebx=this/ebp=packet/esi=player/edi=elem push edi 0x49574e/pop 0x4957fa missing in obj 392 vs orig 400; register claimant since B20R97). Confirm toward 400 edi pair returns; refute inert 392) */ /* B20R120: const pool59, register kept (orig 400 obj 392, mov ecx,[ebx+0x8] 0x4956fa feeding player load mov ecx,[ecx+eax*4+0x25d84], this=ebx/packet=ebp/player=esi+home; register pool59 in every prior dose, const never, never reseated). Write-once ecx claimant may reseat colouring toward missing bytes. Confirm toward 400; refute inert 392. Same pointer/load. */ /* B20R97: register pool59 (orig 400, player load mov ecx,[ecx+eax*4+0x25d84] at 0x49571b off the pool base, pool59 dead after that load; pool59 plain through register fs R95 and register objPool R96; confirm: pool59 base in caller-saved reg for the player load, no home slot; refute: inert, size/seats unchanged). Same values and order, not mangled. */
        register CPlayer43d *player; /* B20R77: register player in manual-Get/sync/fs-gm context (asm this=ebx, packet=ebp, player=esi with home slot [esp+0x10] stored in both Get arms, rep movsd memcpy clobbers esi, final call reloads mov ecx,[esp+0x10]; obj 392 vs orig 400, -8, volatile sync m_0 R76 / inverted check R75 inert). Register player was last tried B19R12, before manual both-arm Get (R59), sync ref (R29), fs/gm locals (R56) and register packet (R57); plain player now can seat in ebx-class callee-save that rep movsd does not clobber, letting VC prove playerHome==player and drop the home store+reload pair (4+4=8, exactly the deficit). A register claimant competing with this=ebx/packet=ebp should seat player=esi as orig, forcing the memcpy clobber and restoring both home accesses. Not mangled, semantics identical; confirm = 400/player=esi/home traffic, refute = still 392 inert. */
        struct { CPlayer43d *volatile p; } homeS; /* R86: struct-member playerHome via reference alias (asm home slot [esp+0x10] stored in both Get arms, reloaded mov ecx,[esp+0x10] for final call after rep movsd clobbers esi; obj 392 vs orig 400). Plain volatile pointer home since R30/R59; struct-member home (cf. aS/tmpS slot forms) forces a real slot home VC cannot prove equal to register player, may restore both-arm store + reload traffic. Same value/uses; confirm obj toward 400 with home store/reload, refute inert 392. */
        CPlayer43d *volatile &playerHome = homeS.p;
        const unsigned short id137 = packet->m_0; /* B20R151: plain const id137, register dropped (orig id=ax ephemeral mov ax,word [ebp]/cmp ax,0x3e8 0x495705, jc load arm movzx eax,ax 0x495718, packet=ebp/this=ebx/player=esi+home, push edi 0x49574e/pop edi 0x4957fa pair missing, obj 392 vs orig 400; id137 register-const since birth R137, plain-const never, plain-const pool59 R149/objPool R150 drops since). Confirm = size/match moves toward orig 400 with push edi in player block/pop after first script call; refute = unchanged 392 or id homed/seat swap. Same value/checks, not mangled. */ /* R137: named id claimant for Get bound+index only (orig single mov ax,word [ebp]/cmp ax,0x3e8 0x495705, jc load arm movzx eax,ax/mov ecx,[ecx+eax*4+0x25d84] 0x495718, packet=ebp this=ebx player=esi+home; obj 392 vs orig 400). Id was always two anonymous packet->m_0 expressions in bound and index, no named claimant in any prior dose here; script/46fe30 args keep packet->m_0 reloads as orig movzx word [ebp] per call. Confirm obj toward 400 single ax load feeding cmp+movzx index; refute inert 392 or id homed/extra reload. Same value/checks, local not mangled. */
        if (id137 < 1000) { /* R158: id bound arms swapped, load arm first (swapped-arm form untried, width kept). Same values. */ /* R135: ushort-width bound compare, orig mov ax,word [ebp]/cmp ax,0x3e8/jc load-arm 0x495705-0x49570e with null arm fallthrough; confirm obj toward 400 with 16-bit cmp ax,0x3e8, refute inert 392. */ /* B20R93: inverted Get bound test, null arm first (asm mov ax,word ptr [ebp]/cmp ax,0x3e8/jc load-arm out of line, fallthrough xor esi,esi/mov [esp+0x10],esi home, jmp join; load arm movzx eax,ax/mov ecx,[ecx+eax*4+0x25d84]/mov [esp+0x10],ecx/mov esi,ecx; obj 392 vs orig 400). The load-arm-first if(<1000)/else-null shape has been the manual-Get form since R59 through register player/home-struct/comma-a doses; VC7.1 lays the then-arm fallthrough, so obj puts the load arm fallthrough and the null arm out of line, opposite orig, losing the jmp-join/homing layout traffic. Spelling >=1000 with the null arm as then-arm mirrors orig jc-to-load layout exactly. Same bound/pool/index/home values; confirm obj toward 400 with jc to load arm and null fallthrough, refute inert 392. */
            player = playerHome = *(pool59->m_25d84 + id137); /* B20R111: pointer-arith player load (orig movzx eax,ax/mov ecx,[ecx+eax*4+0x25d84] 0x49571b, home store, mov esi,ecx; obj 392 vs orig 400). Subscript load in every prior form through chained home-first R102/register pool59 R97; explicit pointer-add is a distinct address node that may restore home/seat traffic. Confirm toward 400 with SIB load/home store/esi seat; refute inert 392. Same pointer/value/order. */ /* B20R102: chained home-first assignment in load arm only (orig mov ecx,[ecx+eax*4+0x25d84] 0x49571b, mov [esp+0x10],ecx home store, then mov esi,ecx player seat; obj 392 vs orig 400). Two separate statements player=load/playerHome=player since manual Get R59 through inverted-arm R93/register pool59 R97 let VC seat player=esi first and prove home==player, dropping home traffic; chain assignment makes the volatile home store the inner node feeding player, mirroring orig ecx->home->esi order and may restore home store/reload bytes. Null arm kept separate as orig xor esi/mov [home],esi. Confirm obj toward 400 home store before esi seat; refute inert 392 or volatile reload overshoot. Same value. */
        } else {
            playerHome = player = 0; /* B20R162: chained assignment in null arm, separate statements dropped (orig cmp ax,0x3e8/jc load 0x495709-0e, fallthrough xor esi,esi 0x495710 then mov [esp+0x10],esi home store 0x495712, jmp join; load arm home-first chained since B20R102, null arm separate since manual Get B20R59 through arm-swap R158/plain-const id137 R151/Read-dest R161; obj 392 vs orig 400, push/pop edi pair missing). Confirm obj toward 400 with xor esi,esi + home store from esi in fallthrough arm; refute inert 392. Same values/order, volatile home store kept, no new slot, not mangled. */
        }
        CBit43d bs(packet->m_10, packet->m_8, 0);
        if (!player) goto cleanup4956d0; { /* R164: player guard goto-extracted (orig test/jz dtor lea, push edi fallthrough block entry) */
            bs.ReadBits((a = 0, (char *)&a), 8, 1); /* B20R92: comma-sequenced a-zero inside the ReadBits arg (asm 0049574e push edi, push 1, push 8, lea ecx,[esp+0x1b] &a, push ecx, lea ecx,[esp+0x4c] &bs, 0049575c mov byte ptr [esp+0x1f],0, call 0044da70; obj 392 vs orig 400). A-axes here were volatile/plain and slot-offset aS R84, never store placement; the separate a=0 statement lets VC emit the volatile imm store ahead of the arg pushes/leas, while comma-sequencing it in first-arg evaluation mirrors orig store-after-pushes placement and reorders claimant scheduling around player=esi/home slot and the edi save, which may restore part of the missing 8B. Same value/order, a still zeroed before ReadBits reads it. Confirm: obj toward 400 with mov byte [esp+0x1f],0 after lea ecx,&bs; refute: inert 392. */
            bs.Read((char *)&buf[0], 0x28); /* B20R161: Read dest address-of-element, cast kept (orig push edi 0x49574e player-block entry before ReadBits pushes, push 0x28/lea edx,[esp+0x1c] buf/push edx 0x495766-6c, lea ecx,&bs, call Read, pop edi 0x4957fa after first script call test; obj 392 vs orig 400 edi pair missing; decay-plus-cast Read dest in every prior dose here, element-address only siblings 0x494dc0 R114/0x494fd0 R115/0x495140 R116). Confirm toward 400 push edi at player entry/pop edi after first script call; refute inert 392 or frame/slot shift. Same buffer/length/order. */
            /* R134: dest56 decl moved to memcpy below, const-bound there (orig lea edi,[esi+0x307f] 0x4957c1 at copy join, obj 392 vs 400; unbound decl R108 + assign-in-copy-expr R107, const never on dest56). Confirm toward 400; refute inert 392. Same pointer/order. */ /* R108: dest56 unbound at decl, born only in copy expr below (orig lea edi,[esi+0x307f] at copy join after elem/46fe30, edi=elem before; obj 392 vs orig 400). Initializer at decl since R104 kept a second edi claimant live across elem test/call; removing it lets elem own edi then dest reuse it at rep movsd, may restore push/pop edi + home traffic. Confirm toward 400; refute inert 392. Same ptr. */ /* R104: register dest claimant (orig lea edi,[esi+0x307f] copy dest, edi pushed at player entry and popped after first script call, player=esi homed; obj 392 vs orig 400). Copy dest was always anonymous player->m_307f in the copy statement; a dest claimant born here, live across elem test and the 46fe30 call into the copy, competes with elem for edi against ebx/ebp/esi and may restore edi save + home traffic. Confirm: obj toward 400, dest in edi at rep movsd; refute: inert 392 or dest homed with frame growth. Same address/value, not mangled. */
            /* B20R29: typed pack(1) sync-struct reference
               for the buf field accesses (obj 392 vs orig
               400, -8). Prior axes were a/player/gm/fs
               claimants and decl order; buf fields were
               always raw uchar-array indexing plus
               *(ushort/int *)(buf+1) casts. A pack(1)
               struct view (byte m_0, union word/dword m_1
               at +1, byte m_27) bound through a reference
               local changes the access path and keeps a
               buf-base claimant live across the memcpy
               into the script calls, which may restore
               the orig homed-player reload traffic and
               missing bytes. Same offsets/values. */
#pragma pack(push, 1)
            struct CSync4956D0 {
                /* B20R76: volatile m_0 (asm mov al,[buf]/
                   mov dl,3/cmp al,dl, else arm mov
                   [buf],dl reusing dl, jmp join; obj 392
                   vs orig 400, R75 inverted check inert).
                   Plain m_0 lets VC prove buf[0]==3 in the
                   else arm and fold the redundant store,
                   the jmp, and the al/dl cmp form (~8B);
                   a volatile byte forces the load cmp and
                   the else-arm store exactly as orig.
                   Script-arg m_0 loads are already memory
                   movzx at both calls, so no other site
                   changes. Same offsets/values. */
                volatile unsigned char m_0;
                union { unsigned short w; int d; } m_1;
                char _pad[0x27 - 0x5];
                /* B20R79: volatile m_27 (asm movzx eax,
                   byte [buf+0x27] reloaded at both script
                   calls 0x4957e7/0x49580c, never cached
                   across the first call; obj 392 vs orig
                   400, volatile m_0 R76 / register player
                   R77 / register elem R78 inert). Plain
                   m_27 lets VC cache/CSE it across the
                   first call, dropping the second movzx
                   reload; volatile forces both orig
                   reloads. Only reads are the two script
                   args. Same offset/value. */
                volatile unsigned char m_27;
            };
#pragma pack(pop)
            CSync4956D0 *const syncP = (CSync4956D0 *)buf; /* R144: plain const syncP, register dropped (orig buf lea-rematerialised lea esi,[esp+0x18] 0x4957cc / lea edx,[esp+0x14] 0x495828, no callee-save seat for syncP; seats ebx=this/ebp=packet push ebp 0x4956fd/esi=player/edi=elem-dest, obj 392 vs orig 400 ebp pair missing through R141 aggregate; register syncP since R83/R115). Confirm toward 400 with push ebp packet; refute inert 392. Same pointer. */ /* B20R115: const syncP, register kept (orig lea esi,[esp+0x18] buf src for rep movsd 0x4957cc, lea edx,[esp+0x14] buf final-call arg 0x495828; obj 392 vs orig 400). SyncP register since R83, const never on it (only three56 R103/w R98/dval R113/self R114); write-once claimant live across elem branch, memcpy and both script calls competing with this=ebx/player=esi/elem-dest=edi/packet=ebp may restore part of missing 8B homing/save traffic. Confirm toward 400; refute inert 392. Same pointer, pointee still mutable, not mangled. */ /* R83: register syncP (asm this=ebx, packet=ebp, player=esi homed [esp+0x10] stored both Get arms/reloaded after rep movsd, edi pushed at player entry popped after first script call; obj 392 vs orig 400). R82 added plain syncP pointer claimant; a register claimant live across memcpy/script calls competing with ebx/ebp/esi/edi may force the extra save/homing traffic worth the missing ~8 bytes. Same offsets/values, not mangled; confirm: obj toward 400, refute: inert 392. */ /* B20R82: sync pointer claimant + reference alias (asm this=ebx, packet=ebp, player=esi homed [esp+0x10] stored both Get arms/reloaded after rep movsd, edi pushed at player entry popped after first script call; obj 392 vs orig 400). Sync view was only ever a reference alias since R29, birthing no claimant live across memcpy/script calls; a named pointer competing with ebx/ebp/esi/edi may restore the homed-player traffic. Same offsets/values. */
            register CSync4956D0 &sync = *syncP; /* B20R160: register sync reference (orig buf lea-rematerialised lea esi,[esp+0x18] 0x4957cc/lea edx,[esp+0x14] 0x495828, push edi 0x49574e player-block entry/pop edi 0x4957fa after first script call, ebx=this/ebp=packet/esi=player; obj 392 vs orig 400 edi pair missing; sync plain reference since R29, syncP plain-const since R144, register hint on the reference itself never here). Fresh buf-base claimant live across memcpy into script calls may compete for edi and restore its shrink-wrapped save pair. Confirm toward 400 push/pop edi; refute inert 392. Same alias/value/uses, local not mangled. */
            void *elem; /* R165: elem decl hoisted out of sync branch, scope spans dest56/memcpy/script calls (orig push edi player-block entry 0x49574e elem=edi pop after first script call; obj 392 vs orig 400). Confirm toward 400 push/pop edi; refute inert 392 or elem homed. Same assignment/uses under same condition. */
            unsigned char three56 = 3; /* R157: plain non-const three56, register+const dropped (orig mov dl,3 0x49577a/cmp al,dl 0x49577c/store reuse mov byte [esp+0x18],dl 0x4957a1, push edi 0x49574e player-block entry/pop edi 0x4957fa after first script call, ebx=this/ebp=packet/esi=player; obj 392 vs orig 400 edi pair missing; register three56 since R103, plain-const R128, register-const R138, plain non-const never, plain-drop series R147-R156 dest56/pool59/objPool/id137/w/elem/word94/self/dval since). Last non-param register claimant besides player; dropping it may restore edi shrink-wrap. Confirm toward 400 push/pop edi with dl reuse; refute inert 392 or three56 homed. Same value/cmp/store, never reassigned, not mangled. */ /* R138: const three56 (orig mov dl,3 0x49577a once, cmp al,dl 0x49577c, store reuse mov byte [esp+0x18],dl 0x4957a1, push edi player entry 0x49574e/pop edi after first script call 0x4957fa; obj 392 vs orig 400, named three56 since R103 but const never actually applied). Write-once dl claimant may restore edi save/home traffic; confirm toward 400, refute inert 392. Same value/cmp/store. */ /* B20R103: named byte const three56 at 0x004956d0 (orig mov al,byte [esp+0x18]/mov dl,3/cmp al,dl/jnz, and the elem-valid store reuses dl: mov byte ptr [esp+0x18],dl; obj 392 vs orig 400). Literal 3 in both cmp and store in every prior form here; a write-once uchar claimant feeding cmp+store mirrors orig dl materialisation/reuse and competes in colouring against player=esi/elem=edi/packet=ebp, which may restore push/pop edi + home-store traffic (+8). Confirm: obj toward 400 with mov dl,3 cmp al,dl; refute: inert 392 or three56 homed. Same values, not mangled. */ /* B20R128: plain const three56, register dropped (orig mov dl,3/cmp al,dl, obj 392 vs 400; register three56 since R103. Confirm toward 400; refute inert 392) */
            if (sync.m_0 == three56) {
                // B19R11: objPool local cached (orig
                // eax=g ecx=[eax+0x14] once, element
                // via ecx, Method ecx=m_14; field form
                // reloaded g/m_14 per use, obj +8)
                CObjectPool43d *const objPool = /* B20R150: plain const objPool register dropped (orig objPool=ecx ephemeral mov ecx,[eax+0x14] 0x495785 elem SIB 0x495796 ecx this 0x46fe30 0x4957b3 push edi 0x49574e/pop 0x4957fa pair missing obj 392 vs orig 400; register R96 const R121 plain-const never). Confirm toward 400 push/pop edi; refute inert 392. Same pointer. */ /* R121: const objPool, register kept (orig mov ecx,[eax+0x14] 0x495785, elem=[ecx+eax*4+0xf46280] 0x495796, ecx this for 0x46fe30 0x4957b3; obj 392 vs orig 400; register since R96, const never, never reseated). Confirm toward 400; refute inert 392. Same pointer/uses. */ /* B20R96: register objPool (asm 00495780 mov eax,[0x4fc438] / 00495785 mov ecx,[eax+0x14] objPool, elem load 00495796 mov edi,[ecx+eax*4+0xf46280], objPool still ecx as this for call 0046fe30 at 004957b3; obj 392 vs orig 400). Every other live claimant here now carries a register hint (packet=ebp R57, player=esi R77, elem=edi R78, self=ebx R80, syncP R83, gm R88, fs R95) but objPool has been plain since B19R11; it is live across the elem test into the 46fe30 call while ebx/ebp/esi/edi are all taken, so an explicit claimant may force the home store/reload traffic worth part of the missing 8B. No frame/EH change expected (spill must reuse a dead slot; frame growth refutes). Confirm: obj toward 400 with objPool home traffic; refute: inert 392. Same pointer/value/order, not mangled. */
                    g_004FC438->m_14;
                /* B20R78: named register elem (asm element
                   loaded mov edi,[ecx+eax*4+0xf46280]/test
                   edi, push edi at player-block entry before
                   ReadBits, pop edi only after first script
                   call test -- edi save spans memcpy rep
                   movsd dest; obj 392 vs orig 400). Element
                   was always an anonymous load in the
                   condition, so no edi claimant exists and
                   VC can drop/shrink-wrap the edi save
                   differently. A register elem assigned in
                   the short-circuit test mirrors orig edi
                   seat and may restore push/pop + homing
                   traffic. Confirm: obj toward 400 with
                   push edi in player block/pop after first
                   script call; refute: inert 392. Same
                   condition/values, elem unread when
                   w>=2000. */
                /* R165: elem declared before branch above */ /* R159 volatile elem REVERTED record: exact->408 vs orig 400 */ /* R159: volatile elem claimant (orig elem=edi mov edi,[ecx+eax*4+0xf46280] 0x495796/test edi,edi 0x49579d, edi reseated dest56 0x4957c1, push edi 0x49574e/pop edi 0x4957fa missing; obj 392 vs orig 400; register elem since B20R78, plain since R153, volatile never here). Volatile forces home store plus reload at the condition test, which may restore the edi save/home traffic. Confirm toward 400 push/pop edi; refute inert 392 or overshoot. Same pointer/test, elem unread elsewhere, not mangled. */ /* R153: plain elem, register dropped (orig elem=edi ephemeral 0x495796 test 0x49579d, edi reseated dest56 0x4957c1, push edi 0x49574e/pop 0x4957fa missing obj 392 vs 400; register elem since B20R78 never plain, plain-drop series R149-R152 pool/objPool/id/w. Confirm toward 400 push/pop edi present; refute inert 392 or elem homed) */
                /* B20R89: inverted elem test, store-3 arm first (asm cmp ax,0x7d0/jnc 46fe30 call, mov edi,elem/test edi/jz 46fe30 call, fallthrough mov byte buf,dl=3 then jmp memcpy; obj 392 vs orig 400). The w>=2000-or-null condition with nested 46fe30 if and else store-3 was the shape since R78 register elem; spelling the positive w<2000-and-elem arm first mirrors orig jnc/jz-to-call layout and may restore branch/homing traffic worth part of the missing 8B. Same checks, order, values; elem unread when w>=2000. Confirm obj toward 400, refute inert 392. */
                const unsigned short w = sync.m_1.w; /* R152: plain const w, register dropped (orig w ephemeral ax mov ax,word [esp+0x19]/cmp ax,0x7d0/movzx eax,ax 0x495788-93 feeding elem SIB, seats ebx=this/ebp=packet/esi=player/edi=elem push edi 0x49574e/pop edi 0x4957fa missing, obj 392 vs orig 400; register-const w since B20R98, plain-const never, plain-const pool59 R149/objPool R150/id137 R151 drops since). Confirm toward 400 push/pop edi; refute inert 392. Same value/checks, not mangled. */ /* B20R98: register const w, orig mov ax/cmp ax,0x7d0/movzx index, obj392 orig400, w plain since R90. Confirm toward 400; refute inert. */ /* B20R90: named ushort w for the elem bound test and index (asm 00495788 mov ax,word ptr [esp+0x19], cmp ax,0x7d0, jnc call, movzx eax,ax, mov edi,[ecx+eax*4+0xf46280]; obj 392 vs orig 400). Sync reference, register elem, volatile word script reloads and inverted elem test R89 all kept the bound word as anonymous sync.m_1.w in both condition and index, letting VC fold it into one movzx eax,word plus cmp eax,0x7d0. A named 16-bit local births a claimant whose natural form is the orig ax load, ax compare and movzx eax,ax index widening, worth +2 toward orig. Same value, read once, elem still unread when w>=2000, not mangled. Confirm obj toward 400 with cmp ax,0x7d0 and movzx eax,ax; refute inert 392. */
                if (w <= 1999 &&
                    (elem = *(objPool->m_f46280 + w))) { /* R136: pointer-arith elem load, subscript dropped (orig 400 obj 392, SIB load mov edi,[ecx+eax*4+0xf46280] 0x495796 test edi,edi 0x49579d edi pushed player-block entry 0x49574e popped after first script call 0x4957fa; last subscript load in function, pointer-arith adopted player load R111 and siblings 0x496450 R109-R111/0x496ce0 R114, elem load subscript through register elem R78/inverted test R89/w R90/R98/const objPool R121; explicit index expression may reseat objPool/elem colouring ecx base to edi and restore push/pop/homing traffic. Confirm toward 400 SIB load edi save spanning memcpy; refute inert 392. Same element/checks. */
                    sync.m_0 = three56; /* B20R103: dl-reuse store, see three56 decl above */
                } else {
                    const int dval = sync.m_1.d; /* R156: plain-const dval, register claimant dropped (orig dval ephemeral edx mov edx,[esp+0x19] buf+1 0x4957a7, xor eax/mov ax,[ebp] 0x4957ab-ad, push edx/push eax/call 0x46fe30 0x4957b1-b3, dead after, seats ebx=this/ebp=packet/esi=player/edi=elem-dest push edi 0x49574e/pop edi 0x4957fa; obj 392 vs orig 400, register-const dval since B20R113 through plain elem R153/plain-const word94 R154/plain-const self R155, plain-const never). Confirm toward 400 edx load kept before the xor/push pair; refute inert 392. Same value/order. */ /* B20R113: const dval register kept (orig mov edx,[esp+0x19] buf+1 0x4957a7, xor eax/mov ax,[ebp], push edx/push eax/call 0x46fe30; obj 392 vs orig 400). Dval named R91/register R112, const never on it (only three56 R103/w R98); write-once claimant across U16 widening may restore homing/save traffic. Confirm toward 400 edx load before xor; refute inert 392. Same value/order, not mangled. */ /* B20R112: register dval at 0x004956d0 (orig mov edx,dword ptr [esp+0x19] buf+1 at 0x4957a7, then xor eax/mov ax,word ptr [ebp] id, push edx/push eax/call 0x46fe30; obj 392 vs orig 400). Dval plain since named R91, and every other claimant here is already register or register-const (packet/self/player/pool59/objPool/elem/w/three56/dest56/syncP/word94/tail99/fs/gm); dval is the last plain local, born in the else arm and live across the U16 id widening and arg pushes. An explicit register claimant competing against this=ebx/player=esi/elem-dest=edi/packet=ebp may restore part of the missing homing/save traffic. Confirm: obj toward 400 with the edx load still before xor eax at 0x46fe30; refute: inert 392. Same value/order, not mangled. */ /* B20R91 0x004956d0: named int dval for the 46fe30 dword arg, loaded before the call (asm 004957a7 mov edx,dword ptr [esp+0x19] buf+1, then xor eax/mov ax,word ptr [ebp] id, push edx/push eax/call 0046fe30; obj 392 vs orig 400). The dword arg was always anonymous sync.m_1.d in the argument list, so VC can schedule its load after the U16 id conversion or fold it into the push; a named local born in the else arm pins the edx load ahead of the id widening exactly as orig and births a claimant spanning the call setup, which may restore part of the missing 8 bytes. Same offset/value/order; confirm obj toward 400 with mov edx before xor eax at 46fe30, refute inert 392. */
                    if (objPool->Method0046FE30(
                            U16_43d(packet->m_0), /* B20R87: U16 conversion for the 46fe30 id arg only (asm 004957ab xor eax/mov ax,word [ebp]/push edx/push eax/call 0046fe30, vs movzx edx,word [ebp] 004957ed and movzx ecx,word [ebp] 00495812 at the script calls; obj 392 vs orig 400). Id was always plain packet->m_0 at every use here, so VC can movzx/cache it; the ushort-param U16_43d conversion is the proven xor/mov-ax widening idiom in this TU (cf. 0x496450 R30) and mirrors orig's distinct load form at this one site. Same value; confirm obj toward 400 with xor eax/mov ax,[ebp] at 46fe30, refute inert 392. */
                            dval)) {
                        sync.m_0 = 4;
                    }
                }
            }
             /* R163: element-address dest (orig lea edi,[esi+0x307f] 0x4957c1) */ /* R147: plain const dest56, register dropped (orig 400 obj 392, lea edi,[esi+0x307f] 0x4957c1 rep movsd dest, push edi player entry 0x49574e/pop after first script call 0x4957fa, edi save spans elem+memcpy; register dest56 since R104/R134 const-bind, plain-const never, cf plain syncP R144/tail99 R124). Confirm toward 400 push edi at player entry; refute inert 392. Same pointer/copy. */ memcpy(&player->m_307f[0], buf, 0x28); /* R167: memcpy dest inlined, named dest56 dropped; confirm toward 400 lea edi direct into rep movsd; refute inert. */ /* R107: dest assigned in copy expr (orig lea edi,[esi+0x307f] at copy join; confirm toward 400, refute inert 392). Same ptr. */ /* R104: copy via dest56 claimant, see decl above */ /* R85: struct-copy form instead of memcpy intrinsic (asm lea edi,[esi+0x307f]/mov ecx,0xa/lea esi,buf/rep movsd, player home [esp+0x10] reloaded for final call; obj 392 vs orig 400). Copy was always memcpy(player->m_307f,buf,0x28) intrinsic; assignment through the sync reference makes syncP/sync the copy source claimant live across elem/script setup and changes copy codegen path, may restore homing/claimant traffic worth the missing ~8B. Same 0x28 bytes/offsets. */
            // B20R6: fs/gm cached locals for script calls
            // (buf-first decl improved obj -10 to -8; orig
            // this=ebx gm=ebx at calls, player=esi homed --
            // cached fs/gm may seat ebx and add homed reloads)
            // B20R10F: gm field form too, no gm local (gm cached obj +1; orig this=ebx gm loaded from [ebx], dropping gm seat may trim the byte)
            const unsigned short word94 = *(volatile unsigned short *)&sync.m_1.w; /* R154: plain const word94, register dropped (orig word ephemeral eax movzx eax,word[buf+1] 0x4957d2 pushed 0x4957e6 dead after, fresh movzx ecx reload 0x4957fd; obj 392 vs orig 400 push edi 0x49574e/pop 0x4957fa + push ebp packet pairs missing; register word94 B20R106/const B20R123, plain-const never, plain-drop series R149-R153 pool/objPool/id/w/elem). Confirm=toward 400 edi/ebp save pairs return; refute=inert 392. Same volatile load/value. */ /* B20R123: const word94, second-call reload split anonymous below (orig 400 obj 392, movzx eax,word[buf+1] 0x4957d2 before fs/gm loads pushed 0x4957e6, fresh movzx ecx,word[buf+1] 0x4957fd after pop edi; register word94 B20R106, reuse-assign R109, const never since reassigned). Write-once claimant dying at first push plus independent second load mirrors orig eax/ecx pair and may restore seating/home traffic. Confirm: obj toward 400, two independent movzx loads; refute: inert 392. Same volatile loads/values/order, local not mangled. */ /* B20R106: register word94 (orig movzx eax,word[buf+1] 0x4957d2 before fs/gm loads carried across pushes pushed 0x4957e6; obj 392 vs orig 400; plain since R94 register hints never word94). Confirm toward 400 word94 homed/reseated movzx before fs load; refute inert 392. Same value/order. */ /* B20R94: named word pre-load before fs/gm (asm movzx eax,word[buf+1] before mov ecx,[ebx+4]/mov ebx,[ebx], pushed later, second call reloads; obj 392 vs orig 400). Inline volatile args R81 let VC schedule/fold first load; named claimant born before fs/gm mirrors orig. Confirm toward 400 word load first; refute inert 392. */
            /* R139: fs local dropped, field-form receiver below */ /* B20R125: plain const fs/gm, register dropped (orig mov ecx,[ebx+4] fs ephemeral 0x4957d7, mov ebx,[ebx] gm reseating dead self 0x4957da, pop edi after fs call; obj 392 vs orig 400 through const-register fs/gm R119 and plain tail99 R124). Plain fs/gm predate const (R56) and register hints R88/R95; plain-const never tried. Dropping both claimants may let fs flow in ecx and gm reseat ebx, restoring shrink-wrap push/pop edi and home traffic +8. Confirm toward 400 fs=ecx gm=ebx; refute inert 392. Same pointers/order, not mangled. */ /* B20R119: const fs/gm/tail99 bound at decl in orig load order (orig 392 vs 400, mov ecx,[ebx+4] fs, mov ebx,[ebx] gm, lea edx,buf+0x1b; comma-assigned in condition R105-R118, const never). Write-once claimants may restore missing claimant traffic. Confirm toward 400; refute inert 392. Same pointers/order. */ /* R105: fs/gm assigned comma-sequenced in script-call condition below at 0x004956d0 (orig movzx eax,word[buf+1], mov ecx,[ebx+4] fs, mov ebx,[ebx] gm overwriting this, lea edx,buf+0x1b, arg pushes, call 0x46cdd0; obj 392 vs orig 400 through three56 R103 and register dest56 R104). Fs/gm bound at decl in every form (cached R6, register gm R88/fs R95, tail99-after R101); assignment-in-condition makes both loads sequenced nodes of the call branch itself, mirroring orig load order into the pushes, and may restore part of the missing 8B. Confirm obj toward 400 with fs/gm loads adjacent to arg pushes; refute inert 392. Same pointers/values/order, not mangled. */ /* B20R95: register fs (orig mov ecx,[ebx+0x4] fs, mov ebx,[ebx] gm, arg pushes, call 0046cdd0, pop edi after; obj 392 vs orig 400). Fs plain since R56 and R88 register-hinted gm only, never fs; an explicit fs claimant live across the arg setup competing with gm=ebx/packet=ebp/player=esi/elem-save=edi may force homing/seat traffic worth part of the missing 8B. Same pointer/order, not mangled; confirm obj toward 400, refute inert 392. */ /* B20R56: fs/gm locals loaded before script arg pushes (asm after memcpy movzx eax,word buf+1, mov ecx,[ebx+0x4] fs, mov ebx,[ebx] gm overwriting this, then lea/push buf+0x1b and byte/word args, pop edi after first call, ecx=ebx gm for second; obj 390 vs orig 400). Field form reloads this for each call and births no fs/gm claimants; named locals in orig load order (fs then gm, no null test as orig has none) may restore the missing claimant/homing bytes in current sync/playerHome context. Same pointers/order. */
            /* R139: gm local dropped, field-form receiver below */ /* B20R125: plain const gm, see fs */ /* B20R119: const gm, see fs */ /* R105: gm assigned in condition, see fs decl above */ /* B20R88: register gm (asm mov ecx,[ebx+0x4] fs, mov ebx,[ebx] gm overwriting this, gm kept across first script call, mov ecx,ebx for second; obj 392 vs orig 400). Plain fs/gm locals since R56, register hint never tried on either in this unit; explicit gm claimant live across the fs call competing with this=ebx/packet=ebp/player=esi/elem=edi may seat gm=ebx as orig and restore homing/seat traffic. Same value/order, not mangled; confirm obj toward 400/gm=ebx, refute inert 392. */
            /* B20R101: tail99 declared after fs/gm (orig movzx word, mov ecx,[ebx+4] fs, mov ebx,[ebx] gm, then lea edx,buf+0x1b/push; obj 392 vs orig 400, tail99 born before fs/gm since R99/R100 register). Declaration-point move mirrors orig lea placement after both script-pointer loads and changes claimant birth order vs fs/gm/word94, may restore homing/seat traffic. Confirm obj toward 400 with lea after gm load; refute inert 392. Same pointer/uses. */
            /* R148: tail99 claimant dropped, buf+0x1b inlined at both script calls below (orig lea edx,[esp+0x33] 0x4957dc/push before first call, lea eax,[esp+0x2f] 0x495807/push before second, lea rematerialised per call no home/seat, push edi 0x49574e/pop edi 0x4957fa spans elem+memcpy+first call; obj 392 vs orig 400; named tail99 since R99 plain/register/const/plain-const/decl-moves, claimant drop never in aggregate R141/plain-syncP R144/plain-dest56 R147 context). Freeing the across-call claimant may seat elem=edi save pair. Confirm toward 400 push/pop edi + lea per call; refute inert 392. Same pointer/values/order. */ /* was: char *const tail99 = (char *)buf + 0x1b; */ /* B20R124: plain const tail99 register dropped (orig 400 obj 392 lea buf+0x1b rematerialised per call 0x4957dc/0x495807, player=esi+home reload 0x495824 push/pop edi; plain+const at current decl never, word94 const R123 changed pool. Confirm toward 400 player=esi home+edi; refute inert 392) */ /* B20R119: const tail99, see fs */ /* R117: tail99 assigned in script condition after fs/gm loads (orig movzx word, mov ecx,[ebx+4] fs, mov ebx,[ebx] gm, then lea edx,buf+0x1b 0x4957dc; obj 392 vs orig 400). Initializer at decl since R99, but fs/gm assignment moved into condition R105, so lea now births before both loads, opposite orig. Comma-assign after gm mirrors lea placement and claimant birth order. Confirm toward 400 lea after gm load; refute inert 392. Same pointer/uses. */ /* B20R100: register tail99 (orig lea edx,[esp+0x33] buf+0x1b 0x4957dc/push edx before first script call, lea eax,[esp+0x2f] 0x495807/push eax before second, no home slot; obj 392 vs orig 400, tail99 plain since R99, register hints went to packet/player/elem/self/syncP/objPool/fs/gm/w/pool59 never tail99). Tail99 is live across the first call while ebx=gm/ebp=packet/esi=player/edi=save are all taken, so an explicit claimant may force home store/reload traffic worth part of the missing 8B instead of free lea rematerialisation. Confirm obj toward 400; refute inert 392 lea-per-call kept. Same pointer/value/order, not mangled. */ /* B20R99: named tail pointer (orig lea buf+0x1b per script call, obj 392 vs orig 400); anonymous expr never birthed a claimant live across first call. Confirm obj toward 400, refute inert 392. */
            if (!self->m_4->Method0046CDD0( /* R139: field-form script receivers, fs/gm locals dropped above (orig mov ecx,[ebx+4] fs 0x4957d7, mov ebx,[ebx] gm reseating this, no null checks, packet=ebp push ebp 0x4956fd; obj 392 vs orig 400 ebp pair missing through named fs/gm R119/R125/word94 R123/tail99 R124/id137 R137; both-field receivers only B20R10F-era gm-only, never both in current claimant context). Field temps rank below packet, may seat packet=ebp and gm=ebx reseat. Confirm toward 400 push/pop ebp + mov ebx,[ebx]; refute inert 392. Same receivers/calls/order. */ /* B20R119: const fs receiver, see decl */
                    packet->m_0, sync.m_27, sync.m_0,
                    word94, /* B20R81: volatile word reload at both script calls (asm movzx eax,word [buf+1] after memcpy rep movsd and movzx ecx,word [buf+1] after pop edi/first call, never cached across memcpy/call; obj 392 vs orig 400, -8 = two 5B movzx reloads vs 1B cached pushes). Plain m_1.w lets VC cache/home the word from the elem check and push the cached value at both calls; volatile cast only at the script args forces both orig movzx reloads while leaving the single-load elem check untouched. Same offset/value. */
                    (char *)buf + 0x1b)) goto done4956d0; /* R148: tail99 inlined, see decl drop above */ /* R140: goto-cleanup script gate, nested ifs dropped (orig test/jz cleanup both calls, obj 392 vs 400); confirm toward 400, refute inert */ if (! /* R126: nested fs/gm script ifs, && dropped (orig pop edi after first call test 0x4957fa/jz cleanup, second call fallthrough, obj 392 vs orig 400; && form in every prior dose here). Confirm toward 400 pop edi placement; refute inert 392. Same calls/order. */
                self->m_0->Method0046F640( /* R139: field-form gm receiver, see fs call above */
                    packet->m_0, sync.m_27, sync.m_0,
                    *(volatile unsigned short *)&sync.m_1.w, /* R109: word94 reused for second-call volatile reload (orig movzx ecx,word[buf+1] 0x4957fd after pop edi, word94 dead after first push; confirm toward 400, refute inert 392). Same value/order. */
                    (char *)buf + 0x1b)) goto done4956d0; { /* R148: tail99 inlined, see decl drop above */
                playerHome->Method00485DB0((char *)syncP); /* B20R110: final-call buf arg via syncP claimant (orig lea edx,[esp+0x14] buf 0x495828/push edx after mov ecx,[esp+0x10] home reload; obj 392 vs orig 400). Final arg was always buf array decay, ending syncP live range at the struct copy; routing it through syncP extends that claimant across both script calls against ebx=gm/ebp=packet/edi-save, which may force home/seat traffic worth part of missing 8B. Confirm obj toward 400 lea buf at final call; refute inert 392. Same pointer/value. */ /* B20R31: final call via homed player (asm mov ecx,[esp+0x10] after memcpy clobbers esi; obj mov ecx,ebx) */ // B20R11F: final call via player, playerHome copy dead (orig stores player home slot in both Get branches mov [esp+0x10],esi/ecx and reloads after memcpy clobbers esi; merged playerHome copy collapses to one post-Get store, obj -8)
            }
            done4956d0:;
        }
    cleanup4956d0:;
    }
}

// ---- 0x00495940 (packet handler: weapon/ammo sync entries) ----
#pragma pack(push, 1)
NET43D(CUnk00495940)
    void Wrap(CPacket43d *packet);
};
#pragma pack(pop)

void CUnk00495940::Wrap(CPacket43d *packet)
{
    unsigned char idx;
    unsigned char val;
    unsigned short x;
    unsigned short v;
    unsigned char a;
    unsigned short y;
    CBit43d bs(packet->m_10, packet->m_8, 0);
    // Batch 17 R2: pool/state/id assigned after the bs ctor
    // (orig ebp=m_8, edi=m_5e, id word-stored to its slot after
    // the state compare); count uses unsigned length arithmetic
    // (orig cmp/jbe + shr, obj had jle/sar).
    CPlayerPool43d *pool = m_8;
    int state = m_5e;
    unsigned short id = packet->m_0;
    // Batch 17 R3: early return (orig duplicates the bs dtor
    // on the state!=1 path, -16 bytes in obj).
    if (state != 1)
        return;
    {
        unsigned char count = 0;
        if ((unsigned int)packet->m_8 > 3) {
            count = (unsigned char)(((unsigned int)packet->m_8 - 3) >> 2);
        }
        bs.ReadBits((char *)&a, 8, 1);
        if (pool && id < 1000 && pool->m_24de4[id] &&
            pool->m_25d84[id]) {
            CPlayer43d *player = pool->m_25d84[id];
            bs.ReadBits((char *)&x, 16, 1);
            bs.ReadBits((char *)&y, 16, 1);
            player->m_3076 = x;
            player->m_3078 = y;
            if (count) {
                int i = count;
                do {
                    bs.ReadBits((char *)&idx, 8, 1);
                    bs.ReadBits((char *)&val, 8, 1);
                    bs.ReadBits((char *)&v, 16, 1);
                    if (idx < 13) {
                        player->m_3034[idx] = v;
                        player->m_3068[idx] = val;
                    }
                } while (--i);
            }
        }
    }
}

// ---- 0x00495dc0 (send server settings / init data to player) ----
struct CBuf00495DC0 {
    double m_0;
    char _pad[0xd4 - 8];
};

struct CLoc00495DC0 {
    unsigned char b;
    char _pad[3];
    int x;
    char _pad2[3];
    bool flag;
};

#pragma pack(push, 1)
NET43D(CUnk00495DC0)
    void Wrap(int id);
};
#pragma pack(pop)

#define WRITEBIT43D(bs, v)                                                 \
    do {                                                                   \
        if (v) {                                                           \
            bs.Write1();                                                   \
        } else {                                                           \
            bs.Write0();                                                   \
        }                                                                  \
    } while (0)

void CUnk00495DC0::Wrap(int id)
{
    CLoc00495DC0 loc;
    CBit43d bs;
    CBuf00495DC0 buf;
    loc.flag = 0;
    if (m_50) {
        loc.flag = 1;
    }
    WRITEBIT43D(bs, m_6a);
    WRITEBIT43D(bs, m_6d);
    WRITEBIT43D(bs, m_5a);
    WRITEBIT43D(bs, m_6c);
    loc.x = m_6e;
    bs.Write((char *)&loc.x, 32, 1);
    WRITEBIT43D(bs, m_5b);
    loc.x = m_72;
    bs.Write((char *)&loc.x, 32, 1);
    WRITEBIT43D(bs, m_76);
    WRITEBIT43D(bs, m_77);
    WRITEBIT43D(bs, m_78);
    loc.x = m_86;
    bs.Write((char *)&loc.x, 32, 1);
    loc.x = id;
    bs.Write((char *)&loc.x, 16, 1);
    WRITEBIT43D(bs, m_58);
    loc.x = m_54;
    bs.Write((char *)&loc.x, 32, 1);
    loc.b = m_59;
    bs.Write((char *)&loc.b, 8, 1);
    loc.b = m_5d;
    bs.Write((char *)&loc.b, 8, 1);
    loc.x = m_62;
    bs.Write((char *)&loc.x, 32, 1);
    WRITEBIT43D(bs, loc.flag);
    loc.x = m_66;
    bs.Write((char *)&loc.x, 32, 1);
    bs.Write0();
    loc.x = g_004EBCEC;
    bs.Write((char *)&loc.x, 32, 1);
    loc.x = g_004EBCF0;
    bs.Write((char *)&loc.x, 32, 1);
    loc.x = g_004EBCF4;
    bs.Write((char *)&loc.x, 32, 1);
    loc.x = g_004EBCF8;
    bs.Write((char *)&loc.x, 32, 1);
    loc.x = g_004EBD1C;
    bs.Write((char *)&loc.x, 32, 1);
    char *s = g_004FC43C->Method00490BA0(g_sz004BF8E4);
    if (s) {
        int len = strlen(s);
        loc.x = len;
        loc.b = (unsigned char)len;
        bs.Write((char *)&loc.b, 8, 1);
        bs.Write2(s, (unsigned char)loc.x);
    } else {
        loc.b = 0;
        bs.Write((char *)&loc.b, 8, 1);
    }
    memset(&buf, 0, 0xd4);
    if (m_c) {
        memcpy(&buf, m_c, 0xd4);
    }
    bs.Write2((char *)&buf, 0xd4);
    loc.x = m_7e;
    bs.Write((char *)&loc.x, 32, 1);
    int pid = id;
    Send00493C10(g_sz004BFF30, &bs, pid, 2);
}

extern int Helper004A12FF(const char *a, const char *b); // strcmp (call)
extern void Helper00495AE0(void *net, int id, int v,
                           const char *fmt, ...);

// ---- 0x00496450 (packet handler: RCON login / console command) ----
struct CBuf00496450 {
    double m_0;
    char _pad[0x201 - 8];
};

#pragma pack(push, 1)
NET43D(CUnk00496450)
    void Wrap(CPacket43d *packet);
};
#pragma pack(pop)

// B19R12: plain packet + register player below
// (orig packet=esi this=ebx player=edi zeroed
// pushed as bs arg; register packet seated
// packet=ebx this=edi homed player=esi, obj -8
// -- dose moved to player, mangling unchanged)
void CUnk00496450::Wrap(CPacket43d *packet) /* R156: plain packet, register claimant dropped (orig packet=esi transient mov esi,[ebp+8] 0x496473 feeding bs ctor args, reseated by id movzx esi,word [esi] 0x49649f, packet stack-reloaded mov eax,[ebp+8]/mov eax,[eax+2] 0x496604-07 for inet_ntoa, this=ebx/tok=edi/pass=esi; obj 735 vs orig 739, register packet since B20R81 through plain tok R146/plain fs R148/plain-const cmpPass R151/register addr152 R154/plain-const pass R155, plain packet never in current context). Dropping the hint may restore the missing homing/reload traffic; confirm toward 739 esi reseat + [ebp+8] reload kept, refute inert 735. Same pointer/order, register not mangled. */ /* B20R81: register packet in current plain-id/plain-tok/plain-pass/plain-len/plain-cmp/ip-first/struct-tmp context (asm push ebx/push esi/mov esi,[ebp+8] packet=esi, eax=[esi+8], push edi/xor edi/push edi player, mov ebx,ecx this, ecx=[esi+10], id later movzx esi,word[esi] reusing the seat, packet reloaded [ebp+8] only for m_2; obj 735 vs orig 739). Register packet was last tried B19R12, when it seated packet=ebx/this=edi/player=esi at obj -8, long before U16 id R30, ip-first decl R39, plain len/pass/cmp R40-42, plain tok R77 and struct-member tmp R80 removed the competing claimants; with register player now the edi claimant and id/tok/pass plain, an explicit packet claimant may finally seat esi as orig and restore the prologue mov/push traffic +4. Confirm: obj 739 and/or mov esi,[ebp+8] after push esi with this=ebx/player=edi; refute: packet takes ebx again or inert ~735. Register param not mangled, semantics identical. */
{
    // Batch 17 R2: scalar locals declared before player/bs
    // (orig this=ebx/packet=esi/player=edi zeroed and pushed as
    // the bs ctor's 0 arg; obj had this=edi + this slot store).
    // Batch 17 R4: scalars first, player zeroed just before bs
    // (orig player=edi zeroed and pushed as bs ctor 0 arg,
    // this=ebx, packet/id=esi; R3 player-first gave this=edi).
    // Batch 17 R5: player zeroed first and passed as bs
    // copy arg (orig xor edi/push edi, this=ebx, id=esi
    // movzx; obj this=edi homed, player=esi, id=bx) + id int.
    // Batch 17 R8: scalars/player/bs declared before the
    // 0x201 buf (orig player=edi zeroed and pushed as the
    // bs copy arg, this=ebx, id=esi movzx homed esp+0x18;
    // obj this=edi homed, player=esi, id=bx, -5).
    // Batch 17 R9: player declared first, zeroed (orig
    // xor edi/push edi as the bs copy arg, this=ebx,
    // packet/id=esi; R8 scalars-first gave push 0,
    // this=edi homed, player=esi, id=bx, -5).
    // B19R4: register player (orig player=edi
    // zeroed, pushed as bs copy arg; plain
    // player + field-form pool obj -12).
    CPlayer43d *player = 0; /* R157: plain player, register claimant dropped (orig player=edi zeroed/pushed as bs arg 0x49647a-7c, reseated by SIB load mov edi,[eax+edx*4+0x25d84] 0x4964b0, test edi, edi then reused memset/tok, no continuous claimant; register player since B19R12 predates struct ip/id/len R136-R147 and plain tok/fs/reg117/slen118/cmpPass/pass/packet R146-R156, obj 735 vs orig 739). Confirm 739 xor edi/push edi and edi player load kept; refute inert 735. Same pointer/order, not mangled. */ // B19R12: register player (see Wrap note above; plain player in register-packet context obj -8)
    // Batch 18 R1: volatile a (orig imm zero store after
    // the ReadBits pushes; obj -5).
    struct { char _pad[3]; volatile unsigned char b; } aS; /* R86: a in top byte of its dword slot (asm lea eax,[esp+0x17] &a after 2 pushes => a at frame+0xf, mov byte [esp+0x1b],0 same byte, ip slot +0x10, tmp +0x14, id +0x18, len +0x1c, bs +0x20; obj 735 vs orig 739). Plain volatile uchar a since Batch18R1; slot-offset struct form only tried in siblings 0x495490/0x4956d0. Pad[3]+volatile byte with ref alias forces a to slot+3 as orig and births an alias claimant live into ReadBits, may fix slot packing and restore homing traffic +4. Same value/uses; confirm obj 739/a at +0xf, refute inert 735. */
    volatile unsigned char &a = aS.b;
    // Batch 18 R9: volatile tmp (orig tmp/id slot
    // esp+0x14/0x18 homed, ip reuses tmp slot; plain
    // tmp, obj -11).
    // Batch 18 R10: plain tmp restored (volatile tmp
    // regressed -1 to +15).
    /* B20R39: ip declared before tmp/id/len, orig slot
       order (asm ip homed esp+0x10 loaded [esp+0x10] for
       script calls, tmp esp+0x14, id esp+0x18, len
       esp+0x1c, bs esp+0x20; obj 735 vs orig 739).
       Decl order was player/a/tmp/id/len/ip, so ip was
       the last scalar claimant despite the lowest slot;
       declaring ip first among the homed scalars mirrors
       orig slot/claimant order and may restore the
       missing homing/reload traffic. Semantics identical. */
    /* B20R124: ip decl moved to use below, const there */
    struct { char *p; } ipS137; char *&ip = ipS137.p; /* R137: struct-member ip via ref alias, decl before tmp/id in orig slot order (orig ip homed slot mov [esp+0x14],eax after pass-key push = base esp+0x10 at 0x49661c, reloaded mov eax,[esp+0x10] per script arm 0x496664/0x4966ba, tmp esp+0x14 id esp+0x18, tok=edi pass=esi this=ebx; obj 735 vs orig 739). Ip was register-const decl-at-use since R124, volatile-top/ip-first before that; struct-home ref alias is the tmp R80/id R136 pattern never applied to ip, may restore home store + per-arm slot reload traffic. Confirm obj 739 ip slot store/reloads; refute inert 735 ip register-seated or frame/slot shift. Same pointer/uses, assign at use below. */
    struct { int tmp; } tmpS; int &tmp = tmpS.tmp; /* B20R80: struct-member tmp via reference alias (orig homed esp+0x14, both stores incl dead strlen store; obj 735 vs 739) */
    // Batch 18 R3: plain id again (orig id=esi homed
    // esp+0x18, cmp si,0x3e8; volatile id forced slot
    // reloads at every use, obj +24).
    // Batch 18 R6: int id (orig movzx esi,word [packet],
    // cmp si,0x3e8, id homed esp+0x18 as a dword and
    // pushed full; ushort id, obj -13).
    // Batch 19 R2: register id (orig id=esi homed
    // esp+0x18, cmp si,0x3e8; plain id with
    // unsigned len inert, obj -9).
    struct { int i; } idS136; register int &id = idS136.i; /* R159: register id ref alias, struct homing kept (orig id=esi movzx 0x49649f homed mov [esp+0x18],esi 0x4964a7, obj 735 vs orig 739; plain ref alias since R136, register hint on the alias never). Confirm toward 739 esi seat plus slot store; refute inert 735. Same slot/values, not mangled. */ /* R136: struct-member id via ref alias (orig 739 obj 735, id homed slot mov [esp+0x18],esi 0x4964a7 after movzx esi,word [esi]/cmp si,0x3e8, reloaded mov esi,[esp+0x18] 0x49668b success arm and 0x4966da fail arm, obj -4 short of home store/reload traffic; id plain/register R75-R76/volatile B18R3/ushort R30, struct-alias never, exact form homes tmp R80/a R86 here and playerHome sibling 0x4956d0 R86; alias forces real slot identity without register claimant mirroring orig homing. Confirm 739 id home store after bound cmp slot reloads both arms; refute inert 735 or slot-order shift/overshoot. Same id value/uses. */ /* B20R76: plain id again (R75 register id
       regressed obj 735 -> 720 vs orig 739: the register
       claimant let VC drop the id home store/reload
       traffic orig pays at esp+0x18; plain id in the
       current ip-first/plain-len/plain-pass/plain-cmp
       context restores it). R75W83: register id in current
       ip-first/plain-len/plain-pass/plain-cmp context
       (asm id=esi homed esp+0x18, cmp si,0x3e8, esi
       reloaded from slot in both printf branches; obj
       735 vs orig 739). Plain id dates to B20R6, long
       before U16 id R30/ip-first/plain-len/pass/cmp;
       an esi claimant may restore homing/reload
       traffic +4. Not mangled, value identical. */
    // Batch 19 R1: unsigned len (orig len slot cmp
    // eax,0x100/ja unsigned; signed len with the
    // current split-memset form, obj -9).
    // B19R7: volatile len (register ip/pass
    // inert at obj -9; volatile len slot reloads
    // at the 0/0x100 compares and Read may add
    // ~+9; volatile tmp dose was +16, too much).
    struct { unsigned int u; } lenS147; unsigned int &len = lenS147.u; /* R147: struct-homed len via ref alias (orig 739 obj 735, len slot esp+0x1c in ip/tmp/id/len row, zero store after pushes 0x4964f3, reload eax for 0/0x100 cmps; struct-home applied to tmp R80/id R136/ip R137, never len, plain since B20R40). Confirm 739 len home store/reload in slot row; refute inert 735 or slot shift. Same value/uses/address. */ /* B20R40: plain len in ip-first decl context (asm len homed slot, cmp eax,0x100/ja after slot reload, ip esp+0x10/tmp 0x14/id 0x18 homed; obj 735 vs orig 739). Register len dates to R10F, long before U16 id R30/ip-first fetch R34/ip-first decl R39; dropping the len claimant may restore homed slot store/reload traffic +4. */ // B20R10F: register len (no-buf-local inert obj -8; orig len homed cmp eax,0x100, claimant may reseat id/tmp slots +8)
    // B19R6: register ip/pass (register tok inert
    // at obj -9; orig ip homed esp+0x14, tok=edi,
    // id=esi -- register dose moved to ip/pass
    // across strcmp/script calls).
    // Batch 18 R4: tok/pass declared at top (orig tok=edi,
    // ip homed esp+0x14 reusing tmp, id=esi; decl-at-use
    // shrank/reordered slots, obj -5).
    // B19R5: register tok (orig tok=edi kept
    // across strcmp/strtok/pass calls; register
    // player + pool local moved obj -12 to -9,
    // same dose on tok may close more of -9).
    char *tok; /* R146: plain tok, register dropped (orig first strtok result ephemeral eax test/push, only second result edi=tok 0x4965f7; register tok since R105 predates struct ip/id R136/137, const pass R138, field gm R139, inlined names R140/141, ip restore R144; obj 735 vs orig 739). Confirm 739; refute inert 735 */ /* R105: register tok in current context at 0x00496450 (orig tok=edi from second strtok 0x4965f7, kept across inet_ntoa/pass calls and strcmp loop vs pass=esi, push edi at both script calls; obj 735 vs orig 739 through fs assign-in-cond R103 and comma a-zero R104). Plain tok since R77, register tok only B19R5 in pre-plain-len/pass/cmpPass/fs context; with pass/cmpPass register and fs in-condition, an explicit tok claimant may seat edi and restore the missing 4B of save/reload traffic. Confirm obj 739 tok=edi; refute inert 735 or seat swap. Same values/order, not mangled. */ /* B20R77: plain tok in current context (asm first strtok result stays in eax: test eax, push eax for Helper004A12FF strcmp, push eax zero as second strtok null, only the second result is seated mov edi,eax then tok=edi across inet_ntoa/pass strcmp/script calls, this=ebx, pass/id=esi, ip/tmp/id/len homed slots; obj 735 vs orig 739 pre-R76, R76 plain-id/tmp-widening in HEAD still unmatched). Register tok dates to B19R14, long before U16 id R30, fail-arg ip R35, plain-tmp success R38, ip-first decl R39, plain len R40, plain pass R41, plain cmp R42 and R76 plain id/tmp widening; the register claimant can seat the first tok in edi too, dropping orig eax-only first live range and its seating/homing traffic. Plain tok lets the first result stay in eax as orig while the second, live across calls with ebx/esi taken, still seats edi by use priority, restoring ~+4. Confirm: obj 739 and/or first strtok push eax + single mov edi,eax at second strtok; refute: still ~735 or tok leaves edi in second half. Not mangled, semantics identical. */ // B19R14: register tok in register-player context (orig tok=edi across strcmp/strtok/pass; plain tok obj -8, register dose inert only in older contexts)
    /* R121: pass decl moved to use below, const there */ /* B20R96: register pass in current context (asm 00496620 call 00490ba0 / 00496625 mov esi,eax pass=esi, strcmp loop 00496630-00496654 walks esi against tok=edi, this=ebx, ebp frame pointer, ip/tmp/id/len homed slots; obj 735 vs orig 739). Register pass dates to B20R1 and was dropped for plain R41, long before register packet R81, register gm R90, register fs R91, register cmpPass R92 and register fmt94 R95 filled every callee-save seat; pass is now the only plain pointer live across the strcmp into the branch, so an explicit claimant competing with ebx/esi/edi may stop VC seating it free in esi and force home/reload traffic worth the missing 4B. No frame/EH change expected (frame growth refutes). Confirm: obj 739; refute: inert 735 with pass still plain esi. Same pointer/value/order, not mangled. */ /* B20R41: plain pass in ip-first/plain-len context (asm pass=esi from Method00490BA0 into strcmp loop, tok=edi, ip/tmp/id homed slots; obj 735 vs orig 739). Register pass dates to R20R1 at obj -8, before U16 id/ip-first/plain-len; dropping the pass claimant may restore homed/reload traffic +4. Semantics identical. */ // B20R1: register pass (register tok inert obj -8; orig pass kept across inet_ntoa/strcmp, register claimant may reseat)
    // Batch 17 R6: ushort id local (orig movzx esi,word
    // [packet]; cmp si,0x3e8; id homed esp+0x18, tmp slot
    // esp+0x14 = movzx eax,si; this=ebx, player=edi).
    CBit43d bs(packet->m_10, packet->m_8,
               (unsigned char)(unsigned int)player);
    CBuf00496450 bufobj;
    // Batch 18 R11: buf pointer cached (orig lea
    // esp+0x138 buf at each use, this=ebx, id=esi;
    // repeated (char *)&bufobj leas, obj -11).
    // B20R10: no buf pointer local, inline leas below
    // (plain id inert obj -8; orig lea buf at each use,
    // cached pointer may drop the lea bytes)
    // Batch 18 R5: pool local cached after the bs ctor
    // (orig eax=[ebx+8] tested, player=[eax+id*4+
    // 0x25d84], this=ebx, id=esi, player=edi; m_8 field
    // reloads, obj -5).
    // B19R3: no pool local, m_8 field form (orig
    // eax/ecx=[ebx+8] reloaded at the null test,
    // player load, m_2cecc test/store and each
    // Method00465C30 call; cached pool local kept
    // one register copy, obj -9).
    // B19R4: pool local restored (field form
    // moved obj -9 to -12, away; cached pool
    // was -9, register player may trim more).
    // B19R10: no pool local, player loaded only
    // inside bounds (orig eax=[ebx+8] cmp eax,edi
    // pool test, cmp si,3e8/jae skip load edi=0
    // preset; pool slot + Get xor-else obj +3)
    if (m_8 == (CPlayerPool43d *)player) { /* R85: pool null-test vs zeroed player (asm mov eax,[ebx+8]/cmp eax,edi player=0/jz end, EH state store mov [esp+0x34c],edi; obj 735 vs orig 739). Plain !m_8 emits test eax,eax; comparing against the register-zero player mirrors orig cmp eax,edi and keeps edi's zero live through the test/EH store, restoring the exact test form. player is 0 here, semantics identical. */
        return;
    }
    id = U16_43d(packet->m_0); /* B20R30: U16 conversion id store, twin 0x495490 idu form (obj 731 vs orig 739, -8). Prior axes: register/volatile/plain id, tmp, len, ip, tok/pass claimants, pool/buf shapes -- id was always a plain packet->m_0 assignment CSE'd to a single movzx. The U16-param conversion is the proven xor/mov-cx widening idiom in this TU and reseats id=esi/homed slot traffic, restoring ~8 bytes. Value identical. */
    if ((unsigned short)id <= 999) /* B20R161: id bound operands commuted (orig cmp si,0x3e8 0x4964a2, jnc 0x4964ab skips SIB player load mov edi,[eax+edx*4+0x25d84] 0x4964b0, id=esi homed esp+0x18; obj 735 vs orig 739; id bound kept id-first in every prior form, only len bound commuted R158). Operand-first form is a distinct cmp/jcc selection node that may reseat id/player colouring and restore homing traffic; confirm obj moves toward 739 with cmp si,0x3e8 and jnc skip kept, refute inert 735. Same test, values and order. */
        player = *(m_8->m_25d84 + (unsigned short)id); /* R109: pointer-arithmetic player load (orig mov edi,[eax+edx*4+0x25d84] 0x4964b0; confirm 739, refute inert 735). Same pointer/value. */
    bs.ReadBits((a = 0, (char *)&a), 8, 1); /* R104: comma-sequenced a-zero inside ReadBits arg (orig push 1/push 8/lea eax,&a/push eax/lea ecx,&bs, then mov byte ptr [esp+0x1b],0 after pushes, call ReadBits; obj 735 vs orig 739). Separate a=0 statement since volatile-a Batch18R1 through slot-offset aS R86; comma form adopted in siblings 0x495490 R88/0x4956d0 R92, never here. Sequencing the zero into the first-arg expression mirrors orig zero-store-after-pushes scheduling and may restore the missing 4B. Confirm: obj 739 with zero store after lea ecx,&bs; refute: inert 735. Same value/order, not mangled. */
    if (!player) {
        return;
    }
    // Batch 18 R12: split memset (orig rep stosd
    // 0x80 dwords, stosb tail after the len slot
    // zero; single 0x201 memset, obj -11).
    memset((char *)&bufobj, 0, 0x200);
    bs.ReadBits((((char *)&bufobj)[0x200] = 0, (char *)&(len = 0)), 32, 1); /* R122: tail byte zero comma-sequenced into len ReadBits arg (orig rep stosd 0x80, push 1/0x20/lea &len/push/lea &bs, len slot zero 0x4964f3, stosb 0x4964fb AFTER the pushes, then call; obj 735 vs orig 739). Split memset since Batch18 R12 but the byte store always sat before the ReadBits setup; comma-sequencing mirrors orig stosb scheduling with edi end-pointer live across the pushes, as a-zero comma doses did in siblings. Confirm 739; refute inert 735. Same bytes/order of observable stores. */ /* B20R87: len zeroed in the ReadBits address arg (asm push 1/push 0x20/lea ecx,[esp+0x24] &len/push ecx/lea ecx,[esp+0x2c] &bs/004964f3 mov dword [esp+0x28],0/004964fb stosb/call 0044da70; obj 735 vs orig 739). Separate len=0 statement after the memset lets VC reuse the memset eax=0 (mov [len],eax) instead of orig's 8B imm store after the arg pushes/leas; assignment-in-address pins the store to arg evaluation as orig and frees the tail byte to schedule as the trailing stosb. Same values/order; confirm obj 739 with imm len store after lea &bs, refute inert 735. */
    if (len == 0) { /* B20R102: separate len guards (orig mov eax,[len] 0x496501, test eax,eax/jz exit 0x496505, cmp eax,0x100/ja exit 0x49650d -- two distinct branch pairs to the shared epilogue; obj 735 vs orig 739). Combined || guard was the form through plain/register len, ip-first and len-zero-in-address R87 axes, letting VC fuse to a single unsigned range test (len-1 jae) and drop one branch pair; two separate return guards mirror orig test+jz / cmp+ja layout and may restore the missing ~4B. Confirm obj toward 739 with both jz and ja exits; refute inert 735 (guards re-fused). Same values/order. */
        return;
    }
    if (0x100 < len) { /* R158: len bound operands commuted, separate guards kept (commuted form untried here). Same test. */
        return;
    }
    bs.Read((char *)&bufobj, (int)len);
    /* B20R76: tmp/index via (unsigned short)id widening
       (asm movzx eax,si once, edx=m_2cecc[eax] load,
       test edx, mov [esp+0x14],eax tmp store after the
       test; obj 720 vs orig 739 with R75 register id,
       735 before it). Plain tmp=id + m_2cecc[id] index
       straight from esi and skip the movzx; the ushort
       widening form mirrors orig shared eax and may
       restore the last ~4B once plain id (above) brings
       back the home traffic. id<1000 here, same value. */
     /* R149: plain-const reg117, register hint dropped (orig console flag ephemeral edx mov edx,[ecx+eax*4+0x2cecc] 0x496530/test edx dead after branch; ebx/esi/edi/ebp seats, no callee-save for reg117; register since pre-const B20R120, plain-const never; obj 735 vs orig 739). Confirm toward 739; refute inert 735) */ /* B20R120: const reg117, register kept (orig 739 obj 735, reg117 load tested for console arm after bs.Read, packet=esi/this=ebx/player=edi; register reg117 since named-claimant dose, const never, never reseated). Write-once claimant may force home/push traffic +4. Confirm 739; refute inert 735. Same value/check. */ /* R117: named registered-test claimant, tmp store after load (orig movzx eax,si/mov edx,[ecx+eax*4+0x2cecc]/test edx/mov [tmp],eax/jz 0x49652d-0x49653d; obj 735 vs orig 739). Tmp assigned before anonymous test load in every prior form, so VC can store tmp ahead of load/test; claimant live across tmp store mirrors orig load-test-store-branch order and may restore homing traffic. Confirm toward 739 tmp store after test; refute inert 735. Same value/checks. */
    /* R126: tmp binds in condition below */
    if ((tmp = (unsigned short)id, *(m_8->m_2cecc + (unsigned short)id))) { /* R167: reg117 load inlined into comma condition, named claimant dropped; confirm toward 739 edx load/test, tmp store after test; refute inert 735. */ /* R126: tmp store comma-sequenced into reg117 condition (orig test edx,edx 0x496537 then mov [esp+0x14],eax tmp store before jz, obj 735 vs orig 739; separate tmp store before test in every prior dose). Confirm toward 739 store after test; refute inert 735. Same value/order. */ /* B20R110: pointer-arith m_2cecc registered test (orig movzx eax,si/mov edx,[ecx+eax*4+0x2cecc] 0x496530/test edx, tmp store after test; obj 735 vs orig 739). Pointer-arith load form adopted only for player load R109, this test stayed index form; distinct SIB-load node may reseat tmp/id homing traffic +4. Confirm obj 739; refute inert 735. Same pointer/value. */ // B19R10: field form (see above)
        const int slen118 = /* B20R150: plain-const slen118 register dropped (orig strlen ephemeral eax sub eax,edi 0x496557 tmp store jnz test eax 0x49655d no callee-save; register R118 predates plain tok/fs/reg117 series; obj 735 vs orig 739). Confirm toward 739; refute inert 735. Same value. */ strlen((char *)&bufobj); /* B20R123: const slen118, register kept (orig 739 obj 735, strlen loop sub eax,edi/mov [esp+0x14],eax tmp store/jnz test eax 0x496557-0x49655d, no slot reload; named register slen118 R118, const never on it, never reseated). Write-once eax claimant may force home-store/test traffic. Confirm: obj 739, tmp store + test from eax; refute: inert 735. Same value/order, local not mangled. */ /* R118: named strlen claimant, tmp store after (orig strlen loop sub eax,edi/mov [esp+0x14],eax tmp store/test eax via jnz 0x49655d, result tested in eax not slot reload; obj 735 vs orig 739 through pointer-arith store R111/const name R114/const nameFail R115/named reg117 R117). Tmp assigned direct from strlen in every prior form, letting VC test the tmp slot; named claimant mirrors orig eax test + slot store order and may restore 4B. Confirm toward 739 test eax after tmp store; refute inert 735. Same value/check. */
        if ((tmp = slen118) == 0) { /* R153: assignment-in-test tmp store (orig sub eax,edi 0x496557/mov [tmp],eax 0x496559/jnz 0x49655d store between sub and flag branch, obj 735 vs 739; separate tmp store since R118, comma-in-cond only reg117 R126. Confirm toward 739 store between sub/jnz; refute inert 735) */
            Helper00495AE0(this, id, -1, g_sz004C0040); /* R164: slen early-return to if/else single-exit join (orig both arms jmp shared epilogue) */
        } else {
        /* R133 nameReg inlined */ /* B20R119: const nameReg, register kept (orig 735 vs 739, call 00465c30 result push eax into printf; register nameReg R100, const only success/fail name arms, never reseated). Write-once claimant may force home/push traffic +4. Confirm 739; refute inert 735. Same pointer. */ /* B20R100: register nameReg (orig lea eax,buf 0x496575/push eax, push esi id, call 00465c30 0x49657e, push eax, push fmt 0x4c0010, call 00491fa0; obj 735 vs orig 739, nameReg plain since R93, register name R98/nameFail R97 covered only success/fail arms). NameReg is the last plain name claimant, born at the call return and live into the printf pushes while ebx=this/esi=id/edi=tmp-slot traffic and ebp=frame leave no free callee-save, so an explicit claimant may stop the result flowing free in eax and force seating/home traffic worth the missing 4B. Confirm obj 739; refute inert 735 push-eax kept. Same pointer/value/order, not mangled. */ /* B20R93: named name local in registered arm too (asm lea eax,buf/push eax, push esi id, call 00465c30, push eax, push fmt 0x4c0010, call 00491fa0, add esp,0xc, then lea buf/push, mov ecx,g_004FC43C, mov word g_004EBCE4,si; obj 735 vs orig 739). Success/fail arms got named name/nameFail locals R84/R89, registered arm kept the variadic inline call form, letting VC schedule the buf lea and id push inside the printf push sequence and CSE id from a register; a separate nameReg statement births the call result in eax before the pushes, forcing orig buf-push/id-push/call/push-eax traffic +4. Same values/order; confirm obj 739, refute inert 735. */
        Helper00491FA0(g_sz004C0010, m_8->Method00465C30(id), (char *)&bufobj);
        g_004FC43C->Method00490CE0((g_004EBCE4 = (unsigned short)id, (char *)&bufobj)); /* R163: explicit ushort cast-width store (orig mov word [0x4ebce4],si 0x49659f) */ /* R107: id store comma-sequenced in call arg (orig store after buf push in call setup; confirm 739, refute inert 735). Same order. */
        g_004EBCE4 = 0xffff;
        }
        return;
    }
    /* B20R101: first strtok assignment inside the guard
       condition (orig call 004a2246, test eax,eax/jz exit,
       push eax as Helper004A12FF arg -- result never homed;
       obj 735 vs orig 739, separate assign+test since plain
       tok R77, in-condition form only tried on second
       strtok context R78 separate form). Assignment-in-
       condition keeps tok as the call-result claimant
       through the test into the strcmp-helper push,
       mirroring orig eax flow and may restore seat/homing
       traffic. Confirm obj toward 739 with push eax after
       test; refute inert 735. Same value/check. */
    if (!(tok = Helper004A2246((char *)&bufobj, g_sz004B6340))) {
        return;
    }
    // Batch 17 R7: strcmp result reused as the strtok null
    // (orig push eax -- the zero strcmp result -- for the
    // second strtok, not push 0; obj -5).
    {
        // B19R8: volatile cmp (plain len was
        // obj -9; cmp slot store/reload/push as
        // strtok null may add toward orig).
        const int cmp = Helper004A12FF(tok, g_sz004C0008); /* B20R125: plain const cmp, register dropped (orig call 0x4a12ff/test eax/jnz/push eax zero as second strtok null 0x4965dc-0x4965f1, no cmp seat/slot, tok=edi this=ebx; obj 735 vs orig 739 through const ip R124/pass R121). Cmp plain R42, register R106, const-register R113; plain-const never. Dropping the claimant may let eax flow test-to-push as orig and restore seating/homing traffic elsewhere +4. Confirm 739 test/push eax; refute inert 735. Same value/order, not mangled. */ /* B20R113: const cmp register kept (orig call 0x4a12ff 0x4965dc, test eax,eax, jnz exit, push 0x4b6340/push eax zero cmp as strtok null 0x4965ec, no cmp slot; obj 735 vs orig 739). Cmp plain R42/register R106, const only cmpPass R112; write-once claimant across branch may restore 4B seat/homing. Confirm 739 test/push eax kept; refute inert 735. Same value, not mangled. */ /* B20R106: register cmp (orig call 0x4a12ff test eax/jnz push eax null arg second strtok 0x4965f1 no cmp slot; obj 735 vs orig 739; plain since R42 volatile only B19R8). Confirm 739 cmp seated/homed; refute inert 735 push-eax. Same value/order. */ /* B20R42: plain cmp (asm strcmp eax test eax/jnz, push eax as second strtok null, no cmp slot among ip/tmp/id/len homed slots; obj 735 vs orig 739). Volatile cmp dates to B19R8 at obj -9, before U16 id/ip-first/plain-len/plain-pass; plain cmp lets eax flow straight into the push as orig and may restore homing/seating traffic +4. Value identical. */
        if (cmp != 0) {
            return;
        }
        /* B20R78: separate assign+test for second strtok
           in plain-tok context (asm call strtok, mov
           edi,eax, add esp,8, test edi/jz end -- tok
           seated edi before stack cleanup, first strtok
           result stays eax-only; obj 735 vs orig 739
           pra-R77 plain tok). Assignment-in-test dates
           to B20R5, long before U16 id/plain
           len/pass/cmp/plain tok R77; with plain tok
           the separate statement births tok's live range
           at the call return as its own statement, which
           may seat edi before add-esp and restore the
           missing ~4B homing/seating traffic. Confirm:
           obj 739 and/or mov edi,eax before add esp,8;
           refute: inert ~735. Same values/order. */
        if (!(tok = Helper004A2246((char *)cmp, g_sz004B6340))) /* R135: second-strtok assignment-in-test in register-tok context, orig call 0x4a2246/mov edi,eax/add esp,8/test edi/jz exit 0x4965f2-0x4965fe, tok seated edi before stack cleanup; confirm obj toward 739 with mov edi,eax before add esp,8, refute inert 735. */
            return;
    }
    // Batch 18 R8: pass fetched before ip (orig ip
    // homed esp+0x14 after the pass call's push,
    // tok=edi, id=esi homed esp+0x18; ip-first
    // order, obj -1).
    register const int addr152 = packet->m_2; /* R160 record revert: volatile addr152 exact739->740 */ /* B20R160: register-const-volatile addr152 (orig mov eax,[ebp+8]/mov eax,[eax+2]/push eax 0x496604-0a into inet_ntoa, no slot; obj 735 vs orig 739 through plain packet R156/plain player R157/register id ref R159; addr152 plain-const R152/register-const R154, volatile never on it, register+volatile combo proven elsewhere in TU). Observable claimant forces a home store + reload at the push, restoring homing traffic toward 739; confirm obj moves toward 739, refute inert 735 or overshoot past 739. Same value/order, local only, mangling unchanged. */ /* R154: register addr152, const kept (orig mov eax,[ebp+8]/mov eax,[eax+2]/push eax 0x496604-0a into inet_ntoa, ip homed [esp+0x14] 0x49661c, tok=edi/this=ebx; obj 735 vs orig 739; addr152 named plain-const R152, register never on it, plain tok/fs/reg117/slen118/cmpPass R146-R151 + tmp-assign R153 context). Explicit claimant competing tok/pass seats may restore home/seat traffic +4. Confirm=toward 739; refute=inert 735 or eax flow lost. Same value/order. */ /* R152: named addr claimant for packet m_2 (orig mov eax,[ebp+8]/mov eax,[eax+2]/push eax 0x496604-0a into inet_ntoa, ip homed [esp+0x14] 0x49661c, tok=edi/pass=esi/this=ebx; obj 735 vs orig 739; m_2 was always an anonymous packet field expression, no claimant in any prior dose, struct ip/id/len R136/137/147 + plain tok/fs/reg117/slen118/cmpPass R146-R151 since). Confirm 739; refute inert 735. Same value/order, not mangled. */
    ip = Import004B2258(addr152); /* R137: ip binds here, see ipS137 decl above */ /* B20R124: const ip decl-at-use volatile top dropped (orig 739 obj 735 inet_ntoa homed mov [esp+0x14],eax 0x49661c reload per arm 0x496664; volatile top B20R3/ip-first R39, const never, mirrors const pass R121. Confirm 739 homed reload; refute inert/slot shift) */ /* R34: ip fetched
       before pass (asm inet_ntoa call, ip homed slot, then
       Method00490BA0 pass call, pass=esi/tok=edi strcmp;
       obj 731 vs orig 739, -8). Pass-first order R18R8
       misread the homing store after the push; calls cannot
       reorder, so orig source fetched ip first. */
    char *const pass = g_004FC43C->Method00490BA0(g_sz004BF890); /* R155: plain-const pass, register claimant dropped (orig pass=esi seated by mov esi,eax 0x496625 after inet_ntoa/pass calls, strcmp loop walks esi vs tok=edi 0x496630, this=ebx, ip homed slot; register pass since B20R96/const R138 predates struct ip/id/len R136/137/147, plain tok R146, plain fs R148, plain-const reg117/slen118/cmpPass R149-R151, register addr152 R154 — pass is the last pre-series register claimant besides packet/player; obj 735 vs orig 739). Confirm toward 739 pass still esi-seated by use priority with restored homing/seating traffic; refute inert 735 or pass leaves esi. Same pointer/order, not mangled. */ /* R138: const pass (orig mov esi,eax 0x496625 pass=esi write-once, strcmp loop walks esi vs tok=edi 0x496630, never reseated, ip homed slot reload per arm; obj 735 vs orig 739, register pass since R96/R121 comment claimed const but code never had it, struct ip/id R137/R136 changed claimant pool). Write-once esi claimant may restore home/reload traffic; confirm 739, refute inert 735. Same pointer/order. */ /* R121: const pass decl-at-use (orig mov esi,eax pass=esi 0x496625, strcmp loop walks esi vs tok=edi; obj 735 vs orig 739; register pass R96 top-decl, const never, never reseated). Confirm 739; refute inert/frame shrink. Same pointer/order. */ /* B20R128: plain const pass, register dropped (orig pass transient eax into strcmp, obj 735 vs 739; register pass every dose, const R121. Confirm toward 739; refute inert 735) */
    /* B20R82: named cmp + fs local between strcmp and branch
       (asm strcmp loop, test eax, mov ecx,[ebx+0x4] fs loaded
       before jnz fail, test ecx in both arms, gm mov ecx,[ebx]
       reloaded per arm; obj 735 vs orig 739). Strcmp-in-condition
       + m_4 field form births no fs claimant; cmp/fs locals in
       orig load order may restore the missing ~4B. Same values. */
    CScript43d *fs; /* R165: fs declared before cmpPass/strcmp, assignment-in-condition below unchanged (orig fs ephemeral ecx mov ecx,[ebx+4] 0x49665b between test eax/jnz, obj 735 vs orig 739; fs decl after cmpPass since R82). Confirm toward 739; refute inert 735. Same pointer/order. */
    const int cmpPass = strcmp(tok, pass); /* B20R151: plain-const cmpPass, register claimant dropped (orig strcmp result ephemeral eax test eax 0x496659, fs mov ecx,[ebx+4] 0x49665b before jnz 0x49665e, no callee-save seat, ebx=this/edi=tok/esi=pass; register since R92, register-const since R112, plain-const never, predates struct ip/id R136/137, const pass R138, plain tok/fs/reg117/slen118 R146-R150; obj 735 vs orig 739). Confirm = obj moves toward 739 with fs load between test eax and jnz; refute = inert 735 or regresses. Same value/order, not mangled. */ /* B20R112: const cmpPass, register kept, at 0x00496450 (orig strcmp loop ends test eax,eax at 0x496659, mov ecx,dword ptr [ebx+0x4] fs loaded before jnz fail at 0x49665e, gm reloaded per arm; obj 735 vs orig 739). CmpPass register since R92 and plain before that, const never tried on it; it is write-once and live across the fs assignment-in-condition branch. A const claimant competing with this=ebx/tok=edi/pass=esi may restore the missing 4B of seat/homing traffic around the branch. Confirm: obj 739 with fs load between test eax and jnz; refute: inert 735. Same value/order, not mangled. */ /* B20R92: register cmpPass (asm strcmp loop ends 00496659 test eax,eax, 0049665b mov ecx,dword ptr [ebx+0x4] fs loaded before 0049665e jnz fail arm, gm reloaded mov ecx,[ebx] per arm; this=ebx, tok=edi, id/pass=esi, ebp frame pointer, ip/tmp/id/len homed slots; obj 735 vs orig 739). CmpPass was plain since its introduction R82, and register hints went only to gm R90 and fs R91, never to cmpPass itself; it is born at the strcmp return and live across the fs/gm loads into the branch while every callee-save seat is taken, so an explicit claimant may stop VC keeping it free in eax across those loads and force home store/test-reload traffic worth the missing 4B, or reseat fs/gm. Same value/order, not mangled. Confirm: obj 739; refute: inert 735 with test eax before the fs load unchanged. */
    /* R148: plain fs, register claimant dropped (orig fs ephemeral ecx mov ecx,[ebx+4] 0x49665b between test eax/jnz, test ecx both arms, receiver ecx, never callee-save; register fs since R91 predates struct ip/id R136/137, const pass R138, field gm R139, inlined names R140/141, plain tok R146, struct len R147; obj 735 vs orig 739). Confirm 739 fs load between test/jnz; refute inert 735. Same pointer/order. */ /* B20R103: fs assigned in branch condition below at 0x00496450 (orig strcmp loop, test eax 0x496659, mov ecx,[ebx+4] fs load, jnz fail 0x49665e, test ecx in both arms, gm mov ecx,[ebx] per arm; obj 735 vs orig 739). Fs bound at decl since R82 (plain, register R91) with cmpPass tested after; assignment-in-condition never tried here. Declaring fs unbound and assigning it inside the cmpPass condition makes the fs load a sequenced node of the branch itself, mirroring orig test/load/jnz order, and may restore the missing 4B. Confirm: obj 739 with fs load between test eax and jnz; refute: inert 735. Same pointer/values/order, not mangled. */ /* B20R91 0x00496450: register fs (asm strcmp test eax, mov ecx,dword ptr [ebx+0x4] fs loaded before jnz fail arm, test ecx in both arms, gm reloaded mov ecx,dword ptr [ebx] per arm; this=ebx, tok=edi, ebp is frame pointer; obj 735 vs orig 739). Fs local was plain since R82 and register hint went only to gm at R90; fs is live across the cmpPass branch and tested in both arms while every callee-save seat is taken, so an explicit fs claimant may stop VC rematerialising it free from [ebx+0x4] and force home store/reload traffic worth the missing 4 bytes. Same pointer/value/order, not mangled; confirm obj 739, refute inert 735. */
    /* R134: gm decl moved into each arm below, const-bound there (orig mov ecx,[ebx]/test ecx per arm 0x496671/0x4966c7, obj 735 vs 739; unbound register gm + assign-in-test since R108, const never on gm). Confirm 739; refute inert 735. Same pointer/order. */ /* R108: gm unbound at decl, assigned in test per arm below (orig mov ecx,[ebx]/test ecx after fs call in both arms, never cached across branch; obj 735 vs orig 739). Bound-at-decl since R83/R90 lets VC rematerialise free; assign-in-test mirrors orig per-arm load/test node and may restore missing 4B. Confirm 739; refute inert 735. Same ptr/order. */ /* B20R90: register gm (asm strcmp test eax, mov ecx,[ebx+0x4] fs before jnz fail arm, then per arm mov ecx,[ebx] gm, test ecx, call after the fs call; this=ebx, id/pass=esi, tok=edi, ebp is the frame pointer; obj 735 vs orig 739). Fs local and gm local were both plain, and R88 only extended plain gm into the fail arm; a register hint was never tried on fs or gm in this unit. Gm is live across the cmpPass branch and across the fs call in both arms while every callee-save seat is taken, so an explicit claimant may stop VC rematerialising it free from [ebx] per arm and force home store/reload traffic worth the missing 4 bytes. Same pointer/value/order, not mangled. Confirm obj 739; refute inert 735 with gm still reloaded from [ebx] per arm. */ /* R83: gm local alongside R82 fs (asm test eax/mov ecx,[ebx+4] before jnz, test ecx both arms, gm mov ecx,[ebx] reloaded per arm after fs call; obj 735 vs orig 739). R82 added fs only, gm stayed field-form; a named gm born with fs is a second claimant VC must rematerialise from [ebx] per arm (ecx clobbered by fs call), which may restore the missing ~4B load/test traffic. Same values/order. */
    /* B20R127: fmt94 dropped, per-arm tail calls (orig push imm/arm+shared tail 735->739). Confirm 739 merge; refute overshoot ~747 */ /* B20R95: register fmt94 (orig push fmt imm per arm at 004966af/004966f7, jmp/fallthrough to shared push -1/push esi/push ebx/call 00495ae0; obj 735 vs orig 739). Plain fmt94 since R94; an explicit claimant born per arm and live to the common-tail call, with ebx/esi/edi taken and ebp the frame pointer, may stop VC folding each arm to a bare push-imm and force mov-reg,imm/push-reg or home traffic worth the missing 4B. Same strings/order, not mangled; confirm obj 739, refute inert 735. */ /* B20R94: common-tail fmt local (asm push fmt each arm jmp/fallthrough shared push -1/push esi/push ebx/call 00495ae0; obj 735 vs orig 739). Duplicated per-arm calls let VC merge/schedule; named fmt per arm mirrors common tail. Confirm 739 push fmt per arm+shared tail; refute inert 735. */
    if ((fs = m_4, cmpPass == 0)) { /* B20R103: fs assignment-in-condition, see fs decl above */
        if (fs) {
            fs->Method0046BE60(ip, tok, 1);
        }
        if (m_0) { /* R139: field-form gm test+receiver per arm, gm locals dropped (orig mov ecx,[ebx]/test ecx/jz/call 0x496671-7f success and 0x4966c7-d5 fail, ecx kept test-to-call, ip homed slot reload per arm; obj 735 vs orig 739 through per-arm const gm R134/struct ip R137/const pass R138; field-form gm only pre-R134 contexts). Field temp may restore ip slot reload traffic +4. Confirm toward 739 mov ecx,[ebx] per arm; refute inert 735. Same checks/calls/order, fs pre-branch load kept. */
            m_0->Method0046EAB0(ip, tok, 1);
        }
        /* B20R38: plain tmp in success branch, tmp43 copy dropped (asm mov edi,[esp+0x14] tmp slot, mov esi,[esp+0x18] id slot, m_2cecc[edi]=1, push esi name call, push eax, push edi; obj 735 vs orig 739). The tmp43 copy claimant may CSE tmp into a register early and drop the slot-load/push traffic orig has; plain tmp forces the edi slot load across the name call. tmp==id here, semantics identical. */
        *(m_8->m_2cecc + tmp) = 1; /* B20R111: pointer-arith m_2cecc store (orig mov edi,[tmp slot]/mov esi,[id slot]/mov dword ptr [eax+edi*4+0x2cecc],1 0x49668f, pool reload for name call; obj 735 vs orig 739). Pointer-arith adopted for player load R109 and m_2cecc test R110, but success-arm store stayed subscript; explicit pointer-add store may restore tmp/id slot-load traffic. Confirm 739 with edi/esi slot loads before SIB store; refute inert 735. Same slot/value/order. */
        /* R140: success-arm name call inlined into log arg below (orig push eax result, obj 735 vs 739); confirm 739, refute inert */ /* B20R114: const name, register kept (orig eax pushed into log call after tmp/id reloads; obj 735 vs 739; name register since R98, const never on it). Confirm 739; refute inert 735. Same pointer/order. */ /* B20R98: register success-arm name (plain since R84; register nameFail R97 fail arm only), obj735 orig739. Confirm 739; refute inert. */ /* R84: named name local between store and printf (asm mov edi,[tmp slot]/mov esi,[id slot]/store m_2cecc[tmp]=1, mov ecx,[ebx+8] reload, push esi, call 465c30, push eax, push edi, push fmt; obj 735 vs orig 739). Variadic-arg call form lets VC schedule the name call inside the push sequence and CSE tmp/id from registers; a separate name statement births the call result in eax before the pushes, forcing the orig slot-reload/push traffic +4. Same values/order. */
        Helper00491FA0(g_sz004BFFD8, tmp, m_8->Method00465C30(id));
        Helper00495AE0(this, id, -1, g_sz004BFFB4); /* B20R127 */
    } else {
        if (fs) {
            fs->Method0046BE60(ip, tok, 0);
        }
        if (m_0) { /* R139: field-form gm test, see success arm */ /* B20R99: fail-arm gm test via cached local (orig mov ecx,[ebx]/test both arms, obj 735 vs orig 739); m_0 field test kept since R88. Confirm 739, refute inert 735. */
            m_0->Method0046EAB0(ip, tok, 0); /* R139: field-form gm receiver, see success arm */ /* B20R88: gm local in fail arm too (asm both arms mov ecx,[ebx] gm/test/call, success and fail arms; obj 735 vs orig 739). R83 added the gm local but only the success arm uses it, fail arm kept m_0 field form, so gm's live range ends at the branch and VC reloads [ebx] free in the fail arm; using gm in both arms makes the claimant live across the strcmp branch and may force the home/reload traffic orig pays per arm. Same pointer/value; confirm obj 739, refute inert 735. */
        }
        /* R141: fail-arm name call inlined into log arg below, mirroring R140 success arm (orig push eax result 0x4966e7, obj 735 vs orig 739); confirm 739, refute inert 735 */ /* B20R115: const nameFail, register kept (orig fail arm mov esi,[id slot]/push esi/call 0x465c30/push eax/mov eax,[ip slot] into log pushes 0x4966da-0x4966ec; obj 735 vs orig 739). NameFail register since R97, const only on success-arm name R114, never fail arm; write-once claimant born at call return and pushed straight into variadic log may restore missing 4B seat/homing traffic. Confirm 739; refute inert 735. Same pointer/order, not mangled. */ /* B20R97: register nameFail (orig 739, fail-arm name call 0x465c30 at 0x49669e, result pushed straight into the log call; nameFail plain since R89 through register fmt94 R95 and register pass R96; confirm: nameFail eax into log pushes, id/ip slot reload order kept; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R89: named name local in fail arm too (asm mov esi,id slot/mov ecx,pool/push esi/call 465c30/push eax/mov eax,ip slot/push eax/push fmt; obj 735 vs orig 739). R84 named the success-arm name only, fail arm kept the variadic inline call form letting VC schedule the ip load and CSE id from a register inside the push sequence; a separate nameFail statement births the call result in eax before the pushes, forcing orig id-slot reload before the call and ip-slot load after it, worth the missing 4B. Same values/order; confirm obj 739, refute inert 735. */
        Helper00491FA0(g_sz004BFF84, ip, m_8->Method00465C30(id)); /* R144: fail-arm log arg restored to ip (orig mov eax,[esp+0x18] 0x4966e8 with 2 pushes = base slot 0x10 = ip homed 0x49661c, push eax 0x4966ec; success arm pushes edi=tmp slot 0x4966a4 instead; code flipped ip->tmp in R131 despite B20R35 note, obj 735 vs orig 739). Confirm 739 with ip slot reload; refute inert 735 (semantic fix stands either way). */ /* B20R35: fail printf arg is ip, not id (asm mov esi,[esp+0x18] id slot, push esi, call 465c30, push eax, mov eax,[esp+0x18] with 2 pushes = base slot 0x10 = ip slot homed at 661c mov [esp+0x14],eax after 1 push and loaded [esp+0x10] for script calls, push eax, push fmt; obj 731 vs orig 739 with id CSE'd into esi push). Volatile ip reload restores the mov/push pair. */
        Helper00495AE0(this, id, -1, g_sz004BFF40); /* B20R127 */
    }
}

// ---- 0x00496740 (player connect / init dispatch by game state) ----
#pragma pack(push, 1)
NET43D(CUnk00496740)
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00496740::Wrap(int id)
{
    int state = m_5e;
    if (state == 1) {
        if (g_004FC444) {
            g_004FC444->Method00496CE0(id);
        } else {
            m_14->Method00465760(id);
            CPlayer43d *player = m_8->Get((unsigned short)id);
            player->m_2d47 = 1;
        }
        m_18->Method00493340(id);
        Method00495DC0(id);
        m_8->Method00466880(id);
    } else if (state == 2) {
        if (g_004FC444) {
            g_004FC444->Method00496CE0(id);
        }
        Method00495DC0(id);
        m_8->Method00466880(id);
        CId43d pid;
        CBit43d bs;
        m_40->V58(&pid, (unsigned short)id);
        m_40->V32((int)g_sz004BFF28, (int)&bs, 1, 8, 0, pid, 0, 0);
    }
}

// ---- 0x00496ce0 (send all zone/object entries to player) ----
#pragma pack(push, 1)
struct CUnk00496CE0 {
    char _pad[0x105];
    CElem43d **m_105;
    int m_109;
    template <typename T, typename I, typename N, typename R> __inline static void __cdecl Get(const T &self, register const I &i /* R152: plain-const self reference at Get boundary, register dropped (orig three cmps head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28, tail cmp edi,eax/jnz 0x496ea2, this=ebx seated once in Wrap, self read-only inside Get; obj 503 vs orig 505 bounds cmp merged; register self ref since B20R115, const never on self, plain out137 R149/plain-const count R150/const index R151 since). Confirm 505 three cmps; refute inert 503. Wrap mangling unchanged. */ /* B20R151: const index reference at Get boundary, register kept (orig three cmps head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28, tail cmp edi,eax/jnz 0x496ea2, i=edi read-only inside Get; obj 503 vs orig 505 bounds cmp merged; const tried on count ref R136/R150, never on index ref, register index ref since R112 predates out-param R137/field-count loop R139/plain elem R148/plain out137 R149). Confirm = obj moves toward 505 with head/bounds/tail three cmps; refute = inert 503 or regresses. Same values, Get internal, Wrap mangling unchanged. */, const N &n /* B20R150: plain-const count ref register dropped (orig count ephemeral eax mov eax,[ebx+0x109] 0x496d08 bounds cmp edi,eax/jc 0x496d28 tail reload never callee-save; register R113 const R136 kept plain-const never R149 dropped out137 not n; obj 503 vs orig 505). Confirm 505 three cmps; refute inert 503. Mangling unchanged. */, R &out137 /* R149: plain out137 reference, register hint dropped (orig three cmps head 0x496d10/bounds cmp edi,eax jc 0x496d28/tail 0x496ea4, obj merges bounds cmp 503 vs orig 505; Get-boundary axes r77-r137 but out-ref register since r137, plain out-ref never, r148 dropped caller elem not this). Confirm toward 505 bounds cmp restored; refute inert 503/elem overshoot) */) /* R137: result via reference out-param, return copy dropped (orig elem=esi seated directly by bounds arm: cmp edi,eax/jc load 0x496d28, xor esi,esi else 0x496d2c, mov esi,[eax+edi*4] load 0x496d36, join at Write pushes; obj 503 vs orig 505 bounds cmp merged through return-value Get in every prior form). Caller elem claimant now exists before the bounds cmp and both arms assign it directly, a distinct live-range/inline-boundary node that may stop first-iteration bounds proof merging the cmp. Confirm 505 head/bounds/tail three cmps elem=esi; refute inert 503 or elem homing overshoot. Same pointer/values, Get internal not in units.csv, Wrap mangling unchanged. */ /* R136: const count reference at Get boundary (orig 505 obj 503, three cmps head cmp eax,edi/je 0x496d10 separate bounds cmp edi,eax/jc 0x496d28 tail cmp edi,eax/jnz 0x496ea2, obj merges bounds cmp into head/tail flags -2; Get axes template/by-ref/register-ref/conventions/inline/volatile-count R77-R119 exhausted, const never on any Get reference parameter; count only read in bounds test, const lvalue identity at inline boundary may break proof that first-iteration bounds follow from i==0 plus head count!=i, restoring separate bounds cmp. Confirm 505 three cmps i=edi count=eax this=ebx; refute inert 503 or count materialization overshoot. Get internal not in units.csv, Wrap mangling unchanged. */ /* B20R115: register self reference at Get boundary (orig head cmp eax,edi/je, separate bounds cmp edi,eax/jc 0x496d28 first iteration, tail cmp edi,eax/jnz to jc 0x496ea2, this=ebx i=edi count=eax; obj 503 vs orig 505 bounds cmp merged). Register refs tried on index R112 and count R113, never on self, the last plain operand at the template/cdecl boundary; explicit ebx claimant may stop VC threading tail cmp flags into bounds jc, restoring separate bounds cmp +2. Confirm 505 three cmps this=ebx; refute inert 503 or self homing overshoot. Same values, Get not in units.csv so Wrap mangling unchanged. */ /* B20R113: register count reference Get boundary 0x00496ce0 (orig head cmp eax,edi/je, separate bounds cmp edi,eax/jc 0x496d28 first iter, tail cmp edi,eax/jnz to jc 0x496ea2, count=eax i=edi this=ebx; obj 503 vs orig 505 bounds merged). Boundary axes template/by-ref/raw-offset/static/inline/conventions/goto-load/volatile loads/register index ref R112; register count ref never tried. Explicit eax claimant may stop tail-flag threading, restore bounds cmp. Confirm 505 three cmps; refute inert 503/overshoot. Get not in units.csv, Wrap mangling unchanged. */ /* B20R112: register index reference at the Get boundary, 0x00496ce0 (orig head cmp eax,edi/je, separate bounds cmp edi,eax/jc at 0x496d28 first iteration only, tail reload/inc edi/cmp edi,eax/jnz back to the jc at 0x496ea2, i=edi throughout; obj 503 vs orig 505, bounds cmp merged). Boundary axes tried: template T/I/N, by-ref self/i/count, raw-offset count, static self, forceinline/plain-inline, fastcall/stdcall/cdecl, goto-load and negated goto-load, head/tail != tests, volatile head/tail count loads; a register hint on the index reference parameter was never tried. Making the bounds operand an explicit edi claimant at the current template/cdecl boundary may stop VC threading tail cmp flags into the bounds jc, restoring the separate bounds cmp. Confirm: 505 with head/bounds/tail three cmps, i=edi; refute: inert 503 or i homing overshoot. Same values, Get not in units.csv so Wrap mangling unchanged. */ /* R108: explicit __cdecl Get (orig head cmp/je, separate bounds cmp edi,eax/jc first iteration, tail cmp/jnz back to jc; obj 503 vs orig 505, bounds cmp merged through __fastcall R102/__stdcall R106/goto-load R107). Explicit cdecl is the untried convention node at this inline boundary and may stop tail-flag threading into bounds jc, restoring separate cmp +2. Confirm 505 three cmps Get inlined; refute inert 503 or outlined overshoot. Same values, Wrap mangling unchanged. */ /* B20R106: __stdcall Get (orig head cmp/je bounds cmp edi,eax/jc first iteration tail cmp/jnz back to jc reusing flags; obj 503 vs orig 505 bounds merged through fastcall R102/tail R103/volatile R104/head R105; convention only fastcall before). Confirm 505 three cmps Get inlined; refute inert 503 or outlined overshoot. Same values Wrap mangling unchanged. */ /* B20R102: __fastcall static template Get (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d2a first iteration only, tail reload/inc edi/cmp edi,eax/jnz 0x496ea2 back to the jc reusing tail flags; obj 503 vs orig 505, bounds cmp merged). Boundary axes were forceinline/plain-inline/template/self-by-ref/index-by-ref/count-by-ref/template-params R77-R100, never calling convention; a fastcall boundary (self ref ecx, i ref edx, n ref stack) is a distinct inline/arg-seating node that may stop VC threading tail cmp flags into the bounds jc, restoring the separate bounds cmp +2 while self/i/count still seat ebx/edi/eax. Confirm 505 three cmps Get inlined; refute inert 503 or Get outlined/call overshoot. Same values, Get not in units.csv so Wrap mangling unchanged. */ /* B20R100: index as deduced template param I (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d30 first iteration only, tail reload/inc edi/cmp edi,eax/jnz 0x496d2a back to the jc reusing tail flags; obj 503 vs orig 505, bounds cmp merged). Index identity axes were signed param R83 and by-reference R89, self/count became template params R91/R98, but index stayed a concrete unsigned int& through every form, letting VC prove first-iteration bounds from i==0 plus count-i!=0; a deduced I (still unsigned int at the call) is the last concrete operand at the inline boundary and may break that proof, restoring the separate bounds cmp +2 while i/count/self still seat edi/eax/ebx. Confirm 505 three cmps; refute inert 503 or materialisation overshoot. Same values, Get not in units.csv so Wrap mangling unchanged. */ /* B20R98: count as deduced template param N, orig separate bounds cmp, obj503 orig505; count identity axes R86-R97 never template param. Confirm 505 three cmps; refute inert. */ /* B20R92: plain __inline template Get at 0x00496ce0 (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28 first iteration only, tail reload/inc edi/cmp edi,eax/jnz 0x496ea2 back to the jc reusing tail flags, this=ebx, m_105 load [ebx+0x105]; obj 503 vs orig 505, bounds cmp merged). __forceinline was tried pre-template R77 and kept through the template conversion R91; plain inline was last tried pre-template/pre-by-ref-operands R21. A plain-inline template instantiation inlines at the ordinary /Ob2 phase rather than the forceinline phase, a boundary combination never tried in the current template/by-ref-self/by-ref-index/raw-offset context, and may stop VC threading tail cmp flags into the bounds jc, restoring the separate bounds cmp +2 while self/i/count still seat ebx/edi/eax. Confirm=505 three cmps this=ebx; refute=inert 503 or Get not inlined/call overshoot. Same values, Get not in units.csv so Wrap mangling unchanged. */ /* B20R91: template Get on self type at 0x00496ce0 (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28 first iteration only, tail reload/inc edi/cmp edi,eax/jnz 0x496ea2 to the jc reusing tail flags, this=ebx, m_105 load [ebx+0x105]; obj 503 vs orig 505, bounds cmp merged through forceinline, Count getter, signed index, operand order, by-ref count, static self, raw-offset count, by-ref index, by-ref self R77-R90). Every operand-identity change inside a plain forceinline Get left VC proving first-iteration bounds from i==0 plus count!=i and peeling the bounds cmp; a template instantiation is a different inlining boundary (instantiated at the call site with T deduced as this struct), which may inline after loop rotation and restore the separate bounds cmp +2, while self should still seat in ebx and i/count in edi/eax with no materialisation. Confirm=505 three cmps this=ebx; refute=inert 503 or instantiation/materialisation overshoot. Same values, Get not in units.csv so Wrap mangling unchanged. */ /* B20R90: self by reference (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28 first iteration only, tail inc edi/cmp edi,eax/jnz 0x496ea2 back to the jc reusing tail flags, this=ebx, m_105 load [ebx+0x105]; obj 503 vs orig 505, bounds cmp merged through forceinline, Count getter, signed index, operand order, by-ref count, static self pointer, raw-offset count, by-ref index R89). Every count/index identity change left VC proving first-iteration bounds from i==0 plus count!=i; self is the remaining operand still passed as a plain pointer provably equal to this. A reference alias makes self a distinct lvalue node at the forceinline boundary, inhibiting that proof and restoring the separate bounds cmp +2, while self should still seat in ebx with no materialisation. Confirm=505 three cmps, this=ebx; refute=inert 503 or this-load overshoot. Same values, Get not in units.csv so no mangling change. */ /* B20R89: index by reference (orig head cmp eax,edi/je, bounds cmp edi,eax/jc first iteration only, tail inc edi/cmp edi,eax/jnz back to the jc reusing tail flags; obj 503 vs orig 505, bounds cmp merged through Get-form/forceinline/Count()-getter/by-ref-count/signed-index/operand-order/static-self/raw-offset axes R77-R88). Count-side identity changes all left VC proving first-iteration bounds from i==0 plus count!=i; an index reference alias is the untried operand: inside Get, i is a distinct lvalue node not provably the zeroed loop induction value, inhibiting that proof and restoring the separate bounds cmp +2, while forceinline should still seat i in edi as the by-ref count seated eax. Confirm=505 three cmps, i=edi; refute=inert 503 or i homing overshoot. Same values. */ /* B20R87: static Get, explicit self (orig bounds cmp edi,eax/jc 0x496d28 separate from tail cmp edi,eax/jnz 0x496ea2, this=ebx; member-Get/Count()/by-ref-count axes R77-R86 all merged the bounds cmp, obj 503 vs orig 505). Explicit self param is an untried inlining-boundary node that may inhibit tail-flag CSE into the bounds jc, restoring the separate cmp +2; self seats in ebx, no materialisation expected. Confirm=505 three cmps; refute=inert 503 or self-load overshoot. */ /* R86: bounds count by-reference to live m_109 (asm head cmp eax,edi/je, bounds cmp edi,eax/jc, tail reload/inc/cmp edi,eax/jnz to bounds -- three cmps, eax carried no reload; obj 503 vs orig 505, bounds cmp merged through rotations/signedness/Get-form/forceinline/signed-param/count-refresh/operand-order/Count()-getter axes R15-R85). A value copy of the count (count local / Count() return) is provably the head/tail-tested value, letting VC thread tail cmp flags into the bounds jc; a reference alias to the live member is a distinct lvalue node at the forceinline boundary, inhibiting that proof and restoring the separate bounds cmp +2 while load CSE still carries eax. Confirm=505 three cmps no extra m_109 reload; refute=inert 503 or reload overshoot. */ /* R83: signed Get index param (asm head cmp eax,edi/je, bounds cmp edi,eax/jc, tail inc edi/cmp edi,eax/jnz to bounds -- three cmps; obj 503 vs orig 505, bounds cmp merged). Caller i/count unsigned and Get index unsigned let VC prove bounds from head/tail equality; a signed index param is a distinct conversion node at the forceinline boundary (bounds cast below unchanged), inhibiting that proof and restoring separate bounds cmp +2. Values identical, Get inlined/not in units.csv. */ /* B20R77: __forceinline Get (asm head mov eax,[ebx+0x109]/xor edi,edi/cmp eax,edi/je end, push ebp/mov ebp,id/push esi, bounds cmp edi,eax/jc load/xor esi,esi else, tail mov eax,[ebx+0x109]/inc edi/cmp edi,eax/jnz back to the bounds cmp -- redundant cmp kept; obj 503 vs orig 505, diffbytes=2, one cmp merged). Plain inline Get in the current !=-for context (R75/R76) lets VC7.1 thread the tail cmp edi,eax flags straight into the bounds jc, dropping the 2-byte bounds cmp. A __forceinline boundary (established axis, cf. natives_r9 getters) inlines Get at a different phase and inhibits that cross-boundary flag CSE, restoring the separate bounds cmp pair (+2). Single arg i already in edi, this in ebx, so no argument materialisation expected; semantics identical. Confirm=505 with three cmps (head/bounds/tail), refute=still 503 inert or overshoot from materialisation. */
    {
        /* B20R22: named zero-initialised result local in Get
           (obj 503 vs orig 505, one merged cmp; prior axes
           positive-return Get B20R15, ternary at call site,
           caller re-check B20R18, count head swap B20R20,
           inline Get restored B20R21 -- all -2). Both return
           forms let VC fold the bounds cmp into the head-test
           flags and materialise the xor esi else arm only on
           the fail path. A named result born as 0 before the
           bounds test forces xor esi,esi ahead of its own
           cmp edi,eax/jb pair, restoring orig head cmp
           eax,edi/je plus separate bounds cmp (+2). */
        /* B20R24: early-return negative guard in Get
           (obj 503 vs orig 505, one merged cmp; orig head
           cmp eax,edi/je plus Get bounds cmp edi,eax/jb
           with xor esi else arm). Prior axes: positive-
           return Get, named zero-initialised result local,
           ternary/caller re-check, count head swap, loop
           rotations -- all -2 because the single-exit
           forms let VC fold the bounds cmp into the head
           -test flags. A negative early return is a
           second exit shape never tried here: it forces
           its own cmp edi,eax/jae + xor esi,eax return
           pair separate from the head cmp, restoring +2.
           Semantics identical (0 when out of bounds). */
        /* B20R45: ternary Get in if-do/signed-head context
           (asm head cmp eax,edi/je end, bounds cmp edi,eax/jc
           to load, xor esi,esi else arm, jmp join; obj 503 vs
           orig 505, head cmp merged into bounds). Signed head
           R44 inert; negative-guard Get dates to R24 before
           if-do rotation R43. Positive ternary mirrors orig
           jc-to-load/xor-else layout and may force its own
           bounds cmp pair (+2). Semantics identical. */
        /* R137: no result local, arms assign out137 directly, see Get decl. */ /* B20R99: register result in Get (orig cmp edi,eax/jc load, xor esi else, obj 503 vs orig 505 bounds cmp merged); r plain since R94 if/else form. Confirm 505 three cmps, refute inert 503. */ /* B20R94: if/else-assignment Get body (orig cmp edi,eax/jc load, xor esi,esi else, jmp join; obj 503 vs orig 505 bounds cmp merged through ternary R45/named-zero R22/negative-guard R24/template R91/R92). Uninitialised r assigned both arms mirrors orig layout, distinct CFG node from ternary VC peels, may restore bounds cmp +2. Confirm 505 three cmps; refute inert 503/homing. */
        if (i < (unsigned long)n) /* R163: ulong cast-type bounds test vs head/tail uint casts (orig separate cmp edi,eax/jc 0x496d28) */ /* R140: positive bounds test (orig cmp edi,eax/jc load, obj 503 vs 505); confirm 505, refute inert */ /* B20R119: bounds on carried count n, not volatile m_109 reload (orig 503 vs 505, head cmp eax,edi/je, bounds cmp edi,eax/jc eax carried no reload, tail reload/inc/cmp jnz to bounds; volatile m_109 inside Get R118, n passed R117 but unused in body). Using n ties bounds operand to head/tail eax claimant, may restore separate bounds cmp +2. Confirm 505 three cmps; refute inert 503. Same bound value. */ /* R118: volatile m_109 bounds read inside Get, n claimant kept at call site (orig head cmp eax,edi/je, separate bounds cmp edi,eax/jc 0x496d28 first iteration, tail cmp edi,eax/jnz back to jc, eax carried no reload; obj 503 vs orig 505 bounds cmp merged through register refs R112/R113/R115 and carried-count n R117). Volatile tried at head R104 and tail R110, never at the bounds read itself; observable member read is a distinct node VC cannot prove equal to the head count, may restore the separate bounds cmp +2. Confirm 505 three cmps; refute inert 503 or reload overshoot. Same bound/value. */ /* B20R111: negated bounds goto-load (orig head cmp eax,edi/je, separate bounds cmp edi,eax/jc load 0x496d28, xor esi else, tail cmp edi,eax/jnz to bounds; obj 503 vs orig 505, bounds cmp merged). Positive i<n goto-load since R107 and negative early-return R24 predate template/cdecl Get and volatile head/tail count R104/R110; negated >= feeding the same goto is a distinct branch node that may break flag-threading merging bounds cmp. Confirm 505 three cmps; refute inert 503. Same values/iterations. */
            { CElem43d **const arr160 = self.m_105; out137 = *(arr160 + i); } /* B20R161: plain-const arr160 base claimant, completion of R160 named claimant (orig bounds cmp edi,eax/jc 0x496d28, xor esi,esi else 0x496d2c, mov eax,[ebx+0x105] 0x496d30, mov esi,[eax+edi*4] 0x496d36, head cmp eax,edi/je 0x496d10, tail cmp edi,eax/jnz to jc 0x496ea2; obj 503 vs orig 505 bounds cmp merged; arr160 born plain non-const R160, const never on it). Write-once const identity on the ephemeral eax base is a distinct claimant node inside the load arm that may stop VC threading head/tail flags into the bounds jc; confirm obj 505 with head/bounds/tail three cmps and elem=esi, refute inert 503. Same pointer, value and order, Get internal so Wrap mangling unchanged. */ /* B20R160: named m_105 base claimant arr160 in Get load arm (orig bounds cmp edi,eax/jc 0x496d28, xor esi else 0x496d2c, mov eax,[ebx+0x105] 0x496d30, mov esi,[eax+edi*4] 0x496d36, head cmp eax,edi/je 0x496d10, tail cmp edi,eax/jnz to jc 0x496ea2; obj 503 vs orig 505 bounds cmp merged through plain i R157/head commute R158/loop commute R159; m_105 always derefed inline in every Get form, base claimant never extracted). Distinct eax base live range born in the load arm may stop VC threading head/tail flags into the bounds jc, restoring separate bounds cmp +2; confirm 505 three cmps elem=esi, refute inert 503 or arr homing overshoot. Same pointer/values, Get internal, Wrap mangling unchanged. */
        else { /* R165: braced else arm in Get, mirroring braced arr160 load arm (orig bounds cmp edi,eax/jc 0x496d28, xor esi,esi else 0x496d2c, obj 503 vs orig 505 bounds cmp merged; else arm unbraced in every Get form). Confirm 505 three cmps; refute inert 503. Same value. */
            out137 = 0;
        }
        /* R135: if/else-assignment Get body, single join, orig cmp edi,eax/jc load 0x496d28-0x496d2a, xor esi,esi/jmp join 0x496d2c-0x496d2e, load mov esi,[eax+edi*4] 0x496d36, join at first Write pushes 0x496d39; confirm obj 505 with head/bounds/tail three cmps, refute inert 503. */ /* B20R114: pointer-arith elem load in Get (orig mov esi,[eax+edi*4] after bounds cmp edi,eax/jc; obj 503 vs 505 bounds cmp merged; subscript every prior Get form). Confirm 505 three cmps; refute inert 503. Same value. */
        /* R137: void Get, out137 assigned both arms above. */ /* R107: goto-to-load bounds (orig cmp/jc load, xor fallthrough, tail cmp back to jc; confirm 505 three cmps, refute inert 503). Same values. */ /* R81: bounds count via nested __forceinline Count() getter (asm head cmp eax,edi/je, bounds cmp edi,eax/jc, tail reload/inc/cmp edi,eax/jnz to bounds cmp -- three cmps, eax carried head/tail into bounds with no reload; obj 503 vs orig 505, one cmp merged through rotations/signedness/Get-form/forceinline-Get/count-refresh axes). A nested forceinline getter for the bounds operand is an untried inlining boundary: load CSE should still carry eax into the bounds cmp (no extra reload), but the getter-return value is a distinct expression from the loop count, inhibiting flag-CSE merging of bounds jc into head/tail jne and restoring the separate bounds cmp (+2). Confirm=505 three cmps no extra m_109 load; refute=inert 503 or reload overshoot. */
    }
    __forceinline int Count() { return m_109; }
    void Wrap(int id);
};
#pragma pack(pop)

void CUnk00496CE0::Wrap(int id)
{
    CBit43d bs;
    // Batch 17 R4: x before b (orig x slot above b slot) and
    // for-condition m_109 != i (orig cmp eax,edi / je plus the
    // Get bounds cmp edi,eax / jb; R3 break-form merged them).
    // Batch 17 R5: b before x (orig x slot above b; R4
    // x-first put x below b) + signed i (orig loop cmp
    // eax,edi vs Get cmp edi,eax/jb; obj merged one cmp).
    // Batch 17 R8: x declared before b, Get(i) inline and
    // m_109 != i pre-check (orig cmp eax,edi/je head, cmp
    // edi,eax/jb bounds with xor esi else, x slot above b;
    // R7 ternary gave jae, cmp edi,eax head, x below b, -2).
    // Batch 18 R3: single union temp slot (orig x and b
    // both lea the same frame+0x10 slot; separate x/b
    // slots, obj +2).
    // B19R3: separate b/x slots, b reused for m_227
    // (orig byte writes all lea frame+0x10, int
    // writes lea frame+0x14 -- two slots 4 apart,
    // m_227 shares the byte slot; union+b2 put the
    // byte writes on the int slot, obj -2).
    // B19R11: b declared before x (orig b slot
    // esp+0x10 x esp+0x14 bs esp+0x18; x-first
    // put x at +0x10 b at +0x14, obj -2)
    struct { volatile unsigned char m_0; char _pad[3]; } b; /* B20R125: volatile byte member in 4B b slot (orig b at frame+0x10, x +0x14, bs above; m_0 store after pushes 0x496d75, m_227 store before pushes 0x496e44, m_228 store after pushes 0x496e68; obj 503 vs orig 505, bounds cmp merged). Struct b since R6, volatile only on x/count loads, never on b member; plain uchar b overshot +10. Volatile member keeps 4B slot but forces each byte store as a sequenced node, may break the bounds-cmp merge/scheduling and restore +2. Confirm 505 three cmps b/x slots kept; refute inert 503 or store-traffic overshoot. Same values/order, local not mangled. */ // B20R6: CByte struct b restored (plain uchar b overshot obj -2 to +10; orig b byte slot esp+0x10 x esp+0x14, struct slot was the -2 form)
    volatile int x; // B20R4: volatile x (register elem inert obj -2; orig x slot esp+0x14 lea'd per Write, homed x store+lea per write may add +2)
    // Batch 17 R9: unsigned i (orig cmp eax,edi/je head,
    // cmp edi,eax/jb Get bounds; R8 signed i + Get gave
    // cmp edi,eax head, -2).
    // Batch 18 R4: signed i with the union temp (orig
    // tail inc edi/cmp edi,[ebx+0x109]/jnz, bounds cmp
    // edi,eax/jc in Get; unsigned i merged a cmp, obj +2).
    // Batch 18 R10: unsigned i with elem-top for
    // rotation (orig cmp eax,edi/je head, bounds cmp
    // edi,eax/jc, tail inc/cmp edi,[ebx+0x109]/jnz;
    // signed i, obj -2).
    // Batch 18 R14: register i (orig i=edi,
    // elem=esi, this=ebx; plain i, obj -2).
    unsigned int i; /* R157: plain i, register claimant dropped (orig i=edi head cmp eax,edi/je 0x496d10, separate bounds cmp edi,eax/jc 0x496d28, tail inc edi/cmp edi,eax/jnz 0x496ea1-a4, three cmps; obj 503 vs orig 505 bounds cmp merged; register caller i since B20R74 predates out-param Get R137, field-count loop R139, plain elem/out137/count/self R148-R152, register g153/elem R154-R156, plain caller i never in current skeleton, Get index ref unchanged). Confirm 505 three cmps i=edi; refute inert 503. Same iterations/values, not mangled. */ /* B20R74: unsigned i +
       for-loop below (asm head cmp eax,edi/je, bounds
       cmp edi,eax/jc, tail inc edi/cmp edi,eax/jnz;
       obj 503 vs orig 505, tail cmp flags merged into
       bounds jc in if-do form). Unsigned for(i<m_109)
       rotates to head-je/tail-jne in orig but the loop
       condition expression is <, not the tail !=, so
       VC should keep the separate bounds cmp (+2).
       x=i unchanged. */ /* B20R46: signed i in if-do/ternary-Get context (asm three cmps: head cmp eax,edi/je, bounds cmp edi,eax/jc unsigned in Get, tail inc edi/cmp edi,eax/jnz; obj 503 vs orig 505, one cmp merged). Ternary Get R45 inert; signed i was only tried in old for/while rotations. Signed head/tail vs unsigned Get bounds are not equivalent for negative m_109, forcing the separate bounds cmp pair (+2). Get(i) converts to unsigned param, x=i unchanged. */
    // Batch 18 R2: elem declared at top (orig elem=esi,
    // i=edi, this=ebx; decl-at-use inside the loop).
    // Batch 17 R6: i != m_109 + explicit bounds ternary
    // instead of Get (orig cmp eax,edi/je head, cmp
    // edi,eax/jb Get bounds, i=edi, elem=esi, this=ebx).
    // Batch 17 R7: do-while form with pre-check (orig cmp
    // eax,edi/jz head, bounds cmp edi,eax/jc, tail inc edi/
    // cmp edi,eax/jnz head; for-form obj -2).
    // Batch 18 R1: plain while rotation (orig pre-check cmp
    // eax,edi/jz, head bounds cmp edi,eax/jc, tail inc/cmp
    // edi,eax/jnz to bounds; do-while+if form was -2).
    // Batch 18 R5: explicit goto rotation (orig
    // pre-check cmp eax,edi/jz, bounds cmp edi,eax/jc
    // at the head, tail inc edi/cmp edi,[ebx+0x109]/jnz
    // back to bounds; while-form merged a cmp, obj -2).
    // Batch 18 R6: pre-check + while, partial revert of
    // the goto rotation (orig pre-check cmp eax,edi/jz,
    // tail inc/cmp edi,eax/jnz to the bounds cmp; R5
    // goto form overshot to +24, plain while was -2).
    // Batch 18 R7: pre-check + do-while (orig cmp
    // eax,edi/jz head, tail inc edi/cmp edi,eax/jnz to
    // the bounds cmp; while form, obj +21).
    // Batch 18 R9: elem at top + for rotation (orig
    // pre-check cmp eax,edi/jz, bounds cmp edi,eax/jc,
    // tail inc edi/cmp edi,[ebx+0x109]/jnz; elem inside
    // do-while, obj +21).
    // Batch 18 R13: register elem (orig elem=esi,
    // i=edi, this=ebx, id=ebp; plain elem with
    // register pid + b2 slot, obj -2).
    // Batch 19 R2: plain elem + register pid copy
    // below (orig elem=esi, id=ebp loaded inside
    // the loop; register elem + id direct, obj -2).
    // B19R6: register elem with register pid
    // (ternary bounds inert at obj -2; register
    // elem alone and register pid alone each
    // -2, combo untried, orig elem=esi/id=ebp).
    /* R121: plain elem retrial (orig elem=esi, i=edi, this=ebx, pid=ebp; obj 503 vs orig 505 bounds cmp merged; register elem since B20R3, plain only pre-const-pid R120/bounds-n R119 context). Confirm 505; refute inert 503. Same pointer/uses. */ // B20R3: register elem in volatile-pid context (volatile pid inert obj -2; orig elem=esi i=edi this=ebx, register claimant untried with homed pid)
    // B19R7: volatile pid (register elem+pid
    // combo inert at obj -2; volatile pid slot
    // reload at the Send may add the +2).
    // B19R8: plain pid + plain elem (volatile
    // pid overshot obj -2 to +10; register
    // combo inert -2, plain pair untried).
    // Batch 19 R1: id arg passed directly to Send
    // (orig id=ebp loaded inside the loop pre-check,
    // i=edi, elem=esi, this=ebx; register pid copy
    // at the top, obj -2).
    // B19R4: pre-test + do-while (orig cmp
    // eax,edi/je head, bounds cmp edi,eax/jc,
    // tail inc edi/cmp edi,[ebx+0x109]/jnz to
    // bounds; for-form + separate b/x obj -2).
    // B19R12: if-do head test restored (early-return
    // form duplicated the bs dtor, obj -2 to +21;
    // orig cmp eax,edi/je + bounds cmp edi,eax/jb
    // -- if-do was the -2 form, b-first decls kept)
    /* B20R16: i zeroed inside the head test as an
       assignment expression (prior axes: loop rotation
       forms, signed/unsigned/register i, volatile x/pid,
       positive-return Get B20R15, ++i in tail B20R11;
       obj -2 = one merged cmp). Separate i=0 lets VC
       fold the zeroing into the head cmp flags; the
       assignment-expression form forces xor edi,edi
       materialised before cmp eax,edi/je, restoring
       the orig head cmp pair (+2). */
    /* B20R17: named register count temp for the head
       test (prior axes: loop rotations, signed/
       unsigned/register i, volatile x/pid, positive
       Get, assignment-expression i=0 B20R16; obj -2 =
       one merged cmp). Comparing i directly against
       m_109 lets VC merge the head test into a single
       cmp [ebx+0x109],edi; orig materialises the
       count first (mov eax,[ebx+0x109] / cmp eax,edi
       / je) before the Get bounds cmp. A register
       count identity forces that load+cmp pair (+2)
       without touching the tail reload or Get. */
    /* B20R31: plain m_109 head test, pid=id inside branch
       (asm: mov eax,[ebx+0x109], cmp eax,edi, je end, push ebp,
       mov ebp,id, push esi, cmp edi,eax, jc Get arm; obj countS
       slot at esp+0x14 shifts b/x to +0xc/+0x10 vs orig
       b+0x10/x+0x14/bs+0x18 and head cmp edi,eax merged with
       bounds jc, -2). */
    /* B20R32: head test on m_109 alone, i zeroed inside
       (asm mov eax,[ebx+0x109], xor edi,edi, cmp eax,edi,
       je end, then bounds cmp edi,eax/jc with xor esi else;
       obj 503 vs orig 505, head cmp merged into bounds jc).
       i=0 in the test expression lets VC fold head+bounds
       into one cmp; zeroing i inside the branch forces the
       separate head cmp eax,edi/je pair (+2). */
    /* B20R74: for-loop, pid in init (compiler sinks
       pid load into the entered branch as orig push
       ebp/mov ebp,id after head je) */
    /* R139: count local dropped, loop tests m_109 field below */ /* B20R97: register signed count (orig 505, mov eax,[ebx+0x109] 0x496d08, cmp eax,edi head, tail reload and cmp edi,eax; signed count born R96 plain, register count only in the old unsigned R17 form, subtraction test R95; confirm: three cmps head/bounds/tail, count in eax, size toward 505; refute: inert, size/seats unchanged). Same values and order, not mangled. */ /* B20R96: signed count local (asm head 00496d08 mov eax,[ebx+0x109] / 00496d10 cmp eax,edi / je, bounds 00496d28 cmp edi,eax / jc first iteration only, tail 00496e9b mov eax,[ebx+0x109] / inc edi / 00496ea2 cmp edi,eax / jnz back to the jc; obj 503 vs orig 505, bounds cmp merged through rotations, signed i R46, Get forms, template/by-ref operands R86-R92, if/else Get R94 and subtraction test R95). The count local has been unsigned since the R78 refresh form, matching i's type so VC proves first-iteration bounds from count-i!=0 plus i==0 and threads tail flags into the bounds jc; m_109 itself is a signed int, and a signed count identity (assignments/test still convert to unsigned, bit pattern identical) is the untried operand-type node that may break that proof and restore the separate bounds cmp +2. No frame/EH change expected. Confirm: 505 with three cmps (head/bounds/tail), this=ebx, i=edi; refute: inert 503. Same values, not mangled. */ /* R80 plain count (orig eax) */ /* B20R78: count local refreshed in for-increment (asm mov eax,[ebx+0x109]/xor edi,edi/cmp eax,edi/je head, bounds cmp edi,eax/jc, tail mov eax,[ebx+0x109]/inc edi/cmp edi,eax/jnz back to bounds cmp -- three cmps; obj 503 vs orig 505, one cmp merged through every rotation/signedness/Get-form axis). A named count refreshed as (count=m_109, i++) makes the != loop test and the inlined Get bounds test distinct expressions on a value VC cannot prove monotonic (m_109 may shrink across the Write/Send calls), so the bounds cmp edi,eax/jc must be re-emitted after the tail jne (+2). count live range is head->bounds and tail-refresh->condition only, so it should seat in eax, not a callee-save; Get(i) and x=m_109 reloads unchanged. Confirm=505 three cmps, refute=still 503 inert or count claimant/push overshoot. */
    /* B20R101: if+do-while loop form in template-Get/
       signed-count context (orig head mov eax,[ebx+0x109]/
       xor edi,edi/cmp eax,edi/je end, push ebp/mov ebp,id,
       bounds cmp edi,eax/jc, tail mov eax,[ebx+0x109]/
       inc edi/cmp edi,eax/jnz bounds; obj 503 vs orig 505,
       bounds cmp merged). For-loop form since R74 through
       subtraction test R95, signed/register count R96/R97
       and template-param Get R98-R100; if-do rotation dates
       to R43, long before those axes. Explicit head guard
       + do-while tail with count refresh comma-sequenced
       before ++i mirrors orig three-cmp layout directly
       and may inhibit the flag-threading that merges the
       bounds cmp. Confirm 505 with head/bounds/tail cmps;
       refute inert 503. Same iterations/values. */
    i = 0;
    /* R139: head count snapshot dropped, see if below */ /* R104: volatile head count load (orig head cmp eax,edi/je plus separate bounds cmp edi,eax/jc first iteration, tail cmp/jnz to the jc; obj 503 vs orig 505, bounds cmp merged). Volatile was only tried on x/pid locals; a volatile-qualified count refresh is an observable read VC cannot prove equal to Get's plain m_109 bounds operand, breaking the i==0 first-iteration bounds proof and restoring the separate bounds cmp +2 with eax still carried, no reload. Confirm 505 three cmps; refute inert 503 or reload overshoot. Same value/order, not mangled. */
    if (i != (unsigned int)m_109) { /* R158: head count test operands commuted, matching loop test below (commuted head untried). Same test. */ /* R139: field-count head test + for-loop below, count snapshot/goto rotation dropped (orig mov eax,[ebx+0x109]/cmp eax,edi/je 0x496d08-19, push ebp pid, bounds cmp edi,eax/jc 0x496d28-2a, tail mov eax,[ebx+0x109]/inc edi/cmp edi,eax/jnz bounds 0x496e9b-a4, three cmps; obj 503 vs orig 505 bounds cmp merged through count-local forms R78-R138, for(i<m_109) B20R74 proves bounds). != field test cannot prove Get i<m_109 bounds, separate bounds cmp must re-emit +2, count load CSEs into eax across head/bounds/tail. Confirm 505 three cmps; refute inert 503 or extra m_109 reloads. Same iterations/values/order. */ /* R105: head != test at 0x00496ce0 (orig mov eax,[ebx+0x109]/xor edi,edi/cmp eax,edi/jz end 0x496d19, then separate bounds cmp edi,eax/jc and tail cmp edi,eax/jnz; obj 503 vs orig 505, bounds cmp merged, through tail != R103 and volatile head load R104). Head subtraction form kept through if+do R101; != node mirrors orig cmp/jz exactly at head as R103 did at tail and may break flag-threading that merges bounds cmp (+2). Confirm 505 with head/bounds/tail three cmps; refute inert 503. Same iterations/values, not mangled. */
        register const int pid = id; /* R138: register const pid (orig push ebp/mov ebp,[esp+0x138] 0x496d1f-20 after head jz, pid=ebp write-once pushed at Send 0x496e82, i=edi/elem=esi/this=ebx, bounds cmp edi,eax/jc 0x496d28 separate from head cmp; obj 503 vs orig 505 bounds cmp merged, const pid since R120, register only in old split-decl form, combo never). Explicit ebp claimant may unmerge bounds cmp +2; confirm 505, refute inert 503. Same value/iterations. */ /* B20R120: const pid born inside head branch (orig 505 obj 503, push ebp/mov ebp,[esp+0x138] id 0x496d1f-20 after head jz, pid pushed at Send, i=edi/elem=esi/this=ebx; split register decl at top + assign in branch in every prior dose, const never, never reseated). Write-once ebp claimant may restore bounds cmp +2. Confirm 505; refute inert 503. Same value/uses. */ /* B20R128: plain const pid, register dropped (orig push ebp/mov ebp,[id], obj 503 vs 505; register const pid since R120. Confirm 505; refute inert 503) */
        do /* R164: for-loop to head-guard + do-while tail test (orig test only at tail) */ /* B20R162: post-inc loop step (orig tail mov eax,[ebx+0x109]/inc edi/cmp edi,eax/jnz bounds 0x496e9b-a4, head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28 three cmps; obj 503 vs orig 505 bounds cmp merged; ++i since B20R11 through for-loop R139/plain i R157/commutes R158-R159, post-inc never). Confirm 505 three cmps inc edi tail; refute inert 503 or old-value copy overshoot. Same iterations/values. */ /* R159: loop test operands commuted, head test kept i-first (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d28, tail cmp edi,eax/jnz 0x496ea2, obj 503 vs orig 505 bounds cmp merged; R158 made head match loop, loop commute never). Confirm 505 three cmps; refute inert 503. Same iterations/values. */ { /* R139: for-loop, see head test above */
            // B19R5: Get bounds expanded as ternary
            // (orig bounds cmp edi,eax/jc with xor
            // esi else arm; inline Get() merged the
            // else arm, obj -2, ternary may restore
            // the xor +2).
            // B19R9: Get(i) inline (orig cmp edi,
            // eax/jb + xor esi else; ternary jae
            // obj -2, Get in do-while combo new).
            /* B20R18: explicit bounds re-check around
               Get (obj 503 vs orig 505, one merged cmp;
               orig head cmp eax,edi/je plus Get bounds
               cmp edi,eax/jb with xor esi else).  Loop
               rotations, signed/unsigned/register i,
               volatile x/pid, positive-return Get
               B20R15, assignment-expr i=0 B20R16 and
               register count temp B20R17 all left VC
               merging the head and bounds cmps.  A
               caller-side re-check feeding Get is
               untried: the ternary cmp can absorb the
               head-test flags while Get keeps its own
               bounds cmp+jb, restoring the orig
               two-cmp structure (+2).  Semantics
               identical (Get returns 0 out of bounds). */
            register CElem43d *elem; /* R156: register elem, uninitialised form kept (orig elem=esi seated only by bounds arms cmp edi,eax/jc 0x496d28, xor esi,esi 0x496d2c, mov esi,[eax+edi*4] 0x496d36, head cmp eax,edi/je 0x496d10 and tail cmp edi,eax/jnz 0x496ea2 separate; obj 503 vs orig 505 bounds cmp merged; register+zero-init R141-R147, plain+zero R148-R154, plain+uninit R155, register+uninit never in out-param-Get skeleton). Callee-save claimant born at bounds cmp may restore separate bounds cmp pair. Confirm 505 three cmps elem=esi; refute inert 503. Same pointer/values. */ unsigned int i167 = i; Get(*this, i167, m_109, elem); /* R167: named index copy temp at Get boundary; confirm 505 head/bounds/tail three cmps i167=edi; refute inert 503. */ /* R155: elem declared uninitialised, zero-init dropped (orig elem=esi seated only by bounds arms: cmp edi,eax/jc 0x496d28-2a to load mov esi,[eax+edi*4] 0x496d36, xor esi,esi else 0x496d2c, no pre-zeroing before the bounds cmp; obj 503 vs orig 505 bounds cmp merged; elem=0 init kept since out-param Get R137 through plain elem R148/plain out137 R149/plain-const count R150/const index R151/plain-const self R152/register g153 R154, init form itself never dosed). Get assigns out137 in both arms, so no observable value changes; dropping the known-zero claimant birth may stop VC proving first-iteration bounds and merging the bounds cmp. Confirm 505 head/bounds/tail three cmps elem=esi; refute inert 503. Same pointer/values, Wrap mangling unchanged. */ /* R148: plain elem, register claimant dropped (orig elem=esi seated by bounds arm xor esi,esi/mov esi,[eax+edi*4] 0x496d2c-36, bounds cmp edi,eax/jc 0x496d28 separate; register elem in zero-init form since R141, plain elem only pre-const-pid R121/per-iter const R123, never plain+zero-init+field-count loop R139; obj 503 vs orig 505). Confirm 505 three cmps elem=esi; refute inert 503. Same pointer/values. */ /* R141: elem zero-init before Get (orig xor esi,esi else arm 0x496d2c, cmp edi,eax/jc 0x496d28; obj 503 vs orig 505 bounds cmp merged through R139/R140; elem uninit in every prior form). Confirm 505 xor esi,esi present; refute inert 503 or init folded. Same values. */ /* R139: Get bounds on m_109 field, see head test */ /* R137: elem claimant born before Get bounds cmp, assigned via out-param reference, see Get decl. */ /* R134: register-const elem at Get site (orig elem=esi, head cmp eax,edi/je, separate bounds cmp edi,eax/jc 0x496d28, tail cmp/jnz to jc; obj 503 vs orig 505 bounds cmp merged; register elem was top-declared pre-R121, const per-iteration R123 plain, combo at Get birth untried). Confirm 505 three cmps elem=esi; refute inert 503. Same pointer. */ /* B20R123: const elem declared per-iteration at Get site (orig head cmp eax,edi/je, separate bounds cmp edi,eax/jc 0x496d28 first iteration, tail cmp edi,eax/jnz to jc 0x496ea2, elem=esi i=edi this=ebx pid=ebp; obj 503 vs orig 505 bounds cmp merged). Elem was top-declared in every prior form (register B20R3, plain R121), const never tried; a write-once esi claimant born at the Get return is a new live-range node that may restore the separate bounds cmp +2. Confirm: 505 with head/bounds/tail three cmps, elem=esi; refute: inert 503 or elem homing overshoot. Same pointer/uses, goto label precedes decl so init re-runs per iteration, not mangled. */ /* R117: bounds n is carried count claimant (orig eax=m_109 head cmp eax,edi/je, bounds cmp edi,eax/jc with no reload, tail reload eax/inc/cmp edi,eax/jnz back to same bounds cmp; obj 503 vs orig 505 bounds cmp merged). Fresh raw-offset m_109 lvalue as n since R88 lets VC CSE it into head flags; passing count local ties bounds operand to head/tail eax claimant exactly as orig. Confirm 505 three cmps; refute inert 503 or count homed overshoot. Same bound value each iteration. */ /* B20R88: bounds count via raw-offset lvalue (orig head cmp eax,edi/je, bounds cmp edi,eax/jc, tail reload/inc/cmp edi,eax/jnz -- three cmps, eax carried into bounds with no reload; obj 503 vs orig 505, bounds cmp merged through Get-form/forceinline/Count()-getter/by-ref-count/signed-index/operand-order/static-self axes R77-R87). The member lvalue m_109 is provably the same object the loop count was refreshed from, letting VC thread tail jne flags into the bounds jc; a raw char*-offset lvalue at the same address is alias-distinct from the member/count derivation, inhibiting that proof and restoring the separate bounds cmp +2, while the load itself is the identical [ebx+0x109] and should still CSE into eax. Confirm=505 three cmps no extra m_109 load; refute=inert 503 or reload overshoot. Same values. */ /* B20R87: explicit self, see Get decl */ /* R86: pass live m_109 by reference, see Get decl */ /* R85: bounds count via call-site Count() getter (asm head cmp eax,edi/je, bounds cmp edi,eax/jc, tail reload/inc/cmp edi,eax/jnz -- three cmps, eax carried into bounds with no reload; obj 503 vs orig 505, one cmp merged). R81 nested Count() inside Get body and R83 signed index/R84 operand order left the merge; passing Count() at the call site makes the bounds operand a distinct getter-return expression from the loop count local, inhibiting flag-CSE merging of bounds jc into head/tail jne while load CSE still carries eax (no extra m_109 reload), restoring separate bounds cmp +2. Confirm=505 three cmps; refute=inert 503 or reload overshoot. */ /* B20R76: Get(i) restored in !=-for context (asm head cmp eax,edi/je, push ebp/mov ebp,id/push esi, bounds cmp edi,eax/jc load/xor esi else, tail reload/inc/cmp edi,eax/jnz to bounds; obj 503 vs orig 505, one cmp merged). Get was last tried in if-do/<-for rotations; the open-coded ternary in the current !=-for (R75) lets VC fold the first-iteration bounds cmp into the head != test (i==0 makes them equivalent). The inlined Get bounds test is a separate expression VC7.1 kept distinct in orig, plausibly restoring the bounds cmp pair (+2). Same values. */ /* B20R57: bounds ternary on m_109, count head-only (asm mov eax,[ebx+0x109]/xor edi,edi/cmp eax,edi/je, push ebp/mov ebp,id/push esi, cmp edi,eax/jc load/xor esi else, tail mov eax,[ebx+0x109]/inc edi/cmp edi,eax/jnz back to bounds cmp reusing eax; obj 515 vs orig 505, register count feeding head+bounds R50 overshot the 503 base). Count used in the in-loop ternary lives across all Write/Send calls forcing a callee-save claimant orig does not have (this=ebx/i=edi/pid=ebp/elem=esi only); bounds on m_109 lets head eax CSE into first bounds cmp and tail reload carry into later bounds cmps, count dies at head. Same values. */ /* B20R21: inline Get(i) restored in the
               count-head-swap context (obj 503 vs orig 505, one
               merged cmp; orig head cmp eax,edi/je plus Get bounds
               cmp edi,eax/jb with xor esi else arm). The explicit
               caller-side bounds if/else R18 lets VC merge its cmp
               with the head test; Get's positive-return form R15
               was only tried before the R20 head-operand swap.
               Get inlined keeps its own bounds cmp+jb and xor esi
               else arm as a separate pair, restoring +2. */
            x = i;
            bs.Write((char *)&x, 32, 1);
            x = *(volatile int *)&m_109; /* R126: volatile-cast m_109 reload for second Write (orig mov edx,[ebx+0x109] 0x496d4f fresh reload, obj 503 vs orig 505; head/tail count loads volatile-cast, this middle x load plain in every prior dose). Confirm toward 505; refute inert 503. Same value. */
            bs.Write((char *)&x, 32, 1);
            bs.Write((b.m_0 = elem->m_0, (char *)&b), 8, 1);
            x = elem->m_1;
            bs.Write((char *)&x, 32, 1);
            x = elem->m_5;
            bs.Write((char *)&x, 32, 1);
            bs.Write((x = elem->m_9, (char *)&x), 32, 1); /* R147: comma-sequenced x store like byte m_0/m_228 (orig lea edx,&x/mov [x],ecx/push edx 0x496dbc-c4 store after lea before push, unlike m_1/m_5 store-after-bs-lea; obj 503 vs orig 505 bounds cmp merged, x comma form never tried). Confirm 505 store between lea/push; refute inert 503. Same value/order. */
            x = elem->m_217;
            bs.Write((char *)&x, 32, 1);
            x = elem->m_21b;
            bs.Write((char *)&x, 32, 1);
            bs.Write((x = elem->m_21f, (char *)&x), 32, 1); /* R147: comma-sequenced x store, see m_9 above (orig lea edx,&x/mov [x],ecx/push edx 0x496e10-18). Confirm 505; refute inert 503. Same value/order. */
            x = elem->m_223;
            bs.Write((char *)&x, 32, 1);
            b.m_0 = elem->m_227;
            bs.Write((char *)&b, 8, 1);
            bs.Write((b.m_0 = elem->m_228, (char *)&b), 8, 1); /* R144: m_228 store comma-sequenced into Write arg like m_0 (orig lea edx,[esp+0x18] 0x496e64 then mov [esp+0x18],cl 0x496e68 then push edx, same after-lea store as m_0 0x496d71-79; m_227 store before pushes 0x496e44 kept separate above; obj 503 vs orig 505 bounds cmp merged through R141 elem zero-init). Confirm 505 store after lea; refute inert 503. Same value/order. */
            register CNet43d *const g153 = g_004FC438; /* R154: register-const g153, register completion of R153 plain-const claimant (orig single mov ecx,[0x4fc438] 0x496e76/test ecx,ecx 0x496e7c, ecx receiver at Send call 0x496e8d, seats ebx=this/ebp=pid/edi=i/esi=elem all taken; register never on this claimant, born R153). Explicit claimant competing for a fifth seat may materialise the extra seat/move traffic for the -2 deficit; confirm=size toward 505, one global load test+receiver; refute=inert 503 or callee-save push/pop overshoot. Same pointer/test/call. */ /* R153: named plain-const g claimant (orig single mov ecx,[0x4fc438] 0x496e76/test ecx 0x496e7c ecx receiver Send 0x496e8d, obj 503 vs 505 bounds cmp merged; global derefed twice test+receiver no claimant ever here, cf sibling g136/g137. Confirm toward 505 one global load test+receiver; refute inert 503 loads already CSEd) */
            if (g153) {
                g153->Send00493C10(g_sz004C006C, &bs, pid, 2); // B20R10F: Send ushort pid, see above
            }
            bs.Reset();
            i++;
        } while (!((unsigned int)m_109 == i)); /* R139: for-loop tail, see head test */ /* R122: explicit goto loop head at bounds cmp (orig head cmp eax,edi/je 0x496d10, bounds cmp edi,eax/jc 0x496d2a, tail reload eax/inc edi/cmp edi,eax/jnz back to bounds cmp 0x496ea4; obj 503 vs orig 505). If+do-while since R101 lets VC flag-thread head test into first bounds cmp; a labelled head that the tail jumps to forces the bounds cmp to exist as its own instruction, restoring three cmps (+2). Confirm 505; refute inert 503. Same iterations/values. */ /* B20R110: volatile tail count refresh (orig mov eax,[ebx+0x109] 0x496e9b/inc edi/cmp edi,eax/jnz bounds jc, separate bounds cmp first iteration; obj 503 vs orig 505 bounds cmp merged). Volatile count load tried only at head R104, tail refresh stayed plain since R78; observable tail reload is a distinct node from Get bounds operand and may break flag-threading merging bounds cmp (+2). Confirm 505 three cmps; refute inert 503 or reload overshoot. Same value/iterations. */ /* R109: ++i split from tail cmp (orig inc edi/cmp edi,eax/jnz 0x496ea1-0x496ea4, bounds cmp merged obj 503 vs orig 505; confirm 505 three cmps, refute inert 503). Same iterations/values. */ /* B20R103: tail != test at 0x00496ce0 (orig tail mov eax,[ebx+0x109]/inc edi/cmp edi,eax/jnz bounds 0x496ea4 -- a cmp/jnz pair, head cmp eax,edi/je, bounds cmp edi,eax/jc; obj 503 vs orig 505, bounds cmp merged). Subtraction tail ++i-count since R95, kept through signed/register count R96/R97 and if+do-while R101; != tail was only in the old for-loop form pre-R95. In the current if+do context the != node mirrors orig cmp edi,eax/jnz exactly and may break the flag-threading that merges the bounds cmp (+2). Confirm: 505 with head/bounds/tail three cmps; refute: inert 503. Same iterations/values, not mangled. */
    }
}

// ---- 0x00496f60 (show zone/object entry for player, script
// check) ----
#pragma pack(push, 1)
struct CUnk00496F60 {
    char _pad[0x105];
    CElem43d **m_105;
    int m_109;
    CElem43d *Method00496EE0(int v);
    CElem43d *Method00496F20(int v);
    void Wrap(int id, unsigned char type, int value);
};
#pragma pack(pop)

void CUnk00496F60::Wrap(int id, unsigned char type, int value)
{
    // Batch 17 R7: decl gm/result/gmret (orig slots gm
    // esp+0x1c, result +0x18, this +0x14, gmret/sub +0x10,
    // buf +0x20; R6 result/gmret/gm order, obj -4).
    // Batch 17 R8: buf declared first, then gm/result/
    // elem/gmret in reverse orig slot order (orig frame
    // 0x118, this homed esp+4, gmret esp+0x10, result
    // +0x18, gm +0x1c, buf +0x20; obj frame 0x110, slots
    // shifted -4, -4 bytes).
    // Batch 18 R1: buf array 256 (orig frame 0x118, buf at
    // esp+0x20; obj frame 0x110, buf +0x18, same size).
    struct CBuf43d {
        double m_0;
        char m_8[256];
    } bufobj;
    // Batch 19 R2: result declared before gm
    // (orig this homed esp+4, result esp+0x18,
    // gmret esp+0x1c, gm esp+0x28 after pushes;
    // gm-first decl, obj +10, this at esp+0).
    // B19R8: volatile result (volatile gmret+
    // fs local moved obj -8 to -5; volatile
    // result was a +3 dose in R17 context,
    // combo may add the remaining +5).
    /* R118: plain result retrial (orig result=eax test eax/store [esp+0x18] slot/reload eax after 0x46f890, seats ebx=pid/t esi=player/sub/self ebp=typeInt/elem edi=val all taken, no callee-save seat for result; obj 446 vs orig 436 through const gm R114/comma sub R115/early-epilogue goto R117). Register result since R97 predates const-claimant context; explicit claimant competing for a fifth seat may force spill/homing excess, dropping it mirrors orig eax+slot flow. Confirm toward 436; refute inert 446 or slot-traffic overshoot. Same value/checks, local not mangled. */ /* B20R97: register result (orig 436, sub result stored m_1029 via mov eax,[esi+0x30cf] 0x496fa8 chain, result tested after both script calls; volatile result overshot pre-R10 and plain since, register hint never tried through register sub R95 and register gm R96; confirm: result in callee-saved reg across script calls, no esp+0x18 home traffic; refute: inert, size/seats unchanged). Same values and order, not mangled. */ // B20R10: plain result, volatile gmret below (volatile result overshot obj -8 to +13; orig result homed esp+0x18 gmret esp+0x1c, half dose may land between)
    /* B20R96: register gm (decl moved to bind site, B20R114) (asm 00496fdd mov eax,[0x4fc438] / 00496fe2 mov ecx,[eax+0x4] fs / 00496fe5 mov eax,[eax] gm, pushes edi/ebp/ebx, 00496fed mov [esp+0x28],eax gm homed, call 0046d0f0, 00497006 mov ecx,[esp+0x1c] gm reloaded for call 0046f890; obj +10 vs orig 436 through guard-merge, shared epilogue R89, gmretV R94, register sub R95). Gm has been plain since its introduction while register hints went to pid/player/val/typeInt/sub/elem/self; gm is live across the fs call into the gm call with ebx=pid, esi=player, ebp=typeInt, edi=val, so an explicit claimant may reseat the group and drop the home store/reload pair (~8B) toward orig, or displace a cheaper claimant. No frame/EH change expected (this unit has no EH; frame 0x118 must hold). Confirm: size drops toward 436 with gm home pair gone; refute: inert +10 or claimant reseat of pid/val. Same pointer/value/order, not mangled. */
    // Batch 18 R4: plain result, volatile gmret only, id
    // arg passed to Method00496B70 (orig result=eax homed
    // esp+0x18, gmret=ecx slot esp+0x1c, pid pushed from
    // the id arg slot; volatile result reloaded, same size).
    // Batch 17 R9: volatile result/gmret (orig frame
    // 0x118, buf at esp+0x20, gm/result/gmret homed
    // below it; R8 buf-first decl inert, frame 0x110,
    // -4).
    // Batch 18 R11: plain result restored (volatile
    // result regressed +10 to +13); gmret init below.
    // Batch 17 R2: player/sub declared at top (orig frame
    // 0x118, this at esp+4, id in ebx, type in dl; decl-at-use
    // shrank the frame to 0x110), elem at use.
    CSub43d *sub; /* R121: plain sub retrial (orig sub=esi mov esi,[esi+0x30cf], homed [esp+0x10] after m_1028 test, reload on fail path; obj 446 vs orig 436; register sub since R95, plain never in const-claimant context). Confirm toward 436; refute inert 446. Same pointer/checks. */ /* B20R95: register sub (orig mov esi,[esi+0x30cf] sub=esi, test m_1028, mov [esp+0x10],esi homed in freed gmret slot, mov esi,[esp+0x10] reload only on elem-null/fail path; obj +10 vs orig 436). Sub plain since B20R4 through guard-merge/shared-epilogue/gmret/val/typeInt axes, register hint never tried on sub; an explicit claimant may seat sub in esi once player dies, dropping a homed-slot store/reload pair obj pays beyond orig and trimming toward 436. Same pointer/uses, not mangled; confirm size drops toward 436 with sub=esi, refute inert +10. */
    // Batch 17 R3: elem declared at top + pid int local (orig
    // frame 0x118, id=ebx, type reloaded in dl; obj frame
    // 0x110, type cached in bl).
    // Batch 18 R9: plain gmret with id arg kept (orig
    // gmret=ecx slot esp+0x1c, result homed esp+0x18;
    // volatile gmret, obj +11).
    // Batch 18 R11: gmret initialized at declaration
    // (orig mov dword [esp+0x1c],1 interleaved with
    // the script-call pushes; assigned after gm).
    // B19R3: gmret assigned just before the fs call
    // below (orig mov [esp+0x1c],1 interleaved with
    // the script-call pushes after gm store;
    // init-at-decl stored it early, obj +10).
    // B19R7: volatile gmret + fs local below
    // (fs field form obj -8, sub+fs local was
    // -6; volatile gmret slot store/reload at
    // the result test plus fs local may add
    // ~+8 toward orig).
    struct { int i; } gmretS; int &gmret = gmretS.i; /* B20R79: struct-member int gmret via reference alias (asm mov dword [gmret slot],1 interleaved with script-call pushes, mov ecx,eax after 46f890, test ecx,ecx / ecx=slot load on !result arm; bool gmret forces int->bool setne + byte store/test orig lacks, plain int R75 exploded obj 472 vs orig 436, bool restored R76 near +10). Struct-member homing is the half dose between bool and plain int (cf. priceS); uses unchanged, same values. Confirm=size toward 436, dword store/test ecx, no setne; refute=inert or R75 overshoot. */ /* B20R76: bool gmret restored, reverting R75 int gmret (CI obj jumped 472 vs orig 436 after R75; bool form was obj +10/+11 through B20R10F-B20R74 comments). Int gmret apparently forces extra homing/epilogue duplication in VC7.1 here despite orig dword slot store/test ecx; bool width was the known near form. Pid-direct R75 change kept to isolate gmret as the regression cause: CI back near 446 confirms, still 472 refutes and implicates TU coupling. */ /* B20R75: int gmret (asm mov dword [slot],1 interleaved with script-call pushes, mov ecx,eax after 46f890, test ecx,ecx; obj +10/+11 with bool gmret B20R10F). Bool store is byte-wide and int->bool return conversion adds test/setne normalization orig does not have; int gmret mirrors the dword store/test exactly. */
    // Batch 17 R6: ushort pid (orig cmp cx,0x3e8; movzx
    // ebx,cx; frame 0x118, this homed esp+0x4, type dl).
    // Batch 18 R3: plain pid again (orig pid=ebx pushed
    // at the script/sprintf calls; volatile pid forced
    // slot reloads, obj +15).
    // Batch 18 R5: int pid + bufobj.m_8 direct at the
    // sprintf calls (orig pid=ebx movzx cx pushed full,
    // buf lea esp+0x20; ushort pid + buf pointer local
    // reloads, obj +8).
    // Batch 18 R13: register pid (orig pid=ebx
    // movzx cx pushed full at script/sprintf
    // calls; plain pid + typeInt, obj +10).
    // Batch 17 R4: pid assigned after the checks and type via a
    // volatile copy (orig frame 0x118, this at esp+4, id=ebx
    // computed after pool checks, type reloaded in dl per use;
    // R3 pid-at-top shrank frame to 0x110, type cached in bl).
    // Batch 17 R5: plain type param (R4 volatile type
    // gave cmp byte [esp+0x13] and frame 0x110; orig type
    // reloaded dl/bl from arg slot, frame 0x118) + buf in
    // double-aligned struct for the extra frame slots.
    // Batch 18 R6: no buf pointer local (orig buf lea
    // esp+0x20 at each sprintf; unused buf local kept a
    // reload, obj +11).
    // B19R10: pid bound before checks (orig cmp
    // cx,3e8/movzx ebx,cx player load via ebx
    // this homed esp+4; pid after checks remat-
    // erialized movzx ebx,cx late this esp+0
    // obj +10)
    // B19R11: player via Get inline, pid bound
    // after (orig mov ecx,id cmp cx,3e8 jae,
    // push ebx movzx ebx,cx, player load via
    // ebx; pid-first movzx ecx early cmp ecx
    // jge signed, obj +9)
    CPlayerPool43d *pool; /* R148: plain pool, register claimant dropped (orig pool ephemeral eax mov eax,[eax+8] 0x496f77 test/jz, carried across cmp cx,0x3e8 into SIB player load 0x496f99, never callee-save, seats ebx/esi/ebp/edi taken later; register pool since R104 predates plain g137 R144, plain fs R146, plain self R147; obj 446 vs orig 436). Confirm toward 436 pool=eax at SIB load; refute inert 446. Same pointer/checks/order. */ /* R117: two-stage guard via shared early epilogue (orig test g/je end, this homed, test pool/je end, cmp cx,0x3e8/jae end, all to same add esp,0x118/ret before any push; obj 446 vs orig 436). Ternary pool plus combined guard since R78, separate returns duplicated epilogue; goto to one early label mirrors three orig branches to one epilogue without return duplication. Confirm toward 436 three tests one early epilogue; refute inert 446 or duplicated epilogue. Same checks/order. */ /* B20R112: const pool, register kept, at 0x00496f60 (orig mov eax,[0x4fc438]/test eax, mov eax,[eax+0x8] pool carried across cmp cx,0x3e8 into mov esi,[eax+ebx*4+0x25d84] player load at 0x496f99; obj +10 vs orig 436). Named register pool since R104; const tried on pid R99, val R100, t R108, typeByte R109, typeInt R110 and player R111, never on pool, the last write-once claimant. A const pool claimant may drop a homed-slot store/reload pair and trim part of the +10. Confirm: size drops toward 436 with pool carried in eax across the bound cmp; refute: inert +10. Same pointer/value/order, not mangled. */ /* R104: named pool claimant born before guard (orig eax=[g] test, eax=[eax+8] pool carried across cmp cx,0x3e8 into mov esi,[eax+ebx*4+0x25d84]; obj +10 vs orig 436, g->m_8 derefed twice with no claimant). Single pool identity mirrors orig eax carry and may drop a re-materialised g/m_8 load chain toward 436; later gm/filter g reload untouched as orig. Confirm size drops, one g/m_8 chain, pool=eax at SIB load; refute inert +10 or pool homed. Same checks/values, not mangled. */
    CNet43d *const g136 = g_004FC438; /* R149: plain-const g136, register hint dropped (orig entry global ephemeral eax mov eax,[0x4fc438] 0x496f66/test/mov eax,[eax+8] pool into SIB load, never callee-save; register-const since r136, twin g137 plain r144/pool plain r148, g136 itself never dropped; obj 446 vs orig 436). Confirm toward 436; refute inert 446) */ /* R136: named register-const claimant for the global, born at entry dead after pool load (orig 436 obj 446, global loaded once mov eax,[0x4fc438] 0x496f66 test eax,jz 0x496f6b mov eax,[eax+8] pool 0x496f77 test/jz pool carried in eax across cmp cx,0x3e8 into player SIB load 0x496f99, global reloaded only 0x496fdd for fs/gm; current source dereferences g_004FC438 twice in guard with no claimant; guard axes combined R78/named pool R104/const pool R112/shared epilogue R117, global claimant never; mirrors orig single eax load feeding test plus pool deref, fs/gm below still reload global as orig so no live range extended. Confirm toward 436 one global load both guard tests pool=eax at player load; refute inert 446 or g136 homed slot traffic. Same pointer/checks/order. */
    if (!g136 || !(pool = g136->m_8) || (unsigned short)id >= 1000) { /* R164: split entry guards to single || guard to shared goto epilogue (orig three tests same epilogue) */ /* R158: id bound as greater-than-999, width kept (999 form untried here). Same test. */ /* B20R78: single combined guard (asm test eax,eax/je end, test [eax+8]/je end, cmp cx,0x3e8/jae end -- all three jump to the SAME add esp,0x118/ret epilogue before any push; obj +10 with two separate return statements). Separate if-returns let VC7.1 duplicate the 9-byte frame epilogue (add esp,0x118 + ret 0xc) instead of sharing it; one || guard short-circuits to a single return/epilogue, saving ~9-10 bytes toward orig 436. Player-null return stays separate (orig pops esi/ebx first). Confirm=~436-437 shared epilogue, refute=still +10 inert (epilogues already merged, excess elsewhere). */
        goto early117;
    }
    // B19R12: manual bounds + pid-first load (orig
    // cmp cx,0x3e8/jae return, movzx ebx,cx, player
    // load via ebx, test/je; Get() ternary xor esi
    // else arm + duplicated epilogue, obj +13 --
    // separate bounds return is the orig shape)

    int pid = (unsigned short)id; /* R156: plain pid, const dropped (orig pid=ebx movzx ebx,cx 0x496f95 after cmp cx,0x3e8 0x496f89, push ebx script calls 0x496fec/0x49700c, seats esi=player/sub/self ebp=typeInt/elem edi=val; obj 446 vs orig 436; const pid since R99, register dropped R155 plain-const, non-const plain never, register-drop series R144-R155 exhausted). Confirm toward 436 pid still ebx, homing trimmed; refute inert 446 or pid leaves ebx. Same value, never assigned after init, not mangled. */ /* R155: plain-const pid, register claimant dropped (orig pid=ebx seated by movzx ebx,cx 0x496f95 after guard cmp cx,0x3e8 0x496f89, push ebx at both script calls 0x496fec/0x49700c, seats esi=player/sub/self ebp=typeInt/elem edi=val; register pid since B18R13/const B20R99 predates plain g137 R144, plain fs R146, plain-const self R147, plain pool R148, plain-const g136/typeByte/player/val R149-R153, plain elem R152, plain-const gm R154 — pid is the last register claimant left in the function; obj 446 vs orig 436). Confirm toward 436 pid still ebx-seated by use priority, homed-slot traffic trimmed; refute inert 446 or pid leaves ebx. Same value/order, not mangled. */ /* B20R99: const pid born at assignment (orig movzx ebx,cx after guard, push ebx both script calls, obj +10 vs orig 436); pid declared at top since B18R13. Confirm toward 436 pid=ebx, refute inert +10. */
    CPlayer43d *const player = /* B20R151: plain-const player, register claimant dropped (orig mov esi,[eax+ebx*4+0x25d84] 0x496f99/test esi, player only feeds m_30cf stores then esi reseats to sub 0x49701e, short live range; register since R80, register-const since R111, plain-const never, predates plain/plain-const g137/fs/self/pool/g136/typeByte R144-R150; obj 446 vs orig 436). Confirm = obj moves toward 436 with single SIB player load; refute = inert 446 or regresses. Same pointer/checks/order, not mangled. */ /* B20R111: const player, register kept (orig mov esi,[eax+ebx*4+0x25d84] 0x496f99, test esi, player=esi through m_30cf stores then sub reseats esi; obj +10 vs orig 436). Register player since R80, const claimant tried on pid R99/val R100/t R108/typeByte R109/typeInt R110, never player; write-once esi claimant may drop homed-slot store/reload excess. Confirm size drops toward 436 player=esi; refute inert +10. Same pointer/value/order, not mangled. */ /* R80 register player (orig esi) */
        pool->m_25d84[pid]; /* R163: subscript player load (orig [eax+ebx*4+0x25d84] 0x496f99) */ /* R140: pointer-arith player load (orig single SIB load pool=eax, obj 446 vs 436); confirm toward 436, refute inert */
    if (!player) {
        return; /* R135: player-null early return, distinct epilogue, orig test esi/je 0x497078 pop esi/pop ebx only (ebp/edi not yet pushed, push ebp 0x496fb5/push edi 0x496fc3 after the test), vs m_1028/type-neither done epilogue pop edi/ebp/esi/ebx at 0x497076; confirm obj toward 436 with two-pop player-null epilogue, refute inert 446. */ /* B20R89: shared done epilogue for player-null, m_1028 and type-neither exits (orig all three jump to the one pop edi/ebp/esi/ebx plus add esp,0x118/ret epilogue at 0x497076, tail branches keep their own duplicated epilogues; obj +10 vs orig 436 through guard-merge/register-claimant/gmret-form/val-early axes). Separate return statements let VC7.1 duplicate the 9-byte frame epilogue at one of these exits instead of sharing it; explicit goto to a single done return after the fail call forces the shared epilogue as orig, saving ~9-10. Confirm=size toward 436, three jumps to one epilogue; refute=inert +10 (epilogues already merged, excess elsewhere). Same values. */
    }
    // B19R5: sub bound once and reused for the
    // m_1028/m_1029/m_102d stores (player->m_30cf
    // reloaded per store, obj +10; single sub
    // load may trim reload bytes toward orig).
    // B19R9: sub reloaded per store (orig
    // player->m_30cf loaded x3, plain result/
    // gmret homed, gm slot, gmret=1 separate;
    // bound sub + volatile result/gmret obj -2).
    // B20R5: per-store player->m_30cf reloads, sub bound
    // at the m_1028 test below (bound-once sub obj +10;
    // orig m_30cf loaded x3 for the stores, then sub=
    // m_30cf once homed esp+0x10 for the tail -- temp-vs-
    // member form may trim the +10)
    const int val = value; /* R153: plain-const val, register dropped (orig val=edi push edi/mov edi,[value] 0x496fc3-c4 pushed script calls 0x496fea/0x49700a, obj 446 vs 436; register val since B19R1/const R138 plain-const never, plain-drop series R144-R152 g137/fs/g136/typeByte/player/elem. Confirm toward 436 val=edi no extra traffic; refute inert 446 or val loses edi) */ /* R138: const-bound val at decl, assign-in-store dropped (orig push edi/mov edi,[value] 0x496fc3-c4 between m_1028/m_1029 stores, val=edi write-once pushed at script calls 0x496fea/0x49700a, lookup and tail calls, never reseated; obj 446 vs orig 436, B20R100 claimed const val but code stayed unbound register + assign-in-store, const-bind never applied). Write-once edi claimant may drop homed reload excess; confirm toward 436, refute inert 446. Same value/stores. */ /* B20R100: const val, register kept (orig push edi/mov edi,[value] 0x496fc3-0x496fc4 between m_1028/m_1029 stores, edi never reseated, push edi at both script calls 0x496fea/0x49700a, lookup calls and both tail Method00496B70 calls; obj +10 vs orig 436, val register since B19R1/bound-early R88, const only tried on pid R99 never val). A write-once const claimant may stop VC homing/reloading val around the script-call setup and trim part of the +10 excess while edi seat and store order stay orig. Confirm size drops toward 436 val=edi; refute inert +10. Same value/order, not mangled. */ /* B20R88: val bound before the m_1028/m_1029/m_102d stores, m_1029 store uses val (orig push edi/mov edi,[value] interleaved between m_1028=0 and m_1029=edi stores, edi kept across script/sprintf calls; val bound after the stores forces a separate value arg-slot load for m_1029 plus the edi seating load, obj +10). Binding val first lets the m_1029 store use edi directly as orig, dropping the duplicate arg load; compiler can still schedule the edi load between the stores since val is first used at m_1029. Confirm=size drops toward 436, single mov edi,[value] before m_1029 store; refute=inert (loads already CSE'd) or push-edi scheduling shift. Same values. */
    /* B20R101: byte-width typeByte bound before the
       m_1028/m_1029/m_102d stores (orig mov dl,byte
       [type arg] 0x496fae before push ebp and the three
       stores, m_102d store from dl 0x496fd7, then movzx
       ebp,dl 0x496fe7 after the g loads; obj +10 vs orig
       436). Type was only ever read direct from the arg
       slot at the m_102d store and again at typeInt
       binding R91/R92, so VC may re-load/re-widen the
       arg byte instead of keeping the single dl claimant
       orig carries across the stores. A named uchar local
       feeding both the byte store and typeInt mirrors
       the dl->ebp widening chain. Confirm size drops
       toward 436 with one dl load + movzx ebp,dl;
       refute inert +10. Same values/order. */
    const unsigned char typeByte = type; /* B20R150: plain-const typeByte register dropped (orig ephemeral dl mov dl,[type] 0x496fae store dl 0x496fd7 movzx ebp,dl 0x496fe7 seats taken; const R109 register kept plain-const never; obj 446 vs orig 436). Confirm toward 436 dl load+movzx; refute inert 446. Same value. */ /* R109: const typeByte (orig mov dl,[type] 0x496fae once, m_102d store from dl, movzx ebp,dl 0x496fe7; obj +10 vs orig 436; confirm toward 436, refute inert +10). Same value/order, not mangled. */
    player->m_30cf->m_1028 = 0;
    player->m_30cf->m_1029 = val; /* R138: see val decl above */
    player->m_30cf->m_102d = typeByte;
    // B19R6: fs field form restored (R5 sub+fs
    // overshot obj +10 to -6; halve the dose,
    // keep sub bound once, drop fs local).
    // Batch 19 R1: register val (orig value=edi kept
    // across the script/sprintf calls; value arg
    // reloads, obj +10).
    // Batch 18 R12: type widened once into typeInt
    // (orig ebp=movzx dl pushed at both script
    // calls; type re-widened per call, obj +10).
    // Batch 18 R14: register typeInt (orig
    // ebp=movzx dl pushed at both script
    // calls; plain typeInt, obj +10).
    gmret = 1; /* B20R87: gmret store moved above gm load (orig single g load mov eax,[0x4fc438] 0x496fdd feeding mov ecx,[eax+4] filter 0x496fe2 and mov eax,[eax] gm 0x496fe5, gmret=1 store deferred to 0x496ff1; obj +10). The gmret reference-alias store between gm=g->m_0 and result=g->m_4->Method0046D0F0 may block CSE of the g load, costing an extra mov eax,[g]; adjacent derefs should CSE as orig. Confirm=size drops ~5 toward 436, one g load; refute=inert (CSE already) or store-scheduling shift. */
     /* R144: plain const g137, register dropped (orig single ephemeral load mov eax,[0x4fc438] 0x496fdd feeding mov ecx,[eax+4] fs 0x496fe2 / mov eax,[eax] gm 0x496fe5 homed 0x496fed, seats ebx=pid esi=player/sub/self ebp=typeInt/elem edi=val all taken; obj 446 vs orig 436 through R139/R140/R141; register g137 since R137). Confirm toward 436 single eax load, no extra home; refute inert 446. Same pointer/order. */ /* R137: named register-const claimant for the second global reload, dead after gm load (orig single load mov eax,[0x4fc438] 0x496fdd feeding mov ecx,[eax+4] fs 0x496fe2 and mov eax,[eax] gm 0x496fe5 homed slot, reloaded for 0x46f890; obj 446 vs orig 436, current source dereferences the global twice for fs/gm with no claimant, entry-guard claimant R136 covered only the first load). One g137 identity mirrors orig eax carry into both derefs and may drop a re-materialised global load toward 436. Confirm toward 436 one global load fs=ecx gm homed; refute inert 446 (loads already CSEd) or g137 homing overshoot. Same pointers/checks/order, local not mangled. */
    CScript43d *const fs = g_004FC438->m_4, /* B20R160: fs/gm grouped declarators, gm continues below (orig single g load mov eax,[0x4fc438] 0x496fdd, mov ecx,[eax+4] fs 0x496fe2, mov eax,[eax] gm 0x496fe5 homed slot; obj 446 vs orig 436 through plain pid R156/plain typeInt R157/id-bound R158/gmretV ternary flip R159; fs and gm always separate declarations, grouped declarator list never tried here). One declaration node for the pair, initialised left-to-right in orig load order, may reseat fs/gm colouring and drop homed-slot excess toward 436; confirm size drops toward 436 fs=ecx gm homed once, refute inert 446. Same pointers/order, locals only, mangling unchanged. */ /* R146: plain const fs, register dropped (orig fs ephemeral ecx mov ecx,[eax+4] 0x496fe2, gm homed slot, seats ebx/esi/ebp/edi all taken; register fs since R122, plain g137 R144/plain gm current context; obj 446 vs orig 436). Confirm toward 436; refute inert 446 */ /* R122: named const fs bound before gm in orig load order (orig single g load mov eax,[0x4fc438] 0x496fdd feeding mov ecx,[eax+4] fs 0x496fe2 then mov eax,[eax] gm 0x496fe5 homed; obj 446 vs orig 436). Fs local last tried Batch19 era at obj -8, never in current const-claimant context where gm binds first and fs reloads via g field in the call; fs-first claimant pair may let one g load CSE feed both and trim the reload. Confirm toward 436; refute inert 446. Same pointers/order. */
    *const gm = g_004FC438->m_0; /* R167: g137 named temp inlined into fs/gm initializers; confirm toward 436 single eax global load; refute inert 446. */ /* B20R160: grouped with fs above, see there. */ /* R154: plain-const gm, register stays dropped (orig mov eax,[eax] gm 0x496fe5 homed mov [esp+0x28],eax 0x496fed, reloaded mov ecx,[esp+0x1c] 0x497006 as 0x46f890 receiver; const on gm only in register form R114, current plain form noted R146, plain-const never, cf plain-const g137 R144/fs R146/self R147). Write-once claimant may drop homed store/reload excess; confirm=size toward 436, single gm home pair; refute=inert 446. Same pointer/order, gm never reseated. */ /* R137: gm via g137 claimant, see fs decl. */ /* B20R114: const gm bound at load, register kept, early decl dropped (orig gm homed slot, reloaded for 0x46f890; obj 446 vs 436; const pool R112/self R113, never gm). Confirm toward 436; refute inert +10. Same pointer/order. */ /* R84: gm load moved after val/typeInt seating, adjacent to gmret/result (orig value=edi/type dl->ebp seated, then mov ecx,[g+4] filter / mov eax,[g] gm from one g load, push edi/ebp/ebx, store gm, gmret=1, call filter; gm loaded before val/typeInt forced a separate g reload for m_4 at the result call). Adjacent gm+filter loads may CSE the single g load as orig. Same values. */
    int typeInt = typeByte; /* R157: plain typeInt, const dropped (orig typeInt=ebp movzx ebp,dl 0x496fe7 after g loads, push ebp both script calls 0x496feb/0x49700b, ebp reseated by elem tail; register R92, register-const R110, plain-const R128 all predate plain g137/fs/self/pool/g136/typeByte/player/elem/val/gm/pid R144-R156, non-const plain never in current skeleton, obj 446 vs orig 436). Confirm toward 436 movzx ebp,dl and push ebp kept; refute inert 446. Same value/order, not mangled. */ /* B20R110: const typeInt, register/late-bound kept (orig movzx ebp,dl 0x496fe7 after g loads, push ebp at both script calls 0x496fea/0x49700a, ebp never reseated until elem; obj +10 vs orig 436). Const claimant tried on pid R99/val R100/typeByte R109/t R108, never typeInt; write-once ebp claimant may drop homed-slot store/reload at script pushes and trim part of +10. Confirm size drops toward 436 typeInt=ebp; refute inert +10. Same value/order, not mangled. */ /* B20R92: register typeInt in late-bound context at 0x00496f60 (orig mov ecx,[g+4] 0x496fe2 / mov eax,[g] 0x496fe5 from one g load, then movzx ebp,dl 0x496fe7, push edi/ebp/ebx at both script calls 0x496fea/0x49700a, ebp freed for elem after; obj +10 vs orig 436 through guard-merge, shared epilogue R89, gmretV R90, val-early R88, typeInt-late R91). Register typeInt was only tried B18R14 when bound early before the stores, and dropped for plain in that era; born after the gm load in the current context, an explicit register claimant may seat typeInt in ebp exactly as orig and drop a homed-slot store/reload pair at the two script-call pushes. Confirm=size drops toward 436, movzx ebp,dl after g loads with push ebp at both calls; refute=inert +10 (already ebp-seated) or claimant reseat of val/pid. Same values. */ /* B20R91: typeInt bound after gm load, just before result call, at 0x00496f60 (orig mov ecx,[g+4] 0x496fe2 and mov eax,[g] 0x496fe5 first, only then movzx ebp,dl 0x496fe7, push edi/ebp/ebx; typeInt bound before gmret=1 and gm load seats ebp ahead of the g derefs, obj +10 through R84 gm move, R87 gmret move, R88 val early, R89 shared epilogue, R90 gmretV copy). Birthing the ebp claimant after the gm load mirrors orig scheduling and may let the single g load CSE feed both m_4 filter ecx and gm eax without an extra reload or dl re-materialise. Confirm=size drops toward orig 436, movzx ebp,dl after the g loads; refute=inert +10 (scheduler already reordered) or ebp homing. Same values, plain int kept per B19R14, not mangled. */ /* B20R128: plain const typeInt, register dropped (orig type bl cmp 2/1, obj 446 vs 436; register typeInt every dose. Confirm toward 436; refute inert 446) */
    // B19R4: gmret=1 comma-sequenced with the fs
    // call (orig mov [esp+0x1c],1 interleaved with
    // the script-call pushes; separate assign
    // before the call inert at obj +10).
    const int result = fs->Method0046D0F0( /* B20R125: plain const result/gmretV, register dropped (orig result eax test/store slot/reload eax 0x496ffe-0x497014, gmretV ecx tested at fail gate, callee seats ebx=pid/t esi=player/sub/self ebp=typeInt/elem edi=val all taken; obj 446 vs orig 436 through const-register result R123/gmretV R120). Result plain R118 pre-const, gmretV const only register form; plain-const pair never. Dropping both ephemeral claimants may trim home/seat excess toward 436. Confirm toward 436 eax/ecx flow; refute inert 446. Same values/checks/order, locals not mangled. */ /* B20R123: const result bound at fs call, top decl dropped (orig test eax,eax/store [esp+0x18] 0x496ffe-0x497000, reload eax 0x497014 after gm call, seats ebx=pid esi=player/sub/self ebp=typeInt/elem edi=val; obj 446 vs orig 436). Result was volatile/register R97/plain R118, const never; write-once claimant born at the call (cf. gm R114, fs R122 decl-at-bind) may trim homed store/reload excess. Confirm: size drops toward 436 with eax test/store/reload shape; refute: inert 446 or slot-traffic overshoot. Same value/checks/order, local not mangled. */
        pid, typeInt, val); /* B20R75: pid pushed direct (asm movzx ebx,cx once, push ebx at both script calls; (unsigned short)pid casts force per-call movzx widening orig lacks, obj +10/+11). pid already zero-extended at bind, values identical. */
    const int gmretV = !result ? gmret : gm->Method0046F890(pid, typeInt, val); /* R159: gmretV ternary flipped negated (orig test eax 0x496ffe/jz 0x49701a gmret slot load, fallthrough 46f890 call, obj 446 vs orig 436; positive ternary since R120, negated never). Confirm toward 436 jz to gmret arm; refute inert 446. Same values/order, not mangled. */ /* B20R125: plain const gmretV, see result */ /* B20R120: const gmretV via ternary (orig 436 obj 446, test eax(result)/jz 0x49701a load gmret slot into ecx, else call 0x46f890, gmretV=ecx tested at fail gate; goto if/else assignment since R105/R107, const never, never reseated). Write-once ecx claimant may trim homed reload excess. Confirm toward 436; refute inert 446. Same call/value/checks/order. */
    ; /* R107: goto extraction gmretV arm (orig test/jz load arm, call fallthrough, jmp join; confirm toward 436, refute inert +10). Same values. */
    sub = player->m_30cf; /* B20R162: separate sub bind statement, comma dropped (orig mov esi,[esi+0x30cf] 0x49701e/mov dl,[esi+0x1028]/test dl,dl/mov [esp+0x10],esi homed store after test load 0x497024-30; obj 446 vs orig 436; comma form since B20R115, before that assignment-in-member-access, separate-statement bind+test never in current skeleton). Confirm toward 436 homed store after test load; refute inert 446. Same pointer/value/order, sub still bound for fail arm. */
    if (sub->m_1028) { /* B20R115: comma-sequenced sub bind then m_1028 test (orig mov esi,[esi+0x30cf]/mov dl,[esi+0x1028]/test dl,dl/mov [esp+0x10],esi homed store after test load 0x496f1e-0x496f30; obj 446 vs orig 436). Assignment-in-member-access since B20R5 through register sub R95 and const self/gm R113/R114; comma form makes bind and byte test separate sequenced nodes mirroring orig load/test/home order and may trim part of +10 excess homed store/reload traffic. Confirm size drops toward 436; refute inert 446. Same pointer/value/order, sub still bound for fail arm, not mangled. */ // B20R5: sub bound here (see per-store reload note above)
        goto done; /* B20R89: shared done epilogue, see player-null exit */
    }
    if (!result) /* B20R103: split result/gmretV fail tests at 0x00496f60 (orig test eax,eax/jz fail 0x497034, test ecx,ecx/jz fail 0x497038 -- two separate test/jz pairs to the same fail entry, after sub m_1028 byte test; obj +10 vs orig 436). Combined !result||!gmretV single-if in every prior form here through register result/sub/gm R95-R97, const pid/val R99/R100, typeByte R101; split goto-ifs mirror orig two-branch layout and may stop VC folding the pair into one conditional sequence, trimming part of the +10. Confirm: size drops toward 436 with two test/jz to fail; refute: inert +10. Same checks/values, not mangled. */
        goto fail;
    if (!gmretV) {
        goto fail;
    }
    /* B20R127: t claimant dropped, type direct reload (orig mov bl,[type] 446->436). Confirm arg reload; refute inert/adds */ /* R108: const t, register kept (orig mov bl,[type] once, cmp bl,2/1 lookup and again tail, bl never reseated across sprintf/Method00496B70; obj +10 vs orig 436). Const tried on pid R99/val R100, never t; write-once byte claimant may stop homing/reload of t and trim part of +10 while bl seat holds. Confirm size drops toward 436 t=bl; refute inert +10. Same value/order, not mangled. */ /* B20R83: byte local t bound once after script calls, used in all four lookup/tail compares below (orig mov bl,[type arg slot] once at 0x49703a, then cmp bl,2/cmp bl,1 for lookup and cmp bl,2/cmp bl,1 again in tail, bl kept across sprintf/Method00496B70; plain type param reloaded per compare, typeInt ebp form was for script-call pushes only). Explicit register byte claimant may seat t in bl and drop per-compare arg-slot reloads toward orig 436. Semantics identical. */
    CElem43d *elem; /* R165: elem declared before self, claimant order swapped at lookup dispatch (orig elem=ebp per arm test ebp,ebp 0x497067, self=esi reloaded from home slot per arm, obj 446 vs orig 436; self-before-elem since R98). Confirm toward 436; refute inert 446. Same pointers/uses. */
    CUnk00496F60 *const self = this; /* R147: plain const self, register dropped (orig 436 obj 446, this homed [esp+4] 0x496f6d, esi seated once per lookup arm from home slot 0x497046/0x497059-63, no continuous claimant; register-const self since R113, plain-const never, cf plain-const g137 R144/fs R146 here). Confirm toward 436 home-slot reload per arm; refute inert 446. Same pointer/uses. */ /* B20R113: const self register kept, dead t==1 reassign dropped (orig this homed [esp+0x4] 0x496f6d, esi once/arm mov esi,[esp+0x14] 0x497046, mov ecx,[esp+0x14]/call 0x496ee0/mov esi,ecx; obj 446 vs orig 436). Self arm-bound R77/decl R98, t==2 reassign dropped R106, t==1 kept R81, const never on self. Write-once claimant no reseat may trim homed store/reload. Confirm toward 436 single esi seat/arm; refute inert +10. Same pointer, not mangled. */ /* B20R98: self bound at decl before t dispatch (arm-bound since R77), obj +10 orig436; continuous live range may seat esi once. Confirm toward 436; refute inert. */ /* B20R77: register self bound in each lookup arm (orig esi=this loaded once per arm, push esi at sprintf and mov ecx,esi at Method00496B70 in both tail branches; plain this form reloads the homed this slot at all four tail sites, obj +10 -- explicit register claimant may seat self in esi, saving push/mov slot reloads ~10 bytes toward orig 436) */
    /* R152: plain elem, register dropped (orig elem=ebp seated by lookup return per arm, test ebp,ebp 0x497067, seats ebx=pid/esi=self/edi=val, no continuous claimant; obj 446 vs orig 436; register elem in if/else-if dispatch since R139/R141, plain elem never in current context, plain/plain-const g137 R144/fs R146/self R147/pool R148/g136 R149/typeByte R150/player R151 drops since). Confirm toward 436 single ebp seat/arm; refute inert 446. Same pointer/checks/order, not mangled. */ /* R141: elem init dropped, type-neither goto fail below (orig cmp bl,1/jnz fail 0x497054-59, test ebp only after lookup 0x497067; obj 446 vs orig 436). Confirm toward 436 xor/test gone; refute inert 446. Same flow/values. */ /* R139: if/else-if elem dispatch + arms below, ternary/switch dropped (orig mov bl,[type]/cmp bl,2/jnz cmp bl,1 lookup 0x49703a-57, elem=ebp, cmp bl,2/jnz cmp bl,1 arms 0x497083-cd, this homed slot esi reload per arm; obj 446 vs orig 436 through ternary elem R119/switch R126/type reload R127/self R134/g136 R136/g137 R137/val R138; if/else-if chain only pre-switch contexts, never both dispatch+arms in current claimant context). Chain mirrors orig cmp order/reload and may trim +10 homed-self traffic. Confirm toward 436 cmp bl,2/1 twice; refute inert 446. Same lookups/arms/order. */
    if (2 == type) elem = self->Method00496F20(val); /* B20R161: type dispatch operands commuted at first arm (orig mov bl,byte [type arg] 0x49703a, cmp bl,0x2 0x497041, jnz 0x497044 to cmp bl,0x1 0x497054, elem=ebp test ebp,ebp 0x497067; obj 446 vs orig 436 through fs/gm grouped declarators R160 and gmretV ternary flip R159; type kept operand-first in every prior dispatch form, commute never tried here). Constant-first form is a distinct cmp selection node on the bl claimant that may reseat type/elem colouring and trim homed-slot excess; confirm size drops toward 436 with cmp bl,0x2 and cmp bl,0x1 chain kept, refute inert 446. Same test, arms and order, not mangled. */
    else if (type == 1) elem = self->Method00496EE0(val);
    else goto fail; /* R134: unified self receiver in both lookup arms (orig this homed [esp+0x14], type2 mov esi,[esp+0x14]/mov ecx,esi/call 0x496f20 0x497046, type1 mov ecx,[esp+0x14]/call 0x496ee0/mov esi,ecx 0x497059 -- esi=this seated once per arm for sprintf/Method00496B70; obj 446 vs orig 436, self used only in type2 arm since R113, type1 always bare this). Single self claimant across both arms may drop the duplicate this reload/seat; confirm toward 436, refute inert 446. Same object/call. */ /* B20R119: const elem via ternary dispatch, unknown type falls to fail via null elem (orig 446 vs 436, cmp bl,2/jnz, cmp bl,1/jnz fail, elem=ebp across sprintf/Method00496B70, esi=this once/arm; if/else elem assignment in every prior dose, const never on elem). Write-once elem claimant may seat ebp once and trim homed reload excess. Confirm toward 436; refute inert +10. Same calls/checks: unknown type and null elem both reach fail call. */
    if (elem) { /* R85W89: tail nested under if(elem) (orig test ebp,ebp/jnz 0x497083 tail placed after fail call+epilogue, null falls through to mov esi,sub/call 4881a0; !elem goto-fail form puts tail inline fallthrough with jz fail, wrong block layout/polarity, obj +10). Positive-arm nesting may move tail out-of-line as orig and drop the fail jump. Semantics identical (t-neither inside still returns, as orig cmp bl,1/jnz pops). */
    if (type == 2) { /* R139: if/else-if arms, see elem dispatch above */ /* R126: switch(t) dispatch (orig cmp bl,2/jnz cmp bl,1 0x497083-0x4970cd, obj 446 vs orig 436; if/else-if chain in every prior dose, switch never). Confirm toward 436 cmp-chain dispatch; refute inert/jump table. Same arms/order. */
        // B20R11F: this (esi) as sprintf arg and Method00496B70
        // object, not sub (orig esi=this reloaded for the elem
        // lookup, push esi at sprintf, mov ecx,esi at the call;
        // sub form reloads the homed sub slot at both sites in
        // both branches, obj +11).
        Helper0049F710(bufobj.m_8, g_sz004C0064, self,
                       (char *)elem + 0x112);
        ((CSub43d *)self)->Method00496B70(2, val, bufobj.m_8,
                                          elem->m_223, id);
    } else if (type == 1) {
        Helper0049F710(bufobj.m_8, g_sz004C0064, self, elem->m_d);
        ((CSub43d *)self)->Method00496B70(1, val, bufobj.m_8,
                                          elem->m_21f, id);
    } /* R126: switch(t) tail, see case 2 */
    return;
    } /* R85W89: close if(elem) */
fail:
    sub->Method004881A0();
done: /* B20R89: single shared epilogue target, fail falls through as orig */
    return;
early117:
    return;
}

// Declaration-only static callees need bodies for modern MSVC (C2129);
// noinline dummy bodies are not units and never inlined into callers.
static __declspec(noinline) void Helper43a0048BDA0(void *rc)
{
    unsigned int *p = (unsigned int *)rc;
    unsigned int saved = p[8];
    p[2] = 0;
    p[3] = 0;
    p[0] = 0xffffffff;
    p[4] = 1;
    p[5] = 0;
    ((unsigned char *)p)[4] = 0;
    p[6] = saved;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
}
static __declspec(noinline) void Helper43a0048C4D0(CEnc43a *enc, unsigned int len)
{
    // Batch 18 R5: shaped MovePos body (orig test ecx,
    // edx=[eax+0x30]+ecx, call [eax+0x14]; empty dummy
    // let the caller skip eax/ecx setup at 4 call sites).
    if (len) {
        EU43a(enc, 0x30) += len;
        (*(void (**)(void *, unsigned int))EP43a(enc, 0x14))(
            *(void **)EP43a(enc, 0), len);
    }
}
static __declspec(noinline) void Helper43a0048C230(void *lenEnc)
{
    unsigned short *p = (unsigned short *)lenEnc;
    unsigned int i;
    p[0] = 0x400;
    p[1] = 0x400;
    for (i = 0; i < 0x80; i++)
        p[2 + i] = 0x400;
    for (i = 0; i < 0x80; i++)
        p[0x82 + i] = 0x400;
    for (i = 0; i < 0x100; i++)
        p[0x102 + i] = 0x400;
}
// Batch 19 R1: dummy bodies mirror the real callees
// (0x48c1a0 ecx=bits/edx=sym/edi=probs/esi=prices,
// 0x48c1e0 eax=value/ecx=bits, stack probs/prices,
// LSB-first value walk; MSB-first C1E0 dummy and
// price-first C1A0 dummy, caller obj +88).
static __declspec(noinline) unsigned int __fastcall Helper43a0048C1A0(
    unsigned int bits, unsigned int sym, void *probs_,
    void *prices_) // B20R10F: match fastcall decl above
{
    // B20R10: definition widened to match the 4-param decl.
    unsigned int *prices = (unsigned int *)prices_;
    unsigned short *probs = (unsigned short *)probs_;
    unsigned int price;
    sym |= 1 << bits;
    price = 0;
    while (sym != 1) {
        unsigned int prob =
            ((unsigned short *)probs)[sym >> 1];
        price += ((unsigned int *)prices)
            [(prob >> 4) ^ ((sym & 1) ? 0x7f : 0)];
        sym >>= 1;
    }
    return price;
}
// Batch 17 R2 shaped dummies for the register-arg range-coder
// helpers: bodies mimic the real callees' parameter use so the
// caller sets up the orig registers.
static __declspec(noinline) void Helper43a0048BF20(void *rc,
                                                   void *prob,
                                                   int bit)
{
    unsigned int *p = (unsigned int *)rc;
    unsigned short *pr = (unsigned short *)prob;
    unsigned int bound = (p[2] >> 11) * *pr;
    if (bit) {
        p[2] -= bound;
        p[3] += bound;
        *pr -= *pr >> 5;
    } else {
        p[2] = bound;
        *pr += (0x800 - *pr) >> 5;
    }
    while (p[2] < 0x1000000) {
        p[2] <<= 8;
        p[3] = (p[3] << 8) + p[6];
        p[6] = 0;
    }
}
static __declspec(noinline) void Helper43a0048BF80(
    unsigned int sym, void *probs_, void *rc)
{
    // Batch 17 R4: probs param (orig eax=sym, ebx=probs,
    // push rc; R3 two-arg dummy missed the ebx setup).
    unsigned short *probs = (unsigned short *)probs_;
    unsigned int m = 1;
    int i;
    for (i = 8; i != 0; i--) {
        unsigned int bit = (sym >> 7) & 1;
        Helper43a0048BF20(rc, probs + m, bit);
        m = (m << 1) | bit;
        sym <<= 1;
    }
}
static __declspec(noinline) void Helper43a0048BFC0(
    unsigned int sym, void *rc, void *probs, unsigned int match)
{
    unsigned short *pr = (unsigned short *)probs;
    unsigned int m = 1;
    int i;
    for (i = 8; i != 0; i--) {
        unsigned int matchBit = (match >> 7) & 1;
        unsigned int bit = (sym >> 7) & 1;
        Helper43a0048BF20(rc, pr + ((matchBit << 8) + m), bit);
        m = (m << 1) | bit;
        sym <<= 1;
        match <<= 1;
        if (matchBit != bit)
            break;
    }
    while (i-- > 1) {
        unsigned int bit = (sym >> 7) & 1;
        Helper43a0048BF20(rc, pr + m, bit);
        m = (m << 1) | bit;
        sym <<= 1;
    }
}
static __declspec(noinline) void Helper43a0048C110(
    unsigned int bits, void *rc, void *probs, unsigned int sym)
{
    unsigned short *pr = (unsigned short *)probs;
    unsigned int m = 1;
    sym |= 1 << bits;
    while (sym != 1) {
        unsigned int bit = (sym >> (bits - 1)) & 1;
        Helper43a0048BF20(rc, pr + m, bit);
        m = (m << 1) | bit;
        bits--;
    }
}
static __declspec(noinline) void Helper43a0048C150(
    unsigned int bits, void *rc, void *probs, unsigned int sym)
{
    unsigned short *pr = (unsigned short *)probs;
    unsigned int m = 1;
    unsigned int i;
    for (i = 0; i < bits; i++) {
        unsigned int bit = sym & 1;
        Helper43a0048BF20(rc, pr + m, bit);
        m = (m << 1) | bit;
        sym >>= 1;
    }
}
static __declspec(noinline) void Helper43a0048BED0(
    unsigned int bits)
{
    unsigned int v = 1;
    while (bits != 0) {
        v <<= 1;
        bits--;
    }
    (void)v;
}
static __declspec(noinline) unsigned int Helper43a0048C4F0(
    CEnc43a *enc, unsigned int *out)
{
    // Batch 17 R4: enc read first (orig esi=enc, push &out;
    // R3 dummy gave eax=enc, edx=out, no push).
    unsigned int len = EU43a(enc, 0x30);
    *out = EU43a(enc, 0x78);
    return len;
}
static __declspec(noinline) unsigned int Helper43a0048DD50(
    CEnc43a *enc, unsigned int pos)
{
    // Batch 17 R4: returns result, 0x7c cleared first (orig
    // ebx=enc, ecx=pos; R3 dummy gave eax=enc, ecx=pos).
    EU43a(enc, 0x7c) = 0;
    EU43a(enc, 0x78) = pos;
    return EU43a(enc, 0x90);
}
static __declspec(noinline) void Helper43a0048C490(
    unsigned int len, void *lenEnc, CEnc43a *enc,
    void *prices, int fast, void *rc)
{
    // Batch 17 R4: shaped dummy (orig eax=len-2, ebx=lenEnc,
    // ecx=enc, stack prices/fast/rc; R3 extern cdecl pushed
    // lenEnc/fast/len/rc).
    unsigned int *p = (unsigned int *)lenEnc;
    unsigned int v = len + p[0];
    v += EU43a(enc, 0x64) + (unsigned int)fast;
    v += ((unsigned int *)prices)[0] +
         ((unsigned int *)rc)[0];
    p[1] = v;
}
__declspec(noinline) unsigned int __fastcall CDummy43aC1E0::Method(
    unsigned int value, void *probs, void *prices) /* B20R82: match fastcall decl above */
{
    unsigned int bits = (unsigned int)this;
    unsigned int price = 0;
    unsigned int m = 1;
    while (bits != 0) {
        unsigned int prob = ((unsigned short *)probs)[m];
        price += ((unsigned int *)prices)
            [(prob >> 4) ^ ((value & 1) ? 0x7f : 0)];
        m = (m << 1) | (value & 1);
        value >>= 1;
        bits--;
    }
    return price;
}
