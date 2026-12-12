; FUN_00419e20 @ 0x00419e20, 23 bytes
00419e20  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00419e24  53                       PUSH EBX
00419e25  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00419e29  50                       PUSH EAX
00419e2a  83 c3 08                 ADD EBX,0x8
00419e2d  e8 de f8 ff ff           CALL 0x00419710
00419e32  83 c4 04                 ADD ESP,0x4
00419e35  5b                       POP EBX
00419e36  c3                       RET
