; FUN_004018f0 @ 0x004018f0, 47 bytes
004018f0  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004018f4  8b 54 24 08              mov edx, dword ptr [esp + 8]
004018f8  56                       push esi
004018f9  50                       push eax
004018fa  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
004018fe  8b f1                    mov esi, ecx
00401900  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00401904  51                       push ecx
00401905  52                       push edx
00401906  50                       push eax
00401907  8b ce                    mov ecx, esi
00401909  e8 e2 f8 ff ff           call 0x4011f0
0040190e  8b ce                    mov ecx, esi
00401910  e8 bb fe ff ff           call 0x4017d0
00401915  8b 86 1a 44 01 00        mov eax, dword ptr [esi + 0x1441a]
0040191b  5e                       pop esi
0040191c  c2 10 00                 ret 0x10
