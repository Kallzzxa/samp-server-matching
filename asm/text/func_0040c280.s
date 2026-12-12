; FUN_0040c280 @ 0x0040c280, 28 bytes
0040c280  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040c283  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0040c286  51                       PUSH ECX
0040c287  e8 c4 bb ff ff           CALL 0x00407e50
0040c28c  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0040c28f  8b 06                    MOV EAX,dword ptr [ESI]
0040c291  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0040c294  83 c4 04                 ADD ESP,0x4
0040c297  c6 46 0a 01              MOV byte ptr [ESI + 0xa],0x1
0040c29b  c3                       RET
