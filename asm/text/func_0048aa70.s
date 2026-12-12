; FUN_0048aa70 @ 0x0048aa70, 19 bytes
0048aa70  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0048aa73  51                       PUSH ECX
0048aa74  50                       PUSH EAX
0048aa75  ff 50 04                 CALL dword ptr [EAX + 0x4]
0048aa78  83 c4 08                 ADD ESP,0x8
0048aa7b  c7 46 24 00 00 00 00     MOV dword ptr [ESI + 0x24],0x0
0048aa82  c3                       RET
