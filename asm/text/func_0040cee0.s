; FUN_0040cee0 @ 0x0040cee0, 24 bytes
0040cee0  56                       PUSH ESI
0040cee1  8b f0                    MOV ESI,EAX
0040cee3  8a 4e 43                 MOV CL,byte ptr [ESI + 0x43]
0040cee6  33 c0                    XOR EAX,EAX
0040cee8  80 f9 01                 CMP CL,0x1
0040ceeb  75 09                    JNZ 0x0040cef6
0040ceed  50                       PUSH EAX
0040ceee  e8 8d ff ff ff           CALL 0x0040ce80
0040cef3  83 c4 04                 ADD ESP,0x4
0040cef6  5e                       POP ESI
0040cef7  c3                       RET
