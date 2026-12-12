; FUN_00422a40 @ 0x00422a40, 1109 bytes
00422a40  83 ec 3c                 SUB ESP,0x3c
00422a43  53                       PUSH EBX
00422a44  8b 5c 24 48              MOV EBX,dword ptr [ESP + 0x48]
00422a48  8b 03                    MOV EAX,dword ptr [EBX]
00422a4a  8b 10                    MOV EDX,dword ptr [EAX]
00422a4c  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
00422a50  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00422a54  55                       PUSH EBP
00422a55  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00422a58  56                       PUSH ESI
00422a59  c1 e0 03                 SHL EAX,0x3
00422a5c  57                       PUSH EDI
00422a5d  8b 7b 1c                 MOV EDI,dword ptr [EBX + 0x1c]
00422a60  8b 34 07                 MOV ESI,dword ptr [EDI + EAX*0x1]
00422a63  03 f8                    ADD EDI,EAX
00422a65  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00422a69  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00422a6c  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00422a70  b8 68 01 00 00           MOV EAX,0x168
00422a75  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00422a79  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00422a7d  89 74 24 3c              MOV dword ptr [ESP + 0x3c],ESI
00422a81  e8 ea 50 ff ff           CALL 0x00417b70
00422a86  8b e8                    MOV EBP,EAX
00422a88  85 ed                    TEST EBP,EBP
00422a8a  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00422a8e  89 6f 0c                 MOV dword ptr [EDI + 0xc],EBP
00422a91  0f 84 f6 03 00 00        JZ 0x00422e8d
00422a97  8a 47 12                 MOV AL,byte ptr [EDI + 0x12]
00422a9a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422a9e  0c 10                    OR AL,0x10
00422aa0  88 47 12                 MOV byte ptr [EDI + 0x12],AL
00422aa3  8b 0b                    MOV ECX,dword ptr [EBX]
00422aa5  8b c5                    MOV EAX,EBP
00422aa7  e8 d4 db fe ff           CALL 0x00410680
00422aac  6a 44                    PUSH 0x44
00422aae  56                       PUSH ESI
00422aaf  55                       PUSH EBP
00422ab0  e8 db 45 ff ff           CALL 0x00417090
00422ab5  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00422ab9  55                       PUSH EBP
00422aba  51                       PUSH ECX
00422abb  e8 00 e0 01 00           CALL 0x00440ac0
00422ac0  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00422ac4  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
00422ac7  83 c4 14                 ADD ESP,0x14
00422aca  84 c0                    TEST AL,AL
00422acc  0f 85 bb 03 00 00        JNZ 0x00422e8d
00422ad2  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00422ad5  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00422ad8  f7 d0                    NOT EAX
00422ada  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00422ade  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00422ae1  f7 d0                    NOT EAX
00422ae3  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00422ae7  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00422aea  83 c9 ff                 OR ECX,0xffffffff
00422aed  83 ca ff                 OR EDX,0xffffffff
00422af0  48                       DEC EAX
00422af1  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00422af5  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00422af9  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00422afd  0f 88 76 01 00 00        JS 0x00422c79
00422b03  eb 0b                    JMP 0x00422b10
00422b05  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
00422b09  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00422b10  8b c1                    MOV EAX,ECX
00422b12  0b c2                    OR EAX,EDX
00422b14  0f 84 5f 01 00 00        JZ 0x00422c79
00422b1a  8a 47 10                 MOV AL,byte ptr [EDI + 0x10]
00422b1d  84 c0                    TEST AL,AL
00422b1f  0f 85 c3 00 00 00        JNZ 0x00422be8
00422b25  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00422b29  33 c0                    XOR EAX,EAX
00422b2b  b9 60 01 00 00           MOV ECX,0x160
00422b30  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00422b34  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00422b38  e8 f3 fd fe ff           CALL 0x00412930
00422b3d  8b f0                    MOV ESI,EAX
00422b3f  85 f6                    TEST ESI,ESI
00422b41  0f 84 16 01 00 00        JZ 0x00422c5d
00422b47  8a 4f 12                 MOV CL,byte ptr [EDI + 0x12]
00422b4a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422b4e  80 c9 20                 OR CL,0x20
00422b51  89 77 0c                 MOV dword ptr [EDI + 0xc],ESI
00422b54  88 4f 12                 MOV byte ptr [EDI + 0x12],CL
00422b57  66 c7 47 10 00 02        MOV word ptr [EDI + 0x10],0x200
00422b5d  8b 0b                    MOV ECX,dword ptr [EBX]
00422b5f  33 ed                    XOR EBP,EBP
00422b61  89 6c 24 2c              MOV dword ptr [ESP + 0x2c],EBP
00422b65  e8 16 db fe ff           CALL 0x00410680
00422b6a  8b 0f                    MOV ECX,dword ptr [EDI]
00422b6c  6a 45                    PUSH 0x45
00422b6e  51                       PUSH ECX
00422b6f  56                       PUSH ESI
00422b70  e8 1b 45 ff ff           CALL 0x00417090
00422b75  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00422b79  56                       PUSH ESI
00422b7a  52                       PUSH EDX
00422b7b  e8 40 df 01 00           CALL 0x00440ac0
00422b80  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00422b84  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
00422b87  83 c4 14                 ADD ESP,0x14
00422b8a  84 c9                    TEST CL,CL
00422b8c  75 40                    JNZ 0x00422bce
00422b8e  8b 5e 1c                 MOV EBX,dword ptr [ESI + 0x1c]
00422b91  8b 76 14                 MOV ESI,dword ptr [ESI + 0x14]
00422b94  85 f6                    TEST ESI,ESI
00422b96  7e 36                    JLE 0x00422bce
00422b98  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00422b9c  8d 64 24 00              LEA ESP,[ESP]
00422ba0  8b 0b                    MOV ECX,dword ptr [EBX]
00422ba2  0f b6 01                 MOVZX EAX,byte ptr [ECX]
00422ba5  e8 c6 db fe ff           CALL 0x00410770
00422baa  85 c0                    TEST EAX,EAX
00422bac  74 12                    JZ 0x00422bc0
00422bae  8b 73 08                 MOV ESI,dword ptr [EBX + 0x8]
00422bb1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422bb5  e8 06 db fe ff           CALL 0x004106c0
00422bba  0b e8                    OR EBP,EAX
00422bbc  09 54 24 2c              OR dword ptr [ESP + 0x2c],EDX
00422bc0  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00422bc4  83 c3 28                 ADD EBX,0x28
00422bc7  48                       DEC EAX
00422bc8  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00422bcc  75 d2                    JNZ 0x00422ba0
00422bce  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00422bd2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00422bd6  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00422bda  23 cd                    AND ECX,EBP
00422bdc  23 c2                    AND EAX,EDX
00422bde  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00422be2  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00422be6  eb 71                    JMP 0x00422c59
00422be8  f6 47 12 08              TEST byte ptr [EDI + 0x12],0x8
00422bec  75 6f                    JNZ 0x00422c5d
00422bee  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
00422bf1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422bf5  e8 c6 da fe ff           CALL 0x004106c0
00422bfa  8b d8                    MOV EBX,EAX
00422bfc  f6 47 12 02              TEST byte ptr [EDI + 0x12],0x2
00422c00  8b ea                    MOV EBP,EDX
00422c02  74 1e                    JZ 0x00422c22
00422c04  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00422c08  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00422c0b  8b 51 1c                 MOV EDX,dword ptr [ECX + 0x1c]
00422c0e  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00422c11  8b 74 c2 08              MOV ESI,dword ptr [EDX + EAX*0x8 + 0x8]
00422c15  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422c19  e8 a2 da fe ff           CALL 0x004106c0
00422c1e  0b d8                    OR EBX,EAX
00422c20  0b ea                    OR EBP,EDX
00422c22  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00422c26  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00422c2a  23 d3                    AND EDX,EBX
00422c2c  23 cd                    AND ECX,EBP
00422c2e  66 83 7f 10 02           CMP word ptr [EDI + 0x10],0x2
00422c33  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00422c37  89 4c 24 34              MOV dword ptr [ESP + 0x34],ECX
00422c3b  74 08                    JZ 0x00422c45
00422c3d  33 c0                    XOR EAX,EAX
00422c3f  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00422c43  eb 10                    JMP 0x00422c55
00422c45  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00422c49  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00422c4d  23 cb                    AND ECX,EBX
00422c4f  89 4c 24 44              MOV dword ptr [ESP + 0x44],ECX
00422c53  23 c5                    AND EAX,EBP
00422c55  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00422c59  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00422c5d  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00422c61  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00422c65  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00422c69  48                       DEC EAX
00422c6a  83 c7 28                 ADD EDI,0x28
00422c6d  85 c0                    TEST EAX,EAX
00422c6f  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
00422c73  0f 8d 8c fe ff ff        JGE 0x00422b05
00422c79  89 8d 60 01 00 00        MOV dword ptr [EBP + 0x160],ECX
00422c7f  0b ca                    OR ECX,EDX
00422c81  89 95 64 01 00 00        MOV dword ptr [EBP + 0x164],EDX
00422c87  75 04                    JNZ 0x00422c8d
00422c89  33 c0                    XOR EAX,EAX
00422c8b  eb 05                    JMP 0x00422c92
00422c8d  b8 00 01 00 00           MOV EAX,0x100
00422c92  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00422c96  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
00422c9a  66 89 41 10              MOV word ptr [ECX + 0x10],AX
00422c9e  0b 54 24 48              OR EDX,dword ptr [ESP + 0x48]
00422ca2  0f 84 e5 01 00 00        JZ 0x00422e8d
00422ca8  33 c0                    XOR EAX,EAX
00422caa  83 cb ff                 OR EBX,0xffffffff
00422cad  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00422cb1  eb 0d                    JMP 0x00422cc0
00422cb3  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
00422cb7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00422cbb  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00422cbf  90                       NOP
00422cc0  85 c0                    TEST EAX,EAX
00422cc2  0f 85 eb 00 00 00        JNZ 0x00422db3
00422cc8  8b 7d 1c                 MOV EDI,dword ptr [EBP + 0x1c]
00422ccb  8b 6d 14                 MOV EBP,dword ptr [EBP + 0x14]
00422cce  4d                       DEC EBP
00422ccf  0f 88 b8 01 00 00        JS 0x00422e8d
00422cd5  8a 4f 12                 MOV CL,byte ptr [EDI + 0x12]
00422cd8  8b 77 08                 MOV ESI,dword ptr [EDI + 0x8]
00422cdb  80 e1 bf                 AND CL,0xbf
00422cde  3b f3                    CMP ESI,EBX
00422ce0  88 4f 12                 MOV byte ptr [EDI + 0x12],CL
00422ce3  74 19                    JZ 0x00422cfe
00422ce5  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00422ce9  e8 d2 d9 fe ff           CALL 0x004106c0
00422cee  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00422cf2  8b 74 24 48              MOV ESI,dword ptr [ESP + 0x48]
00422cf6  23 c1                    AND EAX,ECX
00422cf8  23 d6                    AND EDX,ESI
00422cfa  0b c2                    OR EAX,EDX
00422cfc  75 10                    JNZ 0x00422d0e
00422cfe  4d                       DEC EBP
00422cff  83 c7 28                 ADD EDI,0x28
00422d02  85 ed                    TEST EBP,EBP
00422d04  7d cf                    JGE 0x00422cd5
00422d06  5f                       POP EDI
00422d07  5e                       POP ESI
00422d08  5d                       POP EBP
00422d09  5b                       POP EBX
00422d0a  83 c4 3c                 ADD ESP,0x3c
00422d0d  c3                       RET
00422d0e  85 ed                    TEST EBP,EBP
00422d10  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00422d13  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00422d16  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00422d1a  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00422d1e  0f 8c 69 01 00 00        JL 0x00422e8d
00422d24  c7 44 24 18 01 00 00 00  MOV dword ptr [ESP + 0x18],0x1
00422d2c  8d 64 24 00              LEA ESP,[ESP]
00422d30  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00422d34  85 c0                    TEST EAX,EAX
00422d36  74 5d                    JZ 0x00422d95
00422d38  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00422d3c  39 57 08                 CMP dword ptr [EDI + 0x8],EDX
00422d3f  74 07                    JZ 0x00422d48
00422d41  8a 47 12                 MOV AL,byte ptr [EDI + 0x12]
00422d44  24 bf                    AND AL,0xbf
00422d46  eb 42                    JMP 0x00422d8a
00422d48  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00422d4c  39 47 0c                 CMP dword ptr [EDI + 0xc],EAX
00422d4f  74 0a                    JZ 0x00422d5b
00422d51  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00422d59  eb 32                    JMP 0x00422d8d
00422d5b  8b 37                    MOV ESI,dword ptr [EDI]
00422d5d  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00422d60  e8 4b 2a ff ff           CALL 0x004157b0
00422d65  0f be d8                 MOVSX EBX,AL
00422d68  85 db                    TEST EBX,EBX
00422d6a  74 19                    JZ 0x00422d85
00422d6c  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00422d6f  e8 3c 2a ff ff           CALL 0x004157b0
00422d74  0f be c8                 MOVSX ECX,AL
00422d77  3b d9                    CMP EBX,ECX
00422d79  74 0a                    JZ 0x00422d85
00422d7b  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00422d83  eb 08                    JMP 0x00422d8d
00422d85  8a 47 12                 MOV AL,byte ptr [EDI + 0x12]
00422d88  0c 40                    OR AL,0x40
00422d8a  88 47 12                 MOV byte ptr [EDI + 0x12],AL
00422d8d  4d                       DEC EBP
00422d8e  83 c7 28                 ADD EDI,0x28
00422d91  85 ed                    TEST EBP,EBP
00422d93  7d 9b                    JGE 0x00422d30
00422d95  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00422d99  40                       INC EAX
00422d9a  83 f8 02                 CMP EAX,0x2
00422d9d  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00422da1  0f 8c 0c ff ff ff        JL 0x00422cb3
00422da7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00422dab  85 c0                    TEST EAX,EAX
00422dad  0f 84 da 00 00 00        JZ 0x00422e8d
00422db3  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00422db7  8b 4a 14                 MOV ECX,dword ptr [EDX + 0x14]
00422dba  8b 7a 1c                 MOV EDI,dword ptr [EDX + 0x1c]
00422dbd  33 db                    XOR EBX,EBX
00422dbf  33 c0                    XOR EAX,EAX
00422dc1  49                       DEC ECX
00422dc2  78 3a                    JS 0x00422dfe
00422dc4  8d 69 01                 LEA EBP,[ECX + 0x1]
00422dc7  f6 47 12 40              TEST byte ptr [EDI + 0x12],0x40
00422dcb  74 2b                    JZ 0x00422df8
00422dcd  8b 17                    MOV EDX,dword ptr [EDI]
00422dcf  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00422dd2  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00422dd6  6a 00                    PUSH 0x0
00422dd8  50                       PUSH EAX
00422dd9  51                       PUSH ECX
00422dda  e8 31 d5 ff ff           CALL 0x00420310
00422ddf  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00422de3  8b f0                    MOV ESI,EAX
00422de5  8b 02                    MOV EAX,dword ptr [EDX]
00422de7  83 c4 0c                 ADD ESP,0xc
00422dea  8b cb                    MOV ECX,EBX
00422dec  e8 6f 77 ff ff           CALL 0x0041a560
00422df1  8b d8                    MOV EBX,EAX
00422df3  8b 07                    MOV EAX,dword ptr [EDI]
00422df5  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00422df8  83 c7 28                 ADD EDI,0x28
00422dfb  4d                       DEC EBP
00422dfc  75 c9                    JNZ 0x00422dc7
00422dfe  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00422e02  6a 00                    PUSH 0x0
00422e04  50                       PUSH EAX
00422e05  56                       PUSH ESI
00422e06  e8 05 d5 ff ff           CALL 0x00420310
00422e0b  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00422e0f  50                       PUSH EAX
00422e10  51                       PUSH ECX
00422e11  33 d2                    XOR EDX,EDX
00422e13  33 ff                    XOR EDI,EDI
00422e15  b8 48 00 00 00           MOV EAX,0x48
00422e1a  e8 81 72 ff ff           CALL 0x0041a0a0
00422e1f  83 c4 14                 ADD ESP,0x14
00422e22  85 c0                    TEST EAX,EAX
00422e24  74 56                    JZ 0x00422e7c
00422e26  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00422e2a  e8 d1 d9 fe ff           CALL 0x00410800
00422e2f  8b 7c 24 54              MOV EDI,dword ptr [ESP + 0x54]
00422e33  6a 03                    PUSH 0x3
00422e35  50                       PUSH EAX
00422e36  57                       PUSH EDI
00422e37  89 58 10                 MOV dword ptr [EAX + 0x10],EBX
00422e3a  e8 81 41 ff ff           CALL 0x00416fc0
00422e3f  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00422e43  8b f0                    MOV ESI,EAX
00422e45  56                       PUSH ESI
00422e46  57                       PUSH EDI
00422e47  52                       PUSH EDX
00422e48  e8 a3 5b 01 00           CALL 0x004389f0
00422e4d  8b 47 1c                 MOV EAX,dword ptr [EDI + 0x1c]
00422e50  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00422e54  83 c4 18                 ADD ESP,0x18
00422e57  8d 14 b6                 LEA EDX,[ESI + ESI*0x4]
00422e5a  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00422e5e  89 74 d0 04              MOV dword ptr [EAX + EDX*0x8 + 0x4],ESI
00422e62  5f                       POP EDI
00422e63  03 c8                    ADD ECX,EAX
00422e65  5e                       POP ESI
00422e66  8b c1                    MOV EAX,ECX
00422e68  5d                       POP EBP
00422e69  c6 41 13 01              MOV byte ptr [ECX + 0x13],0x1
00422e6d  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00422e71  66 c7 40 10 00 00        MOV word ptr [EAX + 0x10],0x0
00422e77  5b                       POP EBX
00422e78  83 c4 3c                 ADD ESP,0x3c
00422e7b  c3                       RET
00422e7c  8b fe                    MOV EDI,ESI
00422e7e  e8 fd b6 fe ff           CALL 0x0040e580
00422e83  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00422e87  66 c7 40 10 00 00        MOV word ptr [EAX + 0x10],0x0
00422e8d  5f                       POP EDI
00422e8e  5e                       POP ESI
00422e8f  5d                       POP EBP
00422e90  5b                       POP EBX
00422e91  83 c4 3c                 ADD ESP,0x3c
00422e94  c3                       RET
