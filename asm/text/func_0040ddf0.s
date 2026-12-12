; FUN_0040ddf0 @ 0x0040ddf0, 21 bytes
0040ddf0  56                       PUSH ESI
0040ddf1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040ddf5  57                       PUSH EDI
0040ddf6  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0040ddfa  83 c6 08                 ADD ESI,0x8
0040ddfd  e8 2e f5 ff ff           CALL 0x0040d330
0040de02  5f                       POP EDI
0040de03  5e                       POP ESI
0040de04  c3                       RET
