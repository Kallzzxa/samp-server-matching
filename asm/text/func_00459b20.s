; FUN_00459b20 @ 0x00459b20, 30 bytes
00459b20  56                       PUSH ESI
00459b21  8b f1                    MOV ESI,ECX
00459b23  e8 08 e7 ff ff           CALL 0x00458230
00459b28  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
00459b2d  74 09                    JZ 0x00459b38
00459b2f  56                       PUSH ESI
00459b30  e8 33 78 04 00           CALL 0x004a1368
00459b35  83 c4 04                 ADD ESP,0x4
00459b38  8b c6                    MOV EAX,ESI
00459b3a  5e                       POP ESI
00459b3b  c2 04 00                 RET 0x4
