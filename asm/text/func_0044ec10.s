; FUN_0044ec10 @ 0x0044ec10, 18 bytes
0044ec10  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0044ec14  50                       PUSH EAX
0044ec15  e8 96 04 00 00           CALL 0x0044f0b0
0044ec1a  84 c0                    TEST AL,AL
0044ec1c  0f 95 c0                 SETNZ AL
0044ec1f  c2 04 00                 RET 0x4
