; FUN_0044ebd0 @ 0x0044ebd0, 18 bytes
0044ebd0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044ebd4  50                       PUSH EAX
0044ebd5  e8 26 04 00 00           CALL 0x0044f000
0044ebda  84 c0                    TEST AL,AL
0044ebdc  0f 95 c0                 SETNZ AL
0044ebdf  c2 04 00                 RET 0x4
