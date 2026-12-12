; FUN_0048bf80 @ 0x0048bf80, 57 bytes
0048bf80  55                       PUSH EBP
0048bf81  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0048bf85  56                       PUSH ESI
0048bf86  8b f0                    MOV ESI,EAX
0048bf88  57                       PUSH EDI
0048bf89  81 ce 00 01 00 00        OR ESI,0x100
0048bf8f  90                       NOP
0048bf90  8b c6                    MOV EAX,ESI
0048bf92  c1 e8 07                 SHR EAX,0x7
0048bf95  83 e0 01                 AND EAX,0x1
0048bf98  8b ce                    MOV ECX,ESI
0048bf9a  c1 e9 08                 SHR ECX,0x8
0048bf9d  50                       PUSH EAX
0048bf9e  8d 3c 4b                 LEA EDI,[EBX + ECX*0x2]
0048bfa1  8b c5                    MOV EAX,EBP
0048bfa3  e8 78 ff ff ff           CALL 0x0048bf20
0048bfa8  d1 e6                    SHL ESI,0x1
0048bfaa  83 c4 04                 ADD ESP,0x4
0048bfad  81 fe 00 00 01 00        CMP ESI,0x10000
0048bfb3  72 db                    JC 0x0048bf90
0048bfb5  5f                       POP EDI
0048bfb6  5e                       POP ESI
0048bfb7  5d                       POP EBP
0048bfb8  c3                       RET
