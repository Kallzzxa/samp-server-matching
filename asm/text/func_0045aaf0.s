; FUN_0045aaf0 @ 0x0045aaf0, 30 bytes
0045aaf0  56                       PUSH ESI
0045aaf1  8b f1                    MOV ESI,ECX
0045aaf3  e8 18 f4 ff ff           CALL 0x00459f10
0045aaf8  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
0045aafd  74 09                    JZ 0x0045ab08
0045aaff  56                       PUSH ESI
0045ab00  e8 63 68 04 00           CALL 0x004a1368
0045ab05  83 c4 04                 ADD ESP,0x4
0045ab08  8b c6                    MOV EAX,ESI
0045ab0a  5e                       POP ESI
0045ab0b  c2 04 00                 RET 0x4
