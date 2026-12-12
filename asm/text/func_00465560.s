; FUN_00465560 @ 0x00465560, 341 bytes
00465560  83 ec 10                 SUB ESP,0x10
00465563  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00465568  53                       PUSH EBX
00465569  8b d9                    MOV EBX,ECX
0046556b  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0046556e  85 c9                    TEST ECX,ECX
00465570  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00465574  0f 84 34 01 00 00        JZ 0x004656ae
0046557a  8b 91 50 0d 03 00        MOV EDX,dword ptr [ECX + 0x30d50]
00465580  33 c0                    XOR EAX,EAX
00465582  85 d2                    TEST EDX,EDX
00465584  56                       PUSH ESI
00465585  57                       PUSH EDI
00465586  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0046558a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0046558e  0f 8c c0 00 00 00        JL 0x00465654
00465594  33 ff                    XOR EDI,EDI
00465596  55                       PUSH EBP
00465597  eb 07                    JMP 0x004655a0
00465599  8d a4 24 00 00 00 00     ; alignment pad
004655a0  66 3d e8 03              CMP AX,0x3e8
004655a4  0f 83 99 00 00 00        JNC 0x00465643
004655aa  8b b4 b9 e4 4d 02 00     MOV ESI,dword ptr [ECX + EDI*0x4 + 0x24de4]
004655b1  85 f6                    TEST ESI,ESI
004655b3  0f 84 8a 00 00 00        JZ 0x00465643
004655b9  33 f6                    XOR ESI,ESI
004655bb  8d ab 00 12 7a 00        LEA EBP,[EBX + 0x7a1200]
004655c1  c7 44 24 10 d0 07 00 00  MOV dword ptr [ESP + 0x10],0x7d0
004655c9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004655d0  83 7d 00 00              CMP dword ptr [EBP],0x0
004655d4  74 52                    JZ 0x00465628
004655d6  8b cf                    MOV ECX,EDI
004655d8  69 c9 d0 07 00 00        IMUL ECX,ECX,0x7d0
004655de  03 ce                    ADD ECX,ESI
004655e0  83 3c 8b 00              CMP dword ptr [EBX + ECX*0x4],0x0
004655e4  74 42                    JZ 0x00465628
004655e6  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004655ea  8d 87 e9 03 00 00        LEA EAX,[EDI + 0x3e9]
004655f0  69 c0 d0 07 00 00        IMUL EAX,EAX,0x7d0
004655f6  03 c6                    ADD EAX,ESI
004655f8  8b 0c 83                 MOV ECX,dword ptr [EBX + EAX*0x4]
004655fb  52                       PUSH EDX
004655fc  e8 bf 86 03 00           CALL 0x0049dcc0
00465601  a8 01                    TEST AL,0x1
00465603  74 23                    JZ 0x00465628
00465605  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046560b  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0046560e  56                       PUSH ESI
0046560f  57                       PUSH EDI
00465610  e8 8b 63 00 00           CALL 0x0046b9a0
00465615  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0046561b  8b 0a                    MOV ECX,dword ptr [EDX]
0046561d  85 c9                    TEST ECX,ECX
0046561f  74 07                    JZ 0x00465628
00465621  56                       PUSH ESI
00465622  57                       PUSH EDI
00465623  e8 58 90 00 00           CALL 0x0046e680
00465628  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046562c  46                       INC ESI
0046562d  83 c5 04                 ADD EBP,0x4
00465630  48                       DEC EAX
00465631  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00465635  75 99                    JNZ 0x004655d0
00465637  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046563b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0046563f  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00465643  40                       INC EAX
00465644  0f b7 f8                 MOVZX EDI,AX
00465647  3b fa                    CMP EDI,EDX
00465649  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046564d  0f 8e 4d ff ff ff        JLE 0x004655a0
00465653  5d                       POP EBP
00465654  8d b3 40 43 f4 00        LEA ESI,[EBX + 0xf44340]
0046565a  33 ff                    XOR EDI,EDI
0046565c  bb d0 07 00 00           MOV EBX,0x7d0
00465661  8b 86 c0 ce 85 ff        MOV EAX,dword ptr [ESI + 0xff85cec0]
00465667  85 c0                    TEST EAX,EAX
00465669  75 3a                    JNZ 0x004656a5
0046566b  83 3e 00                 CMP dword ptr [ESI],0x0
0046566e  74 35                    JZ 0x004656a5
00465670  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00465674  8b 8e 40 1f 00 00        MOV ECX,dword ptr [ESI + 0x1f40]
0046567a  50                       PUSH EAX
0046567b  e8 40 86 03 00           CALL 0x0049dcc0
00465680  a8 01                    TEST AL,0x1
00465682  74 21                    JZ 0x004656a5
00465684  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046568a  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0046568d  57                       PUSH EDI
0046568e  e8 9d 62 00 00           CALL 0x0046b930
00465693  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00465699  8b 0a                    MOV ECX,dword ptr [EDX]
0046569b  85 c9                    TEST ECX,ECX
0046569d  74 06                    JZ 0x004656a5
0046569f  57                       PUSH EDI
004656a0  e8 7b 8f 00 00           CALL 0x0046e620
004656a5  47                       INC EDI
004656a6  83 c6 04                 ADD ESI,0x4
004656a9  4b                       DEC EBX
004656aa  75 b5                    JNZ 0x00465661
004656ac  5f                       POP EDI
004656ad  5e                       POP ESI
004656ae  5b                       POP EBX
004656af  83 c4 10                 ADD ESP,0x10
004656b2  c2 04 00                 RET 0x4
