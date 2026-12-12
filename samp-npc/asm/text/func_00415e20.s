; FUN_00415e20 @ 0x00415e20, 51 bytes
00415e20  a1 d0 c1 44 00           mov eax, dword ptr [0x44c1d0]
00415e25  40                       inc eax
00415e26  83 f8 01                 cmp eax, 1
00415e29  a3 d0 c1 44 00           mov dword ptr [0x44c1d0], eax
00415e2e  75 22                    jne 0x415e52
00415e30  6a 0c                    push 0xc
00415e32  e8 f0 e9 00 00           call 0x424827
00415e37  83 c4 04                 add esp, 4
00415e3a  85 c0                    test eax, eax
00415e3c  74 0d                    je 0x415e4b
00415e3e  8b c8                    mov ecx, eax
00415e40  e8 4b ff ff ff           call 0x415d90
00415e45  a3 cc c1 44 00           mov dword ptr [0x44c1cc], eax
00415e4a  c3                       ret
00415e4b  33 c0                    xor eax, eax
00415e4d  a3 cc c1 44 00           mov dword ptr [0x44c1cc], eax
00415e52  c3                       ret
