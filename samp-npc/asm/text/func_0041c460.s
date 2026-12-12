; FUN_0041c460 @ 0x0041c460, 41 bytes
0041c460  8b 44 24 08              mov eax, dword ptr [esp + 8]
0041c464  66 8b 40 04              mov ax, word ptr [eax + 4]
0041c468  66 3d e8 03              cmp ax, 0x3e8
0041c46c  73 18                    jae 0x41c486
0041c46e  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
0041c474  0f b7 c8                 movzx ecx, ax
0041c477  8b 42 04                 mov eax, dword ptr [edx + 4]
0041c47a  83 3c 88 00              cmp dword ptr [eax + ecx*4], 0
0041c47e  74 06                    je 0x41c486
0041c480  b8 01 00 00 00           mov eax, 1
0041c485  c3                       ret
0041c486  33 c0                    xor eax, eax
0041c488  c3                       ret
