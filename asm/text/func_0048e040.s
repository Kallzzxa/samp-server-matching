; FUN_0048e040 @ 0x0048e040, 53 bytes
0048e040  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0048e044  56                       PUSH ESI
0048e045  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048e049  57                       PUSH EDI
0048e04a  50                       PUSH EAX
0048e04b  8d 8e d0 00 00 00        LEA ECX,[ESI + 0xd0]
0048e051  51                       PUSH ECX
0048e052  e8 39 ca ff ff           CALL 0x0048aa90
0048e057  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0048e05b  57                       PUSH EDI
0048e05c  56                       PUSH ESI
0048e05d  e8 ae ff ff ff           CALL 0x0048e010
0048e062  83 c4 10                 ADD ESP,0x10
0048e065  81 c6 98 00 00 00        ADD ESI,0x98
0048e06b  8b c7                    MOV EAX,EDI
0048e06d  e8 0e dd ff ff           CALL 0x0048bd80
0048e072  5f                       POP EDI
0048e073  5e                       POP ESI
0048e074  c3                       RET
