; FUN_00417b00 @ 0x00417b00, 299 bytes
00417b00  83 ec 10                 sub esp, 0x10
00417b03  56                       push esi
00417b04  6a 01                    push 1
00417b06  6a 20                    push 0x20
00417b08  8d 44 24 10              lea eax, [esp + 0x10]
00417b0c  50                       push eax
00417b0d  8b f1                    mov esi, ecx
00417b0f  e8 1c 97 fe ff           call 0x401230
00417b14  84 c0                    test al, al
00417b16  0f 84 df 00 00 00        je 0x417bfb
00417b1c  d9 44 24 08              fld dword ptr [esp + 8]
00417b20  d8 1d 40 5a 43 00        fcomp dword ptr [0x435a40]
00417b26  df e0                    fnstsw ax
00417b28  f6 c4 41                 test ah, 0x41
00417b2b  0f 85 d3 00 00 00        jne 0x417c04
00417b31  6a 01                    push 1
00417b33  6a 10                    push 0x10
00417b35  8d 4c 24 0c              lea ecx, [esp + 0xc]
00417b39  51                       push ecx
00417b3a  8b ce                    mov ecx, esi
00417b3c  e8 ef 96 fe ff           call 0x401230
00417b41  84 c0                    test al, al
00417b43  74 1d                    je 0x417b62
00417b45  0f b7 54 24 04           movzx edx, word ptr [esp + 4]
00417b4a  89 54 24 04              mov dword ptr [esp + 4], edx
00417b4e  db 44 24 04              fild dword ptr [esp + 4]
00417b52  d8 0d 28 5a 43 00        fmul dword ptr [0x435a28]
00417b58  d8 25 1c 5a 43 00        fsub dword ptr [0x435a1c]
00417b5e  d9 5c 24 0c              fstp dword ptr [esp + 0xc]
00417b62  6a 01                    push 1
00417b64  6a 10                    push 0x10
00417b66  8d 44 24 0c              lea eax, [esp + 0xc]
00417b6a  50                       push eax
00417b6b  8b ce                    mov ecx, esi
00417b6d  e8 be 96 fe ff           call 0x401230
00417b72  84 c0                    test al, al
00417b74  74 1d                    je 0x417b93
00417b76  0f b7 4c 24 04           movzx ecx, word ptr [esp + 4]
00417b7b  89 4c 24 04              mov dword ptr [esp + 4], ecx
00417b7f  db 44 24 04              fild dword ptr [esp + 4]
00417b83  d8 0d 28 5a 43 00        fmul dword ptr [0x435a28]
00417b89  d8 25 1c 5a 43 00        fsub dword ptr [0x435a1c]
00417b8f  d9 5c 24 10              fstp dword ptr [esp + 0x10]
00417b93  6a 01                    push 1
00417b95  6a 10                    push 0x10
00417b97  8d 54 24 0c              lea edx, [esp + 0xc]
00417b9b  52                       push edx
00417b9c  8b ce                    mov ecx, esi
00417b9e  e8 8d 96 fe ff           call 0x401230
00417ba3  84 c0                    test al, al
00417ba5  74 54                    je 0x417bfb
00417ba7  0f b7 44 24 04           movzx eax, word ptr [esp + 4]
00417bac  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00417bb0  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
00417bb4  89 44 24 04              mov dword ptr [esp + 4], eax
00417bb8  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00417bbc  db 44 24 04              fild dword ptr [esp + 4]
00417bc0  5e                       pop esi
00417bc1  d8 0d 28 5a 43 00        fmul dword ptr [0x435a28]
00417bc7  d8 25 1c 5a 43 00        fsub dword ptr [0x435a1c]
00417bcd  d9 44 24 08              fld dword ptr [esp + 8]
00417bd1  d9 18                    fstp dword ptr [eax]
00417bd3  d9 44 24 0c              fld dword ptr [esp + 0xc]
00417bd7  d9 19                    fstp dword ptr [ecx]
00417bd9  d9 1a                    fstp dword ptr [edx]
00417bdb  d9 44 24 04              fld dword ptr [esp + 4]
00417bdf  d8 08                    fmul dword ptr [eax]
00417be1  d9 18                    fstp dword ptr [eax]
00417be3  b0 01                    mov al, 1
00417be5  d9 44 24 04              fld dword ptr [esp + 4]
00417be9  d8 09                    fmul dword ptr [ecx]
00417beb  d9 19                    fstp dword ptr [ecx]
00417bed  d9 44 24 04              fld dword ptr [esp + 4]
00417bf1  d8 0a                    fmul dword ptr [edx]
00417bf3  d9 1a                    fstp dword ptr [edx]
00417bf5  83 c4 10                 add esp, 0x10
00417bf8  c2 0c 00                 ret 0xc
00417bfb  32 c0                    xor al, al
00417bfd  5e                       pop esi
00417bfe  83 c4 10                 add esp, 0x10
00417c01  c2 0c 00                 ret 0xc
00417c04  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00417c08  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00417c0c  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00417c10  c7 01 00 00 00 00        mov dword ptr [ecx], 0
00417c16  c7 02 00 00 00 00        mov dword ptr [edx], 0
00417c1c  c7 00 00 00 00 00        mov dword ptr [eax], 0
00417c22  b0 01                    mov al, 1
00417c24  5e                       pop esi
00417c25  83 c4 10                 add esp, 0x10
00417c28  c2 0c 00                 ret 0xc
