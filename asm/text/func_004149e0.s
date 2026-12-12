; FUN_004149e0 @ 0x004149e0, 21 bytes
004149e0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004149e4  56                       PUSH ESI
004149e5  8b 70 04                 MOV ESI,dword ptr [EAX + 0x4]
004149e8  81 c6 a0 01 00 00        ADD ESI,0x1a0
004149ee  e8 cd cb ff ff           CALL 0x004115c0
004149f3  5e                       POP ESI
004149f4  c3                       RET
