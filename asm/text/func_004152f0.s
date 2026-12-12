; FUN_004152f0 @ 0x004152f0, 332 bytes
004152f0  83 ec 10                 SUB ESP,0x10
004152f3  55                       PUSH EBP
004152f4  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
004152f8  0f b7 4d 06              MOVZX ECX,word ptr [EBP + 0x6]
004152fc  56                       PUSH ESI
004152fd  8b f0                    MOV ESI,EAX
004152ff  f7 d8                    NEG EAX
00415301  83 e0 07                 AND EAX,0x7
00415304  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
00415307  8d 0c cd 40 00 00 00     LEA ECX,[ECX*0x8 + 0x40]
0041530e  2b d0                    SUB EDX,EAX
00415310  3b ca                    CMP ECX,EDX
00415312  7e 1e                    JLE 0x00415332
00415314  8b 75 00                 MOV ESI,dword ptr [EBP]
00415317  e8 14 d6 ff ff           CALL 0x00412930
0041531c  85 c0                    TEST EAX,EAX
0041531e  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00415322  75 06                    JNZ 0x0041532a
00415324  5e                       POP ESI
00415325  5d                       POP EBP
00415326  83 c4 10                 ADD ESP,0x10
00415329  c3                       RET
0041532a  66 c7 40 06 03 00        MOV word ptr [EAX + 0x6],0x3
00415330  eb 0c                    JMP 0x0041533e
00415332  03 c6                    ADD EAX,ESI
00415334  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00415338  66 c7 40 06 02 00        MOV word ptr [EAX + 0x6],0x2
0041533e  89 28                    MOV dword ptr [EAX],EBP
00415340  66 8b 4d 06              MOV CX,word ptr [EBP + 0x6]
00415344  66 41                    INC CX
00415346  53                       PUSH EBX
00415347  57                       PUSH EDI
00415348  66 89 48 04              MOV word ptr [EAX + 0x4],CX
0041534c  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00415350  8d 78 18                 LEA EDI,[EAX + 0x18]
00415353  89 78 10                 MOV dword ptr [EAX + 0x10],EDI
00415356  8a 01                    MOV AL,byte ptr [ECX]
00415358  3c 80                    CMP AL,0x80
0041535a  73 0e                    JNC 0x0041536a
0041535c  0f b6 c0                 MOVZX EAX,AL
0041535f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00415363  b9 01 00 00 00           MOV ECX,0x1
00415368  eb 10                    JMP 0x0041537a
0041536a  8d 74 24 18              LEA ESI,[ESP + 0x18]
0041536e  e8 5d 3b ff ff           CALL 0x00408ed0
00415373  0f b6 c8                 MOVZX ECX,AL
00415376  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041537a  0f b6 d9                 MOVZX EBX,CL
0041537d  3b d8                    CMP EBX,EAX
0041537f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00415383  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0041538b  0f 83 96 00 00 00        JNC 0x00415427
00415391  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
00415396  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041539a  66 3b 50 04              CMP DX,word ptr [EAX + 0x4]
0041539e  0f 83 83 00 00 00        JNC 0x00415427
004153a4  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004153a8  3b 4c 24 28              CMP ECX,dword ptr [ESP + 0x28]
004153ac  7f 79                    JG 0x00415427
004153ae  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004153b2  8a 04 13                 MOV AL,byte ptr [EBX + EDX*0x1]
004153b5  3c 80                    CMP AL,0x80
004153b7  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
004153ba  73 0e                    JNC 0x004153ca
004153bc  0f b6 c0                 MOVZX EAX,AL
004153bf  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
004153c3  b8 01 00 00 00           MOV EAX,0x1
004153c8  eb 0c                    JMP 0x004153d6
004153ca  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
004153ce  e8 fd 3a ff ff           CALL 0x00408ed0
004153d3  0f b6 c0                 MOVZX EAX,AL
004153d6  8a 55 04                 MOV DL,byte ptr [EBP + 0x4]
004153d9  0f b6 c8                 MOVZX ECX,AL
004153dc  88 57 1f                 MOV byte ptr [EDI + 0x1f],DL
004153df  8b 45 00                 MOV EAX,dword ptr [EBP]
004153e2  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004153e6  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
004153e9  33 c0                    XOR EAX,EAX
004153eb  03 d9                    ADD EBX,ECX
004153ed  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004153f1  66 89 47 1c              MOV word ptr [EDI + 0x1c],AX
004153f5  89 47 24                 MOV dword ptr [EDI + 0x24],EAX
004153f8  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004153fc  03 ca                    ADD ECX,EDX
004153fe  8b f7                    MOV ESI,EDI
00415400  e8 6b 86 ff ff           CALL 0x0040da70
00415405  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00415409  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041540d  03 f0                    ADD ESI,EAX
0041540f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00415413  83 c7 28                 ADD EDI,0x28
00415416  41                       INC ECX
00415417  3b d8                    CMP EBX,EAX
00415419  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0041541d  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00415421  0f 82 6a ff ff ff        JC 0x00415391
00415427  66 8b 4c 24 10           MOV CX,word ptr [ESP + 0x10]
0041542c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00415430  5f                       POP EDI
00415431  5b                       POP EBX
00415432  5e                       POP ESI
00415433  66 89 48 04              MOV word ptr [EAX + 0x4],CX
00415437  5d                       POP EBP
00415438  83 c4 10                 ADD ESP,0x10
0041543b  c3                       RET
