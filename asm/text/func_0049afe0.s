; FUN_0049afe0 @ 0x0049afe0, 30 bytes
0049afe0  56                       PUSH ESI
0049afe1  8b f1                    MOV ESI,ECX
0049afe3  e8 08 01 00 00           CALL 0x0049b0f0
0049afe8  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
0049afed  74 09                    JZ 0x0049aff8
0049afef  56                       PUSH ESI
0049aff0  e8 73 63 00 00           CALL 0x004a1368
0049aff5  83 c4 04                 ADD ESP,0x4
0049aff8  8b c6                    MOV EAX,ESI
0049affa  5e                       POP ESI
0049affb  c2 04 00                 RET 0x4
