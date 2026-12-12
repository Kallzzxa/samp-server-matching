; FUN_00437630 @ 0x00437630, 86 bytes
00437630  85 f6                    TEST ESI,ESI
00437632  53                       PUSH EBX
00437633  55                       PUSH EBP
00437634  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00437638  57                       PUSH EDI
00437639  8b d8                    MOV EBX,EAX
0043763b  8b fa                    MOV EDI,EDX
0043763d  7c 24                    JL 0x00437663
0043763f  3b 73 08                 CMP ESI,dword ptr [EBX + 0x8]
00437642  74 1f                    JZ 0x00437663
00437644  8a 43 22                 MOV AL,byte ptr [EBX + 0x22]
00437647  24 10                    AND AL,0x10
00437649  f6 d8                    NEG AL
0043764b  55                       PUSH EBP
0043764c  56                       PUSH ESI
0043764d  51                       PUSH ECX
0043764e  1b c0                    SBB EAX,EAX
00437650  83 e0 65                 AND EAX,0x65
00437653  83 c0 1c                 ADD EAX,0x1c
00437656  50                       PUSH EAX
00437657  8b c7                    MOV EAX,EDI
00437659  e8 72 d7 fd ff           CALL 0x00414dd0
0043765e  83 c4 10                 ADD ESP,0x10
00437661  eb 10                    JMP 0x00437673
00437663  57                       PUSH EDI
00437664  8b c5                    MOV EAX,EBP
00437666  ba 3d 00 00 00           MOV EDX,0x3d
0043766b  e8 00 d8 fd ff           CALL 0x00414e70
00437670  83 c4 04                 ADD ESP,0x4
00437673  85 f6                    TEST ESI,ESI
00437675  7c 0b                    JL 0x00437682
00437677  55                       PUSH EBP
00437678  8b c6                    MOV EAX,ESI
0043767a  e8 e1 f2 ff ff           CALL 0x00436960
0043767f  83 c4 04                 ADD ESP,0x4
00437682  5f                       POP EDI
00437683  5d                       POP EBP
00437684  5b                       POP EBX
00437685  c3                       RET
