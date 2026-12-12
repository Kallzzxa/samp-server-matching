; FUN_0041c010 @ 0x0041c010, 47 bytes
0041c010  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c014  66 8b 40 04              mov ax, word ptr [eax + 4]
0041c018  66 3d e8 03              cmp ax, 0x3e8
0041c01c  73 1e                    jae 0x41c03c
0041c01e  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c024  56                       push esi
0041c025  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041c028  0f b7 d0                 movzx edx, ax
0041c02b  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041c02f  5e                       pop esi
0041c030  74 0a                    je 0x41c03c
0041c032  50                       push eax
0041c033  e8 48 a0 ff ff           call 0x416080
0041c038  0f b6 c0                 movzx eax, al
0041c03b  c3                       ret
0041c03c  33 c0                    xor eax, eax
0041c03e  c3                       ret
