; FUN_0040e780 @ 0x0040e780, 98 bytes
0040e780  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040e784  8b 50 01                 mov edx, dword ptr [eax + 1]
0040e787  85 d2                    test edx, edx
0040e789  56                       push esi
0040e78a  7e 11                    jle 0x40e79d
0040e78c  8d 4c 50 05              lea ecx, [eax + edx*2 + 5]
0040e790  66 8b 71 fe              mov si, word ptr [ecx - 2]
0040e794  66 89 31                 mov word ptr [ecx], si
0040e797  83 c1 fe                 add ecx, -2
0040e79a  4a                       dec edx
0040e79b  75 f3                    jne 0x40e790
0040e79d  80 38 00                 cmp byte ptr [eax], 0
0040e7a0  8b 50 01                 mov edx, dword ptr [eax + 1]
0040e7a3  74 1d                    je 0x40e7c2
0040e7a5  85 d2                    test edx, edx
0040e7a7  7e 32                    jle 0x40e7db
0040e7a9  8d 4c 90 45              lea ecx, [eax + edx*4 + 0x45]
0040e7ad  8d 49 00                 lea ecx, [ecx]
0040e7b0  8b 71 fc                 mov esi, dword ptr [ecx - 4]
0040e7b3  89 31                    mov dword ptr [ecx], esi
0040e7b5  83 c1 fc                 add ecx, -4
0040e7b8  4a                       dec edx
0040e7b9  75 f5                    jne 0x40e7b0
0040e7bb  ff 40 01                 inc dword ptr [eax + 1]
0040e7be  5e                       pop esi
0040e7bf  c2 04 00                 ret 4
0040e7c2  42                       inc edx
0040e7c3  85 d2                    test edx, edx
0040e7c5  7e 14                    jle 0x40e7db
0040e7c7  8d 8c 90 cd 00 00 00     lea ecx, [eax + edx*4 + 0xcd]
0040e7ce  8b ff                    mov edi, edi
0040e7d0  8b 71 fc                 mov esi, dword ptr [ecx - 4]
0040e7d3  89 31                    mov dword ptr [ecx], esi
0040e7d5  83 c1 fc                 add ecx, -4
0040e7d8  4a                       dec edx
0040e7d9  75 f5                    jne 0x40e7d0
0040e7db  ff 40 01                 inc dword ptr [eax + 1]
0040e7de  5e                       pop esi
0040e7df  c2 04 00                 ret 4
