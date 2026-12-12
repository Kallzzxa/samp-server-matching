; FUN_00426b70 @ 0x00426b70, 727 bytes
00426b70  83 ec 3c                 SUB ESP,0x3c
00426b73  55                       PUSH EBP
00426b74  8b 6c 24 48              MOV EBP,dword ptr [ESP + 0x48]
00426b78  66 8b 45 06              MOV AX,word ptr [EBP + 0x6]
00426b7c  a8 02                    TEST AL,0x2
00426b7e  74 0a                    JZ 0x00426b8a
00426b80  b8 01 00 00 00           MOV EAX,0x1
00426b85  5d                       POP EBP
00426b86  83 c4 3c                 ADD ESP,0x3c
00426b89  c3                       RET
00426b8a  a8 10                    TEST AL,0x10
00426b8c  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00426b90  53                       PUSH EBX
00426b91  8b 59 0c                 MOV EBX,dword ptr [ECX + 0xc]
00426b94  56                       PUSH ESI
00426b95  8b 71 08                 MOV ESI,dword ptr [ECX + 0x8]
00426b98  57                       PUSH EDI
00426b99  8b 3e                    MOV EDI,dword ptr [ESI]
00426b9b  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00426b9f  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00426ba3  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00426ba7  75 2f                    JNZ 0x00426bd8
00426ba9  53                       PUSH EBX
00426baa  55                       PUSH EBP
00426bab  56                       PUSH ESI
00426bac  e8 4f d1 01 00           CALL 0x00443d00
00426bb1  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00426bb4  83 c4 0c                 ADD ESP,0xc
00426bb7  85 c0                    TEST EAX,EAX
00426bb9  75 10                    JNZ 0x00426bcb
00426bbb  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
00426bbe  84 c0                    TEST AL,AL
00426bc0  b8 01 00 00 00           MOV EAX,0x1
00426bc5  0f 84 4f 02 00 00        JZ 0x00426e1a
00426bcb  5f                       POP EDI
00426bcc  5e                       POP ESI
00426bcd  5b                       POP EBX
00426bce  b8 02 00 00 00           MOV EAX,0x2
00426bd3  5d                       POP EBP
00426bd4  83 c4 3c                 ADD ESP,0x3c
00426bd7  c3                       RET
00426bd8  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
00426bdb  33 c0                    XOR EAX,EAX
00426bdd  85 c9                    TEST ECX,ECX
00426bdf  0f 95 c0                 SETNZ AL
00426be2  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
00426be6  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
00426bea  eb 08                    JMP 0x00426bf4
00426bec  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00426bf0  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00426bf4  80 4d 06 02              OR byte ptr [EBP + 0x6],0x2
00426bf8  33 c9                    XOR ECX,ECX
00426bfa  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00426bfe  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00426c02  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00426c06  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00426c0a  89 4c 24 38              MOV dword ptr [ESP + 0x38],ECX
00426c0e  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00426c12  89 4c 24 40              MOV dword ptr [ESP + 0x40],ECX
00426c16  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00426c1a  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
00426c1e  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00426c22  8b 7d 28                 MOV EDI,dword ptr [EBP + 0x28]
00426c25  8d 74 24 28              LEA ESI,[ESP + 0x28]
00426c29  e8 72 df ff ff           CALL 0x00424ba0
00426c2e  85 c0                    TEST EAX,EAX
00426c30  75 99                    JNZ 0x00426bcb
00426c32  8b 7d 2c                 MOV EDI,dword ptr [EBP + 0x2c]
00426c35  e8 66 df ff ff           CALL 0x00424ba0
00426c3a  85 c0                    TEST EAX,EAX
00426c3c  75 8d                    JNZ 0x00426bcb
00426c3e  c6 44 24 3c 01           MOV byte ptr [ESP + 0x3c],0x1
00426c43  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00426c46  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00426c4a  89 5c 24 48              MOV dword ptr [ESP + 0x48],EBX
00426c4e  8b 5d 00                 MOV EBX,dword ptr [EBP]
00426c51  39 03                    CMP dword ptr [EBX],EAX
00426c53  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00426c57  7e 3c                    JLE 0x00426c95
00426c59  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00426c5d  8d 49 00                 LEA ECX,[ECX]
00426c60  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00426c63  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00426c67  8b 3c 01                 MOV EDI,dword ptr [ECX + EAX*0x1]
00426c6a  8d 74 24 28              LEA ESI,[ESP + 0x28]
00426c6e  e8 2d df ff ff           CALL 0x00424ba0
00426c73  85 c0                    TEST EAX,EAX
00426c75  0f 85 50 ff ff ff        JNZ 0x00426bcb
00426c7b  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00426c7f  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00426c83  8b 0b                    MOV ECX,dword ptr [EBX]
00426c85  40                       INC EAX
00426c86  83 c2 14                 ADD EDX,0x14
00426c89  3b c1                    CMP EAX,ECX
00426c8b  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00426c8f  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00426c93  7c cb                    JL 0x00426c60
00426c95  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00426c98  33 db                    XOR EBX,EBX
00426c9a  66 39 1a                 CMP word ptr [EDX],BX
00426c9d  89 5c 24 54              MOV dword ptr [ESP + 0x54],EBX
00426ca1  7e 6e                    JLE 0x00426d11
00426ca3  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00426ca6  8b 4c 18 18              MOV ECX,dword ptr [EAX + EBX*0x1 + 0x18]
00426caa  85 c9                    TEST ECX,ECX
00426cac  8d 44 18 08              LEA EAX,[EAX + EBX*0x1 + 0x8]
00426cb0  74 49                    JZ 0x00426cfb
00426cb2  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00426cb5  85 c9                    TEST ECX,ECX
00426cb7  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00426cbb  8b be 08 02 00 00        MOV EDI,dword ptr [ESI + 0x208]
00426cc1  74 06                    JZ 0x00426cc9
00426cc3  89 8e 08 02 00 00        MOV dword ptr [ESI + 0x208],ECX
00426cc9  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00426ccd  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00426cd0  51                       PUSH ECX
00426cd1  52                       PUSH EDX
00426cd2  56                       PUSH ESI
00426cd3  e8 78 01 00 00           CALL 0x00426e50
00426cd8  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00426cdb  83 c4 0c                 ADD ESP,0xc
00426cde  85 c0                    TEST EAX,EAX
00426ce0  89 be 08 02 00 00        MOV dword ptr [ESI + 0x208],EDI
00426ce6  0f 85 df fe ff ff        JNZ 0x00426bcb
00426cec  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00426cf0  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00426cf3  84 c9                    TEST CL,CL
00426cf5  0f 85 d0 fe ff ff        JNZ 0x00426bcb
00426cfb  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00426cfe  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00426d02  0f bf 11                 MOVSX EDX,word ptr [ECX]
00426d05  40                       INC EAX
00426d06  83 c3 38                 ADD EBX,0x38
00426d09  3b c2                    CMP EAX,EDX
00426d0b  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00426d0f  7c 92                    JL 0x00426ca3
00426d11  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
00426d14  85 db                    TEST EBX,EBX
00426d16  75 0e                    JNZ 0x00426d26
00426d18  8a 44 24 3d              MOV AL,byte ptr [ESP + 0x3d]
00426d1c  84 c0                    TEST AL,AL
00426d1e  75 06                    JNZ 0x00426d26
00426d20  88 5c 24 3c              MOV byte ptr [ESP + 0x3c],BL
00426d24  eb 04                    JMP 0x00426d2a
00426d26  80 4d 06 04              OR byte ptr [EBP + 0x6],0x4
00426d2a  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00426d2d  85 c0                    TEST EAX,EAX
00426d2f  74 08                    JZ 0x00426d39
00426d31  85 db                    TEST EBX,EBX
00426d33  0f 84 e9 00 00 00        JZ 0x00426e22
00426d39  8b 45 00                 MOV EAX,dword ptr [EBP]
00426d3c  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00426d40  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
00426d43  8d 74 24 28              LEA ESI,[ESP + 0x28]
00426d47  e8 54 de ff ff           CALL 0x00424ba0
00426d4c  85 c0                    TEST EAX,EAX
00426d4e  0f 85 77 fe ff ff        JNZ 0x00426bcb
00426d54  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
00426d57  e8 44 de ff ff           CALL 0x00424ba0
00426d5c  85 c0                    TEST EAX,EAX
00426d5e  0f 85 67 fe ff ff        JNZ 0x00426bcb
00426d64  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00426d68  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00426d6c  85 c0                    TEST EAX,EAX
00426d6e  c6 44 24 3c 01           MOV byte ptr [ESP + 0x3c],0x1
00426d73  75 1d                    JNZ 0x00426d92
00426d75  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
00426d78  68 1c 79 4b 00           PUSH 0x4b791c
00426d7d  51                       PUSH ECX
00426d7e  8b d6                    MOV EDX,ESI
00426d80  55                       PUSH EBP
00426d81  52                       PUSH EDX
00426d82  e8 f9 fc ff ff           CALL 0x00426a80
00426d87  83 c4 10                 ADD ESP,0x10
00426d8a  85 c0                    TEST EAX,EAX
00426d8c  0f 85 39 fe ff ff        JNZ 0x00426bcb
00426d92  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00426d96  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00426d99  84 c0                    TEST AL,AL
00426d9b  0f 85 2a fe ff ff        JNZ 0x00426bcb
00426da1  85 db                    TEST EBX,EBX
00426da3  74 42                    JZ 0x00426de7
00426da5  68 b0 79 4b 00           PUSH 0x4b79b0
00426daa  53                       PUSH EBX
00426dab  8d 44 24 30              LEA EAX,[ESP + 0x30]
00426daf  55                       PUSH EBP
00426db0  50                       PUSH EAX
00426db1  e8 ca fc ff ff           CALL 0x00426a80
00426db6  83 c4 10                 ADD ESP,0x10
00426db9  85 c0                    TEST EAX,EAX
00426dbb  0f 85 0a fe ff ff        JNZ 0x00426bcb
00426dc1  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
00426dc4  84 c0                    TEST AL,AL
00426dc6  0f 85 ff fd ff ff        JNZ 0x00426bcb
00426dcc  8b 13                    MOV EDX,dword ptr [EBX]
00426dce  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00426dd1  33 c0                    XOR EAX,EAX
00426dd3  85 d2                    TEST EDX,EDX
00426dd5  7e 10                    JLE 0x00426de7
00426dd7  8b 31                    MOV ESI,dword ptr [ECX]
00426dd9  f6 46 02 02              TEST byte ptr [ESI + 0x2],0x2
00426ddd  75 61                    JNZ 0x00426e40
00426ddf  40                       INC EAX
00426de0  83 c1 14                 ADD ECX,0x14
00426de3  3b c2                    CMP EAX,EDX
00426de5  7c f0                    JL 0x00426dd7
00426de7  8b 6d 1c                 MOV EBP,dword ptr [EBP + 0x1c]
00426dea  85 ed                    TEST EBP,EBP
00426dec  0f 85 fa fd ff ff        JNZ 0x00426bec
00426df2  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00426df6  85 c0                    TEST EAX,EAX
00426df8  74 1b                    JZ 0x00426e15
00426dfa  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00426dfe  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00426e02  51                       PUSH ECX
00426e03  52                       PUSH EDX
00426e04  e8 17 fa ff ff           CALL 0x00426820
00426e09  83 c4 08                 ADD ESP,0x8
00426e0c  85 c0                    TEST EAX,EAX
00426e0e  b8 02 00 00 00           MOV EAX,0x2
00426e13  75 05                    JNZ 0x00426e1a
00426e15  b8 01 00 00 00           MOV EAX,0x1
00426e1a  5f                       POP EDI
00426e1b  5e                       POP ESI
00426e1c  5b                       POP EBX
00426e1d  5d                       POP EBP
00426e1e  83 c4 3c                 ADD ESP,0x3c
00426e21  c3                       RET
00426e22  68 84 79 4b 00           PUSH 0x4b7984
00426e27  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00426e2b  e8 d0 1c ff ff           CALL 0x00418b00
00426e30  83 c4 04                 ADD ESP,0x4
00426e33  5f                       POP EDI
00426e34  5e                       POP ESI
00426e35  5b                       POP EBX
00426e36  b8 02 00 00 00           MOV EAX,0x2
00426e3b  5d                       POP EBP
00426e3c  83 c4 3c                 ADD ESP,0x3c
00426e3f  c3                       RET
00426e40  68 48 79 4b 00           PUSH 0x4b7948
00426e45  eb e0                    JMP 0x00426e27
