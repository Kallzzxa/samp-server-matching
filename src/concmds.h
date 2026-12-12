// Decompiled from samp-server.exe (SA-MP 0.3.DL-R1), ConsoleCommand table (0x004ea848)
#pragma once

#include <windows.h>

#pragma pack(push, 1)
struct ConsoleCommand_s {
    char szCmd[255];      // +0x000
    DWORD dwFlags;        // +0x0ff
    void (*pfnCmd)(void); // +0x103
}; // sizeof == 0x107
#pragma pack(pop)

extern ConsoleCommand_s ConsoleCommands[20];
