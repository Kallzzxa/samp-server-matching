; FUN_00404400 @ 0x00404400, 75 bytes
00404400  8b 44 24 04              mov eax, dword ptr [esp + 4]
00404404  56                       push esi
00404405  57                       push edi
00404406  8b f1                    mov esi, ecx
00404408  33 ff                    xor edi, edi
0040440a  66 39 7e 07              cmp word ptr [esi + 7], di
0040440e  89 86 b2 0d 00 00        mov dword ptr [esi + 0xdb2], eax
00404414  76 30                    jbe 0x404446
00404416  eb 08                    jmp 0x404420
00404418  8d a4 24 00 00 00 00     lea esp, [esp]
0040441f  90                       nop
00404420  8b 8e b2 0d 00 00        mov ecx, dword ptr [esi + 0xdb2]
00404426  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
0040442c  0f b7 d7                 movzx edx, di
0040442f  69 d2 69 0c 00 00        imul edx, edx, 0xc69
00404435  51                       push ecx
00404436  8d 4c 02 0d              lea ecx, [edx + eax + 0xd]
0040443a  e8 b1 97 00 00           call 0x40dbf0
0040443f  47                       inc edi
00404440  66 3b 7e 07              cmp di, word ptr [esi + 7]
00404444  72 da                    jb 0x404420
00404446  5f                       pop edi
00404447  5e                       pop esi
00404448  c2 04 00                 ret 4
