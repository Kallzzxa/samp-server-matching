// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), CPlugins (0x004698e0..0x0046a88b)
#pragma once

#include <windows.h>
#include <vector>

#define SUPPORTS_VERSION_MASK 0x0000FFFF
#define SUPPORTS_AMX_NATIVES  0x00010000
#define SUPPORTS_PROCESS_TICK 0x00020000

typedef DWORD (__stdcall *Supports_t)(void);
typedef bool (__stdcall *Load_t)(void **ppData);
typedef void (__stdcall *Unload_t)(void);
typedef int (__stdcall *AmxLoad_t)(void *pAmx);
typedef int (__stdcall *AmxUnload_t)(void *pAmx);
typedef void (__stdcall *ProcessTick_t)(void);

struct PluginData_s {
    HMODULE hModule;         // +0x00
    DWORD dwSupportFlags;    // +0x04
    Load_t Load;             // +0x08
    Unload_t Unload;         // +0x0c
    Supports_t Supports;     // +0x10
    ProcessTick_t ProcessTick;// +0x14
    AmxLoad_t AmxLoad;       // +0x18
    AmxUnload_t AmxUnload;   // +0x1c

    PluginData_s()
        : hModule(NULL), dwSupportFlags(0), Load(NULL), Unload(NULL),
          Supports(NULL), ProcessTick(NULL), AmxLoad(NULL), AmxUnload(NULL)
    {
    }
}; // sizeof == 0x20

class CPlugins {
public:
    void *m_pPluginData[256];              // +0x000..+0x3ff
    void *m_AMXExports[44];                // +0x400..+0x4af
    std::vector<PluginData_s *> m_Plugins; // +0x4b0..+0x4bf (begin +0x4b4)

    CPlugins();                            // 0x0046a3a0
    ~CPlugins();                           // 0x00469f20

    DWORD GetPluginCount();                // 0x004699b0
    void DoProcessTick();                  // 0x00469bf0
    void DoAmxLoad(void *pAmx);            // 0x00469c30
    void DoAmxUnload(void *pAmx);          // 0x00469c80
    BOOL LoadPlugin(const char *szPluginPath); // 0x0046a5d0
    void LoadPlugins(const char *szSearchPath);// 0x0046a740
};
