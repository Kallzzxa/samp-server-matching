; FUN_0041c370 @ 0x0041c370, 158 bytes
0041c370  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041c376  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041c379  83 ec 10                 sub esp, 0x10
0041c37c  85 d2                    test edx, edx
0041c37e  75 06                    jne 0x41c386
0041c380  33 c0                    xor eax, eax
0041c382  83 c4 10                 add esp, 0x10
0041c385  c3                       ret
0041c386  56                       push esi
0041c387  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0041c38b  66 8b 46 04              mov ax, word ptr [esi + 4]
0041c38f  66 3d e8 03              cmp ax, 0x3e8
0041c393  73 72                    jae 0x41c407
0041c395  53                       push ebx
0041c396  57                       push edi
0041c397  0f b7 f8                 movzx edi, ax
0041c39a  8b 1c ba                 mov ebx, dword ptr [edx + edi*4]
0041c39d  5f                       pop edi
0041c39e  85 db                    test ebx, ebx
0041c3a0  5b                       pop ebx
0041c3a1  74 64                    je 0x41c407
0041c3a3  8d 54 24 08              lea edx, [esp + 8]
0041c3a7  52                       push edx
0041c3a8  50                       push eax
0041c3a9  e8 62 9b ff ff           call 0x415f10
0041c3ae  85 c0                    test eax, eax
0041c3b0  74 55                    je 0x41c407
0041c3b2  d9 46 08                 fld dword ptr [esi + 8]
0041c3b5  d9 46 0c                 fld dword ptr [esi + 0xc]
0041c3b8  d9 46 10                 fld dword ptr [esi + 0x10]
0041c3bb  d9 46 14                 fld dword ptr [esi + 0x14]
0041c3be  d9 44 24 10              fld dword ptr [esp + 0x10]
0041c3c2  d8 e1                    fsub st(1)
0041c3c4  d9 5c 24 04              fstp dword ptr [esp + 4]
0041c3c8  dd d8                    fstp st(0)
0041c3ca  d8 6c 24 0c              fsubr dword ptr [esp + 0xc]
0041c3ce  d9 44 24 08              fld dword ptr [esp + 8]
0041c3d2  d8 e2                    fsub st(2)
0041c3d4  d9 c0                    fld st(0)
0041c3d6  d8 c9                    fmul st(1)
0041c3d8  d9 c2                    fld st(2)
0041c3da  d8 cb                    fmul st(3)
0041c3dc  de c1                    faddp st(1)
0041c3de  d9 44 24 04              fld dword ptr [esp + 4]
0041c3e2  d8 4c 24 04              fmul dword ptr [esp + 4]
0041c3e6  de c1                    faddp st(1)
0041c3e8  d9 c4                    fld st(4)
0041c3ea  d8 cd                    fmul st(5)
0041c3ec  de d9                    fcompp
0041c3ee  dd d8                    fstp st(0)
0041c3f0  dd d8                    fstp st(0)
0041c3f2  df e0                    fnstsw ax
0041c3f4  dd d8                    fstp st(0)
0041c3f6  f6 c4 01                 test ah, 1
0041c3f9  dd d8                    fstp st(0)
0041c3fb  75 0a                    jne 0x41c407
0041c3fd  b8 01 00 00 00           mov eax, 1
0041c402  5e                       pop esi
0041c403  83 c4 10                 add esp, 0x10
0041c406  c3                       ret
0041c407  33 c0                    xor eax, eax
0041c409  5e                       pop esi
0041c40a  83 c4 10                 add esp, 0x10
0041c40d  c3                       ret
