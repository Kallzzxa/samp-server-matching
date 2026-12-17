// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1),
// CPlugins::LoadPlugin (0x0046a5d0), split out of
// src/plugins.cpp in Batch 19: TU-split isolation.
// B19R1 verdict: TU-split INERT -- obj stayed 345
// vs orig 360, identical to the in-TU rounds, ebx=0
// zero register kept for the else-arm NULL stores.
// The split is retained (harmless, isolates the
// function) but it is not the lever.
#include "main.h"
#include "plugins.h"

#include <stdio.h>
#include <string.h>

/* B20R118: AmxLoad resolution through a forceinline
   helper, AmxUnload left direct (exact 360; Amx reload
   seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx
   thru R117 iVersion/goto removal; captures, temps,
   aliases, casts, chain, volatile stores, goto CFG and
   index-form source/dest/flag R72-R117 all inert).
   Orig asymmetry: AmxLoad reload seats edx like the
   Supports reload, AmxUnload seats eax like a plain
   direct assign. Every prior lever kept both Amx
   resolutions in the same inline context in this body;
   a forceinline helper gives AmxLoad alone an inliner
   parameter copy of pPluginData as the base of the
   hModule reload, a distinct allocator identity for
   that reload, while AmxUnload keeps the direct
   eax seat. Same call, name, order and store.
   Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear,
   size stays 360. Refute: seats unchanged, helper not
   inlined or size moves. */
/* B20R120: both Amx helpers take the hModule by
   value instead of the PluginData pointer (exact
   360; Amx reload seats orig edx/eax 0x46a69e/
   0x46a6ab vs obj eax/ecx thru R118/R119 pointer-
   param helpers). Orig mov edx,[esi]/push name/
   push edx then mov eax,[esi]/push name/push eax:
   the reload value itself is the claimant. With a
   pointer param the inliner copies esi and the
   reload stays an in-helper member load, same DAG
   as direct; an HMODULE param makes each reload a
   caller-side argument value with its own identity
   before the push-name sequence. Confirm: 4 diff
   bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360.
   Refute: seats unchanged, or push [esi] direct
   shrinks size. Same calls/names/order/stores. */
/* B20R121: one shared generic forceinline helper
   for both Amx resolutions, name passed as a
   parameter (exact 360; Amx reload seats orig
   edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru
   R118 single per-name helper, R119 both per-name
   pointer-param helpers, R120 both per-name
   HMODULE-by-value helpers, all inert). Every
   helper so far hardcoded its name string inside
   its own body, so each site had a distinct
   inliner frame whose only parameter copy was the
   hModule reload. A single shared helper makes
   both sites inline the same body and adds a
   second parameter copy, the name pointer, born
   alongside the hModule reload before the
   push-name/push-reg/call edi sequence; that
   extra claimant identity at exactly the two Amx
   sites (upstream direct resolutions untouched)
   may reseat the reload pair edx then eax as
   orig. Same calls/names/order/stores. Confirm:
   4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear,
   size stays 360. Refute: seats unchanged, name
   copy materialises or size moves. */
/* B20R122: shared generic Amx helper takes the
   PluginData pointer + name (exact 360; Amx reload
   seats orig edx/eax 0x46a69e/0x46a6ab vs obj
   eax/ecx thru per-name pointer-param helpers
   R118/R119, per-name HMODULE-by-value R120 and
   shared HMODULE+name R121, all inert). Pointer+name
   is the untried cell: reload is an in-helper member
   load off the inliner pPluginData copy, name param
   copy born alongside. Confirm: 4 diff bytes
   +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360. Refute:
   seats unchanged or size moves. Same calls/order. */
template <typename T>
static __forceinline void ResolveAmx0046A5D0(
    PluginData_s *pPluginData, const char *szName, T &out)
{
    out = (T)GetProcAddress(pPluginData->hModule, szName);
} /* B20R123: templated out-parameter Amx helper (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru return-by-value helpers R118-R122 in all param shapes, caller-side index store after call in every form). Out-reference destination claimant born before the call reseats the hModule reload pair. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360; refute: seats unchanged, lea materialises, or size moves. Same calls/names/order/stores. */

/* B20R119: AmxUnload resolution through its own
   forceinline helper too, symmetric with R118
   AmxLoad helper (exact 360; Amx reload seats orig
   edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru
   R118 single-helper asymmetry; captures, temps,
   aliases, casts, chain, volatile stores, goto CFG
   and index-form source/dest/flag R72-R117 inert).
   Asymmetric claimant forms repeatedly left the
   second reload ecx in this unit (cf. register
   R95 to R97, const R98 to R99); giving both Amx
   resolutions the same inliner parameter-copy
   identity for the hModule reload is the untried
   symmetric cell. Same call, name, order, store.
   Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2
   clear, size stays 360. Refute: seats unchanged,
   helper not inlined or size moves. */
