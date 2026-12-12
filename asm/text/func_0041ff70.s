; FUN_0041ff70 @ 0x0041ff70, 16 bytes
0041ff70  53                       PUSH EBX
0041ff71  56                       PUSH ESI
0041ff72  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0041ff76  b3 01                    MOV BL,0x1
0041ff78  e8 73 ff ff ff           CALL 0x0041fef0
0041ff7d  5e                       POP ESI
0041ff7e  5b                       POP EBX
0041ff7f  c3                       RET
