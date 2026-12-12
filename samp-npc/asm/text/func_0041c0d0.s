; FUN_0041c0d0 @ 0x0041c0d0, 51 bytes
0041c0d0  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c0d4  66 8b 40 04              mov ax, word ptr [eax + 4]
0041c0d8  66 3d d0 07              cmp ax, 0x7d0
0041c0dc  73 22                    jae 0x41c100
0041c0de  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c0e4  56                       push esi
0041c0e5  8b 71 08                 mov esi, dword ptr [ecx + 8]
0041c0e8  0f b7 d0                 movzx edx, ax
0041c0eb  57                       push edi
0041c0ec  8b bc 96 d0 84 00 00     mov edi, dword ptr [esi + edx*4 + 0x84d0]
0041c0f3  85 ff                    test edi, edi
0041c0f5  5f                       pop edi
0041c0f6  5e                       pop esi
0041c0f7  74 07                    je 0x41c100
0041c0f9  50                       push eax
0041c0fa  e8 91 a1 ff ff           call 0x416290
0041c0ff  c3                       ret
0041c100  33 c0                    xor eax, eax
0041c102  c3                       ret
