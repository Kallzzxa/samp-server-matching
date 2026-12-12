; FUN_00436170 @ 0x00436170, 38 bytes
00436170  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00436174  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00436178  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0043617c  56                       PUSH ESI
0043617d  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00436181  50                       PUSH EAX
00436182  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00436186  6a 00                    PUSH 0x0
00436188  6a 00                    PUSH 0x0
0043618a  51                       PUSH ECX
0043618b  52                       PUSH EDX
0043618c  e8 cf fe ff ff           CALL 0x00436060
00436191  83 c4 14                 ADD ESP,0x14
00436194  5e                       POP ESI
00436195  c3                       RET
