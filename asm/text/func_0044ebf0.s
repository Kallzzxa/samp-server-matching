; FUN_0044ebf0 @ 0x0044ebf0, 18 bytes
0044ebf0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044ebf4  50                       PUSH EAX
0044ebf5  e8 56 04 00 00           CALL 0x0044f050
0044ebfa  84 c0                    TEST AL,AL
0044ebfc  0f 95 c0                 SETNZ AL
0044ebff  c2 04 00                 RET 0x4
