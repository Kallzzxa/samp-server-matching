; FUN_00404920 @ 0x00404920, 65 bytes
00404920  56                       push esi
00404921  8b f1                    mov esi, ecx
00404923  8b 46 04                 mov eax, dword ptr [esi + 4]
00404926  8b 88 17 01 00 00        mov ecx, dword ptr [eax + 0x117]
0040492c  3b c8                    cmp ecx, eax
0040492e  89 4e 08                 mov dword ptr [esi + 8], ecx
00404931  74 20                    je 0x404953
00404933  57                       push edi
00404934  8b 46 08                 mov eax, dword ptr [esi + 8]
00404937  8b b8 17 01 00 00        mov edi, dword ptr [eax + 0x117]
0040493d  50                       push eax
0040493e  e8 5b ff 01 00           call 0x42489e
00404943  89 7e 08                 mov dword ptr [esi + 8], edi
00404946  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00404949  8b c7                    mov eax, edi
0040494b  83 c4 04                 add esp, 4
0040494e  3b c1                    cmp eax, ecx
00404950  75 e2                    jne 0x404934
00404952  5f                       pop edi
00404953  8b 4e 08                 mov ecx, dword ptr [esi + 8]
00404956  51                       push ecx
00404957  e8 42 ff 01 00           call 0x42489e
0040495c  83 c4 04                 add esp, 4
0040495f  5e                       pop esi
00404960  c3                       ret
