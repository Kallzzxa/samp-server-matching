; FUN_00415ea0 @ 0x00415ea0, 28 bytes
00415ea0  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00415ea5  66 3d e8 03              cmp ax, 0x3e8
00415ea9  73 0e                    jae 0x415eb9
00415eab  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00415eaf  0f b7 c0                 movzx eax, ax
00415eb2  89 0c 85 f8 20 45 00     mov dword ptr [eax*4 + 0x4520f8], ecx
00415eb9  c2 08 00                 ret 8
