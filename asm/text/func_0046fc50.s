; FUN_0046fc50 @ 0x0046fc50, 27 bytes
0046fc50  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046fc54  85 c0                    TEST EAX,EAX
0046fc56  7c 0d                    JL 0x0046fc65
0046fc58  83 f8 1a                 CMP EAX,0x1a
0046fc5b  73 08                    JNC 0x0046fc65
0046fc5d  8b 04 85 18 ee 4c 00     MOV EAX,dword ptr [EAX*0x4 + 0x4cee18]
0046fc64  c3                       RET
0046fc65  b8 c0 c2 4b 00           MOV EAX,0x4bc2c0
0046fc6a  c3                       RET
