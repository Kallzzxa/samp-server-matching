; FUN_00489270 @ 0x00489270, 39 bytes
00489270  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00489274  85 c0                    TEST EAX,EAX
00489276  7c 1a                    JL 0x00489292
00489278  3d 20 03 00 00           CMP EAX,0x320
0048927d  7d 13                    JGE 0x00489292
0048927f  8b 94 81 a0 be 00 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0xbea0]
00489286  85 d2                    TEST EDX,EDX
00489288  74 08                    JZ 0x00489292
0048928a  6b c0 3d                 IMUL EAX,EAX,0x3d
0048928d  03 c1                    ADD EAX,ECX
0048928f  c2 04 00                 RET 0x4
00489292  33 c0                    XOR EAX,EAX
00489294  c2 04 00                 RET 0x4
