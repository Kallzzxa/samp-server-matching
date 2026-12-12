; __IncMan @ 0x0043107d, 77 bytes
0043107d  8b 44 24 08              mov eax, dword ptr [esp + 8]
00431081  56                       push esi
00431082  57                       push edi
00431083  6a 20                    push 0x20
00431085  59                       pop ecx
00431086  99                       cdq
00431087  f7 f9                    idiv ecx
00431089  8b 7c 24 0c              mov edi, dword ptr [esp + 0xc]
0043108d  8b f0                    mov esi, eax
0043108f  8d 04 b7                 lea eax, [edi + esi*4]
00431092  50                       push eax
00431093  6a 1f                    push 0x1f
00431095  59                       pop ecx
00431096  2b ca                    sub ecx, edx
00431098  33 d2                    xor edx, edx
0043109a  42                       inc edx
0043109b  d3 e2                    shl edx, cl
0043109d  52                       push edx
0043109e  ff 30                    push dword ptr [eax]
004310a0  e8 76 20 00 00           call 0x43311b
004310a5  83 c4 0c                 add esp, 0xc
004310a8  4e                       dec esi
004310a9  78 1c                    js 0x4310c7
004310ab  8d 3c b7                 lea edi, [edi + esi*4]
004310ae  85 c0                    test eax, eax
004310b0  74 15                    je 0x4310c7
004310b2  57                       push edi
004310b3  6a 01                    push 1
004310b5  ff 37                    push dword ptr [edi]
004310b7  e8 5f 20 00 00           call 0x43311b
004310bc  83 c4 0c                 add esp, 0xc
004310bf  4e                       dec esi
004310c0  83 ef 04                 sub edi, 4
004310c3  85 f6                    test esi, esi
004310c5  7d e7                    jge 0x4310ae
004310c7  5f                       pop edi
004310c8  5e                       pop esi
004310c9  c3                       ret
