; FUN_00415ec0 @ 0x00415ec0, 28 bytes
00415ec0  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00415ec5  66 3d d0 07              cmp ax, 0x7d0
00415ec9  73 0e                    jae 0x415ed9
00415ecb  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415ecf  0f b7 c0                 movzx eax, ax
00415ed2  89 0c 85 70 3e 46 00     mov dword ptr [eax*4 + 0x463e70], ecx
00415ed9  c2 08 00                 ret 8
