; _strcmp @ 0x0042c120, 136 bytes
0042c120  8b 54 24 04              mov edx, dword ptr [esp + 4]
0042c124  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0042c128  f7 c2 03 00 00 00        test edx, 3
0042c12e  75 3c                    jne 0x42c16c
0042c130  8b 02                    mov eax, dword ptr [edx]
0042c132  3a 01                    cmp al, byte ptr [ecx]
0042c134  75 2e                    jne 0x42c164
0042c136  0a c0                    or al, al
0042c138  74 26                    je 0x42c160
0042c13a  3a 61 01                 cmp ah, byte ptr [ecx + 1]
0042c13d  75 25                    jne 0x42c164
0042c13f  0a e4                    or ah, ah
0042c141  74 1d                    je 0x42c160
0042c143  c1 e8 10                 shr eax, 0x10
0042c146  3a 41 02                 cmp al, byte ptr [ecx + 2]
0042c149  75 19                    jne 0x42c164
0042c14b  0a c0                    or al, al
0042c14d  74 11                    je 0x42c160
0042c14f  3a 61 03                 cmp ah, byte ptr [ecx + 3]
0042c152  75 10                    jne 0x42c164
0042c154  83 c1 04                 add ecx, 4
0042c157  83 c2 04                 add edx, 4
0042c15a  0a e4                    or ah, ah
0042c15c  75 d2                    jne 0x42c130
0042c15e  8b ff                    mov edi, edi
0042c160  33 c0                    xor eax, eax
0042c162  c3                       ret
0042c163  90                       nop
0042c164  1b c0                    sbb eax, eax
0042c166  d1 e0                    shl eax, 1
0042c168  83 c0 01                 add eax, 1
0042c16b  c3                       ret
0042c16c  f7 c2 01 00 00 00        test edx, 1
0042c172  74 18                    je 0x42c18c
0042c174  8a 02                    mov al, byte ptr [edx]
0042c176  83 c2 01                 add edx, 1
0042c179  3a 01                    cmp al, byte ptr [ecx]
0042c17b  75 e7                    jne 0x42c164
0042c17d  83 c1 01                 add ecx, 1
0042c180  0a c0                    or al, al
0042c182  74 dc                    je 0x42c160
0042c184  f7 c2 02 00 00 00        test edx, 2
0042c18a  74 a4                    je 0x42c130
0042c18c  66 8b 02                 mov ax, word ptr [edx]
0042c18f  83 c2 02                 add edx, 2
0042c192  3a 01                    cmp al, byte ptr [ecx]
0042c194  75 ce                    jne 0x42c164
0042c196  0a c0                    or al, al
0042c198  74 c6                    je 0x42c160
0042c19a  3a 61 01                 cmp ah, byte ptr [ecx + 1]
0042c19d  75 c5                    jne 0x42c164
0042c19f  0a e4                    or ah, ah
0042c1a1  74 bd                    je 0x42c160
0042c1a3  83 c1 02                 add ecx, 2
0042c1a6  eb 88                    jmp 0x42c130
