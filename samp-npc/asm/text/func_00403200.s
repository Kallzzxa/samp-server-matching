; FUN_00403200 @ 0x00403200, 59 bytes
00403200  56                       push esi
00403201  57                       push edi
00403202  33 f6                    xor esi, esi
00403204  8d b9 f3 0e 00 00        lea edi, [ecx + 0xef3]
0040320a  8d 9b 00 00 00 00        lea ebx, [ebx]
00403210  8d 44 24 0c              lea eax, [esp + 0xc]
00403214  50                       push eax
00403215  8b cf                    mov ecx, edi
00403217  e8 a4 f4 ff ff           call 0x4026c0
0040321c  84 c0                    test al, al
0040321e  75 14                    jne 0x403234
00403220  46                       inc esi
00403221  81 c7 1a 01 00 00        add edi, 0x11a
00403227  83 fe 20                 cmp esi, 0x20
0040322a  72 e4                    jb 0x403210
0040322c  5f                       pop edi
0040322d  83 c8 ff                 or eax, 0xffffffff
00403230  5e                       pop esi
00403231  c2 08 00                 ret 8
00403234  5f                       pop edi
00403235  8b c6                    mov eax, esi
00403237  5e                       pop esi
00403238  c2 08 00                 ret 8
