; FUN_0044fd50 @ 0x0044fd50, 32 bytes
0044fd50  56                       PUSH ESI
0044fd51  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0044fd55  8d 46 15                 LEA EAX,[ESI + 0x15]
0044fd58  50                       PUSH EAX
0044fd59  e8 f6 f8 04 00           CALL 0x0049f654
0044fd5e  83 c4 04                 ADD ESP,0x4
0044fd61  8d 48 15                 LEA ECX,[EAX + 0x15]
0044fd64  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
0044fd67  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0044fd6a  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
0044fd6e  5e                       POP ESI
0044fd6f  c3                       RET
