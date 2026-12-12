; FUN_0040e3a0 @ 0x0040e3a0, 40 bytes
0040e3a0  85 d2                    TEST EDX,EDX
0040e3a2  74 23                    JZ 0x0040e3c7
0040e3a4  8b 02                    MOV EAX,dword ptr [EDX]
0040e3a6  56                       PUSH ESI
0040e3a7  33 f6                    XOR ESI,ESI
0040e3a9  85 c0                    TEST EAX,EAX
0040e3ab  7e 19                    JLE 0x0040e3c6
0040e3ad  57                       PUSH EDI
0040e3ae  33 ff                    XOR EDI,EDI
0040e3b0  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0040e3b3  8b 04 38                 MOV EAX,dword ptr [EAX + EDI*0x1]
0040e3b6  e8 d5 ff ff ff           CALL 0x0040e390
0040e3bb  8b 02                    MOV EAX,dword ptr [EDX]
0040e3bd  46                       INC ESI
0040e3be  83 c7 14                 ADD EDI,0x14
0040e3c1  3b f0                    CMP ESI,EAX
0040e3c3  7c eb                    JL 0x0040e3b0
0040e3c5  5f                       POP EDI
0040e3c6  5e                       POP ESI
0040e3c7  c3                       RET
