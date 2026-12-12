// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), CPlugins (0x004698e0..0x0046a88b)
#include "main.h"
#include "plugins.h"

#include <stdio.h>
#include <string.h>

extern int amx_Align16(void *v);
extern int amx_Align32(void *v);
extern int amx_Allot(void *amx, int cells, void *amx_addr, void **phys_addr);
extern int amx_Callback(void *amx, int index, void *result, void *params);
extern int amx_Cleanup(void *amx);
extern int amx_Clone(void *amxClone, void *amxSource, void *data);
extern int amx_Exec(void *amx, void *retval, int index);
extern int amx_FindNative(void *amx, const char *name, int *index);
extern int amx_FindPublic(void *amx, const char *funcname, int *index);
extern int amx_FindPubVar(void *amx, const char *varname, void *amx_addr);
extern int amx_FindTagId(void *amx, int tag_id, char *tagname);
extern int amx_Flags(void *amx, unsigned short *flags);
extern int amx_GetAddr(void *amx, int amx_addr, void **phys_addr);
extern int amx_GetNative(void *amx, int index, char *funcname);
extern int amx_GetPublic(void *amx, int index, char *funcname);
extern int amx_GetPubVar(void *amx, int index, char *varname, void *amx_addr);
extern int amx_GetString(char *dest, const void *source, int use_wchar, size_t size);
extern int amx_GetTag(void *amx, int index, char *tagname, int *tag_id);
extern int amx_GetUserData(void *amx, long tag, void **ptr);
extern int amx_Init(void *amx, void *program);
extern int amx_InitJIT(void *amx, void *reloc_table, void *native_code);
extern int amx_MemInfo(void *amx, long *codesize, long *datasize, long *stackheap);
extern int amx_NameLength(void *amx, int *length);
extern int amx_NativeInfo(const char *name, void *func);
extern int amx_NumNatives(void *amx, int *number);
extern int amx_NumPublics(void *amx, int *number);
extern int amx_NumPubVars(void *amx, int *number);
extern int amx_NumTags(void *amx, int *number);
extern int amx_Push(void *amx, int value);
extern int amx_PushArray(void *amx, void *amx_addr, void **phys_addr, const int array[], int numcells);
extern int amx_PushString(void *amx, void *amx_addr, void **phys_addr, const char *string, int pack, int use_wchar);
extern int amx_RaiseError(void *amx, int error);
extern int amx_Register(void *amx, const void *nativelist, int number);
extern int amx_Release(void *amx, int amx_addr);
extern int amx_SetCallback(void *amx, void *callback);
extern int amx_SetDebugHook(void *amx, void *debug);
extern int amx_SetString(void *dest, const char *source, int pack, int use_wchar, size_t size);
extern int amx_SetUserData(void *amx, long tag, void *ptr);
extern int amx_StrLen(const void *cstring, int *length);
extern int amx_UTF8Check(const char *string, int *length);
extern int amx_UTF8Get(const char *string, const char **endptr, int *value);
extern int amx_UTF8Len(const int *cstr, int *length);
extern int amx_UTF8Put(char *string, char **endptr, int maxchars, int value);

// 0x004698e0
static void *PluginGetRakServer()
{
    if (pNetGame) {
        return pNetGame->m_pRak;
    }
    return NULL;
}

// 0x004698f0
static CNetGame *PluginGetNetGame()
{
    return pNetGame;
}

// 0x00469900
static CConsole *PluginGetConsole()
{
    return pConsole;
}

// 0x00469910
static bool PluginUnloadFilterScript(const char *szName)
{
    if (pNetGame) {
        CFilterScripts *pFilterScripts = pNetGame->m_pFilterScripts;
        return pFilterScripts->UnloadFilterScript(szName);
    }
    return false;
}

// 0x00469930
static bool PluginLoadFilterScriptFromMemory(const char *szName, void *pFileData)
{
    if (pNetGame) {
        CFilterScripts *pFilterScripts = pNetGame->m_pFilterScripts;
        return pFilterScripts->LoadFilterScriptFromMemory(szName, pFileData);
    }
    return false;
}

// 0x00469950
static int PluginCallPublicFS(const char *szFunction)
{
    if (pNetGame) {
        CFilterScripts *pFilterScripts = pNetGame->m_pFilterScripts;
        return pFilterScripts->CallPublic(szFunction);
    }
    return 0;
}

// 0x00469970
static int PluginCallPublicGM(const char *szFunction)
{
    if (pNetGame && pNetGame->m_pGameMode) {
        return pNetGame->m_pGameMode->CallPublic(szFunction);
    }
    return 0;
}

