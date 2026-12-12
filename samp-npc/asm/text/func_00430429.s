; _CPtoLCID @ 0x00430429, 47 bytes
00430429  2d a4 03 00 00           sub eax, 0x3a4
0043042e  74 22                    je 0x430452
00430430  83 e8 04                 sub eax, 4
00430433  74 17                    je 0x43044c
00430435  83 e8 0d                 sub eax, 0xd
00430438  74 0c                    je 0x430446
0043043a  48                       dec eax
0043043b  74 03                    je 0x430440
0043043d  33 c0                    xor eax, eax
0043043f  c3                       ret
00430440  b8 04 04 00 00           mov eax, 0x404
00430445  c3                       ret
00430446  b8 12 04 00 00           mov eax, 0x412
0043044b  c3                       ret
0043044c  b8 04 08 00 00           mov eax, 0x804
00430451  c3                       ret
00430452  b8 11 04 00 00           mov eax, 0x411
00430457  c3                       ret
