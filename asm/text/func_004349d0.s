; FUN_004349d0 @ 0x004349d0, 786 bytes
004349d0  83 ec 30                 SUB ESP,0x30
004349d3  53                       PUSH EBX
004349d4  8b d8                    MOV EBX,EAX
004349d6  8b 43 44                 MOV EAX,dword ptr [EBX + 0x44]
004349d9  55                       PUSH EBP
004349da  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
004349de  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004349e2  40                       INC EAX
004349e3  56                       PUSH ESI
004349e4  89 43 44                 MOV dword ptr [EBX + 0x44],EAX
004349e7  33 c0                    XOR EAX,EAX
004349e9  57                       PUSH EDI
004349ea  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
004349ee  85 ff                    TEST EDI,EDI
004349f0  0f 94 c0                 SETZ AL
004349f3  f6 45 03 08              TEST byte ptr [EBP + 0x3],0x8
004349f7  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
004349ff  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00434a03  74 05                    JZ 0x00434a0a
00434a05  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
00434a08  eb 02                    JMP 0x00434a0c
00434a0a  33 f6                    XOR ESI,ESI
00434a0c  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
00434a0f  85 c0                    TEST EAX,EAX
00434a11  0f 85 4a 02 00 00        JNZ 0x00434c61
00434a17  8b c6                    MOV EAX,ESI
00434a19  e8 a2 9e fd ff           CALL 0x0040e8c0
00434a1e  85 c0                    TEST EAX,EAX
00434a20  0f 84 3b 02 00 00        JZ 0x00434c61
00434a26  8b 16                    MOV EDX,dword ptr [ESI]
00434a28  8b 0b                    MOV ECX,dword ptr [EBX]
00434a2a  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00434a2d  8b 00                    MOV EAX,dword ptr [EAX]
00434a2f  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00434a33  0f bf 48 1c              MOVSX ECX,word ptr [EAX + 0x1c]
00434a37  8b fb                    MOV EDI,EBX
00434a39  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00434a3d  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00434a41  e8 da 7c fe ff           CALL 0x0041c720
00434a46  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00434a49  8b 7a 14                 MOV EDI,dword ptr [EDX + 0x14]
00434a4c  8b 77 44                 MOV ESI,dword ptr [EDI + 0x44]
00434a4f  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00434a53  8b e8                    MOV EBP,EAX
00434a55  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
00434a59  e8 d2 b1 fd ff           CALL 0x0040fc30
00434a5e  8b f0                    MOV ESI,EAX
00434a60  8b c3                    MOV EAX,EBX
00434a62  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
00434a66  e8 c5 82 ff ff           CALL 0x0042cd30
00434a6b  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00434a6e  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
00434a71  50                       PUSH EAX
00434a72  6a 00                    PUSH 0x0
00434a74  51                       PUSH ECX
00434a75  56                       PUSH ESI
00434a76  8b c3                    MOV EAX,EBX
00434a78  e8 b3 17 fe ff           CALL 0x00416230
00434a7d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00434a81  83 c4 10                 ADD ESP,0x10
00434a84  85 c0                    TEST EAX,EAX
00434a86  7d 68                    JGE 0x00434af0
00434a88  8b 43 48                 MOV EAX,dword ptr [EBX + 0x48]
00434a8b  40                       INC EAX
00434a8c  55                       PUSH EBP
00434a8d  b9 1a 00 00 00           MOV ECX,0x1a
00434a92  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00434a95  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00434a99  e8 b2 03 fe ff           CALL 0x00414e50
00434a9e  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00434aa2  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00434aa6  55                       PUSH EBP
00434aa7  b9 01 00 00 00           MOV ECX,0x1
00434aac  ba 07 00 00 00           MOV EDX,0x7
00434ab1  e8 ba 03 fe ff           CALL 0x00414e70
00434ab6  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00434aba  6a 26                    PUSH 0x26
00434abc  56                       PUSH ESI
00434abd  52                       PUSH EDX
00434abe  8b f7                    MOV ESI,EDI
00434ac0  8b c3                    MOV EAX,EBX
00434ac2  e8 f9 ca fe ff           CALL 0x004215c0
00434ac7  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00434acb  50                       PUSH EAX
00434acc  8b cd                    MOV ECX,EBP
00434ace  be 01 00 00 00           MOV ESI,0x1
00434ad3  e8 a8 8b fd ff           CALL 0x0040d680
00434ad8  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00434adc  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00434ae0  83 c4 18                 ADD ESP,0x18
00434ae3  5f                       POP EDI
00434ae4  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
00434ae7  8b c6                    MOV EAX,ESI
00434ae9  5e                       POP ESI
00434aea  5d                       POP EBP
00434aeb  5b                       POP EBX
00434aec  83 c4 30                 ADD ESP,0x30
00434aef  c3                       RET
00434af0  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00434af4  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00434af8  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00434afb  8b fb                    MOV EDI,EBX
00434afd  e8 8e b6 ff ff           CALL 0x00430190
00434b02  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
00434b06  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00434b0a  e8 31 0d fe ff           CALL 0x00415840
00434b0f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00434b13  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00434b17  8b 72 10                 MOV ESI,dword ptr [EDX + 0x10]
00434b1a  8d 0c 7f                 LEA ECX,[EDI + EDI*0x2]
00434b1d  c1 e1 03                 SHL ECX,0x3
00434b20  38 44 0e 16              CMP byte ptr [ESI + ECX*0x1 + 0x16],AL
00434b24  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00434b28  74 0c                    JZ 0x00434b36
00434b2a  3c 62                    CMP AL,0x62
00434b2c  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00434b34  75 08                    JNZ 0x00434b3e
00434b36  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00434b3e  8b 72 14                 MOV ESI,dword ptr [EDX + 0x14]
00434b41  85 f6                    TEST ESI,ESI
00434b43  0f 84 10 01 00 00        JZ 0x00434c59
00434b49  eb 05                    JMP 0x00434b50
00434b4b  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00434b4f  90                       NOP
00434b50  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00434b54  85 c0                    TEST EAX,EAX
00434b56  0f 85 6d 01 00 00        JNZ 0x00434cc9
00434b5c  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00434b60  85 c0                    TEST EAX,EAX
00434b62  0f 84 f1 00 00 00        JZ 0x00434c59
00434b68  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00434b6b  39 3a                    CMP dword ptr [EDX],EDI
00434b6d  0f 85 d3 00 00 00        JNZ 0x00434c46
00434b73  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00434b77  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00434b7a  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
00434b7d  0f b6 52 49              MOVZX EDX,byte ptr [EDX + 0x49]
00434b81  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
00434b84  8b 00                    MOV EAX,dword ptr [EAX]
00434b86  52                       PUSH EDX
00434b87  33 d2                    XOR EDX,EDX
00434b89  e8 52 6b fe ff           CALL 0x0041b6e0
00434b8e  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00434b92  83 c4 04                 ADD ESP,0x4
00434b95  3b c1                    CMP EAX,ECX
00434b97  0f 85 a9 00 00 00        JNZ 0x00434c46
00434b9d  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00434ba1  85 c0                    TEST EAX,EAX
00434ba3  74 15                    JZ 0x00434bba
00434ba5  83 7e 04 01              CMP dword ptr [ESI + 0x4],0x1
00434ba9  0f 85 97 00 00 00        JNZ 0x00434c46
00434baf  8a 46 18                 MOV AL,byte ptr [ESI + 0x18]
00434bb2  84 c0                    TEST AL,AL
00434bb4  0f 84 8c 00 00 00        JZ 0x00434c46
00434bba  8b 4b 48                 MOV ECX,dword ptr [EBX + 0x48]
00434bbd  41                       INC ECX
00434bbe  56                       PUSH ESI
00434bbf  53                       PUSH EBX
00434bc0  89 4b 48                 MOV dword ptr [EBX + 0x48],ECX
00434bc3  8b f9                    MOV EDI,ECX
00434bc5  e8 96 bd ff ff           CALL 0x00430960
00434bca  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00434bce  55                       PUSH EBP
00434bcf  8b c7                    MOV EAX,EDI
00434bd1  b9 1a 00 00 00           MOV ECX,0x1a
00434bd6  e8 75 02 fe ff           CALL 0x00414e50
00434bdb  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00434bdf  55                       PUSH EBP
00434be0  8b c7                    MOV EAX,EDI
00434be2  b9 01 00 00 00           MOV ECX,0x1
00434be7  ba 07 00 00 00           MOV EDX,0x7
00434bec  e8 7f 02 fe ff           CALL 0x00414e70
00434bf1  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00434bf5  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00434bf8  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00434bfc  6a f0                    PUSH -0x10
00434bfe  50                       PUSH EAX
00434bff  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00434c03  6a 26                    PUSH 0x26
00434c05  8b fd                    MOV EDI,EBP
00434c07  e8 b4 4b fe ff           CALL 0x004197c0
00434c0c  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
00434c10  51                       PUSH ECX
00434c11  8b cd                    MOV ECX,EBP
00434c13  c7 44 24 30 03 00 00 00  MOV dword ptr [ESP + 0x30],0x3
00434c1b  e8 60 8a fd ff           CALL 0x0040d680
00434c20  8b 44 24 68              MOV EAX,dword ptr [ESP + 0x68]
00434c24  83 c4 20                 ADD ESP,0x20
00434c27  85 c0                    TEST EAX,EAX
00434c29  74 1b                    JZ 0x00434c46
00434c2b  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00434c2f  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
00434c32  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00434c36  80 7c 11 14 00           CMP byte ptr [ECX + EDX*0x1 + 0x14],0x0
00434c3b  75 09                    JNZ 0x00434c46
00434c3d  8b 4b 48                 MOV ECX,dword ptr [EBX + 0x48]
00434c40  41                       INC ECX
00434c41  89 4b 48                 MOV dword ptr [EBX + 0x48],ECX
00434c44  89 08                    MOV dword ptr [EAX],ECX
00434c46  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
00434c49  85 f6                    TEST ESI,ESI
00434c4b  0f 85 fa fe ff ff        JNZ 0x00434b4b
00434c51  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00434c55  85 c0                    TEST EAX,EAX
00434c57  75 70                    JNZ 0x00434cc9
00434c59  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
00434c5d  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
00434c61  dd 83 c0 01 00 00        FLD double ptr [EBX + 0x1c0]
00434c67  33 c0                    XOR EAX,EAX
00434c69  85 ff                    TEST EDI,EDI
00434c6b  dd 5c 24 38              FSTP double ptr [ESP + 0x38]
00434c6f  be 02 00 00 00           MOV ESI,0x2
00434c74  74 0b                    JZ 0x00434c81
00434c76  8b 43 48                 MOV EAX,dword ptr [EBX + 0x48]
00434c79  40                       INC EAX
00434c7a  89 43 48                 MOV dword ptr [EBX + 0x48],EAX
00434c7d  89 07                    MOV dword ptr [EDI],EAX
00434c7f  eb 21                    JMP 0x00434ca2
00434c81  dd 05 08 6a 4b 00        FLD double ptr [0x004b6a08]
00434c87  dd 9b c0 01 00 00        FSTP double ptr [EBX + 0x1c0]
00434c8d  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00434c90  66 83 79 1c 00           CMP word ptr [ECX + 0x1c],0x0
00434c95  7d 0b                    JGE 0x00434ca2
00434c97  f6 45 03 08              TEST byte ptr [EBP + 0x3],0x8
00434c9b  75 05                    JNZ 0x00434ca2
00434c9d  be 01 00 00 00           MOV ESI,0x1
00434ca2  33 d2                    XOR EDX,EDX
00434ca4  83 fe 01                 CMP ESI,0x1
00434ca7  0f 94 c2                 SETZ DL
00434caa  52                       PUSH EDX
00434cab  50                       PUSH EAX
00434cac  55                       PUSH EBP
00434cad  e8 7e b5 ff ff           CALL 0x00430230
00434cb2  dd 44 24 44              FLD double ptr [ESP + 0x44]
00434cb6  83 c4 0c                 ADD ESP,0xc
00434cb9  dd 9b c0 01 00 00        FSTP double ptr [EBX + 0x1c0]
00434cbf  5f                       POP EDI
00434cc0  8b c6                    MOV EAX,ESI
00434cc2  5e                       POP ESI
00434cc3  5d                       POP EBP
00434cc4  5b                       POP EBX
00434cc5  83 c4 30                 ADD ESP,0x30
00434cc8  c3                       RET
00434cc9  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00434ccd  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00434cd1  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00434cd5  5f                       POP EDI
00434cd6  89 48 18                 MOV dword ptr [EAX + 0x18],ECX
00434cd9  8b c6                    MOV EAX,ESI
00434cdb  5e                       POP ESI
00434cdc  5d                       POP EBP
00434cdd  5b                       POP EBX
00434cde  83 c4 30                 ADD ESP,0x30
00434ce1  c3                       RET
