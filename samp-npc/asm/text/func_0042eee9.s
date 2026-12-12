; FUN_0042eee9 @ 0x0042eee9, 40 bytes
0042eee9  8b 44 24 04              mov eax, dword ptr [esp + 4]
0042eeed  83 f8 01                 cmp eax, 1
0042eef0  74 13                    je 0x42ef05
0042eef2  7e 1c                    jle 0x42ef10
0042eef4  83 f8 03                 cmp eax, 3
0042eef7  7f 17                    jg 0x42ef10
0042eef9  e8 de b5 ff ff           call 0x42a4dc
0042eefe  c7 00 22 00 00 00        mov dword ptr [eax], 0x22
0042ef04  c3                       ret
0042ef05  e8 d2 b5 ff ff           call 0x42a4dc
0042ef0a  c7 00 21 00 00 00        mov dword ptr [eax], 0x21
0042ef10  c3                       ret
