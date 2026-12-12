; FUN_00416d50 @ 0x00416d50, 163 bytes
00416d50  53                       push ebx
00416d51  56                       push esi
00416d52  57                       push edi
00416d53  8b f1                    mov esi, ecx
00416d55  8b 0e                    mov ecx, dword ptr [esi]
00416d57  8b 01                    mov eax, dword ptr [ecx]
00416d59  33 db                    xor ebx, ebx
00416d5b  53                       push ebx
00416d5c  53                       push ebx
00416d5d  ff 50 08                 call dword ptr [eax + 8]
00416d60  8b 0e                    mov ecx, dword ptr [esi]
00416d62  51                       push ecx
00416d63  e8 38 18 00 00           call 0x4185a0
00416d68  8b 16                    mov edx, dword ptr [esi]
00416d6a  52                       push edx
00416d6b  e8 e0 2a 00 00           call 0x419850
00416d70  8b 06                    mov eax, dword ptr [esi]
00416d72  50                       push eax
00416d73  e8 48 cd fe ff           call 0x403ac0
00416d78  8b be 86 03 00 00        mov edi, dword ptr [esi + 0x386]
00416d7e  83 c4 0c                 add esp, 0xc
00416d81  3b fb                    cmp edi, ebx
00416d83  74 16                    je 0x416d9b
00416d85  8b cf                    mov ecx, edi
00416d87  e8 94 41 00 00           call 0x41af20
00416d8c  57                       push edi
00416d8d  e8 0c db 00 00           call 0x42489e
00416d92  83 c4 04                 add esp, 4
00416d95  89 9e 86 03 00 00        mov dword ptr [esi + 0x386], ebx
00416d9b  8b be 8a 03 00 00        mov edi, dword ptr [esi + 0x38a]
00416da1  3b fb                    cmp edi, ebx
00416da3  74 16                    je 0x416dbb
00416da5  8b cf                    mov ecx, edi
00416da7  e8 64 68 00 00           call 0x41d610
00416dac  57                       push edi
00416dad  e8 ec da 00 00           call 0x42489e
00416db2  83 c4 04                 add esp, 4
00416db5  89 9e 8a 03 00 00        mov dword ptr [esi + 0x38a], ebx
00416dbb  8b 7e 04                 mov edi, dword ptr [esi + 4]
00416dbe  3b fb                    cmp edi, ebx
00416dc0  74 13                    je 0x416dd5
00416dc2  8b cf                    mov ecx, edi
00416dc4  e8 a7 29 00 00           call 0x419770
00416dc9  57                       push edi
00416dca  e8 cf da 00 00           call 0x42489e
00416dcf  83 c4 04                 add esp, 4
00416dd2  89 5e 04                 mov dword ptr [esi + 4], ebx
00416dd5  8b 7e 08                 mov edi, dword ptr [esi + 8]
00416dd8  3b fb                    cmp edi, ebx
00416dda  74 13                    je 0x416def
00416ddc  8b cf                    mov ecx, edi
00416dde  e8 bd 3b 00 00           call 0x41a9a0
00416de3  57                       push edi
00416de4  e8 b5 da 00 00           call 0x42489e
00416de9  83 c4 04                 add esp, 4
00416dec  89 5e 08                 mov dword ptr [esi + 8], ebx
00416def  5f                       pop edi
00416df0  5e                       pop esi
00416df1  5b                       pop ebx
00416df2  c3                       ret
