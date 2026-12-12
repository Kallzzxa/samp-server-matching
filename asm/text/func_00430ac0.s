; FUN_00430ac0 @ 0x00430ac0, 653 bytes
00430ac0  83 ec 10                 SUB ESP,0x10
00430ac3  55                       PUSH EBP
00430ac4  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00430ac8  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00430acb  51                       PUSH ECX
00430acc  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00430ad4  e8 c7 d2 fd ff           CALL 0x0040dda0
00430ad9  83 c4 04                 ADD ESP,0x4
00430adc  83 f8 05                 CMP EAX,0x5
00430adf  0f 84 63 02 00 00        JZ 0x00430d48
00430ae5  83 7c 24 1c 03           CMP dword ptr [ESP + 0x1c],0x3
00430aea  75 15                    JNZ 0x00430b01
00430aec  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00430aef  50                       PUSH EAX
00430af0  e8 ab d2 fd ff           CALL 0x0040dda0
00430af5  83 c4 04                 ADD ESP,0x4
00430af8  83 f8 05                 CMP EAX,0x5
00430afb  0f 84 47 02 00 00        JZ 0x00430d48
00430b01  8b 55 00                 MOV EDX,dword ptr [EBP]
00430b04  53                       PUSH EBX
00430b05  56                       PUSH ESI
00430b06  57                       PUSH EDI
00430b07  52                       PUSH EDX
00430b08  e8 93 d2 fd ff           CALL 0x0040dda0
00430b0d  8b d8                    MOV EBX,EAX
00430b0f  51                       PUSH ECX
00430b10  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00430b14  e8 87 f4 fe ff           CALL 0x0041ffa0
00430b19  99                       CDQ
00430b1a  83 c4 08                 ADD ESP,0x8
00430b1d  83 fb 04                 CMP EBX,0x4
00430b20  8b f8                    MOV EDI,EAX
00430b22  8b f2                    MOV ESI,EDX
00430b24  75 29                    JNZ 0x00430b4f
00430b26  8b 45 00                 MOV EAX,dword ptr [EBP]
00430b29  50                       PUSH EAX
00430b2a  e8 41 f4 fe ff           CALL 0x0041ff70
00430b2f  8b 4d 00                 MOV ECX,dword ptr [EBP]
00430b32  51                       PUSH ECX
00430b33  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00430b37  e8 24 35 ff ff           CALL 0x00424060
00430b3c  8b d8                    MOV EBX,EAX
00430b3e  83 c4 08                 ADD ESP,0x8
00430b41  85 db                    TEST EBX,EBX
00430b43  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00430b47  0f 84 f8 01 00 00        JZ 0x00430d45
00430b4d  eb 60                    JMP 0x00430baf
00430b4f  8b 55 00                 MOV EDX,dword ptr [EBP]
00430b52  52                       PUSH EDX
00430b53  e8 58 f4 fe ff           CALL 0x0041ffb0
00430b58  8b d8                    MOV EBX,EAX
00430b5a  83 c4 04                 ADD ESP,0x4
00430b5d  85 db                    TEST EBX,EBX
00430b5f  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00430b63  0f 84 dc 01 00 00        JZ 0x00430d45
00430b69  85 f6                    TEST ESI,ESI
00430b6b  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
00430b73  7f 3a                    JG 0x00430baf
00430b75  7c 04                    JL 0x00430b7b
00430b77  85 ff                    TEST EDI,EDI
00430b79  73 34                    JNC 0x00430baf
00430b7b  80 3b 00                 CMP byte ptr [EBX],0x0
00430b7e  8b c3                    MOV EAX,EBX
00430b80  74 2d                    JZ 0x00430baf
00430b82  8a 08                    MOV CL,byte ptr [EAX]
00430b84  40                       INC EAX
00430b85  80 f9 c0                 CMP CL,0xc0
00430b88  72 16                    JC 0x00430ba0
00430b8a  8a 10                    MOV DL,byte ptr [EAX]
00430b8c  80 e2 c0                 AND DL,0xc0
00430b8f  80 fa 80                 CMP DL,0x80
00430b92  75 0c                    JNZ 0x00430ba0
00430b94  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
00430b97  40                       INC EAX
00430b98  80 e1 c0                 AND CL,0xc0
00430b9b  80 f9 80                 CMP CL,0x80
00430b9e  74 f4                    JZ 0x00430b94
00430ba0  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00430ba4  8a 08                    MOV CL,byte ptr [EAX]
00430ba6  42                       INC EDX
00430ba7  84 c9                    TEST CL,CL
00430ba9  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00430bad  75 d3                    JNZ 0x00430b82
00430baf  83 7c 24 28 03           CMP dword ptr [ESP + 0x28],0x3
00430bb4  75 2c                    JNZ 0x00430be2
00430bb6  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00430bb9  52                       PUSH EDX
00430bba  e8 e1 f3 fe ff           CALL 0x0041ffa0
00430bbf  99                       CDQ
00430bc0  8b ca                    MOV ECX,EDX
00430bc2  83 c4 04                 ADD ESP,0x4
00430bc5  85 c9                    TEST ECX,ECX
00430bc7  8b e8                    MOV EBP,EAX
00430bc9  7f 2c                    JG 0x00430bf7
00430bcb  7c 04                    JL 0x00430bd1
00430bcd  85 ed                    TEST EBP,EBP
00430bcf  73 26                    JNC 0x00430bf7
00430bd1  f7 dd                    NEG EBP
00430bd3  83 d1 00                 ADC ECX,0x0
00430bd6  f7 d9                    NEG ECX
00430bd8  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
00430be0  eb 15                    JMP 0x00430bf7
00430be2  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00430be6  50                       PUSH EAX
00430be7  e8 34 d2 fd ff           CALL 0x0040de20
00430bec  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
00430bef  99                       CDQ
00430bf0  83 c4 04                 ADD ESP,0x4
00430bf3  8b e8                    MOV EBP,EAX
00430bf5  8b ca                    MOV ECX,EDX
00430bf7  85 f6                    TEST ESI,ESI
00430bf9  7f 3b                    JG 0x00430c36
00430bfb  7c 04                    JL 0x00430c01
00430bfd  85 ff                    TEST EDI,EDI
00430bff  73 2b                    JNC 0x00430c2c
00430c01  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00430c05  99                       CDQ
00430c06  03 f8                    ADD EDI,EAX
00430c08  13 f2                    ADC ESI,EDX
00430c0a  85 f6                    TEST ESI,ESI
00430c0c  7f 40                    JG 0x00430c4e
00430c0e  7c 04                    JL 0x00430c14
00430c10  85 ff                    TEST EDI,EDI
00430c12  73 3a                    JNC 0x00430c4e
00430c14  03 ef                    ADD EBP,EDI
00430c16  13 ce                    ADC ECX,ESI
00430c18  85 c9                    TEST ECX,ECX
00430c1a  7f 0a                    JG 0x00430c26
00430c1c  7c 04                    JL 0x00430c22
00430c1e  85 ed                    TEST EBP,EBP
00430c20  73 04                    JNC 0x00430c26
00430c22  33 ed                    XOR EBP,EBP
00430c24  33 c9                    XOR ECX,ECX
00430c26  33 ff                    XOR EDI,EDI
00430c28  33 f6                    XOR ESI,ESI
00430c2a  eb 22                    JMP 0x00430c4e
00430c2c  85 f6                    TEST ESI,ESI
00430c2e  7c 0e                    JL 0x00430c3e
00430c30  7f 04                    JG 0x00430c36
00430c32  85 ff                    TEST EDI,EDI
00430c34  76 08                    JBE 0x00430c3e
00430c36  83 c7 ff                 ADD EDI,-0x1
00430c39  83 d6 ff                 ADC ESI,-0x1
00430c3c  eb 10                    JMP 0x00430c4e
00430c3e  85 c9                    TEST ECX,ECX
00430c40  7c 0c                    JL 0x00430c4e
00430c42  7f 04                    JG 0x00430c48
00430c44  85 ed                    TEST EBP,EBP
00430c46  76 06                    JBE 0x00430c4e
00430c48  83 c5 ff                 ADD EBP,-0x1
00430c4b  83 d1 ff                 ADC ECX,-0x1
00430c4e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00430c52  85 c0                    TEST EAX,EAX
00430c54  74 16                    JZ 0x00430c6c
00430c56  2b fd                    SUB EDI,EBP
00430c58  1b f1                    SBB ESI,ECX
00430c5a  85 f6                    TEST ESI,ESI
00430c5c  7f 0e                    JG 0x00430c6c
00430c5e  7c 04                    JL 0x00430c64
00430c60  85 ff                    TEST EDI,EDI
00430c62  73 08                    JNC 0x00430c6c
00430c64  03 ef                    ADD EBP,EDI
00430c66  13 ce                    ADC ECX,ESI
00430c68  33 ff                    XOR EDI,EDI
00430c6a  33 f6                    XOR ESI,ESI
00430c6c  83 7c 24 18 04           CMP dword ptr [ESP + 0x18],0x4
00430c71  0f 84 8c 00 00 00        JZ 0x00430d03
00430c77  8a 03                    MOV AL,byte ptr [EBX]
00430c79  84 c0                    TEST AL,AL
00430c7b  74 2e                    JZ 0x00430cab
00430c7d  8d 49 00                 LEA ECX,[ECX]
00430c80  8b d7                    MOV EDX,EDI
00430c82  0b d6                    OR EDX,ESI
00430c84  74 25                    JZ 0x00430cab
00430c86  43                       INC EBX
00430c87  3c c0                    CMP AL,0xc0
00430c89  72 14                    JC 0x00430c9f
00430c8b  8a 03                    MOV AL,byte ptr [EBX]
00430c8d  24 c0                    AND AL,0xc0
00430c8f  3c 80                    CMP AL,0x80
00430c91  75 0c                    JNZ 0x00430c9f
00430c93  8a 53 01                 MOV DL,byte ptr [EBX + 0x1]
00430c96  43                       INC EBX
00430c97  80 e2 c0                 AND DL,0xc0
00430c9a  80 fa 80                 CMP DL,0x80
00430c9d  74 f4                    JZ 0x00430c93
00430c9f  8a 03                    MOV AL,byte ptr [EBX]
00430ca1  83 c7 ff                 ADD EDI,-0x1
00430ca4  83 d6 ff                 ADC ESI,-0x1
00430ca7  84 c0                    TEST AL,AL
00430ca9  75 d5                    JNZ 0x00430c80
00430cab  80 3b 00                 CMP byte ptr [EBX],0x0
00430cae  8b c3                    MOV EAX,EBX
00430cb0  74 36                    JZ 0x00430ce8
00430cb2  8b d5                    MOV EDX,EBP
00430cb4  0b d1                    OR EDX,ECX
00430cb6  74 30                    JZ 0x00430ce8
00430cb8  8a 10                    MOV DL,byte ptr [EAX]
00430cba  40                       INC EAX
00430cbb  80 fa c0                 CMP DL,0xc0
00430cbe  72 1c                    JC 0x00430cdc
00430cc0  8a 10                    MOV DL,byte ptr [EAX]
00430cc2  80 e2 c0                 AND DL,0xc0
00430cc5  80 fa 80                 CMP DL,0x80
00430cc8  75 12                    JNZ 0x00430cdc
00430cca  8d 9b 00 00 00 00        LEA EBX,[EBX]
00430cd0  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
00430cd3  40                       INC EAX
00430cd4  80 e2 c0                 AND DL,0xc0
00430cd7  80 fa 80                 CMP DL,0x80
00430cda  74 f4                    JZ 0x00430cd0
00430cdc  8a 10                    MOV DL,byte ptr [EAX]
00430cde  83 c5 ff                 ADD EBP,-0x1
00430ce1  83 d1 ff                 ADC ECX,-0x1
00430ce4  84 d2                    TEST DL,DL
00430ce6  75 ca                    JNZ 0x00430cb2
00430ce8  6a ff                    PUSH -0x1
00430cea  2b c3                    SUB EAX,EBX
00430cec  50                       PUSH EAX
00430ced  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00430cf1  53                       PUSH EBX
00430cf2  50                       PUSH EAX
00430cf3  e8 b8 ef ff ff           CALL 0x0042fcb0
00430cf8  83 c4 10                 ADD ESP,0x10
00430cfb  5f                       POP EDI
00430cfc  5e                       POP ESI
00430cfd  5b                       POP EBX
00430cfe  5d                       POP EBP
00430cff  83 c4 10                 ADD ESP,0x10
00430d02  c3                       RET
00430d03  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00430d07  8b dd                    MOV EBX,EBP
00430d09  03 df                    ADD EBX,EDI
00430d0b  99                       CDQ
00430d0c  13 ce                    ADC ECX,ESI
00430d0e  3b ca                    CMP ECX,EDX
00430d10  7c 1c                    JL 0x00430d2e
00430d12  7f 04                    JG 0x00430d18
00430d14  3b d8                    CMP EBX,EAX
00430d16  76 16                    JBE 0x00430d2e
00430d18  2b c7                    SUB EAX,EDI
00430d1a  1b d6                    SBB EDX,ESI
00430d1c  85 d2                    TEST EDX,EDX
00430d1e  8b e8                    MOV EBP,EAX
00430d20  7f 0c                    JG 0x00430d2e
00430d22  7c 04                    JL 0x00430d28
00430d24  85 ed                    TEST EBP,EBP
00430d26  73 06                    JNC 0x00430d2e
00430d28  33 ed                    XOR EBP,EBP
00430d2a  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00430d2e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00430d32  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00430d36  6a ff                    PUSH -0x1
00430d38  55                       PUSH EBP
00430d39  03 f9                    ADD EDI,ECX
00430d3b  57                       PUSH EDI
00430d3c  52                       PUSH EDX
00430d3d  e8 4e ef ff ff           CALL 0x0042fc90
00430d42  83 c4 10                 ADD ESP,0x10
00430d45  5f                       POP EDI
00430d46  5e                       POP ESI
00430d47  5b                       POP EBX
00430d48  5d                       POP EBP
00430d49  83 c4 10                 ADD ESP,0x10
00430d4c  c3                       RET
