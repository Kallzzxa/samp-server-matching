; FUN_00404100 @ 0x00404100, 93 bytes
00404100  8b 44 24 08              mov eax, dword ptr [esp + 8]
00404104  85 c0                    test eax, eax
00404106  7c 39                    jl 0x404141
00404108  0f b7 51 07              movzx edx, word ptr [ecx + 7]
0040410c  3b c2                    cmp eax, edx
0040410e  7d 31                    jge 0x404141
00404110  8b 89 34 03 00 00        mov ecx, dword ptr [ecx + 0x334]
00404116  69 c0 69 0c 00 00        imul eax, eax, 0xc69
0040411c  03 c1                    add eax, ecx
0040411e  83 b8 62 0c 00 00 08     cmp dword ptr [eax + 0xc62], 8
00404125  75 1a                    jne 0x404141
00404127  40                       inc eax
00404128  8b d0                    mov edx, eax
0040412a  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040412e  56                       push esi
0040412f  8b 32                    mov esi, dword ptr [edx]
00404131  8b c8                    mov ecx, eax
00404133  89 31                    mov dword ptr [ecx], esi
00404135  66 8b 52 04              mov dx, word ptr [edx + 4]
00404139  5e                       pop esi
0040413a  66 89 51 04              mov word ptr [ecx + 4], dx
0040413e  c2 08 00                 ret 8
00404141  8b 44 24 04              mov eax, dword ptr [esp + 4]
00404145  8b 15 44 e2 43 00        mov edx, dword ptr [0x43e244]
0040414b  8b c8                    mov ecx, eax
0040414d  89 11                    mov dword ptr [ecx], edx
0040414f  66 8b 15 48 e2 43 00     mov dx, word ptr [0x43e248]
00404156  66 89 51 04              mov word ptr [ecx + 4], dx
0040415a  c2 08 00                 ret 8
