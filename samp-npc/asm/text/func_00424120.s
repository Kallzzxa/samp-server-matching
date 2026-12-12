; FUN_00424120 @ 0x00424120, 69 bytes
00424120  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00424124  80 39 20                 cmp byte ptr [ecx], 0x20
00424127  75 0f                    jne 0x424138
00424129  8d a4 24 00 00 00 00     lea esp, [esp]
00424130  8a 41 01                 mov al, byte ptr [ecx + 1]
00424133  41                       inc ecx
00424134  3c 20                    cmp al, 0x20
00424136  74 f8                    je 0x424130
00424138  8a 01                    mov al, byte ptr [ecx]
0042413a  84 c0                    test al, al
0042413c  74 1f                    je 0x42415d
0042413e  8b 54 24 08              mov edx, dword ptr [esp + 8]
00424142  3c 20                    cmp al, 0x20
00424144  74 13                    je 0x424159
00424146  3c 2d                    cmp al, 0x2d
00424148  74 0f                    je 0x424159
0042414a  3c 2f                    cmp al, 0x2f
0042414c  74 0b                    je 0x424159
0042414e  88 02                    mov byte ptr [edx], al
00424150  8a 41 01                 mov al, byte ptr [ecx + 1]
00424153  42                       inc edx
00424154  41                       inc ecx
00424155  84 c0                    test al, al
00424157  75 e9                    jne 0x424142
00424159  c6 02 00                 mov byte ptr [edx], 0
0042415c  c3                       ret
0042415d  8b 44 24 08              mov eax, dword ptr [esp + 8]
00424161  c6 00 00                 mov byte ptr [eax], 0
00424164  c3                       ret
