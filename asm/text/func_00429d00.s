; FUN_00429d00 @ 0x00429d00, 1613 bytes
00429d00  81 ec b0 00 00 00        SUB ESP,0xb0
00429d06  53                       PUSH EBX
00429d07  8b 9c 24 bc 00 00 00     MOV EBX,dword ptr [ESP + 0xbc]
00429d0e  55                       PUSH EBP
00429d0f  56                       PUSH ESI
00429d10  57                       PUSH EDI
00429d11  53                       PUSH EBX
00429d12  68 e0 7c 4b 00           PUSH 0x4b7ce0
00429d17  8d 44 24 64              LEA EAX,[ESP + 0x64]
00429d1b  33 ed                    XOR EBP,EBP
00429d1d  50                       PUSH EAX
00429d1e  6a 64                    PUSH 0x64
00429d20  89 6c 24 38              MOV dword ptr [ESP + 0x38],EBP
00429d24  89 6c 24 3c              MOV dword ptr [ESP + 0x3c],EBP
00429d28  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
00429d2c  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
00429d30  e8 bb ec fe ff           CALL 0x004189f0
00429d35  8b b4 24 d4 00 00 00     MOV ESI,dword ptr [ESP + 0xd4]
00429d3c  8b 3e                    MOV EDI,dword ptr [ESI]
00429d3e  0f b7 4f 18              MOVZX ECX,word ptr [EDI + 0x18]
00429d42  83 c4 10                 ADD ESP,0x10
00429d45  3b dd                    CMP EBX,EBP
00429d47  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00429d4b  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00429d4f  74 74                    JZ 0x00429dc5
00429d51  8b 8c 24 cc 00 00 00     MOV ECX,dword ptr [ESP + 0xcc]
00429d58  8b c3                    MOV EAX,EBX
00429d5a  8b d6                    MOV EDX,ESI
00429d5c  e8 ef f8 fe ff           CALL 0x00419650
00429d61  85 c0                    TEST EAX,EAX
00429d63  75 60                    JNZ 0x00429dc5
00429d65  8d 54 24 30              LEA EDX,[ESP + 0x30]
00429d69  52                       PUSH EDX
00429d6a  8b cb                    MOV ECX,EBX
00429d6c  e8 5f 9b ff ff           CALL 0x004238d0
00429d71  83 c4 04                 ADD ESP,0x4
00429d74  3b c5                    CMP EAX,EBP
00429d76  74 1f                    JZ 0x00429d97
00429d78  50                       PUSH EAX
00429d79  68 b8 7c 4b 00           PUSH 0x4b7cb8
00429d7e  8d 7c 24 64              LEA EDI,[ESP + 0x64]
00429d82  e8 59 f8 fe ff           CALL 0x004195e0
00429d87  83 c4 08                 ADD ESP,0x8
00429d8a  5f                       POP EDI
00429d8b  5e                       POP ESI
00429d8c  5d                       POP EBP
00429d8d  33 c0                    XOR EAX,EAX
00429d8f  5b                       POP EBX
00429d90  81 c4 b0 00 00 00        ADD ESP,0xb0
00429d96  c3                       RET
00429d97  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
00429d9b  8b fd                    MOV EDI,EBP
00429d9d  c6 45 00 00              MOV byte ptr [EBP],0x0
00429da1  e8 da 59 ff ff           CALL 0x0041f780
00429da6  33 ff                    XOR EDI,EDI
00429da8  3b c7                    CMP EAX,EDI
00429daa  74 26                    JZ 0x00429dd2
00429dac  50                       PUSH EAX
00429dad  68 90 7c 4b 00           PUSH 0x4b7c90
00429db2  8d 7c 24 64              LEA EDI,[ESP + 0x64]
00429db6  e8 25 f8 fe ff           CALL 0x004195e0
00429dbb  83 c4 08                 ADD ESP,0x8
00429dbe  8b c5                    MOV EAX,EBP
00429dc0  e8 4b d8 ff ff           CALL 0x00427610
00429dc5  5f                       POP EDI
00429dc6  5e                       POP ESI
00429dc7  5d                       POP EBP
00429dc8  33 c0                    XOR EAX,EAX
00429dca  5b                       POP EBX
00429dcb  81 c4 b0 00 00 00        ADD ESP,0xb0
00429dd1  c3                       RET
00429dd2  66 39 7d 10              CMP word ptr [EBP + 0x10],DI
00429dd6  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
00429dda  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00429dde  0f 86 ea 01 00 00        JBE 0x00429fce
00429de4  eb 0a                    JMP 0x00429df0
00429de6  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00429dea  8d 9b 00 00 00 00        LEA EBX,[EBX]
00429df0  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00429df3  85 c0                    TEST EAX,EAX
00429df5  0f 84 d3 01 00 00        JZ 0x00429fce
00429dfb  57                       PUSH EDI
00429dfc  53                       PUSH EBX
00429dfd  68 74 7c 4b 00           PUSH 0x4b7c74
00429e02  8d 44 24 68              LEA EAX,[ESP + 0x68]
00429e06  50                       PUSH EAX
00429e07  6a 64                    PUSH 0x64
00429e09  e8 e2 eb fe ff           CALL 0x004189f0
00429e0e  0f b7 4d 0c              MOVZX ECX,word ptr [EBP + 0xc]
00429e12  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00429e15  03 c8                    ADD ECX,EAX
00429e17  0f b6 54 79 01           MOVZX EDX,byte ptr [ECX + EDI*0x2 + 0x1]
00429e1c  8a 34 79                 MOV DH,byte ptr [ECX + EDI*0x2]
00429e1f  8d 0c 79                 LEA ECX,[ECX + EDI*0x2]
00429e22  0f b7 4d 12              MOVZX ECX,word ptr [EBP + 0x12]
00429e26  23 d1                    AND EDX,ECX
00429e28  03 d0                    ADD EDX,EAX
00429e2a  8b fa                    MOV EDI,EDX
00429e2c  8d 54 24 50              LEA EDX,[ESP + 0x50]
00429e30  52                       PUSH EDX
00429e31  57                       PUSH EDI
00429e32  55                       PUSH EBP
00429e33  89 7c 24 40              MOV dword ptr [ESP + 0x40],EDI
00429e37  e8 94 29 fe ff           CALL 0x0040c7d0
00429e3c  8a 45 02                 MOV AL,byte ptr [EBP + 0x2]
00429e3f  8b 5c 24 6c              MOV EBX,dword ptr [ESP + 0x6c]
00429e43  83 c4 20                 ADD ESP,0x20
00429e46  84 c0                    TEST AL,AL
00429e48  75 08                    JNZ 0x00429e52
00429e4a  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00429e4e  03 d8                    ADD EBX,EAX
00429e50  eb 67                    JMP 0x00429eb9
00429e52  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00429e56  85 c0                    TEST EAX,EAX
00429e58  75 1a                    JNZ 0x00429e74
00429e5a  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00429e5e  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
00429e62  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00429e66  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00429e6a  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00429e6e  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00429e72  eb 45                    JMP 0x00429eb9
00429e74  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00429e78  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00429e7c  3b c2                    CMP EAX,EDX
00429e7e  7f 2d                    JG 0x00429ead
00429e80  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00429e84  7c 06                    JL 0x00429e8c
00429e86  39 4c 24 44              CMP dword ptr [ESP + 0x44],ECX
00429e8a  77 21                    JA 0x00429ead
00429e8c  52                       PUSH EDX
00429e8d  51                       PUSH ECX
00429e8e  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00429e92  50                       PUSH EAX
00429e93  51                       PUSH ECX
00429e94  68 48 7c 4b 00           PUSH 0x4b7c48
00429e99  8d 7c 24 70              LEA EDI,[ESP + 0x70]
00429e9d  e8 3e f7 fe ff           CALL 0x004195e0
00429ea2  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00429ea6  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
00429eaa  83 c4 14                 ADD ESP,0x14
00429ead  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00429eb1  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00429eb5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00429eb9  0f b7 44 24 56           MOVZX EAX,word ptr [ESP + 0x56]
00429ebe  3b d8                    CMP EBX,EAX
00429ec0  76 74                    JBE 0x00429f36
00429ec2  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00429ec6  0f b7 52 18              MOVZX EDX,word ptr [EDX + 0x18]
00429eca  0f b7 4c 24 58           MOVZX ECX,word ptr [ESP + 0x58]
00429ecf  03 55 40                 ADD EDX,dword ptr [EBP + 0x40]
00429ed2  03 cf                    ADD ECX,EDI
00429ed4  3b ca                    CMP ECX,EDX
00429ed6  77 5e                    JA 0x00429f36
00429ed8  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00429edc  2b d8                    SUB EBX,EAX
00429ede  8d 44 13 fb              LEA EAX,[EBX + EDX*0x1 + -0x5]
00429ee2  8d 7a fc                 LEA EDI,[EDX + -0x4]
00429ee5  33 d2                    XOR EDX,EDX
00429ee7  f7 f7                    DIV EDI
00429ee9  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00429eed  8b c1                    MOV EAX,ECX
00429eef  e8 8c f0 fd ff           CALL 0x00408f80
00429ef4  8b f8                    MOV EDI,EAX
00429ef6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00429efa  8a 48 14                 MOV CL,byte ptr [EAX + 0x14]
00429efd  84 c9                    TEST CL,CL
00429eff  74 19                    JZ 0x00429f1a
00429f01  8b 84 24 c8 00 00 00     MOV EAX,dword ptr [ESP + 0xc8]
00429f08  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
00429f0c  51                       PUSH ECX
00429f0d  57                       PUSH EDI
00429f0e  b3 03                    MOV BL,0x3
00429f10  8b ce                    MOV ECX,ESI
00429f12  e8 79 fb ff ff           CALL 0x00429a90
00429f17  83 c4 08                 ADD ESP,0x8
00429f1a  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00429f1e  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
00429f22  52                       PUSH EDX
00429f23  50                       PUSH EAX
00429f24  6a 00                    PUSH 0x0
00429f26  8b c7                    MOV EAX,EDI
00429f28  8b ce                    MOV ECX,ESI
00429f2a  e8 f1 fb ff ff           CALL 0x00429b20
00429f2f  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00429f33  83 c4 0c                 ADD ESP,0xc
00429f36  8a 45 03                 MOV AL,byte ptr [EBP + 0x3]
00429f39  84 c0                    TEST AL,AL
00429f3b  75 75                    JNZ 0x00429fb2
00429f3d  8b c7                    MOV EAX,EDI
00429f3f  e8 3c f0 fd ff           CALL 0x00408f80
00429f44  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00429f48  8b f8                    MOV EDI,EAX
00429f4a  8a 41 14                 MOV AL,byte ptr [ECX + 0x14]
00429f4d  84 c0                    TEST AL,AL
00429f4f  74 19                    JZ 0x00429f6a
00429f51  8b 84 24 c8 00 00 00     MOV EAX,dword ptr [ESP + 0xc8]
00429f58  8d 54 24 5c              LEA EDX,[ESP + 0x5c]
00429f5c  52                       PUSH EDX
00429f5d  57                       PUSH EDI
00429f5e  b3 05                    MOV BL,0x5
00429f60  8b ce                    MOV ECX,ESI
00429f62  e8 29 fb ff ff           CALL 0x00429a90
00429f67  83 c4 08                 ADD ESP,0x8
00429f6a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00429f6e  f7 d8                    NEG EAX
00429f70  1b c0                    SBB EAX,EAX
00429f72  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00429f76  23 c1                    AND EAX,ECX
00429f78  50                       PUSH EAX
00429f79  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00429f7d  52                       PUSH EDX
00429f7e  8d 44 24 64              LEA EAX,[ESP + 0x64]
00429f82  50                       PUSH EAX
00429f83  57                       PUSH EDI
00429f84  56                       PUSH ESI
00429f85  e8 76 fd ff ff           CALL 0x00429d00
00429f8a  8b d8                    MOV EBX,EAX
00429f8c  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00429f90  83 c4 14                 ADD ESP,0x14
00429f93  85 c0                    TEST EAX,EAX
00429f95  7e 17                    JLE 0x00429fae
00429f97  3b 5c 24 34              CMP EBX,dword ptr [ESP + 0x34]
00429f9b  74 11                    JZ 0x00429fae
00429f9d  68 2c 7c 4b 00           PUSH 0x4b7c2c
00429fa2  8d 7c 24 60              LEA EDI,[ESP + 0x60]
00429fa6  e8 35 f6 fe ff           CALL 0x004195e0
00429fab  83 c4 04                 ADD ESP,0x4
00429fae  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
00429fb2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00429fb6  0f b7 4d 10              MOVZX ECX,word ptr [EBP + 0x10]
00429fba  8b 9c 24 c8 00 00 00     MOV EBX,dword ptr [ESP + 0xc8]
00429fc1  40                       INC EAX
00429fc2  3b c1                    CMP EAX,ECX
00429fc4  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00429fc8  0f 8c 18 fe ff ff        JL 0x00429de6
00429fce  8a 45 03                 MOV AL,byte ptr [EBP + 0x3]
00429fd1  84 c0                    TEST AL,AL
00429fd3  75 72                    JNZ 0x0042a047
00429fd5  0f b6 55 05              MOVZX EDX,byte ptr [EBP + 0x5]
00429fd9  8b 45 40                 MOV EAX,dword ptr [EBP + 0x40]
00429fdc  8d 44 02 08              LEA EAX,[EDX + EAX*0x1 + 0x8]
00429fe0  e8 9b ef fd ff           CALL 0x00408f80
00429fe5  53                       PUSH EBX
00429fe6  68 10 7c 4b 00           PUSH 0x4b7c10
00429feb  8d 4c 24 64              LEA ECX,[ESP + 0x64]
00429fef  51                       PUSH ECX
00429ff0  6a 64                    PUSH 0x64
00429ff2  8b f8                    MOV EDI,EAX
00429ff4  e8 f7 e9 fe ff           CALL 0x004189f0
00429ff9  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00429ffd  8a 42 14                 MOV AL,byte ptr [EDX + 0x14]
0042a000  83 c4 10                 ADD ESP,0x10
0042a003  84 c0                    TEST AL,AL
0042a005  74 14                    JZ 0x0042a01b
0042a007  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0042a00b  50                       PUSH EAX
0042a00c  8b c3                    MOV EAX,EBX
0042a00e  57                       PUSH EDI
0042a00f  b3 05                    MOV BL,0x5
0042a011  8b ce                    MOV ECX,ESI
0042a013  e8 78 fa ff ff           CALL 0x00429a90
0042a018  83 c4 08                 ADD ESP,0x8
0042a01b  66 8b 4d 10              MOV CX,word ptr [EBP + 0x10]
0042a01f  66 f7 d9                 NEG CX
0042a022  8d 54 24 18              LEA EDX,[ESP + 0x18]
0042a026  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0042a02a  1b c9                    SBB ECX,ECX
0042a02c  23 ca                    AND ECX,EDX
0042a02e  51                       PUSH ECX
0042a02f  6a 00                    PUSH 0x0
0042a031  50                       PUSH EAX
0042a032  57                       PUSH EDI
0042a033  56                       PUSH ESI
0042a034  e8 c7 fc ff ff           CALL 0x00429d00
0042a039  8a 45 03                 MOV AL,byte ptr [EBP + 0x3]
0042a03c  83 c4 14                 ADD ESP,0x14
0042a03f  84 c0                    TEST AL,AL
0042a041  0f 84 01 01 00 00        JZ 0x0042a148
0042a047  8a 45 02                 MOV AL,byte ptr [EBP + 0x2]
0042a04a  84 c0                    TEST AL,AL
0042a04c  0f 84 f6 00 00 00        JZ 0x0042a148
0042a052  8b 9c 24 d0 00 00 00     MOV EBX,dword ptr [ESP + 0xd0]
0042a059  85 db                    TEST EBX,EBX
0042a05b  0f 84 ae 00 00 00        JZ 0x0042a10f
0042a061  8b 94 24 d4 00 00 00     MOV EDX,dword ptr [ESP + 0xd4]
0042a068  85 d2                    TEST EDX,EDX
0042a06a  75 2f                    JNZ 0x0042a09b
0042a06c  8b 03                    MOV EAX,dword ptr [EBX]
0042a06e  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
0042a071  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042a075  3b cb                    CMP ECX,EBX
0042a077  0f 8c cb 00 00 00        JL 0x0042a148
0042a07d  7f 0a                    JG 0x0042a089
0042a07f  39 44 24 18              CMP dword ptr [ESP + 0x18],EAX
0042a083  0f 86 bf 00 00 00        JBE 0x0042a148
0042a089  53                       PUSH EBX
0042a08a  50                       PUSH EAX
0042a08b  51                       PUSH ECX
0042a08c  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042a090  51                       PUSH ECX
0042a091  68 d0 7b 4b 00           PUSH 0x4b7bd0
0042a096  e9 a1 00 00 00           JMP 0x0042a13c
0042a09b  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042a09e  39 44 24 2c              CMP dword ptr [ESP + 0x2c],EAX
0042a0a2  8b 0b                    MOV ECX,dword ptr [EBX]
0042a0a4  7f 2c                    JG 0x0042a0d2
0042a0a6  7c 06                    JL 0x0042a0ae
0042a0a8  39 4c 24 28              CMP dword ptr [ESP + 0x28],ECX
0042a0ac  77 24                    JA 0x0042a0d2
0042a0ae  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042a0b2  50                       PUSH EAX
0042a0b3  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0042a0b7  51                       PUSH ECX
0042a0b8  52                       PUSH EDX
0042a0b9  50                       PUSH EAX
0042a0ba  68 94 7b 4b 00           PUSH 0x4b7b94
0042a0bf  8d 7c 24 70              LEA EDI,[ESP + 0x70]
0042a0c3  e8 18 f5 fe ff           CALL 0x004195e0
0042a0c8  8b 94 24 e8 00 00 00     MOV EDX,dword ptr [ESP + 0xe8]
0042a0cf  83 c4 14                 ADD ESP,0x14
0042a0d2  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0042a0d5  8b 0a                    MOV ECX,dword ptr [EDX]
0042a0d7  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042a0db  3b d0                    CMP EDX,EAX
0042a0dd  7c 25                    JL 0x0042a104
0042a0df  7f 06                    JG 0x0042a0e7
0042a0e1  39 4c 24 18              CMP dword ptr [ESP + 0x18],ECX
0042a0e5  76 1d                    JBE 0x0042a104
0042a0e7  50                       PUSH EAX
0042a0e8  51                       PUSH ECX
0042a0e9  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042a0ed  52                       PUSH EDX
0042a0ee  51                       PUSH ECX
0042a0ef  68 54 7b 4b 00           PUSH 0x4b7b54
0042a0f4  8d 7c 24 70              LEA EDI,[ESP + 0x70]
0042a0f8  e8 e3 f4 fe ff           CALL 0x004195e0
0042a0fd  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0042a101  83 c4 14                 ADD ESP,0x14
0042a104  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042a108  89 03                    MOV dword ptr [EBX],EAX
0042a10a  89 53 04                 MOV dword ptr [EBX + 0x4],EDX
0042a10d  eb 39                    JMP 0x0042a148
0042a10f  8b 84 24 d4 00 00 00     MOV EAX,dword ptr [ESP + 0xd4]
0042a116  85 c0                    TEST EAX,EAX
0042a118  74 2e                    JZ 0x0042a148
0042a11a  8b 08                    MOV ECX,dword ptr [EAX]
0042a11c  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0042a11f  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0042a123  3b d0                    CMP EDX,EAX
0042a125  7f 21                    JG 0x0042a148
0042a127  7c 06                    JL 0x0042a12f
0042a129  39 4c 24 28              CMP dword ptr [ESP + 0x28],ECX
0042a12d  77 19                    JA 0x0042a148
0042a12f  50                       PUSH EAX
0042a130  51                       PUSH ECX
0042a131  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0042a135  52                       PUSH EDX
0042a136  51                       PUSH ECX
0042a137  68 18 7b 4b 00           PUSH 0x4b7b18
0042a13c  8d 7c 24 70              LEA EDI,[ESP + 0x70]
0042a140  e8 9b f4 fe ff           CALL 0x004195e0
0042a145  83 c4 14                 ADD ESP,0x14
0042a148  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042a14c  0f b6 55 05              MOVZX EDX,byte ptr [EBP + 0x5]
0042a150  0f b7 78 16              MOVZX EDI,word ptr [EAX + 0x16]
0042a154  8b 5d 40                 MOV EBX,dword ptr [EBP + 0x40]
0042a157  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0042a15b  e8 30 95 fe ff           CALL 0x00413690
0042a160  8b e8                    MOV EBP,EAX
0042a162  85 ed                    TEST EBP,EBP
0042a164  75 0c                    JNZ 0x0042a172
0042a166  c7 46 18 01 00 00 00     MOV dword ptr [ESI + 0x18],0x1
0042a16d  e9 bb 01 00 00           JMP 0x0042a32d
0042a172  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042a176  33 c9                    XOR ECX,ECX
0042a178  8a 6c 18 05              MOV CH,byte ptr [EAX + EBX*0x1 + 0x5]
0042a17c  8a 4c 18 06              MOV CL,byte ptr [EAX + EBX*0x1 + 0x6]
0042a180  8b c1                    MOV EAX,ECX
0042a182  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042a186  0f b7 d0                 MOVZX EDX,AX
0042a189  2b ca                    SUB ECX,EDX
0042a18b  8b f1                    MOV ESI,ECX
0042a18d  c1 e9 02                 SHR ECX,0x2
0042a190  33 c0                    XOR EAX,EAX
0042a192  8d 3c 2a                 LEA EDI,[EDX + EBP*0x1]
0042a195  f3 ab                    STOSD.REP ES:EDI
0042a197  8b ce                    MOV ECX,ESI
0042a199  83 e1 03                 AND ECX,0x3
0042a19c  f3 aa                    STOSB.REP ES:EDI
0042a19e  8b ca                    MOV ECX,EDX
0042a1a0  c1 e9 02                 SHR ECX,0x2
0042a1a3  b8 01 01 01 01           MOV EAX,0x1010101
0042a1a8  8b fd                    MOV EDI,EBP
0042a1aa  f3 ab                    STOSD.REP ES:EDI
0042a1ac  8b ca                    MOV ECX,EDX
0042a1ae  83 e1 03                 AND ECX,0x3
0042a1b1  f3 aa                    STOSB.REP ES:EDI
0042a1b3  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042a1b7  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042a1bb  0f b6 40 03              MOVZX EAX,byte ptr [EAX + 0x3]
0042a1bf  33 d2                    XOR EDX,EDX
0042a1c1  8a 74 19 03              MOV DH,byte ptr [ECX + EBX*0x1 + 0x3]
0042a1c5  be 03 00 00 00           MOV ESI,0x3
0042a1ca  2b f0                    SUB ESI,EAX
0042a1cc  8d 04 b1                 LEA EAX,[ECX + ESI*0x4]
0042a1cf  33 f6                    XOR ESI,ESI
0042a1d1  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0042a1d5  8a 54 19 04              MOV DL,byte ptr [ECX + EBX*0x1 + 0x4]
0042a1d9  85 d2                    TEST EDX,EDX
0042a1db  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0042a1df  0f 8e 8f 00 00 00        JLE 0x0042a274
0042a1e5  03 c3                    ADD EAX,EBX
0042a1e7  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042a1eb  eb 03                    JMP 0x0042a1f0
0042a1ed  8d 49 00                 ; alignment pad
0042a1f0  0f b6 48 01              MOVZX ECX,byte ptr [EAX + 0x1]
0042a1f4  8a 28                    MOV CH,byte ptr [EAX]
0042a1f6  b8 00 04 00 00           MOV EAX,0x400
0042a1fb  8b f9                    MOV EDI,ECX
0042a1fd  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042a201  83 c1 fc                 ADD ECX,-0x4
0042a204  3b f9                    CMP EDI,ECX
0042a206  7f 10                    JG 0x0042a218
0042a208  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042a20c  8d 14 1f                 LEA EDX,[EDI + EBX*0x1]
0042a20f  52                       PUSH EDX
0042a210  e8 3b 27 fe ff           CALL 0x0040c950
0042a215  83 c4 04                 ADD ESP,0x4
0042a218  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0042a21c  0f b7 c0                 MOVZX EAX,AX
0042a21f  8d 44 38 ff              LEA EAX,[EAX + EDI*0x1 + -0x1]
0042a223  3b c1                    CMP EAX,ECX
0042a225  7c 25                    JL 0x0042a24c
0042a227  8b 8c 24 c8 00 00 00     MOV ECX,dword ptr [ESP + 0xc8]
0042a22e  51                       PUSH ECX
0042a22f  56                       PUSH ESI
0042a230  8b b4 24 cc 00 00 00     MOV ESI,dword ptr [ESP + 0xcc]
0042a237  68 ec 7a 4b 00           PUSH 0x4b7aec
0042a23c  33 ff                    XOR EDI,EDI
0042a23e  e8 9d f3 fe ff           CALL 0x004195e0
0042a243  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0042a247  83 c4 0c                 ADD ESP,0xc
0042a24a  eb 0c                    JMP 0x0042a258
0042a24c  3b c7                    CMP EAX,EDI
0042a24e  7c 08                    JL 0x0042a258
0042a250  fe 04 28                 INC byte ptr [EAX + EBP*0x1]
0042a253  48                       DEC EAX
0042a254  3b c7                    CMP EAX,EDI
0042a256  7d f8                    JGE 0x0042a250
0042a258  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042a25c  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0042a260  46                       INC ESI
0042a261  83 c0 02                 ADD EAX,0x2
0042a264  3b f1                    CMP ESI,ECX
0042a266  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0042a26a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042a26e  7c 80                    JL 0x0042a1f0
0042a270  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042a274  33 c0                    XOR EAX,EAX
0042a276  8a 64 19 01              MOV AH,byte ptr [ECX + EBX*0x1 + 0x1]
0042a27a  8a 44 19 02              MOV AL,byte ptr [ECX + EBX*0x1 + 0x2]
0042a27e  85 c0                    TEST EAX,EAX
0042a280  7e 29                    JLE 0x0042a2ab
0042a282  33 d2                    XOR EDX,EDX
0042a284  8a 74 03 02              MOV DH,byte ptr [EBX + EAX*0x1 + 0x2]
0042a288  8a 54 03 03              MOV DL,byte ptr [EBX + EAX*0x1 + 0x3]
0042a28c  8d 4c 02 ff              LEA ECX,[EDX + EAX*0x1 + -0x1]
0042a290  3b c8                    CMP ECX,EAX
0042a292  7c 08                    JL 0x0042a29c
0042a294  fe 04 29                 INC byte ptr [ECX + EBP*0x1]
0042a297  49                       DEC ECX
0042a298  3b c8                    CMP ECX,EAX
0042a29a  7d f8                    JGE 0x0042a294
0042a29c  33 c9                    XOR ECX,ECX
0042a29e  8a 2c 03                 MOV CH,byte ptr [EBX + EAX*0x1]
0042a2a1  8a 4c 03 01              MOV CL,byte ptr [EBX + EAX*0x1 + 0x1]
0042a2a5  8b c1                    MOV EAX,ECX
0042a2a7  85 c0                    TEST EAX,EAX
0042a2a9  7f d7                    JG 0x0042a282
0042a2ab  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042a2af  33 d2                    XOR EDX,EDX
0042a2b1  33 c9                    XOR ECX,ECX
0042a2b3  85 f6                    TEST ESI,ESI
0042a2b5  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042a2b9  7e 45                    JLE 0x0042a300
0042a2bb  eb 03                    JMP 0x0042a2c0
0042a2bd  8d 49 00                 ; alignment pad
0042a2c0  8a 04 29                 MOV AL,byte ptr [ECX + EBP*0x1]
0042a2c3  84 c0                    TEST AL,AL
0042a2c5  75 03                    JNZ 0x0042a2ca
0042a2c7  42                       INC EDX
0042a2c8  eb 04                    JMP 0x0042a2ce
0042a2ca  3c 01                    CMP AL,0x1
0042a2cc  7f 0b                    JG 0x0042a2d9
0042a2ce  41                       INC ECX
0042a2cf  3b ce                    CMP ECX,ESI
0042a2d1  7c ed                    JL 0x0042a2c0
0042a2d3  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042a2d7  eb 27                    JMP 0x0042a300
0042a2d9  8b b4 24 c4 00 00 00     MOV ESI,dword ptr [ESP + 0xc4]
0042a2e0  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0042a2e4  8b 94 24 c8 00 00 00     MOV EDX,dword ptr [ESP + 0xc8]
0042a2eb  52                       PUSH EDX
0042a2ec  51                       PUSH ECX
0042a2ed  68 c4 7a 4b 00           PUSH 0x4b7ac4
0042a2f2  33 ff                    XOR EDI,EDI
0042a2f4  e8 e7 f2 fe ff           CALL 0x004195e0
0042a2f9  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042a2fd  83 c4 0c                 ADD ESP,0xc
0042a300  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042a304  0f b6 44 18 07           MOVZX EAX,byte ptr [EAX + EBX*0x1 + 0x7]
0042a309  3b d0                    CMP EDX,EAX
0042a30b  74 20                    JZ 0x0042a32d
0042a30d  8b 8c 24 c8 00 00 00     MOV ECX,dword ptr [ESP + 0xc8]
0042a314  8b b4 24 c4 00 00 00     MOV ESI,dword ptr [ESP + 0xc4]
0042a31b  51                       PUSH ECX
0042a31c  50                       PUSH EAX
0042a31d  52                       PUSH EDX
0042a31e  68 90 7a 4b 00           PUSH 0x4b7a90
0042a323  33 ff                    XOR EDI,EDI
0042a325  e8 b6 f2 fe ff           CALL 0x004195e0
0042a32a  83 c4 10                 ADD ESP,0x10
0042a32d  8b f5                    MOV ESI,EBP
0042a32f  e8 cc 03 fe ff           CALL 0x0040a700
0042a334  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0042a338  e8 d3 d2 ff ff           CALL 0x00427610
0042a33d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0042a341  5f                       POP EDI
0042a342  5e                       POP ESI
0042a343  5d                       POP EBP
0042a344  40                       INC EAX
0042a345  5b                       POP EBX
0042a346  81 c4 b0 00 00 00        ADD ESP,0xb0
0042a34c  c3                       RET
