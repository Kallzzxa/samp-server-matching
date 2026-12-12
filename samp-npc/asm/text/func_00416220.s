; FUN_00416220 @ 0x00416220, 51 bytes
00416220  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00416225  66 3d e8 03              cmp ax, 0x3e8
00416229  73 23                    jae 0x41624e
0041622b  0f b7 c0                 movzx eax, ax
0041622e  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00416235  85 c9                    test ecx, ecx
00416237  74 15                    je 0x41624e
00416239  80 b8 88 3a 46 00 01     cmp byte ptr [eax + 0x463a88], 1
00416240  75 0c                    jne 0x41624e
00416242  6b c0 44                 imul eax, eax, 0x44
00416245  8a 80 0d 31 45 00        mov al, byte ptr [eax + 0x45310d]
0041624b  c2 04 00                 ret 4
0041624e  32 c0                    xor al, al
00416250  c2 04 00                 ret 4
