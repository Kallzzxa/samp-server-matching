; FUN_00402bb0 @ 0x00402bb0, 51 bytes
00402bb0  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00402bb4  56                       push esi
00402bb5  6a 00                    push 0
00402bb7  6a 00                    push 0
00402bb9  8d b1 22 f2 ff ff        lea esi, [ecx - 0xdde]
00402bbf  50                       push eax
00402bc0  6a 01                    push 1
00402bc2  8b ce                    mov ecx, esi
00402bc4  e8 e7 a8 00 00           call 0x40d4b0
00402bc9  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00402bcd  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00402bd1  8b 44 24 08              mov eax, dword ptr [esp + 8]
00402bd5  51                       push ecx
00402bd6  52                       push edx
00402bd7  50                       push eax
00402bd8  8b ce                    mov ecx, esi
00402bda  e8 21 2e 00 00           call 0x405a00
00402bdf  5e                       pop esi
00402be0  c2 10 00                 ret 0x10
