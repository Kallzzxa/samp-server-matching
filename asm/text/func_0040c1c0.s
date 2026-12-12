; FUN_0040c1c0 @ 0x0040c1c0, 28 bytes
0040c1c0  8a 46 1d                 MOV AL,byte ptr [ESI + 0x1d]
0040c1c3  84 c0                    TEST AL,AL
0040c1c5  74 12                    JZ 0x0040c1d9
0040c1c7  6a 01                    PUSH 0x1
0040c1c9  33 d2                    XOR EDX,EDX
0040c1cb  8b c6                    MOV EAX,ESI
0040c1cd  e8 7e fb ff ff           CALL 0x0040bd50
0040c1d2  83 c4 04                 ADD ESP,0x4
0040c1d5  c6 46 1d 00              MOV byte ptr [ESI + 0x1d],0x0
0040c1d9  33 c0                    XOR EAX,EAX
0040c1db  c3                       RET
