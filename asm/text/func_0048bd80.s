; FUN_0048bd80 @ 0x0048bd80, 19 bytes
0048bd80  8b 4e 20                 MOV ECX,dword ptr [ESI + 0x20]
0048bd83  51                       PUSH ECX
0048bd84  50                       PUSH EAX
0048bd85  ff 50 04                 CALL dword ptr [EAX + 0x4]
0048bd88  83 c4 08                 ADD ESP,0x8
0048bd8b  c7 46 20 00 00 00 00     MOV dword ptr [ESI + 0x20],0x0
0048bd92  c3                       RET
