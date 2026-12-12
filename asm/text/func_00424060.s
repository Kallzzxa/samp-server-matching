; FUN_00424060 @ 0x00424060, 50 bytes
00424060  56                       PUSH ESI
00424061  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00424065  f6 46 1c 12              TEST byte ptr [ESI + 0x1c],0x12
00424069  74 1c                    JZ 0x00424087
0042406b  e8 e0 0b ff ff           CALL 0x00414c50
00424070  33 c0                    XOR EAX,EAX
00424072  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
00424076  25 fd ff 00 00           AND EAX,0xfffd
0042407b  83 c8 10                 OR EAX,0x10
0042407e  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
00424082  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00424085  5e                       POP ESI
00424086  c3                       RET
00424087  56                       PUSH ESI
00424088  e8 23 bf ff ff           CALL 0x0041ffb0
0042408d  83 c4 04                 ADD ESP,0x4
00424090  5e                       POP ESI
00424091  c3                       RET
