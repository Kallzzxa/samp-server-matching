; FUN_0049f130 @ 0x0049f130, 39 bytes
0049f130  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0049f134  85 c0                    TEST EAX,EAX
0049f136  7c 1a                    JL 0x0049f152
0049f138  3d d0 07 00 00           CMP EAX,0x7d0
0049f13d  7d 13                    JGE 0x0049f152
0049f13f  8b 94 81 90 dc 01 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0x1dc90]
0049f146  85 d2                    TEST EDX,EDX
0049f148  74 08                    JZ 0x0049f152
0049f14a  6b c0 3d                 IMUL EAX,EAX,0x3d
0049f14d  03 c1                    ADD EAX,ECX
0049f14f  c2 04 00                 RET 0x4
0049f152  33 c0                    XOR EAX,EAX
0049f154  c2 04 00                 RET 0x4
