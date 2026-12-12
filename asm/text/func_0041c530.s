; FUN_0041c530 @ 0x0041c530, 487 bytes
0041c530  83 ec 1c                 SUB ESP,0x1c
0041c533  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041c537  53                       PUSH EBX
0041c538  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0041c53c  55                       PUSH EBP
0041c53d  8b 28                    MOV EBP,dword ptr [EAX]
0041c53f  56                       PUSH ESI
0041c540  8b 33                    MOV ESI,dword ptr [EBX]
0041c542  8d 04 76                 LEA EAX,[ESI + ESI*0x2]
0041c545  57                       PUSH EDI
0041c546  c1 e0 03                 SHL EAX,0x3
0041c549  8b d5                    MOV EDX,EBP
0041c54b  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
0041c54f  89 31                    MOV dword ptr [ECX],ESI
0041c551  e8 1a b6 ff ff           CALL 0x00417b70
0041c556  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0041c55a  8b f8                    MOV EDI,EAX
0041c55c  85 ff                    TEST EDI,EDI
0041c55e  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0041c562  89 3a                    MOV dword ptr [EDX],EDI
0041c564  0f 84 96 01 00 00        JZ 0x0041c700
0041c56a  85 f6                    TEST ESI,ESI
0041c56c  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0041c574  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0041c578  0f 8e 40 01 00 00        JLE 0x0041c6be
0041c57e  33 f6                    XOR ESI,ESI
0041c580  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0041c584  eb 0a                    JMP 0x0041c590
0041c586  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0041c58a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041c58e  8b ff                    MOV EDI,EDI
0041c590  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0041c593  8d 0c 30                 LEA ECX,[EAX + ESI*0x1]
0041c596  8b 01                    MOV EAX,dword ptr [ECX]
0041c598  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0041c59b  85 c9                    TEST ECX,ECX
0041c59d  74 0d                    JZ 0x0041c5ac
0041c59f  55                       PUSH EBP
0041c5a0  8b d9                    MOV EBX,ECX
0041c5a2  e8 c9 64 ff ff           CALL 0x00412a70
0041c5a7  83 c4 04                 ADD ESP,0x4
0041c5aa  eb 5e                    JMP 0x0041c60a
0041c5ac  80 38 76                 CMP byte ptr [EAX],0x76
0041c5af  75 08                    JNZ 0x0041c5b9
0041c5b1  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0041c5b4  80 38 76                 CMP byte ptr [EAX],0x76
0041c5b7  74 f8                    JZ 0x0041c5b1
0041c5b9  8a 10                    MOV DL,byte ptr [EAX]
0041c5bb  80 fa 98                 CMP DL,0x98
0041c5be  75 28                    JNZ 0x0041c5e8
0041c5c0  8b 48 28                 MOV ECX,dword ptr [EAX + 0x28]
0041c5c3  85 c9                    TEST ECX,ECX
0041c5c5  74 21                    JZ 0x0041c5e8
0041c5c7  0f bf 40 1c              MOVSX EAX,word ptr [EAX + 0x1c]
0041c5cb  85 c0                    TEST EAX,EAX
0041c5cd  7d 07                    JGE 0x0041c5d6
0041c5cf  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0041c5d2  85 c0                    TEST EAX,EAX
0041c5d4  7c 0b                    JL 0x0041c5e1
0041c5d6  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0041c5d9  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
0041c5dc  8b 04 d0                 MOV EAX,dword ptr [EAX + EDX*0x8]
0041c5df  eb 19                    JMP 0x0041c5fa
0041c5e1  b8 1c 6b 4b 00           MOV EAX,0x4b6b1c
0041c5e6  eb 12                    JMP 0x0041c5fa
0041c5e8  80 fa 1a                 CMP DL,0x1a
0041c5eb  75 06                    JNZ 0x0041c5f3
0041c5ed  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0041c5f0  51                       PUSH ECX
0041c5f1  eb 08                    JMP 0x0041c5fb
0041c5f3  8b 53 0c                 MOV EDX,dword ptr [EBX + 0xc]
0041c5f6  8b 44 32 08              MOV EAX,dword ptr [EDX + ESI*0x1 + 0x8]
0041c5fa  50                       PUSH EAX
0041c5fb  8b f5                    MOV ESI,EBP
0041c5fd  68 ac 23 4b 00           PUSH 0x4b23ac
0041c602  e8 19 c3 ff ff           CALL 0x00418920
0041c607  83 c4 08                 ADD ESP,0x8
0041c60a  8b f8                    MOV EDI,EAX
0041c60c  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0041c60f  84 c0                    TEST AL,AL
0041c611  0f 85 99 00 00 00        JNZ 0x0041c6b0
0041c617  8b cf                    MOV ECX,EDI
0041c619  e8 62 bd fe ff           CALL 0x00408380
0041c61e  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041c622  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041c626  33 db                    XOR EBX,EBX
0041c628  33 f6                    XOR ESI,ESI
0041c62a  85 c0                    TEST EAX,EAX
0041c62c  7e 53                    JLE 0x0041c681
0041c62e  8b ff                    MOV EDI,EDI
0041c630  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041c634  8d 0c 76                 LEA ECX,[ESI + ESI*0x2]
0041c637  8b 0c c8                 MOV ECX,dword ptr [EAX + ECX*0x8]
0041c63a  8b d7                    MOV EDX,EDI
0041c63c  e8 0f be fe ff           CALL 0x00408450
0041c641  85 c0                    TEST EAX,EAX
0041c643  75 33                    JNZ 0x0041c678
0041c645  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0041c649  43                       INC EBX
0041c64a  53                       PUSH EBX
0041c64b  57                       PUSH EDI
0041c64c  68 f4 24 4b 00           PUSH 0x4b24f4
0041c651  8b f5                    MOV ESI,EBP
0041c653  88 04 39                 MOV byte ptr [ECX + EDI*0x1],AL
0041c656  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0041c65a  e8 c1 c2 ff ff           CALL 0x00418920
0041c65f  57                       PUSH EDI
0041c660  55                       PUSH EBP
0041c661  8b d8                    MOV EBX,EAX
0041c663  e8 c8 ba fe ff           CALL 0x00408130
0041c668  83 c4 14                 ADD ESP,0x14
0041c66b  83 ce ff                 OR ESI,0xffffffff
0041c66e  85 db                    TEST EBX,EBX
0041c670  8b fb                    MOV EDI,EBX
0041c672  74 0d                    JZ 0x0041c681
0041c674  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0041c678  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041c67c  46                       INC ESI
0041c67d  3b f0                    CMP ESI,EAX
0041c67f  7c af                    JL 0x0041c630
0041c681  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041c685  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041c689  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041c68d  89 39                    MOV dword ptr [ECX],EDI
0041c68f  83 c1 18                 ADD ECX,0x18
0041c692  40                       INC EAX
0041c693  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
0041c697  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041c69b  83 c6 14                 ADD ESI,0x14
0041c69e  3b c1                    CMP EAX,ECX
0041c6a0  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0041c6a4  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0041c6a8  0f 8c d8 fe ff ff        JL 0x0041c586
0041c6ae  eb 0a                    JMP 0x0041c6ba
0041c6b0  57                       PUSH EDI
0041c6b1  55                       PUSH EBP
0041c6b2  e8 79 ba fe ff           CALL 0x00408130
0041c6b7  83 c4 08                 ADD ESP,0x8
0041c6ba  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041c6be  8a 45 1e                 MOV AL,byte ptr [EBP + 0x1e]
0041c6c1  84 c0                    TEST AL,AL
0041c6c3  74 48                    JZ 0x0041c70d
0041c6c5  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0041c6c9  85 db                    TEST EBX,EBX
0041c6cb  7e 15                    JLE 0x0041c6e2
0041c6cd  8b f7                    MOV ESI,EDI
0041c6cf  90                       NOP
0041c6d0  8b 16                    MOV EDX,dword ptr [ESI]
0041c6d2  52                       PUSH EDX
0041c6d3  55                       PUSH EBP
0041c6d4  e8 57 ba fe ff           CALL 0x00408130
0041c6d9  83 c4 08                 ADD ESP,0x8
0041c6dc  83 c6 18                 ADD ESI,0x18
0041c6df  4b                       DEC EBX
0041c6e0  75 ee                    JNZ 0x0041c6d0
0041c6e2  57                       PUSH EDI
0041c6e3  55                       PUSH EBP
0041c6e4  e8 47 ba fe ff           CALL 0x00408130
0041c6e9  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0041c6ed  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0041c6f1  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0041c6f7  83 c4 08                 ADD ESP,0x8
0041c6fa  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
0041c700  5f                       POP EDI
0041c701  5e                       POP ESI
0041c702  5d                       POP EBP
0041c703  b8 07 00 00 00           MOV EAX,0x7
0041c708  5b                       POP EBX
0041c709  83 c4 1c                 ADD ESP,0x1c
0041c70c  c3                       RET
0041c70d  5f                       POP EDI
0041c70e  5e                       POP ESI
0041c70f  5d                       POP EBP
0041c710  33 c0                    XOR EAX,EAX
0041c712  5b                       POP EBX
0041c713  83 c4 1c                 ADD ESP,0x1c
0041c716  c3                       RET
