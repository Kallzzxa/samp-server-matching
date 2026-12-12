; FUN_00406329 @ 0x00406329, 243 bytes
00406329  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
0040632c  e8 eb 00 00 00           call 0x40641c
00406331  33 ff                    xor edi, edi
00406333  33 db                    xor ebx, ebx
00406335  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00406339  8b 75 c8                 mov esi, dword ptr [ebp - 0x38]
0040633c  3b df                    cmp ebx, edi
0040633e  75 1e                    jne 0x40635e
00406340  56                       push esi
00406341  6a 02                    push 2
00406343  e8 3e fc ff ff           call 0x405f86
00406348  59                       pop ecx
00406349  59                       pop ecx
0040634a  8b d8                    mov ebx, eax
0040634c  3b df                    cmp ebx, edi
0040634e  75 07                    jne 0x406357
00406350  33 c0                    xor eax, eax
00406352  e9 b4 00 00 00           jmp 0x40640b
00406357  c7 45 bc 01 00 00 00     mov dword ptr [ebp - 0x44], 1
0040635e  56                       push esi
0040635f  53                       push ebx
00406360  ff 75 c0                 push dword ptr [ebp - 0x40]
00406363  ff 75 10                 push dword ptr [ebp + 0x10]
00406366  6a 01                    push 1
00406368  ff 75 08                 push dword ptr [ebp + 8]
0040636b  ff 15 9c 70 40 00        call dword ptr [0x40709c]
00406371  85 c0                    test eax, eax
00406373  0f 84 83 00 00 00        je 0x4063fc
00406379  39 7d 18                 cmp dword ptr [ebp + 0x18], edi
0040637c  74 20                    je 0x40639e
0040637e  57                       push edi
0040637f  57                       push edi
00406380  ff 75 1c                 push dword ptr [ebp + 0x1c]
00406383  ff 75 18                 push dword ptr [ebp + 0x18]
00406386  56                       push esi
00406387  53                       push ebx
00406388  57                       push edi
00406389  ff 75 0c                 push dword ptr [ebp + 0xc]
0040638c  ff 15 70 70 40 00        call dword ptr [0x407070]
00406392  85 c0                    test eax, eax
00406394  74 66                    je 0x4063fc
00406396  8b 45 18                 mov eax, dword ptr [ebp + 0x18]
00406399  89 45 cc                 mov dword ptr [ebp - 0x34], eax
0040639c  eb 5e                    jmp 0x4063fc
0040639e  39 7d c4                 cmp dword ptr [ebp - 0x3c], edi
004063a1  75 16                    jne 0x4063b9
004063a3  57                       push edi
004063a4  57                       push edi
004063a5  57                       push edi
004063a6  57                       push edi
004063a7  56                       push esi
004063a8  53                       push ebx
004063a9  57                       push edi
004063aa  ff 75 0c                 push dword ptr [ebp + 0xc]
004063ad  ff 15 70 70 40 00        call dword ptr [0x407070]
004063b3  8b f0                    mov esi, eax
004063b5  3b f7                    cmp esi, edi
004063b7  74 43                    je 0x4063fc
004063b9  56                       push esi
004063ba  6a 01                    push 1
004063bc  e8 c5 fb ff ff           call 0x405f86
004063c1  59                       pop ecx
004063c2  59                       pop ecx
004063c3  89 45 cc                 mov dword ptr [ebp - 0x34], eax
004063c6  3b c7                    cmp eax, edi
004063c8  74 32                    je 0x4063fc
004063ca  57                       push edi
004063cb  57                       push edi
004063cc  56                       push esi
004063cd  50                       push eax
004063ce  56                       push esi
004063cf  53                       push ebx
004063d0  57                       push edi
004063d1  ff 75 0c                 push dword ptr [ebp + 0xc]
004063d4  ff 15 70 70 40 00        call dword ptr [0x407070]
004063da  3b c7                    cmp eax, edi
004063dc  75 0e                    jne 0x4063ec
004063de  ff 75 cc                 push dword ptr [ebp - 0x34]
004063e1  e8 2e be ff ff           call 0x402214
004063e6  59                       pop ecx
004063e7  89 7d cc                 mov dword ptr [ebp - 0x34], edi
004063ea  eb 10                    jmp 0x4063fc
004063ec  83 7d c0 ff              cmp dword ptr [ebp - 0x40], -1
004063f0  74 0a                    je 0x4063fc
004063f2  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
004063f5  89 01                    mov dword ptr [ecx], eax
004063f7  eb 03                    jmp 0x4063fc
004063f9  8b 5d b8                 mov ebx, dword ptr [ebp - 0x48]
004063fc  39 7d bc                 cmp dword ptr [ebp - 0x44], edi
004063ff  74 07                    je 0x406408
00406401  53                       push ebx
00406402  e8 0d be ff ff           call 0x402214
00406407  59                       pop ecx
00406408  8b 45 cc                 mov eax, dword ptr [ebp - 0x34]
0040640b  8d 65 ac                 lea esp, [ebp - 0x54]
0040640e  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
00406411  e8 fc e7 ff ff           call 0x404c12
00406416  e8 f0 d6 ff ff           call 0x403b0b
0040641b  c3                       ret
