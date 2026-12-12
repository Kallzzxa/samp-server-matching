; FUN_00401c00 @ 0x00401c00, 306 bytes
00401c00  6a ff                    push -1
00401c02  68 d8 42 43 00           push 0x4342d8
00401c07  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00401c0d  50                       push eax
00401c0e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00401c15  83 ec 14                 sub esp, 0x14
00401c18  57                       push edi
00401c19  8b f9                    mov edi, ecx
00401c1b  83 3f 00                 cmp dword ptr [edi], 0
00401c1e  89 7c 24 04              mov dword ptr [esp + 4], edi
00401c22  0f 84 fa 00 00 00        je 0x401d22
00401c28  53                       push ebx
00401c29  55                       push ebp
00401c2a  56                       push esi
00401c2b  8d 4c 24 14              lea ecx, [esp + 0x14]
00401c2f  e8 bc 05 00 00           call 0x4021f0
00401c34  57                       push edi
00401c35  8d 4c 24 18              lea ecx, [esp + 0x18]
00401c39  c7 44 24 30 00 00 00 00  mov dword ptr [esp + 0x30], 0
00401c41  e8 5a c9 00 00           call 0x40e5a0
00401c46  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
00401c4a  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00401c4e  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00401c52  3b f5                    cmp esi, ebp
00401c54  77 06                    ja 0x401c5c
00401c56  8b c5                    mov eax, ebp
00401c58  2b c6                    sub eax, esi
00401c5a  eb 06                    jmp 0x401c62
00401c5c  8b c3                    mov eax, ebx
00401c5e  2b c6                    sub eax, esi
00401c60  03 c5                    add eax, ebp
00401c62  85 c0                    test eax, eax
00401c64  0f 86 81 00 00 00        jbe 0x401ceb
00401c6a  46                       inc esi
00401c6b  3b f3                    cmp esi, ebx
00401c6d  89 74 24 18              mov dword ptr [esp + 0x18], esi
00401c71  75 10                    jne 0x401c83
00401c73  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00401c77  8b 7c 98 fc              mov edi, dword ptr [eax + ebx*4 - 4]
00401c7b  33 f6                    xor esi, esi
00401c7d  89 74 24 18              mov dword ptr [esp + 0x18], esi
00401c81  eb 16                    jmp 0x401c99
00401c83  85 f6                    test esi, esi
00401c85  75 0a                    jne 0x401c91
00401c87  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00401c8b  8b 7c 98 fc              mov edi, dword ptr [eax + ebx*4 - 4]
00401c8f  eb 08                    jmp 0x401c99
00401c91  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00401c95  8b 7c b1 fc              mov edi, dword ptr [ecx + esi*4 - 4]
00401c99  8b 4f 05                 mov ecx, dword ptr [edi + 5]
00401c9c  85 c9                    test ecx, ecx
00401c9e  8d 47 05                 lea eax, [edi + 5]
00401ca1  74 16                    je 0x401cb9
00401ca3  50                       push eax
00401ca4  8d 4c 24 18              lea ecx, [esp + 0x18]
00401ca8  e8 f3 c8 00 00           call 0x40e5a0
00401cad  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
00401cb1  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00401cb5  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00401cb9  8b 4f 09                 mov ecx, dword ptr [edi + 9]
00401cbc  85 c9                    test ecx, ecx
00401cbe  8d 47 09                 lea eax, [edi + 9]
00401cc1  74 16                    je 0x401cd9
00401cc3  50                       push eax
00401cc4  8d 4c 24 18              lea ecx, [esp + 0x18]
00401cc8  e8 d3 c8 00 00           call 0x40e5a0
00401ccd  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
00401cd1  8b 6c 24 1c              mov ebp, dword ptr [esp + 0x1c]
00401cd5  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
00401cd9  57                       push edi
00401cda  e8 bf 2b 02 00           call 0x42489e
00401cdf  8b 7c 24 14              mov edi, dword ptr [esp + 0x14]
00401ce3  83 c4 04                 add esp, 4
00401ce6  e9 67 ff ff ff           jmp 0x401c52
00401ceb  8d 77 04                 lea esi, [edi + 4]
00401cee  bf 00 01 00 00           mov edi, 0x100
00401cf3  8b 06                    mov eax, dword ptr [esi]
00401cf5  50                       push eax
00401cf6  e8 a3 2b 02 00           call 0x42489e
00401cfb  83 c4 04                 add esp, 4
00401cfe  83 c6 06                 add esi, 6
00401d01  4f                       dec edi
00401d02  75 ef                    jne 0x401cf3
00401d04  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00401d08  8d 4c 24 14              lea ecx, [esp + 0x14]
00401d0c  c7 02 00 00 00 00        mov dword ptr [edx], 0
00401d12  c7 44 24 2c ff ff ff ff  mov dword ptr [esp + 0x2c], 0xffffffff
00401d1a  e8 01 05 00 00           call 0x402220
00401d1f  5e                       pop esi
00401d20  5d                       pop ebp
00401d21  5b                       pop ebx
00401d22  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00401d26  5f                       pop edi
00401d27  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00401d2e  83 c4 20                 add esp, 0x20
00401d31  c3                       ret
