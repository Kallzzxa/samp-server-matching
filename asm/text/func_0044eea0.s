; FUN_0044eea0 @ 0x0044eea0, 30 bytes
0044eea0  56                       PUSH ESI
0044eea1  8b f1                    MOV ESI,ECX
0044eea3  e8 68 ff ff ff           CALL 0x0044ee10
0044eea8  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
0044eead  74 09                    JZ 0x0044eeb8
0044eeaf  56                       PUSH ESI
0044eeb0  e8 b3 24 05 00           CALL 0x004a1368
0044eeb5  83 c4 04                 ADD ESP,0x4
0044eeb8  8b c6                    MOV EAX,ESI
0044eeba  5e                       POP ESI
0044eebb  c2 04 00                 RET 0x4
