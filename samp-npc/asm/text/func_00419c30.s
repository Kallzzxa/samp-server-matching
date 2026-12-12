; FUN_00419c30 @ 0x00419c30, 200 bytes
00419c30  6a ff                    push -1
00419c32  68 2b 4b 43 00           push 0x434b2b
00419c37  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00419c3d  50                       push eax
00419c3e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00419c45  81 ec 1c 01 00 00        sub esp, 0x11c
00419c4b  8b 84 24 2c 01 00 00     mov eax, dword ptr [esp + 0x12c]
00419c52  8b 08                    mov ecx, dword ptr [eax]
00419c54  8b 40 04                 mov eax, dword ptr [eax + 4]
00419c57  99                       cdq
00419c58  83 e2 07                 and edx, 7
00419c5b  03 c2                    add eax, edx
00419c5d  c1 f8 03                 sar eax, 3
00419c60  6a 00                    push 0
00419c62  40                       inc eax
00419c63  50                       push eax
00419c64  51                       push ecx
00419c65  8d 4c 24 14              lea ecx, [esp + 0x14]
00419c69  e8 82 74 fe ff           call 0x4010f0
00419c6e  6a 01                    push 1
00419c70  6a 10                    push 0x10
00419c72  8d 44 24 0c              lea eax, [esp + 0xc]
00419c76  50                       push eax
00419c77  8d 4c 24 14              lea ecx, [esp + 0x14]
00419c7b  c7 84 24 30 01 00 00 00 00 00 00 mov dword ptr [esp + 0x130], 0
00419c86  e8 a5 75 fe ff           call 0x401230
00419c8b  6a 01                    push 1
00419c8d  6a 08                    push 8
00419c8f  8d 4c 24 0b              lea ecx, [esp + 0xb]
00419c93  51                       push ecx
00419c94  8d 4c 24 14              lea ecx, [esp + 0x14]
00419c98  e8 93 75 fe ff           call 0x401230
00419c9d  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00419ca2  8a 54 24 03              mov dl, byte ptr [esp + 3]
00419ca6  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419cac  66 a3 a8 1c 44 00        mov word ptr [0x441ca8], ax
00419cb2  88 15 c8 53 47 00        mov byte ptr [0x4753c8], dl
00419cb8  8b 89 86 03 00 00        mov ecx, dword ptr [ecx + 0x386]
00419cbe  85 c9                    test ecx, ecx
00419cc0  74 0d                    je 0x419ccf
00419cc2  0f b6 d2                 movzx edx, dl
00419cc5  0f b7 c0                 movzx eax, ax
00419cc8  52                       push edx
00419cc9  50                       push eax
00419cca  e8 81 0e 00 00           call 0x41ab50
00419ccf  8d 4c 24 08              lea ecx, [esp + 8]
00419cd3  c7 84 24 24 01 00 00 ff ff ff ff mov dword ptr [esp + 0x124], 0xffffffff
00419cde  e8 8d 74 fe ff           call 0x401170
00419ce3  8b 8c 24 1c 01 00 00     mov ecx, dword ptr [esp + 0x11c]
00419cea  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00419cf1  81 c4 28 01 00 00        add esp, 0x128
00419cf7  c3                       ret