// 0x0046a3a0
CPlugins::CPlugins()
{
    m_AMXExports[3]  = (void *)amx_Align16;
    m_AMXExports[4]  = (void *)amx_Align32;
    m_AMXExports[5]  = (void *)amx_Allot;
    m_AMXExports[6]  = (void *)amx_Callback;
    m_AMXExports[7]  = (void *)amx_Cleanup;
    m_AMXExports[8]  = (void *)amx_Clone;
    m_AMXExports[9]  = (void *)amx_Exec;
    m_AMXExports[10] = (void *)amx_FindNative;
    m_AMXExports[11] = (void *)amx_FindPublic;
    m_AMXExports[12] = (void *)amx_FindPubVar;
    m_AMXExports[13] = (void *)amx_FindTagId;
    m_AMXExports[14] = (void *)amx_Flags;
    m_AMXExports[15] = (void *)amx_GetAddr;
    m_AMXExports[16] = (void *)amx_GetNative;
    m_AMXExports[17] = (void *)amx_GetPublic;
    m_AMXExports[18] = (void *)amx_GetPubVar;
    m_AMXExports[19] = (void *)amx_GetString;
    m_AMXExports[20] = (void *)amx_GetTag;
    m_AMXExports[21] = (void *)amx_GetUserData;
    m_AMXExports[22] = (void *)amx_Init;
    m_AMXExports[23] = (void *)amx_InitJIT;
    m_AMXExports[24] = (void *)amx_MemInfo;
    m_AMXExports[25] = (void *)amx_NameLength;
    m_AMXExports[26] = (void *)amx_NativeInfo;
    m_AMXExports[27] = (void *)amx_NumNatives;
    m_AMXExports[28] = (void *)amx_NumPublics;
    m_AMXExports[29] = (void *)amx_NumPubVars;
    m_AMXExports[30] = (void *)amx_NumTags;
    m_AMXExports[31] = (void *)amx_Push;
    m_AMXExports[32] = (void *)amx_PushArray;
    m_AMXExports[33] = (void *)amx_PushString;
    m_AMXExports[34] = (void *)amx_RaiseError;
    m_AMXExports[35] = (void *)amx_Register;
    m_AMXExports[36] = (void *)amx_Release;
    m_AMXExports[37] = (void *)amx_SetCallback;
    m_AMXExports[38] = (void *)amx_SetDebugHook;
    m_AMXExports[39] = (void *)amx_SetString;

    m_pPluginData[0]    = (void *)logprintf;
    m_pPluginData[0x10] = (void *)m_AMXExports;
    m_pPluginData[0x11] = (void *)PluginCallPublicFS;
    m_pPluginData[0x12] = (void *)PluginCallPublicGM;
    m_pPluginData[0xe1] = (void *)PluginGetNetGame;
    m_pPluginData[0xe4] = (void *)PluginGetConsole;
    m_pPluginData[0xe2] = (void *)PluginGetRakServer;
    m_pPluginData[0xe3] = (void *)PluginLoadFilterScriptFromMemory;
    m_pPluginData[0xe5] = (void *)PluginUnloadFilterScript;
}

// 0x00469f20
CPlugins::~CPlugins()
{
    std::vector<PluginData_s *>::iterator itor;
    for (itor = m_Plugins.begin(); itor != m_Plugins.end(); itor++) {
        PluginData_s *pPluginData = *itor;
        if (pPluginData->Unload) {
            pPluginData->Unload();
        }
        FreeLibrary(pPluginData->hModule);
        delete pPluginData;
    }
}

// 0x004699b0
DWORD CPlugins::GetPluginCount()
{
    return (DWORD)m_Plugins.size();
}

// 0x00469bf0
void CPlugins::DoProcessTick()
{
    std::vector<PluginData_s *>::iterator itor;
    for (itor = m_Plugins.begin(); itor != m_Plugins.end(); itor++) {
        PluginData_s *pPluginData = *itor;
        if ((pPluginData->dwSupportFlags & SUPPORTS_PROCESS_TICK) && pPluginData->ProcessTick) {
            pPluginData->ProcessTick();
        }
    }
}

// 0x00469c30
void CPlugins::DoAmxLoad(void *pAmx)
{
    std::vector<PluginData_s *>::iterator itor;
    for (itor = m_Plugins.begin(); itor != m_Plugins.end(); itor++) {
        PluginData_s *pPluginData = *itor;
        if ((pPluginData->dwSupportFlags & SUPPORTS_AMX_NATIVES) && pPluginData->AmxLoad) {
            pPluginData->AmxLoad(pAmx);
        }
    }
}

// 0x00469c80
void CPlugins::DoAmxUnload(void *pAmx)
{
    std::vector<PluginData_s *>::iterator itor;
    for (itor = m_Plugins.begin(); itor != m_Plugins.end(); itor++) {
        PluginData_s *pPluginData = *itor;
        if ((pPluginData->dwSupportFlags & SUPPORTS_AMX_NATIVES) && pPluginData->AmxUnload) {
            pPluginData->AmxUnload(pAmx);
        }
    }
}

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

// 0x0046a740
void CPlugins::LoadPlugins(const char *szSearchPath)
{
    char szPath[MAX_PATH];
    char szFullPath[MAX_PATH];
    char *szPlugin = NULL;

    strcpy(szPath, szSearchPath);
    if (szPath[strlen(szPath) - 1] != '\\') {
        strcat(szPath, "\\");
    }

    logprintf("");
    logprintf("Server Plugins");
    logprintf("--------------");

    szPlugin = strtok(pConsole->GetStringVariable("plugins"), " ");
    while (szPlugin) {
        logprintf(" Loading plugin: %s", szPlugin);
        strcpy(szFullPath, szPath);
        strcat(szFullPath, szPlugin);

        if (LoadPlugin(szFullPath)) {
            logprintf("  Loaded.");
        } else {
            logprintf("  Failed.");
        }

        szPlugin = strtok(NULL, " ");
    }

    logprintf(" Loaded %d plugins.\n", GetPluginCount());
}
