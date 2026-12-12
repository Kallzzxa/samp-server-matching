; FUN_0040ddb0 @ 0x0040ddb0, 25 bytes
0040ddb0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040ddb4  56                       PUSH ESI
0040ddb5  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040ddb9  99                       CDQ
0040ddba  52                       PUSH EDX
0040ddbb  50                       PUSH EAX
0040ddbc  83 c6 08                 ADD ESI,0x8
0040ddbf  e8 9c f5 ff ff           CALL 0x0040d360
0040ddc4  83 c4 08                 ADD ESP,0x8
0040ddc7  5e                       POP ESI
0040ddc8  c3                       RET
