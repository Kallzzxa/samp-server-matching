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
    // B19R5: nested Load/Supports ifs with identical
    // conform-log tails (R4 exports local inert, obj
    // 343 vs orig 360, ebx zero register kept for the
    // else-arm NULL stores; orig pushes ecx/ebp/esi/
    // edi, no ebx, imm NULL stores, Supports retained
    // in eax for call eax, conform log at tail, shared
    // FreeLibrary+delete cleanup). The combined
    // if (Load && Supports) keeps a zero use alive on
    // the conform path; twin conform tails should
    // cross-jump (lever confirmed R3 0x40e7c0) to the
    // single orig tail, letting the ctor zero die in
    // ecx and the three NULL stores go imm (+4 each).
    // Exports local dropped (inert R4); Load called
    // with m_pPluginData directly.
    PluginData_s *pPluginData = new PluginData_s;
    pPluginData->hModule = LoadLibraryA(szPluginPath);
    if (!pPluginData->hModule) {
        delete pPluginData;
        return FALSE;
    }

    // B19R7: GetProcAddress cached in a local
    // function pointer (R6 combined guard +
    // volatile NULL stores regressed obj 343 ->
    // 340 vs orig 360). Orig push edi / mov
    // edi,[GetProcAddress IAT] once, then call
    // edi at all six sites, hModule reloaded
    // into ecx/edx/eax per site. An explicit
    // local gives edi that home and frees ebx
    // from any import/zero caching role, so the
    // NULL stores below can go imm as orig.
    typedef FARPROC (WINAPI *GetProcAddress_t)(HMODULE, LPCSTR);
    GetProcAddress_t pfnGetProcAddress = GetProcAddress;
    pPluginData->Load = (Load_t)pfnGetProcAddress(pPluginData->hModule, "Load");
    // B19R3: volatile hModule reloads at every
    // site after the first (orig reloads hModule
    // from [esi] for each GetProcAddress and
    // FreeLibrary; plain reads cache it in the
    // ebx zero/home register).
    pPluginData->Unload = (Unload_t)pfnGetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "Unload");
    pPluginData->Supports = (Supports_t)pfnGetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "Supports");

    // B19R6: combined Load && Supports guard with a
    // single conform-log tail and a single cleanup
    // label reached by goto from the version-fail
    // and Load-fail paths (R5 nested twin tails obj
    // 343 vs orig 360, ebx zero register kept: push
    // ebx / xor ebx / cmp eax,ebx / NULL stores via
    // ebx.  Orig has no ebx: xor ecx,ecx dies in
    // the ctor, test eax / mov ecx,[esi+8] / test
    // ecx / test eax / call eax, imm NULL stores
    // mov [esi+0x18],0 etc., version-fail jmp
    // straight to the shared mov ecx,[esi] cleanup,
    // Load-fail mov edx,[esi] / push / jmp into the
    // FreeLibrary call, conform log at the tail
    // falling into cleanup).  The volatile-cast
    // NULL stores below break the zero-register
    // profitability that kept ebx alive for the
    // three else arms; combined guard + one cleanup
    // label gives the cross-jump a single target
    // instead of the R5 preload-then-jmp version
    // tail.  Combined guard predated the volatile
    // NULL stores and goto cleanup (obj 343, ebx).
    if (pPluginData->Load && pPluginData->Supports) {
        pPluginData->dwSupportFlags = pPluginData->Supports();
        // B19R7: plain flag reads + plain NULL
        // stores (R6 volatile-cast NULL stores and
        // volatile flag reads regressed 343 -> 340;
        // combined guard + goto cleanup kept).
        // Orig and eax,0xffff / cmp eax,0x220 / jle
        // on the Supports return in eax, log arg
        // reloaded mov eax,[esi+4] / and, then test
        // dword [esi+4],0x10000 / 0x20000 in memory
        // and imm NULL stores mov [esi+0x18],0 etc.
        // Plain reads give the register and/cmp for
        // the version and the memory tests after
        // the intervening calls; with edi holding
        // GetProcAddress above, no ebx zero register
        // is profitable for the three NULL stores.
        if ((pPluginData->dwSupportFlags & SUPPORTS_VERSION_MASK) > 0x220) {
            logprintf("  Unsupported version - This plugin requires version %x.",
                      pPluginData->dwSupportFlags &
                          SUPPORTS_VERSION_MASK);
            goto cleanup46a5d0;
        }
        if (pPluginData->dwSupportFlags &
            SUPPORTS_AMX_NATIVES) {
            pPluginData->AmxLoad = (AmxLoad_t)pfnGetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "AmxLoad");
            pPluginData->AmxUnload = (AmxUnload_t)pfnGetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "AmxUnload");
        } else {
            pPluginData->AmxLoad = NULL;
            pPluginData->AmxUnload = NULL;
        }

        if (pPluginData->dwSupportFlags &
            SUPPORTS_PROCESS_TICK) {
            pPluginData->ProcessTick = (ProcessTick_t)pfnGetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "ProcessTick");
        } else {
            pPluginData->ProcessTick = NULL;
        }

        if (!pPluginData->Load(m_pPluginData)) {
            goto cleanup46a5d0;
        }
        m_Plugins.push_back(pPluginData);
        return TRUE;
    }
    logprintf("  Plugin does not conform to architecture.");
cleanup46a5d0:
    FreeLibrary(*(volatile HMODULE *)&pPluginData->hModule);
    delete pPluginData;
    return FALSE;
}
