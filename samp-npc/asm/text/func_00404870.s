; FUN_00404870 @ 0x00404870, 35 bytes
00404870  8b 51 04                 mov edx, dword ptr [ecx + 4]
00404873  56                       push esi
00404874  33 c0                    xor eax, eax
00404876  85 d2                    test edx, edx
00404878  76 12                    jbe 0x40488c
0040487a  8b 09                    mov ecx, dword ptr [ecx]
0040487c  8b 74 24 08              mov esi, dword ptr [esp + 8]
00404880  39 31                    cmp dword ptr [ecx], esi
00404882  74 0b                    je 0x40488f
00404884  40                       inc eax
00404885  83 c1 04                 add ecx, 4
00404888  3b c2                    cmp eax, edx
0040488a  72 f4                    jb 0x404880
0040488c  83 c8 ff                 or eax, 0xffffffff
0040488f  5e                       pop esi
00404890  c2 04 00                 ret 4
