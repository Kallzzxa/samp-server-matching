; FUN_00416260 @ 0x00416260, 38 bytes
00416260  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00416265  66 3d e8 03              cmp ax, 0x3e8
00416269  72 05                    jb 0x416270
0041626b  33 c0                    xor eax, eax
0041626d  c2 04 00                 ret 4
00416270  0f b7 c0                 movzx eax, ax
00416273  8b 14 85 f8 20 45 00     mov edx, dword ptr [eax*4 + 0x4520f8]
0041627a  33 c9                    xor ecx, ecx
0041627c  85 d2                    test edx, edx
0041627e  0f 95 c1                 setne cl
00416281  8b c1                    mov eax, ecx
00416283  c2 04 00                 ret 4
