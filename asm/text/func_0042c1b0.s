; FUN_0042c1b0 @ 0x0042c1b0, 481 bytes
0042c1b0  83 ec 0c                 SUB ESP,0xc
0042c1b3  55                       PUSH EBP
0042c1b4  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042c1b8  56                       PUSH ESI
0042c1b9  57                       PUSH EDI
0042c1ba  8b 7d 04                 MOV EDI,dword ptr [EBP + 0x4]
0042c1bd  8b f0                    MOV ESI,EAX
0042c1bf  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0042c1c2  85 c0                    TEST EAX,EAX
0042c1c4  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042c1cc  74 0c                    JZ 0x0042c1da
0042c1ce  5f                       POP EDI
0042c1cf  5e                       POP ESI
0042c1d0  b8 06 01 00 00           MOV EAX,0x106
0042c1d5  5d                       POP EBP
0042c1d6  83 c4 0c                 ADD ESP,0xc
0042c1d9  c3                       RET
0042c1da  8d 44 24 10              LEA EAX,[ESP + 0x10]
0042c1de  50                       PUSH EAX
0042c1df  33 c0                    XOR EAX,EAX
0042c1e1  8b ce                    MOV ECX,ESI
0042c1e3  e8 e8 76 ff ff           CALL 0x004238d0
0042c1e8  83 c4 04                 ADD ESP,0x4
0042c1eb  85 c0                    TEST EAX,EAX
0042c1ed  0f 85 97 01 00 00        JNZ 0x0042c38a
0042c1f3  53                       PUSH EBX
0042c1f4  50                       PUSH EAX
0042c1f5  56                       PUSH ESI
0042c1f6  8b dd                    MOV EBX,EBP
0042c1f8  e8 53 ff ff ff           CALL 0x0042c150
0042c1fd  8b d8                    MOV EBX,EAX
0042c1ff  83 c4 08                 ADD ESP,0x8
0042c202  85 db                    TEST EBX,EBX
0042c204  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0042c208  74 13                    JZ 0x0042c21d
0042c20a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042c20e  e8 fd b3 ff ff           CALL 0x00427610
0042c213  8b c3                    MOV EAX,EBX
0042c215  5b                       POP EBX
0042c216  5f                       POP EDI
0042c217  5e                       POP ESI
0042c218  5d                       POP EBP
0042c219  83 c4 0c                 ADD ESP,0xc
0042c21c  c3                       RET
0042c21d  83 fe 01                 CMP ESI,0x1
0042c220  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042c224  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
0042c22a  0f 86 42 01 00 00        JBE 0x0042c372
0042c230  8a 47 14                 MOV AL,byte ptr [EDI + 0x14]
0042c233  84 c0                    TEST AL,AL
0042c235  0f 84 13 01 00 00        JZ 0x0042c34e
0042c23b  8d 54 24 18              LEA EDX,[ESP + 0x18]
0042c23f  52                       PUSH EDX
0042c240  6a 04                    PUSH 0x4
0042c242  8b c5                    MOV EAX,EBP
0042c244  e8 a7 0d fe ff           CALL 0x0040cff0
0042c249  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0042c24d  83 c4 08                 ADD ESP,0x8
0042c250  3b f3                    CMP ESI,EBX
0042c252  75 2a                    JNZ 0x0042c27e
0042c254  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042c258  8d 74 24 10              LEA ESI,[ESP + 0x10]
0042c25c  8b c5                    MOV EAX,EBP
0042c25e  e8 ed cc ff ff           CALL 0x00428f50
0042c263  8b c5                    MOV EAX,EBP
0042c265  e8 a6 b3 ff ff           CALL 0x00427610
0042c26a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042c26e  85 c0                    TEST EAX,EAX
0042c270  0f 84 9b 00 00 00        JZ 0x0042c311
0042c276  5b                       POP EBX
0042c277  5f                       POP EDI
0042c278  5e                       POP ESI
0042c279  5d                       POP EBP
0042c27a  83 c4 0c                 ADD ESP,0xc
0042c27d  c3                       RET
0042c27e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042c282  e8 89 b3 ff ff           CALL 0x00427610
0042c287  8d 44 24 14              LEA EAX,[ESP + 0x14]
0042c28b  50                       PUSH EAX
0042c28c  33 c0                    XOR EAX,EAX
0042c28e  8b cb                    MOV ECX,EBX
0042c290  e8 3b 76 ff ff           CALL 0x004238d0
0042c295  83 c4 04                 ADD ESP,0x4
0042c298  85 c0                    TEST EAX,EAX
0042c29a  0f 85 e9 00 00 00        JNZ 0x0042c389
0042c2a0  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0042c2a4  56                       PUSH ESI
0042c2a5  50                       PUSH EAX
0042c2a6  6a 01                    PUSH 0x1
0042c2a8  57                       PUSH EDI
0042c2a9  33 d2                    XOR EDX,EDX
0042c2ab  8b c5                    MOV EAX,EBP
0042c2ad  e8 ae bd ff ff           CALL 0x00428060
0042c2b2  8b f0                    MOV ESI,EAX
0042c2b4  83 c4 10                 ADD ESP,0x10
0042c2b7  8b c5                    MOV EAX,EBP
0042c2b9  e8 52 b3 ff ff           CALL 0x00427610
0042c2be  85 f6                    TEST ESI,ESI
0042c2c0  74 0a                    JZ 0x0042c2cc
0042c2c2  5b                       POP EBX
0042c2c3  5f                       POP EDI
0042c2c4  8b c6                    MOV EAX,ESI
0042c2c6  5e                       POP ESI
0042c2c7  5d                       POP EBP
0042c2c8  83 c4 0c                 ADD ESP,0xc
0042c2cb  c3                       RET
0042c2cc  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0042c2d0  51                       PUSH ECX
0042c2d1  33 c0                    XOR EAX,EAX
0042c2d3  8b cb                    MOV ECX,EBX
0042c2d5  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0042c2dd  e8 ee 75 ff ff           CALL 0x004238d0
0042c2e2  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0042c2e6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042c2ea  83 c4 04                 ADD ESP,0x4
0042c2ed  8d 74 24 10              LEA ESI,[ESP + 0x10]
0042c2f1  8b c5                    MOV EAX,EBP
0042c2f3  e8 58 cc ff ff           CALL 0x00428f50
0042c2f8  8b c5                    MOV EAX,EBP
0042c2fa  e8 11 b3 ff ff           CALL 0x00427610
0042c2ff  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042c303  85 c0                    TEST EAX,EAX
0042c305  0f 85 7e 00 00 00        JNZ 0x0042c389
0042c30b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0042c30f  89 1a                    MOV dword ptr [EDX],EBX
0042c311  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042c316  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
0042c31a  99                       CDQ
0042c31b  4b                       DEC EBX
0042c31c  f7 f9                    IDIV ECX
0042c31e  8d 70 01                 LEA ESI,[EAX + 0x1]
0042c321  3b de                    CMP EBX,ESI
0042c323  74 0d                    JZ 0x0042c332
0042c325  53                       PUSH EBX
0042c326  e8 15 04 fe ff           CALL 0x0040c740
0042c32b  83 c4 04                 ADD ESP,0x4
0042c32e  3b c3                    CMP EAX,EBX
0042c330  75 03                    JNZ 0x0042c335
0042c332  4b                       DEC EBX
0042c333  eb ec                    JMP 0x0042c321
0042c335  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042c339  53                       PUSH EBX
0042c33a  6a 04                    PUSH 0x4
0042c33c  e8 df 76 ff ff           CALL 0x00423a20
0042c341  83 c4 08                 ADD ESP,0x8
0042c344  8b d8                    MOV EBX,EAX
0042c346  5b                       POP EBX
0042c347  5f                       POP EDI
0042c348  5e                       POP ESI
0042c349  5d                       POP EBP
0042c34a  83 c4 0c                 ADD ESP,0xc
0042c34d  c3                       RET
0042c34e  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0042c352  8d 74 24 10              LEA ESI,[ESP + 0x10]
0042c356  8b c7                    MOV EAX,EDI
0042c358  e8 f3 cb ff ff           CALL 0x00428f50
0042c35d  8b c7                    MOV EAX,EDI
0042c35f  e8 ac b2 ff ff           CALL 0x00427610
0042c364  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042c368  8b c3                    MOV EAX,EBX
0042c36a  5b                       POP EBX
0042c36b  5f                       POP EDI
0042c36c  5e                       POP ESI
0042c36d  5d                       POP EBP
0042c36e  83 c4 0c                 ADD ESP,0xc
0042c371  c3                       RET
0042c372  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0042c376  6a 09                    PUSH 0x9
0042c378  e8 a3 35 ff ff           CALL 0x0041f920
0042c37d  83 c4 04                 ADD ESP,0x4
0042c380  8b c6                    MOV EAX,ESI
0042c382  e8 89 b2 ff ff           CALL 0x00427610
0042c387  8b c3                    MOV EAX,EBX
0042c389  5b                       POP EBX
0042c38a  5f                       POP EDI
0042c38b  5e                       POP ESI
0042c38c  5d                       POP EBP
0042c38d  83 c4 0c                 ADD ESP,0xc
0042c390  c3                       RET
