; FUN_00482330 @ 0x00482330, 391 bytes
00482330  55                       PUSH EBP
00482331  8b ec                    MOV EBP,ESP
00482333  81 ec 0c 04 00 00        SUB ESP,0x40c
00482339  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0048233c  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0048233f  53                       PUSH EBX
00482340  56                       PUSH ESI
00482341  8b 35 10 c4 4f 00        MOV ESI,dword ptr [0x004fc410]
00482347  8d 41 ff                 LEA EAX,[ECX + -0x1]
0048234a  3b c6                    CMP EAX,ESI
0048234c  57                       PUSH EDI
0048234d  73 10                    JNC 0x0048235f
0048234f  8b 35 0c c4 4f 00        MOV ESI,dword ptr [0x004fc40c]
00482355  8b 04 86                 MOV EAX,dword ptr [ESI + EAX*0x4]
00482358  85 c0                    TEST EAX,EAX
0048235a  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0048235d  75 26                    JNZ 0x00482385
0048235f  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
00482364  85 c0                    TEST EAX,EAX
00482366  74 0e                    JZ 0x00482376
00482368  51                       PUSH ECX
00482369  68 8c ed 4b 00           PUSH 0x4bed8c
0048236e  e8 2d fc 00 00           CALL 0x00491fa0
00482373  83 c4 08                 ADD ESP,0x8
00482376  33 c0                    XOR EAX,EAX
00482378  8d a5 e8 fb ff ff        LEA ESP,[EBP + 0xfffffbe8]
0048237e  5f                       POP EDI
0048237f  5e                       POP ESI
00482380  5b                       POP EBX
00482381  8b e5                    MOV ESP,EBP
00482383  5d                       POP EBP
00482384  c3                       RET
00482385  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00482388  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0048238b  8d 45 0c                 LEA EAX,[EBP + 0xc]
0048238e  50                       PUSH EAX
0048238f  51                       PUSH ECX
00482390  52                       PUSH EDX
00482391  e8 6a 0d f8 ff           CALL 0x00403100
00482396  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00482399  8d 45 f8                 LEA EAX,[EBP + -0x8]
0048239c  50                       PUSH EAX
0048239d  51                       PUSH ECX
0048239e  e8 2d 0e f8 ff           CALL 0x004031d0
004823a3  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004823a6  83 c4 14                 ADD ESP,0x14
004823a9  85 c0                    TEST EAX,EAX
004823ab  7e 28                    JLE 0x004823d5
004823ad  8d 70 01                 LEA ESI,[EAX + 0x1]
004823b0  8b c6                    MOV EAX,ESI
004823b2  83 c0 03                 ADD EAX,0x3
004823b5  83 e0 fc                 AND EAX,0xfffffffc
004823b8  e8 b3 d1 01 00           CALL 0x0049f570
004823bd  8b dc                    MOV EBX,ESP
004823bf  85 db                    TEST EBX,EBX
004823c1  74 12                    JZ 0x004823d5
004823c3  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004823c6  56                       PUSH ESI
004823c7  6a 00                    PUSH 0x0
004823c9  52                       PUSH EDX
004823ca  53                       PUSH EBX
004823cb  e8 80 0f f8 ff           CALL 0x00403350
004823d0  83 c4 10                 ADD ESP,0x10
004823d3  eb 02                    JMP 0x004823d7
004823d5  33 db                    XOR EBX,EBX
004823d7  6a 14                    PUSH 0x14
004823d9  6a 01                    PUSH 0x1
004823db  e8 9c fb 01 00           CALL 0x004a1f7c
004823e0  8b f0                    MOV ESI,EAX
004823e2  c7 46 10 00 00 00 00     MOV dword ptr [ESI + 0x10],0x0
004823e9  a1 68 c4 4f 00           MOV EAX,[0x004fc468]
004823ee  83 c4 08                 ADD ESP,0x8
004823f1  85 c0                    TEST EAX,EAX
004823f3  74 36                    JZ 0x0048242b
004823f5  33 c0                    XOR EAX,EAX
004823f7  b9 00 01 00 00           MOV ECX,0x100
004823fc  8d bd f4 fb ff ff        LEA EDI,[EBP + 0xfffffbf4]
00482402  f3 ab                    STOSD.REP ES:EDI
00482404  68 00 04 00 00           PUSH 0x400
00482409  aa                       STOSB ES:EDI
0048240a  8d 85 f4 fb ff ff        LEA EAX,[EBP + 0xfffffbf4]
00482410  53                       PUSH EBX
00482411  50                       PUSH EAX
00482412  e8 59 f5 01 00           CALL 0x004a1970
00482417  8d 8d f4 fb ff ff        LEA ECX,[EBP + 0xfffffbf4]
0048241d  51                       PUSH ECX
0048241e  68 74 ed 4b 00           PUSH 0x4bed74
00482423  e8 78 fb 00 00           CALL 0x00491fa0
00482428  83 c4 14                 ADD ESP,0x14
0048242b  8d 46 0c                 LEA EAX,[ESI + 0xc]
0048242e  50                       PUSH EAX
0048242f  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
00482432  8d 56 04                 LEA EDX,[ESI + 0x4]
00482435  52                       PUSH EDX
00482436  56                       PUSH ESI
00482437  8d 7e 08                 LEA EDI,[ESI + 0x8]
0048243a  57                       PUSH EDI
0048243b  53                       PUSH EBX
0048243c  50                       PUSH EAX
0048243d  e8 1e fd fb ff           CALL 0x00442160
00482442  83 c4 18                 ADD ESP,0x18
00482445  85 c0                    TEST EAX,EAX
00482447  74 51                    JZ 0x0048249a
00482449  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
0048244e  85 c0                    TEST EAX,EAX
00482450  74 11                    JZ 0x00482463
00482452  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00482455  51                       PUSH ECX
00482456  68 4c ed 4b 00           PUSH 0x4bed4c
0048245b  e8 40 fb 00 00           CALL 0x00491fa0
00482460  83 c4 08                 ADD ESP,0x8
00482463  8b 3f                    MOV EDI,dword ptr [EDI]
00482465  85 ff                    TEST EDI,EDI
00482467  74 09                    JZ 0x00482472
00482469  57                       PUSH EDI
0048246a  e8 e1 dc f8 ff           CALL 0x00410150
0048246f  83 c4 04                 ADD ESP,0x4
00482472  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00482475  85 c0                    TEST EAX,EAX
00482477  74 09                    JZ 0x00482482
00482479  50                       PUSH EAX
0048247a  e8 51 5c f8 ff           CALL 0x004080d0
0048247f  83 c4 04                 ADD ESP,0x4
00482482  56                       PUSH ESI
00482483  e8 de d1 01 00           CALL 0x0049f666
00482488  83 c4 04                 ADD ESP,0x4
0048248b  33 c0                    XOR EAX,EAX
0048248d  8d a5 e8 fb ff ff        LEA ESP,[EBP + 0xfffffbe8]
00482493  5f                       POP EDI
00482494  5e                       POP ESI
00482495  5b                       POP EBX
00482496  8b e5                    MOV ESP,EBP
00482498  5d                       POP EBP
00482499  c3                       RET
0048249a  56                       PUSH ESI
0048249b  b9 04 c4 4f 00           MOV ECX,0x4fc404
004824a0  e8 5b fc ff ff           CALL 0x00482100
004824a5  85 c0                    TEST EAX,EAX
004824a7  7c e2                    JL 0x0048248b
004824a9  40                       INC EAX
004824aa  8d a5 e8 fb ff ff        LEA ESP,[EBP + 0xfffffbe8]
004824b0  5f                       POP EDI
004824b1  5e                       POP ESI
004824b2  5b                       POP EBX
004824b3  8b e5                    MOV ESP,EBP
004824b5  5d                       POP EBP
004824b6  c3                       RET
