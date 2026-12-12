; FUN_0041bfe0 @ 0x0041bfe0, 47 bytes
0041bfe0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bfe4  66 8b 40 04              mov ax, word ptr [eax + 4]
0041bfe8  66 3d e8 03              cmp ax, 0x3e8
0041bfec  73 1e                    jae 0x41c00c
0041bfee  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041bff4  56                       push esi
0041bff5  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041bff8  0f b7 d0                 movzx edx, ax
0041bffb  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041bfff  5e                       pop esi
0041c000  74 0a                    je 0x41c00c
0041c002  50                       push eax
0041c003  e8 18 a0 ff ff           call 0x416020
0041c008  0f b6 c0                 movzx eax, al
0041c00b  c3                       ret
0041c00c  33 c0                    xor eax, eax
0041c00e  c3                       ret
