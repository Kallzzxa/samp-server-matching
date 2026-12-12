; FUN_00409f10 @ 0x00409f10, 279 bytes
00409f10  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00409f16  6a ff                    push -1
00409f18  68 9b 44 43 00           push 0x43449b
00409f1d  50                       push eax
00409f1e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00409f25  81 ec 1c 01 00 00        sub esp, 0x11c
00409f2b  53                       push ebx
00409f2c  56                       push esi
00409f2d  8b f1                    mov esi, ecx
00409f2f  8b 06                    mov eax, dword ptr [esi]
00409f31  57                       push edi
00409f32  ff 50 28                 call dword ptr [eax + 0x28]
00409f35  84 c0                    test al, al
00409f37  0f 84 d0 00 00 00        je 0x40a00d
00409f3d  6a 05                    push 5
00409f3f  8d 4c 24 18              lea ecx, [esp + 0x18]
00409f43  e8 48 71 ff ff           call 0x401090
00409f48  6a 01                    push 1
00409f4a  6a 08                    push 8
00409f4c  8d 4c 24 14              lea ecx, [esp + 0x14]
00409f50  51                       push ecx
00409f51  8d 4c 24 20              lea ecx, [esp + 0x20]
00409f55  c7 84 24 3c 01 00 00 00 00 00 00 mov dword ptr [esp + 0x13c], 0
00409f60  c6 44 24 18 06           mov byte ptr [esp + 0x18], 6
00409f65  e8 86 77 ff ff           call 0x4016f0
00409f6a  e8 e1 81 ff ff           call 0x402150
00409f6f  8b f8                    mov edi, eax
00409f71  8b da                    mov ebx, edx
00409f73  e8 78 81 ff ff           call 0x4020f0
00409f78  6a 01                    push 1
00409f7a  6a 20                    push 0x20
00409f7c  8d 54 24 18              lea edx, [esp + 0x18]
00409f80  52                       push edx
00409f81  8d 4c 24 20              lea ecx, [esp + 0x20]
00409f85  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00409f89  e8 62 77 ff ff           call 0x4016f0
00409f8e  8a 84 24 40 01 00 00     mov al, byte ptr [esp + 0x140]
00409f95  84 c0                    test al, al
00409f97  8b 8c 24 38 01 00 00     mov ecx, dword ptr [esp + 0x138]
00409f9e  74 32                    je 0x409fd2
00409fa0  66 8b 94 24 3c 01 00 00  mov dx, word ptr [esp + 0x13c]
00409fa8  53                       push ebx
00409fa9  57                       push edi
00409faa  6a 00                    push 0
00409fac  6a 00                    push 0
00409fae  83 ec 08                 sub esp, 8
00409fb1  8b c4                    mov eax, esp
00409fb3  6a 00                    push 0
00409fb5  89 08                    mov dword ptr [eax], ecx
00409fb7  8b 4c 24 3c              mov ecx, dword ptr [esp + 0x3c]
00409fbb  6a 06                    push 6
00409fbd  66 89 50 04              mov word ptr [eax + 4], dx
00409fc1  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
00409fc5  6a 00                    push 0
00409fc7  50                       push eax
00409fc8  51                       push ecx
00409fc9  8b ce                    mov ecx, esi
00409fcb  e8 30 d9 ff ff           call 0x407900
00409fd0  eb 27                    jmp 0x409ff9
00409fd2  8b 16                    mov edx, dword ptr [esi]
00409fd4  6a 00                    push 0
00409fd6  83 ec 08                 sub esp, 8
00409fd9  8b c4                    mov eax, esp
00409fdb  89 08                    mov dword ptr [eax], ecx
00409fdd  66 8b 8c 24 48 01 00 00  mov cx, word ptr [esp + 0x148]
00409fe5  6a 00                    push 0
00409fe7  6a 06                    push 6
00409fe9  66 89 48 04              mov word ptr [eax + 4], cx
00409fed  6a 00                    push 0
00409fef  8d 44 24 2c              lea eax, [esp + 0x2c]
00409ff3  50                       push eax
00409ff4  8b ce                    mov ecx, esi
00409ff6  ff 52 30                 call dword ptr [edx + 0x30]
00409ff9  8d 4c 24 14              lea ecx, [esp + 0x14]
00409ffd  c7 84 24 30 01 00 00 ff ff ff ff mov dword ptr [esp + 0x130], 0xffffffff
0040a008  e8 63 71 ff ff           call 0x401170
0040a00d  8b 8c 24 28 01 00 00     mov ecx, dword ptr [esp + 0x128]
0040a014  5f                       pop edi
0040a015  5e                       pop esi
0040a016  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040a01d  5b                       pop ebx
0040a01e  81 c4 28 01 00 00        add esp, 0x128
0040a024  c2 0c 00                 ret 0xc
