; FUN_00404700 @ 0x00404700, 80 bytes
00404700  56                       push esi
00404701  8b b1 34 03 00 00        mov esi, dword ptr [ecx + 0x334]
00404707  85 f6                    test esi, esi
00404709  74 40                    je 0x40474b
0040470b  80 79 04 01              cmp byte ptr [ecx + 4], 1
0040470f  74 3a                    je 0x40474b
00404711  66 8b 51 07              mov dx, word ptr [ecx + 7]
00404715  33 c0                    xor eax, eax
00404717  66 85 d2                 test dx, dx
0040471a  76 32                    jbe 0x40474e
0040471c  8b ce                    mov ecx, esi
0040471e  0f b7 d2                 movzx edx, dx
00404721  be 08 00 00 00           mov esi, 8
00404726  53                       push ebx
00404727  80 39 00                 cmp byte ptr [ecx], 0
0040472a  74 13                    je 0x40473f
0040472c  8a 99 0f 07 00 00        mov bl, byte ptr [ecx + 0x70f]
00404732  84 db                    test bl, bl
00404734  75 09                    jne 0x40473f
00404736  39 b1 62 0c 00 00        cmp dword ptr [ecx + 0xc62], esi
0040473c  75 01                    jne 0x40473f
0040473e  40                       inc eax
0040473f  81 c1 69 0c 00 00        add ecx, 0xc69
00404745  4a                       dec edx
00404746  75 df                    jne 0x404727
00404748  5b                       pop ebx
00404749  5e                       pop esi
0040474a  c3                       ret
0040474b  66 33 c0                 xor ax, ax
0040474e  5e                       pop esi
0040474f  c3                       ret
