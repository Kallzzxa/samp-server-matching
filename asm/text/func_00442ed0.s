; FUN_00442ed0 @ 0x00442ed0, 846 bytes
00442ed0  83 ec 20                 SUB ESP,0x20
00442ed3  53                       PUSH EBX
00442ed4  55                       PUSH EBP
00442ed5  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
00442ed9  0f b6 85 ba 01 00 00     MOVZX EAX,byte ptr [EBP + 0x1ba]
00442ee0  8b 5d 00                 MOV EBX,dword ptr [EBP]
00442ee3  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00442ee7  f7 43 0c 00 00 00 04     TEST dword ptr [EBX + 0xc],0x4000000
00442eee  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
00442ef2  0f 84 20 03 00 00        JZ 0x00443218
00442ef8  56                       PUSH ESI
00442ef9  57                       PUSH EDI
00442efa  8b fd                    MOV EDI,EBP
00442efc  e8 1f 98 fd ff           CALL 0x0041c720
00442f01  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
00442f05  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
00442f08  8b cb                    MOV ECX,EBX
00442f0a  e8 21 cd fc ff           CALL 0x0040fc30
00442f0f  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00442f12  8b 5f 24                 MOV EBX,dword ptr [EDI + 0x24]
00442f15  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00442f19  c1 e0 04                 SHL EAX,0x4
00442f1c  8b 04 08                 MOV EAX,dword ptr [EAX + ECX*0x1]
00442f1f  33 f6                    XOR ESI,ESI
00442f21  3b de                    CMP EBX,ESI
00442f23  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00442f27  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00442f2b  0f 84 c2 01 00 00        JZ 0x004430f3
00442f31  eb 0d                    JMP 0x00442f40
00442f33  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00442f37  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00442f3b  eb 03                    JMP 0x00442f40
00442f3d  8d 49 00                 ; alignment pad
00442f40  8a 8d ba 01 00 00        MOV CL,byte ptr [EBP + 0x1ba]
00442f46  33 ff                    XOR EDI,EDI
00442f48  84 c9                    TEST CL,CL
00442f4a  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00442f4e  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00442f52  74 14                    JZ 0x00442f68
00442f54  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
00442f57  50                       PUSH EAX
00442f58  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00442f5c  52                       PUSH EDX
00442f5d  50                       PUSH EAX
00442f5e  e8 6d be fc ff           CALL 0x0040edd0
00442f63  83 c4 0c                 ADD ESP,0xc
00442f66  eb 14                    JMP 0x00442f7c
00442f68  8b 5b 08                 MOV EBX,dword ptr [EBX + 0x8]
00442f6b  56                       PUSH ESI
00442f6c  8b f0                    MOV ESI,EAX
00442f6e  8b c5                    MOV EAX,EBP
00442f70  e8 bb f7 ff ff           CALL 0x00442730
00442f75  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00442f79  83 c4 04                 ADD ESP,0x4
00442f7c  8b f0                    MOV ESI,EAX
00442f7e  85 f6                    TEST ESI,ESI
00442f80  0f 84 3d 01 00 00        JZ 0x004430c3
00442f86  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00442f8a  51                       PUSH ECX
00442f8b  8d 54 24 18              LEA EDX,[ESP + 0x18]
00442f8f  52                       PUSH EDX
00442f90  53                       PUSH EBX
00442f91  56                       PUSH ESI
00442f92  55                       PUSH EBP
00442f93  e8 98 8b fd ff           CALL 0x0041bb30
00442f98  83 c4 14                 ADD ESP,0x14
00442f9b  85 c0                    TEST EAX,EAX
00442f9d  0f 85 20 01 00 00        JNZ 0x004430c3
00442fa3  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00442fa7  85 c0                    TEST EAX,EAX
00442fa9  74 06                    JZ 0x00442fb1
00442fab  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00442faf  eb 0f                    JMP 0x00442fc0
00442fb1  8b 43 24                 MOV EAX,dword ptr [EBX + 0x24]
00442fb4  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
00442fb8  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00442fbc  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00442fc0  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
00442fc3  33 c0                    XOR EAX,EAX
00442fc5  85 c9                    TEST ECX,ECX
00442fc7  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00442fcb  7e 76                    JLE 0x00443043
00442fcd  8d 49 00                 LEA ECX,[ECX]
00442fd0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00442fd4  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
00442fd7  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00442fdb  3b 4a 08                 CMP ECX,dword ptr [EDX + 0x8]
00442fde  75 0b                    JNZ 0x00442feb
00442fe0  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00442fe4  c7 04 81 ff ff ff ff     MOV dword ptr [ECX + EAX*0x4],0xffffffff
00442feb  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00442fef  8b 8a 00 01 00 00        MOV ECX,dword ptr [EDX + 0x100]
00442ff5  85 c9                    TEST ECX,ECX
00442ff7  74 3e                    JZ 0x00443037
00442ff9  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00442ffd  85 c9                    TEST ECX,ECX
00442fff  74 08                    JZ 0x00443009
00443001  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00443004  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
00443007  eb 03                    JMP 0x0044300c
00443009  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044300c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00443010  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
00443013  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00443016  8b 04 d0                 MOV EAX,dword ptr [EAX + EDX*0x8]
00443019  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0044301c  51                       PUSH ECX
0044301d  50                       PUSH EAX
0044301e  52                       PUSH EDX
0044301f  8b c5                    MOV EAX,EBP
00443021  e8 ca 79 fd ff           CALL 0x0041a9f0
00443026  8b f8                    MOV EDI,EAX
00443028  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044302c  83 ef 02                 SUB EDI,0x2
0044302f  83 c4 0c                 ADD ESP,0xc
00443032  f7 df                    NEG EDI
00443034  1b ff                    SBB EDI,EDI
00443036  47                       INC EDI
00443037  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0044303a  40                       INC EAX
0044303b  3b c1                    CMP EAX,ECX
0044303d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00443041  7c 8d                    JL 0x00442fd0
00443043  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00443046  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
00443049  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0044304d  50                       PUSH EAX
0044304e  6a 00                    PUSH 0x0
00443050  51                       PUSH ECX
00443051  52                       PUSH EDX
00443052  8b c5                    MOV EAX,EBP
00443054  e8 d7 31 fd ff           CALL 0x00416230
00443059  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0044305c  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00443060  83 c4 10                 ADD ESP,0x10
00443063  42                       INC EDX
00443064  85 c0                    TEST EAX,EAX
00443066  89 55 44                 MOV dword ptr [EBP + 0x44],EDX
00443069  74 1e                    JZ 0x00443089
0044306b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044306f  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00443073  57                       PUSH EDI
00443074  6a ff                    PUSH -0x1
00443076  50                       PUSH EAX
00443077  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0044307b  50                       PUSH EAX
0044307c  53                       PUSH EBX
0044307d  51                       PUSH ECX
0044307e  56                       PUSH ESI
0044307f  52                       PUSH EDX
00443080  55                       PUSH EBP
00443081  e8 aa e6 fe ff           CALL 0x00431730
00443086  83 c4 24                 ADD ESP,0x24
00443089  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044308d  85 c0                    TEST EAX,EAX
0044308f  74 1e                    JZ 0x004430af
00443091  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00443095  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00443099  57                       PUSH EDI
0044309a  6a 01                    PUSH 0x1
0044309c  50                       PUSH EAX
0044309d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004430a1  50                       PUSH EAX
004430a2  53                       PUSH EBX
004430a3  51                       PUSH ECX
004430a4  56                       PUSH ESI
004430a5  52                       PUSH EDX
004430a6  55                       PUSH EBP
004430a7  e8 84 e6 fe ff           CALL 0x00431730
004430ac  83 c4 24                 ADD ESP,0x24
004430af  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004430b3  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004430b7  50                       PUSH EAX
004430b8  51                       PUSH ECX
004430b9  e8 72 50 fc ff           CALL 0x00408130
004430be  83 c4 08                 ADD ESP,0x8
004430c1  eb 1b                    JMP 0x004430de
004430c3  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004430c7  85 c0                    TEST EAX,EAX
004430c9  0f 84 47 01 00 00        JZ 0x00443216
004430cf  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004430d3  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
004430d6  84 c0                    TEST AL,AL
004430d8  0f 85 38 01 00 00        JNZ 0x00443216
004430de  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
004430e1  33 f6                    XOR ESI,ESI
004430e3  85 db                    TEST EBX,EBX
004430e5  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004430e9  0f 85 44 fe ff ff        JNZ 0x00442f33
004430ef  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
004430f3  8b c7                    MOV EAX,EDI
004430f5  e8 46 c7 fc ff           CALL 0x0040f840
004430fa  8b f8                    MOV EDI,EAX
004430fc  3b fe                    CMP EDI,ESI
004430fe  0f 84 12 01 00 00        JZ 0x00443216
00443104  8a 47 18                 MOV AL,byte ptr [EDI + 0x18]
00443107  84 c0                    TEST AL,AL
00443109  89 74 24 20              MOV dword ptr [ESP + 0x20],ESI
0044310d  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00443111  75 16                    JNZ 0x00443129
00443113  39 b5 a8 01 00 00        CMP dword ptr [EBP + 0x1a8],ESI
00443119  75 0e                    JNZ 0x00443129
0044311b  8a 85 58 01 00 00        MOV AL,byte ptr [EBP + 0x158]
00443121  84 c0                    TEST AL,AL
00443123  0f 84 e2 00 00 00        JZ 0x0044320b
00443129  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0044312d  8d 44 24 18              LEA EAX,[ESP + 0x18]
00443131  50                       PUSH EAX
00443132  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00443136  51                       PUSH ECX
00443137  57                       PUSH EDI
00443138  52                       PUSH EDX
00443139  55                       PUSH EBP
0044313a  e8 f1 89 fd ff           CALL 0x0041bb30
0044313f  83 c4 14                 ADD ESP,0x14
00443142  85 c0                    TEST EAX,EAX
00443144  74 1e                    JZ 0x00443164
00443146  39 74 24 24              CMP dword ptr [ESP + 0x24],ESI
0044314a  0f 84 c6 00 00 00        JZ 0x00443216
00443150  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00443154  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00443157  84 c9                    TEST CL,CL
00443159  0f 85 b7 00 00 00        JNZ 0x00443216
0044315f  e9 a7 00 00 00           JMP 0x0044320b
00443164  56                       PUSH ESI
00443165  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00443169  33 c9                    XOR ECX,ECX
0044316b  33 c0                    XOR EAX,EAX
0044316d  e8 6e 83 fd ff           CALL 0x0041b4e0
00443172  8b f0                    MOV ESI,EAX
00443174  83 c4 04                 ADD ESP,0x4
00443177  85 f6                    TEST ESI,ESI
00443179  74 7c                    JZ 0x004431f7
0044317b  8b 0f                    MOV ECX,dword ptr [EDI]
0044317d  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00443181  89 4e 14                 MOV dword ptr [ESI + 0x14],ECX
00443184  8b 17                    MOV EDX,dword ptr [EDI]
00443186  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00443189  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0044318c  8b c1                    MOV EAX,ECX
0044318e  66 ff 40 20              INC word ptr [EAX + 0x20]
00443192  8b 4d 44                 MOV ECX,dword ptr [EBP + 0x44]
00443195  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00443199  89 4e 20                 MOV dword ptr [ESI + 0x20],ECX
0044319c  8b 55 44                 MOV EDX,dword ptr [EBP + 0x44]
0044319f  42                       INC EDX
004431a0  85 c0                    TEST EAX,EAX
004431a2  89 55 44                 MOV dword ptr [EBP + 0x44],EDX
004431a5  74 1a                    JZ 0x004431c1
004431a7  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
004431ab  6a ff                    PUSH -0x1
004431ad  50                       PUSH EAX
004431ae  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
004431b2  52                       PUSH EDX
004431b3  57                       PUSH EDI
004431b4  53                       PUSH EBX
004431b5  50                       PUSH EAX
004431b6  56                       PUSH ESI
004431b7  8b c5                    MOV EAX,EBP
004431b9  e8 12 e6 ff ff           CALL 0x004417d0
004431be  83 c4 1c                 ADD ESP,0x1c
004431c1  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004431c5  85 c0                    TEST EAX,EAX
004431c7  74 1a                    JZ 0x004431e3
004431c9  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004431cd  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004431d1  6a 01                    PUSH 0x1
004431d3  50                       PUSH EAX
004431d4  51                       PUSH ECX
004431d5  57                       PUSH EDI
004431d6  53                       PUSH EBX
004431d7  52                       PUSH EDX
004431d8  56                       PUSH ESI
004431d9  8b c5                    MOV EAX,EBP
004431db  e8 f0 e5 ff ff           CALL 0x004417d0
004431e0  83 c4 1c                 ADD ESP,0x1c
004431e3  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004431e7  56                       PUSH ESI
004431e8  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
004431ef  e8 4c c0 fc ff           CALL 0x0040f240
004431f4  83 c4 04                 ADD ESP,0x4
004431f7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004431fb  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
004431ff  50                       PUSH EAX
00443200  51                       PUSH ECX
00443201  e8 2a 4f fc ff           CALL 0x00408130
00443206  83 c4 08                 ADD ESP,0x8
00443209  33 f6                    XOR ESI,ESI
0044320b  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
0044320e  3b fe                    CMP EDI,ESI
00443210  0f 85 ee fe ff ff        JNZ 0x00443104
00443216  5f                       POP EDI
00443217  5e                       POP ESI
00443218  5d                       POP EBP
00443219  5b                       POP EBX
0044321a  83 c4 20                 ADD ESP,0x20
0044321d  c3                       RET
