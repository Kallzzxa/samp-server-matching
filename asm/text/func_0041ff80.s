; FUN_0041ff80 @ 0x0041ff80, 16 bytes
0041ff80  53                       PUSH EBX
0041ff81  56                       PUSH ESI
0041ff82  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0041ff86  b3 02                    MOV BL,0x2
0041ff88  e8 63 ff ff ff           CALL 0x0041fef0
0041ff8d  5e                       POP ESI
0041ff8e  5b                       POP EBX
0041ff8f  c3                       RET
