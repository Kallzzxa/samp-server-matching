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
        PluginDataLocal0046A5D0()
        {
            hModule = NULL;
            dwSupportFlags = 0;
            Load = NULL;
            Unload = NULL;
            Supports = NULL;
            ProcessTick = NULL;
            AmxLoad = NULL;
            AmxUnload = NULL;
        }
    };
    PluginData_s *pPluginData =
        (PluginData_s *)new PluginDataLocal0046A5D0();
    if (!(pPluginData->hModule = LoadLibraryA(szPluginPath))) {
        delete pPluginData;
        return FALSE;
    }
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
    pPluginData->Load =
        (Load_t)GetProcAddress(pPluginData->hModule, "Load");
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
    HMODULE hUnloadModule =
        *(HMODULE volatile *)&pPluginData->hModule;
    pPluginData->Unload =
        (Unload_t)GetProcAddress(hUnloadModule, "Unload");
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
    HMODULE hSupportsModule =
        *(HMODULE volatile *)&pPluginData->hModule;
    Supports_t pfnSupports =
        (Supports_t)GetProcAddress(hSupportsModule, "Supports"); /* B20R41: mov edx,[esi] before push name */
    pPluginData->Supports = pfnSupports;
    if (pPluginData->Load && pfnSupports) {
        if ((int)((pPluginData->dwSupportFlags = pfnSupports()) &
                  SUPPORTS_VERSION_MASK) > 0x220) {
            logprintf("  Unsupported version - This plugin requires version %x.",
                      *(volatile DWORD *)&pPluginData->dwSupportFlags &
                          SUPPORTS_VERSION_MASK);
        } else {
            if (*(volatile DWORD *)&pPluginData->dwSupportFlags &
                SUPPORTS_AMX_NATIVES) {
                /* B20R41: orig mov edx,[esi] before push
                   "AmxLoad", then mov eax,[esi] before push
                   "AmxUnload" (load-first arg order). */
                HMODULE hAmxLoadModule =
                    *(HMODULE volatile *)&pPluginData->hModule;
                pPluginData->AmxLoad = (AmxLoad_t)GetProcAddress(hAmxLoadModule, "AmxLoad");
                HMODULE hAmxUnloadModule =
                    *(HMODULE volatile *)&pPluginData->hModule;
                pPluginData->AmxUnload = (AmxUnload_t)GetProcAddress(hAmxUnloadModule, "AmxUnload");
            } else {
                /* B20R36: memset-expansion imm0 stores
                   (orig mov [esi+0x18],0 / mov [esi+0x1c],0
                   / mov [esi+0x14],0, no ebx). Volatile
                   NULL stores let VC keep ebx=0 from the
                   ctor for all three else stores plus
                   cmp eax,ebx compares (obj 340 vs orig
                   360); memset imm0 expansion claims no
                   zero register, so the ctor zero dies in
                   ecx (orig xor ecx,ecx / mov edx,eax)
                   and compares become test/test. */
                memset(&pPluginData->AmxLoad, 0,
                       sizeof(pPluginData->AmxLoad));
                memset(&pPluginData->AmxUnload, 0,
                       sizeof(pPluginData->AmxUnload));
            }
            if (*(volatile DWORD *)&pPluginData->dwSupportFlags &
                SUPPORTS_PROCESS_TICK) {
                /* B20R41: orig mov ecx,[esi] before push
                   "ProcessTick"/push ecx/call edi. */
                HMODULE hTickModule =
                    *(HMODULE volatile *)&pPluginData->hModule;
                pPluginData->ProcessTick = (ProcessTick_t)GetProcAddress(hTickModule, "ProcessTick");
            } else {
                memset(&pPluginData->ProcessTick, 0,
                       sizeof(pPluginData->ProcessTick));
            }
            /* B20R42: orig Load test polarity: push ebp /
               call [esi+8] / test al,al / jnz success(+5),
               Load-fail entry is the fallthrough (mov
               edx,[esi] / push edx / jmp shared
               FreeLibrary), success push_back block
               out-of-line after it. Positive if laid
               success fallthrough and merged the cleanup
               entry (obj 341 vs orig 360). Negative guard
               mirrors orig jnz-to-success; duplicated
               cleanup below stays the fallthrough. */
            if (!pPluginData->Load(m_pPluginData)) {
                FreeLibrary(pPluginData->hModule);
                delete pPluginData;
                return FALSE;
            }
            m_Plugins.push_back(pPluginData);
            return TRUE;
            /* B20R36: Load-fail has its own cleanup block
               in orig (test al,al / jnz success /
               mov edx,[esi] / push edx / jmp shared
               FreeLibrary call), while version-fail and
               conform share the mov ecx,[esi] / push ecx
               cleanup entry. Falling through to the
               shared cleanup (obj je cleanup) merges the
               entry and loses 5 bytes; a duplicated
               cleanup here tail-merges from the
               FreeLibrary call onward as in orig. */
        }
    } else {
        logprintf("  Plugin does not conform to architecture.");
    }
    FreeLibrary(pPluginData->hModule);
    delete pPluginData;
    return FALSE;
}
