; FUN_0040c2a0 @ 0x0040c2a0, 20 bytes
0040c2a0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040c2a3  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0040c2a6  51                       PUSH ECX
0040c2a7  e8 e4 bb ff ff           CALL 0x00407e90
0040c2ac  83 c4 04                 ADD ESP,0x4
0040c2af  c6 46 0a 00              MOV byte ptr [ESI + 0xa],0x0
0040c2b3  c3                       RET
