; FUN_00416ba0 @ 0x00416ba0, 325 bytes
00416ba0  83 ec 10                 sub esp, 0x10
00416ba3  56                       push esi
00416ba4  8d 44 24 07              lea eax, [esp + 7]
00416ba8  50                       push eax
00416ba9  8b f1                    mov esi, ecx
00416bab  e8 50 a4 fe ff           call 0x401000
00416bb0  8d 4c 24 04              lea ecx, [esp + 4]
00416bb4  51                       push ecx
00416bb5  8b ce                    mov ecx, esi
00416bb7  e8 44 a4 fe ff           call 0x401000
00416bbc  8d 54 24 05              lea edx, [esp + 5]
00416bc0  52                       push edx
00416bc1  8b ce                    mov ecx, esi
00416bc3  e8 38 a4 fe ff           call 0x401000
00416bc8  8d 44 24 06              lea eax, [esp + 6]
00416bcc  50                       push eax
00416bcd  8b ce                    mov ecx, esi
00416bcf  e8 2c a4 fe ff           call 0x401000
00416bd4  6a 01                    push 1
00416bd6  6a 10                    push 0x10
00416bd8  8d 4c 24 10              lea ecx, [esp + 0x10]
00416bdc  51                       push ecx
00416bdd  8b ce                    mov ecx, esi
00416bdf  e8 4c a6 fe ff           call 0x401230
00416be4  6a 01                    push 1
00416be6  6a 10                    push 0x10
00416be8  8d 54 24 14              lea edx, [esp + 0x14]
00416bec  52                       push edx
00416bed  8b ce                    mov ecx, esi
00416bef  e8 3c a6 fe ff           call 0x401230
00416bf4  6a 01                    push 1
00416bf6  6a 10                    push 0x10
00416bf8  8d 44 24 18              lea eax, [esp + 0x18]
00416bfc  50                       push eax
00416bfd  8b ce                    mov ecx, esi
00416bff  e8 2c a6 fe ff           call 0x401230
00416c04  84 c0                    test al, al
00416c06  5e                       pop esi
00416c07  75 06                    jne 0x416c0f
00416c09  83 c4 10                 add esp, 0x10
00416c0c  c2 10 00                 ret 0x10
00416c0f  0f b7 4c 24 04           movzx ecx, word ptr [esp + 4]
00416c14  0f b7 54 24 08           movzx edx, word ptr [esp + 8]
00416c19  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00416c1d  89 4c 24 04              mov dword ptr [esp + 4], ecx
00416c21  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00416c25  db 44 24 04              fild dword ptr [esp + 4]
00416c29  89 54 24 18              mov dword ptr [esp + 0x18], edx
00416c2d  0f b7 54 24 0c           movzx edx, word ptr [esp + 0xc]
00416c32  dc 0d 20 5a 43 00        fmul qword ptr [0x435a20]
00416c38  d9 18                    fstp dword ptr [eax]
00416c3a  53                       push ebx
00416c3b  db 44 24 1c              fild dword ptr [esp + 0x1c]
00416c3f  8a 5c 24 04              mov bl, byte ptr [esp + 4]
00416c43  84 db                    test bl, bl
00416c45  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
00416c49  dc 0d 20 5a 43 00        fmul qword ptr [0x435a20]
00416c4f  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00416c53  d9 19                    fstp dword ptr [ecx]
00416c55  db 44 24 1c              fild dword ptr [esp + 0x1c]
00416c59  dc 0d 20 5a 43 00        fmul qword ptr [0x435a20]
00416c5f  d9 1a                    fstp dword ptr [edx]
00416c61  74 06                    je 0x416c69
00416c63  d9 00                    fld dword ptr [eax]
00416c65  d9 e0                    fchs
00416c67  d9 18                    fstp dword ptr [eax]
00416c69  8a 5c 24 05              mov bl, byte ptr [esp + 5]
00416c6d  84 db                    test bl, bl
00416c6f  74 06                    je 0x416c77
00416c71  d9 01                    fld dword ptr [ecx]
00416c73  d9 e0                    fchs
00416c75  d9 19                    fstp dword ptr [ecx]
00416c77  8a 5c 24 06              mov bl, byte ptr [esp + 6]
00416c7b  84 db                    test bl, bl
00416c7d  5b                       pop ebx
00416c7e  74 06                    je 0x416c86
00416c80  d9 02                    fld dword ptr [edx]
00416c82  d9 e0                    fchs
00416c84  d9 1a                    fstp dword ptr [edx]
00416c86  d9 00                    fld dword ptr [eax]
00416c88  d9 01                    fld dword ptr [ecx]
00416c8a  d9 02                    fld dword ptr [edx]
00416c8c  d9 c2                    fld st(2)
00416c8e  de cb                    fmulp st(3)
00416c90  d9 ca                    fxch st(2)
00416c92  d8 2d 1c 5a 43 00        fsubr dword ptr [0x435a1c]
00416c98  d9 c1                    fld st(1)
00416c9a  d8 ca                    fmul st(2)
00416c9c  de e9                    fsubp st(1)
00416c9e  d9 c2                    fld st(2)
00416ca0  d8 cb                    fmul st(3)
00416ca2  de e9                    fsubp st(1)
00416ca4  dd da                    fstp st(2)
00416ca6  dd d8                    fstp st(0)
00416ca8  d8 15 20 58 43 00        fcom dword ptr [0x435820]
00416cae  df e0                    fnstsw ax
00416cb0  f6 c4 05                 test ah, 5
00416cb3  7a 08                    jp 0x416cbd
00416cb5  dd d8                    fstp st(0)
00416cb7  d9 05 20 58 43 00        fld dword ptr [0x435820]
00416cbd  d9 fa                    fsqrt
00416cbf  8a 4c 24 03              mov cl, byte ptr [esp + 3]
00416cc3  84 c9                    test cl, cl
00416cc5  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00416cc9  d9 c0                    fld st(0)
00416ccb  d9 18                    fstp dword ptr [eax]
00416ccd  74 0c                    je 0x416cdb
00416ccf  d9 e0                    fchs
00416cd1  d9 18                    fstp dword ptr [eax]
00416cd3  b0 01                    mov al, 1
00416cd5  83 c4 10                 add esp, 0x10
00416cd8  c2 10 00                 ret 0x10
00416cdb  dd d8                    fstp st(0)
00416cdd  b0 01                    mov al, 1
00416cdf  83 c4 10                 add esp, 0x10
00416ce2  c2 10 00                 ret 0x10
