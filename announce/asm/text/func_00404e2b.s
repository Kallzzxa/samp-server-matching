; FUN_00404e2b @ 0x00404e2b, 221 bytes
00404e2b  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00404e2e  e8 e9 15 00 00           call 0x40641c
00404e33  33 f6                    xor esi, esi
00404e35  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00404e39  8b 7d d8                 mov edi, dword ptr [ebp - 0x28]
00404e3c  85 f6                    test esi, esi
00404e3e  75 17                    jne 0x404e57
00404e40  57                       push edi
00404e41  6a 02                    push 2
00404e43  e8 3e 11 00 00           call 0x405f86
00404e48  59                       pop ecx
00404e49  59                       pop ecx
00404e4a  8b f0                    mov esi, eax
00404e4c  85 f6                    test esi, esi
00404e4e  74 67                    je 0x404eb7
00404e50  c7 45 e0 01 00 00 00     mov dword ptr [ebp - 0x20], 1
00404e57  57                       push edi
00404e58  56                       push esi
00404e59  ff 75 10                 push dword ptr [ebp + 0x10]
00404e5c  ff 75 0c                 push dword ptr [ebp + 0xc]
00404e5f  6a 01                    push 1
00404e61  ff 75 18                 push dword ptr [ebp + 0x18]
00404e64  ff 15 9c 70 40 00        call dword ptr [0x40709c]
00404e6a  85 c0                    test eax, eax
00404e6c  74 11                    je 0x404e7f
00404e6e  ff 75 14                 push dword ptr [ebp + 0x14]
00404e71  50                       push eax
00404e72  56                       push esi
00404e73  ff 75 08                 push dword ptr [ebp + 8]
00404e76  ff 15 a0 70 40 00        call dword ptr [0x4070a0]
00404e7c  89 45 dc                 mov dword ptr [ebp - 0x24], eax
00404e7f  83 7d e0 00              cmp dword ptr [ebp - 0x20], 0
00404e83  74 07                    je 0x404e8c
00404e85  56                       push esi
00404e86  e8 89 d3 ff ff           call 0x402214
00404e8b  59                       pop ecx
00404e8c  8b 45 dc                 mov eax, dword ptr [ebp - 0x24]
00404e8f  eb 6e                    jmp 0x404eff
00404e91  8b 5d 1c                 mov ebx, dword ptr [ebp + 0x1c]
00404e94  3b de                    cmp ebx, esi
00404e96  75 06                    jne 0x404e9e
00404e98  8b 1d d4 98 40 00        mov ebx, dword ptr [0x4098d4]
00404e9e  8b 7d 18                 mov edi, dword ptr [ebp + 0x18]
00404ea1  85 ff                    test edi, edi
00404ea3  75 06                    jne 0x404eab
00404ea5  8b 3d e4 98 40 00        mov edi, dword ptr [0x4098e4]
00404eab  53                       push ebx
00404eac  e8 5f 13 00 00           call 0x406210
00404eb1  59                       pop ecx
00404eb2  83 f8 ff                 cmp eax, -1
00404eb5  75 04                    jne 0x404ebb
00404eb7  33 c0                    xor eax, eax
00404eb9  eb 44                    jmp 0x404eff
00404ebb  3b c7                    cmp eax, edi
00404ebd  74 1e                    je 0x404edd
00404ebf  6a 00                    push 0
00404ec1  6a 00                    push 0
00404ec3  8d 4d 10                 lea ecx, [ebp + 0x10]
00404ec6  51                       push ecx
00404ec7  ff 75 0c                 push dword ptr [ebp + 0xc]
00404eca  50                       push eax
00404ecb  57                       push edi
00404ecc  e8 82 13 00 00           call 0x406253
00404ed1  83 c4 18                 add esp, 0x18
00404ed4  8b f0                    mov esi, eax
00404ed6  85 f6                    test esi, esi
00404ed8  74 dd                    je 0x404eb7
00404eda  89 75 0c                 mov dword ptr [ebp + 0xc], esi
00404edd  ff 75 14                 push dword ptr [ebp + 0x14]
00404ee0  ff 75 10                 push dword ptr [ebp + 0x10]
00404ee3  ff 75 0c                 push dword ptr [ebp + 0xc]
00404ee6  ff 75 08                 push dword ptr [ebp + 8]
00404ee9  53                       push ebx
00404eea  ff 15 98 70 40 00        call dword ptr [0x407098]
00404ef0  8b f8                    mov edi, eax
00404ef2  85 f6                    test esi, esi
00404ef4  74 07                    je 0x404efd
00404ef6  56                       push esi
00404ef7  e8 18 d3 ff ff           call 0x402214
00404efc  59                       pop ecx
00404efd  8b c7                    mov eax, edi
00404eff  8d 65 c8                 lea esp, [ebp - 0x38]
00404f02  e8 04 ec ff ff           call 0x403b0b
00404f07  c3                       ret
