; FUN_0048c110 @ 0x0048c110, 61 bytes
0048c110  53                       PUSH EBX
0048c111  8b d8                    MOV EBX,EAX
0048c113  85 db                    TEST EBX,EBX
0048c115  55                       PUSH EBP
0048c116  bd 01 00 00 00           MOV EBP,0x1
0048c11b  74 2d                    JZ 0x0048c14a
0048c11d  56                       PUSH ESI
0048c11e  57                       PUSH EDI
0048c11f  90                       NOP
0048c120  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0048c124  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048c128  4b                       DEC EBX
0048c129  8b cb                    MOV ECX,EBX
0048c12b  d3 ee                    SHR ESI,CL
0048c12d  8d 3c 68                 LEA EDI,[EAX + EBP*0x2]
0048c130  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048c134  83 e6 01                 AND ESI,0x1
0048c137  56                       PUSH ESI
0048c138  e8 e3 fd ff ff           CALL 0x0048bf20
0048c13d  03 ed                    ADD EBP,EBP
0048c13f  83 c4 04                 ADD ESP,0x4
0048c142  0b ee                    OR EBP,ESI
0048c144  85 db                    TEST EBX,EBX
0048c146  75 d8                    JNZ 0x0048c120
0048c148  5f                       POP EDI
0048c149  5e                       POP ESI
0048c14a  5d                       POP EBP
0048c14b  5b                       POP EBX
0048c14c  c3                       RET
