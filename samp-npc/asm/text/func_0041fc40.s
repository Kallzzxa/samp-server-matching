; FUN_0041fc40 @ 0x0041fc40, 114 bytes
0041fc40  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0041fc44  85 c9                    test ecx, ecx
0041fc46  75 0c                    jne 0x41fc54
0041fc48  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041fc4c  89 08                    mov dword ptr [eax], ecx
0041fc4e  b8 19 00 00 00           mov eax, 0x19
0041fc53  c3                       ret
0041fc54  8b 11                    mov edx, dword ptr [ecx]
0041fc56  81 fa ff ff ff 00        cmp edx, 0xffffff
0041fc5c  76 3c                    jbe 0x41fc9a
0041fc5e  8b c1                    mov eax, ecx
0041fc60  56                       push esi
0041fc61  8d 70 01                 lea esi, [eax + 1]
0041fc64  8a 10                    mov dl, byte ptr [eax]
0041fc66  40                       inc eax
0041fc67  84 d2                    test dl, dl
0041fc69  75 f9                    jne 0x41fc64
0041fc6b  2b c6                    sub eax, esi
0041fc6d  8b d0                    mov edx, eax
0041fc6f  c1 ea 02                 shr edx, 2
0041fc72  8b 0c 91                 mov ecx, dword ptr [ecx + edx*4]
0041fc75  8b d0                    mov edx, eax
0041fc77  83 e2 03                 and edx, 3
0041fc7a  2b c2                    sub eax, edx
0041fc7c  f7 c1 00 00 00 ff        test ecx, 0xff000000
0041fc82  5e                       pop esi
0041fc83  74 24                    je 0x41fca9
0041fc85  c1 e1 08                 shl ecx, 8
0041fc88  40                       inc eax
0041fc89  f7 c1 00 00 00 ff        test ecx, 0xff000000
0041fc8f  75 f4                    jne 0x41fc85
0041fc91  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041fc95  89 01                    mov dword ptr [ecx], eax
0041fc97  33 c0                    xor eax, eax
0041fc99  c3                       ret
0041fc9a  33 c0                    xor eax, eax
0041fc9c  85 d2                    test edx, edx
0041fc9e  74 09                    je 0x41fca9
0041fca0  8b 54 81 04              mov edx, dword ptr [ecx + eax*4 + 4]
0041fca4  40                       inc eax
0041fca5  85 d2                    test edx, edx
0041fca7  75 f7                    jne 0x41fca0
0041fca9  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041fcad  89 01                    mov dword ptr [ecx], eax
0041fcaf  33 c0                    xor eax, eax
0041fcb1  c3                       ret
