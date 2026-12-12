; FUN_00415670 @ 0x00415670, 30 bytes
00415670  8b 44 24 04              mov eax, dword ptr [esp + 4]
00415674  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415678  8b 00                    mov eax, dword ptr [eax]
0041567a  8b 09                    mov ecx, dword ptr [ecx]
0041567c  3b c1                    cmp eax, ecx
0041567e  7d 04                    jge 0x415684
00415680  83 c8 ff                 or eax, 0xffffffff
00415683  c3                       ret
00415684  33 d2                    xor edx, edx
00415686  3b c1                    cmp eax, ecx
00415688  0f 95 c2                 setne dl
0041568b  8b c2                    mov eax, edx
0041568d  c3                       ret
