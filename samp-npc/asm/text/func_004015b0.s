; FUN_004015b0 @ 0x004015b0, 110 bytes
004015b0  8b c1                    mov eax, ecx
004015b2  8b 50 08                 mov edx, dword ptr [eax + 8]
004015b5  f6 c2 07                 test dl, 7
004015b8  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004015bc  75 47                    jne 0x401605
004015be  55                       push ebp
004015bf  56                       push esi
004015c0  8d 2c cd 00 00 00 00     lea ebp, [ecx*8]
004015c7  57                       push edi
004015c8  8b 38                    mov edi, dword ptr [eax]
004015ca  8d 34 2a                 lea esi, [edx + ebp]
004015cd  3b f7                    cmp esi, edi
004015cf  7e 08                    jle 0x4015d9
004015d1  5f                       pop edi
004015d2  5e                       pop esi
004015d3  32 c0                    xor al, al
004015d5  5d                       pop ebp
004015d6  c2 08 00                 ret 8
004015d9  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
004015dd  8b f2                    mov esi, edx
004015df  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
004015e2  c1 fe 03                 sar esi, 3
004015e5  03 f2                    add esi, edx
004015e7  8b d1                    mov edx, ecx
004015e9  c1 e9 02                 shr ecx, 2
004015ec  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004015ee  8b ca                    mov ecx, edx
004015f0  83 e1 03                 and ecx, 3
004015f3  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004015f5  8b 48 08                 mov ecx, dword ptr [eax + 8]
004015f8  5f                       pop edi
004015f9  03 cd                    add ecx, ebp
004015fb  5e                       pop esi
004015fc  89 48 08                 mov dword ptr [eax + 8], ecx
004015ff  b0 01                    mov al, 1
00401601  5d                       pop ebp
00401602  c2 08 00                 ret 8
00401605  8d 14 cd 00 00 00 00     lea edx, [ecx*8]
0040160c  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00401610  6a 01                    push 1
00401612  52                       push edx
00401613  51                       push ecx
00401614  8b c8                    mov ecx, eax
00401616  e8 15 fc ff ff           call 0x401230
0040161b  c2 08 00                 ret 8
