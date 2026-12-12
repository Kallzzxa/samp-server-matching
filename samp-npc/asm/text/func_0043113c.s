; __CopyMan @ 0x0043113c, 27 bytes
0043113c  8b 44 24 08              mov eax, dword ptr [esp + 8]
00431140  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00431144  6a 03                    push 3
00431146  5a                       pop edx
00431147  2b c8                    sub ecx, eax
00431149  56                       push esi
0043114a  8b 30                    mov esi, dword ptr [eax]
0043114c  89 34 01                 mov dword ptr [ecx + eax], esi
0043114f  83 c0 04                 add eax, 4
00431152  4a                       dec edx
00431153  75 f5                    jne 0x43114a
00431155  5e                       pop esi
00431156  c3                       ret
