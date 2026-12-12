; FUN_00416020 @ 0x00416020, 94 bytes
00416020  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00416025  66 3d e8 03              cmp ax, 0x3e8
00416029  73 4e                    jae 0x416079
0041602b  0f b7 c0                 movzx eax, ax
0041602e  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00416035  85 c9                    test ecx, ecx
00416037  74 40                    je 0x416079
00416039  8a 88 88 3a 46 00        mov cl, byte ptr [eax + 0x463a88]
0041603f  80 f9 01                 cmp cl, 1
00416042  75 0e                    jne 0x416052
00416044  6b c0 44                 imul eax, eax, 0x44
00416047  8a 80 0c 31 45 00        mov al, byte ptr [eax + 0x45310c]
0041604d  24 3f                    and al, 0x3f
0041604f  c2 04 00                 ret 4
00416052  80 f9 02                 cmp cl, 2
00416055  75 0e                    jne 0x416065
00416057  6b c0 3f                 imul eax, eax, 0x3f
0041605a  8a 80 e6 5d 46 00        mov al, byte ptr [eax + 0x465de6]
00416060  24 3f                    and al, 0x3f
00416062  c2 04 00                 ret 4
00416065  80 f9 03                 cmp cl, 3
00416068  75 0f                    jne 0x416079
0041606a  8d 04 40                 lea eax, [eax + eax*2]
0041606d  8a 04 c5 3b c3 44 00     mov al, byte ptr [eax*8 + 0x44c33b]
00416074  24 3f                    and al, 0x3f
00416076  c2 04 00                 ret 4
00416079  32 c0                    xor al, al
0041607b  c2 04 00                 ret 4
