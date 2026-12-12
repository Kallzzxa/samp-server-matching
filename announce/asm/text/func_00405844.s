; FUN_00405844 @ 0x00405844, 51 bytes
00405844  0f b6 44 24 04           movzx eax, byte ptr [esp + 4]
00405849  8a 4c 24 0c              mov cl, byte ptr [esp + 0xc]
0040584d  84 88 01 99 40 00        test byte ptr [eax + 0x409901], cl
00405853  75 1e                    jne 0x405873
00405855  83 7c 24 08 00           cmp dword ptr [esp + 8], 0
0040585a  74 10                    je 0x40586c
0040585c  8b 0d 28 94 40 00        mov ecx, dword ptr [0x409428]
00405862  0f b7 04 41              movzx eax, word ptr [ecx + eax*2]
00405866  23 44 24 08              and eax, dword ptr [esp + 8]
0040586a  eb 02                    jmp 0x40586e
0040586c  33 c0                    xor eax, eax
0040586e  85 c0                    test eax, eax
00405870  75 01                    jne 0x405873
00405872  c3                       ret
00405873  33 c0                    xor eax, eax
00405875  40                       inc eax
00405876  c3                       ret
