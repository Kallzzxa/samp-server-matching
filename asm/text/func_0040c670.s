; FUN_0040c670 @ 0x0040c670, 22 bytes
0040c670  56                       PUSH ESI
0040c671  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0040c674  85 f6                    TEST ESI,ESI
0040c676  74 0c                    JZ 0x0040c684
0040c678  e8 d3 ff ff ff           CALL 0x0040c650
0040c67d  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0040c680  85 f6                    TEST ESI,ESI
0040c682  75 f4                    JNZ 0x0040c678
0040c684  5e                       POP ESI
0040c685  c3                       RET
