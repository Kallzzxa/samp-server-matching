; FUN_0040d150 @ 0x0040d150, 27 bytes
0040d150  85 c0                    TEST EAX,EAX
0040d152  74 16                    JZ 0x0040d16a
0040d154  b9 01 00 00 00           MOV ECX,0x1
0040d159  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040d160  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0040d163  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
0040d166  85 c0                    TEST EAX,EAX
0040d168  75 f6                    JNZ 0x0040d160
0040d16a  c3                       RET
