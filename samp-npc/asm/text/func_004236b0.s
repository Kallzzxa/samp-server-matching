; FUN_004236b0 @ 0x004236b0, 127 bytes
004236b0  55                       push ebp
004236b1  56                       push esi
004236b2  8b f0                    mov esi, eax
004236b4  33 c0                    xor eax, eax
004236b6  8a 01                    mov al, byte ptr [ecx]
004236b8  57                       push edi
004236b9  83 e8 20                 sub eax, 0x20
004236bc  83 e0 3f                 and eax, 0x3f
004236bf  8b f8                    mov edi, eax
004236c1  41                       inc ecx
004236c2  85 ff                    test edi, edi
004236c4  8b ef                    mov ebp, edi
004236c6  7e 61                    jle 0x423729
004236c8  8b d7                    mov edx, edi
004236ca  4f                       dec edi
004236cb  85 d2                    test edx, edx
004236cd  7e 1a                    jle 0x4236e9
004236cf  8a 11                    mov dl, byte ptr [ecx]
004236d1  33 c0                    xor eax, eax
004236d3  8a 41 01                 mov al, byte ptr [ecx + 1]
004236d6  80 ea 20                 sub dl, 0x20
004236d9  c0 e2 02                 shl dl, 2
004236dc  83 e8 20                 sub eax, 0x20
004236df  c1 f8 04                 sar eax, 4
004236e2  24 03                    and al, 3
004236e4  0a c2                    or al, dl
004236e6  88 06                    mov byte ptr [esi], al
004236e8  46                       inc esi
004236e9  8b c7                    mov eax, edi
004236eb  4f                       dec edi
004236ec  85 c0                    test eax, eax
004236ee  7e 19                    jle 0x423709
004236f0  8a 41 01                 mov al, byte ptr [ecx + 1]
004236f3  33 d2                    xor edx, edx
004236f5  8a 51 02                 mov dl, byte ptr [ecx + 2]
004236f8  c0 e0 04                 shl al, 4
004236fb  83 ea 20                 sub edx, 0x20
004236fe  c1 fa 02                 sar edx, 2
00423701  80 e2 0f                 and dl, 0xf
00423704  0a d0                    or dl, al
00423706  88 16                    mov byte ptr [esi], dl
00423708  46                       inc esi
00423709  8b d7                    mov edx, edi
0042370b  4f                       dec edi
0042370c  85 d2                    test edx, edx
0042370e  7e 12                    jle 0x423722
00423710  8a 41 03                 mov al, byte ptr [ecx + 3]
00423713  8a 51 02                 mov dl, byte ptr [ecx + 2]
00423716  2c 20                    sub al, 0x20
00423718  24 3f                    and al, 0x3f
0042371a  c0 e2 06                 shl dl, 6
0042371d  0a c2                    or al, dl
0042371f  88 06                    mov byte ptr [esi], al
00423721  46                       inc esi
00423722  83 c1 04                 add ecx, 4
00423725  85 ff                    test edi, edi
00423727  7f 9f                    jg 0x4236c8
00423729  5f                       pop edi
0042372a  5e                       pop esi
0042372b  8b c5                    mov eax, ebp
0042372d  5d                       pop ebp
0042372e  c3                       ret
