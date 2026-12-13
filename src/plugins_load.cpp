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
BOOL CPlugins::LoadPlugin(const char *szPluginPath)
{
    // B19R8: genuine nested if/else throughout, direct
    // GetProcAddress calls, volatile flag tests only
    // (obj 340 vs orig 360; R7 pfnGetProcAddress local
    // + plain flags inert/regressed from R5's 343, R6
    // combined guard + goto cleanup + volatile NULL
    // stores 340, R2 plain positive nesting 345).
    // Orig layout is the nested-else shape: version
    // cmp/jle to the AmxLoad block with the unsupported
    // log fallthrough then jmp cleanup; conform log at
    // the tail falling into FreeLibrary+delete cleanup;
    // Load-fail mov edx,[esi]/push/jmp into the shared
    // FreeLibrary suffix; imm NULL stores, no ebx zero
    // register, edi = GetProcAddress IAT cached by the
    // compiler itself (explicit local R7 did not seat
    // it and cost bytes).  The goto-cleanup form keeps
    // a zero use alive on the conform/version paths;
    // nested else arms let each failure fall through
    // to one cleanup with no goto edges, so the ctor
    // zero dies in ecx and the three NULL stores go
    // imm (+4 each).  Flag reads: version check plain
    // (orig and eax,0xffff/cmp on the Supports return),
    // log arg + AmxLoad/ProcessTick tests volatile
    // (orig mov eax,[esi+4] reload, test dword
    // [esi+4],0x10000/0x20000 in memory).  hModule
    // volatile reloads kept (R3: orig reloads [esi]
    // at every GetProcAddress/FreeLibrary site).
    // B19R9: volatile imm NULL stores in the else arms +
    // signed version compare (R8 nested-else obj 340 vs
    // orig 360: ebx=xor-zero register kept for the three
    // NULL stores and cmp ebx tests, push/pop ebx, and
    // version cmp unsigned jbe; orig no ebx, test ecx/
    // test eax, imm mov [esi+0x18],0 stores, signed jle).
    // Volatile stores cannot use the zero register, so
    // ebx should die entirely: -push/pop/xor, imm stores
    // +4 each, tests shrink.  Predict +20 toward orig.
    /* B20R18: register path alias born BEFORE the new,
       live across the PluginData_s ctor zeroing and
       used for LoadLibraryA (obj 351 vs orig 360;
       pEarly born after the ctor B20R17 gained +6 but
       the ebx xor-zero register is still kept for the
       three NULL stores: imm stores would be +4 each
       = +12, minus push/pop/xor ebx = net +9, exactly
       the deficit). Every prior claimant (ppData,
       pData, pEarly) was born after the ctor zero was
       already seated in ebx; a register value live
       across the new itself contests that seat during
       the phase where the zero is allocated, so the
       ctor zero should die in ecx as orig and the
       NULL stores go imm. A register hint on the
       szPluginPath parameter was inert in the old TU;
       a named alias spanning the new is untried. */
    register const char *path = szPluginPath;
    /* B20R20: ppData hoisted to BEFORE the new, live
       across the ctor zeroing, the GetProcAddress
       trio and the Supports call, used at the Load
       call (obj 351 vs orig 360; ppData born inside
       the else arm B20R11F was inert because the ebx
       xor-zero seat was already taken by then, while
       the pEarly/path pre-new claimants R17/R18
       gained +6).  A second value live across the
       new itself contests ebx during the phase where
       the ctor zero is allocated, so the zero should
       die in ecx as orig and the three NULL stores
       go imm mov [esi+0x18],0 (+4 each, minus
       push/pop/xor ebx = net +9, exactly the
       deficit).  ppData == m_pPluginData decayed,
       exact; the else-arm declaration is removed. */
    register void **ppData = m_pPluginData;
    /* B20R23: uninitialized register alias pFirst
       declared BEFORE the new, assigned right after
       it and used for the hModule store/test/delete
       (obj 348 vs orig 360, need +12 = imm NULL
       stores with ebx xor-zero gone).  Every prior
       claimant was born initialized at/after its
       value existed: path/ppData initialized before
       the new (R18/R20, +6), pEarly born after the
       early return (R17), pData inside the else arm
       (R15), plain load/supports locals (R22,
       regressed).  A register local whose declaration
       precedes the new but whose assignment follows
       it is a distinct allocator shape: its seat is
       claimed in declaration order alongside path/
       ppData before the ctor zero is seated, yet it
       is live across LoadLibraryA and the early
       delete, contesting ebx during ctor zeroing so
       the zero dies in ecx and the three NULL
       stores go imm mov [esi+0x18],0.  pFirst ==
       pPluginData exactly; semantics identical. */
    register PluginData_s *pFirst;
    /* B20R25: register-qualify pPluginData itself
       (obj 348 vs orig 360, -12 = imm NULL stores
       with the ebx xor-zero register gone).  Every
       alias claimant is already register-qualified
       (path/ppData/pFirst/pEarly/pData/pfn) yet ebx
       stays seated for the ctor zero and the three
       NULL stores; the one pointer never register-
       qualified in this TU/layout is pPluginData
       (a hint on it was inert only in the old TU,
       before all claimants existed).  Claiming its
       callee-saved seat at the declaration, in the
       same allocation phase as the ctor zeroing,
       contests ebx alongside ppData so the zero
       should die in ecx as orig and the NULL stores
       go imm mov [esi+0x18],0 (+4 each, minus
       push/pop/xor ebx = net +9..+12).  Semantics
       identical. */
    register PluginData_s *pPluginData = new PluginData_s();
    pFirst = pPluginData;
    /* B20R28: named register hModule local for the
       LoadLibraryA result, stored then tested through
       the local (obj 348 vs orig 360, -12 = imm NULL
       stores with the ebx xor-zero register gone).
       Every prior claimant was a data/function pointer
       alias (path/ppData/pFirst/pEarly/pData/pfn) or a
       load/supports test local; the hModule value was
       always stored and re-read through the member, so
       its test reloaded [esi] and kept a zero use alive
       for cmp against ebx. A register local born at
       the LoadLibraryA call and live across the store,
       test and early delete contests the callee-saved
       seat during the phase right after ctor zeroing,
       removes that member-reload zero use, and should
       let the ctor zero die in ecx as orig so the
       three NULL stores go imm mov [esi+0x18],0
       (+4 each). Same value stored/tested; semantics
       identical. */
    register HMODULE hModule = LoadLibraryA(path);
    pFirst->hModule = hModule;
    if (!hModule) {
        delete pFirst;
        return FALSE;
    }

    // B19R10: named Load/Supports locals, tests and
    // the Supports call through the locals (R9
    // volatile NULL stores + signed compare: obj
    // 340 vs orig 360, ebx xor-zero register KEPT --
    // ctor zeroing via ebx, cmp [esi+8],ebx /
    // cmp eax,ebx tests, volatile NULL stores still
    // mov [esi+0x18],ebx, push/pop ebx; orig no ebx,
    // ctor zero dies in ecx, mov ecx,[esi+8] /
    // test ecx / test eax / call eax, imm NULL
    // stores).  Volatile stores alone cannot kill
    // ebx while the NULL tests still need a zero;
    // register tests on named locals remove that
    // last zero use, so the ctor zero should die
    // in ecx, ebx push/pop/xor vanish, and the
    // three volatile NULL stores go imm (+4 each).
    // Supports local retained in eax for test/call
    // as orig; Load local is the ecx test.  Predict
    // +9..+20 toward orig 360 (near jumps may also
    // shorten once ebx leaves the layout).
    // B20R6: de-localized Load/Supports -- direct
    // member assigns/tests/calls (obj 353 vs orig
    // 360; named locals forced sub esp,8 stack
    // slots, ebp=xor-zero register with this spilled
    // to [esp+0xc], ebx holding Load, cmp reg,ebp
    // tests).  Orig: push ecx spill slot, ebp=this,
    // ctor zero dies in ecx via edx, mov ecx,[esi+8]
    // / test ecx / test eax (Supports retained in
    // eax from GetProcAddress) / call eax, and Load
    // called through the member call [esi+8] with
    // push ebp.  No stack locals should restore
    // that frame and register allocation; volatile
    // NULL stores / flag tests / hModule reloads
    // and the duplicated FreeLibrary entry kept.
    /* B20R17: register alias pEarly born BEFORE the
       GetProcAddress trio and used as the base for all
       three member stores (obj 345 vs orig 360; ppData
       claimant in the else arm R11F, pData alias born
       inside the else arm R15, void* NULL stores R16,
       plain/volatile stores all inert with ebx xor-zero
       kept).  An alias live across the three
       GetProcAddress calls claims a callee-saved register
       during the phase where the ctor zero is seated, so
       the zero should lose its ebx home, die in ecx as
       orig, and the three NULL stores go imm
       mov [esi+0x18],0 (+4 each).  pEarly == pPluginData,
       semantics identical. */
    register PluginData_s *pEarly = pPluginData;
    /* B20R24: register-qualified GetProcAddress
       function-pointer local for the trio (obj 348
       vs orig 360, -12 = imm NULL stores with the
       ebx xor-zero register gone). Orig caches the
       GetProcAddress IAT pointer in edi itself and
       has no ebx; every prior claimant was a data
       pointer (path/ppData/pFirst/pEarly/pData) or
       load/supports locals, and the plain pfn local
       (B19R7) was inert/regressed at the 343 base
       before those claimants existed and never
       register-qualified. A register pfn live across
       the trio claims edi exactly as orig's IAT
       cache, leaving the ctor zero no callee-saved
       home (ebx contested by ppData), so it should
       die in ecx and the three NULL stores go imm
       mov [esi+0x18],0 (+4 each). Semantics
       identical: pfn is GetProcAddress itself. */
    register FARPROC (__stdcall *pfnGetProcAddress)(HMODULE, LPCSTR) =
        GetProcAddress;
    /* B20R30: named result locals for the GetProcAddress
       trio, stored after each call (obj 348 vs orig 360,
       -12 = imm NULL stores with ebx xor-zero gone).
       Every prior dose kept the trio as direct member
       assigns (only the pfn callee was localized R24,
       and Load/Supports test locals R21/R22/R27 were
       born after the trio from member reloads). Named
       result values live across each store reseat
       allocation during the trio phase -- supportsFn
       retained in eax for the test/call as orig
       (test eax / call eax), loadFn/unloadFn dying at
       their stores -- contesting the callee-saved seat
       the ctor zero holds in ebx, so the zero should
       die in ecx and the three NULL stores go imm
       mov [esi+0x18],0 (+4 each). Same calls, order,
       values and stores; semantics identical. */
    Load_t loadFn = (Load_t)pfnGetProcAddress(pEarly->hModule, "Load");
    pEarly->Load = loadFn;
    Unload_t unloadFn = (Unload_t)pfnGetProcAddress(pEarly->hModule, "Unload");
    pEarly->Unload = unloadFn;
    Supports_t supportsFn = (Supports_t)pfnGetProcAddress(pEarly->hModule, "Supports");
    pEarly->Supports = supportsFn;

    // B20R10F: positive nesting restored (negative
    // guard B20R10 regressed 345 -> 340) plus the
    // fresh axis: ALL volatile adornments stripped
    // -- plain hModule reads, plain dwSupportFlags
    // log-arg/AmxLoad/ProcessTick tests, plain NULL
    // stores.  Never tried in this combination
    // (R2 plain kept volatile flags, no dup cleanup;
    // R6 de-localized kept every volatile).  Orig
    // reloads are all natural plain-read shapes:
    // hModule reloads after each GetProcAddress
    // call, flag tests in memory because eax holds
    // the masked version / is call-clobbered, log
    // arg reloads [esi+4].  The volatile NULL stores
    // are the suspected ebx zero-register demand
    // (mov [esi+0x18],ebx); plain stores should go
    // imm (+4 each), push/pop/xor ebx die, ctor zero
    // dies in ecx as orig.  Predict +8..+15 from 345
    // toward 360; risk plain flag test becomes
    // test eax,imm or hModule CSEs into a register.
    // B20R12: de-localized Load/Supports test, direct
    // member reads (obj 345 vs orig 360; load/supports
    // locals kept through B20R10F plain-store stripping
    // and B20R11F register ppData, both inert at 345).
    // De-localized tests were only ever paired with the
    // volatile adornments (B20R6 obj 353, volatile NULL
    // stores mov [esi+0x18],ebx); plain stores were only
    // paired with the locals.  Orig tests the members in
    // place -- mov ecx,[esi+8] / test ecx / test eax with
    // Supports retained in eax from GetProcAddress -- so
    // dropping the locals should restore that allocation
    // (ebp=this, esi=pPluginData, edi=IAT, ppData claiming
    // ebx) and let the plain NULL stores go imm
    // mov [esi+0x18],0 (+4 each) with no ebx zero register.
    /* B20R21: register-qualified Load/Supports test
       locals (obj 351 vs orig 360, -9 = imm NULL
       stores +12 minus push/pop/xor ebx). Plain
       named locals B19R10 DID kill the ebx xor-zero
       register but cost sub esp,8 stack slots;
       de-localizing (B20R6/R12) restored the frame
       and the ebx zero with it, and every claimant
       since (pEarly/path/ppData/pData) left ebx
       seated. Register locals were never tried:
       load/supports test as test reg,reg (no zero
       operand anywhere), supports retained in eax
       for call eax as orig, load dies at the test
       (member call [esi+8] kept below), so no stack
       slots and the ctor zero should die in ecx,
       NULL stores go imm mov [esi+0x18],0. */
    /* B20R22: plain (non-register) Load/Supports
       test locals (obj 348 vs orig 360, need +12 =
       imm NULL stores +12 with ebx zero register
       gone).  Register locals (B20R21) regressed
       351 -> 348, keeping ebx seated; plain locals
       (B19R10) DID kill ebx but cost sub esp,8 --
       that was before the path/ppData/pEarly
       pre-new register claimants existed to absorb
       the frame.  Plain locals plus those claimants
       is the untried combination: test reg,reg
       removes the last zero use, ctor zero dies in
       ecx, NULL stores go imm mov [esi+0x18],0.
       Semantics identical. */
    /* B20R27: hybrid test shape -- de-localize only
       Load, keep the Supports local (obj 348 vs orig
       360, -12 = imm NULL stores with ebx xor-zero
       gone). Both-local and both-de-localized forms
       were tried; the hybrid was not. Orig tests Load
       in place (mov ecx,[esi+8] / test ecx) with
       Supports retained in eax (test eax / call eax).
       Removing the load claimant while keeping
       supports in eax reseats allocation so the ctor
       zero should die in ecx and the three NULL
       stores go imm mov [esi+0x18],0 (+4 each).
       Same reads/values; no intervening side effect. */
    Supports_t supports = pPluginData->Supports;
    if (pPluginData->Load && supports) {
        // B20R3: named flags local for the supports()
        // return (B20R2 plain log-arg read inert, obj
        // 361 vs orig 360, need -1). Holding the return
        // in a local across the member store lets the
        // version test and log arg reuse eax instead of
        // reloading [esi+4]; expected -1..-3 toward 360.
        // Volatile AmxLoad/ProcessTick tests kept.
        // B20R5: direct member assign/test/log, flags
        // and version locals dropped (version local
        // B20R4 inert, obj 361 vs orig 360). Orig:
        // call eax / mov [esi+4],eax / and eax,0xffff
        // / cmp eax,0x220 / jle / mov eax,[esi+4] /
        // and eax,0xffff / push eax -- the log arg
        // reloads and re-masks the member. The named
        // locals keep two extra values live across
        // the branch (register pressure the orig
        // does not have); the direct form frees that
        // pressure and emits the orig reload shape.
        pPluginData->dwSupportFlags = supports(); // B20R6: call eax retained
        // B20R4: named version local (flags local
        // B20R3, obj 361 vs orig 360, need -1).
        // Masking once into version lets test and
        // log arg share the masked eax instead of
        // a second AND; expected -1..-5.
        if ((int)(pPluginData->dwSupportFlags &
                  SUPPORTS_VERSION_MASK) > 0x220) { // B20R5 signed, orig jle
            // B20R2: plain flag read for the version
            // log arg (load-local call B19R14: 362 ->
            // 361 vs orig 360, need -1). The volatile
            // reload is the last bounded trim: the
            // supports() return is still in eax here,
            // a plain read may reuse it instead of
            // mov eax,[esi+4]. Volatile tests for
            // AmxLoad/ProcessTick below kept.
            // B20R6: volatile log-arg read -- orig
            // reloads mov eax,[esi+4] / and eax,0xffff
            // / push eax instead of reusing the masked
            // test value in eax (+8 toward orig 360).
            logprintf("  Unsupported version - This plugin requires version %x.",
                      pPluginData->dwSupportFlags &
                          SUPPORTS_VERSION_MASK);
        } else {
            // B20R11F: register ppData local live across the
            // AmxLoad/ProcessTick arms to the Load call (obj
            // 345 vs orig 360; ebx xor-zero register kept for
            // the three NULL stores, orig imm mov [esi+0x18],0
            // stores, no ebx, push ebp for Load).  A named
            // register value live across the GetProcAddress
            // calls claims ebx (ebp=this, esi=pPluginData,
            // edi=GetProcAddress IAT), so the zero has no
            // callee-saved home and the NULL stores go imm
            // (+4 each); push ebx for Load matches push ebp
            // size.  ppData == m_pPluginData decayed, exact.
            /* B20R15: second register claimant in the
             * else arm -- a register alias pData for
             * pPluginData used at every AmxLoad/
             * ProcessTick site below (obj 345 vs orig
             * 360; ppData alone B20R11F, volatile/plain
             * stores, de-localized tests B20R12 all inert
             * with the ebx xor-zero register kept for
             * the NULL stores).  ppData claims one
             * callee-saved register; pData live across
             * the three GetProcAddress calls claims
             * another (edi, evicting the cached IAT
             * pointer or the zero), so the ctor zero
             * should die in ecx and the three NULL
             * stores go imm mov [esi+0x18],0 (+4 each)
             * as orig, with IAT reloads making up the
             * rest of the +15.  A register hint on
             * pPluginData itself was inert in the old
             * TU; an alias born inside the else arm,
             * after the Supports call, is untried. */
            /* B20R26: volatile-qualify the pData
               pointee (obj 348 vs orig 360, -12 =
               imm NULL stores with ebx xor-zero
               gone). Prior volatile axes were
               isolated: volatile NULL stores alone
               (B19R9, before any claimant), volatile
               flag tests alone (B19R8), then ALL
               volatile stripped (B20R10F) and plain
               typed stores kept through every
               claimant round since (path/ppData/
               pFirst/pEarly/pfn/register pPluginData
               all inert, ebx stays seated). A
               volatile pointee was never tried: it
               makes the AmxLoad/ProcessTick flag
               tests memory tests (orig test dword
               [esi+4],0x10000/0x20000), the hModule
               reads reload per GetProcAddress (orig
               shape), and the three NULL stores
               volatile stores that cannot be CSEd
               through the ebx zero register -- with
               ebx now contested by the pre-new
               claimants, the zero should die in ecx
               and the stores go imm mov [esi+0x18],0
               (+4 each). Same values/semantics. */
            register volatile PluginData_s *pData = pPluginData;
            /* B20R19: plain typed NULL stores in the
               else arms, now that the pEarly (R17,
               +6) and path (R18) register claimants
               contest ebx (obj 351 vs orig 360, -9;
               plain stores B20R10F were only tried
               before those claimants existed, and the
               void* alias stores R16 have been kept
               through every claimant round since).
               The cast-pointer store pattern is the
               suspected ebx xor-zero demand
               (mov [esi+0x18],ebx); natural typed
               stores with ebx contested should go imm
               mov [esi+0x18],0 (+4 each), push/pop/xor
               ebx die, ctor zero dies in ecx as orig.
               Predict +9 toward 360. */
            if (pData->dwSupportFlags &
                SUPPORTS_AMX_NATIVES) {
                pData->AmxLoad = (AmxLoad_t)GetProcAddress(pData->hModule, "AmxLoad");
                pData->AmxUnload = (AmxUnload_t)GetProcAddress(pData->hModule, "AmxUnload");
            } else {
                /* B20R29: byte-fill (memset) NULL stores
                   for the three optional entry points
                   (obj 348 vs orig 360, -12 = imm NULL
                   stores with the ebx xor-zero register
                   gone). Every prior store form was a
                   typed pointer assignment (plain,
                   volatile, void*-cast, through plain/
                   register/volatile pData R9-R28), all
                   emitted as mov [esi+off],ebx keeping
                   the ctor zero seated in ebx. A 4-byte
                   memset is a different access-path/
                   field-width shape: VC7.1 expands a
                   small constant memset inline as imm
                   stores mov dword [esi+off],0, which
                   cannot consume the zero register, so
                   ebx should die, push/pop/xor ebx
                   vanish and the ctor zero die in ecx
                   as orig. Same bytes zeroed, semantics
                   identical; string.h already included. */
                memset((void *)&pData->AmxLoad, 0,
                       sizeof(pData->AmxLoad));
                memset((void *)&pData->AmxUnload, 0,
                       sizeof(pData->AmxUnload));
            }

            if (pData->dwSupportFlags &
                SUPPORTS_PROCESS_TICK) {
                pData->ProcessTick = (ProcessTick_t)GetProcAddress(pData->hModule, "ProcessTick");
            } else {
                memset((void *)&pData->ProcessTick, 0,
                       sizeof(pData->ProcessTick));
            }

            // B19R11: duplicated Load-fail cleanup tail
            // (R10 named Load/Supports locals: obj 354
            // vs orig 360, ebx zero register gone).
            // Orig layout has TWO hModule reload+push
            // cleanup entries: Load-fail inline after
            // test al/jne success (mov edx,[esi] /
            // push edx / jmp into the FreeLibrary
            // call), and version-fail/conform sharing
            // the tail entry (mov ecx,[esi] / push
            // ecx / call FreeLibrary).  Our single
            // shared cleanup after the outer if lets
            // all three failures cross-jump to one
            // reload+push, ~5 bytes short.  Duplicating
            // the full cleanup in the Load else arm
            // should cross-jump only from the
            // FreeLibrary call onward, leaving the
            // separate mov/push/jmp entry as orig.
            // Expect +5..+6 toward 360; risk the
            // compiler merges both entries fully
            // (inert) or picks ecx for the reload.
            // B19R12: half-dose of the R11 duplicated
            // cleanup (R11 full duplication: obj 362
            // vs orig 360, +8 over R10's 354 -- the
            // duplicated mov/push/FreeLibrary-call
            // entry overshot the +5/+6 orig entry
            // mov edx,[esi]/push edx/jmp-to-call).
            // Now only the FreeLibrary call is
            // duplicated in the Load else arm; the
            // delete/return suffix is shared via an
            // explicit goto label after the tail
            // FreeLibrary, so cross-jump merging of
            // the suffix is forced at the label
            // instead of relying on identical-suffix
            // detection across the conform block.
            // Expect -2 toward 360; risk inert if
            // R11 already merged the suffix fully
            // (then the +2 lives elsewhere, e.g. the
            // reload register or a near jump).
            // B19R14: call through the load local (R12
            // half-dose cleanup inert, obj 362 vs orig
            // 360; R11 full dup also 362, R10 shared
            // 354). The member call reloads [esi+8]
            // (3 bytes) where the local already rides
            // a register from the test; expect -2..-3
            // toward 360. Risk orig reloads the member
            // (then size matches, bytes differ there).
            if (pPluginData->Load(ppData)) { // B20R6: call [esi+8]
                m_Plugins.push_back(pPluginData);
                return TRUE;
            } else {
                // B20R10F: duplicated FreeLibrary entry
                // restored with the positive layout
                // (orig Load-fail mov edx,[esi]/push
                // edx/jmp into the FreeLibrary call).
                FreeLibrary(pPluginData->hModule);
                goto delete_plugin;
            }
        }
    } else {
        logprintf("  Plugin does not conform to architecture.");
    }
    FreeLibrary(pPluginData->hModule);
delete_plugin:
    delete pPluginData;
    return FALSE;
}
