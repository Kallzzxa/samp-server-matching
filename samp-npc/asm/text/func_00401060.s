; FUN_00401060 @ 0x00401060, 33 bytes
00401060  8b c1                    mov eax, ecx
00401062  8d 48 11                 lea ecx, [eax + 0x11]
00401065  c7 00 00 00 00 00        mov dword ptr [eax], 0
0040106b  c7 40 04 00 08 00 00     mov dword ptr [eax + 4], 0x800
00401072  c7 40 08 00 00 00 00     mov dword ptr [eax + 8], 0
00401079  89 48 0c                 mov dword ptr [eax + 0xc], ecx
0040107c  c6 40 10 01              mov byte ptr [eax + 0x10], 1
00401080  c3                       ret
