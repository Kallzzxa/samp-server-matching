; FUN_00416b20 @ 0x00416b20, 127 bytes
00416b20  6a ff                    push -1
00416b22  68 0b 4a 43 00           push 0x434a0b
00416b27  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00416b2d  50                       push eax
00416b2e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00416b35  51                       push ecx
00416b36  56                       push esi
00416b37  8b f1                    mov esi, ecx
00416b39  57                       push edi
00416b3a  8b 7e 08                 mov edi, dword ptr [esi + 8]
00416b3d  85 ff                    test edi, edi
00416b3f  74 10                    je 0x416b51
00416b41  8b cf                    mov ecx, edi
00416b43  e8 58 3e 00 00           call 0x41a9a0
00416b48  57                       push edi
00416b49  e8 50 dd 00 00           call 0x42489e
00416b4e  83 c4 04                 add esp, 4
00416b51  68 50 bd 01 00           push 0x1bd50
00416b56  e8 cc dc 00 00           call 0x424827
00416b5b  83 c4 04                 add esp, 4
00416b5e  89 44 24 08              mov dword ptr [esp + 8], eax
00416b62  85 c0                    test eax, eax
00416b64  c7 44 24 14 00 00 00 00  mov dword ptr [esp + 0x14], 0
00416b6c  74 1b                    je 0x416b89
00416b6e  8b c8                    mov ecx, eax
00416b70  e8 1b 3d 00 00           call 0x41a890
00416b75  5f                       pop edi
00416b76  89 46 08                 mov dword ptr [esi + 8], eax
00416b79  5e                       pop esi
00416b7a  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00416b7e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00416b85  83 c4 10                 add esp, 0x10
00416b88  c3                       ret
00416b89  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00416b8d  33 c0                    xor eax, eax
00416b8f  89 46 08                 mov dword ptr [esi + 8], eax
00416b92  5f                       pop edi
00416b93  5e                       pop esi
00416b94  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00416b9b  83 c4 10                 add esp, 0x10
00416b9e  c3                       ret
