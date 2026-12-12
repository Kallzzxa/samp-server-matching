; FUN_0041f370 @ 0x0041f370, 446 bytes
0041f370  83 ec 18                 SUB ESP,0x18
0041f373  53                       PUSH EBX
0041f374  55                       PUSH EBP
0041f375  56                       PUSH ESI
0041f376  8b f0                    MOV ESI,EAX
0041f378  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
0041f37b  0f b7 52 18              MOVZX EDX,word ptr [EDX + 0x18]
0041f37f  0f b6 4e 05              MOVZX ECX,byte ptr [ESI + 0x5]
0041f383  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0041f386  0f b7 5e 0c              MOVZX EBX,word ptr [ESI + 0xc]
0041f38a  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0041f38e  8d 54 08 07              LEA EDX,[EAX + ECX*0x1 + 0x7]
0041f392  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0041f396  57                       PUSH EDI
0041f397  0f b6 3a                 MOVZX EDI,byte ptr [EDX]
0041f39a  0f b7 56 10              MOVZX EDX,word ptr [ESI + 0x10]
0041f39e  8d 14 53                 LEA EDX,[EBX + EDX*0x2]
0041f3a1  33 db                    XOR EBX,EBX
0041f3a3  8a 7c 08 05              MOV BH,byte ptr [EAX + ECX*0x1 + 0x5]
0041f3a7  8d 6c 08 05              LEA EBP,[EAX + ECX*0x1 + 0x5]
0041f3ab  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0041f3af  8d 54 08 06              LEA EDX,[EAX + ECX*0x1 + 0x6]
0041f3b3  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0041f3b7  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
0041f3bb  8a 1a                    MOV BL,byte ptr [EDX]
0041f3bd  8b d3                    MOV EDX,EBX
0041f3bf  39 54 24 10              CMP dword ptr [ESP + 0x10],EDX
0041f3c3  7e 15                    JLE 0x0041f3da
0041f3c5  68 27 af 00 00           PUSH 0xaf27
0041f3ca  e8 c1 e3 ff ff           CALL 0x0041d790
0041f3cf  83 c4 04                 ADD ESP,0x4
0041f3d2  5f                       POP EDI
0041f3d3  5e                       POP ESI
0041f3d4  5d                       POP EBP
0041f3d5  5b                       POP EBX
0041f3d6  83 c4 18                 ADD ESP,0x18
0041f3d9  c3                       RET
0041f3da  83 ff 3c                 CMP EDI,0x3c
0041f3dd  7c 60                    JL 0x0041f43f
0041f3df  56                       PUSH ESI
0041f3e0  e8 db fd ff ff           CALL 0x0041f1c0
0041f3e5  83 c4 04                 ADD ESP,0x4
0041f3e8  85 c0                    TEST EAX,EAX
0041f3ea  75 4b                    JNZ 0x0041f437
0041f3ec  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041f3f0  33 d2                    XOR EDX,EDX
0041f3f2  8a 75 00                 MOV DH,byte ptr [EBP]
0041f3f5  8a 10                    MOV DL,byte ptr [EAX]
0041f3f7  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0041f3fb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041f3ff  8d 4c 38 02              LEA ECX,[EAX + EDI*0x1 + 0x2]
0041f403  3b ca                    CMP ECX,EDX
0041f405  7e 18                    JLE 0x0041f41f
0041f407  56                       PUSH ESI
0041f408  e8 b3 fd ff ff           CALL 0x0041f1c0
0041f40d  83 c4 04                 ADD ESP,0x4
0041f410  85 c0                    TEST EAX,EAX
0041f412  75 23                    JNZ 0x0041f437
0041f414  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041f418  33 d2                    XOR EDX,EDX
0041f41a  8a 75 00                 MOV DH,byte ptr [EBP]
0041f41d  8a 10                    MOV DL,byte ptr [EAX]
0041f41f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041f423  2b d7                    SUB EDX,EDI
0041f425  8b ca                    MOV ECX,EDX
0041f427  c1 f9 08                 SAR ECX,0x8
0041f42a  88 4d 00                 MOV byte ptr [EBP],CL
0041f42d  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041f431  88 10                    MOV byte ptr [EAX],DL
0041f433  89 11                    MOV dword ptr [ECX],EDX
0041f435  33 c0                    XOR EAX,EAX
0041f437  5f                       POP EDI
0041f438  5e                       POP ESI
0041f439  5d                       POP EBP
0041f43a  5b                       POP EBX
0041f43b  83 c4 18                 ADD ESP,0x18
0041f43e  c3                       RET
0041f43f  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0041f443  83 c7 02                 ADD EDI,0x2
0041f446  3b fa                    CMP EDI,EDX
0041f448  7f ad                    JG 0x0041f3f7
0041f44a  8d 79 01                 LEA EDI,[ECX + 0x1]
0041f44d  0f b6 4c 07 01           MOVZX ECX,byte ptr [EDI + EAX*0x1 + 0x1]
0041f452  8a 2c 07                 MOV CH,byte ptr [EDI + EAX*0x1]
0041f455  85 c9                    TEST ECX,ECX
0041f457  7e 9e                    JLE 0x0041f3f7
0041f459  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0041f460  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0041f464  83 c3 fc                 ADD EBX,-0x4
0041f467  3b cb                    CMP ECX,EBX
0041f469  0f 8f aa 00 00 00        JG 0x0041f519
0041f46f  8d 5f 04                 LEA EBX,[EDI + 0x4]
0041f472  3b cb                    CMP ECX,EBX
0041f474  0f 8c 9f 00 00 00        JL 0x0041f519
0041f47a  33 db                    XOR EBX,EBX
0041f47c  8a 7c 01 02              MOV BH,byte ptr [ECX + EAX*0x1 + 0x2]
0041f480  8a 5c 01 03              MOV BL,byte ptr [ECX + EAX*0x1 + 0x3]
0041f484  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0041f488  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0041f48c  39 5c 24 18              CMP dword ptr [ESP + 0x18],EBX
0041f490  7d 16                    JGE 0x0041f4a8
0041f492  33 db                    XOR EBX,EBX
0041f494  8a 3c 01                 MOV BH,byte ptr [ECX + EAX*0x1]
0041f497  8b f9                    MOV EDI,ECX
0041f499  8a 5c 01 01              MOV BL,byte ptr [ECX + EAX*0x1 + 0x1]
0041f49d  8b cb                    MOV ECX,EBX
0041f49f  85 c9                    TEST ECX,ECX
0041f4a1  7f bd                    JG 0x0041f460
0041f4a3  e9 4f ff ff ff           JMP 0x0041f3f7
0041f4a8  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
0041f4ac  8b d6                    MOV EDX,ESI
0041f4ae  2b d3                    SUB EDX,EBX
0041f4b0  83 fa 04                 CMP EDX,0x4
0041f4b3  7d 26                    JGE 0x0041f4db
0041f4b5  66 8b 34 01              MOV SI,word ptr [ECX + EAX*0x1]
0041f4b9  66 89 34 07              MOV word ptr [EDI + EAX*0x1],SI
0041f4bd  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
0041f4c1  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0041f4c5  02 c2                    ADD AL,DL
0041f4c7  5f                       POP EDI
0041f4c8  88 06                    MOV byte ptr [ESI],AL
0041f4ca  03 d1                    ADD EDX,ECX
0041f4cc  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041f4d0  5e                       POP ESI
0041f4d1  5d                       POP EBP
0041f4d2  89 11                    MOV dword ptr [ECX],EDX
0041f4d4  33 c0                    XOR EAX,EAX
0041f4d6  5b                       POP EBX
0041f4d7  83 c4 18                 ADD ESP,0x18
0041f4da  c3                       RET
0041f4db  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0041f4df  03 f1                    ADD ESI,ECX
0041f4e1  3b f7                    CMP ESI,EDI
0041f4e3  7e 15                    JLE 0x0041f4fa
0041f4e5  68 47 af 00 00           PUSH 0xaf47
0041f4ea  e8 a1 e2 ff ff           CALL 0x0041d790
0041f4ef  83 c4 04                 ADD ESP,0x4
0041f4f2  5f                       POP EDI
0041f4f3  5e                       POP ESI
0041f4f4  5d                       POP EBP
0041f4f5  5b                       POP EBX
0041f4f6  83 c4 18                 ADD ESP,0x18
0041f4f9  c3                       RET
0041f4fa  8b da                    MOV EBX,EDX
0041f4fc  5f                       POP EDI
0041f4fd  c1 fb 08                 SAR EBX,0x8
0041f500  88 54 01 03              MOV byte ptr [ECX + EAX*0x1 + 0x3],DL
0041f504  88 5c 01 02              MOV byte ptr [ECX + EAX*0x1 + 0x2],BL
0041f508  03 d1                    ADD EDX,ECX
0041f50a  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0041f50e  5e                       POP ESI
0041f50f  5d                       POP EBP
0041f510  89 11                    MOV dword ptr [ECX],EDX
0041f512  33 c0                    XOR EAX,EAX
0041f514  5b                       POP EBX
0041f515  83 c4 18                 ADD ESP,0x18
0041f518  c3                       RET
0041f519  68 3a af 00 00           PUSH 0xaf3a
0041f51e  e8 6d e2 ff ff           CALL 0x0041d790
0041f523  83 c4 04                 ADD ESP,0x4
0041f526  5f                       POP EDI
0041f527  5e                       POP ESI
0041f528  5d                       POP EBP
0041f529  5b                       POP EBX
0041f52a  83 c4 18                 ADD ESP,0x18
0041f52d  c3                       RET
