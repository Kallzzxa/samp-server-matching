; FUN_0040d840 @ 0x0040d840, 24 bytes
0040d840  8b 46 5c                 MOV EAX,dword ptr [ESI + 0x5c]
0040d843  8b 0e                    MOV ECX,dword ptr [ESI]
0040d845  50                       PUSH EAX
0040d846  51                       PUSH ECX
0040d847  e8 e4 a8 ff ff           CALL 0x00408130
0040d84c  33 c0                    XOR EAX,EAX
0040d84e  83 c4 08                 ADD ESP,0x8
0040d851  89 46 5c                 MOV dword ptr [ESI + 0x5c],EAX
0040d854  89 46 2c                 MOV dword ptr [ESI + 0x2c],EAX
0040d857  c3                       RET
