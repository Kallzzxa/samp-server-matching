; FUN_0040d400 @ 0x0040d400, 39 bytes
0040d400  56                       PUSH ESI
0040d401  57                       PUSH EDI
0040d402  8b f8                    MOV EDI,EAX
0040d404  57                       PUSH EDI
0040d405  e8 46 fe ff ff           CALL 0x0040d250
0040d40a  83 c4 04                 ADD ESP,0x4
0040d40d  b9 0a 00 00 00           MOV ECX,0xa
0040d412  8b f3                    MOV ESI,EBX
0040d414  f3 a5                    MOVSD.REP ES:EDI,ESI
0040d416  33 c0                    XOR EAX,EAX
0040d418  5f                       POP EDI
0040d419  66 c7 43 1c 01 00        MOV word ptr [EBX + 0x1c],0x1
0040d41f  89 43 20                 MOV dword ptr [EBX + 0x20],EAX
0040d422  89 43 24                 MOV dword ptr [EBX + 0x24],EAX
0040d425  5e                       POP ESI
0040d426  c3                       RET
