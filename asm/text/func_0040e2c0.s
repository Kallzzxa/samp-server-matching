; FUN_0040e2c0 @ 0x0040e2c0, 53 bytes
0040e2c0  85 c0                    TEST EAX,EAX
0040e2c2  56                       PUSH ESI
0040e2c3  57                       PUSH EDI
0040e2c4  74 22                    JZ 0x0040e2e8
0040e2c6  8b 30                    MOV ESI,dword ptr [EAX]
0040e2c8  85 f6                    TEST ESI,ESI
0040e2ca  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
0040e2cd  7e 19                    JLE 0x0040e2e8
0040e2cf  90                       NOP
0040e2d0  8b 07                    MOV EAX,dword ptr [EDI]
0040e2d2  50                       PUSH EAX
0040e2d3  53                       PUSH EBX
0040e2d4  e8 67 73 00 00           CALL 0x00415640
0040e2d9  83 c4 08                 ADD ESP,0x8
0040e2dc  85 c0                    TEST EAX,EAX
0040e2de  75 0d                    JNZ 0x0040e2ed
0040e2e0  4e                       DEC ESI
0040e2e1  83 c7 14                 ADD EDI,0x14
0040e2e4  85 f6                    TEST ESI,ESI
0040e2e6  7f e8                    JG 0x0040e2d0
0040e2e8  5f                       POP EDI
0040e2e9  33 c0                    XOR EAX,EAX
0040e2eb  5e                       POP ESI
0040e2ec  c3                       RET
0040e2ed  5f                       POP EDI
0040e2ee  b8 02 00 00 00           MOV EAX,0x2
0040e2f3  5e                       POP ESI
0040e2f4  c3                       RET
