; _strncpy @ 0x00405720, 292 bytes
00405720  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00405724  57                       push edi
00405725  85 c9                    test ecx, ecx
00405727  0f 84 92 00 00 00        je 0x4057bf
0040572d  56                       push esi
0040572e  53                       push ebx
0040572f  8b d9                    mov ebx, ecx
00405731  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
00405735  f7 c6 03 00 00 00        test esi, 3
0040573b  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
0040573f  75 0b                    jne 0x40574c
00405741  c1 e9 02                 shr ecx, 2
00405744  0f 85 85 00 00 00        jne 0x4057cf
0040574a  eb 27                    jmp 0x405773
0040574c  8a 06                    mov al, byte ptr [esi]
0040574e  83 c6 01                 add esi, 1
00405751  88 07                    mov byte ptr [edi], al
00405753  83 c7 01                 add edi, 1
00405756  83 e9 01                 sub ecx, 1
00405759  74 2b                    je 0x405786
0040575b  84 c0                    test al, al
0040575d  74 2f                    je 0x40578e
0040575f  f7 c6 03 00 00 00        test esi, 3
00405765  75 e5                    jne 0x40574c
00405767  8b d9                    mov ebx, ecx
00405769  c1 e9 02                 shr ecx, 2
0040576c  75 61                    jne 0x4057cf
0040576e  83 e3 03                 and ebx, 3
00405771  74 13                    je 0x405786
00405773  8a 06                    mov al, byte ptr [esi]
00405775  83 c6 01                 add esi, 1
00405778  88 07                    mov byte ptr [edi], al
0040577a  83 c7 01                 add edi, 1
0040577d  84 c0                    test al, al
0040577f  74 37                    je 0x4057b8
00405781  83 eb 01                 sub ebx, 1
00405784  75 ed                    jne 0x405773
00405786  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040578a  5b                       pop ebx
0040578b  5e                       pop esi
0040578c  5f                       pop edi
0040578d  c3                       ret
0040578e  f7 c7 03 00 00 00        test edi, 3
00405794  74 16                    je 0x4057ac
00405796  88 07                    mov byte ptr [edi], al
00405798  83 c7 01                 add edi, 1
0040579b  83 e9 01                 sub ecx, 1
0040579e  0f 84 98 00 00 00        je 0x40583c
004057a4  f7 c7 03 00 00 00        test edi, 3
004057aa  75 ea                    jne 0x405796
004057ac  8b d9                    mov ebx, ecx
004057ae  c1 e9 02                 shr ecx, 2
004057b1  75 74                    jne 0x405827
004057b3  88 07                    mov byte ptr [edi], al
004057b5  83 c7 01                 add edi, 1
004057b8  83 eb 01                 sub ebx, 1
004057bb  75 f6                    jne 0x4057b3
004057bd  5b                       pop ebx
004057be  5e                       pop esi
004057bf  8b 44 24 08              mov eax, dword ptr [esp + 8]
004057c3  5f                       pop edi
004057c4  c3                       ret
004057c5  89 17                    mov dword ptr [edi], edx
004057c7  83 c7 04                 add edi, 4
004057ca  83 e9 01                 sub ecx, 1
004057cd  74 9f                    je 0x40576e
004057cf  ba ff fe fe 7e           mov edx, 0x7efefeff
004057d4  8b 06                    mov eax, dword ptr [esi]
004057d6  03 d0                    add edx, eax
004057d8  83 f0 ff                 xor eax, 0xffffffff
004057db  33 c2                    xor eax, edx
004057dd  8b 16                    mov edx, dword ptr [esi]
004057df  83 c6 04                 add esi, 4
004057e2  a9 00 01 01 81           test eax, 0x81010100
004057e7  74 dc                    je 0x4057c5
004057e9  84 d2                    test dl, dl
004057eb  74 2c                    je 0x405819
004057ed  84 f6                    test dh, dh
004057ef  74 1e                    je 0x40580f
004057f1  f7 c2 00 00 ff 00        test edx, 0xff0000
004057f7  74 0c                    je 0x405805
004057f9  f7 c2 00 00 00 ff        test edx, 0xff000000
004057ff  75 c4                    jne 0x4057c5
00405801  89 17                    mov dword ptr [edi], edx
00405803  eb 18                    jmp 0x40581d
00405805  81 e2 ff ff 00 00        and edx, 0xffff
0040580b  89 17                    mov dword ptr [edi], edx
0040580d  eb 0e                    jmp 0x40581d
0040580f  81 e2 ff 00 00 00        and edx, 0xff
00405815  89 17                    mov dword ptr [edi], edx
00405817  eb 04                    jmp 0x40581d
00405819  33 d2                    xor edx, edx
0040581b  89 17                    mov dword ptr [edi], edx
0040581d  83 c7 04                 add edi, 4
00405820  33 c0                    xor eax, eax
00405822  83 e9 01                 sub ecx, 1
00405825  74 0c                    je 0x405833
00405827  33 c0                    xor eax, eax
00405829  89 07                    mov dword ptr [edi], eax
0040582b  83 c7 04                 add edi, 4
0040582e  83 e9 01                 sub ecx, 1
00405831  75 f6                    jne 0x405829
00405833  83 e3 03                 and ebx, 3
00405836  0f 85 77 ff ff ff        jne 0x4057b3
0040583c  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00405840  5b                       pop ebx
00405841  5e                       pop esi
00405842  5f                       pop edi
00405843  c3                       ret
