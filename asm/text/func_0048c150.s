; FUN_0048c150 @ 0x0048c150, 70 bytes
0048c150  51                       PUSH ECX
0048c151  85 c0                    TEST EAX,EAX
0048c153  53                       PUSH EBX
0048c154  55                       PUSH EBP
0048c155  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0048c159  bb 01 00 00 00           MOV EBX,0x1
0048c15e  7e 32                    JLE 0x0048c192
0048c160  56                       PUSH ESI
0048c161  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0048c165  57                       PUSH EDI
0048c166  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048c16a  8b f5                    MOV ESI,EBP
0048c16c  83 e6 01                 AND ESI,0x1
0048c16f  8d 3c 58                 LEA EDI,[EAX + EBX*0x2]
0048c172  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048c176  56                       PUSH ESI
0048c177  e8 a4 fd ff ff           CALL 0x0048bf20
0048c17c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048c180  03 db                    ADD EBX,EBX
0048c182  83 c4 04                 ADD ESP,0x4
0048c185  0b de                    OR EBX,ESI
0048c187  d1 ed                    SHR EBP,0x1
0048c189  48                       DEC EAX
0048c18a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0048c18e  75 d6                    JNZ 0x0048c166
0048c190  5f                       POP EDI
0048c191  5e                       POP ESI
0048c192  5d                       POP EBP
0048c193  5b                       POP EBX
0048c194  59                       POP ECX
0048c195  c3                       RET
