; FUN_00410210 @ 0x00410210, 28 bytes
00410210  56                       PUSH ESI
00410211  8b f0                    MOV ESI,EAX
00410213  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00410216  57                       PUSH EDI
00410217  e8 64 81 ff ff           CALL 0x00408380
0041021c  8b 76 18                 MOV ESI,dword ptr [ESI + 0x18]
0041021f  83 c6 04                 ADD ESI,0x4
00410222  8b f9                    MOV EDI,ECX
00410224  e8 47 8f ff ff           CALL 0x00409170
00410229  5f                       POP EDI
0041022a  5e                       POP ESI
0041022b  c3                       RET
