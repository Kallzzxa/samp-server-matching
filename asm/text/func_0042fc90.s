; FUN_0042fc90 @ 0x0042fc90, 31 bytes
0042fc90  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042fc94  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0042fc98  56                       PUSH ESI
0042fc99  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042fc9d  50                       PUSH EAX
0042fc9e  51                       PUSH ECX
0042fc9f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042fca3  32 c0                    XOR AL,AL
0042fca5  e8 b6 ff ff ff           CALL 0x0042fc60
0042fcaa  83 c4 08                 ADD ESP,0x8
0042fcad  5e                       POP ESI
0042fcae  c3                       RET
