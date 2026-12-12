; FUN_00420c20 @ 0x00420c20, 368 bytes
00420c20  83 ec 10                 sub esp, 0x10
00420c23  e8 88 f7 ff ff           call 0x4203b0
00420c28  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00420c2c  8b 40 04                 mov eax, dword ptr [eax + 4]
00420c2f  83 f8 02                 cmp eax, 2
00420c32  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00420c36  0f 8c 4e 01 00 00        jl 0x420d8a
00420c3c  83 f8 24                 cmp eax, 0x24
00420c3f  0f 8f 45 01 00 00        jg 0x420d8a
00420c45  55                       push ebp
00420c46  56                       push esi
00420c47  33 f6                    xor esi, esi
00420c49  89 74 24 08              mov dword ptr [esp + 8], esi
00420c4d  89 74 24 0c              mov dword ptr [esp + 0xc], esi
00420c51  c7 44 24 10 01 00 00 00  mov dword ptr [esp + 0x10], 1
00420c59  e8 98 35 01 00           call 0x4341f6
00420c5e  8b e8                    mov ebp, eax
00420c60  83 fd ff                 cmp ebp, -1
00420c63  0f 84 12 01 00 00        je 0x420d7b
00420c69  53                       push ebx
00420c6a  57                       push edi
00420c6b  eb 03                    jmp 0x420c70
00420c6d  8d 49 00                 lea ecx, [ecx]
00420c70  85 f6                    test esi, esi
00420c72  75 27                    jne 0x420c9b
00420c74  83 fd 2d                 cmp ebp, 0x2d
00420c77  0f 85 a4 00 00 00        jne 0x420d21
00420c7d  8d 74 24 10              lea esi, [esp + 0x10]
00420c81  8b c5                    mov eax, ebp
00420c83  c7 44 24 18 ff ff ff ff  mov dword ptr [esp + 0x18], 0xffffffff
00420c8b  e8 e0 fe ff ff           call 0x420b70
00420c90  e8 61 35 01 00           call 0x4341f6
00420c95  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00420c99  8b e8                    mov ebp, eax
00420c9b  83 fe 01                 cmp esi, 1
00420c9e  7f 0c                    jg 0x420cac
00420ca0  85 f6                    test esi, esi
00420ca2  7e 2b                    jle 0x420ccf
00420ca4  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00420ca8  85 c0                    test eax, eax
00420caa  7e 23                    jle 0x420ccf
00420cac  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
00420cb0  8b 18                    mov ebx, dword ptr [eax]
00420cb2  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00420cb6  c1 eb 02                 shr ebx, 2
00420cb9  55                       push ebp
00420cba  4b                       dec ebx
00420cbb  8d 78 08                 lea edi, [eax + 8]
00420cbe  51                       push ecx
00420cbf  e8 0c ff ff ff           call 0x420bd0
00420cc4  83 c4 08                 add esp, 8
00420cc7  85 c0                    test eax, eax
00420cc9  0f 85 9d 00 00 00        jne 0x420d6c
00420ccf  83 fd 30                 cmp ebp, 0x30
00420cd2  7c 57                    jl 0x420d2b
00420cd4  83 fd 39                 cmp ebp, 0x39
00420cd7  7f 52                    jg 0x420d2b
00420cd9  8d 7d d0                 lea edi, [ebp - 0x30]
00420cdc  3b 7c 24 1c              cmp edi, dword ptr [esp + 0x1c]
00420ce0  7d 1e                    jge 0x420d00
00420ce2  8d 74 24 10              lea esi, [esp + 0x10]
00420ce6  8b c5                    mov eax, ebp
00420ce8  e8 83 fe ff ff           call 0x420b70
00420ced  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00420cf1  0f af 54 24 1c           imul edx, dword ptr [esp + 0x1c]
00420cf6  03 d7                    add edx, edi
00420cf8  89 54 24 14              mov dword ptr [esp + 0x14], edx
00420cfc  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
00420d00  e8 f1 34 01 00           call 0x4341f6
00420d05  8b e8                    mov ebp, eax
00420d07  83 fd ff                 cmp ebp, -1
00420d0a  0f 85 60 ff ff ff        jne 0x420c70
00420d10  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00420d14  0f af 44 24 14           imul eax, dword ptr [esp + 0x14]
00420d19  5f                       pop edi
00420d1a  5b                       pop ebx
00420d1b  5e                       pop esi
00420d1c  5d                       pop ebp
00420d1d  83 c4 10                 add esp, 0x10
00420d20  c3                       ret
00420d21  c7 44 24 18 01 00 00 00  mov dword ptr [esp + 0x18], 1
00420d29  eb a4                    jmp 0x420ccf
00420d2b  83 fd 61                 cmp ebp, 0x61
00420d2e  7c 0a                    jl 0x420d3a
00420d30  83 fd 7a                 cmp ebp, 0x7a
00420d33  7f 05                    jg 0x420d3a
00420d35  8d 7d a9                 lea edi, [ebp - 0x57]
00420d38  eb a2                    jmp 0x420cdc
00420d3a  83 fd 41                 cmp ebp, 0x41
00420d3d  7c 0a                    jl 0x420d49
00420d3f  83 fd 5a                 cmp ebp, 0x5a
00420d42  7f 05                    jg 0x420d49
00420d44  8d 7d c9                 lea edi, [ebp - 0x37]
00420d47  eb 93                    jmp 0x420cdc
00420d49  83 fd 08                 cmp ebp, 8
00420d4c  75 b2                    jne 0x420d00
00420d4e  85 f6                    test esi, esi
00420d50  7e ae                    jle 0x420d00
00420d52  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00420d56  99                       cdq
00420d57  f7 7c 24 1c              idiv dword ptr [esp + 0x1c]
00420d5b  8d 74 24 10              lea esi, [esp + 0x10]
00420d5f  89 44 24 14              mov dword ptr [esp + 0x14], eax
00420d63  8b c5                    mov eax, ebp
00420d65  e8 06 fe ff ff           call 0x420b70
00420d6a  eb 90                    jmp 0x420cfc
00420d6c  7e 0b                    jle 0x420d79
00420d6e  8d 74 24 10              lea esi, [esp + 0x10]
00420d72  8b c5                    mov eax, ebp
00420d74  e8 f7 fd ff ff           call 0x420b70
00420d79  5f                       pop edi
00420d7a  5b                       pop ebx
00420d7b  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00420d7f  0f af 44 24 0c           imul eax, dword ptr [esp + 0xc]
00420d84  5e                       pop esi
00420d85  5d                       pop ebp
00420d86  83 c4 10                 add esp, 0x10
00420d89  c3                       ret
00420d8a  33 c0                    xor eax, eax
00420d8c  83 c4 10                 add esp, 0x10
00420d8f  c3                       ret
