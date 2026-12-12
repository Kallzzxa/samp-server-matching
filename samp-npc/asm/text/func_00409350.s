; FUN_00409350 @ 0x00409350, 73 bytes
00409350  8b 54 24 04              mov edx, dword ptr [esp + 4]
00409354  6a 00                    push 0
00409356  6a 00                    push 0
00409358  83 ec 08                 sub esp, 8
0040935b  8b c4                    mov eax, esp
0040935d  89 10                    mov dword ptr [eax], edx
0040935f  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
00409364  66 89 50 04              mov word ptr [eax + 4], dx
00409368  e8 23 e4 ff ff           call 0x407790
0040936d  85 c0                    test eax, eax
0040936f  75 06                    jne 0x409377
00409371  83 c8 ff                 or eax, 0xffffffff
00409374  c2 08 00                 ret 8
00409377  8b 88 2e 07 00 00        mov ecx, dword ptr [eax + 0x72e]
0040937d  85 c9                    test ecx, ecx
0040937f  75 0a                    jne 0x40938b
00409381  0f b7 80 28 07 00 00     movzx eax, word ptr [eax + 0x728]
00409388  c2 08 00                 ret 8
0040938b  8d 0c 49                 lea ecx, [ecx + ecx*2]
0040938e  0f b7 84 48 0a 07 00 00  movzx eax, word ptr [eax + ecx*2 + 0x70a]
00409396  c2 08 00                 ret 8
