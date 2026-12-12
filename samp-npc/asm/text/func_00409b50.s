; FUN_00409b50 @ 0x00409b50, 198 bytes
00409b50  6a ff                    push -1
00409b52  68 9b 44 43 00           push 0x43449b
00409b57  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00409b5d  50                       push eax
00409b5e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00409b65  81 ec 1c 01 00 00        sub esp, 0x11c
00409b6b  8b 84 24 2c 01 00 00     mov eax, dword ptr [esp + 0x12c]
00409b72  56                       push esi
00409b73  6a 00                    push 0
00409b75  6a 04                    push 4
00409b77  8b f1                    mov esi, ecx
00409b79  50                       push eax
00409b7a  8d 4c 24 18              lea ecx, [esp + 0x18]
00409b7e  e8 6d 75 ff ff           call 0x4010f0
00409b83  6a 01                    push 1
00409b85  6a 20                    push 0x20
00409b87  8d 4c 24 0c              lea ecx, [esp + 0xc]
00409b8b  51                       push ecx
00409b8c  8d 4c 24 18              lea ecx, [esp + 0x18]
00409b90  c7 84 24 34 01 00 00 00 00 00 00 mov dword ptr [esp + 0x134], 0
00409b9b  e8 90 76 ff ff           call 0x401230
00409ba0  8b 84 24 34 01 00 00     mov eax, dword ptr [esp + 0x134]
00409ba7  66 8b 8c 24 38 01 00 00  mov cx, word ptr [esp + 0x138]
00409baf  83 ec 08                 sub esp, 8
00409bb2  8b d4                    mov edx, esp
00409bb4  89 02                    mov dword ptr [edx], eax
00409bb6  66 89 4a 04              mov word ptr [edx + 4], cx
00409bba  8b ce                    mov ecx, esi
00409bbc  e8 cf dc ff ff           call 0x407890
00409bc1  29 44 24 04              sub dword ptr [esp + 4], eax
00409bc5  6a 00                    push 0
00409bc7  8d 4c 24 10              lea ecx, [esp + 0x10]
00409bcb  e8 40 ae ff ff           call 0x404a10
00409bd0  8b 54 24 04              mov edx, dword ptr [esp + 4]
00409bd4  6a 01                    push 1
00409bd6  6a 20                    push 0x20
00409bd8  8d 44 24 10              lea eax, [esp + 0x10]
00409bdc  50                       push eax
00409bdd  8d 4c 24 18              lea ecx, [esp + 0x18]
00409be1  89 54 24 14              mov dword ptr [esp + 0x14], edx
00409be5  e8 06 7b ff ff           call 0x4016f0
00409bea  8d 4c 24 0c              lea ecx, [esp + 0xc]
00409bee  c7 84 24 28 01 00 00 ff ff ff ff mov dword ptr [esp + 0x128], 0xffffffff
00409bf9  e8 72 75 ff ff           call 0x401170
00409bfe  8b 8c 24 20 01 00 00     mov ecx, dword ptr [esp + 0x120]
00409c05  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00409c0c  5e                       pop esi
00409c0d  81 c4 28 01 00 00        add esp, 0x128
00409c13  c2 0c 00                 ret 0xc
