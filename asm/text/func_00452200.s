; FUN_00452200 @ 0x00452200, 60 bytes
00452200  56                       PUSH ESI
00452201  8d b1 f4 07 00 00        LEA ESI,[ECX + 0x7f4]
00452207  8b ce                    MOV ECX,ESI
00452209  e8 92 ea ff ff           CALL 0x00450ca0
0045220e  85 c0                    TEST EAX,EAX
00452210  74 22                    JZ 0x00452234
00452212  8b 40 24                 MOV EAX,dword ptr [EAX + 0x24]
00452215  85 c0                    TEST EAX,EAX
00452217  74 09                    JZ 0x00452222
00452219  50                       PUSH EAX
0045221a  e8 49 f1 04 00           CALL 0x004a1368
0045221f  83 c4 04                 ADD ESP,0x4
00452222  8b ce                    MOV ECX,ESI
00452224  e8 97 ea ff ff           CALL 0x00450cc0
00452229  8b ce                    MOV ECX,ESI
0045222b  e8 70 ea ff ff           CALL 0x00450ca0
00452230  85 c0                    TEST EAX,EAX
00452232  75 de                    JNZ 0x00452212
00452234  8b ce                    MOV ECX,ESI
00452236  5e                       POP ESI
00452237  e9 a4 ea ff ff           JMP 0x00450ce0
