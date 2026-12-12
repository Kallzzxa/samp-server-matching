; FUN_0048b560 @ 0x0048b560, 425 bytes
0048b560  83 ec 10                 SUB ESP,0x10
0048b563  56                       PUSH ESI
0048b564  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0048b568  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0048b56b  83 f8 04                 CMP EAX,0x4
0048b56e  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0048b572  73 0e                    JNC 0x0048b582
0048b574  8b c6                    MOV EAX,ESI
0048b576  e8 e5 fb ff ff           CALL 0x0048b160
0048b57b  33 c0                    XOR EAX,EAX
0048b57d  5e                       POP ESI
0048b57e  83 c4 10                 ADD ESP,0x10
0048b581  c3                       RET
0048b582  8b 0e                    MOV ECX,dword ptr [ESI]
0048b584  0f b6 11                 MOVZX EDX,byte ptr [ECX]
0048b587  0f b6 41 01              MOVZX EAX,byte ptr [ECX + 0x1]
0048b58b  53                       PUSH EBX
0048b58c  55                       PUSH EBP
0048b58d  57                       PUSH EDI
0048b58e  8b 7c 96 60              MOV EDI,dword ptr [ESI + EDX*0x4 + 0x60]
0048b592  33 d2                    XOR EDX,EDX
0048b594  8a 71 02                 MOV DH,byte ptr [ECX + 0x2]
0048b597  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
0048b59b  0f b6 49 03              MOVZX ECX,byte ptr [ECX + 0x3]
0048b59f  8b 4c 8e 60              MOV ECX,dword ptr [ESI + ECX*0x4 + 0x60]
0048b5a3  33 c7                    XOR EAX,EDI
0048b5a5  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0048b5a8  8b e8                    MOV EBP,EAX
0048b5aa  33 c2                    XOR EAX,EDX
0048b5ac  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
0048b5af  c1 e1 05                 SHL ECX,0x5
0048b5b2  81 e5 ff 03 00 00        AND EBP,0x3ff
0048b5b8  33 c8                    XOR ECX,EAX
0048b5ba  23 ca                    AND ECX,EDX
0048b5bc  8b d8                    MOV EBX,EAX
0048b5be  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0048b5c1  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0048b5c5  8b d7                    MOV EDX,EDI
0048b5c7  2b 14 a8                 SUB EDX,dword ptr [EAX + EBP*0x4]
0048b5ca  81 e3 ff ff 00 00        AND EBX,0xffff
0048b5d0  8b ef                    MOV EBP,EDI
0048b5d2  2b ac 98 00 10 00 00     SUB EBP,dword ptr [EAX + EBX*0x4 + 0x1000]
0048b5d9  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0048b5dd  8b ac 88 00 10 04 00     MOV EBP,dword ptr [EAX + ECX*0x4 + 0x41000]
0048b5e4  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0048b5e8  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0048b5ec  89 3c a8                 MOV dword ptr [EAX + EBP*0x4],EDI
0048b5ef  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0048b5f3  89 bc 98 00 10 00 00     MOV dword ptr [EAX + EBX*0x4 + 0x1000],EDI
0048b5fa  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048b5fe  89 bc 88 00 10 04 00     MOV dword ptr [EAX + ECX*0x4 + 0x41000],EDI
0048b605  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0048b608  33 c0                    XOR EAX,EAX
0048b60a  33 ff                    XOR EDI,EDI
0048b60c  3b d1                    CMP EDX,ECX
0048b60e  73 1a                    JNC 0x0048b62a
0048b610  8b cb                    MOV ECX,EBX
0048b612  2b ca                    SUB ECX,EDX
0048b614  8a 09                    MOV CL,byte ptr [ECX]
0048b616  3a 0b                    CMP CL,byte ptr [EBX]
0048b618  75 10                    JNZ 0x0048b62a
0048b61a  b8 02 00 00 00           MOV EAX,0x2
0048b61f  8d 4a ff                 LEA ECX,[EDX + -0x1]
0048b622  89 45 00                 MOV dword ptr [EBP],EAX
0048b625  89 4d 04                 MOV dword ptr [EBP + 0x4],ECX
0048b628  8b f8                    MOV EDI,EAX
0048b62a  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0048b62e  3b d1                    CMP EDX,ECX
0048b630  74 24                    JZ 0x0048b656
0048b632  3b 4e 18                 CMP ECX,dword ptr [ESI + 0x18]
0048b635  73 1f                    JNC 0x0048b656
0048b637  2b d9                    SUB EBX,ECX
0048b639  8a 0b                    MOV CL,byte ptr [EBX]
0048b63b  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048b63f  3a 0b                    CMP CL,byte ptr [EBX]
0048b641  75 13                    JNZ 0x0048b656
0048b643  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048b647  8d 4a ff                 LEA ECX,[EDX + -0x1]
0048b64a  89 4c bd 04              MOV dword ptr [EBP + EDI*0x4 + 0x4],ECX
0048b64e  b8 03 00 00 00           MOV EAX,0x3
0048b653  83 c7 02                 ADD EDI,0x2
0048b656  85 ff                    TEST EDI,EDI
0048b658  74 43                    JZ 0x0048b69d
0048b65a  f7 da                    NEG EDX
0048b65c  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048b660  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048b664  03 c3                    ADD EAX,EBX
0048b666  8d 0c 13                 LEA ECX,[EBX + EDX*0x1]
0048b669  3b c1                    CMP EAX,ECX
0048b66b  74 17                    JZ 0x0048b684
0048b66d  8d 49 00                 LEA ECX,[ECX]
0048b670  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0048b674  8a 1c 18                 MOV BL,byte ptr [EAX + EBX*0x1]
0048b677  3a 18                    CMP BL,byte ptr [EAX]
0048b679  75 05                    JNZ 0x0048b680
0048b67b  40                       INC EAX
0048b67c  3b c1                    CMP EAX,ECX
0048b67e  75 f0                    JNZ 0x0048b670
0048b680  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0048b684  2b c3                    SUB EAX,EBX
0048b686  3b c2                    CMP EAX,EDX
0048b688  89 44 bd f8              MOV dword ptr [EBP + EDI*0x4 + -0x8],EAX
0048b68c  75 13                    JNZ 0x0048b6a1
0048b68e  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048b691  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0048b694  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048b698  89 0c 90                 MOV dword ptr [EAX + EDX*0x4],ECX
0048b69b  eb 3f                    JMP 0x0048b6dc
0048b69d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0048b6a1  83 f8 03                 CMP EAX,0x3
0048b6a4  73 05                    JNC 0x0048b6ab
0048b6a6  b8 03 00 00 00           MOV EAX,0x3
0048b6ab  8d 4c bd 00              LEA ECX,[EBP + EDI*0x4]
0048b6af  51                       PUSH ECX
0048b6b0  8b 4e 30                 MOV ECX,dword ptr [ESI + 0x30]
0048b6b3  51                       PUSH ECX
0048b6b4  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
0048b6b7  51                       PUSH ECX
0048b6b8  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0048b6bb  51                       PUSH ECX
0048b6bc  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
0048b6bf  51                       PUSH ECX
0048b6c0  8b 0e                    MOV ECX,dword ptr [ESI]
0048b6c2  51                       PUSH ECX
0048b6c3  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0048b6c6  51                       PUSH ECX
0048b6c7  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0048b6cb  51                       PUSH ECX
0048b6cc  52                       PUSH EDX
0048b6cd  e8 ee f6 ff ff           CALL 0x0048adc0
0048b6d2  8b f8                    MOV EDI,EAX
0048b6d4  2b fd                    SUB EDI,EBP
0048b6d6  83 c4 24                 ADD ESP,0x24
0048b6d9  c1 ff 02                 SAR EDI,0x2
0048b6dc  8b 6e 14                 MOV EBP,dword ptr [ESI + 0x14]
0048b6df  8b 1e                    MOV EBX,dword ptr [ESI]
0048b6e1  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048b6e4  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0048b6e7  45                       INC EBP
0048b6e8  43                       INC EBX
0048b6e9  42                       INC EDX
0048b6ea  8b c2                    MOV EAX,EDX
0048b6ec  3b c1                    CMP EAX,ECX
0048b6ee  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048b6f1  89 6e 14                 MOV dword ptr [ESI + 0x14],EBP
0048b6f4  89 1e                    MOV dword ptr [ESI],EBX
0048b6f6  75 07                    JNZ 0x0048b6ff
0048b6f8  8b c6                    MOV EAX,ESI
0048b6fa  e8 71 f6 ff ff           CALL 0x0048ad70
0048b6ff  8b c7                    MOV EAX,EDI
0048b701  5f                       POP EDI
0048b702  5d                       POP EBP
0048b703  5b                       POP EBX
0048b704  5e                       POP ESI
0048b705  83 c4 10                 ADD ESP,0x10
0048b708  c3                       RET
