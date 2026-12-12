; FUN_00428630 @ 0x00428630, 230 bytes
00428630  55                       push ebp
00428631  8b ec                    mov ebp, esp
00428633  83 ec 08                 sub esp, 8
00428636  53                       push ebx
00428637  56                       push esi
00428638  57                       push edi
00428639  55                       push ebp
0042863a  fc                       cld
0042863b  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
0042863e  8b 45 08                 mov eax, dword ptr [ebp + 8]
00428641  f7 40 04 06 00 00 00     test dword ptr [eax + 4], 6
00428648  0f 85 ab 00 00 00        jne 0x4286f9
0042864e  89 45 f8                 mov dword ptr [ebp - 8], eax
00428651  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
00428654  89 45 fc                 mov dword ptr [ebp - 4], eax
00428657  8d 45 f8                 lea eax, [ebp - 8]
0042865a  89 43 fc                 mov dword ptr [ebx - 4], eax
0042865d  8b 73 0c                 mov esi, dword ptr [ebx + 0xc]
00428660  8b 7b 08                 mov edi, dword ptr [ebx + 8]
00428663  53                       push ebx
00428664  e8 51 71 00 00           call 0x42f7ba
00428669  83 c4 04                 add esp, 4
0042866c  0b c0                    or eax, eax
0042866e  74 7b                    je 0x4286eb
00428670  83 fe ff                 cmp esi, -1
00428673  74 7d                    je 0x4286f2
00428675  8d 0c 76                 lea ecx, [esi + esi*2]
00428678  8b 44 8f 04              mov eax, dword ptr [edi + ecx*4 + 4]
0042867c  0b c0                    or eax, eax
0042867e  74 59                    je 0x4286d9
00428680  56                       push esi
00428681  55                       push ebp
00428682  8d 6b 10                 lea ebp, [ebx + 0x10]
00428685  33 db                    xor ebx, ebx
00428687  33 c9                    xor ecx, ecx
00428689  33 d2                    xor edx, edx
0042868b  33 f6                    xor esi, esi
0042868d  33 ff                    xor edi, edi
0042868f  ff d0                    call eax
00428691  5d                       pop ebp
00428692  5e                       pop esi
00428693  8b 5d 0c                 mov ebx, dword ptr [ebp + 0xc]
00428696  0b c0                    or eax, eax
00428698  74 3f                    je 0x4286d9
0042869a  78 48                    js 0x4286e4
0042869c  8b 7b 08                 mov edi, dword ptr [ebx + 8]
0042869f  53                       push ebx
004286a0  e8 23 c9 ff ff           call 0x424fc8
004286a5  83 c4 04                 add esp, 4
004286a8  8d 6b 10                 lea ebp, [ebx + 0x10]
004286ab  56                       push esi
004286ac  53                       push ebx
004286ad  e8 58 c9 ff ff           call 0x42500a
004286b2  83 c4 08                 add esp, 8
004286b5  8d 0c 76                 lea ecx, [esi + esi*2]
004286b8  6a 01                    push 1
004286ba  8b 44 8f 08              mov eax, dword ptr [edi + ecx*4 + 8]
004286be  e8 db c9 ff ff           call 0x42509e
004286c3  8b 04 8f                 mov eax, dword ptr [edi + ecx*4]
004286c6  89 43 0c                 mov dword ptr [ebx + 0xc], eax
004286c9  8b 44 8f 08              mov eax, dword ptr [edi + ecx*4 + 8]
004286cd  33 db                    xor ebx, ebx
004286cf  33 c9                    xor ecx, ecx
004286d1  33 d2                    xor edx, edx
004286d3  33 f6                    xor esi, esi
004286d5  33 ff                    xor edi, edi
004286d7  ff d0                    call eax
004286d9  8b 7b 08                 mov edi, dword ptr [ebx + 8]
004286dc  8d 0c 76                 lea ecx, [esi + esi*2]
004286df  8b 34 8f                 mov esi, dword ptr [edi + ecx*4]
004286e2  eb 8c                    jmp 0x428670
004286e4  b8 00 00 00 00           mov eax, 0
004286e9  eb 23                    jmp 0x42870e
004286eb  8b 45 08                 mov eax, dword ptr [ebp + 8]
004286ee  83 48 04 08              or dword ptr [eax + 4], 8
004286f2  b8 01 00 00 00           mov eax, 1
004286f7  eb 15                    jmp 0x42870e
004286f9  55                       push ebp
004286fa  8d 6b 10                 lea ebp, [ebx + 0x10]
004286fd  6a ff                    push -1
004286ff  53                       push ebx
00428700  e8 05 c9 ff ff           call 0x42500a
00428705  83 c4 08                 add esp, 8
00428708  5d                       pop ebp
00428709  b8 01 00 00 00           mov eax, 1
0042870e  5d                       pop ebp
0042870f  5f                       pop edi
00428710  5e                       pop esi
00428711  5b                       pop ebx
00428712  8b e5                    mov esp, ebp
00428714  5d                       pop ebp
00428715  c3                       ret
