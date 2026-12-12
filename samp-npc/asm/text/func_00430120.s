; _strpbrk @ 0x00430120, 70 bytes
00430120  55                       push ebp
00430121  8b ec                    mov ebp, esp
00430123  56                       push esi
00430124  33 c0                    xor eax, eax
00430126  50                       push eax
00430127  50                       push eax
00430128  50                       push eax
00430129  50                       push eax
0043012a  50                       push eax
0043012b  50                       push eax
0043012c  50                       push eax
0043012d  50                       push eax
0043012e  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
00430131  8d 49 00                 lea ecx, [ecx]
00430134  8a 02                    mov al, byte ptr [edx]
00430136  0a c0                    or al, al
00430138  74 09                    je 0x430143
0043013a  83 c2 01                 add edx, 1
0043013d  0f ab 04 24              bts dword ptr [esp], eax
00430141  eb f1                    jmp 0x430134
00430143  8b 75 08                 mov esi, dword ptr [ebp + 8]
00430146  83 c9 ff                 or ecx, 0xffffffff
00430149  8d 49 00                 lea ecx, [ecx]
0043014c  83 c1 01                 add ecx, 1
0043014f  8a 06                    mov al, byte ptr [esi]
00430151  0a c0                    or al, al
00430153  74 09                    je 0x43015e
00430155  83 c6 01                 add esi, 1
00430158  0f a3 04 24              bt dword ptr [esp], eax
0043015c  73 ee                    jae 0x43014c
0043015e  8b c1                    mov eax, ecx
00430160  83 c4 20                 add esp, 0x20
00430163  5e                       pop esi
00430164  c9                       leave
00430165  c3                       ret
