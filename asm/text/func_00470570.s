; FUN_00470570 @ 0x00470570, 280 bytes
00470570  55                       PUSH EBP
00470571  8b ec                    MOV EBP,ESP
00470573  83 ec 08                 SUB ESP,0x8
00470576  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0047057b  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0047057e  85 c9                    TEST ECX,ECX
00470580  53                       PUSH EBX
00470581  56                       PUSH ESI
00470582  57                       PUSH EDI
00470583  0f 84 f3 00 00 00        JZ 0x0047067c
00470589  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0047058c  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
00470590  66 3d d0 07              CMP AX,0x7d0
00470594  0f 83 e2 00 00 00        JNC 0x0047067c
0047059a  0f b7 d0                 MOVZX EDX,AX
0047059d  8b 84 91 14 20 00 00     MOV EAX,dword ptr [ECX + EDX*0x4 + 0x2014]
004705a4  85 c0                    TEST EAX,EAX
004705a6  0f 84 d0 00 00 00        JZ 0x0047067c
004705ac  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004705af  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004705b2  8d 45 fc                 LEA EAX,[EBP + -0x4]
004705b5  50                       PUSH EAX
004705b6  51                       PUSH ECX
004705b7  52                       PUSH EDX
004705b8  e8 43 2b f9 ff           CALL 0x00403100
004705bd  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004705c0  8d 45 f8                 LEA EAX,[EBP + -0x8]
004705c3  50                       PUSH EAX
004705c4  51                       PUSH ECX
004705c5  e8 06 2c f9 ff           CALL 0x004031d0
004705ca  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004705cd  83 c4 14                 ADD ESP,0x14
004705d0  85 c0                    TEST EAX,EAX
004705d2  7e 6f                    JLE 0x00470643
004705d4  8d 70 01                 LEA ESI,[EAX + 0x1]
004705d7  8b c6                    MOV EAX,ESI
004705d9  83 c0 03                 ADD EAX,0x3
004705dc  83 e0 fc                 AND EAX,0xfffffffc
004705df  e8 8c ef 02 00           CALL 0x0049f570
004705e4  8b fc                    MOV EDI,ESP
004705e6  85 ff                    TEST EDI,EDI
004705e8  74 59                    JZ 0x00470643
004705ea  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004705ed  56                       PUSH ESI
004705ee  6a 00                    PUSH 0x0
004705f0  52                       PUSH EDX
004705f1  57                       PUSH EDI
004705f2  e8 59 2d f9 ff           CALL 0x00403350
004705f7  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
004705fb  83 c4 10                 ADD ESP,0x10
004705fe  66 3d d0 07              CMP AX,0x7d0
00470602  72 17                    JC 0x0047061b
00470604  33 c9                    XOR ECX,ECX
00470606  57                       PUSH EDI
00470607  e8 04 93 01 00           CALL 0x00489910
0047060c  b8 01 00 00 00           MOV EAX,0x1
00470611  8d 65 ec                 LEA ESP,[EBP + -0x14]
00470614  5f                       POP EDI
00470615  5e                       POP ESI
00470616  5b                       POP EBX
00470617  8b e5                    MOV ESP,EBP
00470619  5d                       POP EBP
0047061a  c3                       RET
0047061b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470621  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00470624  0f b7 c0                 MOVZX EAX,AX
00470627  8b 8c 82 54 3f 00 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x3f54]
0047062e  57                       PUSH EDI
0047062f  e8 dc 92 01 00           CALL 0x00489910
00470634  b8 01 00 00 00           MOV EAX,0x1
00470639  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047063c  5f                       POP EDI
0047063d  5e                       POP ESI
0047063e  5b                       POP EBX
0047063f  8b e5                    MOV ESP,EBP
00470641  5d                       POP EBP
00470642  c3                       RET
00470643  66 8b 5b 04              MOV BX,word ptr [EBX + 0x4]
00470647  66 81 fb d0 07           CMP BX,0x7d0
0047064c  72 14                    JC 0x00470662
0047064e  33 c9                    XOR ECX,ECX
00470650  51                       PUSH ECX
00470651  e8 ba 92 01 00           CALL 0x00489910
00470656  33 c0                    XOR EAX,EAX
00470658  8d 65 ec                 LEA ESP,[EBP + -0x14]
0047065b  5f                       POP EDI
0047065c  5e                       POP ESI
0047065d  5b                       POP EBX
0047065e  8b e5                    MOV ESP,EBP
00470660  5d                       POP EBP
00470661  c3                       RET
00470662  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00470668  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0047066b  0f b7 c3                 MOVZX EAX,BX
0047066e  8b 8c 82 54 3f 00 00     MOV ECX,dword ptr [EDX + EAX*0x4 + 0x3f54]
00470675  6a 00                    PUSH 0x0
00470677  e8 94 92 01 00           CALL 0x00489910
0047067c  33 c0                    XOR EAX,EAX
0047067e  8d 65 ec                 LEA ESP,[EBP + -0x14]
00470681  5f                       POP EDI
00470682  5e                       POP ESI
00470683  5b                       POP EBX
00470684  8b e5                    MOV ESP,EBP
00470686  5d                       POP EBP
00470687  c3                       RET
