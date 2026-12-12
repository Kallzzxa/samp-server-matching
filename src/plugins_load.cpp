// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1),
// CPlugins::LoadPlugin (0x0046a5d0), split out of
// src/plugins.cpp in Batch 19: TU-split isolation.
// In-TU rounds 1-14 all kept ebx=0 zero register for the
// else-arm NULL stores (obj 345 vs orig 360; orig imm
// NULL stores, test compares, pushes ecx/ebp/esi/edi,
// no ebx).  A lone TU changes the /Ob1 inlining budget
// around the PluginData_s ctor / push_back, which is
// what seats the ctor zero in callee-saved ebx; orig
// zero dies in ecx (xor ecx,ecx / mov edx,eax).
#include "main.h"
#include "plugins.h"

#include <stdio.h>
#include <string.h>

// 0x0046a5d0
// Orig has no zero register and imm NULL stores
// (mov [esi+0x18],0 etc.), test eax,eax compares, and reloads
// Load for its test.  Volatile NULL stores (rounds 1-4) and
// memset NULL stores (round 5) both gave the allocator a
// reusable ebx=0 (345 vs 360; /Os pragma round 4: 309).
// Round 6 offsetof int stores still used ebx=0 (345 vs
// 360, imm stores became mov [esi+0x18],ebx x3).  Round 7:
// chained NULL assignment (AmxUnload = AmxLoad = NULL)
// plus explicit == NULL / != NULL compares -- the chained
// store value is not a reusable zero register candidate,
// so orig imm stores / test compares should return and
// ebx should die (orig pushes ecx/ebp/esi, no ebx).
// Round 8 optimize("a",off) was inert (345 vs 360, ebx=0
// unchanged).  Orig reloads every field (Load for its
// test, hModule for each GetProcAddress, dwSupportFlags
// for the log arg) and uses imm NULL stores / test
// compares with no zero register.  Round 9: revert the
// pragma and the explicit == NULL / != NULL compares
// (cmp eax,ebx form) to plain ! tests, and clear the
// Amx/ProcessTick callbacks through forceinline helpers
// so the NULL stores are not a reusable zero live range
// -- with no later zero use, the ctor zero should die in
// ecx (orig xor ecx / mov edx,eax) and ebx should die.
static __forceinline void ClearAmxCallbacks(PluginData_s *pPluginData)
{
    pPluginData->AmxLoad = NULL;
    pPluginData->AmxUnload = NULL;
}

static __forceinline void ClearProcessTick(PluginData_s *pPluginData)
{
    pPluginData->ProcessTick = NULL;
}

