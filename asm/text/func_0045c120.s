; FUN_0045c120 @ 0x0045c120, 677 bytes
0045c120  55                       PUSH EBP
0045c121  8b ec                    MOV EBP,ESP
0045c123  83 ec 1c                 SUB ESP,0x1c
0045c126  53                       PUSH EBX
0045c127  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0045c12a  56                       PUSH ESI
0045c12b  57                       PUSH EDI
0045c12c  8b f9                    MOV EDI,ECX
0045c12e  53                       PUSH EBX
0045c12f  89 7d f8                 MOV dword ptr [EBP + -0x8],EDI
0045c132  c7 43 1c 01 00 00 00     MOV dword ptr [EBX + 0x1c],0x1
0045c139  e8 b2 f0 ff ff           CALL 0x0045b1f0
0045c13e  8b f0                    MOV ESI,EAX
0045c140  8b 43 30                 MOV EAX,dword ptr [EBX + 0x30]
0045c143  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
0045c146  83 c0 07                 ADD EAX,0x7
0045c149  c1 e8 03                 SHR EAX,0x3
0045c14c  83 c6 07                 ADD ESI,0x7
0045c14f  8d 8f 84 04 00 00        LEA ECX,[EDI + 0x484]
0045c155  c1 fe 03                 SAR ESI,0x3
0045c158  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
0045c15b  83 c3 e4                 ADD EBX,-0x1c
0045c15e  e8 ad 76 00 00           CALL 0x00463810
0045c163  84 c0                    TEST AL,AL
0045c165  74 03                    JZ 0x0045c16a
0045c167  83 eb 08                 SUB EBX,0x8
0045c16a  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
0045c16d  2b de                    SUB EBX,ESI
0045c16f  48                       DEC EAX
0045c170  99                       CDQ
0045c171  8b f3                    MOV ESI,EBX
0045c173  f7 fe                    IDIV ESI
0045c175  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0045c178  89 75 f0                 MOV dword ptr [EBP + -0x10],ESI
0045c17b  40                       INC EAX
0045c17c  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
0045c17f  01 87 94 03 00 00        ADD dword ptr [EDI + 0x394],EAX
0045c185  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
0045c188  c1 e0 02                 SHL EAX,0x2
0045c18b  3d 00 00 10 00           CMP EAX,0x100000
0045c190  89 55 0c                 MOV dword ptr [EBP + 0xc],EDX
0045c193  c6 45 0f 00              MOV byte ptr [EBP + 0xf],0x0
0045c197  73 14                    JNC 0x0045c1ad
0045c199  83 c0 03                 ADD EAX,0x3
0045c19c  83 e0 fc                 AND EAX,0xfffffffc
0045c19f  e8 cc 33 04 00           CALL 0x0049f570
0045c1a4  89 65 fc                 MOV dword ptr [EBP + -0x4],ESP
0045c1a7  c6 45 0f 01              MOV byte ptr [EBP + 0xf],0x1
0045c1ab  eb 0c                    JMP 0x0045c1b9
0045c1ad  50                       PUSH EAX
0045c1ae  e8 3e 51 04 00           CALL 0x004a12f1
0045c1b3  83 c4 04                 ADD ESP,0x4
0045c1b6  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0045c1b9  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0045c1bc  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0045c1bf  33 db                    XOR EBX,EBX
0045c1c1  85 c9                    TEST ECX,ECX
0045c1c3  0f 8e 9e 00 00 00        JLE 0x0045c267
0045c1c9  eb 05                    JMP 0x0045c1d0
0045c1cb  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
0045c1ce  8b ff                    MOV EDI,EDI
0045c1d0  8b 97 2c 07 00 00        MOV EDX,dword ptr [EDI + 0x72c]
0045c1d6  8b 8f 30 07 00 00        MOV ECX,dword ptr [EDI + 0x730]
0045c1dc  3b d1                    CMP EDX,ECX
0045c1de  77 06                    JA 0x0045c1e6
0045c1e0  2b ca                    SUB ECX,EDX
0045c1e2  8b c1                    MOV EAX,ECX
0045c1e4  eb 0a                    JMP 0x0045c1f0
0045c1e6  8b 87 34 07 00 00        MOV EAX,dword ptr [EDI + 0x734]
0045c1ec  2b c2                    SUB EAX,EDX
0045c1ee  03 c1                    ADD EAX,ECX
0045c1f0  85 c0                    TEST EAX,EAX
0045c1f2  74 45                    JZ 0x0045c239
0045c1f4  8b 8f 34 07 00 00        MOV ECX,dword ptr [EDI + 0x734]
0045c1fa  8d 42 01                 LEA EAX,[EDX + 0x1]
0045c1fd  3b c1                    CMP EAX,ECX
0045c1ff  89 87 2c 07 00 00        MOV dword ptr [EDI + 0x72c],EAX
0045c205  75 16                    JNZ 0x0045c21d
0045c207  8b 97 28 07 00 00        MOV EDX,dword ptr [EDI + 0x728]
0045c20d  c7 87 2c 07 00 00 00 00 00 00 MOV dword ptr [EDI + 0x72c],0x0
0045c217  8b 44 8a fc              MOV EAX,dword ptr [EDX + ECX*0x4 + -0x4]
0045c21b  eb 26                    JMP 0x0045c243
0045c21d  85 c0                    TEST EAX,EAX
0045c21f  75 0c                    JNZ 0x0045c22d
0045c221  8b 97 28 07 00 00        MOV EDX,dword ptr [EDI + 0x728]
0045c227  8b 44 8a fc              MOV EAX,dword ptr [EDX + ECX*0x4 + -0x4]
0045c22b  eb 16                    JMP 0x0045c243
0045c22d  8b 8f 28 07 00 00        MOV ECX,dword ptr [EDI + 0x728]
0045c233  8b 44 81 fc              MOV EAX,dword ptr [ECX + EAX*0x4 + -0x4]
0045c237  eb 0a                    JMP 0x0045c243
0045c239  6a 40                    PUSH 0x40
0045c23b  e8 b1 50 04 00           CALL 0x004a12f1
0045c240  83 c4 04                 ADD ESP,0x4
0045c243  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0045c246  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0045c249  89 04 9a                 MOV dword ptr [EDX + EBX*0x4],EAX
0045c24c  8b f8                    MOV EDI,EAX
0045c24e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0045c251  b9 10 00 00 00           MOV ECX,0x10
0045c256  f3 a5                    MOVSD.REP ES:EDI,ESI
0045c258  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0045c25b  43                       INC EBX
0045c25c  3b d9                    CMP EBX,ECX
0045c25e  0f 8c 67 ff ff ff        JL 0x0045c1cb
0045c264  8b 75 f0                 MOV ESI,dword ptr [EBP + -0x10]
0045c267  8b 7d e8                 MOV EDI,dword ptr [EBP + -0x18]
0045c26a  33 db                    XOR EBX,EBX
0045c26c  8b c6                    MOV EAX,ESI
0045c26e  f7 d8                    NEG EAX
0045c270  89 5d ec                 MOV dword ptr [EBP + -0x14],EBX
0045c273  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0045c276  89 7d e8                 MOV dword ptr [EBP + -0x18],EDI
0045c279  eb 06                    JMP 0x0045c281
0045c27b  8b 75 f0                 MOV ESI,dword ptr [EBP + -0x10]
0045c27e  8b 7d e8                 MOV EDI,dword ptr [EBP + -0x18]
0045c281  3b fe                    CMP EDI,ESI
0045c283  89 7d f4                 MOV dword ptr [EBP + -0xc],EDI
0045c286  7e 05                    JLE 0x0045c28d
0045c288  89 75 f4                 MOV dword ptr [EBP + -0xc],ESI
0045c28b  8b fe                    MOV EDI,ESI
0045c28d  57                       PUSH EDI
0045c28e  e8 5e 50 04 00           CALL 0x004a12f1
0045c293  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0045c296  8b 14 99                 MOV EDX,dword ptr [ECX + EBX*0x4]
0045c299  89 42 34                 MOV dword ptr [EDX + 0x34],EAX
0045c29c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0045c29f  8b 70 34                 MOV ESI,dword ptr [EAX + 0x34]
0045c2a2  03 75 ec                 ADD ESI,dword ptr [EBP + -0x14]
0045c2a5  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
0045c2a8  8b 04 9a                 MOV EAX,dword ptr [EDX + EBX*0x4]
0045c2ab  8b cf                    MOV ECX,EDI
0045c2ad  8b 78 34                 MOV EDI,dword ptr [EAX + 0x34]
0045c2b0  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
0045c2b3  8b d1                    MOV EDX,ECX
0045c2b5  c1 e9 02                 SHR ECX,0x2
0045c2b8  f3 a5                    MOVSD.REP ES:EDI,ESI
0045c2ba  8b ca                    MOV ECX,EDX
0045c2bc  8b 55 f0                 MOV EDX,dword ptr [EBP + -0x10]
0045c2bf  83 e1 03                 AND ECX,0x3
0045c2c2  83 c4 04                 ADD ESP,0x4
0045c2c5  3b c2                    CMP EAX,EDX
0045c2c7  f3 a4                    MOVSB.REP ES:EDI,ESI
0045c2c9  74 1d                    JZ 0x0045c2e8
0045c2cb  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0045c2ce  8b 49 30                 MOV ECX,dword ptr [ECX + 0x30]
0045c2d1  8d 04 d5 00 00 00 00     LEA EAX,[EDX*0x8 + 0x0]
0045c2d8  0f af c3                 IMUL EAX,EBX
0045c2db  2b c8                    SUB ECX,EAX
0045c2dd  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0045c2e0  8b 34 98                 MOV ESI,dword ptr [EAX + EBX*0x4]
0045c2e3  89 4e 30                 MOV dword ptr [ESI + 0x30],ECX
0045c2e6  eb 0f                    JMP 0x0045c2f7
0045c2e8  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0045c2eb  8b 0c 99                 MOV ECX,dword ptr [ECX + EBX*0x4]
0045c2ee  c1 e0 03                 SHL EAX,0x3
0045c2f1  89 41 30                 MOV dword ptr [ECX + 0x30],EAX
0045c2f4  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0045c2f7  85 db                    TEST EBX,EBX
0045c2f9  8b 0c 98                 MOV ECX,dword ptr [EAX + EBX*0x4]
0045c2fc  89 59 18                 MOV dword ptr [ECX + 0x18],EBX
0045c2ff  8b 34 98                 MOV ESI,dword ptr [EAX + EBX*0x4]
0045c302  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0045c305  66 8b b9 dc 02 00 00     MOV DI,word ptr [ECX + 0x2dc]
0045c30c  66 89 7e 14              MOV word ptr [ESI + 0x14],DI
0045c310  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0045c313  8b 34 98                 MOV ESI,dword ptr [EAX + EBX*0x4]
0045c316  8b 7f 1c                 MOV EDI,dword ptr [EDI + 0x1c]
0045c319  89 7e 1c                 MOV dword ptr [ESI + 0x1c],EDI
0045c31c  76 14                    JBE 0x0045c332
0045c31e  8b 04 98                 MOV EAX,dword ptr [EAX + EBX*0x4]
0045c321  66 8b b1 b4 00 00 00     MOV SI,word ptr [ECX + 0xb4]
0045c328  66 89 30                 MOV word ptr [EAX],SI
0045c32b  66 ff 81 b4 00 00 00     INC word ptr [ECX + 0xb4]
0045c332  8b 75 ec                 MOV ESI,dword ptr [EBP + -0x14]
0045c335  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
0045c338  03 f2                    ADD ESI,EDX
0045c33a  01 4d e8                 ADD dword ptr [EBP + -0x18],ECX
0045c33d  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0045c340  8b 42 1c                 MOV EAX,dword ptr [EDX + 0x1c]
0045c343  43                       INC EBX
0045c344  3b d8                    CMP EBX,EAX
0045c346  89 75 ec                 MOV dword ptr [EBP + -0x14],ESI
0045c349  0f 82 2c ff ff ff        JC 0x0045c27b
0045c34f  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0045c352  66 ff 80 dc 02 00 00     INC word ptr [EAX + 0x2dc]
0045c359  8b fa                    MOV EDI,EDX
0045c35b  8b 4f 1c                 MOV ECX,dword ptr [EDI + 0x1c]
0045c35e  33 f6                    XOR ESI,ESI
0045c360  85 c9                    TEST ECX,ECX
0045c362  7e 27                    JLE 0x0045c38b
0045c364  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
0045c367  eb 07                    JMP 0x0045c370
0045c369  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0045c36c  8d 64 24 00              LEA ESP,[ESP]
0045c370  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0045c373  c1 e1 04                 SHL ECX,0x4
0045c376  53                       PUSH EBX
0045c377  8d 4c 01 68              LEA ECX,[ECX + EAX*0x1 + 0x68]
0045c37b  e8 20 1f ff ff           CALL 0x0044e2a0
0045c380  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
0045c383  46                       INC ESI
0045c384  83 c3 04                 ADD EBX,0x4
0045c387  3b f0                    CMP ESI,EAX
0045c389  7c de                    JL 0x0045c369
0045c38b  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0045c38e  52                       PUSH EDX
0045c38f  e8 d4 4f 04 00           CALL 0x004a1368
0045c394  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
0045c397  83 c4 04                 ADD ESP,0x4
0045c39a  57                       PUSH EDI
0045c39b  81 c1 28 07 00 00        ADD ECX,0x728
0045c3a1  e8 ba 27 ff ff           CALL 0x0044eb60
0045c3a6  8a 45 0f                 MOV AL,byte ptr [EBP + 0xf]
0045c3a9  84 c0                    TEST AL,AL
0045c3ab  75 0c                    JNZ 0x0045c3b9
0045c3ad  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
0045c3b0  50                       PUSH EAX
0045c3b1  e8 b2 4f 04 00           CALL 0x004a1368
0045c3b6  83 c4 04                 ADD ESP,0x4
0045c3b9  8d 65 d8                 LEA ESP,[EBP + -0x28]
0045c3bc  5f                       POP EDI
0045c3bd  5e                       POP ESI
0045c3be  5b                       POP EBX
0045c3bf  8b e5                    MOV ESP,EBP
0045c3c1  5d                       POP EBP
0045c3c2  c2 08 00                 RET 0x8
