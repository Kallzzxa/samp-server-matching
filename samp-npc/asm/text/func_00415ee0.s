; FUN_00415ee0 @ 0x00415ee0, 39 bytes
00415ee0  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00415ee5  66 3d e8 03              cmp ax, 0x3e8
00415ee9  73 0e                    jae 0x415ef9
00415eeb  0f b7 c0                 movzx eax, ax
00415eee  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00415ef5  85 c9                    test ecx, ecx
00415ef7  75 05                    jne 0x415efe
00415ef9  32 c0                    xor al, al
00415efb  c2 04 00                 ret 4
00415efe  8a 80 88 3a 46 00        mov al, byte ptr [eax + 0x463a88]
00415f04  c2 04 00                 ret 4
