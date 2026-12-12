; FUN_0046a060 @ 0x0046a060, 30 bytes
0046a060  56                       PUSH ESI
0046a061  8b f1                    MOV ESI,ECX
0046a063  e8 18 00 00 00           CALL 0x0046a080
0046a068  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
0046a06d  74 09                    JZ 0x0046a078
0046a06f  56                       PUSH ESI
0046a070  e8 f3 72 03 00           CALL 0x004a1368
0046a075  83 c4 04                 ADD ESP,0x4
0046a078  8b c6                    MOV EAX,ESI
0046a07a  5e                       POP ESI
0046a07b  c2 04 00                 RET 0x4
