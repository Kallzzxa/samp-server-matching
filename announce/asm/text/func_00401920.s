; FUN_00401920 @ 0x00401920, 181 bytes
00401920  8b 44 24 04              mov eax, dword ptr [esp + 4]
00401924  8a 08                    mov cl, byte ptr [eax]
00401926  84 c9                    test cl, cl
00401928  53                       push ebx
00401929  55                       push ebp
0040192a  56                       push esi
0040192b  57                       push edi
0040192c  0f 84 9c 00 00 00        je 0x4019ce
00401932  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
00401936  8a 5d 00                 mov bl, byte ptr [ebp]
00401939  8d a4 24 00 00 00 00     lea esp, [esp]
00401940  80 f9 60                 cmp cl, 0x60
00401943  7e 0d                    jle 0x401952
00401945  80 f9 7b                 cmp cl, 0x7b
00401948  7d 08                    jge 0x401952
0040194a  0f be c9                 movsx ecx, cl
0040194d  83 e9 20                 sub ecx, 0x20
00401950  eb 03                    jmp 0x401955
00401952  0f be c9                 movsx ecx, cl
00401955  80 fb 60                 cmp bl, 0x60
00401958  7e 0d                    jle 0x401967
0040195a  80 fb 7b                 cmp bl, 0x7b
0040195d  7d 08                    jge 0x401967
0040195f  0f be d3                 movsx edx, bl
00401962  83 c2 e0                 add edx, -0x20
00401965  eb 03                    jmp 0x40196a
00401967  0f be d3                 movsx edx, bl
0040196a  3a ca                    cmp cl, dl
0040196c  74 08                    je 0x401976
0040196e  8a 48 01                 mov cl, byte ptr [eax + 1]
00401971  40                       inc eax
00401972  84 c9                    test cl, cl
00401974  75 ca                    jne 0x401940
00401976  80 38 00                 cmp byte ptr [eax], 0
00401979  74 53                    je 0x4019ce
0040197b  8a 55 00                 mov dl, byte ptr [ebp]
0040197e  8b f8                    mov edi, eax
00401980  8b f5                    mov esi, ebp
00401982  2b fd                    sub edi, ebp
00401984  8a 0c 37                 mov cl, byte ptr [edi + esi]
00401987  80 f9 60                 cmp cl, 0x60
0040198a  7e 0d                    jle 0x401999
0040198c  80 f9 7b                 cmp cl, 0x7b
0040198f  7d 08                    jge 0x401999
00401991  0f be c9                 movsx ecx, cl
00401994  83 e9 20                 sub ecx, 0x20
00401997  eb 03                    jmp 0x40199c
00401999  0f be c9                 movsx ecx, cl
0040199c  80 fa 60                 cmp dl, 0x60
0040199f  7e 0d                    jle 0x4019ae
004019a1  80 fa 7b                 cmp dl, 0x7b
004019a4  7d 08                    jge 0x4019ae
004019a6  0f be d2                 movsx edx, dl
004019a9  83 c2 e0                 add edx, -0x20
004019ac  eb 03                    jmp 0x4019b1
004019ae  0f be d2                 movsx edx, dl
004019b1  3a ca                    cmp cl, dl
004019b3  75 0d                    jne 0x4019c2
004019b5  8a 56 01                 mov dl, byte ptr [esi + 1]
004019b8  46                       inc esi
004019b9  84 d2                    test dl, dl
004019bb  75 c7                    jne 0x401984
004019bd  5f                       pop edi
004019be  5e                       pop esi
004019bf  5d                       pop ebp
004019c0  5b                       pop ebx
004019c1  c3                       ret
004019c2  8a 48 01                 mov cl, byte ptr [eax + 1]
004019c5  40                       inc eax
004019c6  84 c9                    test cl, cl
004019c8  0f 85 68 ff ff ff        jne 0x401936
004019ce  5f                       pop edi
004019cf  5e                       pop esi
004019d0  5d                       pop ebp
004019d1  33 c0                    xor eax, eax
004019d3  5b                       pop ebx
004019d4  c3                       ret
