; FUN_0042e950 @ 0x0042e950, 28 bytes
0042e950  dd 44 24 08              FLD double ptr [ESP + 0x8]
0042e954  56                       PUSH ESI
0042e955  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042e959  83 ec 08                 SUB ESP,0x8
0042e95c  83 c6 08                 ADD ESI,0x8
0042e95f  dd 1c 24                 FSTP double ptr [ESP]
0042e962  e8 b9 fa ff ff           CALL 0x0042e420
0042e967  83 c4 08                 ADD ESP,0x8
0042e96a  5e                       POP ESI
0042e96b  c3                       RET
