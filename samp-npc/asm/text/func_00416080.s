; FUN_00416080 @ 0x00416080, 88 bytes
00416080  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00416085  66 3d e8 03              cmp ax, 0x3e8
00416089  73 48                    jae 0x4160d3
0041608b  0f b7 c0                 movzx eax, ax
0041608e  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00416095  85 c9                    test ecx, ecx
00416097  74 3a                    je 0x4160d3
00416099  8a 88 88 3a 46 00        mov cl, byte ptr [eax + 0x463a88]
0041609f  80 f9 01                 cmp cl, 1
004160a2  75 0c                    jne 0x4160b0
004160a4  6b c0 44                 imul eax, eax, 0x44
004160a7  8a 80 0a 31 45 00        mov al, byte ptr [eax + 0x45310a]
004160ad  c2 04 00                 ret 4
004160b0  80 f9 02                 cmp cl, 2
004160b3  75 0c                    jne 0x4160c1
004160b5  6b c0 3f                 imul eax, eax, 0x3f
004160b8  8a 80 e4 5d 46 00        mov al, byte ptr [eax + 0x465de4]
004160be  c2 04 00                 ret 4
004160c1  80 f9 03                 cmp cl, 3
004160c4  75 0d                    jne 0x4160d3
004160c6  8d 04 40                 lea eax, [eax + eax*2]
004160c9  8a 04 c5 3c c3 44 00     mov al, byte ptr [eax*8 + 0x44c33c]
004160d0  c2 04 00                 ret 4
004160d3  32 c0                    xor al, al
004160d5  c2 04 00                 ret 4
