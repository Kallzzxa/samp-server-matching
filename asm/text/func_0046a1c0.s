; FUN_0046a1c0 @ 0x0046a1c0, 480 bytes
0046a1c0  51                       PUSH ECX
0046a1c1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046a1c5  56                       PUSH ESI
0046a1c6  8b f1                    MOV ESI,ECX
0046a1c8  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0046a1cb  85 d2                    TEST EDX,EDX
0046a1cd  8b 08                    MOV ECX,dword ptr [EAX]
0046a1cf  57                       PUSH EDI
0046a1d0  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0046a1d4  75 04                    JNZ 0x0046a1da
0046a1d6  33 c0                    XOR EAX,EAX
0046a1d8  eb 08                    JMP 0x0046a1e2
0046a1da  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0046a1dd  2b c2                    SUB EAX,EDX
0046a1df  c1 f8 02                 SAR EAX,0x2
0046a1e2  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046a1e6  85 ff                    TEST EDI,EDI
0046a1e8  0f 84 ac 01 00 00        JZ 0x0046a39a
0046a1ee  85 d2                    TEST EDX,EDX
0046a1f0  75 04                    JNZ 0x0046a1f6
0046a1f2  33 c9                    XOR ECX,ECX
0046a1f4  eb 08                    JMP 0x0046a1fe
0046a1f6  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a1f9  2b ca                    SUB ECX,EDX
0046a1fb  c1 f9 02                 SAR ECX,0x2
0046a1fe  53                       PUSH EBX
0046a1ff  bb ff ff ff 3f           MOV EBX,0x3fffffff
0046a204  2b d9                    SUB EBX,ECX
0046a206  3b df                    CMP EBX,EDI
0046a208  73 07                    JNC 0x0046a211
0046a20a  8b ce                    MOV ECX,ESI
0046a20c  e8 af fe ff ff           CALL 0x0046a0c0
0046a211  85 d2                    TEST EDX,EDX
0046a213  75 04                    JNZ 0x0046a219
0046a215  33 c9                    XOR ECX,ECX
0046a217  eb 08                    JMP 0x0046a221
0046a219  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a21c  2b ca                    SUB ECX,EDX
0046a21e  c1 f9 02                 SAR ECX,0x2
0046a221  03 cf                    ADD ECX,EDI
0046a223  3b c1                    CMP EAX,ECX
0046a225  55                       PUSH EBP
0046a226  0f 83 d6 00 00 00        JNC 0x0046a302
0046a22c  8b c8                    MOV ECX,EAX
0046a22e  d1 e9                    SHR ECX,0x1
0046a230  bb ff ff ff 3f           MOV EBX,0x3fffffff
0046a235  2b d9                    SUB EBX,ECX
0046a237  3b d8                    CMP EBX,EAX
0046a239  73 04                    JNC 0x0046a23f
0046a23b  33 c0                    XOR EAX,EAX
0046a23d  eb 02                    JMP 0x0046a241
0046a23f  03 c1                    ADD EAX,ECX
0046a241  85 d2                    TEST EDX,EDX
0046a243  75 04                    JNZ 0x0046a249
0046a245  33 c9                    XOR ECX,ECX
0046a247  eb 08                    JMP 0x0046a251
0046a249  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a24c  2b ca                    SUB ECX,EDX
0046a24e  c1 f9 02                 SAR ECX,0x2
0046a251  03 cf                    ADD ECX,EDI
0046a253  3b c1                    CMP EAX,ECX
0046a255  73 12                    JNC 0x0046a269
0046a257  85 d2                    TEST EDX,EDX
0046a259  75 04                    JNZ 0x0046a25f
0046a25b  33 c0                    XOR EAX,EAX
0046a25d  eb 08                    JMP 0x0046a267
0046a25f  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0046a262  2b c2                    SUB EAX,EDX
0046a264  c1 f8 02                 SAR EAX,0x2
0046a267  03 c7                    ADD EAX,EDI
0046a269  c1 e0 02                 SHL EAX,0x2
0046a26c  50                       PUSH EAX
0046a26d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0046a271  e8 7b 70 03 00           CALL 0x004a12f1
0046a276  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0046a279  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0046a27d  8b d0                    MOV EDX,EAX
0046a27f  8b c3                    MOV EAX,EBX
0046a281  2b c1                    SUB EAX,ECX
0046a283  c1 f8 02                 SAR EAX,0x2
0046a286  8d 2c 85 00 00 00 00     LEA EBP,[EAX*0x4 + 0x0]
0046a28d  55                       PUSH EBP
0046a28e  51                       PUSH ECX
0046a28f  52                       PUSH EDX
0046a290  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0046a294  e8 b7 65 03 00           CALL 0x004a0850
0046a299  83 c4 10                 ADD ESP,0x10
0046a29c  8d 54 24 20              LEA EDX,[ESP + 0x20]
0046a2a0  52                       PUSH EDX
0046a2a1  03 c5                    ADD EAX,EBP
0046a2a3  57                       PUSH EDI
0046a2a4  50                       PUSH EAX
0046a2a5  8b ce                    MOV ECX,ESI
0046a2a7  e8 24 fa ff ff           CALL 0x00469cd0
0046a2ac  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a2af  2b cb                    SUB ECX,EBX
0046a2b1  c1 f9 02                 SAR ECX,0x2
0046a2b4  c1 e1 02                 SHL ECX,0x2
0046a2b7  51                       PUSH ECX
0046a2b8  53                       PUSH EBX
0046a2b9  50                       PUSH EAX
0046a2ba  e8 91 65 03 00           CALL 0x004a0850
0046a2bf  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0046a2c2  83 c4 0c                 ADD ESP,0xc
0046a2c5  85 c0                    TEST EAX,EAX
0046a2c7  75 04                    JNZ 0x0046a2cd
0046a2c9  33 c9                    XOR ECX,ECX
0046a2cb  eb 08                    JMP 0x0046a2d5
0046a2cd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a2d0  2b c8                    SUB ECX,EAX
0046a2d2  c1 f9 02                 SAR ECX,0x2
0046a2d5  03 f9                    ADD EDI,ECX
0046a2d7  85 c0                    TEST EAX,EAX
0046a2d9  74 09                    JZ 0x0046a2e4
0046a2db  50                       PUSH EAX
0046a2dc  e8 87 70 03 00           CALL 0x004a1368
0046a2e1  83 c4 04                 ADD ESP,0x4
0046a2e4  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046a2e8  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046a2ec  5d                       POP EBP
0046a2ed  5b                       POP EBX
0046a2ee  8d 0c b8                 LEA ECX,[EAX + EDI*0x4]
0046a2f1  03 d0                    ADD EDX,EAX
0046a2f3  5f                       POP EDI
0046a2f4  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
0046a2f7  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0046a2fa  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0046a2fd  5e                       POP ESI
0046a2fe  59                       POP ECX
0046a2ff  c2 0c 00                 RET 0xc
0046a302  8b 6e 08                 MOV EBP,dword ptr [ESI + 0x8]
0046a305  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046a309  8b d5                    MOV EDX,EBP
0046a30b  2b d3                    SUB EDX,EBX
0046a30d  c1 fa 02                 SAR EDX,0x2
0046a310  3b d7                    CMP EDX,EDI
0046a312  8d 04 bd 00 00 00 00     LEA EAX,[EDI*0x4 + 0x0]
0046a319  8b ce                    MOV ECX,ESI
0046a31b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0046a31f  73 4b                    JNC 0x0046a36c
0046a321  03 c3                    ADD EAX,EBX
0046a323  50                       PUSH EAX
0046a324  55                       PUSH EBP
0046a325  53                       PUSH EBX
0046a326  e8 95 f8 ff ff           CALL 0x00469bc0
0046a32b  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0046a32e  8b d0                    MOV EDX,EAX
0046a330  2b d3                    SUB EDX,EBX
0046a332  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046a336  51                       PUSH ECX
0046a337  c1 fa 02                 SAR EDX,0x2
0046a33a  2b fa                    SUB EDI,EDX
0046a33c  57                       PUSH EDI
0046a33d  50                       PUSH EAX
0046a33e  8b ce                    MOV ECX,ESI
0046a340  e8 8b f9 ff ff           CALL 0x00469cd0
0046a345  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0046a348  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0046a34c  03 c8                    ADD ECX,EAX
0046a34e  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0046a351  8b f1                    MOV ESI,ECX
0046a353  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0046a357  51                       PUSH ECX
0046a358  2b f0                    SUB ESI,EAX
0046a35a  56                       PUSH ESI
0046a35b  53                       PUSH EBX
0046a35c  e8 2f f6 ff ff           CALL 0x00469990
0046a361  83 c4 0c                 ADD ESP,0xc
0046a364  5d                       POP EBP
0046a365  5b                       POP EBX
0046a366  5f                       POP EDI
0046a367  5e                       POP ESI
0046a368  59                       POP ECX
0046a369  c2 0c 00                 RET 0xc
0046a36c  55                       PUSH EBP
0046a36d  8b fd                    MOV EDI,EBP
0046a36f  2b f8                    SUB EDI,EAX
0046a371  55                       PUSH EBP
0046a372  57                       PUSH EDI
0046a373  e8 48 f8 ff ff           CALL 0x00469bc0
0046a378  55                       PUSH EBP
0046a379  57                       PUSH EDI
0046a37a  53                       PUSH EBX
0046a37b  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0046a37e  e8 4d f6 ff ff           CALL 0x004699d0
0046a383  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0046a387  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0046a38b  52                       PUSH EDX
0046a38c  03 c3                    ADD EAX,EBX
0046a38e  50                       PUSH EAX
0046a38f  53                       PUSH EBX
0046a390  e8 fb f5 ff ff           CALL 0x00469990
0046a395  83 c4 18                 ADD ESP,0x18
0046a398  5d                       POP EBP
0046a399  5b                       POP EBX
0046a39a  5f                       POP EDI
0046a39b  5e                       POP ESI
0046a39c  59                       POP ECX
0046a39d  c2 0c 00                 RET 0xc
