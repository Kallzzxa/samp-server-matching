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

    pPluginData->Load = (Load_t)GetProcAddress(pPluginData->hModule, "Load");
    // B19R3: volatile hModule reloads at every
    // site after the first (orig reloads hModule
    // from [esi] for each GetProcAddress and
    // FreeLibrary; plain reads cache it in the
    // ebx zero/home register).
    pPluginData->Unload = (Unload_t)GetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "Unload");
    pPluginData->Supports = (Supports_t)GetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "Supports");

    if (pPluginData->Load) {
        if (pPluginData->Supports) {
            pPluginData->dwSupportFlags = pPluginData->Supports();
            if ((int)(pPluginData->dwSupportFlags & SUPPORTS_VERSION_MASK) > 0x220) {
                logprintf("  Unsupported version - This plugin requires version %x.",
                          *(volatile DWORD *)&pPluginData->dwSupportFlags &
                              SUPPORTS_VERSION_MASK);
                FreeLibrary(*(volatile HMODULE *)&pPluginData->hModule);
                delete pPluginData;
                return FALSE;
            }
            if (*(volatile DWORD *)&pPluginData->dwSupportFlags &
                SUPPORTS_AMX_NATIVES) {
                pPluginData->AmxLoad = (AmxLoad_t)GetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "AmxLoad");
                pPluginData->AmxUnload = (AmxUnload_t)GetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "AmxUnload");
            } else {
                pPluginData->AmxLoad = NULL;
                pPluginData->AmxUnload = NULL;
            }

            if (*(volatile DWORD *)&pPluginData->dwSupportFlags &
                SUPPORTS_PROCESS_TICK) {
                pPluginData->ProcessTick = (ProcessTick_t)GetProcAddress(*(volatile HMODULE *)&pPluginData->hModule, "ProcessTick");
            } else {
                pPluginData->ProcessTick = NULL;
            }

            if (pPluginData->Load(m_pPluginData)) {
                m_Plugins.push_back(pPluginData);
                return TRUE;
            }
        } else {
            logprintf("  Plugin does not conform to architecture.");
        }
    } else {
        logprintf("  Plugin does not conform to architecture.");
    }
    FreeLibrary(*(volatile HMODULE *)&pPluginData->hModule);
    delete pPluginData;
    return FALSE;
}
