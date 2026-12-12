; FUN_00403c6d @ 0x00403c6d, 43 bytes
00403c6d  a1 48 ab 40 00           mov eax, dword ptr [0x40ab48]
00403c72  8d 0c 80                 lea ecx, [eax + eax*4]
00403c75  a1 4c ab 40 00           mov eax, dword ptr [0x40ab4c]
00403c7a  8d 0c 88                 lea ecx, [eax + ecx*4]
00403c7d  eb 12                    jmp 0x403c91
00403c7f  8b 54 24 04              mov edx, dword ptr [esp + 4]
00403c83  2b 50 0c                 sub edx, dword ptr [eax + 0xc]
00403c86  81 fa 00 00 10 00        cmp edx, 0x100000
00403c8c  72 09                    jb 0x403c97
00403c8e  83 c0 14                 add eax, 0x14
00403c91  3b c1                    cmp eax, ecx
00403c93  72 ea                    jb 0x403c7f
00403c95  33 c0                    xor eax, eax
00403c97  c3                       ret
