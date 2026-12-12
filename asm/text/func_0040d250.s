; FUN_0040d250 @ 0x0040d250, 41 bytes
0040d250  56                       PUSH ESI
0040d251  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040d255  8b c6                    MOV EAX,ESI
0040d257  e8 84 ff ff ff           CALL 0x0040d1e0
0040d25c  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0040d25f  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0040d262  50                       PUSH EAX
0040d263  51                       PUSH ECX
0040d264  e8 c7 ae ff ff           CALL 0x00408130
0040d269  33 c0                    XOR EAX,EAX
0040d26b  83 c4 08                 ADD ESP,0x8
0040d26e  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0040d271  89 46 24                 MOV dword ptr [ESI + 0x24],EAX
0040d274  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
0040d277  5e                       POP ESI
0040d278  c3                       RET
