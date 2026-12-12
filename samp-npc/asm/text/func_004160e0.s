; FUN_004160e0 @ 0x004160e0, 88 bytes
004160e0  66 8b 44 24 04           mov ax, word ptr [esp + 4]
004160e5  66 3d e8 03              cmp ax, 0x3e8
004160e9  73 48                    jae 0x416133
004160eb  0f b7 c0                 movzx eax, ax
004160ee  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
004160f5  85 c9                    test ecx, ecx
004160f7  74 3a                    je 0x416133
004160f9  8a 88 88 3a 46 00        mov cl, byte ptr [eax + 0x463a88]
004160ff  80 f9 01                 cmp cl, 1
00416102  75 0c                    jne 0x416110
00416104  6b c0 44                 imul eax, eax, 0x44
00416107  8a 80 0b 31 45 00        mov al, byte ptr [eax + 0x45310b]
0041610d  c2 04 00                 ret 4
00416110  80 f9 02                 cmp cl, 2
00416113  75 0c                    jne 0x416121
00416115  6b c0 3f                 imul eax, eax, 0x3f
00416118  8a 80 e5 5d 46 00        mov al, byte ptr [eax + 0x465de5]
0041611e  c2 04 00                 ret 4
00416121  80 f9 03                 cmp cl, 3
00416124  75 0d                    jne 0x416133
00416126  8d 04 40                 lea eax, [eax + eax*2]
00416129  8a 04 c5 3d c3 44 00     mov al, byte ptr [eax*8 + 0x44c33d]
00416130  c2 04 00                 ret 4
00416133  32 c0                    xor al, al
00416135  c2 04 00                 ret 4
