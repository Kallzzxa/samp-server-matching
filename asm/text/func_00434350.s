; FUN_00434350 @ 0x00434350, 88 bytes
00434350  56                       PUSH ESI
00434351  57                       PUSH EDI
00434352  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00434356  85 ff                    TEST EDI,EDI
00434358  75 07                    JNZ 0x00434361
0043435a  33 f6                    XOR ESI,ESI
0043435c  5f                       POP EDI
0043435d  8b c6                    MOV EAX,ESI
0043435f  5e                       POP ESI
00434360  c3                       RET
00434361  8b 37                    MOV ESI,dword ptr [EDI]
00434363  8b c7                    MOV EAX,EDI
00434365  e8 76 5a fe ff           CALL 0x00419de0
0043436a  85 c0                    TEST EAX,EAX
0043436c  74 0f                    JZ 0x0043437d
0043436e  5f                       POP EDI
0043436f  5e                       POP ESI
00434370  c7 44 24 04 82 dd 00 00  MOV dword ptr [ESP + 0x4],0xdd82
00434378  e9 43 94 fe ff           JMP 0x0041d7c0
0043437d  8b 07                    MOV EAX,dword ptr [EDI]
0043437f  53                       PUSH EBX
00434380  8b 58 44                 MOV EBX,dword ptr [EAX + 0x44]
00434383  53                       PUSH EBX
00434384  e8 c7 3a fd ff           CALL 0x00407e50
00434389  8b c7                    MOV EAX,EDI
0043438b  e8 a0 b8 ff ff           CALL 0x0042fc30
00434390  8b c8                    MOV ECX,EAX
00434392  e8 29 fd ff ff           CALL 0x004340c0
00434397  53                       PUSH EBX
00434398  8b f0                    MOV ESI,EAX
0043439a  e8 f1 3a fd ff           CALL 0x00407e90
0043439f  83 c4 08                 ADD ESP,0x8
004343a2  5b                       POP EBX
004343a3  5f                       POP EDI
004343a4  8b c6                    MOV EAX,ESI
004343a6  5e                       POP ESI
004343a7  c3                       RET
