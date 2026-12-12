; FUN_0041c070 @ 0x0041c070, 47 bytes
0041c070  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c074  66 8b 40 04              mov ax, word ptr [eax + 4]
0041c078  66 3d e8 03              cmp ax, 0x3e8
0041c07c  73 1e                    jae 0x41c09c
0041c07e  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c084  56                       push esi
0041c085  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041c088  0f b7 d0                 movzx edx, ax
0041c08b  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041c08f  5e                       pop esi
0041c090  74 0a                    je 0x41c09c
0041c092  50                       push eax
0041c093  e8 88 a1 ff ff           call 0x416220
0041c098  0f b6 c0                 movzx eax, al
0041c09b  c3                       ret
0041c09c  33 c0                    xor eax, eax
0041c09e  c3                       ret
