; FUN_00403ed0 @ 0x00403ed0, 79 bytes
00403ed0  8b 44 24 08              mov eax, dword ptr [esp + 8]
00403ed4  3d ff 00 00 00           cmp eax, 0xff
00403ed9  8b d1                    mov edx, ecx
00403edb  7e 05                    jle 0x403ee2
00403edd  b8 ff 00 00 00           mov eax, 0xff
00403ee2  56                       push esi
00403ee3  8b 74 24 08              mov esi, dword ptr [esp + 8]
00403ee7  85 f6                    test esi, esi
00403ee9  75 0c                    jne 0x403ef7
00403eeb  33 c0                    xor eax, eax
00403eed  88 82 33 03 00 00        mov byte ptr [edx + 0x333], al
00403ef3  5e                       pop esi
00403ef4  c2 08 00                 ret 8
00403ef7  85 c0                    test eax, eax
00403ef9  7e 1a                    jle 0x403f15
00403efb  53                       push ebx
00403efc  57                       push edi
00403efd  8b c8                    mov ecx, eax
00403eff  8b d9                    mov ebx, ecx
00403f01  c1 e9 02                 shr ecx, 2
00403f04  8d ba 33 02 00 00        lea edi, [edx + 0x233]
00403f0a  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00403f0c  8b cb                    mov ecx, ebx
00403f0e  83 e1 03                 and ecx, 3
00403f11  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
00403f13  5f                       pop edi
00403f14  5b                       pop ebx
00403f15  88 82 33 03 00 00        mov byte ptr [edx + 0x333], al
00403f1b  5e                       pop esi
00403f1c  c2 08 00                 ret 8
