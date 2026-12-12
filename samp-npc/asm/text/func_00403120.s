; FUN_00403120 @ 0x00403120, 61 bytes
00403120  83 ec 08                 sub esp, 8
00403123  56                       push esi
00403124  8b f1                    mov esi, ecx
00403126  8b 06                    mov eax, dword ptr [esi]
00403128  8d 4c 24 06              lea ecx, [esp + 6]
0040312c  51                       push ecx
0040312d  8b ce                    mov ecx, esi
0040312f  ff 90 9c 00 00 00        call dword ptr [eax + 0x9c]
00403135  8b 08                    mov ecx, dword ptr [eax]
00403137  66 8b 40 04              mov ax, word ptr [eax + 4]
0040313b  83 ec 08                 sub esp, 8
0040313e  8b d4                    mov edx, esp
00403140  89 0a                    mov dword ptr [edx], ecx
00403142  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00403146  51                       push ecx
00403147  8d 8e 22 f2 ff ff        lea ecx, [esi - 0xdde]
0040314d  66 89 42 04              mov word ptr [edx + 4], ax
00403151  e8 6a 63 00 00           call 0x4094c0
00403156  5e                       pop esi
00403157  83 c4 08                 add esp, 8
0040315a  c2 04 00                 ret 4
