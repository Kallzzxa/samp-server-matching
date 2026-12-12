; __flush @ 0x004266e7, 93 bytes
004266e7  53                       push ebx
004266e8  56                       push esi
004266e9  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
004266ed  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
004266f0  8b c8                    mov ecx, eax
004266f2  80 e1 03                 and cl, 3
004266f5  33 db                    xor ebx, ebx
004266f7  80 f9 02                 cmp cl, 2
004266fa  75 3a                    jne 0x426736
004266fc  66 a9 08 01              test ax, 0x108
00426700  74 34                    je 0x426736
00426702  8b 46 08                 mov eax, dword ptr [esi + 8]
00426705  57                       push edi
00426706  8b 3e                    mov edi, dword ptr [esi]
00426708  2b f8                    sub edi, eax
0042670a  85 ff                    test edi, edi
0042670c  7e 27                    jle 0x426735
0042670e  57                       push edi
0042670f  50                       push eax
00426710  ff 76 10                 push dword ptr [esi + 0x10]
00426713  e8 24 4c 00 00           call 0x42b33c
00426718  83 c4 0c                 add esp, 0xc
0042671b  3b c7                    cmp eax, edi
0042671d  75 0f                    jne 0x42672e
0042671f  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00426722  84 c0                    test al, al
00426724  79 0f                    jns 0x426735
00426726  83 e0 fd                 and eax, 0xfffffffd
00426729  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042672c  eb 07                    jmp 0x426735
0042672e  83 4e 0c 20              or dword ptr [esi + 0xc], 0x20
00426732  83 cb ff                 or ebx, 0xffffffff
00426735  5f                       pop edi
00426736  8b 46 08                 mov eax, dword ptr [esi + 8]
00426739  83 66 04 00              and dword ptr [esi + 4], 0
0042673d  89 06                    mov dword ptr [esi], eax
0042673f  5e                       pop esi
00426740  8b c3                    mov eax, ebx
00426742  5b                       pop ebx
00426743  c3                       ret
