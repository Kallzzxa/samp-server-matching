; FUN_0048c270 @ 0x0048c270, 168 bytes
0048c270  53                       PUSH EBX
0048c271  8b d8                    MOV EBX,EAX
0048c273  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0048c277  55                       PUSH EBP
0048c278  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0048c27c  57                       PUSH EDI
0048c27d  83 f8 08                 CMP EAX,0x8
0048c280  8b fb                    MOV EDI,EBX
0048c282  8b c6                    MOV EAX,ESI
0048c284  73 26                    JNC 0x0048c2ac
0048c286  6a 00                    PUSH 0x0
0048c288  e8 93 fc ff ff           CALL 0x0048bf20
0048c28d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048c291  50                       PUSH EAX
0048c292  c1 e5 04                 SHL EBP,0x4
0048c295  8d 4c 2b 04              LEA ECX,[EBX + EBP*0x1 + 0x4]
0048c299  51                       PUSH ECX
0048c29a  b8 03 00 00 00           MOV EAX,0x3
0048c29f  56                       PUSH ESI
0048c2a0  e8 6b fe ff ff           CALL 0x0048c110
0048c2a5  83 c4 10                 ADD ESP,0x10
0048c2a8  5f                       POP EDI
0048c2a9  5d                       POP EBP
0048c2aa  5b                       POP EBX
0048c2ab  c3                       RET
0048c2ac  6a 01                    PUSH 0x1
0048c2ae  e8 6d fc ff ff           CALL 0x0048bf20
0048c2b3  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048c2b7  83 c4 04                 ADD ESP,0x4
0048c2ba  83 f8 10                 CMP EAX,0x10
0048c2bd  8d 7b 02                 LEA EDI,[EBX + 0x2]
0048c2c0  8b c6                    MOV EAX,ESI
0048c2c2  73 2c                    JNC 0x0048c2f0
0048c2c4  6a 00                    PUSH 0x0
0048c2c6  e8 55 fc ff ff           CALL 0x0048bf20
0048c2cb  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048c2cf  83 c2 f8                 ADD EDX,-0x8
0048c2d2  52                       PUSH EDX
0048c2d3  c1 e5 04                 SHL EBP,0x4
0048c2d6  8d 84 2b 04 01 00 00     LEA EAX,[EBX + EBP*0x1 + 0x104]
0048c2dd  50                       PUSH EAX
0048c2de  b8 03 00 00 00           MOV EAX,0x3
0048c2e3  56                       PUSH ESI
0048c2e4  e8 27 fe ff ff           CALL 0x0048c110
0048c2e9  83 c4 10                 ADD ESP,0x10
0048c2ec  5f                       POP EDI
0048c2ed  5d                       POP EBP
0048c2ee  5b                       POP EBX
0048c2ef  c3                       RET
0048c2f0  6a 01                    PUSH 0x1
0048c2f2  e8 29 fc ff ff           CALL 0x0048bf20
0048c2f7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048c2fb  83 c1 f0                 ADD ECX,-0x10
0048c2fe  51                       PUSH ECX
0048c2ff  81 c3 04 02 00 00        ADD EBX,0x204
0048c305  53                       PUSH EBX
0048c306  b8 08 00 00 00           MOV EAX,0x8
0048c30b  56                       PUSH ESI
0048c30c  e8 ff fd ff ff           CALL 0x0048c110
0048c311  83 c4 10                 ADD ESP,0x10
0048c314  5f                       POP EDI
0048c315  5d                       POP EBP
0048c316  5b                       POP EBX
0048c317  c3                       RET
