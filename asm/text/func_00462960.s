; FUN_00462960 @ 0x00462960, 30 bytes
00462960  56                       PUSH ESI
00462961  8b f1                    MOV ESI,ECX
00462963  e8 e8 ff ff ff           CALL 0x00462950
00462968  f6 44 24 08 01           TEST byte ptr [ESP + 0x8],0x1
0046296d  74 09                    JZ 0x00462978
0046296f  56                       PUSH ESI
00462970  e8 f3 e9 03 00           CALL 0x004a1368
00462975  83 c4 04                 ADD ESP,0x4
00462978  8b c6                    MOV EAX,ESI
0046297a  5e                       POP ESI
0046297b  c2 04 00                 RET 0x4
