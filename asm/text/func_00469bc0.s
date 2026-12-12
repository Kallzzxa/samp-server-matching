; FUN_00469bc0 @ 0x00469bc0, 42 bytes
00469bc0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00469bc4  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00469bc8  2b c1                    SUB EAX,ECX
00469bca  56                       PUSH ESI
00469bcb  c1 f8 02                 SAR EAX,0x2
00469bce  8d 34 85 00 00 00 00     LEA ESI,[EAX*0x4 + 0x0]
00469bd5  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00469bd9  56                       PUSH ESI
00469bda  51                       PUSH ECX
00469bdb  50                       PUSH EAX
00469bdc  e8 6f 6c 03 00           CALL 0x004a0850
00469be1  83 c4 0c                 ADD ESP,0xc
00469be4  03 c6                    ADD EAX,ESI
00469be6  5e                       POP ESI
00469be7  c2 0c 00                 RET 0xc
