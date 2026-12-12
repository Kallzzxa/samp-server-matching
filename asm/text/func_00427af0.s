; FUN_00427af0 @ 0x00427af0, 613 bytes
00427af0  83 ec 1c                 SUB ESP,0x1c
00427af3  55                       PUSH EBP
00427af4  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
00427af8  8b 45 00                 MOV EAX,dword ptr [EBP]
00427afb  50                       PUSH EAX
00427afc  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00427b04  e8 17 e6 ff ff           CALL 0x00426120
00427b09  83 c4 04                 ADD ESP,0x4
00427b0c  85 c0                    TEST EAX,EAX
00427b0e  0f 85 3c 02 00 00        JNZ 0x00427d50
00427b14  57                       PUSH EDI
00427b15  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00427b19  51                       PUSH ECX
00427b1a  b9 01 00 00 00           MOV ECX,0x1
00427b1f  8b fd                    MOV EDI,EBP
00427b21  e8 aa bd ff ff           CALL 0x004238d0
00427b26  83 c4 04                 ADD ESP,0x4
00427b29  85 c0                    TEST EAX,EAX
00427b2b  0f 85 1e 02 00 00        JNZ 0x00427d4f
00427b31  53                       PUSH EBX
00427b32  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00427b36  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
00427b39  56                       PUSH ESI
00427b3a  83 c0 1c                 ADD EAX,0x1c
00427b3d  e8 3e 14 fe ff           CALL 0x00408f80
00427b42  8b 75 00                 MOV ESI,dword ptr [EBP]
00427b45  8b f8                    MOV EDI,EAX
00427b47  8d 54 24 18              LEA EDX,[ESP + 0x18]
00427b4b  52                       PUSH EDX
00427b4c  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
00427b50  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00427b54  e8 b7 c4 fe ff           CALL 0x00414010
00427b59  83 c4 04                 ADD ESP,0x4
00427b5c  85 c0                    TEST EAX,EAX
00427b5e  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00427b62  0f 85 36 01 00 00        JNZ 0x00427c9e
00427b68  85 ff                    TEST EDI,EDI
00427b6a  74 0b                    JZ 0x00427b77
00427b6c  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
00427b6f  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
00427b72  3b 48 5c                 CMP ECX,dword ptr [EAX + 0x5c]
00427b75  74 08                    JZ 0x00427b7f
00427b77  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00427b7b  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00427b7f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00427b83  85 c0                    TEST EAX,EAX
00427b85  0f 8e 63 01 00 00        JLE 0x00427cee
00427b8b  8b 5b 40                 MOV EBX,dword ptr [EBX + 0x40]
00427b8e  b9 04 00 00 00           MOV ECX,0x4
00427b93  bf f4 2f 4b 00           MOV EDI,0x4b2ff4
00427b98  8b f3                    MOV ESI,EBX
00427b9a  33 c0                    XOR EAX,EAX
00427b9c  f3 a7                    CMPSD.REPE ES:EDI,ESI
00427b9e  89 5c 24 28              MOV dword ptr [ESP + 0x28],EBX
00427ba2  c7 44 24 10 1a 00 00 00  MOV dword ptr [ESP + 0x10],0x1a
00427baa  0f 85 ee 00 00 00        JNZ 0x00427c9e
00427bb0  80 7b 12 02              CMP byte ptr [EBX + 0x12],0x2
00427bb4  76 04                    JBE 0x00427bba
00427bb6  c6 45 10 01              MOV byte ptr [EBP + 0x10],0x1
00427bba  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
00427bbd  3c 02                    CMP AL,0x2
00427bbf  0f 87 d9 00 00 00        JA 0x00427c9e
00427bc5  75 4e                    JNZ 0x00427c15
00427bc7  8a 45 23                 MOV AL,byte ptr [EBP + 0x23]
00427bca  84 c0                    TEST AL,AL
00427bcc  75 47                    JNZ 0x00427c15
00427bce  8b 75 00                 MOV ESI,dword ptr [EBP]
00427bd1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00427bd5  51                       PUSH ECX
00427bd6  c7 44 24 24 00 00 00 00  MOV dword ptr [ESP + 0x24],0x0
00427bde  e8 6d 19 ff ff           CALL 0x00419550
00427be3  83 c4 04                 ADD ESP,0x4
00427be6  85 c0                    TEST EAX,EAX
00427be8  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00427bec  0f 85 ac 00 00 00        JNZ 0x00427c9e
00427bf2  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00427bf6  85 c0                    TEST EAX,EAX
00427bf8  75 13                    JNZ 0x00427c0d
00427bfa  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00427bfe  e8 0d fa ff ff           CALL 0x00427610
00427c03  5e                       POP ESI
00427c04  5b                       POP EBX
00427c05  5f                       POP EDI
00427c06  33 c0                    XOR EAX,EAX
00427c08  5d                       POP EBP
00427c09  83 c4 1c                 ADD ESP,0x1c
00427c0c  c3                       RET
00427c0d  c7 44 24 10 1a 00 00 00  MOV dword ptr [ESP + 0x10],0x1a
00427c15  b9 03 00 00 00           MOV ECX,0x3
00427c1a  bf b8 79 4b 00           MOV EDI,0x4b79b8
00427c1f  8d 73 15                 LEA ESI,[EBX + 0x15]
00427c22  33 d2                    XOR EDX,EDX
00427c24  f3 a6                    CMPSB.REPE ES:EDI,ESI
00427c26  75 76                    JNZ 0x00427c9e
00427c28  33 c0                    XOR EAX,EAX
00427c2a  8a 63 10                 MOV AH,byte ptr [EBX + 0x10]
00427c2d  8a 43 11                 MOV AL,byte ptr [EBX + 0x11]
00427c30  8b f0                    MOV ESI,EAX
00427c32  8d 4e ff                 LEA ECX,[ESI + -0x1]
00427c35  85 ce                    TEST ESI,ECX
00427c37  75 65                    JNZ 0x00427c9e
00427c39  81 fe 00 02 00 00        CMP ESI,0x200
00427c3f  7c 5d                    JL 0x00427c9e
00427c41  0f b6 53 14              MOVZX EDX,byte ptr [EBX + 0x14]
00427c45  0f b7 45 16              MOVZX EAX,word ptr [EBP + 0x16]
00427c49  8b de                    MOV EBX,ESI
00427c4b  2b da                    SUB EBX,EDX
00427c4d  3b f0                    CMP ESI,EAX
00427c4f  74 32                    JZ 0x00427c83
00427c51  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00427c55  e8 b6 f9 ff ff           CALL 0x00427610
00427c5a  8b fd                    MOV EDI,EBP
00427c5c  66 89 5d 18              MOV word ptr [EBP + 0x18],BX
00427c60  66 89 75 16              MOV word ptr [EBP + 0x16],SI
00427c64  e8 c7 4e fe ff           CALL 0x0040cb30
00427c69  2b f3                    SUB ESI,EBX
00427c6b  8b 5d 00                 MOV EBX,dword ptr [EBP]
00427c6e  8d 45 16                 LEA EAX,[EBP + 0x16]
00427c71  56                       PUSH ESI
00427c72  50                       PUSH EAX
00427c73  e8 d8 c2 fe ff           CALL 0x00413f50
00427c78  83 c4 08                 ADD ESP,0x8
00427c7b  5e                       POP ESI
00427c7c  5b                       POP EBX
00427c7d  5f                       POP EDI
00427c7e  5d                       POP EBP
00427c7f  83 c4 1c                 ADD ESP,0x1c
00427c82  c3                       RET
00427c83  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00427c87  39 4c 24 24              CMP dword ptr [ESP + 0x24],ECX
00427c8b  7e 2d                    JLE 0x00427cba
00427c8d  68 c2 b3 00 00           PUSH 0xb3c2
00427c92  e8 f9 5a ff ff           CALL 0x0041d790
00427c97  83 c4 04                 ADD ESP,0x4
00427c9a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00427c9e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00427ca2  e8 69 f9 ff ff           CALL 0x00427610
00427ca7  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00427cab  5e                       POP ESI
00427cac  5b                       POP EBX
00427cad  5f                       POP EDI
00427cae  c7 45 0c 00 00 00 00     MOV dword ptr [EBP + 0xc],0x0
00427cb5  5d                       POP EBP
00427cb6  83 c4 1c                 ADD ESP,0x1c
00427cb9  c3                       RET
00427cba  81 fb e0 01 00 00        CMP EBX,0x1e0
00427cc0  7c dc                    JL 0x00427c9e
00427cc2  66 89 75 16              MOV word ptr [EBP + 0x16],SI
00427cc6  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
00427cca  8d 46 34                 LEA EAX,[ESI + 0x34]
00427ccd  66 89 5d 18              MOV word ptr [EBP + 0x18],BX
00427cd1  e8 aa 12 fe ff           CALL 0x00408f80
00427cd6  85 c0                    TEST EAX,EAX
00427cd8  0f 95 c2                 SETNZ DL
00427cdb  8d 46 40                 LEA EAX,[ESI + 0x40]
00427cde  88 55 14                 MOV byte ptr [EBP + 0x14],DL
00427ce1  e8 9a 12 fe ff           CALL 0x00408f80
00427ce6  85 c0                    TEST EAX,EAX
00427ce8  0f 95 c0                 SETNZ AL
00427ceb  88 45 15                 MOV byte ptr [EBP + 0x15],AL
00427cee  66 8b 7d 18              MOV DI,word ptr [EBP + 0x18]
00427cf2  0f b7 cf                 MOVZX ECX,DI
00427cf5  83 c1 f4                 ADD ECX,-0xc
00427cf8  8b f1                    MOV ESI,ECX
00427cfa  c1 e6 06                 SHL ESI,0x6
00427cfd  b8 81 80 80 80           MOV EAX,0x80808081
00427d02  f7 ee                    IMUL ESI
00427d04  03 d6                    ADD EDX,ESI
00427d06  c1 fa 07                 SAR EDX,0x7
00427d09  8b c2                    MOV EAX,EDX
00427d0b  c1 e8 1f                 SHR EAX,0x1f
00427d0e  8d 54 02 e9              LEA EDX,[EDX + EAX*0x1 + -0x17]
00427d12  c1 e1 05                 SHL ECX,0x5
00427d15  66 89 55 1a              MOV word ptr [EBP + 0x1a],DX
00427d19  b8 81 80 80 80           MOV EAX,0x80808081
00427d1e  f7 e9                    IMUL ECX
00427d20  03 d1                    ADD EDX,ECX
00427d22  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00427d26  c1 fa 07                 SAR EDX,0x7
00427d29  8b c2                    MOV EAX,EDX
00427d2b  c1 e8 1f                 SHR EAX,0x1f
00427d2e  8d 44 02 e9              LEA EAX,[EDX + EAX*0x1 + -0x17]
00427d32  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00427d36  83 c7 dd                 ADD EDI,-0x23
00427d39  5e                       POP ESI
00427d3a  66 89 45 1c              MOV word ptr [EBP + 0x1c],AX
00427d3e  66 89 45 20              MOV word ptr [EBP + 0x20],AX
00427d42  66 89 7d 1e              MOV word ptr [EBP + 0x1e],DI
00427d46  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
00427d49  89 55 28                 MOV dword ptr [EBP + 0x28],EDX
00427d4c  33 c0                    XOR EAX,EAX
00427d4e  5b                       POP EBX
00427d4f  5f                       POP EDI
00427d50  5d                       POP EBP
00427d51  83 c4 1c                 ADD ESP,0x1c
00427d54  c3                       RET
