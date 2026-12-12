; FUN_0040ddd0 @ 0x0040ddd0, 28 bytes
0040ddd0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040ddd4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040ddd8  56                       PUSH ESI
0040ddd9  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040dddd  50                       PUSH EAX
0040ddde  51                       PUSH ECX
0040dddf  83 c6 08                 ADD ESI,0x8
0040dde2  e8 79 f5 ff ff           CALL 0x0040d360
0040dde7  83 c4 08                 ADD ESP,0x8
0040ddea  5e                       POP ESI
0040ddeb  c3                       RET
