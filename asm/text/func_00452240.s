; FUN_00452240 @ 0x00452240, 60 bytes
00452240  56                       PUSH ESI
00452241  8d b1 c4 03 00 00        LEA ESI,[ECX + 0x3c4]
00452247  8b ce                    MOV ECX,ESI
00452249  e8 92 e8 ff ff           CALL 0x00450ae0
0045224e  85 c0                    TEST EAX,EAX
00452250  74 22                    JZ 0x00452274
00452252  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00452255  85 c0                    TEST EAX,EAX
00452257  74 09                    JZ 0x00452262
00452259  50                       PUSH EAX
0045225a  e8 09 f1 04 00           CALL 0x004a1368
0045225f  83 c4 04                 ADD ESP,0x4
00452262  8b ce                    MOV ECX,ESI
00452264  e8 97 e8 ff ff           CALL 0x00450b00
00452269  8b ce                    MOV ECX,ESI
0045226b  e8 70 e8 ff ff           CALL 0x00450ae0
00452270  85 c0                    TEST EAX,EAX
00452272  75 de                    JNZ 0x00452252
00452274  8b ce                    MOV ECX,ESI
00452276  5e                       POP ESI
00452277  e9 a4 e8 ff ff           JMP 0x00450b20
