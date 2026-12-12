; FUN_00422f00 @ 0x00422f00, 90 bytes
00422f00  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00422f04  55                       push ebp
00422f05  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
00422f09  56                       push esi
00422f0a  33 f6                    xor esi, esi
00422f0c  85 c0                    test eax, eax
00422f0e  57                       push edi
00422f0f  7e 43                    jle 0x422f54
00422f11  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00422f15  53                       push ebx
00422f16  8d 04 2e                 lea eax, [esi + ebp]
00422f19  e8 92 fc ff ff           call 0x422bb0
00422f1e  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00422f22  8b f8                    mov edi, eax
00422f24  53                       push ebx
00422f25  8b c6                    mov eax, esi
00422f27  e8 84 fc ff ff           call 0x422bb0
00422f2c  83 c4 08                 add esp, 8
00422f2f  3b f8                    cmp edi, eax
00422f31  75 0b                    jne 0x422f3e
00422f33  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00422f37  46                       inc esi
00422f38  3b f1                    cmp esi, ecx
00422f3a  7c d5                    jl 0x422f11
00422f3c  3b f8                    cmp edi, eax
00422f3e  7d 07                    jge 0x422f47
00422f40  5f                       pop edi
00422f41  5e                       pop esi
00422f42  83 c8 ff                 or eax, 0xffffffff
00422f45  5d                       pop ebp
00422f46  c3                       ret
00422f47  3b f8                    cmp edi, eax
00422f49  7e 09                    jle 0x422f54
00422f4b  5f                       pop edi
00422f4c  5e                       pop esi
00422f4d  b8 01 00 00 00           mov eax, 1
00422f52  5d                       pop ebp
00422f53  c3                       ret
00422f54  5f                       pop edi
00422f55  5e                       pop esi
00422f56  33 c0                    xor eax, eax
00422f58  5d                       pop ebp
00422f59  c3                       ret
