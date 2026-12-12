; FUN_00432d9e @ 0x00432d9e, 243 bytes
00432d9e  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00432da1  e8 eb 00 00 00           call 0x432e91
00432da6  33 ff                    xor edi, edi
00432da8  33 db                    xor ebx, ebx
00432daa  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00432dae  8b 75 c8                 mov esi, dword ptr [ebp - 0x38]
00432db1  3b df                    cmp ebx, edi
00432db3  75 1e                    jne 0x432dd3
00432db5  56                       push esi
00432db6  6a 02                    push 2
00432db8  e8 f8 34 ff ff           call 0x4262b5
00432dbd  59                       pop ecx
00432dbe  59                       pop ecx
00432dbf  8b d8                    mov ebx, eax
00432dc1  3b df                    cmp ebx, edi
00432dc3  75 07                    jne 0x432dcc
00432dc5  33 c0                    xor eax, eax
00432dc7  e9 b4 00 00 00           jmp 0x432e80
00432dcc  c7 45 bc 01 00 00 00     mov dword ptr [ebp - 0x44], 1
00432dd3  56                       push esi
00432dd4  53                       push ebx
00432dd5  ff 75 c0                 push dword ptr [ebp - 0x40]
00432dd8  ff 75 10                 push dword ptr [ebp + 0x10]
00432ddb  6a 01                    push 1
00432ddd  ff 75 08                 push dword ptr [ebp + 8]
00432de0  ff 15 b4 50 43 00        call dword ptr [0x4350b4]
00432de6  85 c0                    test eax, eax
00432de8  0f 84 83 00 00 00        je 0x432e71
00432dee  39 7d 18                 cmp dword ptr [ebp + 0x18], edi
00432df1  74 20                    je 0x432e13
00432df3  57                       push edi
00432df4  57                       push edi
00432df5  ff 75 1c                 push dword ptr [ebp + 0x1c]
00432df8  ff 75 18                 push dword ptr [ebp + 0x18]
00432dfb  56                       push esi
00432dfc  53                       push ebx
00432dfd  57                       push edi
00432dfe  ff 75 0c                 push dword ptr [ebp + 0xc]
00432e01  ff 15 5c 51 43 00        call dword ptr [0x43515c]
00432e07  85 c0                    test eax, eax
00432e09  74 66                    je 0x432e71
00432e0b  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
00432e0e  89 45 cc                 mov dword ptr [ebp - 0x34], eax
00432e11  eb 5e                    jmp 0x432e71
00432e13  39 7d c4                 cmp dword ptr [ebp - 0x3c], edi
00432e16  75 16                    jne 0x432e2e
00432e18  57                       push edi
00432e19  57                       push edi
00432e1a  57                       push edi
00432e1b  57                       push edi
00432e1c  56                       push esi
00432e1d  53                       push ebx
00432e1e  57                       push edi
00432e1f  ff 75 0c                 push dword ptr [ebp + 0xc]
00432e22  ff 15 5c 51 43 00        call dword ptr [0x43515c]
00432e28  8b f0                    mov esi, eax
00432e2a  3b f7                    cmp esi, edi
00432e2c  74 43                    je 0x432e71
00432e2e  56                       push esi
00432e2f  6a 01                    push 1
00432e31  e8 7f 34 ff ff           call 0x4262b5
00432e36  59                       pop ecx
00432e37  59                       pop ecx
00432e38  89 45 cc                 mov dword ptr [ebp - 0x34], eax
00432e3b  3b c7                    cmp eax, edi
00432e3d  74 32                    je 0x432e71
00432e3f  57                       push edi
00432e40  57                       push edi
00432e41  56                       push esi
00432e42  50                       push eax
00432e43  56                       push esi
00432e44  53                       push ebx
00432e45  57                       push edi
00432e46  ff 75 0c                 push dword ptr [ebp + 0xc]
00432e49  ff 15 5c 51 43 00        call dword ptr [0x43515c]
00432e4f  3b c7                    cmp eax, edi
00432e51  75 0e                    jne 0x432e61
00432e53  ff 75 cc                 push dword ptr [ebp - 0x34]
00432e56  e8 32 17 ff ff           call 0x42458d
00432e5b  59                       pop ecx
00432e5c  89 7d cc                 mov dword ptr [ebp - 0x34], edi
00432e5f  eb 10                    jmp 0x432e71
00432e61  83 7d c0 ff              cmp dword ptr [ebp - 0x40], -1
00432e65  74 0a                    je 0x432e71
00432e67  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
00432e6a  89 01                    mov dword ptr [ecx], eax
00432e6c  eb 03                    jmp 0x432e71
00432e6e  8b 5d b8                 mov ebx, dword ptr [ebp - 0x48]
00432e71  39 7d bc                 cmp dword ptr [ebp - 0x44], edi
00432e74  74 07                    je 0x432e7d
00432e76  53                       push ebx
00432e77  e8 11 17 ff ff           call 0x42458d
00432e7c  59                       pop ecx
00432e7d  8b 45 cc                 mov eax, dword ptr [ebp - 0x34]
00432e80  8d 65 ac                 lea esp, [ebp - 0x54]
00432e83  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
00432e86  e8 0e 78 ff ff           call 0x42a699
00432e8b  e8 87 57 ff ff           call 0x428617
00432e90  c3                       ret
