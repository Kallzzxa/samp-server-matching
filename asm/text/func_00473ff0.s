; FUN_00473ff0 @ 0x00473ff0, 247 bytes
00473ff0  55                       PUSH EBP
00473ff1  8b ec                    MOV EBP,ESP
00473ff3  83 ec 4c                 SUB ESP,0x4c
00473ff6  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00473ff9  53                       PUSH EBX
00473ffa  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
00473ffd  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
00474000  56                       PUSH ESI
00474001  57                       PUSH EDI
00474002  8d 45 fc                 LEA EAX,[EBP + -0x4]
00474005  50                       PUSH EAX
00474006  51                       PUSH ECX
00474007  52                       PUSH EDX
00474008  e8 f3 f0 f8 ff           CALL 0x00403100
0047400d  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00474010  8d 45 f8                 LEA EAX,[EBP + -0x8]
00474013  50                       PUSH EAX
00474014  51                       PUSH ECX
00474015  e8 b6 f1 f8 ff           CALL 0x004031d0
0047401a  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047401d  83 c4 14                 ADD ESP,0x14
00474020  85 c0                    TEST EAX,EAX
00474022  7e 28                    JLE 0x0047404c
00474024  8d 70 01                 LEA ESI,[EAX + 0x1]
00474027  8b c6                    MOV EAX,ESI
00474029  83 c0 03                 ADD EAX,0x3
0047402c  83 e0 fc                 AND EAX,0xfffffffc
0047402f  e8 3c b5 02 00           CALL 0x0049f570
00474034  8b fc                    MOV EDI,ESP
00474036  85 ff                    TEST EDI,EDI
00474038  74 12                    JZ 0x0047404c
0047403a  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0047403d  56                       PUSH ESI
0047403e  6a 00                    PUSH 0x0
00474040  52                       PUSH EDX
00474041  57                       PUSH EDI
00474042  e8 09 f3 f8 ff           CALL 0x00403350
00474047  83 c4 10                 ADD ESP,0x10
0047404a  eb 02                    JMP 0x0047404e
0047404c  33 ff                    XOR EDI,EDI
0047404e  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00474051  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00474054  8d 45 fc                 LEA EAX,[EBP + -0x4]
00474057  50                       PUSH EAX
00474058  51                       PUSH ECX
00474059  52                       PUSH EDX
0047405a  e8 a1 f0 f8 ff           CALL 0x00403100
0047405f  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
00474062  8d 45 f8                 LEA EAX,[EBP + -0x8]
00474065  50                       PUSH EAX
00474066  51                       PUSH ECX
00474067  e8 64 f1 f8 ff           CALL 0x004031d0
0047406c  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0047406f  83 c4 14                 ADD ESP,0x14
00474072  85 c0                    TEST EAX,EAX
00474074  7e 2e                    JLE 0x004740a4
00474076  8d 58 01                 LEA EBX,[EAX + 0x1]
00474079  8b c3                    MOV EAX,EBX
0047407b  83 c0 03                 ADD EAX,0x3
0047407e  83 e0 fc                 AND EAX,0xfffffffc
00474081  e8 ea b4 02 00           CALL 0x0049f570
00474086  8b f4                    MOV ESI,ESP
00474088  85 f6                    TEST ESI,ESI
0047408a  74 15                    JZ 0x004740a1
0047408c  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0047408f  53                       PUSH EBX
00474090  6a 00                    PUSH 0x0
00474092  52                       PUSH EDX
00474093  56                       PUSH ESI
00474094  e8 b7 f2 f8 ff           CALL 0x00403350
00474099  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047409c  83 c4 10                 ADD ESP,0x10
0047409f  eb 05                    JMP 0x004740a6
004740a1  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004740a4  33 f6                    XOR ESI,ESI
004740a6  85 ff                    TEST EDI,EDI
004740a8  75 05                    JNZ 0x004740af
004740aa  bf 00 c4 4f 00           MOV EDI,0x4fc400
004740af  85 f6                    TEST ESI,ESI
004740b1  75 05                    JNZ 0x004740b8
004740b3  be 00 c4 4f 00           MOV ESI,0x4fc400
004740b8  6a 41                    PUSH 0x41
004740ba  8d 45 b4                 LEA EAX,[EBP + -0x4c]
004740bd  50                       PUSH EAX
004740be  56                       PUSH ESI
004740bf  57                       PUSH EDI
004740c0  e8 2b 57 ff ff           CALL 0x004697f0
004740c5  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
004740c8  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004740cb  51                       PUSH ECX
004740cc  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004740cf  8d 55 b4                 LEA EDX,[EBP + -0x4c]
004740d2  52                       PUSH EDX
004740d3  50                       PUSH EAX
004740d4  51                       PUSH ECX
004740d5  e8 d6 bb ff ff           CALL 0x0046fcb0
004740da  83 c4 20                 ADD ESP,0x20
004740dd  8d 65 a8                 LEA ESP,[EBP + -0x58]
004740e0  5f                       POP EDI
004740e1  5e                       POP ESI
004740e2  5b                       POP EBX
004740e3  8b e5                    MOV ESP,EBP
004740e5  5d                       POP EBP
004740e6  c3                       RET
