; FUN_00442130 @ 0x00442130, 40 bytes
00442130  56                       PUSH ESI
00442131  8b 37                    MOV ESI,dword ptr [EDI]
00442133  8a 4e 7c                 MOV CL,byte ptr [ESI + 0x7c]
00442136  33 c0                    XOR EAX,EAX
00442138  84 c9                    TEST CL,CL
0044213a  75 1a                    JNZ 0x00442156
0044213c  8d 47 08                 LEA EAX,[EDI + 0x8]
0044213f  50                       PUSH EAX
00442140  e8 2b ff ff ff           CALL 0x00442070
00442145  83 c4 04                 ADD ESP,0x4
00442148  85 c0                    TEST EAX,EAX
0044214a  74 0a                    JZ 0x00442156
0044214c  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
0044214f  41                       INC ECX
00442150  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00442153  89 4f 40                 MOV dword ptr [EDI + 0x40],ECX
00442156  5e                       POP ESI
00442157  c3                       RET
