; FUN_0040a000 @ 0x0040a000, 62 bytes
0040a000  53                       PUSH EBX
0040a001  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0040a005  85 db                    TEST EBX,EBX
0040a007  74 33                    JZ 0x0040a03c
0040a009  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
0040a00c  85 c0                    TEST EAX,EAX
0040a00e  74 23                    JZ 0x0040a033
0040a010  56                       PUSH ESI
0040a011  57                       PUSH EDI
0040a012  8d 73 0c                 LEA ESI,[EBX + 0xc]
0040a015  bf 7d 00 00 00           MOV EDI,0x7d
0040a01a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040a020  8b 06                    MOV EAX,dword ptr [ESI]
0040a022  50                       PUSH EAX
0040a023  e8 d8 ff ff ff           CALL 0x0040a000
0040a028  83 c4 04                 ADD ESP,0x4
0040a02b  83 c6 04                 ADD ESI,0x4
0040a02e  4f                       DEC EDI
0040a02f  75 ef                    JNZ 0x0040a020
0040a031  5f                       POP EDI
0040a032  5e                       POP ESI
0040a033  53                       PUSH EBX
0040a034  e8 97 e0 ff ff           CALL 0x004080d0
0040a039  83 c4 04                 ADD ESP,0x4
0040a03c  5b                       POP EBX
0040a03d  c3                       RET
