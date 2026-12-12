; FUN_00409da0 @ 0x00409da0, 367 bytes
00409da0  6a ff                    push -1
00409da2  68 9b 44 43 00           push 0x43449b
00409da7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00409dad  50                       push eax
00409dae  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00409db5  81 ec 18 01 00 00        sub esp, 0x118
00409dbb  53                       push ebx
00409dbc  56                       push esi
00409dbd  8b f1                    mov esi, ecx
00409dbf  8b 46 0b                 mov eax, dword ptr [esi + 0xb]
00409dc2  83 c0 07                 add eax, 7
00409dc5  c1 f8 03                 sar eax, 3
00409dc8  57                       push edi
00409dc9  40                       inc eax
00409dca  50                       push eax
00409dcb  8d 4c 24 14              lea ecx, [esp + 0x14]
00409dcf  e8 bc 72 ff ff           call 0x401090
00409dd4  6a 01                    push 1
00409dd6  6a 08                    push 8
00409dd8  8d 4c 24 14              lea ecx, [esp + 0x14]
00409ddc  51                       push ecx
00409ddd  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00409de1  c7 84 24 38 01 00 00 00 00 00 00 mov dword ptr [esp + 0x138], 0
00409dec  c6 44 24 18 29           mov byte ptr [esp + 0x18], 0x29
00409df1  e8 fa 78 ff ff           call 0x4016f0
00409df6  8b 56 0b                 mov edx, dword ptr [esi + 0xb]
00409df9  8b 46 17                 mov eax, dword ptr [esi + 0x17]
00409dfc  83 c2 07                 add edx, 7
00409dff  c1 fa 03                 sar edx, 3
00409e02  52                       push edx
00409e03  50                       push eax
00409e04  8d 4c 24 18              lea ecx, [esp + 0x18]
00409e08  e8 93 79 ff ff           call 0x4017a0
00409e0d  8a 84 24 3c 01 00 00     mov al, byte ptr [esp + 0x13c]
00409e14  84 c0                    test al, al
00409e16  8d 8c 24 34 01 00 00     lea ecx, [esp + 0x134]
00409e1d  68 44 e2 43 00           push 0x43e244
00409e22  74 56                    je 0x409e7a
00409e24  e8 97 88 ff ff           call 0x4026c0
00409e29  84 c0                    test al, al
00409e2b  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
00409e2f  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00409e33  74 37                    je 0x409e6c
00409e35  e8 b6 82 ff ff           call 0x4020f0
00409e3a  6a 00                    push 0
00409e3c  50                       push eax
00409e3d  6a 00                    push 0
00409e3f  6a 01                    push 1
00409e41  8b 8c 24 44 01 00 00     mov ecx, dword ptr [esp + 0x144]
00409e48  66 8b 94 24 48 01 00 00  mov dx, word ptr [esp + 0x148]
00409e50  83 ec 08                 sub esp, 8
00409e53  8b c4                    mov eax, esp
00409e55  6a 00                    push 0
00409e57  6a 08                    push 8
00409e59  6a 00                    push 0
00409e5b  89 08                    mov dword ptr [eax], ecx
00409e5d  57                       push edi
00409e5e  53                       push ebx
00409e5f  8b ce                    mov ecx, esi
00409e61  66 89 50 04              mov word ptr [eax + 4], dx
00409e65  e8 96 da ff ff           call 0x407900
00409e6a  eb 75                    jmp 0x409ee1
00409e6c  e8 7f 82 ff ff           call 0x4020f0
00409e71  6a 00                    push 0
00409e73  50                       push eax
00409e74  6a 00                    push 0
00409e76  6a 00                    push 0
00409e78  eb c7                    jmp 0x409e41
00409e7a  e8 41 88 ff ff           call 0x4026c0
00409e7f  84 c0                    test al, al
00409e81  74 30                    je 0x409eb3
00409e83  8b 94 24 34 01 00 00     mov edx, dword ptr [esp + 0x134]
00409e8a  8b 06                    mov eax, dword ptr [esi]
00409e8c  6a 01                    push 1
00409e8e  83 ec 08                 sub esp, 8
00409e91  8b cc                    mov ecx, esp
00409e93  89 11                    mov dword ptr [ecx], edx
00409e95  66 8b 94 24 44 01 00 00  mov dx, word ptr [esp + 0x144]
00409e9d  6a 00                    push 0
00409e9f  6a 08                    push 8
00409ea1  66 89 51 04              mov word ptr [ecx + 4], dx
00409ea5  6a 00                    push 0
00409ea7  8d 4c 24 28              lea ecx, [esp + 0x28]
00409eab  51                       push ecx
00409eac  8b ce                    mov ecx, esi
00409eae  ff 50 30                 call dword ptr [eax + 0x30]
00409eb1  eb 2e                    jmp 0x409ee1
00409eb3  8b 8c 24 34 01 00 00     mov ecx, dword ptr [esp + 0x134]
00409eba  8b 16                    mov edx, dword ptr [esi]
00409ebc  6a 00                    push 0
00409ebe  83 ec 08                 sub esp, 8
00409ec1  8b c4                    mov eax, esp
00409ec3  89 08                    mov dword ptr [eax], ecx
00409ec5  66 8b 8c 24 44 01 00 00  mov cx, word ptr [esp + 0x144]
00409ecd  6a 00                    push 0
00409ecf  6a 08                    push 8
00409ed1  66 89 48 04              mov word ptr [eax + 4], cx
00409ed5  6a 00                    push 0
00409ed7  8d 44 24 28              lea eax, [esp + 0x28]
00409edb  50                       push eax
00409edc  8b ce                    mov ecx, esi
00409ede  ff 52 30                 call dword ptr [edx + 0x30]
00409ee1  8d 4c 24 10              lea ecx, [esp + 0x10]
00409ee5  c7 84 24 2c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x12c], 0xffffffff
00409ef0  e8 7b 72 ff ff           call 0x401170
00409ef5  8b 8c 24 24 01 00 00     mov ecx, dword ptr [esp + 0x124]
00409efc  5f                       pop edi
00409efd  5e                       pop esi
00409efe  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00409f05  5b                       pop ebx
00409f06  81 c4 24 01 00 00        add esp, 0x124
00409f0c  c2 0c 00                 ret 0xc