// 0x0046a5d0
// Orig: no zero register, imm NULL stores
// (mov [esi+0x18],0 etc.), test compares, pushes
// ecx/ebp/esi/edi, no ebx; ctor zero dies in ecx
// (xor ecx,ecx / mov edx,eax).  Supports is called
// through eax -- the GetProcAddress result is
// retained across the Load test (mov ecx,[esi+8] /
// test ecx / test eax / call eax), the conform log
// sits at the tail, and version-fail / Load-fail /
// conform share the FreeLibrary+delete cleanup.
// B19R2: plain positive upstream shape in the lone
// TU -- every adornment accumulated in the old TU
// dropped at once (optimize("w",off), register
// hints on szPluginPath/pPluginData, forceinline
// clear helpers; each individually inert at
// 345/360 through B18R14).  The negative guard
// form (!Load || !Supports, conform first) forced
// a Supports reload for the call and kept a zero
// use on the conform path; the positive nesting
// retains Supports in eax for call eax, puts the
// conform log at the tail as in orig, and shares
// one cleanup tail, so the ctor zero should die
// in ecx with imm NULL stores and no ebx push.
// Volatile flag reads kept: orig tests dwSupport-
// Flags in memory (test dword [esi+4],0x10000 /
// 0x20000) and reloads it for the version log arg.
BOOL CPlugins::LoadPlugin(const char * volatile szPluginPath) /* R155: volatile formal (obj 355 vs orig 360; volatile pointee R47/Amx aliases+stores, never on this formal). Orig mov eax,[esp+0x10] arg reload 0x46a604, push eax, mov [esp+0xc],esi home store 0x46a609 before LoadLibrary call, lea eax,[esp+0xc] push_back arg 0x46a6f4, pop ecx exits. Volatile entry claimant forces arg-slot read as orig and reseeds frame/home-slot allocation. Confirm size toward 360 with home store+lea arg restored, Amx reloads edx/eax 0x46a69e/0x46a6ab; refute inert 355 or size moves away. Top-level volatile unmangled, semantics identical. */
{
    /* B20R33: restore orig-shaped volatile segments +
       header ctor, drop R31 body-assign clone/goto
       (R31 strip regressed obj 348 -> 340 vs orig
       360; de-localized volatile shape B20R6 was
       353).  Orig segments: ctor zero dies in ecx
       via edx copy (member-init list ctor inlined),
       Supports retained in eax across mov ecx,
       [esi+8] / test ecx / test eax / call eax,
       version log arg reloads mov eax,[esi+4] /
       and eax,0xffff, flag tests in memory
       test dword [esi+4],0x10000/0x20000, imm NULL
       stores mov [esi+0x18],0 in the else arms,
       hModule reloaded [esi] at each GetProcAddress,
       Load called through member push ebp /
       call [esi+8], conform log at tail sharing
       FreeLibrary+delete cleanup, Load-fail entry
       duplicated mov edx,[esi] / push / jmp shared
       call.  Volatile flag reads/stores force the
       memory test/reload/imm-store segments; nested
       else (no goto) gives orig block layout. */
    /* B20R35: orig-evidence head segments (obj 340 vs
       orig 360). Orig tests LoadLibrary result in eax
       BEFORE the store (test eax / mov [esi],eax /
       jnz) = assignment-in-condition, and loads the
       GetProcAddress IAT pointer once into edi
       (push edi / mov edi,[0x4b20ac]) with all five
       resolutions as call edi, hModule reloaded from
       [esi] at each. Current split assignment + direct
       GetProcAddress calls let VC store-then-test and
       emit per-call IAT traffic, reseating esi/edi.
       A named function-pointer local born after the
       LoadLibrary success (orig push edi placement)
       plus assignment-in-condition restores both
       segments; volatile flag segments untouched. */
    /* B20R40: body-assignment ctor clone combined
       with the current R35-R39 segments (obj 345 vs
       orig 360). Orig ctor: push 0x20/call new/test
       eax/jz, xor ecx,ecx, mov edx,eax, eight zero
       stores [edx]..[edx+0x1c] in offset order, mov
       esi,eax -- ecx zero dies in the ctor, no ebx,
       else-arm NULL stores are imm mov [esi+0x18],0.
       The R31 body-assign clone shape reached obj 348
       (closest yet) before being stripped in R33
       (340); it was never combined with assignment-
       in-condition LoadLibrary (test eax/mov [esi],eax
       /jnz), volatile hModule reloads, pfnSupports
       local (test eax/call eax) and memset imm0 else
       stores. Header member-init-list ctor keeps a
       callee-saved zero (ebx) for the else stores.
       Clone layout identical; delete/push_back through
       PluginData_s unchanged. */
    struct PluginDataLocal0046A5D0 {
        HMODULE hModule;
        DWORD dwSupportFlags;
        Load_t Load;
        Unload_t Unload;
        Supports_t Supports;
        ProcessTick_t ProcessTick;
        AmxLoad_t AmxLoad;
        AmxUnload_t AmxUnload;
        /* B20R51: forceinline + member-init list ctor.
           CI obj hex: ctor is NOT inlined under /Ob1 --
           mov ecx,eax / call ctor (reloc 22) where orig
           has xor ecx,ecx / mov edx,eax / eight zero
           stores [edx]..[edx+0x1c] / mov esi,eax; that
           call-vs-stores gap is the whole 341 vs 360
           size diff (rest of obj is orig-shaped). The
           implicit-inline body-assign ctor was left
           out-of-line; __forceinline expands it here
           and the init list emits the explicit offset-
           order zero stores orig shows. */
        /* B20R52: forceinline + body assignments (R51
           forceinline/init-list moved obj 341 -> 346 vs
           orig 360, inlining direction correct but init
           list still short). Orig ctor: xor ecx,ecx /
           mov edx,eax / eight zero stores [edx]..[edx+0x1c]
           in offset order / mov esi,eax -- stores go
           through a edx copy of this with the zero dying
           in caller-saved ecx, and else-arm NULL stores
           stay imm mov [esi+0x18/0x1c/0x14],0 (no ebx
           zero). That is the body-assignment ctor shape
           (R31 shape reached 348) which R51 noted was
           left out-of-line under implicit inline; it was
           never combined with __forceinline. Body
           assignments in offset order mirror the orig
           store sequence exactly. */
        /* B20R53: volatile ctor stores (R52 body-assign
           forceinline inert, obj stayed 346 vs orig 360).
           Orig ctor emits ALL eight zero stores in offset
           order (xor ecx,ecx / mov edx,eax / mov [edx],ecx
           .. mov [edx+0x1c],ecx / mov esi,eax) even though
           hModule/Load/Unload/Supports are unconditionally
           overwritten before any read and the rest are
           overwritten on both flag arms -- orig stores are
           not dead-store-eliminated. Plain body assignments
           (R52) let VC drop the provably-dead stores
           (~14B = the whole remaining gap); volatile
           pointee stores cannot be eliminated and emit
           the same mov [reg+off],ecx sequence with the
           zero dying in caller-saved ecx, no ebx. */
        /* B20R55: memset ctor body (R53 volatile stores
           and R54 volatile else stores inert, obj 346 vs
           orig 360). Orig ctor segment 0x46a5df-0x46a604:
           test eax/jz null-check wrapper around the
           inlined ctor, xor ecx,ecx, mov edx,eax, eight
           zero stores [edx]..[edx+0x1c] in offset order,
           mov esi,eax. Member-init-list and body-
           assignment ctors store through this in eax
           directly; the extra edx copy of the object
           pointer as store base with the zero dying in
           caller-saved ecx is the /Oi memset(this,0,0x20)
           intrinsic expansion (destination copied to a
           scratch register, eax preserved for the
           mov esi,eax pPluginData assignment). A single
           memset also emits all eight stores as one
           block, none dead-store-eliminated despite
           hModule/Load/Unload/Supports being overwritten
           before any read, matching orig exactly. */
        __forceinline PluginDataLocal0046A5D0()
        {
            /* B20R56: volatile DWORD stores through a
               pointer copy, replacing R55 memset (obj
               346 -> 361 vs orig 360, logprintf reloc
               shifted +1 at +0xba, so the memset
               expansion carries one extra byte before
               the version log). Orig ctor 0x46a5e3-
               0x46a600 is exactly xor ecx,ecx / mov
               edx,eax / eight mov [edx+off],ecx stores
               in offset order / mov esi,eax -- store
               base is a edx copy of the object pointer,
               zero dies in ecx, no extra byte. Explicit
               volatile stores through a local pointer
               copy mirror that edx-base/ecx-zero shape
               and cannot be dead-store-eliminated
               (hModule/Load/Unload/Supports overwritten
               before read), unlike plain R52 body
               assignments through this and unlike the
               memset intrinsic expansion. */
            /* B20R57: (void)memset ctor body. R55 plain
               memset(this,0,sizeof(*this)) moved obj
               346 -> 361 vs orig 360 (logprintf reloc
               +1 at +0xba: one extra byte before the
               version log); R56 volatile pointer-copy
               stores fell back to 346, so the memset
               expansion is the right shape and only
               its return-value handling is surplus.
               Orig ctor 0x46a5e3-0x46a600: xor ecx,ecx /
               mov edx,eax / eight mov [edx+off],ecx
               stores / mov esi,eax -- eax (this) is
               preserved across the stores and consumed
               directly as pPluginData, no memset
               result is ever materialized or moved.
               Casting the memset result to void tells
               VC the return value is dead, dropping
               the extra byte the R55 expansion spent
               on it while keeping the edx-base/ecx-zero
               eight-store block. */
            (void)memset(this, 0, 0x20); /* R165: numeric size vs sizeof (obj 355 vs orig 360). Confirm toward 360; refute inert 355. */
        }
    };
    /* B20R47: volatile pointee (obj 341 vs orig 360,
       R46 single-temp reuse inert). Orig has no ebx
       zero register: else NULL stores are imm mov
       dword [esi+0x18/0x1c/0x14],0, flag checks are
       test dword [esi+4],0x10000/0x20000 in memory,
       hModule is reloaded from [esi] at every
       GetProcAddress and FreeLibrary, Load is
       reloaded mov ecx,[esi+8]/test ecx and called
       call [esi+8], version log reloads [esi+4].
       Prior doses forced single accesses (volatile
       casts, memset, plain member R44) but never
       made the pointee itself volatile; a volatile
       PluginData_s pointee makes every member
       access a fresh memory access with imm NULL
       stores, denying VC a callee-saved zero/flags
       register. pfnSupports local retained (orig
       Supports stays in eax, never reloaded from
       [esi+0x10]); casts only where delete/push_back
       need the plain pointer. */
    /* B20R49: plain pPluginData + pfnGetProcAddress for
       ALL five resolutions (obj 342 vs orig 360, R48
       local used only for Load/Unload). Orig: edi loaded
       once (mov edi,[0x4b20ac]) and call edi x5 through
       ProcessTick, so edi stays live across the flag
       else-arms -- no callee-saved zero register, imm
       mov [esi+0x18/0x1c/0x14],0 stores, test dword
       [esi+4],0x10000/0x20000 in memory (eax flags value
       already destroyed by and eax,0xffff). Direct
       GetProcAddress calls for Supports/AmxLoad/
       AmxUnload/ProcessTick end the named local's
       liveness at Unload, freeing edi as zero register.
       Orig also homes pPluginData in the pushed-ecx slot
       (mov [esp+0xc],esi before LoadLibrary, lea
       eax,[esp+0xc] as push_back arg) = plain local
       passed by const-ref; R47 volatile pointee was
       inert and its casts force a temp copy instead.
       hModule reloads stay via hGpaModule temps. */
    /* R146: self137 register-this alias dropped (obj349 vs orig360; alias since R137 never removed through R138-R145 layer changes; orig plain this ebp push ebp Load arg lea ecx,[ebp+0x4b0] push_back imm NULL else-stores no ebx). Confirm 349->360 imm stores/no ebx Amx seats edx/eax; refute inert349. */
    PluginData_s *pPluginData = /* R153: register hint dropped, r152 reference alias kept (obj 355 vs orig 360; register restored r149 inert, alias added atop register r152 inert, plain+alias never combined; R140 note: register hint denies the home slot orig shows). Orig push ecx / mov [esp+0xc],esi home store before LoadLibrary 0x46a609 / lea eax,[esp+0xc] push_back arg 0x46a6f4 / pop ecx exits. Confirm=size toward 360 with home store+lea arg restored, Amx reloads edx/eax; refute=inert 355, restore register. */ /* R149: register alone restored (355 vs 360 post-r148 dedup; orig home traffic push ecx/mov [esp+0xc],esi/lea/pop ecx x3). Confirm 360; refute inert/overshoot. */ /* R140: plain homed local, register hint R134 dropped (see push_back below) */ /* R134: register pPluginData claimant (plain every dose; exact 360, Amx hModule reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx). Orig ESI=pPluginData/EBP=this grouped after PUSH ECX, reloads [ESI] into edx then eax; explicit register claimant may reseat scratch allocation at Amx sites. Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360; refute seats unchanged/size moves. */
        (PluginData_s *)new PluginDataLocal0046A5D0(), /* R152: reference alias born at declaration, used at push_back below (obj 355 vs orig 360; orig push ecx/mov [esp+0xc],esi home before LoadLibrary, lea eax,[esp+0xc] push_back arg, pop ecx exits; register pPluginData R149 + register pfnSupports R151 inert). Address-taken claimant from birth should force the pushed-ecx home slot. Confirm size toward 360 with home store + lea arg; refute inert 355. */ **const ppPluginData0046A5D0 /* B20R160: const on grouped address-of pointer claimant (obj 355 vs orig 360; pointer claimant R158/grouped declarators R159 inert, const never on ppPluginData0046A5D0); orig push ecx entry, mov [esp+0xc],esi home store before LoadLibrary 0x46a609, lea eax,[esp+0xc] push_back arg 0x46a6f4, pop ecx exits. Write-once const strengthens the address-taken claimant born at declaration, aiming to force the pushed-ecx home slot. Confirm size toward 360 with home store before LoadLibrary and lea push_back arg, Amx reloads edx/eax 0x46a69e/0x46a6ab; refute inert 355 or lea materialises at declaration. Same value/call/order, semantics and mangling unchanged. */ /* R159: grouped declarators, pPluginData and its address-of pointer in one declaration (obj 355 vs orig 360; separate declarations in every dose, R158 pointer claimant inert). Orig push ecx entry, mov [esp+0xc],esi home store before LoadLibrary 0x46a609, lea eax,[esp+0xc] push_back arg 0x46a6f4, pop ecx exits. Confirm size toward 360 with home traffic restored, Amx reloads edx/eax 0x46a69e/0x46a6ab; refute inert 355. Same values, call, order; semantics and mangling unchanged. */ = &pPluginData; /* R158: explicit address-of pointer claimant replacing the R152 reference alias (obj 355 vs orig 360; reference aliases fold to the referent per B20R93, and plain+alias R153, register R149/R151, const R154, volatile formal R155, operand-first Amx flag R156, const-drop R157 all inert; address of pPluginData itself never taken in any dose). Orig push ecx entry / mov [esp+0xc],esi home store before LoadLibrary 0x46a609 / lea eax,[esp+0xc] push_back arg 0x46a6f4 / pop ecx exits: the local has a real pushed-ecx home slot because its address is taken for the const-ref push_back. A named pointer-to-local born at declaration and dereferenced at push_back makes that address-taken claimant explicit from birth, forcing the home slot the folded reference never did. Confirm size toward 360 with home store before LoadLibrary and lea [esp+0xc] push_back arg, Amx reloads edx/eax 0x46a69e/0x46a6ab; refute inert 355 or lea materialises at declaration and size moves away. Same value, call, order; semantics identical. */
    HMODULE h167 = LoadLibraryA(szPluginPath); /* R167: LoadLibrary result in named local vs assignment-in-condition; confirm test eax/mov [esi],eax 0x46a613-15, eax pushed into first GetProcAddress 0x46a636, size 355 toward 360; refute inert 355. */
    pPluginData->hModule = h167;
    if (!h167) {
        delete pPluginData;
        return FALSE;
    }
    /* B20R48: explicit GetProcAddress pointer local
       born after LoadLibrary success, combined with
       R47 volatile pointee (obj 342 vs orig 360).
       Orig: push edi / mov edi,[0x4b20ac] only on the
       success path, then call edi x5, callee-saved set
       exactly ebp(this)/esi(pPluginData)/edi(GPA), no
       ebx zero register -- else NULL stores are imm
       mov [esi+0x18/0x1c/0x14],0 and ctor zero dies in
       ecx. Direct GetProcAddress calls (R37) let VC
       pick its own hoist/register set and keep a zero
       register; a named local whose lifetime starts
       here forces edi allocation at orig's push point
       and denies a fourth callee-saved zero. R35 tried
       this local pre-volatile-pointee/plain-else/goto;
       never combined with R47. */
    /* B20R75: direct GetProcAddress calls, named
       pfnGetProcAddress local dropped (exact-size
       shape, first diff +0xcf: orig mov edx,[esi]
       hModule reload for AmxLoad, obj mov ecx,[esi]).
       Orig is plain source: LoadLibrary/FreeLibrary
       are direct IAT calls and edi is VC's own hoist
       of the GetProcAddress IAT pointer (push edi /
       mov edi,[0x4b20ac] / call edi x6). The named
       local (R48/R49, added when obj was 341-342 and
       a zero register had to be denied) is an extra
       artificial live range perturbing caller-saved
       coloring downstream -- Supports/AmxLoad reloads
       seat edx in orig, Unload/ProcessTick ecx,
       AmxUnload eax. Now the (void)memset ctor (R57)
       and volatile else stores (R54) pin the size and
       no-ebx shape, so direct calls should keep the
       edi hoist and restore orig coloring. Direct
       calls were last tried in the 345-353B shapes,
       never in the current exact-size shape. */
    /* B20R37: orig edi GPA pointer has no stack home
       (push edi / mov edi,[0x4b20ac] / call edi x5) and
       the only frame slot is the pushed-ecx home of
       pPluginData (mov [esp+0xc],esi before LoadLibrary,
       lea eax,[esp+0xc] for push_back). The named
       pfnGetProcAddress local (B20R35) can claim its own
       home slot, widening the frame beyond orig's single
       slot; direct GetProcAddress calls still let VC
       hoist the IAT pointer into edi (seen in the 353B
       shape) with no local to home. Keep assignment-in-
       condition (test eax / mov [esi],eax / jnz), memset
       imm0 else stores and duplicated Load-fail cleanup. */
    ((Load_t *)pPluginData)[2] = /* B20R111: index-form stores extended to Load/Unload/Supports [2]/[3]/[4], completing R110 Amx [6]/[7] (exact 360; Amx hModule reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru R110 Amx-only index/R109 Load-fail goto/R105 alias-drop; upstream stores stayed member-form in every dose). Orig reload rotation eax/ecx/edx for Load/Unload/Supports then edx/eax/ecx for AmxLoad/AmxUnload/ProcessTick, stores mov [esi+off],eax throughout. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360; refute: seats unchanged or size moves. */
        (Load_t)GetProcAddress(((HMODULE *)pPluginData)[0], "Load"); /* B20R116: Load hModule source via index [0], completing R112 Amx/R113 tick/R114 Unload+Supports source index form (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru R115 Amx flag index; Load source stayed member-form in every dose). Orig stores LoadLibrary result mov [esi],eax then push eax for Load GPA, no reload; just-stored value should CSE to push eax, uniform scaled-index DAG all six GPA sources may reseat Amx pair edx/eax. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360; refute: seats unchanged, or a [esi] reload materialises and size moves. Same call/order/value. */
    /* B20R39: orig reloads hModule from [esi] at
       every GetProcAddress after the first (mov
       ecx,[esi]/push ecx, mov edx,[esi]/push edx,
       mov edx/eax/ecx,[esi] for AmxLoad/AmxUnload/
       ProcessTick; only Load uses eax straight
       from LoadLibrary) and has no ebx. Volatile
       hModule reads force those reloads and deny
       VC a callee-saved hModule/zero register
       (obj 345 vs orig 360). */
    /* B20R41: orig loads hModule into a register BEFORE
       pushing the name string at every GPA after Load
       (mov ecx,[esi]/push "Unload"/push ecx/call edi;
       mov edx,[esi]/push "Supports"/push edx/call edi,
       result mov [esi+0x10],eax then mov ecx,[esi+8]).
       A volatile read inside the argument list lets VC
       push the string first and load after; an explicit
       short-lived temp born before each call mirrors the
       orig evaluation order/register-arg loading. */
    /* B20R45: one reused GPA hModule temp (orig reloads
       [esi] into ecx/edx/eax per call, single frame slot;
       five distinct R41 temps dropped obj 345->341). */
    ((Unload_t *)pPluginData)[3] =
        (Unload_t)GetProcAddress(((HMODULE *)pPluginData)[0], "Unload"); /* B20R114: upstream Unload/Supports hModule source via index [0], completing R112 Amx/R113 tick source (exact 360; Amx reloads orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx; upstream sources member-form in every dose, Load keeps eax from LoadLibrary). Orig rotation ecx/edx for Unload/Supports then edx/eax Amx. Confirm: Amx diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360; refute: seats unchanged or size moves. */
    /* B20R38: orig never reloads Supports from
       [esi+0x10]: GPA result stays in eax across
       mov ecx,[esi+8] / test ecx / test eax /
       call eax, and the flags value likewise stays
       in eax (mov [esi+4],eax / and eax,0xffff /
       cmp eax,0x220 / jle) while later uses reload
       the member (version log mov eax,[esi+4],
       flag tests test dword [esi+4],imm). Capture
       Supports in a local (stored to the member,
       tested/called from the local) and put the
       flags assignment in the version condition so
       both values live in eax as in orig instead of
       member re-reads reseating registers. */
    /* B20R80: plain member Supports assign/test/call,
       pfnSupports capture dropped (exact-size 360
       shape; only diffs are the AmxLoad/AmxUnload
       hModule reload seats, orig edx/eax at
       0x46a69e/0x46a6ab vs obj eax/ecx through R79
       AmxLoad capture). Orig Supports sequence
       0x46a649-0x46a669 is mov edx,[esi] / push
       "Supports" / push edx / call edi / mov
       [esi+0x10],eax / mov ecx,[esi+8] / test ecx /
       test eax / call eax -- result stored to the
       member yet retained in eax across the Load
       test, exactly what a direct member assign +
       member test/call CSEs to. The pfnSupports
       local is an R38 forcing device (obj 341 era)
       never removed after the (void)memset ctor
       pinned exact size; it is an extra artificial
       live range in the allocator graph upstream of
       the Amx pair. Removing it restores the plain
       upstream shape for all three sites; AmxLoad
       capture (R79) kept. Confirm: 4 diff bytes at
       +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360.
       Refute: Supports reloads from [esi+0x10]
       (size grows) or seats unchanged. */
    register Supports_t pfnSupports = /* R157: plain-form completion, const dropped from register pfnSupports capture (obj 355 vs orig 360; const added R154 inert, volatile formal R155 and operand-first Amx flag R156 inert atop it; orig Supports retained eax across mov ecx,[esi+8] test ecx test eax call eax 0x46a656-669, Amx reloads edx/eax 0x46a69e/0x46a6ab, home store mov [esp+0xc],esi 0x46a609, lea eax,[esp+0xc] push_back arg 0x46a6f4). Confirm size toward 360 with home traffic restored and Amx seats edx/eax; refute inert 355, restore const. Same call/store/test/order, mangling unchanged. */ /* R154: const on register pfnSupports capture (register R151/plain R145, const never on this local; write-once). Orig result retained eax across mov ecx,[esi+8]/test ecx/test eax/call eax 0x46a656-669, never reloaded [esi+0x10]. Confirm=size toward 360, call eax kept, Amx reloads edx/eax 0x46a69e/0x46a6ab; refute=inert 355 or size moves away. */ /* B20R151: register hint on pfnSupports capture (obj 355 vs orig 360; capture restored plain R145, register never on this local in any skeleton -- dosed on szPluginPath/pPluginData/aliases only). Orig retains Supports result in eax across mov ecx,[esi+8]/test ecx/test eax/call eax 0x46a656-669, never reloaded [esi+0x10], Amx reloads then seat edx/eax 0x46a69e/0x46a6ab. Explicit register claimant born at the Supports resolution reseeds scratch coloring upstream of the Amx pair and the home-slot traffic. Confirm: size toward 360, call eax kept, Amx reloads edx/eax; refute: inert 355 or size moves away. Same call/store/test/order, mangling unchanged. */ /* R145: Supports captured in local, stored+tested+called from it (orig result retained eax: mov ecx,[esi+8]/test/jz conform 0x46a656, test eax/jz 0x46a661, call eax 0x46a669, never reloaded [esi+0x10]; member test + index call in current 349-vs-360 context with direct GetProcAddress R141/R142, capture last in pre-R79 exact-360 skeleton). Confirm size toward 360, no [esi+0x10] reload, call edi x6; refute unchanged/grows. */
        (Supports_t)GetProcAddress(((HMODULE *)pPluginData)[0], "Supports");
    ((Supports_t *)pPluginData)[4] = pfnSupports;
    /* B20R43: orig block layout is goto-cleanup shaped,
       not nested-else (obj 341 vs orig 360, R42 polarity
       inert). Orig: version log then jmp 0x46a71d shared
       cleanup entry (mov ecx,[esi]/push ecx/call
       FreeLibrary), conform log block at 0x46a710 falls
       through into that same entry, success push_back
       block out-of-line before conform returning TRUE,
       Load-fail fallthrough entry duplicated (mov
       edx,[esi]/push edx/jmp FreeLibrary call). Nested
       else lets VC reorder/merge the version, conform
       and cleanup tails; dedented goto mirrors orig
       jmp/fallthrough entries exactly. All R38/R41/R42
       segments (pfnSupports in eax, load-first hModule
       temps, memset imm0 else stores, negative Load
       guard, duplicated Load-fail cleanup) retained. */
    /* R108: guard split into two separate tests (compound || in every dose; orig mov ecx,[esi+8]/test ecx/jz conform 46a656-46a65b, test eax,jz conform 46a661-46a663, Supports retained eax/call eax; exact 360, Amx reload seats orig edx/eax vs obj eax/ecx). Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360; refute seats unchanged/layout moves. */
    if (!pPluginData->Load)
        goto conform_plugin;
    if (!pfnSupports)
        goto conform_plugin;
    { /* R107: Load/Supports guard inverted-goto extraction (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx through R106 tick goto/R105 alias-drop). Orig test ecx,jz conform / test eax,jz conform, conform log at tail falling into cleanup. Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360; refute seats unchanged/layout moves. Same calls/stores/order. */
        /* B20R100: named version-mask local iVersion
           capturing the masked Supports() value for the
           compare (exact 360; Amx reload seats orig
           edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx).
           Orig segment 0x46a669-0x46a678: call eax /
           mov [esi+4],eax / and eax,0xffff / cmp
           eax,0x220 / jle, version log reloads
           [esi+4], flag tests test dword [esi+4],imm --
           the masked value lives in eax through the
           compare immediately before the Amx branch,
           yet AmxLoad reload seats edx, not the free
           eax obj picks, and AmxUnload then falls to
           eax. Captures tried were Supports/Amx result
           locals, hModule temps and plain/volatile/
           register/const pointer aliases R72-R99, all
           inert; a named local for the version value
           itself was never tried. It gives the eax
           value its own allocator identity/live range
           ending at the compare, reseating the next
           reload edx as orig. Log/flag member reads
           unchanged. Confirm: 4 diff bytes +0xcf/
           +0xd5/+0xdc/+0xe2 clear, size stays 360.
           Refute: seats unchanged or size moves. */
        /* B20R117: iVersion local and version goto
           dropped, plain positive nested version if
           (exact 360; Amx reload seats orig edx/eax
           vs obj eax/ecx thru R116 Load source index;
           iVersion R100 and goto R104 each inert and
           never removed together in index-form shape).
           Orig call eax/mov [esi+4],eax/and eax,0xffff/
           cmp eax,0x220/jle proceed, log fallthrough,
           jmp cleanup: masked value dies in eax at cmp,
           no named local claimant upstream of Amx pair.
           Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2
           clear size 360; refute seats unchanged or
           layout/size moves. Same call/store/order. */
        pPluginData->dwSupportFlags = pfnSupports(); /* R139: dwSupports temp (r127 split, r129 const, r136 index call) dropped; direct member store + member masked compare below (exact 360, Amx hModule reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru r136 index call, r137 self137, r138 AmxLoad helper out-index). Orig 0x46a669 call eax / mov [esi+4],eax / and eax,0xffff / cmp eax,0x220 / jle, version log reloads [esi+4], flag tests test dword [esi+4],imm -- masked value dies in eax at cmp, no named local claimant upstream of the Amx pair, yet AmxLoad reload seats edx not the free eax. Assignment-in-condition (pre-r127) and temp split (r127) both inert; plain assign statement + member-read compare is the untried DAG (compare CSEs to retained eax, no assignment-expression value, no temp live range). Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360; refute seats unchanged or [esi+4] reload materialises/size moves. Same call/store/order. */ /* R136: Supports call via index [4], completing index-form store/source/flag R110-R135, call target itself member-form in every dose (exact 360, Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx). Orig retained result call eax 0x46a669, masked value dies eax at cmp, AmxLoad reload then seats edx; index call-target node may reseat scratch rotation while VC still retains just-stored eax. Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360 call eax kept; refute seats unchanged, or reload call [esi+0x10] grows size. Same call/order/store. */ /* B20R129: const Supports temp (exact 360, Amx seats orig edx/eax vs obj eax/ecx; unmasked split r127 new node, never const; dwSupports only stored/compared). Confirm diff bytes +0xcf.. clear size 360; refute seats unchanged. */ /* B20R127: unmasked Supports() temp split (exact 360, Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx +0xcf/+0xd5/+0xdc/+0xe2; R100 masked iVersion inert, assignment-in-condition kept since R38, helper forms R118-R126 inert). Orig 0x46a669 call eax/mov [esi+4],eax/and eax,0xffff/cmp eax,0x220/jle -- full value lives eax through member store then masked compare, log/flag reload member. Named unmasked local gives eax value own live range ending at compare, upstream of Amx pair. Confirm 4 diff bytes clear size 360; refute seats unchanged or [esi+4] reload materialises/size moves. Same call/store/order, mangling unchanged. */
        if ((int)(pPluginData->dwSupportFlags & SUPPORTS_VERSION_MASK) > 0x220) { /* B20R163: signed version compare via (int) cast, mask kept (obj 355 vs orig 360; unsigned DWORD compare in current split shape since R139/R150, (int) cast last in R38 assignment-in-condition shape, never with plain assign + member compare; (unsigned short) cast replacing mask r162 collapsed 355->341 reverted, this keeps the AND node and flips only compare signedness). Orig 0x46a66e and eax,0xffff / cmp eax,0x220 / 0x46a678 jle proceed: signed branch, not jbe. Masked value <= 0xffff so signed/unsigned agree, same call/store/order. Confirm jbe->jle byte flips to orig at size 355; refute inert identical (VC range-canonicalised masked compare) or size moves, revert. */ /* R139: member compare, see above */
            logprintf("  Unsupported version - This plugin requires version %x.",
                      pPluginData->dwSupportFlags %
                          (SUPPORTS_VERSION_MASK + 1));
            goto cleanup_plugin;
        }
        if (!(SUPPORTS_AMX_NATIVES & /* R156: operand-first Amx flag test, constant LHS (obj 355 vs orig 360; index-[1] form since R115, volatile formal R155/register+const pfnSupports R154/plain+alias pPluginData R153 inert, operand order at this test never dosed). Orig 0x46a695 test dword ptr [esi+4],0x10000 / jz 0x46a6ba imm NULL stores -- memory test with immediate, no flag load into a register; constant-first source form targets that test-mem,imm scheduling and reseats the Amx reload pair edx/eax 0x46a69e/0x46a6ab. Confirm size toward 360 with test dword [esi+4],0x10000 shape; refute inert 355 (operand order canonicalised) or size moves away, revert. Semantics identical, same branch/store order. */
              ((DWORD *)pPluginData)[1])) {
            goto amx_null;
        }
        {
            /* B20R86: hAmxModule alias born inside branch
               (exact 360; Amx reload seats orig edx/eax
               0x46a69e/0x46a6ab vs obj eax/ecx through
               R84 capture-first chain rejected R85).
               Captures/temps/register hint/alias born
               before flag test R83 all fold/inert. Orig
               reloads hModule branch-local mov edx,[esi]
               push AmxLoad, mov eax,[esi] AmxUnload, no
               value live across test [esi+4],0x10000;
               alias before test extends live range across
               it. Birthing inside, first used by AmxLoad
               reload, mirrors orig. Confirm 4 diff bytes
               +0xcf/+0xd5/+0xdc/+0xe2 clear size 360. */
            /* B20R88: volatile reference alias hModule (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx plain alias R86+direct assigns R87; captures/temps/register/chain R72-R84 inert). Orig reloads [esi] fresh before each Amx GetProcAddress, stores from eax. Volatile pointee makes each reload observable, own live range, reseating edx/eax. Volatile reads only arg casts old 345B R39, never volatile alias here. */
            /* B20R89: two separate volatile hModule
               aliases, one born before each Amx
               resolution (exact 360; Amx reload seats
               orig edx/eax 0x46a69e/0x46a6ab vs obj
               eax/ecx through R88 single reused volatile
               alias; captures/temps/register/chain/plain
               alias R72-R87 inert). Orig reloads [esi]
               fresh before each push name/push reg/call
               edi, stores from eax, no identity shared
               across the pair. A reused alias gives both
               reloads one allocator identity; distinct
               per-call aliases mirror the fresh reloads
               and should reseat edx then eax. Confirm
               4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear,
               size stays 360. Refute seats unchanged. */
            /* B20R93: volatile pointer aliases instead of
               volatile references, R92 DWORD cast dropped
               (exact 360; Amx reload seats orig edx/eax
               0x46a69e/0x46a6ab vs obj eax/ecx). Captures,
               value temps, plain/volatile reference aliases
               (shared and per-call), register hint, chain
               order, volatile result stores and result/reload
               casts R72-R92 all fold or stay inert; a
               reference is folded to its referent by the
               front end, so it may never reach the allocator
               as a distinct identity. A pointer alias is a
               real named value (address of [esi]) whose
               dereference still reloads [esi] fresh before
               each push name/push reg/call edi, giving each
               reload its own allocator node. Confirm: 4 diff
               bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays
               360. Refute: seats unchanged, address
               materialised (size moves). Same calls/order. */
            /* B20R105: both register volatile pointer
               aliases dropped, plain direct member
               assigns restored (exact 360; Amx reload
               seats orig edx/eax 0x46a69e/0x46a6ab vs
               obj eax/ecx through R104 version goto).
               The aliases (R93-R101) were forcing
               devices from the nested if/else era and
               every claimant perturbation inside that
               CFG folded inert; plain direct assigns
               were last tried in the nested shape
               (R75, eax/ecx), never combined with the
               R103 Amx-flag + R104 version goto CFG
               that now mirrors orig jump layout. Orig
               is plain source: the other plain assigns
               already seat ecx (Unload, ProcessTick)
               and edx (Supports) exactly as orig, so
               with orig CFG the Amx pair should seat
               edx/eax. Confirm: 4 diff bytes +0xcf/
               +0xd5/+0xdc/+0xe2 clear, size stays 360;
               refute: seats unchanged (aliases were
               fully folded) or size moves. */ /* B20R101: alias declaration order swapped -- Unload alias declared before Load alias, both still born before either resolution, uses unchanged below (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx through R100 iVersion local; per-call aliases R93, both-early R94, register R95/R97, const R98/R99 all kept Load-first declaration order). Allocator identity order for the pair is reversed while live ranges/calls/stores are identical, reseating first reload edx and letting second fall to eax. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360; refute: seats unchanged or address materialises. Historical R95/R97/R99 comments below refer to alias roles, not declaration position. */ /* B20R95: register hint on AmxLoad pointer alias only (exact 360; Amx reload seats orig edx/eax at 0x46a69e/0x46a6ab vs obj eax/ecx through R94 both-aliases-early; register hint tried on value temp R78, never on pointer alias). Asymmetric claimant for first reload should reseat it edx, letting AmxUnload fall to eax. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360; refute: seats unchanged or address materialises. Same calls/order. */
            /* B20R72: capture AmxLoad result in a local
               (first diff +0xcf, reg byte of the hModule
               reload). Orig 0x46a69e: mov edx,[esi] /
               push "AmxLoad" / push edx / call edi /
               mov [esi+0x18],eax. Within this same
               function the hModule reload reg tracks
               the result shape: Supports, whose result
               is captured in pfnSupports, reloads into
               edx (0x46a649 mov edx,[esi]); direct
               member assigns reload into ecx (Unload
               0x46a63c, ProcessTick 0x46a6d1) or eax
               (AmxUnload 0x46a6ab). AmxLoad orig edx
               matches the captured-result shape, not
               the direct member assign used here.
               Capturing into an AmxLoad_t local (then
               storing to the member, same store) is
               the untried lever; hModule temps at
               every GPA (R41/R45/R46) and volatile
               hModule reads (R39) were old-shape. */
            /* B20R73: explicit hModule temp for AmxLoad
               only (R72 capture inert, first diff still
               +0xcf: orig 16 = mov edx,[esi], obj 0e =
               mov ecx,[esi]). Orig 0x46a69e loads hModule
               into edx BEFORE push "AmxLoad" / push edx /
               call edi, the same edx seat as the Supports
               reload (0x46a649), while direct member-arg
               reloads seat ecx (Unload, ProcessTick) or
               eax (AmxUnload). R72's captured result local
               dies at the member store, so VC folded it
               back to the direct-assign ecx shape. A named
               short-lived hModule temp born before the
               call is a distinct live range for the reload
               itself (not the result), mirroring orig's
               load-before-push order; hModule temps were
               only tried as five distinct (R41) or one
               reused (R45/R46) temps in the old 341-345B
               shape, never a single-site temp in the
               current exact-size shape. R72 capture kept. */
            /* B20R74: direct member assign through the
               hAmxModule temp, R72 capture dropped. Orig
               0x46a69e-0x46a6a8: mov edx,[esi] / push
               "AmxLoad" / push edx / call edi / mov
               [esi+0x18],eax -- result stored straight
               from eax, no captured local. R72 capture
               alone was inert (ecx reload) and R73 kept
               it under the temp; the temp (distinct
               reload live range, edx seat) plus direct
               assign (orig eax->[esi+0x18] store) is the
               untried combination. Semantics identical. */
            /* B20R76: one reused hModule temp for BOTH
               Amx resolutions, declared uninitialized
               and assigned per call (R75 direct-GPA
               shape: exact size, diffs only +0xcf
               orig 16 mov edx,[esi] vs obj 06 mov
               eax,[esi], +0xd5 push edx/eax, +0xdc
               orig 06 mov eax,[esi] vs obj 0e mov
               ecx,[esi], +0xe2 push eax/ecx -- the
               AmxLoad/AmxUnload reload pair is seated
               eax/ecx where orig seats edx/eax).
               R74's single-use initialized temp folds
               into a direct member-arg reload (eax
               seat, like Load); a temp with two
               assignments/uses in the branch is a
               real variable identity for the allocator
               (cf. pfnSupports variable shape seating
               its reload edx at 0x46a649), which should
               reseat the first reload edx and let the
               second fall to eax. Reused temps were
               only tried across all five GPA calls in
               the old 341-345B shape (R45/R46), never
               branch-local in the exact-size shape.
               CI confirm: all four diff bytes clear;
               refute: any seat unchanged/moved size. */
            /* B20R77: hAmxModule initialized at
               declaration, still reused for AmxUnload
               (exact-size shape; diffs only the
               AmxLoad/AmxUnload hModule reload seats,
               orig edx/eax at 0x46a69e/0x46a6ab vs obj
               eax/ecx through R76). R73's initialized
               temp was single-use and folded to a
               direct member-arg reload (ecx seat);
               R76's reused temp was declared
               uninitialized and assigned per call.
               Initialized-at-decl plus reuse is the
               untried combination: the temp is born
               as a real initialized variable (cf.
               pfnSupports, whose reload seats edx at
               0x46a649) yet stays live across both
               resolutions, so the first reload should
               seat edx and the second fall to eax.
               CI confirm: all four diff bytes clear,
               size stays 360. Refute: any seat
               unchanged or size moves. */
            /* B20R78: register hint on hAmxModule (exact-size
               360 shape; only diffs are the AmxLoad/AmxUnload
               hModule reload seats, orig edx/eax at
               0x46a69e/0x46a6ab vs obj eax/ecx through R77
               initialized+reused temp). Orig reload seats:
               Unload ecx, Supports edx, AmxLoad edx,
               AmxUnload eax, ProcessTick ecx -- the Amx pair
               is coloured as a real reused variable, not
               folded direct member-arg reloads. A register
               hint makes hAmxModule a distinct allocator
               identity across both resolutions (register was
               tried only on szPluginPath/pPluginData in the
               old 345B shape, never on this temp), reseating
               the first reload edx and the second eax.
               Same values/order; no frame slot expected. */
            /* B20R79: capture AmxLoad result (Supports edx-seat shape), AmxUnload direct. */
            /* B20R81: capture AmxUnload result too, symmetric
               with the R79 AmxLoad capture (exact-size 360
               shape after R80 plain Supports; remaining diffs
               are the Amx pair hModule reload seats, orig
               edx/eax at 0x46a69e/0x46a6ab vs obj eax/ecx).
               Orig AmxUnload reload seats eax (mov eax,[esi] /
               push "AmxUnload" / push eax / call edi / mov
               [esi+0x1c],eax), the direct-assign seat only in
               the R75 shape; with AmxLoad captured (R79) the
               direct AmxUnload assign reseated ecx. Capturing
               both results gives the pair matching variable
               identities, so the first reload should seat edx
               and the second fall to eax as orig. Same stores,
               same order. Confirm: 4 diff bytes at
               +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360.
               Refute: any seat unchanged or size moves. */
            /* B20R84: capture-first chained assignment order
               (exact-size 360 shape; only diffs are the Amx
               pair hModule reload seats, orig edx/eax at
               0x46a69e/0x46a6ab vs obj eax/ecx through R83
               reference alias). Captures (R72/R79/R81/R82),
               hModule temps (R41/R45/R46/R73-R78), register
               hint (R78) and reference alias (R83) all fold
               or stay inert with the member-first chain
               member = capture = call. Orig stores the GPA
               result straight from eax (mov [esi+0x18],eax /
               mov [esi+0x1c],eax) with the reload seated
               edx then eax; reversing the chain to
               capture = member = call changes which lvalue
               the inner assignment expression binds first,
               perturbing the allocator graph for exactly
               these two reloads without new variables,
               values, or order of calls/stores. Confirm:
               4 diff bytes at +0xcf/+0xd5/+0xdc/+0xe2 clear,
               size stays 360. Refute: seats unchanged. */
            /* B20R87: direct member assigns through the
               in-branch hAmxModule alias, dead captures
               dropped (exact 360; Amx reload seats orig
               edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx).
               Orig: mov edx,[esi]/push "AmxLoad"/push edx/
               call edi/mov [esi+0x18],eax, then mov
               eax,[esi]/push "AmxUnload"/push eax/call
               edi/mov [esi+0x1c],eax -- no capture local,
               result stored straight from eax. Captures
               (R72-R84) are never-read live ranges still
               colored by the allocator; direct assign was
               only tried pre-alias, never through the R86
               alias. Confirm: 4 diff bytes +0xcf/+0xd5/
               +0xdc/+0xe2 clear, size stays 360. Refute:
               seats unchanged or size moves. */
            /* B20R90: volatile Amx result stores (exact
               360; Amx hModule reload seats orig edx/eax
               0x46a69e/0x46a6ab vs obj eax/ecx through
               R89 separate volatile aliases). Orig stores
               each GPA result straight from eax, mov
               [esi+0x18],eax then mov [esi+0x1c],eax,
               with the reload seated edx then eax.
               Captures, hModule temps, register hint,
               chain order and plain/volatile aliases
               R72-R89 all fold or stay inert; volatile
               was tried on the else-arm NULL stores
               (R54), the pointee (R47, old 341B shape)
               and hModule reads/aliases (R39/R88/R89),
               never on these two result stores in the
               exact-size shape. A volatile store makes
               each result store observable and gives
               the eax result its own live range ending
               at the store, perturbing allocator
               coloring of the preceding hModule reload
               toward edx then eax; same spelling as
               the else-arm volatile stores below.
               Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/
               +0xe2 clear, size stays 360. Refute:
               seats unchanged or size moves. */
            /* B20R91: AmxLoad result cast through void
               pointer, AmxUnload cast left direct (exact
               360; Amx hModule reload seats orig edx/eax
               0x46a69e/0x46a6ab vs obj eax/ecx through
               R90 volatile result stores). Orig reload
               seats differ per resolution shape: Unload
               ecx, Supports edx, AmxLoad edx, AmxUnload
               eax, ProcessTick ecx, each store straight
               from eax (mov [esi+0x18],eax at 0x46a6a8).
               Captures, hModule temps/aliases (plain and
               volatile, shared and per-call), register
               hint, chain order and volatile stores
               R72-R90 all fold or stay inert, and every
               resolution has always used the same direct
               function-pointer cast of the GetProcAddress
               result. An intermediate void pointer cast
               on AmxLoad only gives its result a distinct
               conversion node from AmxUnload, perturbing
               allocator coloring of the preceding reload
               toward the Supports-like edx seat, letting
               AmxUnload fall to eax. Confirm: 4 diff
               bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size
               stays 360. Refute: seats unchanged or size
               moves. Same call/store/order. */
            /* B20R92: AmxLoad hModule reload cast through
               DWORD, AmxUnload reload left direct (exact
               360; Amx hModule reload seats orig edx/eax
               0x46a69e/0x46a6ab vs obj eax/ecx through
               R91 void pointer result cast). Orig reload
               seats differ per resolution: Unload ecx,
               Supports edx, AmxLoad edx, AmxUnload eax,
               ProcessTick ecx, each result stored straight
               from eax. Captures, hModule temps and
               aliases (plain and volatile, shared and
               per-call), register hint, chain order,
               volatile result stores and the R91 result
               conversion R72-R91 all fold or stay inert;
               every reload itself has always been a plain
               pointer load of [esi]. Casting only the
               AmxLoad reload value through DWORD gives
               that reload a distinct integer conversion
               node in the allocator graph, perturbing its
               coloring toward the Supports-like edx seat
               and letting AmxUnload fall to eax. Confirm:
               4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear,
               size stays 360. Refute: seats unchanged or
               size moves. Same call/store/order. */
            /* B20R94: both volatile pointer aliases born
               before the AmxLoad resolution (exact 360;
               Amx reload seats orig edx/eax at
               0x46a69e/0x46a6ab vs obj eax/ecx through
               R93 per-call pointer aliases). R82
               pre-declared capture locals, which fold;
               a pointer alias is a real named value, so
               phAmxUnloadModule live across the AmxLoad
               call edi is a second allocator claimant
               during the first reload, reseating it
               toward edx and letting AmxUnload fall to
               eax as orig. Confirm: 4 diff bytes
               +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays
               360. Refute: seats unchanged or an address
               materialises (size moves). Same calls. */
            /* B20R105: see alias-drop note above. */ /* B20R101: see swapped-order note on first alias above */ /* B20R99: const AmxUnload alias too, both aliases register+const (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx through R98 const on AmxLoad alias only; symmetric const never tried, cf. R95->R97 register symmetry). Asymmetric const claimant left second reload ecx; symmetric const aliases carry no homing-store obligation and should reseat reload pair edx/eax. Same calls/stores/order. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360; refute: seats unchanged or address materialises. */ /* B20R97: register hint on AmxUnload pointer alias too, both aliases register (exact 360; plain direct Amx stores R96, register AmxLoad alias only R95, both aliases early R94, per-call aliases, reference alias, volatile/cast result stores tried, symmetric register aliases never tried). Orig Amx reloads seat edx then eax: mov edx,[esi] 0x46a69e push edx call edi store [esi+0x18], mov eax,[esi] 0x46a6ab push eax call edi store [esi+0x1c], while esi=pPluginData, edi=GetProcAddress, ebp=this live; obj seats eax/ecx. Asymmetric register claimant on first alias alone left second reload ecx; symmetric register claimants born before both calls reseat reload pair edx/eax as orig. Same calls/stores/order, frame/EH none. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360; refute: seats unchanged or address materialises. */
            /* B20R96: plain direct Amx result stores
               through the pointer aliases, volatile
               result stores (R90) and void-pointer
               result cast (R91) dropped (exact 360;
               Amx reload seats orig edx/eax at
               0x46a69e/0x46a6ab vs obj eax/ecx through
               R95 register hint on the AmxLoad alias).
               Orig stores are plain mov [esi+0x18],eax
               at 0x46a6a8 / mov [esi+0x1c],eax at
               0x46a6b5, identical in form to the
               Unload/Supports/ProcessTick direct
               assigns whose reloads seat ecx/edx/ecx.
               R90 volatile stores and R91 cast were
               added before the pointer aliases existed
               (R93) and have ridden along since; plain
               stores were last tried through the R86
               reference alias (R87), never through
               pointer aliases with both born early
               (R94) + register hint (R95). The volatile
               store makes each eax result an observable
               live range ending at the store, an extra
               allocator claimant upstream of the next
               reload; plain stores restore the orig
               claimant graph. Aliases, register hint,
               calls and order unchanged; frame/EH
               none. Confirm: 4 diff bytes
               +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays
               360. Refute: seats unchanged. */
            /* B20R110: Amx stores via function-pointer array index [6]/[7] instead of member access (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru R109 Load-fail goto/R105 alias-drop/R96 plain member stores; destination index form never tried, hModule-alias/cast/volatile-store axes were source-side). Orig stores mov [esi+0x18],eax / mov [esi+0x1c],eax; index addressing gives the store DAG a scaled-offset node distinct from member-offset, reseating preceding hModule reloads edx then eax. Same calls/order/values. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360; refute: seats unchanged or size moves. */
            /* B20R112: Amx hModule source via index form [0] instead of member hModule (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx through R111 index-form destination stores upstream and R72-R110 capture/temp/alias/cast/goto axes; source load always member form). Scaled-index addressing gives each reload load a distinct DAG node from member-offset, reseating reloads edx then eax as orig, stores mov [esi+0x18/0x1c],eax unchanged. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360; refute: seats unchanged or size moves. Same calls/order/values. */
            /* B20R126: templated out-param helper on
               AmxLoad only, AmxUnload direct index-form
               [7] (exact 360; Amx reload seats orig
               edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx
               thru R124 helper-on-AmxUnload-only and
               R123 both-sites templated out-param;
               AmxLoad-only helper R118 was return-by-
               value per-name pointer-param, never the
               templated out-reference form). Last cell
               of the asymmetry pair: out-ref destination
               claimant born before the first call only,
               second site plain direct assign seating
               eax as orig. Confirm: 4 diff bytes
               +0xcf/+0xd5/+0xdc/+0xe2 clear, size 360;
               refute: seats unchanged or size moves.
               Same calls/names/order/stores. */
            ((AmxLoad_t *)pPluginData)[6] = /* R142: direct GetProcAddress for AmxLoad, last helper site dropped (orig all six resolutions direct call edi, edi=IAT live across else arms 0x46a62b-0x46a6d9, AmxLoad reload mov edx,[esi] 0x46a69e store [esi+0x18],eax; helper forms r118-r138 inert, direct last tried pre-r139 member-compare/r140 homed-local/r141 direct tick). Confirm Amx seats edx/eax and/or size toward 360 imm NULL stores no ebx; refute seats/size unchanged. Same call/name/order/store; unused template not instantiated. */
                (AmxLoad_t)GetProcAddress(((HMODULE *)pPluginData)[0], "AmxLoad"); /* R138: AmxLoad helper out-ref destination via index [6], AmxUnload/ProcessTick untouched (exact 360, 4 diff bytes; helper out-arg member-form in every dose r118-r128, index form only on direct-assign stores r110). Orig mov edx,[esi]/push "AmxLoad"/push edx/call edi/mov [esi+0x18],eax: scaled-index destination claimant may reseat first reload edx. Confirm 4 diff bytes clear size 360; refute seats unchanged or lea/size moves. */
            ((AmxUnload_t *)pPluginData)[7] = /* R147: AmxUnload index-form [7]/source [0], completing the other five resolutions (obj 349 vs orig 360; sole member-form site since R132, index form last in exact-360 era pre-R140 homed-local/R145 capture/R146 plain-this). Orig mov eax,[esi] 0x46a6ab reload, store [esi+0x1c],eax. Confirm size toward 360, Amx reloads edx/eax; refute inert 349. Same call/name/order/store offset. */
                (AmxUnload_t)GetProcAddress(((HMODULE *)pPluginData)[0], "AmxUnload"); /* R132 */
        }
        goto amx_done;
    amx_null:
        {
            /* B20R54: volatile else-arm NULL stores. Orig
               0x46a6ba/0x46a6c1/0x46a6e0: imm mov dword
               [esi+0x18/0x1c/0x14],0 (7B each), no ebx
               zero register anywhere (pushes ecx/ebp/esi,
               edi only after LoadLibrary success). Plain
               member NULL stores (R44+) let VC keep a
               callee-saved zero register for 3B reg stores,
               saving ~12B vs orig -- matching the remaining
               346 vs 360 gap if ctor stores now emit.
               Volatile stores cannot be merged into a zero-
               register sequence and emit the imm form. */
            *(AmxLoad_t volatile *)&pPluginData->AmxLoad = NULL;
            *(AmxUnload_t volatile *)&pPluginData->AmxUnload = NULL;
        }
    amx_done:
        /* B20R106: ProcessTick branch inverted-guard goto extraction, nested if/else dropped (exact 360; Amx reload orig edx/eax vs obj eax/ecx through R105 alias-drop/R104 version goto/R103 Amx goto). Orig test [esi+4],0x20000/jz else imm store, GetProcAddress arm falls through, jmp over else. Goto dosed cleanup/Amx/version, never this last nested if/else; completing orig jump layout changes CFG/allocator graph for Amx reload pair, calls/stores/order identical. Confirm: 4 diff bytes clear size 360; refute: seats unchanged or layout/size moves) */
        if (!(SUPPORTS_PROCESS_TICK & /* B20R161: operand-first ProcessTick flag test, constant LHS (obj 355 vs orig 360; index form since R135, operand order at this test never dosed, completes the Amx flag commute R156; grouped const address-of claimant B20R160 inert). Orig test dword ptr [esi+4],0x20000 0x46a6c8, jz imm NULL store 0x46a6e0, third hModule reload mov ecx,[esi] 0x46a6d1, Amx reloads edx and eax 0x46a69e and 0x46a6ab. Constant-first spelling renumbers the flag-test node ahead of the reload rotation. Confirm size toward 360 with home store before LoadLibrary, lea push_back arg and Amx reloads edx then eax; refute inert 355 or layout moves. Same value, branch and order, semantics and mangling unchanged. */ /* R135: ProcessTick flag test via index [1], completing Amx flag index form R115 (tick hModule source index R113, tick flag test member-form in every dose); orig test dword [esi+4],0x20000 0x46a6c8 then third reload mov ecx,[esi] 0x46a6d1, Amx reloads edx/eax 0x46a69e/0x46a6ab; confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360, refute seats unchanged/size moves. */
              ((DWORD *)pPluginData)[1])) {
            goto tick_null;
        }
        /* B20R128: ProcessTick resolution through the templated out-param helper, Amx pair unchanged (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru helper forms R118-R127 on Amx sites only, ProcessTick always direct index form since R113). Orig tick reload mov ecx,[esi] 0x46a6d1 is the third reload rotation; an out-reference destination claimant at this site changes the whole-function allocator graph and may reseat the Amx pair edx then eax. Confirm: 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear, size stays 360. Refute: seats unchanged or size moves. Same call, name, order and store. */
        ((ProcessTick_t *)pPluginData)[5] = /* R141: direct GetProcAddress for ProcessTick, templated helper dropped at this site (obj 349 vs orig 360; helper since R128, direct last pre-R128, never with R139 member-compare + R140 homed-local). Orig edi=GetProcAddress IAT live across both else arms, ProcessTick resolved last call edi 0x46a6d9, else NULL stores imm mov [esi+0x18/0x1c/0x14],0 7B each, no ebx. Helper form lets edi hoist die at AmxUnload, freeing a callee-saved zero for the volatile NULL stores (~11B = the gap). Confirm ~360 imm stores no ebx; refute size unchanged or past 360. Same call/order/store. */
            (ProcessTick_t)GetProcAddress(((HMODULE *)pPluginData)[0], "ProcessTick");
        goto tick_done;
    tick_null:
        *(ProcessTick_t volatile *)&pPluginData->ProcessTick = NULL; /* B20R54: imm mov [esi+0x14],0 as orig */
    tick_done:
        ;
        /* R148: Load-fail arm duplicates only the
           FreeLibrary call, sharing delete/return tail
           (obj 349 vs orig 360; R109 shared-cleanup goto
           and pre-R109 fully duplicated cleanup both
           tried, this intermediate never). Orig has two
           hModule push sites feeding one FreeLibrary
           call: Load-fail mov edx,[esi]/push edx/jmp
           0x46a6ef-0x46a720 bypassing conform/version
           mov ecx,[esi]/push ecx 0x46a71d. A source-level
           second FreeLibrary site with shared delete tail
           may tail-merge into exactly that two-push/
           one-call shape (+~8B toward 360). Confirm size
           grows toward 360 with edx push at Load-fail;
           refute inert 349 (merged to single push) or
           duplicated call grows past 360. Same calls/order. */
        if (!pPluginData->Load(m_pPluginData)) { /* R137: Load arg via self137, see decl. */ /* B20R109: Load-fail goto shared cleanup, duplicated FreeLibrary/delete/return dropped (exact 360; Amx reload seats orig edx/eax 0x46a69e/0x46a6ab vs obj eax/ecx thru R108 split guard/R107 inverted/R106 tick goto). Orig test al/jnz 0x46a6eb-ed, failure jmp 0x46a720 shared tail bypassing conform log. Confirm 4 diff bytes +0xcf/+0xd5/+0xdc/+0xe2 clear size 360; refute seats unchanged/layout moves. */
            FreeLibrary(pPluginData->hModule);
            goto delete_plugin;
        }
        m_Plugins.push_back(*ppPluginData0046A5D0); /* R140: homed-local push_back, cast-temp dropped. Orig: push ecx entry / mov [esp+0xc],esi home store BEFORE LoadLibrary (0x46a609) / lea eax,[esp+0xc] push_back arg (0x46a6f4) -- pPluginData is a plain local with a pushed-ecx home slot, passed by const-ref. Source has carried a cast (rvalue temp copy) since R47 and a register hint since R134; neither was ever combined with the R126/R128 helper + R137 self137 shape, and the register hint denies the home slot orig shows. Notes r139 CI: obj 340->349 vs orig 360, contradicting the exact-360/4-diff-byte premise in R72-R139 comments; missing home traffic (push ecx + mov home + pop ecx x3 exits) is ~8-11B. Confirm: obj 349->~360 with home store before LoadLibrary and lea [esp+0xc] at push_back, or (if exact-360 premise was right) 4 Amx seat bytes +0xcf/+0xd5/+0xdc/+0xe2 clear at size 360. Refute: size/seats unchanged (home already materialised via temp), or growth past 360. Same call/order/value. */
        return TRUE;
    }
    goto cleanup_plugin;
conform_plugin:
    logprintf("  Plugin does not conform to architecture.");
cleanup_plugin:
    FreeLibrary(pPluginData->hModule);
delete_plugin:
    delete pPluginData;
    return FALSE;
}
