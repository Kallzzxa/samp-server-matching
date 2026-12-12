; FUN_0041c0a0 @ 0x0041c0a0, 44 bytes
0041c0a0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c0a4  66 8b 40 04              mov ax, word ptr [eax + 4]
0041c0a8  66 3d e8 03              cmp ax, 0x3e8
0041c0ac  73 1b                    jae 0x41c0c9
0041c0ae  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c0b4  56                       push esi
0041c0b5  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041c0b8  0f b7 d0                 movzx edx, ax
0041c0bb  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041c0bf  5e                       pop esi
0041c0c0  74 07                    je 0x41c0c9
0041c0c2  50                       push eax
0041c0c3  e8 98 a1 ff ff           call 0x416260
0041c0c8  c3                       ret
0041c0c9  33 c0                    xor eax, eax
0041c0cb  c3                       ret
