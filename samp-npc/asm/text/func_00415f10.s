; FUN_00415f10 @ 0x00415f10, 185 bytes
00415f10  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00415f15  66 3d e8 03              cmp ax, 0x3e8
00415f19  0f 83 a5 00 00 00        jae 0x415fc4
00415f1f  0f b7 c0                 movzx eax, ax
00415f22  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00415f29  85 c9                    test ecx, ecx
00415f2b  0f 84 93 00 00 00        je 0x415fc4
00415f31  8a 88 88 3a 46 00        mov cl, byte ptr [eax + 0x463a88]
00415f37  80 f9 01                 cmp cl, 1
00415f3a  75 29                    jne 0x415f65
00415f3c  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415f40  6b c0 44                 imul eax, eax, 0x44
00415f43  8b 90 ee 30 45 00        mov edx, dword ptr [eax + 0x4530ee]
00415f49  89 11                    mov dword ptr [ecx], edx
00415f4b  8b 90 f2 30 45 00        mov edx, dword ptr [eax + 0x4530f2]
00415f51  89 51 04                 mov dword ptr [ecx + 4], edx
00415f54  8b 80 f6 30 45 00        mov eax, dword ptr [eax + 0x4530f6]
00415f5a  89 41 08                 mov dword ptr [ecx + 8], eax
00415f5d  b8 01 00 00 00           mov eax, 1
00415f62  c2 08 00                 ret 8
00415f65  80 f9 02                 cmp cl, 2
00415f68  75 29                    jne 0x415f93
00415f6a  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415f6e  6b c0 3f                 imul eax, eax, 0x3f
00415f71  8b 90 c8 5d 46 00        mov edx, dword ptr [eax + 0x465dc8]
00415f77  89 11                    mov dword ptr [ecx], edx
00415f79  8b 90 cc 5d 46 00        mov edx, dword ptr [eax + 0x465dcc]
00415f7f  89 51 04                 mov dword ptr [ecx + 4], edx
00415f82  8b 80 d0 5d 46 00        mov eax, dword ptr [eax + 0x465dd0]
00415f88  89 41 08                 mov dword ptr [ecx + 8], eax
00415f8b  b8 01 00 00 00           mov eax, 1
00415f90  c2 08 00                 ret 8
00415f93  80 f9 03                 cmp cl, 3
00415f96  75 2c                    jne 0x415fc4
00415f98  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415f9c  8d 04 40                 lea eax, [eax + eax*2]
00415f9f  c1 e0 03                 shl eax, 3
00415fa2  8b 90 44 c3 44 00        mov edx, dword ptr [eax + 0x44c344]
00415fa8  89 11                    mov dword ptr [ecx], edx
00415faa  8b 90 48 c3 44 00        mov edx, dword ptr [eax + 0x44c348]
00415fb0  89 51 04                 mov dword ptr [ecx + 4], edx
00415fb3  8b 80 4c c3 44 00        mov eax, dword ptr [eax + 0x44c34c]
00415fb9  89 41 08                 mov dword ptr [ecx + 8], eax
00415fbc  b8 01 00 00 00           mov eax, 1
00415fc1  c2 08 00                 ret 8
00415fc4  33 c0                    xor eax, eax
00415fc6  c2 08 00                 ret 8
