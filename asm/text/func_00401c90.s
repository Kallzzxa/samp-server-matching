; FUN_00401c90 @ 0x00401c90, 4579 bytes
00401c90  83 ec 30                 SUB ESP,0x30
00401c93  53                       PUSH EBX
00401c94  57                       PUSH EDI
00401c95  8b 7c 24 3c              MOV EDI,dword ptr [ESP + 0x3c]
00401c99  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00401c9c  33 db                    XOR EBX,EBX
00401c9e  3b c3                    CMP EAX,EBX
00401ca0  75 0b                    JNZ 0x00401cad
00401ca2  5f                       POP EDI
00401ca3  b8 09 00 00 00           MOV EAX,0x9
00401ca8  5b                       POP EBX
00401ca9  83 c4 30                 ADD ESP,0x30
00401cac  c3                       RET
00401cad  8b 47 28                 MOV EAX,dword ptr [EDI + 0x28]
00401cb0  f6 c4 10                 TEST AH,0x10
00401cb3  75 0b                    JNZ 0x00401cc0
00401cb5  5f                       POP EDI
00401cb6  b8 13 00 00 00           MOV EAX,0x13
00401cbb  5b                       POP EBX
00401cbc  83 c4 30                 ADD ESP,0x30
00401cbf  c3                       RET
00401cc0  84 e4                    TEST AH,AH
00401cc2  78 0b                    JS 0x00401ccf
00401cc4  5f                       POP EDI
00401cc5  b8 16 00 00 00           MOV EAX,0x16
00401cca  5b                       POP EBX
00401ccb  83 c4 30                 ADD ESP,0x30
00401cce  c3                       RET
00401ccf  8b 07                    MOV EAX,dword ptr [EDI]
00401cd1  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00401cd4  56                       PUSH ESI
00401cd5  8b 70 10                 MOV ESI,dword ptr [EAX + 0x10]
00401cd8  8b d6                    MOV EDX,ESI
00401cda  2b d1                    SUB EDX,ECX
00401cdc  03 c8                    ADD ECX,EAX
00401cde  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00401ce2  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00401ce5  3b cb                    CMP ECX,EBX
00401ce7  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00401ceb  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00401cef  74 04                    JZ 0x00401cf5
00401cf1  8b f1                    MOV ESI,ECX
00401cf3  eb 02                    JMP 0x00401cf7
00401cf5  03 f0                    ADD ESI,EAX
00401cf7  8b 57 18                 MOV EDX,dword ptr [EDI + 0x18]
00401cfa  8b 4f 20                 MOV ECX,dword ptr [EDI + 0x20]
00401cfd  55                       PUSH EBP
00401cfe  8b 6c 24 4c              MOV EBP,dword ptr [ESP + 0x4c]
00401d02  83 fd ff                 CMP EBP,-0x1
00401d05  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00401d09  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00401d0d  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00401d11  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00401d15  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00401d19  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401d1d  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00401d21  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00401d25  75 1a                    JNZ 0x00401d41
00401d27  8b 68 1c                 MOV EBP,dword ptr [EAX + 0x1c]
00401d2a  85 ed                    TEST EBP,EBP
00401d2c  7d 0d                    JGE 0x00401d3b
00401d2e  5d                       POP EBP
00401d2f  5e                       POP ESI
00401d30  5f                       POP EDI
00401d31  b8 14 00 00 00           MOV EAX,0x14
00401d36  5b                       POP EBX
00401d37  83 c4 30                 ADD ESP,0x30
00401d3a  c3                       RET
00401d3b  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00401d3f  eb 65                    JMP 0x00401da6
00401d41  83 fd fe                 CMP EBP,-0x2
00401d44  75 30                    JNZ 0x00401d76
00401d46  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
00401d49  8b 5f 54                 MOV EBX,dword ptr [EDI + 0x54]
00401d4c  8b 6f 10                 MOV EBP,dword ptr [EDI + 0x10]
00401d4f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00401d53  8b 47 58                 MOV EAX,dword ptr [EDI + 0x58]
00401d56  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00401d5a  8b 47 5c                 MOV EAX,dword ptr [EDI + 0x5c]
00401d5d  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00401d61  8b 47 60                 MOV EAX,dword ptr [EDI + 0x60]
00401d64  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00401d68  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00401d6c  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401d70  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00401d74  eb 2c                    JMP 0x00401da2
00401d76  85 ed                    TEST EBP,EBP
00401d78  7c b4                    JL 0x00401d2e
00401d7a  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
00401d7d  0f bf 68 0a              MOVSX EBP,word ptr [EAX + 0xa]
00401d81  8b 40 24                 MOV EAX,dword ptr [EAX + 0x24]
00401d84  2b c2                    SUB EAX,EDX
00401d86  99                       CDQ
00401d87  f7 fd                    IDIV EBP
00401d89  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00401d8d  3b d0                    CMP EDX,EAX
00401d8f  7d 9d                    JGE 0x00401d2e
00401d91  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00401d95  0f af ea                 IMUL EBP,EDX
00401d98  03 68 20                 ADD EBP,dword ptr [EAX + 0x20]
00401d9b  8b 2c 28                 MOV EBP,dword ptr [EAX + EBP*0x1]
00401d9e  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00401da2  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00401da6  03 e8                    ADD EBP,EAX
00401da8  3b 4f 24                 CMP ECX,dword ptr [EDI + 0x24]
00401dab  7e 0d                    JLE 0x00401dba
00401dad  5d                       POP EBP
00401dae  5e                       POP ESI
00401daf  5f                       POP EDI
00401db0  b8 07 00 00 00           MOV EAX,0x7
00401db5  5b                       POP EBX
00401db6  83 c4 30                 ADD ESP,0x30
00401db9  c3                       RET
00401dba  3b 57 1c                 CMP EDX,dword ptr [EDI + 0x1c]
00401dbd  7d 0d                    JGE 0x00401dcc
00401dbf  5d                       POP EBP
00401dc0  5e                       POP ESI
00401dc1  5f                       POP EDI
00401dc2  b8 08 00 00 00           MOV EAX,0x8
00401dc7  5b                       POP EBX
00401dc8  83 c4 30                 ADD ESP,0x30
00401dcb  c3                       RET
00401dcc  83 7c 24 4c fe           CMP dword ptr [ESP + 0x4c],-0x2
00401dd1  74 2f                    JZ 0x00401e02
00401dd3  8b 47 50                 MOV EAX,dword ptr [EDI + 0x50]
00401dd6  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00401dda  c1 e0 02                 SHL EAX,0x2
00401ddd  83 e9 04                 SUB ECX,0x4
00401de0  89 04 31                 MOV dword ptr [ECX + ESI*0x1],EAX
00401de3  03 d8                    ADD EBX,EAX
00401de5  83 e9 04                 SUB ECX,0x4
00401de8  c7 47 50 00 00 00 00     MOV dword ptr [EDI + 0x50],0x0
00401def  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00401df3  c7 04 31 00 00 00 00     MOV dword ptr [ECX + ESI*0x1],0x0
00401dfa  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00401dfe  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00401e02  83 c2 40                 ADD EDX,0x40
00401e05  3b d1                    CMP EDX,ECX
00401e07  7e 0d                    JLE 0x00401e16
00401e09  5d                       POP EBP
00401e0a  5e                       POP ESI
00401e0b  5f                       POP EDI
00401e0c  b8 03 00 00 00           MOV EAX,0x3
00401e11  5b                       POP EBX
00401e12  83 c4 30                 ADD ESP,0x30
00401e15  c3                       RET
00401e16  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e19  83 c5 04                 ADD EBP,0x4
00401e1c  48                       DEC EAX
00401e1d  3d 88 00 00 00           CMP EAX,0x88
00401e22  0f 87 d2 0e 00 00        JA 0x00402cfa
00401e28  ff 24 85 74 2e 40 00     JMP dword ptr [EAX*0x4 + 0x402e74]
00401e2f  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e32  8b 1c 30                 MOV EBX,dword ptr [EAX + ESI*0x1]
00401e35  83 c5 04                 ADD EBP,0x4
00401e38  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401e3c  e9 a7 0e 00 00           JMP 0x00402ce8
00401e41  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e44  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
00401e47  83 c5 04                 ADD EBP,0x4
00401e4a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00401e4e  e9 95 0e 00 00           JMP 0x00402ce8
00401e53  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e56  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00401e5a  83 c5 04                 ADD EBP,0x4
00401e5d  03 c2                    ADD EAX,EDX
00401e5f  8b 1c 30                 MOV EBX,dword ptr [EAX + ESI*0x1]
00401e62  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401e66  e9 7d 0e 00 00           JMP 0x00402ce8
00401e6b  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e6e  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00401e72  83 c5 04                 ADD EBP,0x4
00401e75  03 c1                    ADD EAX,ECX
00401e77  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
00401e7a  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00401e7e  e9 65 0e 00 00           JMP 0x00402ce8
00401e83  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e86  8b 04 30                 MOV EAX,dword ptr [EAX + ESI*0x1]
00401e89  8b 1c 06                 MOV EBX,dword ptr [ESI + EAX*0x1]
00401e8c  83 c5 04                 ADD EBP,0x4
00401e8f  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401e93  e9 50 0e 00 00           JMP 0x00402ce8
00401e98  8b 45 00                 MOV EAX,dword ptr [EBP]
00401e9b  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
00401e9e  8b 14 0e                 MOV EDX,dword ptr [ESI + ECX*0x1]
00401ea1  83 c5 04                 ADD EBP,0x4
00401ea4  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00401ea8  e9 3b 0e 00 00           JMP 0x00402ce8
00401ead  8b 45 00                 MOV EAX,dword ptr [EBP]
00401eb0  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00401eb4  83 c5 04                 ADD EBP,0x4
00401eb7  03 c1                    ADD EAX,ECX
00401eb9  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
00401ebc  8b 1c 16                 MOV EBX,dword ptr [ESI + EDX*0x1]
00401ebf  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401ec3  e9 20 0e 00 00           JMP 0x00402ce8
00401ec8  8b 45 00                 MOV EAX,dword ptr [EBP]
00401ecb  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00401ecf  83 c5 04                 ADD EBP,0x4
00401ed2  03 c1                    ADD EAX,ECX
00401ed4  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
00401ed7  8b 04 16                 MOV EAX,dword ptr [ESI + EDX*0x1]
00401eda  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00401ede  e9 05 0e 00 00           JMP 0x00402ce8
00401ee3  3b 5c 24 28              CMP EBX,dword ptr [ESP + 0x28]
00401ee7  7c 0a                    JL 0x00401ef3
00401ee9  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
00401eed  0f 8c c4 0e 00 00        JL 0x00402db7
00401ef3  3b 5f 24                 CMP EBX,dword ptr [EDI + 0x24]
00401ef6  0f 83 bb 0e 00 00        JNC 0x00402db7
00401efc  8b 1c 33                 MOV EBX,dword ptr [EBX + ESI*0x1]
00401eff  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401f03  e9 e0 0d 00 00           JMP 0x00402ce8
00401f08  8b 45 00                 MOV EAX,dword ptr [EBP]
00401f0b  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00401f0f  83 c5 04                 ADD EBP,0x4
00401f12  3b d9                    CMP EBX,ECX
00401f14  7c 0a                    JL 0x00401f20
00401f16  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
00401f1a  0f 8c f5 0d 00 00        JL 0x00402d15
00401f20  3b 5f 24                 CMP EBX,dword ptr [EDI + 0x24]
00401f23  0f 83 ec 0d 00 00        JNC 0x00402d15
00401f29  48                       DEC EAX
00401f2a  74 25                    JZ 0x00401f51
00401f2c  48                       DEC EAX
00401f2d  74 15                    JZ 0x00401f44
00401f2f  83 e8 02                 SUB EAX,0x2
00401f32  0f 85 b0 0d 00 00        JNZ 0x00402ce8
00401f38  8b 1c 33                 MOV EBX,dword ptr [EBX + ESI*0x1]
00401f3b  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401f3f  e9 a4 0d 00 00           JMP 0x00402ce8
00401f44  0f b7 1c 33              MOVZX EBX,word ptr [EBX + ESI*0x1]
00401f48  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401f4c  e9 97 0d 00 00           JMP 0x00402ce8
00401f51  0f b6 1c 33              MOVZX EBX,byte ptr [EBX + ESI*0x1]
00401f55  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401f59  e9 8a 0d 00 00           JMP 0x00402ce8
00401f5e  8b 5d 00                 MOV EBX,dword ptr [EBP]
00401f61  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401f65  83 c5 04                 ADD EBP,0x4
00401f68  e9 7b 0d 00 00           JMP 0x00402ce8
00401f6d  8b 4d 00                 MOV ECX,dword ptr [EBP]
00401f70  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00401f74  83 c5 04                 ADD EBP,0x4
00401f77  e9 6c 0d 00 00           JMP 0x00402ce8
00401f7c  8b 5d 00                 MOV EBX,dword ptr [EBP]
00401f7f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00401f83  83 c5 04                 ADD EBP,0x4
00401f86  03 d8                    ADD EBX,EAX
00401f88  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00401f8c  e9 57 0d 00 00           JMP 0x00402ce8
00401f91  8b 45 00                 MOV EAX,dword ptr [EBP]
00401f94  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00401f98  83 c5 04                 ADD EBP,0x4
00401f9b  03 c1                    ADD EAX,ECX
00401f9d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00401fa1  e9 42 0d 00 00           JMP 0x00402ce8
00401fa6  8b 45 00                 MOV EAX,dword ptr [EBP]
00401fa9  83 c5 04                 ADD EBP,0x4
00401fac  89 1c 30                 MOV dword ptr [EAX + ESI*0x1],EBX
00401faf  e9 30 0d 00 00           JMP 0x00402ce4
00401fb4  8b 45 00                 MOV EAX,dword ptr [EBP]
00401fb7  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00401fbb  83 c5 04                 ADD EBP,0x4
00401fbe  89 14 30                 MOV dword ptr [EAX + ESI*0x1],EDX
00401fc1  e9 1e 0d 00 00           JMP 0x00402ce4
00401fc6  8b 45 00                 MOV EAX,dword ptr [EBP]
00401fc9  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00401fcd  83 c5 04                 ADD EBP,0x4
00401fd0  03 c1                    ADD EAX,ECX
00401fd2  89 1c 30                 MOV dword ptr [EAX + ESI*0x1],EBX
00401fd5  e9 0a 0d 00 00           JMP 0x00402ce4
00401fda  8b 45 00                 MOV EAX,dword ptr [EBP]
00401fdd  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00401fe1  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00401fe5  83 c5 04                 ADD EBP,0x4
00401fe8  03 c2                    ADD EAX,EDX
00401fea  89 0c 30                 MOV dword ptr [EAX + ESI*0x1],ECX
00401fed  e9 f2 0c 00 00           JMP 0x00402ce4
00401ff2  8b 45 00                 MOV EAX,dword ptr [EBP]
00401ff5  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
00401ff8  83 c5 04                 ADD EBP,0x4
00401ffb  89 1c 16                 MOV dword ptr [ESI + EDX*0x1],EBX
00401ffe  e9 e1 0c 00 00           JMP 0x00402ce4
00402003  8b 45 00                 MOV EAX,dword ptr [EBP]
00402006  8b 04 30                 MOV EAX,dword ptr [EAX + ESI*0x1]
00402009  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0040200d  83 c5 04                 ADD EBP,0x4
00402010  89 0c 06                 MOV dword ptr [ESI + EAX*0x1],ECX
00402013  e9 cc 0c 00 00           JMP 0x00402ce4
00402018  8b 45 00                 MOV EAX,dword ptr [EBP]
0040201b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0040201f  83 c5 04                 ADD EBP,0x4
00402022  03 c2                    ADD EAX,EDX
00402024  8b 04 30                 MOV EAX,dword ptr [EAX + ESI*0x1]
00402027  89 1c 06                 MOV dword ptr [ESI + EAX*0x1],EBX
0040202a  e9 b5 0c 00 00           JMP 0x00402ce4
0040202f  8b 45 00                 MOV EAX,dword ptr [EBP]
00402032  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402036  83 c5 04                 ADD EBP,0x4
00402039  03 c1                    ADD EAX,ECX
0040203b  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
0040203e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402042  89 04 16                 MOV dword ptr [ESI + EDX*0x1],EAX
00402045  e9 9a 0c 00 00           JMP 0x00402ce4
0040204a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040204e  3b 44 24 28              CMP EAX,dword ptr [ESP + 0x28]
00402052  7c 0a                    JL 0x0040205e
00402054  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
00402058  0f 8c d2 0c 00 00        JL 0x00402d30
0040205e  3b 47 24                 CMP EAX,dword ptr [EDI + 0x24]
00402061  0f 83 c9 0c 00 00        JNC 0x00402d30
00402067  89 1c 30                 MOV dword ptr [EAX + ESI*0x1],EBX
0040206a  e9 75 0c 00 00           JMP 0x00402ce4
0040206f  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402072  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402076  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0040207a  83 c5 04                 ADD EBP,0x4
0040207d  3b c2                    CMP EAX,EDX
0040207f  7c 0a                    JL 0x0040208b
00402081  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
00402085  0f 8c 2c 0d 00 00        JL 0x00402db7
0040208b  3b 47 24                 CMP EAX,dword ptr [EDI + 0x24]
0040208e  0f 83 23 0d 00 00        JNC 0x00402db7
00402094  49                       DEC ECX
00402095  74 21                    JZ 0x004020b8
00402097  49                       DEC ECX
00402098  74 15                    JZ 0x004020af
0040209a  83 e9 02                 SUB ECX,0x2
0040209d  0f 85 45 0c 00 00        JNZ 0x00402ce8
004020a3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004020a7  89 1c 31                 MOV dword ptr [ECX + ESI*0x1],EBX
004020aa  e9 35 0c 00 00           JMP 0x00402ce4
004020af  66 89 1c 30              MOV word ptr [EAX + ESI*0x1],BX
004020b3  e9 2c 0c 00 00           JMP 0x00402ce4
004020b8  88 1c 30                 MOV byte ptr [EAX + ESI*0x1],BL
004020bb  e9 24 0c 00 00           JMP 0x00402ce4
004020c0  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004020c4  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004020c8  8d 1c 9a                 LEA EBX,[EDX + EBX*0x4]
004020cb  3b d8                    CMP EBX,EAX
004020cd  7c 0a                    JL 0x004020d9
004020cf  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
004020d3  0f 8c 3c 0c 00 00        JL 0x00402d15
004020d9  3b 5f 24                 CMP EBX,dword ptr [EDI + 0x24]
004020dc  0f 83 33 0c 00 00        JNC 0x00402d15
004020e2  8b 1c 33                 MOV EBX,dword ptr [EBX + ESI*0x1]
004020e5  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004020e9  e9 fa 0b 00 00           JMP 0x00402ce8
004020ee  8b 4d 00                 MOV ECX,dword ptr [EBP]
004020f1  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
004020f5  d3 e3                    SHL EBX,CL
004020f7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004020fb  83 c5 04                 ADD EBP,0x4
004020fe  03 d9                    ADD EBX,ECX
00402100  3b d8                    CMP EBX,EAX
00402102  7c 0a                    JL 0x0040210e
00402104  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
00402108  0f 8c 22 0c 00 00        JL 0x00402d30
0040210e  3b 5f 24                 CMP EBX,dword ptr [EDI + 0x24]
00402111  0f 83 19 0c 00 00        JNC 0x00402d30
00402117  8b 1c 33                 MOV EBX,dword ptr [EBX + ESI*0x1]
0040211a  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040211e  e9 c5 0b 00 00           JMP 0x00402ce8
00402123  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402127  8d 1c 98                 LEA EBX,[EAX + EBX*0x4]
0040212a  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040212e  e9 b5 0b 00 00           JMP 0x00402ce8
00402133  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402136  83 c5 04                 ADD EBP,0x4
00402139  d3 e3                    SHL EBX,CL
0040213b  03 5c 24 14              ADD EBX,dword ptr [ESP + 0x14]
0040213f  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402143  e9 a0 0b 00 00           JMP 0x00402ce8
00402148  8b 45 00                 MOV EAX,dword ptr [EBP]
0040214b  83 c5 04                 ADD EBP,0x4
0040214e  83 f8 04                 CMP EAX,0x4
00402151  0f 83 91 0b 00 00        JNC 0x00402ce8
00402157  b9 04 00 00 00           MOV ECX,0x4
0040215c  2b c8                    SUB ECX,EAX
0040215e  33 d9                    XOR EBX,ECX
00402160  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402164  e9 7f 0b 00 00           JMP 0x00402ce8
00402169  8b 45 00                 MOV EAX,dword ptr [EBP]
0040216c  83 c5 04                 ADD EBP,0x4
0040216f  83 f8 04                 CMP EAX,0x4
00402172  0f 83 70 0b 00 00        JNC 0x00402ce8
00402178  ba 04 00 00 00           MOV EDX,0x4
0040217d  2b d0                    SUB EDX,EAX
0040217f  31 54 24 14              XOR dword ptr [ESP + 0x14],EDX
00402183  e9 60 0b 00 00           JMP 0x00402ce8
00402188  8b 45 00                 MOV EAX,dword ptr [EBP]
0040218b  83 c5 04                 ADD EBP,0x4
0040218e  83 f8 06                 CMP EAX,0x6
00402191  0f 87 51 0b 00 00        JA 0x00402ce8
00402197  ff 24 85 98 30 40 00     JMP dword ptr [EAX*0x4 + 0x403098]
0040219e  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004021a2  8b 58 0c                 MOV EBX,dword ptr [EAX + 0xc]
004021a5  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021a9  e9 3a 0b 00 00           JMP 0x00402ce8
004021ae  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
004021b2  8b 59 10                 MOV EBX,dword ptr [ECX + 0x10]
004021b5  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021b9  e9 2a 0b 00 00           JMP 0x00402ce8
004021be  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
004021c2  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021c6  e9 1d 0b 00 00           JMP 0x00402ce8
004021cb  8b 5f 24                 MOV EBX,dword ptr [EDI + 0x24]
004021ce  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021d2  e9 11 0b 00 00           JMP 0x00402ce8
004021d7  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004021db  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021df  e9 04 0b 00 00           JMP 0x00402ce8
004021e4  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
004021e8  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021ec  e9 f7 0a 00 00           JMP 0x00402ce8
004021f1  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004021f5  8b dd                    MOV EBX,EBP
004021f7  2b d8                    SUB EBX,EAX
004021f9  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004021fd  e9 e6 0a 00 00           JMP 0x00402ce8
00402202  8b 45 00                 MOV EAX,dword ptr [EBP]
00402205  83 c0 fe                 ADD EAX,-0x2
00402208  83 c5 04                 ADD EBP,0x4
0040220b  83 f8 04                 CMP EAX,0x4
0040220e  0f 87 d4 0a 00 00        JA 0x00402ce8
00402214  ff 24 85 b4 30 40 00     JMP dword ptr [EAX*0x4 + 0x4030b4]
0040221b  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
0040221f  e9 c4 0a 00 00           JMP 0x00402ce8
00402224  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00402228  e9 bb 0a 00 00           JMP 0x00402ce8
0040222d  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00402231  e9 b2 0a 00 00           JMP 0x00402ce8
00402236  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0040223a  8d 2c 13                 LEA EBP,[EBX + EDX*0x1]
0040223d  e9 a6 0a 00 00           JMP 0x00402ce8
00402242  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00402246  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040224a  e9 99 0a 00 00           JMP 0x00402ce8
0040224f  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00402253  e9 90 0a 00 00           JMP 0x00402ce8
00402258  8b c3                    MOV EAX,EBX
0040225a  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0040225e  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402262  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00402266  e9 7d 0a 00 00           JMP 0x00402ce8
0040226b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040226f  83 e8 04                 SUB EAX,0x4
00402272  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00402276  89 1c 30                 MOV dword ptr [EAX + ESI*0x1],EBX
00402279  e9 66 0a 00 00           JMP 0x00402ce4
0040227e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402282  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402286  83 e8 04                 SUB EAX,0x4
00402289  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040228d  89 0c 30                 MOV dword ptr [EAX + ESI*0x1],ECX
00402290  e9 4f 0a 00 00           JMP 0x00402ce4
00402295  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402298  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040229c  83 c5 04                 ADD EBP,0x4
0040229f  83 e8 04                 SUB EAX,0x4
004022a2  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004022a6  89 0c 30                 MOV dword ptr [EAX + ESI*0x1],ECX
004022a9  e9 36 0a 00 00           JMP 0x00402ce4
004022ae  8b 4d 00                 MOV ECX,dword ptr [EBP]
004022b1  83 c5 04                 ADD EBP,0x4
004022b4  85 c9                    TEST ECX,ECX
004022b6  0f 84 2c 0a 00 00        JZ 0x00402ce8
004022bc  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004022c0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004022c4  83 e8 04                 SUB EAX,0x4
004022c7  49                       DEC ECX
004022c8  89 1c 10                 MOV dword ptr [EAX + EDX*0x1],EBX
004022cb  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004022cf  75 f3                    JNZ 0x004022c4
004022d1  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
004022d5  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
004022d9  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004022dd  e9 06 0a 00 00           JMP 0x00402ce8
004022e2  8b 4d 00                 MOV ECX,dword ptr [EBP]
004022e5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004022e9  8b 14 31                 MOV EDX,dword ptr [ECX + ESI*0x1]
004022ec  83 c5 04                 ADD EBP,0x4
004022ef  83 e8 04                 SUB EAX,0x4
004022f2  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004022f6  89 14 30                 MOV dword ptr [EAX + ESI*0x1],EDX
004022f9  e9 e6 09 00 00           JMP 0x00402ce4
004022fe  8b 45 00                 MOV EAX,dword ptr [EBP]
00402301  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00402305  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00402309  83 e9 04                 SUB ECX,0x4
0040230c  83 c5 04                 ADD EBP,0x4
0040230f  03 c2                    ADD EAX,EDX
00402311  8b 04 30                 MOV EAX,dword ptr [EAX + ESI*0x1]
00402314  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00402318  89 04 31                 MOV dword ptr [ECX + ESI*0x1],EAX
0040231b  e9 c4 09 00 00           JMP 0x00402ce4
00402320  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402324  8b 1c 30                 MOV EBX,dword ptr [EAX + ESI*0x1]
00402327  83 c0 04                 ADD EAX,0x4
0040232a  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040232e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00402332  e9 b1 09 00 00           JMP 0x00402ce8
00402337  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040233b  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
0040233e  83 c0 04                 ADD EAX,0x4
00402341  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00402345  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00402349  e9 9a 09 00 00           JMP 0x00402ce8
0040234e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402352  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402355  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00402359  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040235d  03 c1                    ADD EAX,ECX
0040235f  83 c2 40                 ADD EDX,0x40
00402362  83 c5 04                 ADD EBP,0x4
00402365  3b d0                    CMP EDX,EAX
00402367  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040236b  0f 8f 98 fa ff ff        JG 0x00401e09
00402371  3b 47 24                 CMP EAX,dword ptr [EDI + 0x24]
00402374  0f 8f 33 fa ff ff        JG 0x00401dad
0040237a  e9 69 09 00 00           JMP 0x00402ce8
0040237f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00402383  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402386  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0040238a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040238e  03 c1                    ADD EAX,ECX
00402390  8d 48 40                 LEA ECX,[EAX + 0x40]
00402393  83 c5 04                 ADD EBP,0x4
00402396  3b ca                    CMP ECX,EDX
00402398  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0040239c  0f 8f 67 fa ff ff        JG 0x00401e09
004023a2  3b 47 1c                 CMP EAX,dword ptr [EDI + 0x1c]
004023a5  0f 8c 14 fa ff ff        JL 0x00401dbf
004023ab  e9 38 09 00 00           JMP 0x00402ce8
004023b0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004023b4  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
004023b8  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
004023bc  83 e8 04                 SUB EAX,0x4
004023bf  83 c1 40                 ADD ECX,0x40
004023c2  3b c8                    CMP ECX,EAX
004023c4  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004023c8  89 14 30                 MOV dword ptr [EAX + ESI*0x1],EDX
004023cb  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004023cf  0f 8f 34 fa ff ff        JG 0x00401e09
004023d5  e9 0a 09 00 00           JMP 0x00402ce4
004023da  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004023de  8b 14 30                 MOV EDX,dword ptr [EAX + ESI*0x1]
004023e1  8b 6c 30 04              MOV EBP,dword ptr [EAX + ESI*0x1 + 0x4]
004023e5  83 c0 04                 ADD EAX,0x4
004023e8  83 c0 04                 ADD EAX,0x4
004023eb  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
004023ef  3b 6c 24 3c              CMP EBP,dword ptr [ESP + 0x3c]
004023f3  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
004023f7  0f 83 ba 09 00 00        JNC 0x00402db7
004023fd  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00402401  03 e8                    ADD EBP,EAX
00402403  e9 e0 08 00 00           JMP 0x00402ce8
00402408  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040240c  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
0040240f  8b 6c 30 04              MOV EBP,dword ptr [EAX + ESI*0x1 + 0x4]
00402413  83 c0 04                 ADD EAX,0x4
00402416  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0040241a  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0040241e  83 c0 04                 ADD EAX,0x4
00402421  3b e9                    CMP EBP,ECX
00402423  0f 83 ec 08 00 00        JNC 0x00402d15
00402429  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
0040242c  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00402430  8d 44 08 04              LEA EAX,[EAX + ECX*0x1 + 0x4]
00402434  03 ea                    ADD EBP,EDX
00402436  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040243a  89 47 20                 MOV dword ptr [EDI + 0x20],EAX
0040243d  e9 a6 08 00 00           JMP 0x00402ce8
00402442  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402446  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0040244a  8b d5                    MOV EDX,EBP
0040244c  83 e8 04                 SUB EAX,0x4
0040244f  2b d3                    SUB EDX,EBX
00402451  83 c2 04                 ADD EDX,0x4
00402454  89 14 30                 MOV dword ptr [EAX + ESI*0x1],EDX
00402457  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040245a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0040245e  e9 81 08 00 00           JMP 0x00402ce4
00402463  8b 45 00                 MOV EAX,dword ptr [EBP]
00402466  8d 6c 28 04              LEA EBP,[EAX + EBP*0x1 + 0x4]
0040246a  e9 79 08 00 00           JMP 0x00402ce8
0040246f  85 db                    TEST EBX,EBX
00402471  0f 85 fd fa ff ff        JNZ 0x00401f74
00402477  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040247a  e9 69 08 00 00           JMP 0x00402ce8
0040247f  85 db                    TEST EBX,EBX
00402481  0f 84 ed fa ff ff        JZ 0x00401f74
00402487  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040248a  e9 59 08 00 00           JMP 0x00402ce8
0040248f  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
00402493  0f 85 db fa ff ff        JNZ 0x00401f74
00402499  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040249c  e9 47 08 00 00           JMP 0x00402ce8
004024a1  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004024a5  0f 84 c9 fa ff ff        JZ 0x00401f74
004024ab  8b 6d 00                 MOV EBP,dword ptr [EBP]
004024ae  e9 35 08 00 00           JMP 0x00402ce8
004024b3  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004024b7  0f 83 b7 fa ff ff        JNC 0x00401f74
004024bd  8b 6d 00                 MOV EBP,dword ptr [EBP]
004024c0  e9 23 08 00 00           JMP 0x00402ce8
004024c5  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004024c9  0f 87 a5 fa ff ff        JA 0x00401f74
004024cf  8b 6d 00                 MOV EBP,dword ptr [EBP]
004024d2  e9 11 08 00 00           JMP 0x00402ce8
004024d7  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004024db  0f 86 93 fa ff ff        JBE 0x00401f74
004024e1  8b 6d 00                 MOV EBP,dword ptr [EBP]
004024e4  e9 ff 07 00 00           JMP 0x00402ce8
004024e9  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004024ed  0f 82 81 fa ff ff        JC 0x00401f74
004024f3  8b 6d 00                 MOV EBP,dword ptr [EBP]
004024f6  e9 ed 07 00 00           JMP 0x00402ce8
004024fb  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004024ff  0f 8d 6f fa ff ff        JGE 0x00401f74
00402505  8b 6d 00                 MOV EBP,dword ptr [EBP]
00402508  e9 db 07 00 00           JMP 0x00402ce8
0040250d  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
00402511  0f 8f 5d fa ff ff        JG 0x00401f74
00402517  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040251a  e9 c9 07 00 00           JMP 0x00402ce8
0040251f  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
00402523  0f 8e 4b fa ff ff        JLE 0x00401f74
00402529  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040252c  e9 b7 07 00 00           JMP 0x00402ce8
00402531  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
00402535  0f 8c 39 fa ff ff        JL 0x00401f74
0040253b  8b 6d 00                 MOV EBP,dword ptr [EBP]
0040253e  e9 a5 07 00 00           JMP 0x00402ce8
00402543  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402547  d3 e3                    SHL EBX,CL
00402549  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040254d  e9 96 07 00 00           JMP 0x00402ce8
00402552  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402556  d3 eb                    SHR EBX,CL
00402558  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040255c  e9 87 07 00 00           JMP 0x00402ce8
00402561  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402565  d3 fb                    SAR EBX,CL
00402567  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040256b  e9 78 07 00 00           JMP 0x00402ce8
00402570  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402573  83 c5 04                 ADD EBP,0x4
00402576  d3 e3                    SHL EBX,CL
00402578  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040257c  e9 67 07 00 00           JMP 0x00402ce8
00402581  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402584  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402588  83 c5 04                 ADD EBP,0x4
0040258b  d3 e0                    SHL EAX,CL
0040258d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00402591  e9 52 07 00 00           JMP 0x00402ce8
00402596  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402599  83 c5 04                 ADD EBP,0x4
0040259c  d3 eb                    SHR EBX,CL
0040259e  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004025a2  e9 41 07 00 00           JMP 0x00402ce8
004025a7  8b 4d 00                 MOV ECX,dword ptr [EBP]
004025aa  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004025ae  83 c5 04                 ADD EBP,0x4
004025b1  d3 ea                    SHR EDX,CL
004025b3  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004025b7  e9 2c 07 00 00           JMP 0x00402ce8
004025bc  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004025c0  85 c9                    TEST ECX,ECX
004025c2  0f 84 d4 07 00 00        JZ 0x00402d9c
004025c8  8b c3                    MOV EAX,EBX
004025ca  99                       CDQ
004025cb  f7 f9                    IDIV ECX
004025cd  8b c2                    MOV EAX,EDX
004025cf  03 c1                    ADD EAX,ECX
004025d1  99                       CDQ
004025d2  f7 f9                    IDIV ECX
004025d4  8b c3                    MOV EAX,EBX
004025d6  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
004025da  2b c2                    SUB EAX,EDX
004025dc  99                       CDQ
004025dd  f7 f9                    IDIV ECX
004025df  8b d8                    MOV EBX,EAX
004025e1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004025e5  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004025e9  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004025ed  e9 f6 06 00 00           JMP 0x00402ce8
004025f2  85 db                    TEST EBX,EBX
004025f4  0f 84 6c 07 00 00        JZ 0x00402d66
004025fa  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004025fe  99                       CDQ
004025ff  f7 fb                    IDIV EBX
00402601  8b c2                    MOV EAX,EDX
00402603  03 c3                    ADD EAX,EBX
00402605  99                       CDQ
00402606  f7 fb                    IDIV EBX
00402608  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040260c  8b ca                    MOV ECX,EDX
0040260e  2b c1                    SUB EAX,ECX
00402610  99                       CDQ
00402611  f7 fb                    IDIV EBX
00402613  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00402617  8b d8                    MOV EBX,EAX
00402619  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040261d  e9 c6 06 00 00           JMP 0x00402ce8
00402622  0f af 5c 24 14           IMUL EBX,dword ptr [ESP + 0x14]
00402627  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040262b  e9 b8 06 00 00           JMP 0x00402ce8
00402630  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402634  85 c9                    TEST ECX,ECX
00402636  0f 84 45 07 00 00        JZ 0x00402d81
0040263c  8b c3                    MOV EAX,EBX
0040263e  33 d2                    XOR EDX,EDX
00402640  f7 f1                    DIV ECX
00402642  8b d8                    MOV EBX,EAX
00402644  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402648  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0040264c  e9 97 06 00 00           JMP 0x00402ce8
00402651  85 db                    TEST EBX,EBX
00402653  0f 84 43 07 00 00        JZ 0x00402d9c
00402659  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040265d  33 d2                    XOR EDX,EDX
0040265f  f7 f3                    DIV EBX
00402661  8b d8                    MOV EBX,EAX
00402663  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402667  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0040266b  e9 78 06 00 00           JMP 0x00402ce8
00402670  2b 5c 24 14              SUB EBX,dword ptr [ESP + 0x14]
00402674  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402678  e9 6b 06 00 00           JMP 0x00402ce8
0040267d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402681  2b cb                    SUB ECX,EBX
00402683  8b d9                    MOV EBX,ECX
00402685  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402689  e9 5a 06 00 00           JMP 0x00402ce8
0040268e  23 5c 24 14              AND EBX,dword ptr [ESP + 0x14]
00402692  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402696  e9 4d 06 00 00           JMP 0x00402ce8
0040269b  0b 5c 24 14              OR EBX,dword ptr [ESP + 0x14]
0040269f  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026a3  e9 40 06 00 00           JMP 0x00402ce8
004026a8  33 5c 24 14              XOR EBX,dword ptr [ESP + 0x14]
004026ac  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026b0  e9 33 06 00 00           JMP 0x00402ce8
004026b5  33 d2                    XOR EDX,EDX
004026b7  85 db                    TEST EBX,EBX
004026b9  0f 94 c2                 SETZ DL
004026bc  8b da                    MOV EBX,EDX
004026be  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026c2  e9 21 06 00 00           JMP 0x00402ce8
004026c7  f7 d3                    NOT EBX
004026c9  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026cd  e9 16 06 00 00           JMP 0x00402ce8
004026d2  8b 45 00                 MOV EAX,dword ptr [EBP]
004026d5  83 c5 04                 ADD EBP,0x4
004026d8  03 d8                    ADD EBX,EAX
004026da  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026de  e9 05 06 00 00           JMP 0x00402ce8
004026e3  8b 45 00                 MOV EAX,dword ptr [EBP]
004026e6  83 c5 04                 ADD EBP,0x4
004026e9  0f af c3                 IMUL EAX,EBX
004026ec  8b d8                    MOV EBX,EAX
004026ee  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026f2  e9 f1 05 00 00           JMP 0x00402ce8
004026f7  33 db                    XOR EBX,EBX
004026f9  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004026fd  e9 e6 05 00 00           JMP 0x00402ce8
00402702  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0040270a  e9 d9 05 00 00           JMP 0x00402ce8
0040270f  8b 45 00                 MOV EAX,dword ptr [EBP]
00402712  83 c5 04                 ADD EBP,0x4
00402715  c7 04 30 00 00 00 00     MOV dword ptr [EAX + ESI*0x1],0x0
0040271c  e9 c3 05 00 00           JMP 0x00402ce4
00402721  8b 45 00                 MOV EAX,dword ptr [EBP]
00402724  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402728  83 c5 04                 ADD EBP,0x4
0040272b  03 c1                    ADD EAX,ECX
0040272d  c7 04 30 00 00 00 00     MOV dword ptr [EAX + ESI*0x1],0x0
00402734  e9 ab 05 00 00           JMP 0x00402ce4
00402739  8b d3                    MOV EDX,EBX
0040273b  81 e2 ff 00 00 00        AND EDX,0xff
00402741  81 fa 80 00 00 00        CMP EDX,0x80
00402747  0f 8c 9b 05 00 00        JL 0x00402ce8
0040274d  81 cb 00 ff ff ff        OR EBX,0xffffff00
00402753  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402757  e9 8c 05 00 00           JMP 0x00402ce8
0040275c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402760  25 ff 00 00 00           AND EAX,0xff
00402765  3d 80 00 00 00           CMP EAX,0x80
0040276a  0f 8c 78 05 00 00        JL 0x00402ce8
00402770  81 4c 24 14 00 ff ff ff  OR dword ptr [ESP + 0x14],0xffffff00
00402778  e9 6b 05 00 00           JMP 0x00402ce8
0040277d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402781  33 c9                    XOR ECX,ECX
00402783  3b d8                    CMP EBX,EAX
00402785  0f 94 c1                 SETZ CL
00402788  8b d9                    MOV EBX,ECX
0040278a  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040278e  e9 55 05 00 00           JMP 0x00402ce8
00402793  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402797  33 d2                    XOR EDX,EDX
00402799  3b d8                    CMP EBX,EAX
0040279b  0f 95 c2                 SETNZ DL
0040279e  8b da                    MOV EBX,EDX
004027a0  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004027a4  e9 3f 05 00 00           JMP 0x00402ce8
004027a9  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004027ad  1b db                    SBB EBX,EBX
004027af  f7 db                    NEG EBX
004027b1  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004027b5  e9 2e 05 00 00           JMP 0x00402ce8
004027ba  39 5c 24 14              CMP dword ptr [ESP + 0x14],EBX
004027be  1b db                    SBB EBX,EBX
004027c0  43                       INC EBX
004027c1  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004027c5  e9 1e 05 00 00           JMP 0x00402ce8
004027ca  39 5c 24 14              CMP dword ptr [ESP + 0x14],EBX
004027ce  1b db                    SBB EBX,EBX
004027d0  f7 db                    NEG EBX
004027d2  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004027d6  e9 0d 05 00 00           JMP 0x00402ce8
004027db  3b 5c 24 14              CMP EBX,dword ptr [ESP + 0x14]
004027df  1b db                    SBB EBX,EBX
004027e1  43                       INC EBX
004027e2  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004027e6  e9 fd 04 00 00           JMP 0x00402ce8
004027eb  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004027ef  33 c0                    XOR EAX,EAX
004027f1  3b d9                    CMP EBX,ECX
004027f3  0f 9c c0                 SETL AL
004027f6  8b d8                    MOV EBX,EAX
004027f8  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004027fc  e9 e7 04 00 00           JMP 0x00402ce8
00402801  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402805  33 c9                    XOR ECX,ECX
00402807  3b d8                    CMP EBX,EAX
00402809  0f 9e c1                 SETLE CL
0040280c  8b d9                    MOV EBX,ECX
0040280e  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402812  e9 d1 04 00 00           JMP 0x00402ce8
00402817  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040281b  33 d2                    XOR EDX,EDX
0040281d  3b d8                    CMP EBX,EAX
0040281f  0f 9f c2                 SETG DL
00402822  8b da                    MOV EBX,EDX
00402824  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402828  e9 bb 04 00 00           JMP 0x00402ce8
0040282d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402831  33 c0                    XOR EAX,EAX
00402833  3b d9                    CMP EBX,ECX
00402835  0f 9d c0                 SETGE AL
00402838  8b d8                    MOV EBX,EAX
0040283a  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0040283e  e9 a5 04 00 00           JMP 0x00402ce8
00402843  8b 45 00                 MOV EAX,dword ptr [EBP]
00402846  33 c9                    XOR ECX,ECX
00402848  83 c5 04                 ADD EBP,0x4
0040284b  3b d8                    CMP EBX,EAX
0040284d  0f 94 c1                 SETZ CL
00402850  8b d9                    MOV EBX,ECX
00402852  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402856  e9 8d 04 00 00           JMP 0x00402ce8
0040285b  8b 45 00                 MOV EAX,dword ptr [EBP]
0040285e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402862  33 db                    XOR EBX,EBX
00402864  83 c5 04                 ADD EBP,0x4
00402867  3b c8                    CMP ECX,EAX
00402869  0f 94 c3                 SETZ BL
0040286c  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402870  e9 73 04 00 00           JMP 0x00402ce8
00402875  ff 44 24 14              INC dword ptr [ESP + 0x14]
00402879  e9 6a 04 00 00           JMP 0x00402ce8
0040287e  8b 45 00                 MOV EAX,dword ptr [EBP]
00402881  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
00402884  83 c5 04                 ADD EBP,0x4
00402887  41                       INC ECX
00402888  89 0c 30                 MOV dword ptr [EAX + ESI*0x1],ECX
0040288b  e9 54 04 00 00           JMP 0x00402ce4
00402890  8b 45 00                 MOV EAX,dword ptr [EBP]
00402893  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00402897  03 c2                    ADD EAX,EDX
00402899  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
0040289c  03 c6                    ADD EAX,ESI
0040289e  83 c5 04                 ADD EBP,0x4
004028a1  41                       INC ECX
004028a2  89 08                    MOV dword ptr [EAX],ECX
004028a4  e9 3b 04 00 00           JMP 0x00402ce4
004028a9  ff 04 33                 INC dword ptr [EBX + ESI*0x1]
004028ac  e9 33 04 00 00           JMP 0x00402ce4
004028b1  4b                       DEC EBX
004028b2  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004028b6  e9 2d 04 00 00           JMP 0x00402ce8
004028bb  ff 4c 24 14              DEC dword ptr [ESP + 0x14]
004028bf  e9 24 04 00 00           JMP 0x00402ce8
004028c4  8b 45 00                 MOV EAX,dword ptr [EBP]
004028c7  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
004028ca  83 c5 04                 ADD EBP,0x4
004028cd  49                       DEC ECX
004028ce  89 0c 30                 MOV dword ptr [EAX + ESI*0x1],ECX
004028d1  e9 0e 04 00 00           JMP 0x00402ce4
004028d6  8b 45 00                 MOV EAX,dword ptr [EBP]
004028d9  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
004028dd  03 c1                    ADD EAX,ECX
004028df  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
004028e2  03 c6                    ADD EAX,ESI
004028e4  83 c5 04                 ADD EBP,0x4
004028e7  49                       DEC ECX
004028e8  89 08                    MOV dword ptr [EAX],ECX
004028ea  e9 f5 03 00 00           JMP 0x00402ce4
004028ef  ff 0c 33                 DEC dword ptr [EBX + ESI*0x1]
004028f2  e9 ed 03 00 00           JMP 0x00402ce4
004028f7  8b 4d 00                 MOV ECX,dword ptr [EBP]
004028fa  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004028fe  83 c5 04                 ADD EBP,0x4
00402901  3b da                    CMP EBX,EDX
00402903  7c 0a                    JL 0x0040290f
00402905  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
00402909  0f 8c 06 04 00 00        JL 0x00402d15
0040290f  3b 5f 24                 CMP EBX,dword ptr [EDI + 0x24]
00402912  0f 83 fd 03 00 00        JNC 0x00402d15
00402918  8d 04 19                 LEA EAX,[ECX + EBX*0x1]
0040291b  3b c2                    CMP EAX,EDX
0040291d  7e 0a                    JLE 0x00402929
0040291f  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
00402923  0f 8c 07 04 00 00        JL 0x00402d30
00402929  3b 47 24                 CMP EAX,dword ptr [EDI + 0x24]
0040292c  0f 87 fe 03 00 00        JA 0x00402d30
00402932  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402936  3b c2                    CMP EAX,EDX
00402938  7c 0a                    JL 0x00402944
0040293a  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
0040293e  0f 8c 73 04 00 00        JL 0x00402db7
00402944  8b 77 24                 MOV ESI,dword ptr [EDI + 0x24]
00402947  3b c6                    CMP EAX,ESI
00402949  0f 83 68 04 00 00        JNC 0x00402db7
0040294f  03 c1                    ADD EAX,ECX
00402951  3b c2                    CMP EAX,EDX
00402953  7e 0a                    JLE 0x0040295f
00402955  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
00402959  0f 8c b6 03 00 00        JL 0x00402d15
0040295f  3b c6                    CMP EAX,ESI
00402961  0f 87 ae 03 00 00        JA 0x00402d15
00402967  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0040296b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040296f  8d 34 03                 LEA ESI,[EBX + EAX*0x1]
00402972  8d 3c 02                 LEA EDI,[EDX + EAX*0x1]
00402975  8b c1                    MOV EAX,ECX
00402977  c1 e9 02                 SHR ECX,0x2
0040297a  f3 a5                    MOVSD.REP ES:EDI,ESI
0040297c  8b c8                    MOV ECX,EAX
0040297e  83 e1 03                 AND ECX,0x3
00402981  f3 a4                    MOVSB.REP ES:EDI,ESI
00402983  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
00402987  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0040298b  e9 54 03 00 00           JMP 0x00402ce4
00402990  8b 4d 00                 MOV ECX,dword ptr [EBP]
00402993  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00402997  83 c5 04                 ADD EBP,0x4
0040299a  3b da                    CMP EBX,EDX
0040299c  7c 0a                    JL 0x004029a8
0040299e  3b 5c 24 18              CMP EBX,dword ptr [ESP + 0x18]
004029a2  0f 8c 88 03 00 00        JL 0x00402d30
004029a8  3b 5f 24                 CMP EBX,dword ptr [EDI + 0x24]
004029ab  0f 83 7f 03 00 00        JNC 0x00402d30
004029b1  8d 04 19                 LEA EAX,[ECX + EBX*0x1]
004029b4  3b c2                    CMP EAX,EDX
004029b6  7e 0a                    JLE 0x004029c2
004029b8  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
004029bc  0f 8c f5 03 00 00        JL 0x00402db7
004029c2  3b 47 24                 CMP EAX,dword ptr [EDI + 0x24]
004029c5  0f 87 ec 03 00 00        JA 0x00402db7
004029cb  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004029cf  3b c2                    CMP EAX,EDX
004029d1  7c 0a                    JL 0x004029dd
004029d3  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
004029d7  0f 8c 38 03 00 00        JL 0x00402d15
004029dd  8b 77 24                 MOV ESI,dword ptr [EDI + 0x24]
004029e0  3b c6                    CMP EAX,ESI
004029e2  0f 83 2d 03 00 00        JNC 0x00402d15
004029e8  03 c1                    ADD EAX,ECX
004029ea  3b c2                    CMP EAX,EDX
004029ec  7e 0a                    JLE 0x004029f8
004029ee  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
004029f2  0f 8c 38 03 00 00        JL 0x00402d30
004029f8  3b c6                    CMP EAX,ESI
004029fa  0f 87 30 03 00 00        JA 0x00402d30
00402a00  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00402a04  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00402a08  8d 3c 03                 LEA EDI,[EBX + EAX*0x1]
00402a0b  8d 34 02                 LEA ESI,[EDX + EAX*0x1]
00402a0e  33 db                    XOR EBX,EBX
00402a10  f3 a6                    CMPSB.REPE ES:EDI,ESI
00402a12  74 05                    JZ 0x00402a19
00402a14  1b db                    SBB EBX,EBX
00402a16  83 db ff                 SBB EBX,-0x1
00402a19  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
00402a1d  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00402a21  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402a25  e9 be 02 00 00           JMP 0x00402ce8
00402a2a  8b 45 00                 MOV EAX,dword ptr [EBP]
00402a2d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402a31  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00402a35  83 c5 04                 ADD EBP,0x4
00402a38  3b ca                    CMP ECX,EDX
00402a3a  7c 0a                    JL 0x00402a46
00402a3c  3b 4c 24 18              CMP ECX,dword ptr [ESP + 0x18]
00402a40  0f 8c 71 03 00 00        JL 0x00402db7
00402a46  3b 4f 24                 CMP ECX,dword ptr [EDI + 0x24]
00402a49  0f 83 68 03 00 00        JNC 0x00402db7
00402a4f  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00402a53  03 c8                    ADD ECX,EAX
00402a55  3b ca                    CMP ECX,EDX
00402a57  7e 0a                    JLE 0x00402a63
00402a59  3b 4c 24 18              CMP ECX,dword ptr [ESP + 0x18]
00402a5d  0f 8c b2 02 00 00        JL 0x00402d15
00402a63  3b 4f 24                 CMP ECX,dword ptr [EDI + 0x24]
00402a66  0f 87 a9 02 00 00        JA 0x00402d15
00402a6c  83 f8 04                 CMP EAX,0x4
00402a6f  0f 82 73 02 00 00        JC 0x00402ce8
00402a75  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00402a79  03 ce                    ADD ECX,ESI
00402a7b  c1 e8 02                 SHR EAX,0x2
00402a7e  8b ff                    MOV EDI,EDI
00402a80  89 19                    MOV dword ptr [ECX],EBX
00402a82  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00402a86  83 c1 04                 ADD ECX,0x4
00402a89  48                       DEC EAX
00402a8a  75 f4                    JNZ 0x00402a80
00402a8c  8b 7c 24 44              MOV EDI,dword ptr [ESP + 0x44]
00402a90  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
00402a94  e9 4f 02 00 00           JMP 0x00402ce8
00402a99  8b 45 00                 MOV EAX,dword ptr [EBP]
00402a9c  83 c5 04                 ADD EBP,0x4
00402a9f  3b d8                    CMP EBX,EAX
00402aa1  0f 86 41 02 00 00        JBE 0x00402ce8
00402aa7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00402aab  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00402aaf  5d                       POP EBP
00402ab0  5e                       POP ESI
00402ab1  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
00402ab4  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
00402ab7  5f                       POP EDI
00402ab8  b8 04 00 00 00           MOV EAX,0x4
00402abd  5b                       POP EBX
00402abe  83 c4 30                 ADD ESP,0x30
00402ac1  c3                       RET
00402ac2  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00402ac6  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402aca  8b d5                    MOV EDX,EBP
00402acc  2b d0                    SUB EDX,EAX
00402ace  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00402ad2  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
00402ad5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402ad9  89 47 20                 MOV dword ptr [EDI + 0x20],EAX
00402adc  03 c6                    ADD EAX,ESI
00402ade  50                       PUSH EAX
00402adf  89 57 10                 MOV dword ptr [EDI + 0x10],EDX
00402ae2  8d 54 24 14              LEA EDX,[ESP + 0x14]
00402ae6  52                       PUSH EDX
00402ae7  53                       PUSH EBX
00402ae8  57                       PUSH EDI
00402ae9  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
00402aec  ff 57 08                 CALL dword ptr [EDI + 0x8]
00402aef  83 c4 10                 ADD ESP,0x10
00402af2  85 c0                    TEST EAX,EAX
00402af4  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00402af8  0f 84 e6 01 00 00        JZ 0x00402ce4
00402afe  83 f8 0c                 CMP EAX,0xc
00402b01  0f 85 25 03 00 00        JNZ 0x00402e2c
00402b07  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00402b0b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00402b0f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00402b13  5d                       POP EBP
00402b14  89 4f 54                 MOV dword ptr [EDI + 0x54],ECX
00402b17  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402b1b  5e                       POP ESI
00402b1c  89 47 5c                 MOV dword ptr [EDI + 0x5c],EAX
00402b1f  89 57 58                 MOV dword ptr [EDI + 0x58],EDX
00402b22  89 4f 60                 MOV dword ptr [EDI + 0x60],ECX
00402b25  5f                       POP EDI
00402b26  b8 0c 00 00 00           MOV EAX,0xc
00402b2b  5b                       POP EBX
00402b2c  83 c4 30                 ADD ESP,0x30
00402b2f  c3                       RET
00402b30  8b 45 00                 MOV EAX,dword ptr [EBP]
00402b33  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00402b37  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00402b3b  83 c5 04                 ADD EBP,0x4
00402b3e  8b cd                    MOV ECX,EBP
00402b40  2b cb                    SUB ECX,EBX
00402b42  89 4f 10                 MOV dword ptr [EDI + 0x10],ECX
00402b45  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402b49  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
00402b4c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00402b50  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402b53  03 ce                    ADD ECX,ESI
00402b55  51                       PUSH ECX
00402b56  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402b59  8d 54 24 14              LEA EDX,[ESP + 0x14]
00402b5d  52                       PUSH EDX
00402b5e  50                       PUSH EAX
00402b5f  57                       PUSH EDI
00402b60  ff 57 08                 CALL dword ptr [EDI + 0x8]
00402b63  83 c4 10                 ADD ESP,0x10
00402b66  85 c0                    TEST EAX,EAX
00402b68  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00402b6c  0f 84 72 01 00 00        JZ 0x00402ce4
00402b72  83 f8 0c                 CMP EAX,0xc
00402b75  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402b79  0f 85 c3 02 00 00        JNZ 0x00402e42
00402b7f  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00402b83  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402b87  5d                       POP EBP
00402b88  89 57 54                 MOV dword ptr [EDI + 0x54],EDX
00402b8b  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00402b8f  5e                       POP ESI
00402b90  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
00402b93  89 4f 5c                 MOV dword ptr [EDI + 0x5c],ECX
00402b96  89 57 60                 MOV dword ptr [EDI + 0x60],EDX
00402b99  5f                       POP EDI
00402b9a  b8 0c 00 00 00           MOV EAX,0xc
00402b9f  5b                       POP EBX
00402ba0  83 c4 30                 ADD ESP,0x30
00402ba3  c3                       RET
00402ba4  8b 45 00                 MOV EAX,dword ptr [EBP]
00402ba7  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00402bab  83 c5 04                 ADD EBP,0x4
00402bae  8b cd                    MOV ECX,EBP
00402bb0  2b ca                    SUB ECX,EDX
00402bb2  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00402bb6  89 4f 10                 MOV dword ptr [EDI + 0x10],ECX
00402bb9  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402bbd  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
00402bc0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00402bc4  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402bc7  03 ce                    ADD ECX,ESI
00402bc9  51                       PUSH ECX
00402bca  57                       PUSH EDI
00402bcb  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402bce  ff d0                    CALL EAX
00402bd0  8b d8                    MOV EBX,EAX
00402bd2  8b 47 4c                 MOV EAX,dword ptr [EDI + 0x4c]
00402bd5  83 c4 08                 ADD ESP,0x8
00402bd8  85 c0                    TEST EAX,EAX
00402bda  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402bde  0f 84 04 01 00 00        JZ 0x00402ce8
00402be4  83 f8 0c                 CMP EAX,0xc
00402be7  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00402beb  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402bef  0f 85 70 02 00 00        JNZ 0x00402e65
00402bf5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00402bf9  5d                       POP EBP
00402bfa  5e                       POP ESI
00402bfb  89 5f 54                 MOV dword ptr [EDI + 0x54],EBX
00402bfe  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
00402c01  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00402c05  89 4f 5c                 MOV dword ptr [EDI + 0x5c],ECX
00402c08  89 57 60                 MOV dword ptr [EDI + 0x60],EDX
00402c0b  5f                       POP EDI
00402c0c  5b                       POP EBX
00402c0d  83 c4 30                 ADD ESP,0x30
00402c10  c3                       RET
00402c11  8b 55 00                 MOV EDX,dword ptr [EBP]
00402c14  8d 6c 2a 04              LEA EBP,[EDX + EBP*0x1 + 0x4]
00402c18  e9 cb 00 00 00           JMP 0x00402ce8
00402c1d  83 c5 08                 ADD EBP,0x8
00402c20  e9 c3 00 00 00           JMP 0x00402ce8
00402c25  8b 45 00                 MOV EAX,dword ptr [EBP]
00402c28  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00402c2b  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
00402c2e  83 c0 04                 ADD EAX,0x4
00402c31  83 c0 08                 ADD EAX,0x8
00402c34  85 c9                    TEST ECX,ECX
00402c36  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00402c3a  0f 8e a8 00 00 00        JLE 0x00402ce8
00402c40  39 18                    CMP dword ptr [EAX],EBX
00402c42  74 11                    JZ 0x00402c55
00402c44  49                       DEC ECX
00402c45  83 c0 08                 ADD EAX,0x8
00402c48  85 c9                    TEST ECX,ECX
00402c4a  7f f4                    JG 0x00402c40
00402c4c  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00402c50  e9 93 00 00 00           JMP 0x00402ce8
00402c55  85 c9                    TEST ECX,ECX
00402c57  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00402c5b  0f 8e 87 00 00 00        JLE 0x00402ce8
00402c61  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
00402c64  e9 7f 00 00 00           JMP 0x00402ce8
00402c69  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402c6d  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
00402c70  89 1c 30                 MOV dword ptr [EAX + ESI*0x1],EBX
00402c73  8b d9                    MOV EBX,ECX
00402c75  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00402c79  eb 6d                    JMP 0x00402ce8
00402c7b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00402c7f  8b 0c 30                 MOV ECX,dword ptr [EAX + ESI*0x1]
00402c82  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00402c86  89 14 30                 MOV dword ptr [EAX + ESI*0x1],EDX
00402c89  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00402c8d  eb 55                    JMP 0x00402ce4
00402c8f  8b 45 00                 MOV EAX,dword ptr [EBP]
00402c92  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00402c96  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00402c9a  83 e9 04                 SUB ECX,0x4
00402c9d  83 c5 04                 ADD EBP,0x4
00402ca0  03 c2                    ADD EAX,EDX
00402ca2  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00402ca6  89 04 31                 MOV dword ptr [ECX + ESI*0x1],EAX
00402ca9  eb 39                    JMP 0x00402ce4
00402cab  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00402cae  85 c0                    TEST EAX,EAX
00402cb0  74 36                    JZ 0x00402ce8
00402cb2  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402cb6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00402cba  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
00402cbd  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00402cc1  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
00402cc4  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00402cc7  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00402ccb  8b d5                    MOV EDX,EBP
00402ccd  2b d1                    SUB EDX,ECX
00402ccf  57                       PUSH EDI
00402cd0  89 57 10                 MOV dword ptr [EDI + 0x10],EDX
00402cd3  ff d0                    CALL EAX
00402cd5  83 c4 04                 ADD ESP,0x4
00402cd8  85 c0                    TEST EAX,EAX
00402cda  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00402cde  0f 85 70 01 00 00        JNZ 0x00402e54
00402ce4  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00402ce8  8b 45 00                 MOV EAX,dword ptr [EBP]
00402ceb  83 c5 04                 ADD EBP,0x4
00402cee  48                       DEC EAX
00402cef  3d 88 00 00 00           CMP EAX,0x88
00402cf4  0f 86 2e f1 ff ff        JBE 0x00401e28
00402cfa  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00402cfe  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00402d02  5d                       POP EBP
00402d03  5e                       POP ESI
00402d04  89 47 20                 MOV dword ptr [EDI + 0x20],EAX
00402d07  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00402d0a  5f                       POP EDI
00402d0b  b8 06 00 00 00           MOV EAX,0x6
00402d10  5b                       POP EBX
00402d11  83 c4 30                 ADD ESP,0x30
00402d14  c3                       RET
00402d15  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00402d19  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00402d1d  5d                       POP EBP
00402d1e  5e                       POP ESI
00402d1f  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
00402d22  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
00402d25  5f                       POP EDI
00402d26  b8 05 00 00 00           MOV EAX,0x5
00402d2b  5b                       POP EBX
00402d2c  83 c4 30                 ADD ESP,0x30
00402d2f  c3                       RET
00402d30  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402d34  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00402d38  5d                       POP EBP
00402d39  5e                       POP ESI
00402d3a  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402d3d  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402d40  5f                       POP EDI
00402d41  b8 05 00 00 00           MOV EAX,0x5
00402d46  5b                       POP EBX
00402d47  83 c4 30                 ADD ESP,0x30
00402d4a  c3                       RET
00402d4b  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402d4f  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00402d53  5d                       POP EBP
00402d54  5e                       POP ESI
00402d55  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402d58  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402d5b  5f                       POP EDI
00402d5c  b8 06 00 00 00           MOV EAX,0x6
00402d61  5b                       POP EBX
00402d62  83 c4 30                 ADD ESP,0x30
00402d65  c3                       RET
00402d66  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00402d6a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00402d6e  5d                       POP EBP
00402d6f  5e                       POP ESI
00402d70  89 47 18                 MOV dword ptr [EDI + 0x18],EAX
00402d73  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
00402d76  5f                       POP EDI
00402d77  b8 0b 00 00 00           MOV EAX,0xb
00402d7c  5b                       POP EBX
00402d7d  83 c4 30                 ADD ESP,0x30
00402d80  c3                       RET
00402d81  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402d85  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00402d89  5d                       POP EBP
00402d8a  5e                       POP ESI
00402d8b  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402d8e  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402d91  5f                       POP EDI
00402d92  b8 0b 00 00 00           MOV EAX,0xb
00402d97  5b                       POP EBX
00402d98  83 c4 30                 ADD ESP,0x30
00402d9b  c3                       RET
00402d9c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00402da0  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00402da4  5d                       POP EBP
00402da5  5e                       POP ESI
00402da6  89 47 20                 MOV dword ptr [EDI + 0x20],EAX
00402da9  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00402dac  5f                       POP EDI
00402dad  b8 0b 00 00 00           MOV EAX,0xb
00402db2  5b                       POP EBX
00402db3  83 c4 30                 ADD ESP,0x30
00402db6  c3                       RET
00402db7  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00402dbb  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00402dbf  5d                       POP EBP
00402dc0  5e                       POP ESI
00402dc1  89 47 20                 MOV dword ptr [EDI + 0x20],EAX
00402dc4  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00402dc7  5f                       POP EDI
00402dc8  b8 05 00 00 00           MOV EAX,0x5
00402dcd  5b                       POP EBX
00402dce  83 c4 30                 ADD ESP,0x30
00402dd1  c3                       RET
00402dd2  8b 45 00                 MOV EAX,dword ptr [EBP]
00402dd5  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00402dd9  83 c5 04                 ADD EBP,0x4
00402ddc  85 c9                    TEST ECX,ECX
00402dde  74 02                    JZ 0x00402de2
00402de0  89 19                    MOV dword ptr [ECX],EBX
00402de2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00402de6  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00402dea  89 57 58                 MOV dword ptr [EDI + 0x58],EDX
00402ded  2b 6c 24 2c              SUB EBP,dword ptr [ESP + 0x2c]
00402df1  83 f8 0c                 CMP EAX,0xc
00402df4  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
00402df7  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00402dfb  89 5f 54                 MOV dword ptr [EDI + 0x54],EBX
00402dfe  89 6f 10                 MOV dword ptr [EDI + 0x10],EBP
00402e01  75 17                    JNZ 0x00402e1a
00402e03  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00402e07  5d                       POP EBP
00402e08  5e                       POP ESI
00402e09  89 47 5c                 MOV dword ptr [EDI + 0x5c],EAX
00402e0c  89 4f 60                 MOV dword ptr [EDI + 0x60],ECX
00402e0f  5f                       POP EDI
00402e10  b8 0c 00 00 00           MOV EAX,0xc
00402e15  5b                       POP EBX
00402e16  83 c4 30                 ADD ESP,0x30
00402e19  c3                       RET
00402e1a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00402e1e  5d                       POP EBP
00402e1f  5e                       POP ESI
00402e20  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
00402e23  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00402e26  5f                       POP EDI
00402e27  5b                       POP EBX
00402e28  83 c4 30                 ADD ESP,0x30
00402e2b  c3                       RET
00402e2c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00402e30  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00402e34  5d                       POP EBP
00402e35  5e                       POP ESI
00402e36  89 57 20                 MOV dword ptr [EDI + 0x20],EDX
00402e39  89 4f 18                 MOV dword ptr [EDI + 0x18],ECX
00402e3c  5f                       POP EDI
00402e3d  5b                       POP EBX
00402e3e  83 c4 30                 ADD ESP,0x30
00402e41  c3                       RET
00402e42  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00402e46  5d                       POP EBP
00402e47  5e                       POP ESI
00402e48  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402e4b  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402e4e  5f                       POP EDI
00402e4f  5b                       POP EBX
00402e50  83 c4 30                 ADD ESP,0x30
00402e53  c3                       RET
00402e54  83 f8 0c                 CMP EAX,0xc
00402e57  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00402e5b  0f 84 1e fd ff ff        JZ 0x00402b7f
00402e61  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00402e65  5d                       POP EBP
00402e66  5e                       POP ESI
00402e67  89 4f 20                 MOV dword ptr [EDI + 0x20],ECX
00402e6a  89 57 18                 MOV dword ptr [EDI + 0x18],EDX
00402e6d  5f                       POP EDI
00402e6e  5b                       POP EBX
00402e6f  83 c4 30                 ADD ESP,0x30
00402e72  c3                       RET
; COMDAT tail: 597 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
00402e73  90 2f 1e 40 00 41 1e 40 00 53 1e 40 00 6b 1e 40 
00402e83  00 83 1e 40 00 98 1e 40 00 ad 1e 40 00 c8 1e 40 
00402e93  00 e3 1e 40 00 08 1f 40 00 5e 1f 40 00 6d 1f 40 
00402ea3  00 7c 1f 40 00 91 1f 40 00 a6 1f 40 00 b4 1f 40 
00402eb3  00 c6 1f 40 00 da 1f 40 00 f2 1f 40 00 03 20 40 
00402ec3  00 18 20 40 00 2f 20 40 00 4a 20 40 00 6f 20 40 
00402ed3  00 c0 20 40 00 ee 20 40 00 23 21 40 00 33 21 40 
00402ee3  00 48 21 40 00 69 21 40 00 88 21 40 00 02 22 40 
00402ef3  00 42 22 40 00 4f 22 40 00 58 22 40 00 6b 22 40 
00402f03  00 7e 22 40 00 ae 22 40 00 95 22 40 00 e2 22 40 
00402f13  00 fe 22 40 00 20 23 40 00 37 23 40 00 4e 23 40 
00402f23  00 7f 23 40 00 b0 23 40 00 da 23 40 00 08 24 40 
00402f33  00 42 24 40 00 4b 2d 40 00 3b 25 40 00 63 24 40 
00402f43  00 6f 24 40 00 7f 24 40 00 8f 24 40 00 a1 24 40 
00402f53  00 b3 24 40 00 c5 24 40 00 d7 24 40 00 e9 24 40 
00402f63  00 fb 24 40 00 0d 25 40 00 1f 25 40 00 31 25 40 
00402f73  00 43 25 40 00 52 25 40 00 61 25 40 00 70 25 40 
00402f83  00 81 25 40 00 96 25 40 00 a7 25 40 00 22 26 40 
00402f93  00 bc 25 40 00 f2 25 40 00 22 26 40 00 30 26 40 
00402fa3  00 51 26 40 00 3b 21 40 00 70 26 40 00 7d 26 40 
00402fb3  00 8e 26 40 00 9b 26 40 00 a8 26 40 00 b5 26 40 
00402fc3  00 d0 27 40 00 c7 26 40 00 d2 26 40 00 e3 26 40 
00402fd3  00 f7 26 40 00 02 27 40 00 0f 27 40 00 21 27 40 
00402fe3  00 39 27 40 00 5c 27 40 00 7d 27 40 00 93 27 40 
00402ff3  00 a9 27 40 00 ba 27 40 00 ca 27 40 00 db 27 40 
00403003  00 eb 27 40 00 01 28 40 00 17 28 40 00 2d 28 40 
00403013  00 43 28 40 00 5b 28 40 00 e1 27 40 00 75 28 40 
00403023  00 7e 28 40 00 90 28 40 00 a9 28 40 00 b1 28 40 
00403033  00 bb 28 40 00 c4 28 40 00 d6 28 40 00 ef 28 40 
00403043  00 f7 28 40 00 90 29 40 00 2a 2a 40 00 d2 2d 40 
00403053  00 99 2a 40 00 c2 2a 40 00 30 2b 40 00 fa 2c 40 
00403063  00 1d 2c 40 00 11 2c 40 00 1d 2c 40 00 fa 2c 40 
00403073  00 25 2c 40 00 fa 2c 40 00 69 2c 40 00 7b 2c 40 
00403083  00 8f 2c 40 00 e8 2c 40 00 a4 2b 40 00 74 1f 40 
00403093  00 ab 2c 40 00 9e 21 40 00 ae 21 40 00 be 21 40 
004030a3  00 cb 21 40 00 d7 21 40 00 e4 21 40 00 f1 21 40 
004030b3  00 1b 22 40 00 e8 2c 40 00 24 22 40 00 2d 22 40 
004030c3  00 36 22 40 00 
