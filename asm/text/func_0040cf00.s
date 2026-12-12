; FUN_0040cf00 @ 0x0040cf00, 25 bytes
0040cf00  56                       PUSH ESI
0040cf01  8b f0                    MOV ESI,EAX
0040cf03  8a 4e 43                 MOV CL,byte ptr [ESI + 0x43]
0040cf06  33 c0                    XOR EAX,EAX
0040cf08  80 f9 01                 CMP CL,0x1
0040cf0b  75 0a                    JNZ 0x0040cf17
0040cf0d  6a 01                    PUSH 0x1
0040cf0f  e8 6c ff ff ff           CALL 0x0040ce80
0040cf14  83 c4 04                 ADD ESP,0x4
0040cf17  5e                       POP ESI
0040cf18  c3                       RET
