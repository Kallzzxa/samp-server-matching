; FUN_00408870 @ 0x00408870, 674 bytes
00408870  81 ec c0 00 00 00        sub esp, 0xc0
00408876  53                       push ebx
00408877  8b 9c 24 c8 00 00 00     mov ebx, dword ptr [esp + 0xc8]
0040887e  33 c0                    xor eax, eax
00408880  55                       push ebp
00408881  8b ac 24 d0 00 00 00     mov ebp, dword ptr [esp + 0xd0]
00408888  89 44 24 0c              mov dword ptr [esp + 0xc], eax
0040888c  56                       push esi
0040888d  89 44 24 14              mov dword ptr [esp + 0x14], eax
00408891  57                       push edi
00408892  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00408896  8d 4c 24 70              lea ecx, [esp + 0x70]
0040889a  51                       push ecx
0040889b  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040889f  8d 54 24 34              lea edx, [esp + 0x34]
004088a3  52                       push edx
004088a4  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
004088a8  89 44 24 30              mov dword ptr [esp + 0x30], eax
004088ac  53                       push ebx
004088ad  55                       push ebp
004088ae  c7 44 24 20 01 00 00 00  mov dword ptr [esp + 0x20], 1
004088b6  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
004088ba  e8 e1 e4 ff ff           call 0x406da0
004088bf  b9 08 00 00 00           mov ecx, 8
004088c4  8b f5                    mov esi, ebp
004088c6  8d bc 24 a0 00 00 00     lea edi, [esp + 0xa0]
004088cd  8d 44 24 40              lea eax, [esp + 0x40]
004088d1  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004088d3  50                       push eax
004088d4  8d 8c 24 a4 00 00 00     lea ecx, [esp + 0xa4]
004088db  51                       push ecx
004088dc  e8 9f c8 ff ff           call 0x405180
004088e1  b9 08 00 00 00           mov ecx, 8
004088e6  8b f3                    mov esi, ebx
004088e8  8d 7c 24 68              lea edi, [esp + 0x68]
004088ec  83 c4 18                 add esp, 0x18
004088ef  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004088f1  8d 54 24 50              lea edx, [esp + 0x50]
004088f5  52                       push edx
004088f6  8d 44 24 34              lea eax, [esp + 0x34]
004088fa  50                       push eax
004088fb  8d 4c 24 78              lea ecx, [esp + 0x78]
004088ff  51                       push ecx
00408900  52                       push edx
00408901  e8 9a e4 ff ff           call 0x406da0
00408906  83 c4 10                 add esp, 0x10
00408909  33 c0                    xor eax, eax
0040890b  eb 03                    jmp 0x408910
0040890d  8d 49 00                 lea ecx, [ecx]
00408910  8b 4c 84 50              mov ecx, dword ptr [esp + eax*4 + 0x50]
00408914  85 c9                    test ecx, ecx
00408916  75 12                    jne 0x40892a
00408918  40                       inc eax
00408919  83 f8 08                 cmp eax, 8
0040891c  72 f2                    jb 0x408910
0040891e  8d b4 24 90 00 00 00     lea esi, [esp + 0x90]
00408925  e9 a8 00 00 00           jmp 0x4089d2
0040892a  8d 84 24 b0 00 00 00     lea eax, [esp + 0xb0]
00408931  50                       push eax
00408932  55                       push ebp
00408933  8d 4c 24 18              lea ecx, [esp + 0x18]
00408937  51                       push ecx
00408938  8d 54 24 3c              lea edx, [esp + 0x3c]
0040893c  52                       push edx
0040893d  8d 84 24 a0 00 00 00     lea eax, [esp + 0xa0]
00408944  50                       push eax
00408945  e8 56 e7 ff ff           call 0x4070a0
0040894a  8d 8c 24 84 00 00 00     lea ecx, [esp + 0x84]
00408951  51                       push ecx
00408952  8d 54 24 48              lea edx, [esp + 0x48]
00408956  52                       push edx
00408957  8d 44 24 6c              lea eax, [esp + 0x6c]
0040895b  50                       push eax
0040895c  51                       push ecx
0040895d  e8 3e e4 ff ff           call 0x406da0
00408962  83 c4 24                 add esp, 0x24
00408965  33 c0                    xor eax, eax
00408967  8b 4c 84 70              mov ecx, dword ptr [esp + eax*4 + 0x70]
0040896b  85 c9                    test ecx, ecx
0040896d  75 0f                    jne 0x40897e
0040896f  40                       inc eax
00408970  83 f8 08                 cmp eax, 8
00408973  72 f2                    jb 0x408967
00408975  8d b4 24 b0 00 00 00     lea esi, [esp + 0xb0]
0040897c  eb 54                    jmp 0x4089d2
0040897e  8d 54 24 10              lea edx, [esp + 0x10]
00408982  52                       push edx
00408983  55                       push ebp
00408984  8d 84 24 98 00 00 00     lea eax, [esp + 0x98]
0040898b  50                       push eax
0040898c  8d 4c 24 3c              lea ecx, [esp + 0x3c]
00408990  51                       push ecx
00408991  8d 94 24 c0 00 00 00     lea edx, [esp + 0xc0]
00408998  52                       push edx
00408999  e8 02 e7 ff ff           call 0x4070a0
0040899e  8d 44 24 64              lea eax, [esp + 0x64]
004089a2  50                       push eax
004089a3  8d 4c 24 48              lea ecx, [esp + 0x48]
004089a7  51                       push ecx
004089a8  8d 94 24 8c 00 00 00     lea edx, [esp + 0x8c]
004089af  52                       push edx
004089b0  50                       push eax
004089b1  e8 ea e3 ff ff           call 0x406da0
004089b6  83 c4 24                 add esp, 0x24
004089b9  33 c0                    xor eax, eax
004089bb  eb 03                    jmp 0x4089c0
004089bd  8d 49 00                 lea ecx, [ecx]
004089c0  8b 4c 84 50              mov ecx, dword ptr [esp + eax*4 + 0x50]
004089c4  85 c9                    test ecx, ecx
004089c6  75 23                    jne 0x4089eb
004089c8  40                       inc eax
004089c9  83 f8 08                 cmp eax, 8
004089cc  72 f2                    jb 0x4089c0
004089ce  8d 74 24 10              lea esi, [esp + 0x10]
004089d2  8b bc 24 dc 00 00 00     mov edi, dword ptr [esp + 0xdc]
004089d9  b9 08 00 00 00           mov ecx, 8
004089de  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004089e0  5f                       pop edi
004089e1  5e                       pop esi
004089e2  5d                       pop ebp
004089e3  5b                       pop ebx
004089e4  81 c4 c0 00 00 00        add esp, 0xc0
004089ea  c3                       ret
004089eb  8d 8c 24 90 00 00 00     lea ecx, [esp + 0x90]
004089f2  51                       push ecx
004089f3  55                       push ebp
004089f4  8d 94 24 b8 00 00 00     lea edx, [esp + 0xb8]
004089fb  52                       push edx
004089fc  8d 44 24 3c              lea eax, [esp + 0x3c]
00408a00  50                       push eax
00408a01  8d 4c 24 20              lea ecx, [esp + 0x20]
00408a05  51                       push ecx
00408a06  e8 95 e6 ff ff           call 0x4070a0
00408a0b  8d 94 24 84 00 00 00     lea edx, [esp + 0x84]
00408a12  52                       push edx
00408a13  8d 44 24 48              lea eax, [esp + 0x48]
00408a17  50                       push eax
00408a18  8d 4c 24 6c              lea ecx, [esp + 0x6c]
00408a1c  51                       push ecx
00408a1d  52                       push edx
00408a1e  e8 7d e3 ff ff           call 0x406da0
00408a23  83 c4 24                 add esp, 0x24
00408a26  33 c0                    xor eax, eax
00408a28  8b 4c 84 70              mov ecx, dword ptr [esp + eax*4 + 0x70]
00408a2c  85 c9                    test ecx, ecx
00408a2e  75 0f                    jne 0x408a3f
00408a30  40                       inc eax
00408a31  83 f8 08                 cmp eax, 8
00408a34  72 f2                    jb 0x408a28
00408a36  8d b4 24 90 00 00 00     lea esi, [esp + 0x90]
00408a3d  eb 93                    jmp 0x4089d2
00408a3f  8d 84 24 b0 00 00 00     lea eax, [esp + 0xb0]
00408a46  50                       push eax
00408a47  55                       push ebp
00408a48  8d 4c 24 18              lea ecx, [esp + 0x18]
00408a4c  51                       push ecx
00408a4d  8d 54 24 3c              lea edx, [esp + 0x3c]
00408a51  52                       push edx
00408a52  8d 84 24 a0 00 00 00     lea eax, [esp + 0xa0]
00408a59  50                       push eax
00408a5a  e8 41 e6 ff ff           call 0x4070a0
00408a5f  8d 4c 24 64              lea ecx, [esp + 0x64]
00408a63  51                       push ecx
00408a64  8d 54 24 48              lea edx, [esp + 0x48]
00408a68  52                       push edx
00408a69  8d 84 24 8c 00 00 00     lea eax, [esp + 0x8c]
00408a70  50                       push eax
00408a71  51                       push ecx
00408a72  e8 29 e3 ff ff           call 0x406da0
00408a77  83 c4 24                 add esp, 0x24
00408a7a  33 c0                    xor eax, eax
00408a7c  8d 64 24 00              lea esp, [esp]
00408a80  8b 4c 84 50              mov ecx, dword ptr [esp + eax*4 + 0x50]
00408a84  85 c9                    test ecx, ecx
00408a86  75 12                    jne 0x408a9a
00408a88  40                       inc eax
00408a89  83 f8 08                 cmp eax, 8
00408a8c  72 f2                    jb 0x408a80
00408a8e  8d b4 24 b0 00 00 00     lea esi, [esp + 0xb0]
00408a95  e9 38 ff ff ff           jmp 0x4089d2
00408a9a  8d 54 24 10              lea edx, [esp + 0x10]
00408a9e  52                       push edx
00408a9f  55                       push ebp
00408aa0  8d 84 24 98 00 00 00     lea eax, [esp + 0x98]
00408aa7  50                       push eax
00408aa8  8d 4c 24 3c              lea ecx, [esp + 0x3c]
00408aac  51                       push ecx
00408aad  8d 94 24 c0 00 00 00     lea edx, [esp + 0xc0]
00408ab4  52                       push edx
00408ab5  e8 e6 e5 ff ff           call 0x4070a0
00408aba  8d 84 24 84 00 00 00     lea eax, [esp + 0x84]
00408ac1  50                       push eax
00408ac2  8d 4c 24 48              lea ecx, [esp + 0x48]
00408ac6  51                       push ecx
00408ac7  8d 54 24 6c              lea edx, [esp + 0x6c]
00408acb  52                       push edx
00408acc  50                       push eax
00408acd  e8 ce e2 ff ff           call 0x406da0
00408ad2  83 c4 24                 add esp, 0x24
00408ad5  33 c0                    xor eax, eax
00408ad7  8b 4c 84 70              mov ecx, dword ptr [esp + eax*4 + 0x70]
00408adb  85 c9                    test ecx, ecx
00408add  75 0b                    jne 0x408aea
00408adf  40                       inc eax
00408ae0  83 f8 08                 cmp eax, 8
00408ae3  72 f2                    jb 0x408ad7
00408ae5  e9 e4 fe ff ff           jmp 0x4089ce
00408aea  8d 8c 24 90 00 00 00     lea ecx, [esp + 0x90]
00408af1  51                       push ecx
00408af2  55                       push ebp
00408af3  8d 94 24 b8 00 00 00     lea edx, [esp + 0xb8]
00408afa  52                       push edx
00408afb  8d 44 24 3c              lea eax, [esp + 0x3c]
00408aff  50                       push eax
00408b00  8d 4c 24 20              lea ecx, [esp + 0x20]
00408b04  51                       push ecx
00408b05  e8 96 e5 ff ff           call 0x4070a0
00408b0a  83 c4 14                 add esp, 0x14
00408b0d  e9 df fd ff ff           jmp 0x4088f1
