; FUN_00421b70 @ 0x00421b70, 600 bytes
00421b70  83 ec 2c                 SUB ESP,0x2c
00421b73  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00421b77  53                       PUSH EBX
00421b78  55                       PUSH EBP
00421b79  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
00421b7c  0f bf 55 00              MOVSX EDX,word ptr [EBP]
00421b80  33 c9                    XOR ECX,ECX
00421b82  4a                       DEC EDX
00421b83  85 d2                    TEST EDX,EDX
00421b85  56                       PUSH ESI
00421b86  57                       PUSH EDI
00421b87  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00421b8b  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00421b8f  0f 8e e3 01 00 00        JLE 0x00421d78
00421b95  8d 7d 5c                 LEA EDI,[EBP + 0x5c]
00421b98  8d 45 14                 LEA EAX,[EBP + 0x14]
00421b9b  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00421b9f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00421ba3  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00421ba7  83 3a 00                 CMP dword ptr [EDX],0x0
00421baa  8b 5f f0                 MOV EBX,dword ptr [EDI + -0x10]
00421bad  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00421bb1  0f 84 99 01 00 00        JZ 0x00421d50
00421bb7  85 db                    TEST EBX,EBX
00421bb9  0f 84 91 01 00 00        JZ 0x00421d50
00421bbf  8a 47 f9                 MOV AL,byte ptr [EDI + -0x7]
00421bc2  33 d2                    XOR EDX,EDX
00421bc4  8a d0                    MOV DL,AL
00421bc6  c1 ea 05                 SHR EDX,0x5
00421bc9  83 e2 01                 AND EDX,0x1
00421bcc  a8 04                    TEST AL,0x4
00421bce  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00421bd2  0f 84 8c 00 00 00        JZ 0x00421c64
00421bd8  83 3f 00                 CMP dword ptr [EDI],0x0
00421bdb  0f 85 a1 01 00 00        JNZ 0x00421d82
00421be1  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00421be4  85 c0                    TEST EAX,EAX
00421be6  0f 85 96 01 00 00        JNZ 0x00421d82
00421bec  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00421bef  33 f6                    XOR ESI,ESI
00421bf1  85 c0                    TEST EAX,EAX
00421bf3  7e 6f                    JLE 0x00421c64
00421bf5  8d 79 01                 LEA EDI,[ECX + 0x1]
00421bf8  33 ed                    XOR EBP,EBP
00421bfa  8d 9b 00 00 00 00        LEA EBX,[EBX]
00421c00  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
00421c03  8d 44 24 2c              LEA EAX,[ESP + 0x2c]
00421c07  50                       PUSH EAX
00421c08  8b 04 2a                 MOV EAX,dword ptr [EDX + EBP*0x1]
00421c0b  8d 4c 24 34              LEA ECX,[ESP + 0x34]
00421c0f  51                       PUSH ECX
00421c10  50                       PUSH EAX
00421c11  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00421c15  8b df                    MOV EBX,EDI
00421c17  e8 34 e1 fe ff           CALL 0x0040fd50
00421c1c  83 c4 0c                 ADD ESP,0xc
00421c1f  85 c0                    TEST EAX,EAX
00421c21  74 28                    JZ 0x00421c4b
00421c23  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00421c27  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00421c2b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00421c2f  8b 5c 24 40              MOV EBX,dword ptr [ESP + 0x40]
00421c33  83 c1 0c                 ADD ECX,0xc
00421c36  51                       PUSH ECX
00421c37  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00421c3b  52                       PUSH EDX
00421c3c  56                       PUSH ESI
00421c3d  57                       PUSH EDI
00421c3e  50                       PUSH EAX
00421c3f  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00421c43  e8 b8 fe ff ff           CALL 0x00421b00
00421c48  83 c4 14                 ADD ESP,0x14
00421c4b  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00421c4f  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
00421c52  46                       INC ESI
00421c53  83 c5 18                 ADD EBP,0x18
00421c56  3b f0                    CMP ESI,EAX
00421c58  8b d9                    MOV EBX,ECX
00421c5a  7c a4                    JL 0x00421c00
00421c5c  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00421c60  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00421c64  8b 07                    MOV EAX,dword ptr [EDI]
00421c66  85 c0                    TEST EAX,EAX
00421c68  74 46                    JZ 0x00421cb0
00421c6a  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00421c6d  85 c9                    TEST ECX,ECX
00421c6f  0f 85 16 01 00 00        JNZ 0x00421d8b
00421c75  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00421c79  85 c9                    TEST ECX,ECX
00421c7b  74 0d                    JZ 0x00421c8a
00421c7d  8b 57 fc                 MOV EDX,dword ptr [EDI + -0x4]
00421c80  52                       PUSH EDX
00421c81  50                       PUSH EAX
00421c82  e8 19 e1 fe ff           CALL 0x0040fda0
00421c87  83 c4 08                 ADD ESP,0x8
00421c8a  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00421c8e  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00421c91  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
00421c95  8b 02                    MOV EAX,dword ptr [EDX]
00421c97  51                       PUSH ECX
00421c98  50                       PUSH EAX
00421c99  8b 07                    MOV EAX,dword ptr [EDI]
00421c9b  e8 30 84 ff ff           CALL 0x0041a0d0
00421ca0  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00421ca4  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
00421ca7  83 c4 08                 ADD ESP,0x8
00421caa  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
00421cb0  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00421cb3  85 c0                    TEST EAX,EAX
00421cb5  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00421cb9  0f 84 91 00 00 00        JZ 0x00421d50
00421cbf  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00421cc2  33 f6                    XOR ESI,ESI
00421cc4  85 c9                    TEST ECX,ECX
00421cc6  0f 8e 84 00 00 00        JLE 0x00421d50
00421ccc  eb 08                    JMP 0x00421cd6
00421cce  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00421cd2  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00421cd6  8b 10                    MOV EDX,dword ptr [EAX]
00421cd8  8b 3c f2                 MOV EDI,dword ptr [EDX + ESI*0x8]
00421cdb  57                       PUSH EDI
00421cdc  8b c3                    MOV EAX,EBX
00421cde  e8 2d e0 fe ff           CALL 0x0040fd10
00421ce3  8b e8                    MOV EBP,EAX
00421ce5  83 c4 04                 ADD ESP,0x4
00421ce8  85 ed                    TEST EBP,EBP
00421cea  0f 8c b9 00 00 00        JL 0x00421da9
00421cf0  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00421cf4  8d 44 24 34              LEA EAX,[ESP + 0x34]
00421cf8  50                       PUSH EAX
00421cf9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00421cfd  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00421d01  51                       PUSH ECX
00421d02  43                       INC EBX
00421d03  57                       PUSH EDI
00421d04  e8 47 e0 fe ff           CALL 0x0040fd50
00421d09  83 c4 0c                 ADD ESP,0xc
00421d0c  85 c0                    TEST EAX,EAX
00421d0e  0f 84 95 00 00 00        JZ 0x00421da9
00421d14  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00421d18  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00421d1c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00421d20  83 c2 0c                 ADD EDX,0xc
00421d23  52                       PUSH EDX
00421d24  50                       PUSH EAX
00421d25  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00421d29  55                       PUSH EBP
00421d2a  53                       PUSH EBX
00421d2b  8b 5c 24 50              MOV EBX,dword ptr [ESP + 0x50]
00421d2f  51                       PUSH ECX
00421d30  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00421d34  e8 c7 fd ff ff           CALL 0x00421b00
00421d39  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00421d3d  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
00421d40  83 c4 14                 ADD ESP,0x14
00421d43  46                       INC ESI
00421d44  3b f0                    CMP ESI,EAX
00421d46  7c 86                    JL 0x00421cce
00421d48  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00421d4c  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00421d50  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00421d54  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00421d58  0f bf 45 00              MOVSX EAX,word ptr [EBP]
00421d5c  41                       INC ECX
00421d5d  83 c7 38                 ADD EDI,0x38
00421d60  83 c3 38                 ADD EBX,0x38
00421d63  48                       DEC EAX
00421d64  3b c8                    CMP ECX,EAX
00421d66  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00421d6a  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00421d6e  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00421d72  0f 8c 2b fe ff ff        JL 0x00421ba3
00421d78  5f                       POP EDI
00421d79  5e                       POP ESI
00421d7a  5d                       POP EBP
00421d7b  33 c0                    XOR EAX,EAX
00421d7d  5b                       POP EBX
00421d7e  83 c4 2c                 ADD ESP,0x2c
00421d81  c3                       RET
00421d82  6a 00                    PUSH 0x0
00421d84  68 08 77 4b 00           PUSH 0x4b7708
00421d89  eb 24                    JMP 0x00421daf
00421d8b  8b 7c 24 40              MOV EDI,dword ptr [ESP + 0x40]
00421d8f  68 d0 76 4b 00           PUSH 0x4b76d0
00421d94  e8 67 6d ff ff           CALL 0x00418b00
00421d99  83 c4 04                 ADD ESP,0x4
00421d9c  5f                       POP EDI
00421d9d  5e                       POP ESI
00421d9e  5d                       POP EBP
00421d9f  b8 01 00 00 00           MOV EAX,0x1
00421da4  5b                       POP EBX
00421da5  83 c4 2c                 ADD ESP,0x2c
00421da8  c3                       RET
00421da9  57                       PUSH EDI
00421daa  68 90 76 4b 00           PUSH 0x4b7690
00421daf  8b 7c 24 48              MOV EDI,dword ptr [ESP + 0x48]
00421db3  e8 48 6d ff ff           CALL 0x00418b00
00421db8  83 c4 08                 ADD ESP,0x8
00421dbb  5f                       POP EDI
00421dbc  5e                       POP ESI
00421dbd  5d                       POP EBP
00421dbe  b8 01 00 00 00           MOV EAX,0x1
00421dc3  5b                       POP EBX
00421dc4  83 c4 2c                 ADD ESP,0x2c
00421dc7  c3                       RET
