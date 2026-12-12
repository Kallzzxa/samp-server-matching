; FUN_0041a9d0 @ 0x0041a9d0, 25 bytes
0041a9d0  57                       PUSH EDI
0041a9d1  8b f8                    MOV EDI,EAX
0041a9d3  68 30 6f 4b 00           PUSH 0x4b6f30
0041a9d8  e8 23 e1 ff ff           CALL 0x00418b00
0041a9dd  83 c4 04                 ADD ESP,0x4
0041a9e0  c7 47 04 01 00 00 00     MOV dword ptr [EDI + 0x4],0x1
0041a9e7  5f                       POP EDI
0041a9e8  c3                       RET
