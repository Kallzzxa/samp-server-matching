; FUN_0044fd20 @ 0x0044fd20, 44 bytes
0044fd20  56                       PUSH ESI
0044fd21  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0044fd25  57                       PUSH EDI
0044fd26  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0044fd2a  56                       PUSH ESI
0044fd2b  8b cf                    MOV ECX,EDI
0044fd2d  e8 1e f2 ff ff           CALL 0x0044ef50
0044fd32  84 c0                    TEST AL,AL
0044fd34  74 06                    JZ 0x0044fd3c
0044fd36  5f                       POP EDI
0044fd37  83 c8 ff                 OR EAX,0xffffffff
0044fd3a  5e                       POP ESI
0044fd3b  c3                       RET
0044fd3c  56                       PUSH ESI
0044fd3d  8b cf                    MOV ECX,EDI
0044fd3f  e8 7c f1 ff ff           CALL 0x0044eec0
0044fd44  f6 d8                    NEG AL
0044fd46  5f                       POP EDI
0044fd47  5e                       POP ESI
0044fd48  1b c0                    SBB EAX,EAX
0044fd4a  40                       INC EAX
0044fd4b  c3                       RET
