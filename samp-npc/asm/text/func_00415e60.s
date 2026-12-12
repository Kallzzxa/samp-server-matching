; FUN_00415e60 @ 0x00415e60, 56 bytes
00415e60  a1 d0 c1 44 00           mov eax, dword ptr [0x44c1d0]
00415e65  85 c0                    test eax, eax
00415e67  7e 2e                    jle 0x415e97
00415e69  48                       dec eax
00415e6a  a3 d0 c1 44 00           mov dword ptr [0x44c1d0], eax
00415e6f  75 26                    jne 0x415e97
00415e71  8b 0d cc c1 44 00        mov ecx, dword ptr [0x44c1cc]
00415e77  85 c9                    test ecx, ecx
00415e79  56                       push esi
00415e7a  8b f1                    mov esi, ecx
00415e7c  74 0e                    je 0x415e8c
00415e7e  e8 1d ff ff ff           call 0x415da0
00415e83  56                       push esi
00415e84  e8 15 ea 00 00           call 0x42489e
00415e89  83 c4 04                 add esp, 4
00415e8c  c7 05 cc c1 44 00 00 00 00 00 mov dword ptr [0x44c1cc], 0
00415e96  5e                       pop esi
00415e97  c3                       ret
