; FUN_0041bed0 @ 0x0041bed0, 47 bytes
0041bed0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041bed4  66 8b 40 04              mov ax, word ptr [eax + 4]
0041bed8  66 3d e8 03              cmp ax, 0x3e8
0041bedc  73 1e                    jae 0x41befc
0041bede  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041bee4  56                       push esi
0041bee5  8b 71 04                 mov esi, dword ptr [ecx + 4]
0041bee8  0f b7 d0                 movzx edx, ax
0041beeb  83 3c 96 00              cmp dword ptr [esi + edx*4], 0
0041beef  5e                       pop esi
0041bef0  74 0a                    je 0x41befc
0041bef2  50                       push eax
0041bef3  e8 e8 9f ff ff           call 0x415ee0
0041bef8  0f b6 c0                 movzx eax, al
0041befb  c3                       ret
0041befc  33 c0                    xor eax, eax
0041befe  c3                       ret
