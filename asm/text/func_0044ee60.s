; FUN_0044ee60 @ 0x0044ee60, 30 bytes
0044ee60  56                       PUSH ESI
0044ee61  8b f1                    MOV ESI,ECX
0044ee63  e8 98 ff ff ff           CALL 0x0044ee00
0044ee68  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
0044ee6d  74 09                    JZ 0x0044ee78
0044ee6f  56                       PUSH ESI
0044ee70  e8 f3 24 05 00           CALL 0x004a1368
0044ee75  83 c4 04                 ADD ESP,0x4
0044ee78  8b c6                    MOV EAX,ESI
0044ee7a  5e                       POP ESI
0044ee7b  c2 04 00                 RET 0x4
