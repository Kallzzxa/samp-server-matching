; FUN_00416430 @ 0x00416430, 31 bytes
00416430  85 c0                    TEST EAX,EAX
00416432  74 18                    JZ 0x0041644c
00416434  53                       PUSH EBX
00416435  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
00416438  8b 00                    MOV EAX,dword ptr [EAX]
0041643a  57                       PUSH EDI
0041643b  e8 70 c6 ff ff           CALL 0x00412ab0
00416440  8b f8                    MOV EDI,EAX
00416442  e8 59 1f ff ff           CALL 0x004083a0
00416447  8b c7                    MOV EAX,EDI
00416449  5f                       POP EDI
0041644a  5b                       POP EBX
0041644b  c3                       RET
0041644c  33 c0                    XOR EAX,EAX
0041644e  c3                       RET
