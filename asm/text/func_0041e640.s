; FUN_0041e640 @ 0x0041e640, 608 bytes
0041e640  83 ec 1c                 SUB ESP,0x1c
0041e643  0f b7 47 2e              MOVZX EAX,word ptr [EDI + 0x2e]
0041e647  53                       PUSH EBX
0041e648  33 db                    XOR EBX,EBX
0041e64a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041e64e  39 5f 30                 CMP dword ptr [EDI + 0x30],EBX
0041e651  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
0041e655  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0041e659  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0041e65d  75 07                    JNZ 0x0041e666
0041e65f  33 c0                    XOR EAX,EAX
0041e661  5b                       POP EBX
0041e662  83 c4 1c                 ADD ESP,0x1c
0041e665  c3                       RET
0041e666  56                       PUSH ESI
0041e667  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0041e66b  51                       PUSH ECX
0041e66c  57                       PUSH EDI
0041e66d  e8 7e 60 ff ff           CALL 0x004146f0
0041e672  8b f0                    MOV ESI,EAX
0041e674  83 c4 08                 ADD ESP,0x8
0041e677  3b f3                    CMP ESI,EBX
0041e679  0f 85 19 02 00 00        JNZ 0x0041e898
0041e67f  0f b7 57 2e              MOVZX EDX,word ptr [EDI + 0x2e]
0041e683  3b 54 24 2c              CMP EDX,dword ptr [ESP + 0x2c]
0041e687  74 20                    JZ 0x0041e6a9
0041e689  68 4e a2 00 00           PUSH 0xa24e
0041e68e  e8 fd f0 ff ff           CALL 0x0041d790
0041e693  8b f0                    MOV ESI,EAX
0041e695  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041e699  83 c4 04                 ADD ESP,0x4
0041e69c  e8 3f 60 ff ff           CALL 0x004146e0
0041e6a1  8b c6                    MOV EAX,ESI
0041e6a3  5e                       POP ESI
0041e6a4  5b                       POP EBX
0041e6a5  83 c4 1c                 ADD ESP,0x1c
0041e6a8  c3                       RET
0041e6a9  8b 47 30                 MOV EAX,dword ptr [EDI + 0x30]
0041e6ac  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0041e6b0  55                       PUSH EBP
0041e6b1  8b c7                    MOV EAX,EDI
0041e6b3  e8 c8 d3 fe ff           CALL 0x0040ba80
0041e6b8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041e6bc  bb 04 00 00 00           MOV EBX,0x4
0041e6c1  8d 68 08                 LEA EBP,[EAX + 0x8]
0041e6c4  8b 45 00                 MOV EAX,dword ptr [EBP]
0041e6c7  39 44 24 0c              CMP dword ptr [ESP + 0xc],EAX
0041e6cb  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0041e6cf  72 3c                    JC 0x0041e70d
0041e6d1  6a 01                    PUSH 0x1
0041e6d3  8b d3                    MOV EDX,EBX
0041e6d5  8b c7                    MOV EAX,EDI
0041e6d7  e8 44 d6 fe ff           CALL 0x0040bd20
0041e6dc  8b f0                    MOV ESI,EAX
0041e6de  83 c4 04                 ADD ESP,0x4
0041e6e1  85 f6                    TEST ESI,ESI
0041e6e3  75 17                    JNZ 0x0041e6fc
0041e6e5  6a 01                    PUSH 0x1
0041e6e7  8b d3                    MOV EDX,EBX
0041e6e9  8b c7                    MOV EAX,EDI
0041e6eb  c7 45 00 ff ff ff ff     MOV dword ptr [EBP],0xffffffff
0041e6f2  e8 59 d6 fe ff           CALL 0x0040bd50
0041e6f7  83 c4 04                 ADD ESP,0x4
0041e6fa  eb 11                    JMP 0x0041e70d
0041e6fc  83 fe 05                 CMP ESI,0x5
0041e6ff  0f 85 89 01 00 00        JNZ 0x0041e88e
0041e705  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0041e709  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0041e70d  83 c5 04                 ADD EBP,0x4
0041e710  43                       INC EBX
0041e711  8d 53 fd                 LEA EDX,[EBX + -0x3]
0041e714  83 fa 05                 CMP EDX,0x5
0041e717  7c ab                    JL 0x0041e6c4
0041e719  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041e71d  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041e721  39 01                    CMP dword ptr [ECX],EAX
0041e723  0f 83 5e 01 00 00        JNC 0x0041e887
0041e729  6a 01                    PUSH 0x1
0041e72b  ba 03 00 00 00           MOV EDX,0x3
0041e730  8b c7                    MOV EAX,EDI
0041e732  e8 e9 d5 fe ff           CALL 0x0040bd20
0041e737  8b f0                    MOV ESI,EAX
0041e739  83 c4 04                 ADD ESP,0x4
0041e73c  85 f6                    TEST ESI,ESI
0041e73e  0f 85 43 01 00 00        JNZ 0x0041e887
0041e744  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041e748  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0041e74c  85 db                    TEST EBX,EBX
0041e74e  8b 02                    MOV EAX,dword ptr [EDX]
0041e750  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0041e754  74 1a                    JZ 0x0041e770
0041e756  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0041e759  8b d3                    MOV EDX,EBX
0041e75b  e8 d0 93 fe ff           CALL 0x00407b30
0041e760  8b f0                    MOV ESI,EAX
0041e762  85 f6                    TEST ESI,ESI
0041e764  0f 85 fa 00 00 00        JNZ 0x0041e864
0041e76a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041e770  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041e774  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0041e778  51                       PUSH ECX
0041e779  8d 54 24 20              LEA EDX,[ESP + 0x20]
0041e77d  52                       PUSH EDX
0041e77e  50                       PUSH EAX
0041e77f  e8 5c d6 fe ff           CALL 0x0040bde0
0041e784  83 c4 0c                 ADD ESP,0xc
0041e787  85 c0                    TEST EAX,EAX
0041e789  0f 85 83 00 00 00        JNZ 0x0041e812
0041e78f  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041e793  3b 44 24 24              CMP EAX,dword ptr [ESP + 0x24]
0041e797  76 6f                    JBE 0x0041e808
0041e799  3b 44 24 0c              CMP EAX,dword ptr [ESP + 0xc]
0041e79d  77 69                    JA 0x0041e808
0041e79f  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0041e7a3  8d 48 ff                 LEA ECX,[EAX + -0x1]
0041e7a6  8d 43 18                 LEA EAX,[EBX + 0x18]
0041e7a9  99                       CDQ
0041e7aa  52                       PUSH EDX
0041e7ab  50                       PUSH EAX
0041e7ac  6a 00                    PUSH 0x0
0041e7ae  51                       PUSH ECX
0041e7af  e8 cc 26 08 00           CALL 0x004a0e80
0041e7b4  8b 6c 24 34              MOV EBP,dword ptr [ESP + 0x34]
0041e7b8  83 c0 38                 ADD EAX,0x38
0041e7bb  83 d2 00                 ADC EDX,0x0
0041e7be  52                       PUSH EDX
0041e7bf  50                       PUSH EAX
0041e7c0  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0041e7c3  53                       PUSH EBX
0041e7c4  55                       PUSH EBP
0041e7c5  e8 06 93 fe ff           CALL 0x00407ad0
0041e7ca  8b f0                    MOV ESI,EAX
0041e7cc  83 c4 10                 ADD ESP,0x10
0041e7cf  85 f6                    TEST ESI,ESI
0041e7d1  0f 85 8d 00 00 00        JNZ 0x0041e864
0041e7d7  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0041e7db  8d 4a ff                 LEA ECX,[EDX + -0x1]
0041e7de  8b c3                    MOV EAX,EBX
0041e7e0  99                       CDQ
0041e7e1  52                       PUSH EDX
0041e7e2  50                       PUSH EAX
0041e7e3  56                       PUSH ESI
0041e7e4  51                       PUSH ECX
0041e7e5  e8 96 26 08 00           CALL 0x004a0e80
0041e7ea  52                       PUSH EDX
0041e7eb  50                       PUSH EAX
0041e7ec  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0041e7ef  53                       PUSH EBX
0041e7f0  55                       PUSH EBP
0041e7f1  e8 fa 92 fe ff           CALL 0x00407af0
0041e7f6  8b f0                    MOV ESI,EAX
0041e7f8  83 c4 10                 ADD ESP,0x10
0041e7fb  85 f6                    TEST ESI,ESI
0041e7fd  75 65                    JNZ 0x0041e864
0041e7ff  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
0041e803  e9 68 ff ff ff           JMP 0x0041e770
0041e808  85 f6                    TEST ESI,ESI
0041e80a  0f 84 60 ff ff ff        JZ 0x0041e770
0041e810  eb 52                    JMP 0x0041e864
0041e812  85 f6                    TEST ESI,ESI
0041e814  75 4e                    JNZ 0x0041e864
0041e816  8b c7                    MOV EAX,EDI
0041e818  e8 73 d2 fe ff           CALL 0x0040ba90
0041e81d  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041e821  3b 68 10                 CMP EBP,dword ptr [EAX + 0x10]
0041e824  75 38                    JNZ 0x0041e85e
0041e826  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041e82a  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
0041e82d  99                       CDQ
0041e82e  52                       PUSH EDX
0041e82f  50                       PUSH EAX
0041e830  56                       PUSH ESI
0041e831  51                       PUSH ECX
0041e832  e8 49 26 08 00           CALL 0x004a0e80
0041e837  52                       PUSH EDX
0041e838  50                       PUSH EAX
0041e839  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0041e83c  e8 cf 92 fe ff           CALL 0x00407b10
0041e841  8b f0                    MOV ESI,EAX
0041e843  83 c4 08                 ADD ESP,0x8
0041e846  85 f6                    TEST ESI,ESI
0041e848  75 1a                    JNZ 0x0041e864
0041e84a  85 db                    TEST EBX,EBX
0041e84c  74 10                    JZ 0x0041e85e
0041e84e  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0041e851  8b d3                    MOV EDX,EBX
0041e853  e8 d8 92 fe ff           CALL 0x00407b30
0041e858  8b f0                    MOV ESI,EAX
0041e85a  85 f6                    TEST ESI,ESI
0041e85c  75 06                    JNZ 0x0041e864
0041e85e  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041e862  89 2a                    MOV dword ptr [EDX],EBP
0041e864  6a 01                    PUSH 0x1
0041e866  ba 03 00 00 00           MOV EDX,0x3
0041e86b  8b c7                    MOV EAX,EDI
0041e86d  e8 de d4 fe ff           CALL 0x0040bd50
0041e872  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041e876  83 c4 04                 ADD ESP,0x4
0041e879  5d                       POP EBP
0041e87a  e8 61 5e ff ff           CALL 0x004146e0
0041e87f  8b c6                    MOV EAX,ESI
0041e881  5e                       POP ESI
0041e882  5b                       POP EBX
0041e883  83 c4 1c                 ADD ESP,0x1c
0041e886  c3                       RET
0041e887  83 fe 05                 CMP ESI,0x5
0041e88a  75 02                    JNZ 0x0041e88e
0041e88c  33 f6                    XOR ESI,ESI
0041e88e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041e892  5d                       POP EBP
0041e893  e8 48 5e ff ff           CALL 0x004146e0
0041e898  8b c6                    MOV EAX,ESI
0041e89a  5e                       POP ESI
0041e89b  5b                       POP EBX
0041e89c  83 c4 1c                 ADD ESP,0x1c
0041e89f  c3                       RET
