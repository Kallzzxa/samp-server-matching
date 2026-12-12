; FUN_0041c040 @ 0x0041c040, 47 bytes
0041c040  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c044  66 8b 40 04              mov ax, word ptr [eax + 4]
0041c048  66 3d e8 03              cmp ax, 0x3e8
0041c04c  73 1e                    jae 0x41c06c
0041c04e  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c054  56                       push esi
0041c055  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041c058  0f b7 d0                 movzx edx, ax
0041c05b  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041c05f  5e                       pop esi
0041c060  74 0a                    je 0x41c06c
0041c062  50                       push eax
0041c063  e8 78 a0 ff ff           call 0x4160e0
0041c068  0f b6 c0                 movzx eax, al
0041c06b  c3                       ret
0041c06c  33 c0                    xor eax, eax
0041c06e  c3                       ret
