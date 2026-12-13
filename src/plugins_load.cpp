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
    /* B20R31: orig-asm reconstruction, all alias claimants
       stripped (obj 348 vs orig 360, -12 = imm NULL stores
       with ebx xor-zero gone). Orig registers are only
       ebp=this, esi=pPluginData, edi=GetProcAddress IAT
       cached by the compiler, push ecx home slot for
       pPluginData (mov [esp+0xc],esi before LoadLibraryA,
       lea eax,[esp+0xc] for push_back). No path/ppData/
       pFirst/pEarly/pfn/hModule/loadFn/supports/pData
       locals exist in orig: Load arg is push ebp
       (m_pPluginData at this+0), hModule reloaded [esi]
       at each GetProcAddress, Load tested mov ecx,[esi+8]
       / test ecx, Supports retained in eax (test eax /
       call eax), dwSupportFlags tested in memory
       (test dword [esi+4],0x10000/0x20000) and reloaded
       for the version log arg, NULL stores imm
       mov [esi+0x18],0 (typed NULL, not memset/volatile).
       Ctor zeroing is 8 offset-order stores via edx=eax
       copy with ecx zero dying there, esi=eax after --
       body-assignment ctor clone below (header ctor is
       member-init list, never varied); layout identical,
       delete/push_back through PluginData_s unchanged.
       Cleanup layout as orig: Load-fail FreeLibrary entry
       duplicated (mov edx,[esi]/push/jmp to shared call),
       version-fail/conform share mov ecx,[esi] tail. */
    struct PluginDataLocalW42 {
        HMODULE hModule;
        DWORD dwSupportFlags;
        Load_t Load;
        Unload_t Unload;
        Supports_t Supports;
        ProcessTick_t ProcessTick;
        AmxLoad_t AmxLoad;
        AmxUnload_t AmxUnload;
        PluginDataLocalW42()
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
        (PluginData_s *)new PluginDataLocalW42();
    pPluginData->hModule = LoadLibraryA(szPluginPath);
    if (!pPluginData->hModule) {
        delete pPluginData;
        return FALSE;
    }
    pPluginData->Load =
        (Load_t)GetProcAddress(pPluginData->hModule, "Load");
    pPluginData->Unload =
        (Unload_t)GetProcAddress(pPluginData->hModule, "Unload");
    pPluginData->Supports =
        (Supports_t)GetProcAddress(pPluginData->hModule, "Supports");
    if (pPluginData->Load && pPluginData->Supports) {
        pPluginData->dwSupportFlags = pPluginData->Supports();
        if ((int)(pPluginData->dwSupportFlags &
                  SUPPORTS_VERSION_MASK) > 0x220) {
            logprintf("  Unsupported version - This plugin requires version %x.",
                      pPluginData->dwSupportFlags &
                          SUPPORTS_VERSION_MASK);
        } else {
            if (pPluginData->dwSupportFlags &
                SUPPORTS_AMX_NATIVES) {
                pPluginData->AmxLoad = (AmxLoad_t)GetProcAddress(pPluginData->hModule, "AmxLoad");
                pPluginData->AmxUnload = (AmxUnload_t)GetProcAddress(pPluginData->hModule, "AmxUnload");
            } else {
                pPluginData->AmxLoad = NULL;
                pPluginData->AmxUnload = NULL;
            }
            if (pPluginData->dwSupportFlags &
                SUPPORTS_PROCESS_TICK) {
                pPluginData->ProcessTick = (ProcessTick_t)GetProcAddress(pPluginData->hModule, "ProcessTick");
            } else {
                pPluginData->ProcessTick = NULL;
            }
            if (pPluginData->Load(m_pPluginData)) {
                m_Plugins.push_back(pPluginData);
                return TRUE;
            } else {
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
