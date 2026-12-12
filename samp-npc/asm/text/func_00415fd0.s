; FUN_00415fd0 @ 0x00415fd0, 75 bytes
00415fd0  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00415fd5  66 3d e8 03              cmp ax, 0x3e8
00415fd9  73 39                    jae 0x416014
00415fdb  0f b7 c0                 movzx eax, ax
00415fde  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00415fe5  85 c9                    test ecx, ecx
00415fe7  74 2b                    je 0x416014
00415fe9  8a 88 88 3a 46 00        mov cl, byte ptr [eax + 0x463a88]
00415fef  80 f9 02                 cmp cl, 2
00415ff2  75 0d                    jne 0x416001
00415ff4  6b c0 3f                 imul eax, eax, 0x3f
00415ff7  66 8b 80 b0 5d 46 00     mov ax, word ptr [eax + 0x465db0]
00415ffe  c2 04 00                 ret 4
00416001  80 f9 03                 cmp cl, 3
00416004  75 0e                    jne 0x416014
00416006  8d 04 40                 lea eax, [eax + eax*2]
00416009  66 8b 04 c5 38 c3 44 00  mov ax, word ptr [eax*8 + 0x44c338]
00416011  c2 04 00                 ret 4
00416014  66 0d ff ff              or ax, 0xffff
00416018  c2 04 00                 ret 4
