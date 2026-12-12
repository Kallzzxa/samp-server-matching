; FUN_0041bab0 @ 0x0041bab0, 48 bytes
0041bab0  56                       push esi
0041bab1  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
0041bab5  8b 46 08                 mov eax, dword ptr [esi + 8]
0041bab8  57                       push edi
0041bab9  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
0041babd  50                       push eax
0041babe  8d 4c 24 14              lea ecx, [esp + 0x14]
0041bac2  51                       push ecx
0041bac3  6a 03                    push 3
0041bac5  56                       push esi
0041bac6  57                       push edi
0041bac7  e8 24 ff ff ff           call 0x41b9f0
0041bacc  8b 56 04                 mov edx, dword ptr [esi + 4]
0041bacf  83 c4 10                 add esp, 0x10
0041bad2  50                       push eax
0041bad3  52                       push edx
0041bad4  57                       push edi
0041bad5  e8 c6 fe ff ff           call 0x41b9a0
0041bada  83 c4 10                 add esp, 0x10
0041badd  5f                       pop edi
0041bade  5e                       pop esi
0041badf  c3                       ret
