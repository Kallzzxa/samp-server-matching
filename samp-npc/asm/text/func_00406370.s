; FUN_00406370 @ 0x00406370, 187 bytes
00406370  83 ec 20                 sub esp, 0x20
00406373  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
00406377  8b 08                    mov ecx, dword ptr [eax]
00406379  8b 50 04                 mov edx, dword ptr [eax + 4]
0040637c  89 0c 24                 mov dword ptr [esp], ecx
0040637f  8b 48 08                 mov ecx, dword ptr [eax + 8]
00406382  89 54 24 04              mov dword ptr [esp + 4], edx
00406386  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
00406389  89 4c 24 08              mov dword ptr [esp + 8], ecx
0040638d  89 54 24 0c              mov dword ptr [esp + 0xc], edx
00406391  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00406395  33 c9                    xor ecx, ecx
00406397  89 0a                    mov dword ptr [edx], ecx
00406399  89 4a 04                 mov dword ptr [edx + 4], ecx
0040639c  89 4a 08                 mov dword ptr [edx + 8], ecx
0040639f  33 c0                    xor eax, eax
004063a1  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
004063a4  53                       push ebx
004063a5  89 4a 10                 mov dword ptr [edx + 0x10], ecx
004063a8  89 44 24 14              mov dword ptr [esp + 0x14], eax
004063ac  55                       push ebp
004063ad  89 4a 14                 mov dword ptr [edx + 0x14], ecx
004063b0  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
004063b4  56                       push esi
004063b5  89 44 24 24              mov dword ptr [esp + 0x24], eax
004063b9  89 4a 18                 mov dword ptr [edx + 0x18], ecx
004063bc  33 f6                    xor esi, esi
004063be  57                       push edi
004063bf  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
004063c3  89 4a 1c                 mov dword ptr [edx + 0x1c], ecx
004063c6  33 ed                    xor ebp, ebp
004063c8  eb 06                    jmp 0x4063d0
004063ca  8d 9b 00 00 00 00        lea ebx, [ebx]
004063d0  8b 44 24 38              mov eax, dword ptr [esp + 0x38]
004063d4  8b 1c a8                 mov ebx, dword ptr [eax + ebp*4]
004063d7  85 db                    test ebx, ebx
004063d9  bf 20 00 00 00           mov edi, 0x20
004063de  74 38                    je 0x406418
004063e0  f6 c3 01                 test bl, 1
004063e3  74 26                    je 0x40640b
004063e5  85 f6                    test esi, esi
004063e7  74 10                    je 0x4063f9
004063e9  8d 4c 24 10              lea ecx, [esp + 0x10]
004063ed  56                       push esi
004063ee  51                       push ecx
004063ef  e8 2c ec ff ff           call 0x405020
004063f4  83 c4 08                 add esp, 8
004063f7  33 f6                    xor esi, esi
004063f9  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
004063fd  8d 54 24 10              lea edx, [esp + 0x10]
00406401  52                       push edx
00406402  50                       push eax
00406403  e8 b8 eb ff ff           call 0x404fc0
00406408  83 c4 08                 add esp, 8
0040640b  d1 eb                    shr ebx, 1
0040640d  46                       inc esi
0040640e  81 c7 ff ff 00 00        add edi, 0xffff
00406414  85 db                    test ebx, ebx
00406416  75 c8                    jne 0x4063e0
00406418  0f b7 cf                 movzx ecx, di
0040641b  03 f1                    add esi, ecx
0040641d  45                       inc ebp
0040641e  83 fd 04                 cmp ebp, 4
00406421  72 ad                    jb 0x4063d0
00406423  5f                       pop edi
00406424  5e                       pop esi
00406425  5d                       pop ebp
00406426  5b                       pop ebx
00406427  83 c4 20                 add esp, 0x20
0040642a  c3                       ret
