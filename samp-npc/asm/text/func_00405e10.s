; FUN_00405e10 @ 0x00405e10, 404 bytes
00405e10  55                       push ebp
00405e11  8d 6c 24 98              lea ebp, [esp - 0x68]
00405e15  6a ff                    push -1
00405e17  68 bb 44 43 00           push 0x4344bb
00405e1c  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00405e22  50                       push eax
00405e23  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00405e2a  81 ec 2c 01 00 00        sub esp, 0x12c
00405e30  8b 45 74                 mov eax, dword ptr [ebp + 0x74]
00405e33  53                       push ebx
00405e34  56                       push esi
00405e35  57                       push edi
00405e36  8b 7d 70                 mov edi, dword ptr [ebp + 0x70]
00405e39  6a 00                    push 0
00405e3b  50                       push eax
00405e3c  8b f1                    mov esi, ecx
00405e3e  57                       push edi
00405e3f  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405e45  e8 a6 b2 ff ff           call 0x4010f0
00405e4a  8b 4d 78                 mov ecx, dword ptr [ebp + 0x78]
00405e4d  66 8b 55 7c              mov dx, word ptr [ebp + 0x7c]
00405e51  89 4d 4c                 mov dword ptr [ebp + 0x4c], ecx
00405e54  6a 08                    push 8
00405e56  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405e5c  c7 45 64 00 00 00 00     mov dword ptr [ebp + 0x64], 0
00405e63  89 75 52                 mov dword ptr [ebp + 0x52], esi
00405e66  66 89 55 50              mov word ptr [ebp + 0x50], dx
00405e6a  e8 51 b6 ff ff           call 0x4014c0
00405e6f  80 3f 28                 cmp byte ptr [edi], 0x28
00405e72  75 0d                    jne 0x405e81
00405e74  6a 28                    push 0x28
00405e76  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405e7c  e8 3f b6 ff ff           call 0x4014c0
00405e81  6a 01                    push 1
00405e83  6a 08                    push 8
00405e85  8d 45 74                 lea eax, [ebp + 0x74]
00405e88  50                       push eax
00405e89  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405e8f  e8 9c b3 ff ff           call 0x401230
00405e94  8b 4d 74                 mov ecx, dword ptr [ebp + 0x74]
00405e97  81 c6 01 08 00 00        add esi, 0x801
00405e9d  51                       push ecx
00405e9e  8b ce                    mov ecx, esi
00405ea0  e8 0b d5 00 00           call 0x4133b0
00405ea5  6a 01                    push 1
00405ea7  6a 20                    push 0x20
00405ea9  8d 55 48                 lea edx, [ebp + 0x48]
00405eac  8a d8                    mov bl, al
00405eae  52                       push edx
00405eaf  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405eb5  88 5d 70                 mov byte ptr [ebp + 0x70], bl
00405eb8  e8 33 b4 ff ff           call 0x4012f0
00405ebd  84 c0                    test al, al
00405ebf  74 7f                    je 0x405f40
00405ec1  80 fb ff                 cmp bl, 0xff
00405ec4  74 7a                    je 0x405f40
00405ec6  8b 45 70                 mov eax, dword ptr [ebp + 0x70]
00405ec9  50                       push eax
00405eca  8b ce                    mov ecx, esi
00405ecc  e8 cf d4 00 00           call 0x4133a0
00405ed1  8b f8                    mov edi, eax
00405ed3  85 ff                    test edi, edi
00405ed5  74 69                    je 0x405f40
00405ed7  8b 45 48                 mov eax, dword ptr [ebp + 0x48]
00405eda  85 c0                    test eax, eax
00405edc  75 13                    jne 0x405ef1
00405ede  8d 4d 44                 lea ecx, [ebp + 0x44]
00405ee1  51                       push ecx
00405ee2  c7 45 44 00 00 00 00     mov dword ptr [ebp + 0x44], 0
00405ee9  ff 57 01                 call dword ptr [edi + 1]
00405eec  e9 80 00 00 00           jmp 0x405f71
00405ef1  8b 85 30 ff ff ff        mov eax, dword ptr [ebp - 0xd0]
00405ef7  2b 85 38 ff ff ff        sub eax, dword ptr [ebp - 0xc8]
00405efd  74 41                    je 0x405f40
00405eff  83 c0 07                 add eax, 7
00405f02  c1 f8 03                 sar eax, 3
00405f05  32 db                    xor bl, bl
00405f07  3d 00 00 10 00           cmp eax, 0x100000
00405f0c  7d 11                    jge 0x405f1f
00405f0e  83 c0 03                 add eax, 3
00405f11  83 e0 fc                 and eax, 0xfffffffc
00405f14  e8 57 fa 01 00           call 0x425970
00405f19  8b f4                    mov esi, esp
00405f1b  b3 01                    mov bl, 1
00405f1d  eb 0b                    jmp 0x405f2a
00405f1f  50                       push eax
00405f20  e8 02 e9 01 00           call 0x424827
00405f25  83 c4 04                 add esp, 4
00405f28  8b f0                    mov esi, eax
00405f2a  8b 55 48                 mov edx, dword ptr [ebp + 0x48]
00405f2d  6a 00                    push 0
00405f2f  52                       push edx
00405f30  56                       push esi
00405f31  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405f37  e8 f4 b2 ff ff           call 0x401230
00405f3c  84 c0                    test al, al
00405f3e  75 16                    jne 0x405f56
00405f40  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405f46  c7 45 64 ff ff ff ff     mov dword ptr [ebp + 0x64], 0xffffffff
00405f4d  e8 1e b2 ff ff           call 0x401170
00405f52  32 c0                    xor al, al
00405f54  eb 32                    jmp 0x405f88
00405f56  8d 45 44                 lea eax, [ebp + 0x44]
00405f59  50                       push eax
00405f5a  89 75 44                 mov dword ptr [ebp + 0x44], esi
00405f5d  ff 57 01                 call dword ptr [edi + 1]
00405f60  83 c4 04                 add esp, 4
00405f63  84 db                    test bl, bl
00405f65  75 0d                    jne 0x405f74
00405f67  85 f6                    test esi, esi
00405f69  74 09                    je 0x405f74
00405f6b  56                       push esi
00405f6c  e8 2d e9 01 00           call 0x42489e
00405f71  83 c4 04                 add esp, 4
00405f74  8d 8d 30 ff ff ff        lea ecx, [ebp - 0xd0]
00405f7a  c7 45 64 ff ff ff ff     mov dword ptr [ebp + 0x64], 0xffffffff
00405f81  e8 ea b1 ff ff           call 0x401170
00405f86  b0 01                    mov al, 1
00405f88  8d a5 24 ff ff ff        lea esp, [ebp - 0xdc]
00405f8e  8b 4d 5c                 mov ecx, dword ptr [ebp + 0x5c]
00405f91  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00405f98  5f                       pop edi
00405f99  5e                       pop esi
00405f9a  5b                       pop ebx
00405f9b  83 c5 68                 add ebp, 0x68
00405f9e  8b e5                    mov esp, ebp
00405fa0  5d                       pop ebp
00405fa1  c2 10 00                 ret 0x10
