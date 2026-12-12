; FUN_0041a7d0 @ 0x0041a7d0, 42 bytes
0041a7d0  56                       PUSH ESI
0041a7d1  57                       PUSH EDI
0041a7d2  33 ff                    XOR EDI,EDI
0041a7d4  e8 67 50 ff ff           CALL 0x0040f840
0041a7d9  8b f0                    MOV ESI,EAX
0041a7db  85 f6                    TEST ESI,ESI
0041a7dd  74 16                    JZ 0x0041a7f5
0041a7df  90                       NOP
0041a7e0  8b 06                    MOV EAX,dword ptr [ESI]
0041a7e2  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0041a7e5  8b 0b                    MOV ECX,dword ptr [EBX]
0041a7e7  e8 a4 ff ff ff           CALL 0x0041a790
0041a7ec  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0041a7ef  85 f6                    TEST ESI,ESI
0041a7f1  8b f8                    MOV EDI,EAX
0041a7f3  75 eb                    JNZ 0x0041a7e0
0041a7f5  8b c7                    MOV EAX,EDI
0041a7f7  5f                       POP EDI
0041a7f8  5e                       POP ESI
0041a7f9  c3                       RET
