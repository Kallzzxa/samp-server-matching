; FUN_004815a0 @ 0x004815a0, 291 bytes
004815a0  83 ec 14                 SUB ESP,0x14
004815a3  53                       PUSH EBX
004815a4  55                       PUSH EBP
004815a5  56                       PUSH ESI
004815a6  57                       PUSH EDI
004815a7  33 db                    XOR EBX,EBX
004815a9  8b f9                    MOV EDI,ECX
004815ab  33 f6                    XOR ESI,ESI
004815ad  8d 49 00                 LEA ECX,[ECX]
004815b0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
004815b3  3b c3                    CMP EAX,EBX
004815b5  0f 84 f3 00 00 00        JZ 0x004816ae
004815bb  83 78 04 03              CMP dword ptr [EAX + 0x4],0x3
004815bf  0f 85 e9 00 00 00        JNZ 0x004816ae
004815c5  38 58 48                 CMP byte ptr [EAX + 0x48],BL
004815c8  0f 85 c6 00 00 00        JNZ 0x00481694
004815ce  39 58 49                 CMP dword ptr [EAX + 0x49],EBX
004815d1  0f 84 bd 00 00 00        JZ 0x00481694
004815d7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004815db  51                       PUSH ECX
004815dc  8d 50 4d                 LEA EDX,[EAX + 0x4d]
004815df  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
004815e3  88 5c 24 17              MOV byte ptr [ESP + 0x17],BL
004815e7  8b 40 49                 MOV EAX,dword ptr [EAX + 0x49]
004815ea  52                       PUSH EDX
004815eb  50                       PUSH EAX
004815ec  e8 1f 01 f8 ff           CALL 0x00401710
004815f1  83 c4 0c                 ADD ESP,0xc
004815f4  85 c0                    TEST EAX,EAX
004815f6  0f 85 98 00 00 00        JNZ 0x00481694
004815fc  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
004815ff  8b 08                    MOV ECX,dword ptr [EAX]
00481601  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00481604  53                       PUSH EBX
00481605  3b d3                    CMP EDX,EBX
00481607  53                       PUSH EBX
00481608  8d 54 24 20              LEA EDX,[ESP + 0x20]
0048160c  74 1e                    JZ 0x0048162c
0048160e  8d 4c 24 1b              LEA ECX,[ESP + 0x1b]
00481612  51                       PUSH ECX
00481613  52                       PUSH EDX
00481614  8b 50 49                 MOV EDX,dword ptr [EAX + 0x49]
00481617  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048161b  51                       PUSH ECX
0048161c  52                       PUSH EDX
0048161d  e8 ee 1f f8 ff           CALL 0x00403610
00481622  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00481625  8b 08                    MOV ECX,dword ptr [EAX]
00481627  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0048162a  eb 21                    JMP 0x0048164d
0048162c  8b 89 17 72 00 00        MOV ECX,dword ptr [ECX + 0x7217]
00481632  51                       PUSH ECX
00481633  52                       PUSH EDX
00481634  8b 50 49                 MOV EDX,dword ptr [EAX + 0x49]
00481637  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0048163b  51                       PUSH ECX
0048163c  52                       PUSH EDX
0048163d  e8 ce 1f f8 ff           CALL 0x00403610
00481642  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00481645  8b 08                    MOV ECX,dword ptr [EAX]
00481647  8b 91 23 72 00 00        MOV EDX,dword ptr [ECX + 0x7223]
0048164d  8b 40 49                 MOV EAX,dword ptr [EAX + 0x49]
00481650  52                       PUSH EDX
00481651  50                       PUSH EAX
00481652  e8 f9 05 f8 ff           CALL 0x00401c50
00481657  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0048165a  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0048165d  8b 50 49                 MOV EDX,dword ptr [EAX + 0x49]
00481660  83 c4 20                 ADD ESP,0x20
00481663  51                       PUSH ECX
00481664  52                       PUSH EDX
00481665  e8 e6 05 f8 ff           CALL 0x00401c50
0048166a  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0048166e  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
00481671  50                       PUSH EAX
00481672  8b 42 49                 MOV EAX,dword ptr [EDX + 0x49]
00481675  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00481679  51                       PUSH ECX
0048167a  50                       PUSH EAX
0048167b  e8 10 06 f8 ff           CALL 0x00401c90
00481680  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00481684  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
00481687  8b 42 49                 MOV EAX,dword ptr [EDX + 0x49]
0048168a  51                       PUSH ECX
0048168b  50                       PUSH EAX
0048168c  e8 1f 1b f8 ff           CALL 0x004031b0
00481691  83 c4 1c                 ADD ESP,0x1c
00481694  8b 2c b7                 MOV EBP,dword ptr [EDI + ESI*0x4]
00481697  3b eb                    CMP EBP,EBX
00481699  74 10                    JZ 0x004816ab
0048169b  8b cd                    MOV ECX,EBP
0048169d  e8 6e fe ff ff           CALL 0x00481510
004816a2  55                       PUSH EBP
004816a3  e8 c0 fc 01 00           CALL 0x004a1368
004816a8  83 c4 04                 ADD ESP,0x4
004816ab  89 1c b7                 MOV dword ptr [EDI + ESI*0x4],EBX
004816ae  46                       INC ESI
004816af  81 fe c8 00 00 00        CMP ESI,0xc8
004816b5  0f 8c f5 fe ff ff        JL 0x004815b0
004816bb  5f                       POP EDI
004816bc  5e                       POP ESI
004816bd  5d                       POP EBP
004816be  5b                       POP EBX
004816bf  83 c4 14                 ADD ESP,0x14
004816c2  c3                       RET
