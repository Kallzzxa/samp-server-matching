; _CPtoLCID @ 0x00404f08, 47 bytes
00404f08  2d a4 03 00 00           sub eax, 0x3a4
00404f0d  74 22                    je 0x404f31
00404f0f  83 e8 04                 sub eax, 4
00404f12  74 17                    je 0x404f2b
00404f14  83 e8 0d                 sub eax, 0xd
00404f17  74 0c                    je 0x404f25
00404f19  48                       dec eax
00404f1a  74 03                    je 0x404f1f
00404f1c  33 c0                    xor eax, eax
00404f1e  c3                       ret
00404f1f  b8 04 04 00 00           mov eax, 0x404
00404f24  c3                       ret
00404f25  b8 12 04 00 00           mov eax, 0x412
00404f2a  c3                       ret
00404f2b  b8 04 08 00 00           mov eax, 0x804
00404f30  c3                       ret
00404f31  b8 11 04 00 00           mov eax, 0x411
00404f36  c3                       ret
