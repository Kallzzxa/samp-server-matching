; FUN_004156f0 @ 0x004156f0, 141 bytes
004156f0  8b 41 04                 mov eax, dword ptr [ecx + 4]
004156f3  85 c0                    test eax, eax
004156f5  75 0c                    jne 0x415703
004156f7  8b 44 24 08              mov eax, dword ptr [esp + 8]
004156fb  c6 00 00                 mov byte ptr [eax], 0
004156fe  33 c0                    xor eax, eax
00415700  c2 08 00                 ret 8
00415703  8b 41 04                 mov eax, dword ptr [ecx + 4]
00415706  53                       push ebx
00415707  8b 19                    mov ebx, dword ptr [ecx]
00415709  55                       push ebp
0041570a  8d 68 ff                 lea ebp, [eax - 1]
0041570d  99                       cdq
0041570e  56                       push esi
0041570f  2b c2                    sub eax, edx
00415711  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00415715  8b f0                    mov esi, eax
00415717  57                       push edi
00415718  d1 fe                    sar esi, 1
0041571a  8d 0c f3                 lea ecx, [ebx + esi*8]
0041571d  51                       push ecx
0041571e  52                       push edx
0041571f  33 ff                    xor edi, edi
00415721  e8 4a ff ff ff           call 0x415670
00415726  83 c4 08                 add esp, 8
00415729  85 c0                    test eax, eax
0041572b  74 30                    je 0x41575d
0041572d  7d 05                    jge 0x415734
0041572f  8d 6e ff                 lea ebp, [esi - 1]
00415732  eb 03                    jmp 0x415737
00415734  8d 7e 01                 lea edi, [esi + 1]
00415737  8b c5                    mov eax, ebp
00415739  2b c7                    sub eax, edi
0041573b  99                       cdq
0041573c  2b c2                    sub eax, edx
0041573e  8b f0                    mov esi, eax
00415740  d1 fe                    sar esi, 1
00415742  03 f7                    add esi, edi
00415744  3b fd                    cmp edi, ebp
00415746  7f 25                    jg 0x41576d
00415748  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041574c  8d 04 f3                 lea eax, [ebx + esi*8]
0041574f  50                       push eax
00415750  51                       push ecx
00415751  e8 1a ff ff ff           call 0x415670
00415756  83 c4 08                 add esp, 8
00415759  85 c0                    test eax, eax
0041575b  75 d0                    jne 0x41572d
0041575d  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
00415761  5f                       pop edi
00415762  8b c6                    mov eax, esi
00415764  5e                       pop esi
00415765  5d                       pop ebp
00415766  c6 02 01                 mov byte ptr [edx], 1
00415769  5b                       pop ebx
0041576a  c2 08 00                 ret 8
0041576d  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
00415771  c6 00 00                 mov byte ptr [eax], 0
00415774  8b c7                    mov eax, edi
00415776  5f                       pop edi
00415777  5e                       pop esi
00415778  5d                       pop ebp
00415779  5b                       pop ebx
0041577a  c2 08 00                 ret 8