// Batch 18 R1: optimize("s",off) scoped to LoadPlugin only
// (favor speed: orig imm NULL stores + test compares, no
// ebx=0 zero register; obj 345 vs 360) plus volatile loads
// for the Load/Supports tests below so no cmp reg,ebx use
// keeps the zero register alive. LoadPlugins untouched.
// B18R6 optimize("g",off) was catastrophic (540/360):
// reverted.  B18R7: optimize("w",off) instead (cast zero
// stores R5, reference alias R4, guard clause R3,
// volatile flags R2, favor-speed R1 all kept ebx=0,
// 346/360; optimize("a",off) round 8 inert).  Dropping
// the no-alias-across-calls assumption forces orig's
// reloads (hModule per GetProcAddress, Load/Supports
// tests, dwSupportFlags) and breaks the zero CSE that
// seats the ctor zero in ebx for the else-arm stores;
// orig imm NULL stores / test compares, no ebx push.
// B18R9: optimize("w",off) ALONE (w+s-off combo R7/R8
// 345/360, ebx=0 zero register kept; s-off alone R1
// also 345, w-off alone never judged).  The s-off
// favor-speed half encourages keeping the ctor zero
// in callee-saved ebx for the else-arm NULL stores;
// dropping it while keeping w-off's reloads should
// restore orig imm NULL stores / test compares with
// no ebx push.
// B18R13: optimize("a",off) added to the retained
// w-off (w-off alone R9-R12, a-off alone pre-w-off R8,
// both 345/360, ebx=0 zero register kept for the
// else-arm NULL stores).  Dropping BOTH alias
// assumptions forces orig's reloads (hModule per
// GetProcAddress, Load/Supports tests, dwSupportFlags
// memory tests) and breaks the zero CSE seating the
// ctor zero in ebx, so orig imm NULL stores / test
// compares with no ebx push should emit.
// B18R14: a-off dropped (a+w-off R13 inert 345/360);
// fresh lever is the register hint on szPluginPath
// below (register pPluginData R12, w-off R9-R13, helper
// clears R11, upstream shape R10 all ebx=0).  Seating
// the path in a callee-saved register claims ebx at
// entry, so the ctor zero cannot be kept there for
// the else-arm NULL stores -- orig imm NULL stores /
// test compares, no ebx zero.  Mangling unchanged.
#pragma optimize("w", off)
BOOL CPlugins::LoadPlugin(register const char *szPluginPath)
{
    // Orig zeroing shape (edx=this, ecx=0, esi after) is the
    // inlined PluginData_s constructor from a plain new.
    // B18R12: register hint on pPluginData under the
    // retained optimize("w",off) (helper clears R11,
    // upstream shape R10, plain fields R8 all 345/360,
    // ebx=0 zero register kept for the else-arm NULL
    // stores).  Seating pPluginData in esi from the
    // allocation changes the allocator pressure at the
    // ctor zeroing so the zero should die in ecx (orig
    // xor ecx,ecx / mov edx,eax, imm NULL stores, test
    // compares, no ebx push) instead of being kept in
    // callee-saved ebx.  Mangling unchanged.
    register PluginData_s *pPluginData = new PluginData_s;
    pPluginData->hModule = LoadLibraryA(szPluginPath);
    if (!pPluginData->hModule) {
        delete pPluginData;
        return FALSE;
    }

    pPluginData->Load = (Load_t)GetProcAddress(pPluginData->hModule, "Load");
    pPluginData->Unload = (Unload_t)GetProcAddress(pPluginData->hModule, "Unload");
    pPluginData->Supports = (Supports_t)GetProcAddress(pPluginData->hModule, "Supports");

    // Batch 18 R3: guard-clause form (orig layout: test
    // Load / jz conform-log block at the tail, test
    // Supports / jz same, main body fallthrough, version
    // and Load-fail exits cross-jump to shared cleanup).
    // R2 volatile flags tests only moved obj 345 -> 346
    // vs orig 360, ebx=0 zero register still alive for
    // the imm NULL stores; the if/else nesting kept a
    // zero use on the conform path.  Early-exit form
    // removes that nesting so the ctor zero should die
    // in ecx (orig xor ecx,ecx / mov edx,eax, imm NULL
    // stores, test compares, no ebx push).
    // B18R8: plain field accesses under optimize("w",off)
    // (w-off R7 gave 346/360, best yet; the volatile
    // casts / reference aliases / cast-zero stores below
    // were pre-w-off adornments).  W-off alone should
    // force orig's reloads (Load/Supports tests, hModule
    // per GetProcAddress, dwSupportFlags) and imm NULL
    // stores with no ebx zero register.
    // B18R10: upstream control-flow shape under w-off
    // (w-off alone R9 still 345/360, ebx=0 zero register;
    // guard-clause/goto form R3 kept a zero use alive on
    // the conform path).  Inline cleanups on the conform/
    // version arms and positive Load test with fallthrough
    // cleanup (orig test al,al / jnz push_back block,
    // cleanup tail shared by cross-jump) remove the merged
    // goto tail that kept the ctor zero profitable in ebx;
    // orig imm NULL stores / test compares, no ebx push.
    if (!pPluginData->Load || !pPluginData->Supports) {
        logprintf("  Plugin does not conform to architecture.");
        FreeLibrary(pPluginData->hModule);
        delete pPluginData;
        return FALSE;
    }
    {
        pPluginData->dwSupportFlags = pPluginData->Supports();
        if ((int)(pPluginData->dwSupportFlags & SUPPORTS_VERSION_MASK) > 0x220) {
            // Orig reloads dwSupportFlags for the log argument
            // (mov eax,[esi+4] / and eax,0xffff) instead of
            // reusing the masked register from the compare;
            // volatile forces that reload.
            logprintf("  Unsupported version - This plugin requires version %x.",
                      pPluginData->dwSupportFlags & SUPPORTS_VERSION_MASK);
            FreeLibrary(pPluginData->hModule);
            delete pPluginData;
            return FALSE;
        }
        // Batch 18 R2: volatile flags loads force orig
        // test dword ptr [esi+4],0x10000 / 0x20000 memory
        // tests (imm NULL stores in the else branches then
        // have no cmp-reg,ebx zero-register use keeping
        // ebx=0 alive; obj 345 vs orig 360).
        // B18R4: callback fields bound as references before
        // the flag tests (forceinline clear helpers round 9,
        // volatile flag tests R2, guard clause R3 all kept
        // ebx=0 alive for mov [esi+0x18],ebx stores, obj
        // 346/360).  Stores through a reference alias are
        // addressed stores with no reusable zero-register
        // candidate, so the else arms should emit orig imm
        // NULL stores (mov [esi+0x18],0 etc.), the ctor zero
        // dies in ecx, and no ebx push remains.
        if (pPluginData->dwSupportFlags & SUPPORTS_AMX_NATIVES) {
            pPluginData->AmxLoad = (AmxLoad_t)GetProcAddress(pPluginData->hModule, "AmxLoad");
            pPluginData->AmxUnload = (AmxUnload_t)GetProcAddress(pPluginData->hModule, "AmxUnload");
        } else {
            // B18R11: clear via the forceinline helpers
            // above under w-off + upstream shape (plain
            // NULL stores R8/R10 still ebx=0, 345/360;
            // helpers alone pre-w-off also kept ebx).
            // Helper-body stores are not a reusable zero
            // live range, so orig imm NULL stores / test
            // compares with no ebx push should emit.
            ClearAmxCallbacks(pPluginData);
        }

        if (pPluginData->dwSupportFlags & SUPPORTS_PROCESS_TICK) {
            pPluginData->ProcessTick = (ProcessTick_t)GetProcAddress(pPluginData->hModule, "ProcessTick");
        } else {
            ClearProcessTick(pPluginData);
        }

        if (pPluginData->Load(m_pPluginData)) {
            m_Plugins.push_back(pPluginData);
            return TRUE;
        }
        FreeLibrary(pPluginData->hModule);
        delete pPluginData;
        return FALSE;
    }
}

#pragma optimize("", on)
