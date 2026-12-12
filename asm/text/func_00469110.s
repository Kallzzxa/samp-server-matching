; FUN_00469110 @ 0x00469110, 40 bytes
00469110  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00469114  68 24 b7 4b 00           PUSH 0x4bb724
00469119  50                       PUSH EAX
0046911a  e8 ca 6a 03 00           CALL 0x0049fbe9
0046911f  83 c4 08                 ADD ESP,0x8
00469122  85 c0                    TEST EAX,EAX
00469124  74 0f                    JZ 0x00469135
00469126  50                       PUSH EAX
00469127  e8 1c 6b 03 00           CALL 0x0049fc48
0046912c  83 c4 04                 ADD ESP,0x4
0046912f  b8 01 00 00 00           MOV EAX,0x1
00469134  c3                       RET
00469135  33 c0                    XOR EAX,EAX
00469137  c3                       RET
