; FUN_004033dc @ 0x004033dc, 93 bytes
004033dc  56                       push esi
004033dd  57                       push edi
004033de  33 ff                    xor edi, edi
004033e0  39 3d 8c ac 40 00        cmp dword ptr [0x40ac8c], edi
004033e6  75 05                    jne 0x4033ed
004033e8  e8 e5 1e 00 00           call 0x4052d2
004033ed  8b 35 94 ac 40 00        mov esi, dword ptr [0x40ac94]
004033f3  85 f6                    test esi, esi
004033f5  75 05                    jne 0x4033fc
004033f7  be af 77 40 00           mov esi, 0x4077af
004033fc  8a 06                    mov al, byte ptr [esi]
004033fe  3c 20                    cmp al, 0x20
00403400  77 08                    ja 0x40340a
00403402  84 c0                    test al, al
00403404  74 2e                    je 0x403434
00403406  85 ff                    test edi, edi
00403408  74 24                    je 0x40342e
0040340a  3c 22                    cmp al, 0x22
0040340c  75 09                    jne 0x403417
0040340e  33 c9                    xor ecx, ecx
00403410  85 ff                    test edi, edi
00403412  0f 94 c1                 sete cl
00403415  8b f9                    mov edi, ecx
00403417  0f b6 c0                 movzx eax, al
0040341a  50                       push eax
0040341b  e8 57 24 00 00           call 0x405877
00403420  85 c0                    test eax, eax
00403422  59                       pop ecx
00403423  74 01                    je 0x403426
00403425  46                       inc esi
00403426  46                       inc esi
00403427  eb d3                    jmp 0x4033fc
00403429  3c 20                    cmp al, 0x20
0040342b  77 07                    ja 0x403434
0040342d  46                       inc esi
0040342e  8a 06                    mov al, byte ptr [esi]
00403430  84 c0                    test al, al
00403432  75 f5                    jne 0x403429
00403434  5f                       pop edi
00403435  8b c6                    mov eax, esi
00403437  5e                       pop esi
00403438  c3                       ret
