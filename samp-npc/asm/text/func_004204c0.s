; FUN_004204c0 @ 0x004204c0, 572 bytes
004204c0  83 ec 2c                 sub esp, 0x2c
004204c3  0f be c9                 movsx ecx, cl
004204c6  55                       push ebp
004204c7  56                       push esi
004204c8  8b 74 24 3c              mov esi, dword ptr [esp + 0x3c]
004204cc  8d 51 db                 lea edx, [ecx - 0x25]
004204cf  83 fa 53                 cmp edx, 0x53
004204d2  57                       push edi
004204d3  8b 7c 24 3c              mov edi, dword ptr [esp + 0x3c]
004204d7  0f 87 ef 01 00 00        ja 0x4206cc
004204dd  0f b6 92 fc 06 42 00     movzx edx, byte ptr [edx + 0x4206fc]
004204e4  ff 24 95 e0 06 42 00     jmp dword ptr [edx*4 + 0x4206e0]
004204eb  8d 4c 24 0c              lea ecx, [esp + 0xc]
004204ef  51                       push ecx
004204f0  50                       push eax
004204f1  57                       push edi
004204f2  e8 79 f6 ff ff           call 0x41fb70
004204f7  83 c4 0c                 add esp, 0xc
004204fa  4e                       dec esi
004204fb  80 fb 2d                 cmp bl, 0x2d
004204fe  74 16                    je 0x420516
00420500  85 f6                    test esi, esi
00420502  7e 11                    jle 0x420515
00420504  8b fe                    mov edi, esi
00420506  33 f6                    xor esi, esi
00420508  6a 20                    push 0x20
0042050a  e8 ad 42 00 00           call 0x4247bc
0042050f  83 c4 04                 add esp, 4
00420512  4f                       dec edi
00420513  75 f3                    jne 0x420508
00420515  4e                       dec esi
00420516  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0042051a  0f be 02                 movsx eax, byte ptr [edx]
0042051d  50                       push eax
0042051e  e8 99 42 00 00           call 0x4247bc
00420523  83 c4 04                 add esp, 4
00420526  85 f6                    test esi, esi
00420528  7e 13                    jle 0x42053d
0042052a  8d 9b 00 00 00 00        lea ebx, [ebx]
00420530  6a 20                    push 0x20
00420532  e8 85 42 00 00           call 0x4247bc
00420537  83 c4 04                 add esp, 4
0042053a  4e                       dec esi
0042053b  75 f3                    jne 0x420530
0042053d  5f                       pop edi
0042053e  5e                       pop esi
0042053f  b8 01 00 00 00           mov eax, 1
00420544  5d                       pop ebp
00420545  83 c4 2c                 add esp, 0x2c
00420548  c3                       ret
00420549  8d 4c 24 0c              lea ecx, [esp + 0xc]
0042054d  51                       push ecx
0042054e  50                       push eax
0042054f  57                       push edi
00420550  bd 01 00 00 00           mov ebp, 1
00420555  e8 16 f6 ff ff           call 0x41fb70
0042055a  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0042055e  8b 0a                    mov ecx, dword ptr [edx]
00420560  83 c4 0c                 add esp, 0xc
00420563  85 c9                    test ecx, ecx
00420565  7c 05                    jl 0x42056c
00420567  80 fb 2b                 cmp bl, 0x2b
0042056a  75 07                    jne 0x420573
0042056c  bd 02 00 00 00           mov ebp, 2
00420571  f7 d9                    neg ecx
00420573  83 f9 0a                 cmp ecx, 0xa
00420576  7c 21                    jl 0x420599
00420578  eb 06                    jmp 0x420580
0042057a  8d 9b 00 00 00 00        lea ebx, [ebx]
00420580  b8 67 66 66 66           mov eax, 0x66666667
00420585  f7 e9                    imul ecx
00420587  c1 fa 02                 sar edx, 2
0042058a  8b c2                    mov eax, edx
0042058c  c1 e8 1f                 shr eax, 0x1f
0042058f  03 c2                    add eax, edx
00420591  8b c8                    mov ecx, eax
00420593  45                       inc ebp
00420594  83 f9 0a                 cmp ecx, 0xa
00420597  7d e7                    jge 0x420580
00420599  2b f5                    sub esi, ebp
0042059b  80 fb 2d                 cmp bl, 0x2d
0042059e  74 16                    je 0x4205b6
004205a0  85 f6                    test esi, esi
004205a2  7e 11                    jle 0x4205b5
004205a4  8b fe                    mov edi, esi
004205a6  33 f6                    xor esi, esi
004205a8  6a 20                    push 0x20
004205aa  e8 0d 42 00 00           call 0x4247bc
004205af  83 c4 04                 add esp, 4
004205b2  4f                       dec edi
004205b3  75 f3                    jne 0x4205a8
004205b5  4e                       dec esi
004205b6  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
004205ba  8b 00                    mov eax, dword ptr [eax]
004205bc  8d 4c 24 10              lea ecx, [esp + 0x10]
004205c0  51                       push ecx
004205c1  33 d2                    xor edx, edx
004205c3  33 c9                    xor ecx, ecx
004205c5  e8 36 fe ff ff           call 0x420400
004205ca  8d 4c 24 14              lea ecx, [esp + 0x14]
004205ce  51                       push ecx
004205cf  68 f8 51 43 00           push 0x4351f8
004205d4  e8 e8 41 00 00           call 0x4247c1
004205d9  83 c4 0c                 add esp, 0xc
004205dc  85 f6                    test esi, esi
004205de  7e 0d                    jle 0x4205ed
004205e0  6a 20                    push 0x20
004205e2  e8 d5 41 00 00           call 0x4247bc
004205e7  83 c4 04                 add esp, 4
004205ea  4e                       dec esi
004205eb  75 f3                    jne 0x4205e0
004205ed  5f                       pop edi
004205ee  5e                       pop esi
004205ef  b8 01 00 00 00           mov eax, 1
004205f4  5d                       pop ebp
004205f5  83 c4 2c                 add esp, 0x2c
004205f8  c3                       ret
004205f9  68 0c 63 43 00           push 0x43630c
004205fe  68 f8 51 43 00           push 0x4351f8
00420603  e8 b9 41 00 00           call 0x4247c1
00420608  83 c4 08                 add esp, 8
0042060b  5f                       pop edi
0042060c  5e                       pop esi
0042060d  33 c0                    xor eax, eax
0042060f  5d                       pop ebp
00420610  83 c4 2c                 add esp, 0x2c
00420613  c3                       ret
00420614  8d 54 24 0c              lea edx, [esp + 0xc]
00420618  52                       push edx
00420619  50                       push eax
0042061a  57                       push edi
0042061b  e8 50 f5 ff ff           call 0x41fb70
00420620  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00420624  6a 00                    push 0
00420626  6a 00                    push 0
00420628  50                       push eax
00420629  57                       push edi
0042062a  e8 f1 01 00 00           call 0x420820
0042062f  83 c4 1c                 add esp, 0x1c
00420632  5f                       pop edi
00420633  5e                       pop esi
00420634  b8 01 00 00 00           mov eax, 1
00420639  5d                       pop ebp
0042063a  83 c4 2c                 add esp, 0x2c
0042063d  c3                       ret
0042063e  8d 4c 24 0c              lea ecx, [esp + 0xc]
00420642  51                       push ecx
00420643  50                       push eax
00420644  57                       push edi
00420645  bd 01 00 00 00           mov ebp, 1
0042064a  e8 21 f5 ff ff           call 0x41fb70
0042064f  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00420653  8b 02                    mov eax, dword ptr [edx]
00420655  83 c4 0c                 add esp, 0xc
00420658  83 f8 10                 cmp eax, 0x10
0042065b  72 0c                    jb 0x420669
0042065d  8d 49 00                 lea ecx, [ecx]
00420660  c1 e8 04                 shr eax, 4
00420663  45                       inc ebp
00420664  83 f8 10                 cmp eax, 0x10
00420667  73 f7                    jae 0x420660
00420669  2b f5                    sub esi, ebp
0042066b  80 fb 2d                 cmp bl, 0x2d
0042066e  74 16                    je 0x420686
00420670  85 f6                    test esi, esi
00420672  7e 11                    jle 0x420685
00420674  8b fe                    mov edi, esi
00420676  33 f6                    xor esi, esi
00420678  6a 20                    push 0x20
0042067a  e8 3d 41 00 00           call 0x4247bc
0042067f  83 c4 04                 add esp, 4
00420682  4f                       dec edi
00420683  75 f3                    jne 0x420678
00420685  4e                       dec esi
00420686  8d 44 24 10              lea eax, [esp + 0x10]
0042068a  50                       push eax
0042068b  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0042068f  8b 00                    mov eax, dword ptr [eax]
00420691  33 d2                    xor edx, edx
00420693  b9 01 00 00 00           mov ecx, 1
00420698  e8 63 fd ff ff           call 0x420400
0042069d  8d 4c 24 14              lea ecx, [esp + 0x14]
004206a1  51                       push ecx
004206a2  68 f8 51 43 00           push 0x4351f8
004206a7  e8 15 41 00 00           call 0x4247c1
004206ac  83 c4 0c                 add esp, 0xc
004206af  85 f6                    test esi, esi
004206b1  7e 0d                    jle 0x4206c0
004206b3  6a 20                    push 0x20
004206b5  e8 02 41 00 00           call 0x4247bc
004206ba  83 c4 04                 add esp, 4
004206bd  4e                       dec esi
004206be  75 f3                    jne 0x4206b3
004206c0  5f                       pop edi
004206c1  5e                       pop esi
004206c2  b8 01 00 00 00           mov eax, 1
004206c7  5d                       pop ebp
004206c8  83 c4 2c                 add esp, 0x2c
004206cb  c3                       ret
004206cc  51                       push ecx
004206cd  e8 ea 40 00 00           call 0x4247bc
004206d2  83 c4 04                 add esp, 4
004206d5  5f                       pop edi
004206d6  5e                       pop esi
004206d7  33 c0                    xor eax, eax
004206d9  5d                       pop ebp
004206da  83 c4 2c                 add esp, 0x2c
004206dd  c3                       ret
004206de  8b ff                    mov edi, edi
004206e0  cc 06 42 00              dd 0x004206cc
004206e4  eb 04 42 00              dd 0x004204eb
004206e8  49 05 42 00              dd 0x00420549
004206ec  f9 05 42 00              dd 0x004205f9
004206f0  14 06 42 00              dd 0x00420614
004206f4  3e 06 42 00              dd 0x0042063e
004206f8  cc 06 42 00              dd 0x004206cc
