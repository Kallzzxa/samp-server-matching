; FUN_0042c4d0 @ 0x0042c4d0, 1059 bytes
0042c4d0  83 ec 24                 SUB ESP,0x24
0042c4d3  53                       PUSH EBX
0042c4d4  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0042c4d8  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
0042c4db  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042c4de  57                       PUSH EDI
0042c4df  51                       PUSH ECX
0042c4e0  e8 6b b9 fd ff           CALL 0x00407e50
0042c4e5  8b 7b 18                 MOV EDI,dword ptr [EBX + 0x18]
0042c4e8  83 c4 04                 ADD ESP,0x4
0042c4eb  e8 d0 fd fd ff           CALL 0x0040c2c0
0042c4f0  8b 03                    MOV EAX,dword ptr [EBX]
0042c4f2  85 c0                    TEST EAX,EAX
0042c4f4  74 0c                    JZ 0x0042c502
0042c4f6  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
0042c4f9  52                       PUSH EDX
0042c4fa  e8 51 b9 fd ff           CALL 0x00407e50
0042c4ff  83 c4 04                 ADD ESP,0x4
0042c502  8b 7b 1c                 MOV EDI,dword ptr [EBX + 0x1c]
0042c505  8b c7                    MOV EAX,EDI
0042c507  e8 c4 0b fe ff           CALL 0x0040d0d0
0042c50c  85 c0                    TEST EAX,EAX
0042c50e  0f 85 ae 03 00 00        JNZ 0x0042c8c2
0042c514  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
0042c517  55                       PUSH EBP
0042c518  56                       PUSH ESI
0042c519  8b c2                    MOV EAX,EDX
0042c51b  e8 00 0b fe ff           CALL 0x0040d020
0042c520  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
0042c523  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042c527  8b c6                    MOV EAX,ESI
0042c529  e8 f2 0a fe ff           CALL 0x0040d020
0042c52e  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042c532  83 3b 00                 CMP dword ptr [EBX],0x0
0042c535  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
0042c53d  74 10                    JZ 0x0042c54f
0042c53f  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0042c542  80 78 22 02              CMP byte ptr [EAX + 0x22],0x2
0042c546  75 07                    JNZ 0x0042c54f
0042c548  bf 05 00 00 00           MOV EDI,0x5
0042c54d  eb 52                    JMP 0x0042c5a1
0042c54f  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0042c552  33 ff                    XOR EDI,EDI
0042c554  85 c0                    TEST EAX,EAX
0042c556  75 29                    JNZ 0x0042c581
0042c558  6a 02                    PUSH 0x2
0042c55a  56                       PUSH ESI
0042c55b  e8 20 b8 ff ff           CALL 0x00427d80
0042c560  8b f8                    MOV EDI,EAX
0042c562  83 c4 08                 ADD ESP,0x8
0042c565  85 ff                    TEST EDI,EDI
0042c567  75 38                    JNZ 0x0042c5a1
0042c569  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042c56c  8d 4b 08                 LEA ECX,[EBX + 0x8]
0042c56f  51                       PUSH ECX
0042c570  6a 01                    PUSH 0x1
0042c572  c7 43 0c 01 00 00 00     MOV dword ptr [EBX + 0xc],0x1
0042c579  e8 72 0a fe ff           CALL 0x0040cff0
0042c57e  83 c4 08                 ADD ESP,0x8
0042c581  8b 4b 18                 MOV ECX,dword ptr [EBX + 0x18]
0042c584  e8 e7 0a fe ff           CALL 0x0040d070
0042c589  85 c0                    TEST EAX,EAX
0042c58b  75 14                    JNZ 0x0042c5a1
0042c58d  50                       PUSH EAX
0042c58e  51                       PUSH ECX
0042c58f  e8 ec b7 ff ff           CALL 0x00427d80
0042c594  83 c4 08                 ADD ESP,0x8
0042c597  8b f8                    MOV EDI,EAX
0042c599  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
0042c5a1  8b 73 18                 MOV ESI,dword ptr [EBX + 0x18]
0042c5a4  8b c6                    MOV EAX,ESI
0042c5a6  e8 35 06 fe ff           CALL 0x0040cbe0
0042c5ab  8b 53 04                 MOV EDX,dword ptr [EBX + 0x4]
0042c5ae  8b e8                    MOV EBP,EAX
0042c5b0  8b c2                    MOV EAX,EDX
0042c5b2  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0042c5b6  e8 25 06 fe ff           CALL 0x0040cbe0
0042c5bb  85 ff                    TEST EDI,EDI
0042c5bd  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0042c5c1  75 1c                    JNZ 0x0042c5df
0042c5c3  8b c2                    MOV EAX,EDX
0042c5c5  e8 56 0a fe ff           CALL 0x0040d020
0042c5ca  e8 11 f4 fd ff           CALL 0x0040b9e0
0042c5cf  83 f8 05                 CMP EAX,0x5
0042c5d2  75 0b                    JNZ 0x0042c5df
0042c5d4  3b 6c 24 38              CMP EBP,dword ptr [ESP + 0x38]
0042c5d8  74 05                    JZ 0x0042c5df
0042c5da  bf 08 00 00 00           MOV EDI,0x8
0042c5df  8b c6                    MOV EAX,ESI
0042c5e1  e8 ba 04 fe ff           CALL 0x0040caa0
0042c5e6  8b e8                    MOV EBP,EAX
0042c5e8  89 6c 24 30              MOV dword ptr [ESP + 0x30],EBP
0042c5ec  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042c5f4  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0042c5f8  85 c0                    TEST EAX,EAX
0042c5fa  7c 06                    JL 0x0042c602
0042c5fc  39 44 24 10              CMP dword ptr [ESP + 0x10],EAX
0042c600  7d 76                    JGE 0x0042c678
0042c602  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
0042c605  3b f5                    CMP ESI,EBP
0042c607  77 6f                    JA 0x0042c678
0042c609  85 ff                    TEST EDI,EDI
0042c60b  0f 85 94 00 00 00        JNZ 0x0042c6a5
0042c611  8b 53 18                 MOV EDX,dword ptr [EBX + 0x18]
0042c614  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0042c617  0f b7 48 16              MOVZX ECX,word ptr [EAX + 0x16]
0042c61b  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042c620  99                       CDQ
0042c621  f7 f9                    IDIV ECX
0042c623  40                       INC EAX
0042c624  3b f0                    CMP ESI,EAX
0042c626  74 3b                    JZ 0x0042c663
0042c628  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042c62c  57                       PUSH EDI
0042c62d  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
0042c631  52                       PUSH EDX
0042c632  56                       PUSH ESI
0042c633  e8 b8 6e ff ff           CALL 0x004234f0
0042c638  8b f8                    MOV EDI,EAX
0042c63a  83 c4 0c                 ADD ESP,0xc
0042c63d  85 ff                    TEST EDI,EDI
0042c63f  75 22                    JNZ 0x0042c663
0042c641  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0042c645  8b c5                    MOV EAX,EBP
0042c647  e8 54 f3 fd ff           CALL 0x0040b9a0
0042c64c  50                       PUSH EAX
0042c64d  56                       PUSH ESI
0042c64e  53                       PUSH EBX
0042c64f  e8 1c 74 ff ff           CALL 0x00423a70
0042c654  55                       PUSH EBP
0042c655  8b f8                    MOV EDI,EAX
0042c657  e8 24 aa ff ff           CALL 0x00427080
0042c65c  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
0042c660  83 c4 10                 ADD ESP,0x10
0042c663  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0042c666  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042c66a  41                       INC ECX
0042c66b  40                       INC EAX
0042c66c  89 4b 10                 MOV dword ptr [EBX + 0x10],ECX
0042c66f  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042c673  e9 7c ff ff ff           JMP 0x0042c5f4
0042c678  85 ff                    TEST EDI,EDI
0042c67a  75 29                    JNZ 0x0042c6a5
0042c67c  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0042c67f  8b cd                    MOV ECX,EBP
0042c681  2b c8                    SUB ECX,EAX
0042c683  41                       INC ECX
0042c684  3b c5                    CMP EAX,EBP
0042c686  89 6b 24                 MOV dword ptr [EBX + 0x24],EBP
0042c689  89 4b 20                 MOV dword ptr [EBX + 0x20],ECX
0042c68c  77 20                    JA 0x0042c6ae
0042c68e  8b 43 28                 MOV EAX,dword ptr [EBX + 0x28]
0042c691  85 c0                    TEST EAX,EAX
0042c693  0f 85 fa 01 00 00        JNZ 0x0042c893
0042c699  8b d3                    MOV EDX,EBX
0042c69b  e8 90 0a fe ff           CALL 0x0040d130
0042c6a0  e9 ee 01 00 00           JMP 0x0042c893
0042c6a5  83 ff 65                 CMP EDI,0x65
0042c6a8  0f 85 e5 01 00 00        JNZ 0x0042c893
0042c6ae  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0042c6b1  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042c6b4  42                       INC EDX
0042c6b5  52                       PUSH EDX
0042c6b6  6a 01                    PUSH 0x1
0042c6b8  e8 63 73 ff ff           CALL 0x00423a20
0042c6bd  8b f8                    MOV EDI,EAX
0042c6bf  83 c4 08                 ADD ESP,0x8
0042c6c2  85 ff                    TEST EDI,EDI
0042c6c4  0f 85 c9 01 00 00        JNZ 0x0042c893
0042c6ca  8b 03                    MOV EAX,dword ptr [EBX]
0042c6cc  85 c0                    TEST EAX,EAX
0042c6ce  74 09                    JZ 0x0042c6d9
0042c6d0  57                       PUSH EDI
0042c6d1  e8 7a 43 ff ff           CALL 0x00420a50
0042c6d6  83 c4 04                 ADD ESP,0x4
0042c6d9  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0042c6dd  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0042c6e1  3b f7                    CMP ESI,EDI
0042c6e3  7d 2e                    JGE 0x0042c713
0042c6e5  8b c7                    MOV EAX,EDI
0042c6e7  99                       CDQ
0042c6e8  f7 fe                    IDIV ESI
0042c6ea  8b c8                    MOV ECX,EAX
0042c6ec  8d 44 29 ff              LEA EAX,[ECX + EBP*0x1 + -0x1]
0042c6f0  99                       CDQ
0042c6f1  f7 f9                    IDIV ECX
0042c6f3  8b c8                    MOV ECX,EAX
0042c6f5  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042c6f8  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0042c6fb  0f b7 7a 16              MOVZX EDI,word ptr [EDX + 0x16]
0042c6ff  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042c704  99                       CDQ
0042c705  f7 ff                    IDIV EDI
0042c707  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0042c70b  40                       INC EAX
0042c70c  3b c8                    CMP ECX,EAX
0042c70e  75 0d                    JNZ 0x0042c71d
0042c710  49                       DEC ECX
0042c711  eb 0a                    JMP 0x0042c71d
0042c713  8b c6                    MOV EAX,ESI
0042c715  99                       CDQ
0042c716  f7 ff                    IDIV EDI
0042c718  8b c8                    MOV ECX,EAX
0042c71a  0f af cd                 IMUL ECX,EBP
0042c71d  8b c1                    MOV EAX,ECX
0042c71f  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042c723  e8 e8 ef fd ff           CALL 0x0040b710
0042c728  3b f7                    CMP ESI,EDI
0042c72a  0f 8d 3c 01 00 00        JGE 0x0042c86c
0042c730  8b c6                    MOV EAX,ESI
0042c732  99                       CDQ
0042c733  8b c8                    MOV ECX,EAX
0042c735  8b f2                    MOV ESI,EDX
0042c737  56                       PUSH ESI
0042c738  8b c5                    MOV EAX,EBP
0042c73a  99                       CDQ
0042c73b  51                       PUSH ECX
0042c73c  52                       PUSH EDX
0042c73d  50                       PUSH EAX
0042c73e  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0042c742  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
0042c746  e8 35 47 07 00           CALL 0x004a0e80
0042c74b  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042c74f  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042c753  8b c1                    MOV EAX,ECX
0042c755  8b ea                    MOV EBP,EDX
0042c757  e8 44 2d fe ff           CALL 0x0040f4a0
0042c75c  8b f0                    MOV ESI,EAX
0042c75e  6a 01                    PUSH 0x1
0042c760  6a 00                    PUSH 0x0
0042c762  8b c1                    MOV EAX,ECX
0042c764  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
0042c768  e8 b3 a9 ff ff           CALL 0x00427120
0042c76d  8b f8                    MOV EDI,EAX
0042c76f  83 c4 08                 ADD ESP,0x8
0042c772  85 ff                    TEST EDI,EDI
0042c774  0f 85 19 01 00 00        JNZ 0x0042c893
0042c77a  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042c77e  55                       PUSH EBP
0042c77f  50                       PUSH EAX
0042c780  e8 6b 09 fe ff           CALL 0x0040d0f0
0042c785  8b f8                    MOV EDI,EAX
0042c787  83 c4 08                 ADD ESP,0x8
0042c78a  85 ff                    TEST EDI,EDI
0042c78c  0f 85 01 01 00 00        JNZ 0x0042c893
0042c792  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042c796  e8 75 f1 fd ff           CALL 0x0040b910
0042c79b  8b f8                    MOV EDI,EAX
0042c79d  85 ff                    TEST EDI,EDI
0042c79f  0f 85 ee 00 00 00        JNZ 0x0042c893
0042c7a5  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0042c7a9  8b 0d 04 a2 4c 00        MOV ECX,dword ptr [0x004ca204]
0042c7af  8d 04 11                 LEA EAX,[ECX + EDX*0x1]
0042c7b2  99                       CDQ
0042c7b3  3b d5                    CMP EDX,EBP
0042c7b5  7f 0e                    JG 0x0042c7c5
0042c7b7  7c 06                    JL 0x0042c7bf
0042c7b9  3b 44 24 28              CMP EAX,dword ptr [ESP + 0x28]
0042c7bd  73 06                    JNC 0x0042c7c5
0042c7bf  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
0042c7c3  eb 08                    JMP 0x0042c7cd
0042c7c5  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042c7c9  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
0042c7cd  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042c7d1  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042c7d5  8d 04 11                 LEA EAX,[ECX + EDX*0x1]
0042c7d8  99                       CDQ
0042c7d9  8b f0                    MOV ESI,EAX
0042c7db  8b ea                    MOV EBP,EDX
0042c7dd  8d 49 00                 LEA ECX,[ECX]
0042c7e0  3b 6c 24 2c              CMP EBP,dword ptr [ESP + 0x2c]
0042c7e4  0f 8f 92 00 00 00        JG 0x0042c87c
0042c7ea  7c 0a                    JL 0x0042c7f6
0042c7ec  3b 74 24 28              CMP ESI,dword ptr [ESP + 0x28]
0042c7f0  0f 83 86 00 00 00        JNC 0x0042c87c
0042c7f6  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042c7fa  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042c7fe  6a 00                    PUSH 0x0
0042c800  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
0042c804  50                       PUSH EAX
0042c805  51                       PUSH ECX
0042c806  52                       PUSH EDX
0042c807  55                       PUSH EBP
0042c808  56                       PUSH ESI
0042c809  c7 44 24 50 00 00 00 00  MOV dword ptr [ESP + 0x50],0x0
0042c811  e8 fa 44 07 00           CALL 0x004a0d10
0042c816  40                       INC EAX
0042c817  50                       PUSH EAX
0042c818  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042c81c  e8 cf 6c ff ff           CALL 0x004234f0
0042c821  8b f8                    MOV EDI,EAX
0042c823  83 c4 0c                 ADD ESP,0xc
0042c826  85 ff                    TEST EDI,EDI
0042c828  75 1f                    JNZ 0x0042c849
0042c82a  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0042c82e  e8 6d f1 fd ff           CALL 0x0040b9a0
0042c833  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042c837  55                       PUSH EBP
0042c838  56                       PUSH ESI
0042c839  51                       PUSH ECX
0042c83a  50                       PUSH EAX
0042c83b  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0042c83f  e8 ac b2 fd ff           CALL 0x00407af0
0042c844  83 c4 10                 ADD ESP,0x10
0042c847  8b f8                    MOV EDI,EAX
0042c849  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0042c84d  52                       PUSH EDX
0042c84e  e8 2d a8 ff ff           CALL 0x00427080
0042c853  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0042c857  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042c85b  83 c4 04                 ADD ESP,0x4
0042c85e  03 f2                    ADD ESI,EDX
0042c860  13 e9                    ADC EBP,ECX
0042c862  85 ff                    TEST EDI,EDI
0042c864  0f 84 76 ff ff ff        JZ 0x0042c7e0
0042c86a  eb 27                    JMP 0x0042c893
0042c86c  6a 00                    PUSH 0x0
0042c86e  6a 00                    PUSH 0x0
0042c870  8b c1                    MOV EAX,ECX
0042c872  e8 a9 a8 ff ff           CALL 0x00427120
0042c877  83 c4 08                 ADD ESP,0x8
0042c87a  8b f8                    MOV EDI,EAX
0042c87c  85 ff                    TEST EDI,EDI
0042c87e  75 13                    JNZ 0x0042c893
0042c880  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042c883  e8 48 b9 ff ff           CALL 0x004281d0
0042c888  8b f8                    MOV EDI,EAX
0042c88a  85 ff                    TEST EDI,EDI
0042c88c  75 05                    JNZ 0x0042c893
0042c88e  bf 65 00 00 00           MOV EDI,0x65
0042c893  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0042c897  85 c0                    TEST EAX,EAX
0042c899  5e                       POP ESI
0042c89a  5d                       POP EBP
0042c89b  74 15                    JZ 0x0042c8b2
0042c89d  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0042c8a0  6a 00                    PUSH 0x0
0042c8a2  e8 d9 e3 ff ff           CALL 0x0042ac80
0042c8a7  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0042c8aa  83 c4 04                 ADD ESP,0x4
0042c8ad  e8 1e b9 ff ff           CALL 0x004281d0
0042c8b2  81 ff 0a 0c 00 00        CMP EDI,0xc0a
0042c8b8  75 05                    JNZ 0x0042c8bf
0042c8ba  bf 07 00 00 00           MOV EDI,0x7
0042c8bf  89 7b 1c                 MOV dword ptr [EBX + 0x1c],EDI
0042c8c2  8b 03                    MOV EAX,dword ptr [EBX]
0042c8c4  85 c0                    TEST EAX,EAX
0042c8c6  74 0c                    JZ 0x0042c8d4
0042c8c8  8b 40 44                 MOV EAX,dword ptr [EAX + 0x44]
0042c8cb  50                       PUSH EAX
0042c8cc  e8 bf b5 fd ff           CALL 0x00407e90
0042c8d1  83 c4 04                 ADD ESP,0x4
0042c8d4  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0042c8d7  e8 64 fa fd ff           CALL 0x0040c340
0042c8dc  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0042c8df  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
0042c8e2  52                       PUSH EDX
0042c8e3  e8 a8 b5 fd ff           CALL 0x00407e90
0042c8e8  83 c4 04                 ADD ESP,0x4
0042c8eb  8b c7                    MOV EAX,EDI
0042c8ed  5f                       POP EDI
0042c8ee  5b                       POP EBX
0042c8ef  83 c4 24                 ADD ESP,0x24
0042c8f2  c3                       RET
