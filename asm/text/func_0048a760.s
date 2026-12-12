; FUN_0048a760 @ 0x0048a760, 23 bytes
0048a760  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048a764  85 c0                    TEST EAX,EAX
0048a766  74 0e                    JZ 0x0048a776
0048a768  68 00 80 00 00           PUSH 0x8000
0048a76d  6a 00                    PUSH 0x0
0048a76f  50                       PUSH EAX
0048a770  ff 15 18 21 4b 00        CALL dword ptr [0x004b2118]
0048a776  c3                       RET
