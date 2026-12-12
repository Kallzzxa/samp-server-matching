; FUN_00450210 @ 0x00450210, 191 bytes
00450210  83 ec 08                 SUB ESP,0x8
00450213  66 a1 40 ac 4c 00        MOV AX,[0x004cac40]
00450219  53                       PUSH EBX
0045021a  55                       PUSH EBP
0045021b  8b 2d 3c ac 4c 00        MOV EBP,dword ptr [0x004cac3c]
00450221  56                       PUSH ESI
00450222  57                       PUSH EDI
00450223  8b f1                    MOV ESI,ECX
00450225  33 ff                    XOR EDI,EDI
00450227  66 39 7e 08              CMP word ptr [ESI + 0x8],DI
0045022b  66 89 44 24 14           MOV word ptr [ESP + 0x14],AX
00450230  76 56                    JBE 0x00450288
00450232  33 db                    XOR EBX,EBX
00450234  8b 96 3c 03 00 00        MOV EDX,dword ptr [ESI + 0x33c]
0045023a  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045023e  51                       PUSH ECX
0045023f  8d 4c 1a 01              LEA ECX,[EDX + EBX*0x1 + 0x1]
00450243  e8 78 ec ff ff           CALL 0x0044eec0
00450248  84 c0                    TEST AL,AL
0045024a  75 12                    JNZ 0x0045025e
0045024c  68 3c ac 4c 00           PUSH 0x4cac3c
00450251  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00450255  e8 66 ec ff ff           CALL 0x0044eec0
0045025a  84 c0                    TEST AL,AL
0045025c  74 1b                    JZ 0x00450279
0045025e  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
00450264  8a 0c 18                 MOV CL,byte ptr [EAX + EBX*0x1]
00450267  03 c3                    ADD EAX,EBX
00450269  84 c9                    TEST CL,CL
0045026b  75 36                    JNZ 0x004502a3
0045026d  66 8b 48 0b              MOV CX,word ptr [EAX + 0xb]
00450271  8b 68 07                 MOV EBP,dword ptr [EAX + 0x7]
00450274  66 89 4c 24 14           MOV word ptr [ESP + 0x14],CX
00450279  0f b7 56 08              MOVZX EDX,word ptr [ESI + 0x8]
0045027d  47                       INC EDI
0045027e  81 c3 b8 0c 00 00        ADD EBX,0xcb8
00450284  3b fa                    CMP EDI,EDX
00450286  72 ac                    JC 0x00450234
00450288  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0045028c  66 8b 4c 24 14           MOV CX,word ptr [ESP + 0x14]
00450291  5f                       POP EDI
00450292  8b d0                    MOV EDX,EAX
00450294  5e                       POP ESI
00450295  89 2a                    MOV dword ptr [EDX],EBP
00450297  5d                       POP EBP
00450298  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
0045029c  5b                       POP EBX
0045029d  83 c4 08                 ADD ESP,0x8
004502a0  c2 0c 00                 RET 0xc
004502a3  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
004502a9  69 ff b8 0c 00 00        IMUL EDI,EDI,0xcb8
004502af  8d 4c 07 07              LEA ECX,[EDI + EAX*0x1 + 0x7]
004502b3  8b 31                    MOV ESI,dword ptr [ECX]
004502b5  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004502b9  5f                       POP EDI
004502ba  8b d0                    MOV EDX,EAX
004502bc  89 32                    MOV dword ptr [EDX],ESI
004502be  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
004502c2  5e                       POP ESI
004502c3  5d                       POP EBP
004502c4  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
004502c8  5b                       POP EBX
004502c9  83 c4 08                 ADD ESP,0x8
004502cc  c2 0c 00                 RET 0xc
