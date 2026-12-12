; _memset @ 0x00406500, 96 bytes
00406500  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00406504  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00406508  85 d2                    test edx, edx
0040650a  74 4f                    je 0x40655b
0040650c  33 c0                    xor eax, eax
0040650e  8a 44 24 08              mov al, byte ptr [esp + 8]
00406512  57                       push edi
00406513  8b f9                    mov edi, ecx
00406515  83 fa 04                 cmp edx, 4
00406518  72 31                    jb 0x40654b
0040651a  f7 d9                    neg ecx
0040651c  83 e1 03                 and ecx, 3
0040651f  74 0c                    je 0x40652d
00406521  2b d1                    sub edx, ecx
00406523  88 07                    mov byte ptr [edi], al
00406525  83 c7 01                 add edi, 1
00406528  83 e9 01                 sub ecx, 1
0040652b  75 f6                    jne 0x406523
0040652d  8b c8                    mov ecx, eax
0040652f  c1 e0 08                 shl eax, 8
00406532  03 c1                    add eax, ecx
00406534  8b c8                    mov ecx, eax
00406536  c1 e0 10                 shl eax, 0x10
00406539  03 c1                    add eax, ecx
0040653b  8b ca                    mov ecx, edx
0040653d  83 e2 03                 and edx, 3
00406540  c1 e9 02                 shr ecx, 2
00406543  74 06                    je 0x40654b
00406545  f3 ab                    rep stosd dword ptr es:[edi], eax
00406547  85 d2                    test edx, edx
00406549  74 0a                    je 0x406555
0040654b  88 07                    mov byte ptr [edi], al
0040654d  83 c7 01                 add edi, 1
00406550  83 ea 01                 sub edx, 1
00406553  75 f6                    jne 0x40654b
00406555  8b 44 24 08              mov eax, dword ptr [esp + 8]
00406559  5f                       pop edi
0040655a  c3                       ret
0040655b  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040655f  c3                       ret
