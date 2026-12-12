; FUN_00482190 @ 0x00482190, 317 bytes
00482190  55                       PUSH EBP
00482191  8b ec                    MOV EBP,ESP
00482193  81 ec 0c 01 00 00        SUB ESP,0x10c
00482199  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0048219c  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0048219f  53                       PUSH EBX
004821a0  56                       PUSH ESI
004821a1  57                       PUSH EDI
004821a2  8d 45 0c                 LEA EAX,[EBP + 0xc]
004821a5  50                       PUSH EAX
004821a6  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004821a9  52                       PUSH EDX
004821aa  50                       PUSH EAX
004821ab  c7 45 fc 00 00 00 00     MOV dword ptr [EBP + -0x4],0x0
004821b2  e8 49 0f f8 ff           CALL 0x00403100
004821b7  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004821ba  8d 4d f8                 LEA ECX,[EBP + -0x8]
004821bd  51                       PUSH ECX
004821be  52                       PUSH EDX
004821bf  e8 0c 10 f8 ff           CALL 0x004031d0
004821c4  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004821c7  83 c4 14                 ADD ESP,0x14
004821ca  85 c0                    TEST EAX,EAX
004821cc  0f 8e cc 00 00 00        JLE 0x0048229e
004821d2  8d 70 01                 LEA ESI,[EAX + 0x1]
004821d5  8b c6                    MOV EAX,ESI
004821d7  83 c0 03                 ADD EAX,0x3
004821da  83 e0 fc                 AND EAX,0xfffffffc
004821dd  e8 8e d3 01 00           CALL 0x0049f570
004821e2  8b fc                    MOV EDI,ESP
004821e4  85 ff                    TEST EDI,EDI
004821e6  0f 84 b2 00 00 00        JZ 0x0048229e
004821ec  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004821ef  56                       PUSH ESI
004821f0  6a 00                    PUSH 0x0
004821f2  50                       PUSH EAX
004821f3  57                       PUSH EDI
004821f4  e8 57 11 f8 ff           CALL 0x00403350
004821f9  83 c4 10                 ADD ESP,0x10
004821fc  81 ff 04 64 4b 00        CMP EDI,0x4b6404
00482202  0f 84 96 00 00 00        JZ 0x0048229e
00482208  8a 07                    MOV AL,byte ptr [EDI]
0048220a  3c 5c                    CMP AL,0x5c
0048220c  0f 84 8c 00 00 00        JZ 0x0048229e
00482212  3c 2f                    CMP AL,0x2f
00482214  0f 84 84 00 00 00        JZ 0x0048229e
0048221a  8a 57 01                 MOV DL,byte ptr [EDI + 0x1]
0048221d  84 d2                    TEST DL,DL
0048221f  8d 4f 01                 LEA ECX,[EDI + 0x1]
00482222  74 13                    JZ 0x00482237
00482224  b2 2e                    MOV DL,0x2e
00482226  38 51 ff                 CMP byte ptr [ECX + -0x1],DL
00482229  75 04                    JNZ 0x0048222f
0048222b  38 11                    CMP byte ptr [ECX],DL
0048222d  74 6f                    JZ 0x0048229e
0048222f  8a 59 01                 MOV BL,byte ptr [ECX + 0x1]
00482232  41                       INC ECX
00482233  84 db                    TEST BL,BL
00482235  75 ef                    JNZ 0x00482226
00482237  84 c0                    TEST AL,AL
00482239  74 11                    JZ 0x0048224c
0048223b  8b cf                    MOV ECX,EDI
0048223d  8d 49 00                 LEA ECX,[ECX]
00482240  3c 3a                    CMP AL,0x3a
00482242  74 5a                    JZ 0x0048229e
00482244  8a 41 01                 MOV AL,byte ptr [ECX + 0x1]
00482247  41                       INC ECX
00482248  84 c0                    TEST AL,AL
0048224a  75 f4                    JNZ 0x00482240
0048224c  57                       PUSH EDI
0048224d  8d 8d f4 fe ff ff        LEA ECX,[EBP + 0xfffffef4]
00482253  68 0c ed 4b 00           PUSH 0x4bed0c
00482258  51                       PUSH ECX
00482259  e8 b2 d4 01 00           CALL 0x0049f710
0048225e  8d 55 fc                 LEA EDX,[EBP + -0x4]
00482261  52                       PUSH EDX
00482262  8d 85 f4 fe ff ff        LEA EAX,[EBP + 0xfffffef4]
00482268  50                       PUSH EAX
00482269  e8 a2 86 fb ff           CALL 0x0043a910
0048226e  83 c4 14                 ADD ESP,0x14
00482271  85 c0                    TEST EAX,EAX
00482273  74 38                    JZ 0x004822ad
00482275  a1 64 c4 4f 00           MOV EAX,[0x004fc464]
0048227a  85 c0                    TEST EAX,EAX
0048227c  74 14                    JZ 0x00482292
0048227e  8d 8d f4 fe ff ff        LEA ECX,[EBP + 0xfffffef4]
00482284  51                       PUSH ECX
00482285  68 e4 ec 4b 00           PUSH 0x4bece4
0048228a  e8 11 fd 00 00           CALL 0x00491fa0
0048228f  83 c4 08                 ADD ESP,0x8
00482292  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
00482295  52                       PUSH EDX
00482296  e8 45 12 fb ff           CALL 0x004334e0
0048229b  83 c4 04                 ADD ESP,0x4
0048229e  33 c0                    XOR EAX,EAX
004822a0  8d a5 e8 fe ff ff        LEA ESP,[EBP + 0xfffffee8]
004822a6  5f                       POP EDI
004822a7  5e                       POP ESI
004822a8  5b                       POP EBX
004822a9  8b e5                    MOV ESP,EBP
004822ab  5d                       POP EBP
004822ac  c3                       RET
004822ad  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004822b0  50                       PUSH EAX
004822b1  b9 0c c4 4f 00           MOV ECX,0x4fc40c
004822b6  e8 45 fe ff ff           CALL 0x00482100
004822bb  85 c0                    TEST EAX,EAX
004822bd  7c df                    JL 0x0048229e
004822bf  40                       INC EAX
004822c0  8d a5 e8 fe ff ff        LEA ESP,[EBP + 0xfffffee8]
004822c6  5f                       POP EDI
004822c7  5e                       POP ESI
004822c8  5b                       POP EBX
004822c9  8b e5                    MOV ESP,EBP
004822cb  5d                       POP EBP
004822cc  c3                       RET
