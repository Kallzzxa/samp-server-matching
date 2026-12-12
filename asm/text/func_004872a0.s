; FUN_004872a0 @ 0x004872a0, 673 bytes
004872a0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004872a5  83 ec 40                 SUB ESP,0x40
004872a8  55                       PUSH EBP
004872a9  8b e9                    MOV EBP,ECX
004872ab  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004872ae  85 c9                    TEST ECX,ECX
004872b0  0f 84 72 02 00 00        JZ 0x00487528
004872b6  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
004872ba  56                       PUSH ESI
004872bb  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
004872bf  89 8d 51 01 00 00        MOV dword ptr [EBP + 0x151],ECX
004872c5  66 8b 06                 MOV AX,word ptr [ESI]
004872c8  66 3d d0 07              CMP AX,0x7d0
004872cc  0f 83 5d 02 00 00        JNC 0x0048752f
004872d2  0f b7 d0                 MOVZX EDX,AX
004872d5  8a 8c 2a 3d 05 00 00     MOV CL,byte ptr [EDX + EBP*0x1 + 0x53d]
004872dc  84 c9                    TEST CL,CL
004872de  0f 84 4b 02 00 00        JZ 0x0048752f
004872e4  57                       PUSH EDI
004872e5  66 89 85 22 30 00 00     MOV word ptr [EBP + 0x3022],AX
004872ec  c6 85 21 30 00 00 00     MOV byte ptr [EBP + 0x3021],0x0
004872f3  8d 7d 27                 LEA EDI,[EBP + 0x27]
004872f6  89 7c 24 50              MOV dword ptr [ESP + 0x50],EDI
004872fa  b9 0f 00 00 00           MOV ECX,0xf
004872ff  f3 a5                    MOVSD.REP ES:EDI,ESI
00487301  66 a5                    MOVSW ES:EDI,ESI
00487303  a4                       MOVSB ES:EDI,ESI
00487304  8b 45 47                 MOV EAX,dword ptr [EBP + 0x47]
00487307  8b 4d 43                 MOV ECX,dword ptr [EBP + 0x43]
0048730a  8b 55 3f                 MOV EDX,dword ptr [EBP + 0x3f]
0048730d  6a 00                    PUSH 0x0
0048730f  50                       PUSH EAX
00487310  51                       PUSH ECX
00487311  52                       PUSH EDX
00487312  8b cd                    MOV ECX,EBP
00487314  e8 07 f3 ff ff           CALL 0x00486620
00487319  0f b6 45 5b              MOVZX EAX,byte ptr [EBP + 0x5b]
0048731d  0f b6 4d 5c              MOVZX ECX,byte ptr [EBP + 0x5c]
00487321  33 d2                    XOR EDX,EDX
00487323  8a 55 5d                 MOV DL,byte ptr [EBP + 0x5d]
00487326  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
0048732a  db 44 24 54              FILD dword ptr [ESP + 0x54]
0048732e  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
00487332  8b cd                    MOV ECX,EBP
00487334  d9 9d 09 2d 00 00        FSTP float ptr [EBP + 0x2d09]
0048733a  db 44 24 54              FILD dword ptr [ESP + 0x54]
0048733e  81 e2 3f ff ff ff        AND EDX,0xffffff3f
00487344  52                       PUSH EDX
00487345  d9 9d 0d 2d 00 00        FSTP float ptr [EBP + 0x2d0d]
0048734b  e8 40 cf ff ff           CALL 0x00484290
00487350  66 8b 85 22 30 00 00     MOV AX,word ptr [EBP + 0x3022]
00487357  66 3d d0 07              CMP AX,0x7d0
0048735b  c7 85 55 2d 00 00 02 00 00 00 MOV dword ptr [EBP + 0x2d55],0x2
00487365  0f 83 08 01 00 00        JNC 0x00487473
0048736b  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00487371  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00487374  0f b7 c0                 MOVZX EAX,AX
00487377  8b b4 82 54 3f 00 00     MOV ESI,dword ptr [EDX + EAX*0x4 + 0x3f54]
0048737e  85 f6                    TEST ESI,ESI
00487380  0f 84 ed 00 00 00        JZ 0x00487473
00487386  8b 45 57                 MOV EAX,dword ptr [EBP + 0x57]
00487389  53                       PUSH EBX
0048738a  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048738e  51                       PUSH ECX
0048738f  8d 55 2f                 LEA EDX,[EBP + 0x2f]
00487392  52                       PUSH EDX
00487393  89 44 24 60              MOV dword ptr [ESP + 0x60],EAX
00487397  e8 84 7d 00 00           CALL 0x0048f120
0048739c  8b 45 3f                 MOV EAX,dword ptr [EBP + 0x3f]
0048739f  8b 55 47                 MOV EDX,dword ptr [EBP + 0x47]
004873a2  8b 4d 43                 MOV ECX,dword ptr [EBP + 0x43]
004873a5  8b 5c 24 60              MOV EBX,dword ptr [ESP + 0x60]
004873a9  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
004873ad  33 c0                    XOR EAX,EAX
004873af  66 8b 45 60              MOV AX,word ptr [EBP + 0x60]
004873b3  83 c4 08                 ADD ESP,0x8
004873b6  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
004873ba  6a 01                    PUSH 0x1
004873bc  33 d2                    XOR EDX,EDX
004873be  66 8b 95 53 2d 00 00     MOV DX,word ptr [EBP + 0x2d53]
004873c5  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
004873c9  50                       PUSH EAX
004873ca  53                       PUSH EBX
004873cb  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
004873cf  51                       PUSH ECX
004873d0  8b ce                    MOV ECX,ESI
004873d2  52                       PUSH EDX
004873d3  e8 88 21 00 00           CALL 0x00489560
004873d8  8b 45 4b                 MOV EAX,dword ptr [EBP + 0x4b]
004873db  89 46 4c                 MOV dword ptr [ESI + 0x4c],EAX
004873de  8b 4d 4f                 MOV ECX,dword ptr [EBP + 0x4f]
004873e1  89 4e 50                 MOV dword ptr [ESI + 0x50],ECX
004873e4  8b 55 53                 MOV EDX,dword ptr [EBP + 0x53]
004873e7  89 56 54                 MOV dword ptr [ESI + 0x54],EDX
004873ea  33 c0                    XOR EAX,EAX
004873ec  8a 45 5e                 MOV AL,byte ptr [EBP + 0x5e]
004873ef  33 c9                    XOR ECX,ECX
004873f1  66 8b 8d 53 2d 00 00     MOV CX,word ptr [EBP + 0x2d53]
004873f8  50                       PUSH EAX
004873f9  51                       PUSH ECX
004873fa  8b ce                    MOV ECX,ESI
004873fc  e8 6f 26 00 00           CALL 0x00489a70
00487401  8b ce                    MOV ECX,ESI
00487403  e8 d8 26 00 00           CALL 0x00489ae0
00487408  8b ce                    MOV ECX,ESI
0048740a  e8 61 23 00 00           CALL 0x00489770
0048740f  84 c0                    TEST AL,AL
00487411  74 5f                    JZ 0x00487472
00487413  bf 01 00 00 00           MOV EDI,0x1
00487418  eb 06                    JMP 0x00487420
0048741a  8d 9b 00 00 00 00        ; alignment pad
00487420  66 8b 85 22 30 00 00     MOV AX,word ptr [EBP + 0x3022]
00487427  66 03 c7                 ADD AX,DI
0048742a  66 3d d0 07              CMP AX,0x7d0
0048742e  73 3c                    JNC 0x0048746c
00487430  0f b7 d0                 MOVZX EDX,AX
00487433  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00487438  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0048743b  8b b4 91 54 3f 00 00     MOV ESI,dword ptr [ECX + EDX*0x4 + 0x3f54]
00487442  85 f6                    TEST ESI,ESI
00487444  74 26                    JZ 0x0048746c
00487446  8b ce                    MOV ECX,ESI
00487448  e8 f3 22 00 00           CALL 0x00489740
0048744d  84 c0                    TEST AL,AL
0048744f  74 1b                    JZ 0x0048746c
00487451  33 d2                    XOR EDX,EDX
00487453  66 8b 55 60              MOV DX,word ptr [EBP + 0x60]
00487457  6a 01                    PUSH 0x1
00487459  8d 44 24 14              LEA EAX,[ESP + 0x14]
0048745d  8b ce                    MOV ECX,ESI
0048745f  52                       PUSH EDX
00487460  53                       PUSH EBX
00487461  50                       PUSH EAX
00487462  68 ff ff 00 00           PUSH 0xffff
00487467  e8 f4 20 00 00           CALL 0x00489560
0048746c  47                       INC EDI
0048746d  83 ff 04                 CMP EDI,0x4
00487470  7c ae                    JL 0x00487420
00487472  5b                       POP EBX
00487473  66 8b 4d 29              MOV CX,word ptr [EBP + 0x29]
00487477  0f b7 45 2d              MOVZX EAX,word ptr [EBP + 0x2d]
0048747b  66 8b 55 2b              MOV DX,word ptr [EBP + 0x2b]
0048747f  66 89 8d 31 2d 00 00     MOV word ptr [EBP + 0x2d31],CX
00487486  8a 4d 5d                 MOV CL,byte ptr [EBP + 0x5d]
00487489  c0 e9 06                 SHR CL,0x6
0048748c  80 f9 01                 CMP CL,0x1
0048748f  66 89 95 33 2d 00 00     MOV word ptr [EBP + 0x2d33],DX
00487496  89 85 35 2d 00 00        MOV dword ptr [EBP + 0x2d35],EAX
0048749c  75 07                    JNZ 0x004874a5
0048749e  0d 00 00 01 00           OR EAX,0x10000
004874a3  eb 16                    JMP 0x004874bb
004874a5  80 f9 02                 CMP CL,0x2
004874a8  75 07                    JNZ 0x004874b1
004874aa  0d 00 00 02 00           OR EAX,0x20000
004874af  eb 0a                    JMP 0x004874bb
004874b1  80 f9 03                 CMP CL,0x3
004874b4  75 0b                    JNZ 0x004874c1
004874b6  0d 00 00 04 00           OR EAX,0x40000
004874bb  89 85 35 2d 00 00        MOV dword ptr [EBP + 0x2d35],EAX
004874c1  8b cd                    MOV ECX,EBP
004874c3  e8 b8 cb ff ff           CALL 0x00484080
004874c8  6a 02                    PUSH 0x2
004874ca  8b cd                    MOV ECX,EBP
004874cc  e8 5f c1 ff ff           CALL 0x00483630
004874d1  83 bd b6 30 00 00 01     CMP dword ptr [EBP + 0x30b6],0x1
004874d8  75 4c                    JNZ 0x00487526
004874da  8b 85 ba 30 00 00        MOV EAX,dword ptr [EBP + 0x30ba]
004874e0  85 c0                    TEST EAX,EAX
004874e2  74 42                    JZ 0x00487526
004874e4  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004874ea  e8 b1 be 00 00           CALL 0x004933a0
004874ef  2b 85 be 30 00 00        SUB EAX,dword ptr [EBP + 0x30be]
004874f5  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
004874f9  8b 85 ba 30 00 00        MOV EAX,dword ptr [EBP + 0x30ba]
004874ff  50                       PUSH EAX
00487500  6a 04                    PUSH 0x4
00487502  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
00487506  6a 01                    PUSH 0x1
00487508  51                       PUSH ECX
00487509  e8 03 89 01 00           CALL 0x0049fe11
0048750e  8b 95 ba 30 00 00        MOV EDX,dword ptr [EBP + 0x30ba]
00487514  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00487518  52                       PUSH EDX
00487519  6a 3f                    PUSH 0x3f
0048751b  6a 01                    PUSH 0x1
0048751d  50                       PUSH EAX
0048751e  e8 ee 88 01 00           CALL 0x0049fe11
00487523  83 c4 20                 ADD ESP,0x20
00487526  5f                       POP EDI
00487527  5e                       POP ESI
00487528  5d                       POP EBP
00487529  83 c4 40                 ADD ESP,0x40
0048752c  c2 08 00                 RET 0x8
0048752f  5e                       POP ESI
00487530  c7 85 55 2d 00 00 00 00 00 00 MOV dword ptr [EBP + 0x2d55],0x0
0048753a  5d                       POP EBP
0048753b  83 c4 40                 ADD ESP,0x40
0048753e  c2 08 00                 RET 0x8
