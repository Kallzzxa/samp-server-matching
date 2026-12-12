; FUN_0046d190 @ 0x0046d190, 39 bytes
0046d190  56                       PUSH ESI
0046d191  57                       PUSH EDI
0046d192  8b f9                    MOV EDI,ECX
0046d194  33 f6                    XOR ESI,ESI
0046d196  83 3c b7 00              CMP dword ptr [EDI + ESI*0x4],0x0
0046d19a  74 08                    JZ 0x0046d1a4
0046d19c  56                       PUSH ESI
0046d19d  8b cf                    MOV ECX,EDI
0046d19f  e8 1c db ff ff           CALL 0x0046acc0
0046d1a4  46                       INC ESI
0046d1a5  83 fe 10                 CMP ESI,0x10
0046d1a8  7c ec                    JL 0x0046d196
0046d1aa  c7 87 30 10 00 00 00 00 00 00 MOV dword ptr [EDI + 0x1030],0x0
0046d1b4  5f                       POP EDI
0046d1b5  5e                       POP ESI
0046d1b6  c3                       RET
