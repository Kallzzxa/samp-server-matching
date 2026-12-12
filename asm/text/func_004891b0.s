; FUN_004891b0 @ 0x004891b0, 48 bytes
004891b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004891b4  56                       PUSH ESI
004891b5  50                       PUSH EAX
004891b6  8b f1                    MOV ESI,ECX
004891b8  e8 c3 fc ff ff           CALL 0x00488e80
004891bd  85 c0                    TEST EAX,EAX
004891bf  7c 0e                    JL 0x004891cf
004891c1  6b c0 3d                 IMUL EAX,EAX,0x3d
004891c4  8b 4c 30 2d              MOV ECX,dword ptr [EAX + ESI*0x1 + 0x2d]
004891c8  03 c6                    ADD EAX,ESI
004891ca  83 f9 03                 CMP ECX,0x3
004891cd  74 0a                    JZ 0x004891d9
004891cf  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
004891d5  5e                       POP ESI
004891d6  c2 04 00                 RET 0x4
004891d9  d9 40 35                 FLD float ptr [EAX + 0x35]
004891dc  5e                       POP ESI
004891dd  c2 04 00                 RET 0x4
