; __expandtime @ 0x004a2ab6, 614 bytes
004a2ab6  55                       PUSH EBP
004a2ab7  8b ec                    MOV EBP,ESP
004a2ab9  0f be c0                 MOVSX EAX,AL
004a2abc  83 f8 5a                 CMP EAX,0x5a
004a2abf  56                       PUSH ESI
004a2ac0  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a2ac3  57                       PUSH EDI
004a2ac4  8b f9                    MOV EDI,ECX
004a2ac6  0f 8f 20 01 00 00        JG 0x004a2bec
004a2acc  0f 84 d5 01 00 00        JZ 0x004a2ca7
004a2ad2  83 f8 4d                 CMP EAX,0x4d
004a2ad5  7f 75                    JG 0x004a2b4c
004a2ad7  74 69                    JZ 0x004a2b42
004a2ad9  83 e8 25                 SUB EAX,0x25
004a2adc  74 56                    JZ 0x004a2b34
004a2ade  83 e8 1c                 SUB EAX,0x1c
004a2ae1  74 42                    JZ 0x004a2b25
004a2ae3  48                       DEC EAX
004a2ae4  74 30                    JZ 0x004a2b16
004a2ae6  83 e8 06                 SUB EAX,0x6
004a2ae9  74 21                    JZ 0x004a2b0c
004a2aeb  48                       DEC EAX
004a2aec  0f 85 23 02 00 00        JNZ 0x004a2d15
004a2af2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004a2af5  99                       CDQ
004a2af6  6a 0c                    PUSH 0xc
004a2af8  59                       POP ECX
004a2af9  f7 f9                    IDIV ECX
004a2afb  8b c2                    MOV EAX,EDX
004a2afd  85 c0                    TEST EAX,EAX
004a2aff  0f 85 85 01 00 00        JNZ 0x004a2c8a
004a2b05  51                       PUSH ECX
004a2b06  58                       POP EAX
004a2b07  e9 7e 01 00 00           JMP 0x004a2c8a
004a2b0c  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2b0f  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004a2b12  6a 02                    PUSH 0x2
004a2b14  eb 67                    JMP 0x004a2b7d
004a2b16  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004a2b19  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a2b1c  8b 54 96 68              MOV EDX,dword ptr [ESI + EDX*0x4 + 0x68]
004a2b20  e9 e7 01 00 00           JMP 0x004a2d0c
004a2b25  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004a2b28  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a2b2b  8b 54 96 1c              MOV EDX,dword ptr [ESI + EDX*0x4 + 0x1c]
004a2b2f  e9 d8 01 00 00           JMP 0x004a2d0c
004a2b34  8b 07                    MOV EAX,dword ptr [EDI]
004a2b36  c6 00 25                 MOV byte ptr [EAX],0x25
004a2b39  ff 07                    INC dword ptr [EDI]
004a2b3b  ff 0b                    DEC dword ptr [EBX]
004a2b3d  e9 d3 01 00 00           JMP 0x004a2d15
004a2b42  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2b45  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004a2b48  6a 02                    PUSH 0x2
004a2b4a  eb 31                    JMP 0x004a2b7d
004a2b4c  83 e8 53                 SUB EAX,0x53
004a2b4f  0f 84 8e 00 00 00        JZ 0x004a2be3
004a2b55  48                       DEC EAX
004a2b56  48                       DEC EAX
004a2b57  74 65                    JZ 0x004a2bbe
004a2b59  48                       DEC EAX
004a2b5a  48                       DEC EAX
004a2b5b  74 50                    JZ 0x004a2bad
004a2b5d  48                       DEC EAX
004a2b5e  74 2b                    JZ 0x004a2b8b
004a2b60  48                       DEC EAX
004a2b61  0f 85 ae 01 00 00        JNZ 0x004a2d15
004a2b67  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004a2b6a  99                       CDQ
004a2b6b  6a 64                    PUSH 0x64
004a2b6d  59                       POP ECX
004a2b6e  f7 f9                    IDIV ECX
004a2b70  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2b73  6a 04                    PUSH 0x4
004a2b75  83 c0 13                 ADD EAX,0x13
004a2b78  6b c0 64                 IMUL EAX,EAX,0x64
004a2b7b  03 c2                    ADD EAX,EDX
004a2b7d  5a                       POP EDX
004a2b7e  8b cb                    MOV ECX,EBX
004a2b80  e8 b8 fe ff ff           CALL 0x004a2a3d
004a2b85  59                       POP ECX
004a2b86  e9 8a 01 00 00           JMP 0x004a2d15
004a2b8b  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a2b8e  53                       PUSH EBX
004a2b8f  57                       PUSH EDI
004a2b90  56                       PUSH ESI
004a2b91  6a 02                    PUSH 0x2
004a2b93  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a2b96  e8 81 01 00 00           CALL 0x004a2d1c
004a2b9b  83 c4 18                 ADD ESP,0x18
004a2b9e  85 c0                    TEST EAX,EAX
004a2ba0  0f 85 6f 01 00 00        JNZ 0x004a2d15
004a2ba6  33 c0                    XOR EAX,EAX
004a2ba8  e9 6b 01 00 00           JMP 0x004a2d18
004a2bad  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004a2bb0  85 c0                    TEST EAX,EAX
004a2bb2  75 05                    JNZ 0x004a2bb9
004a2bb4  6a 06                    PUSH 0x6
004a2bb6  59                       POP ECX
004a2bb7  eb 08                    JMP 0x004a2bc1
004a2bb9  8d 48 ff                 LEA ECX,[EAX + -0x1]
004a2bbc  eb 03                    JMP 0x004a2bc1
004a2bbe  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004a2bc1  39 4e 1c                 CMP dword ptr [ESI + 0x1c],ECX
004a2bc4  7d 07                    JGE 0x004a2bcd
004a2bc6  33 c0                    XOR EAX,EAX
004a2bc8  e9 bd 00 00 00           JMP 0x004a2c8a
004a2bcd  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004a2bd0  6a 07                    PUSH 0x7
004a2bd2  99                       CDQ
004a2bd3  5e                       POP ESI
004a2bd4  f7 fe                    IDIV ESI
004a2bd6  3b d1                    CMP EDX,ECX
004a2bd8  0f 8c ac 00 00 00        JL 0x004a2c8a
004a2bde  e9 a6 00 00 00           JMP 0x004a2c89
004a2be3  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2be6  8b 06                    MOV EAX,dword ptr [ESI]
004a2be8  6a 02                    PUSH 0x2
004a2bea  eb 91                    JMP 0x004a2b7d
004a2bec  83 f8 6d                 CMP EAX,0x6d
004a2bef  0f 8f 9f 00 00 00        JG 0x004a2c94
004a2bf5  0f 84 8b 00 00 00        JZ 0x004a2c86
004a2bfb  83 e8 61                 SUB EAX,0x61
004a2bfe  74 78                    JZ 0x004a2c78
004a2c00  48                       DEC EAX
004a2c01  74 66                    JZ 0x004a2c69
004a2c03  48                       DEC EAX
004a2c04  74 27                    JZ 0x004a2c2d
004a2c06  48                       DEC EAX
004a2c07  74 17                    JZ 0x004a2c20
004a2c09  83 e8 06                 SUB EAX,0x6
004a2c0c  0f 85 03 01 00 00        JNZ 0x004a2d15
004a2c12  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2c15  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004a2c18  40                       INC EAX
004a2c19  6a 03                    PUSH 0x3
004a2c1b  e9 5d ff ff ff           JMP 0x004a2b7d
004a2c20  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2c23  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a2c26  6a 02                    PUSH 0x2
004a2c28  e9 50 ff ff ff           JMP 0x004a2b7d
004a2c2d  83 7d 14 00              CMP dword ptr [EBP + 0x14],0x0
004a2c31  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a2c34  53                       PUSH EBX
004a2c35  57                       PUSH EDI
004a2c36  56                       PUSH ESI
004a2c37  74 2c                    JZ 0x004a2c65
004a2c39  6a 01                    PUSH 0x1
004a2c3b  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a2c3e  e8 d9 00 00 00           CALL 0x004a2d1c
004a2c43  83 c4 18                 ADD ESP,0x18
004a2c46  85 c0                    TEST EAX,EAX
004a2c48  0f 84 58 ff ff ff        JZ 0x004a2ba6
004a2c4e  83 3b 00                 CMP dword ptr [EBX],0x0
004a2c51  0f 84 4f ff ff ff        JZ 0x004a2ba6
004a2c57  8b 07                    MOV EAX,dword ptr [EDI]
004a2c59  c6 00 20                 MOV byte ptr [EAX],0x20
004a2c5c  ff 07                    INC dword ptr [EDI]
004a2c5e  ff 0b                    DEC dword ptr [EBX]
004a2c60  e9 26 ff ff ff           JMP 0x004a2b8b
004a2c65  6a 00                    PUSH 0x0
004a2c67  eb d2                    JMP 0x004a2c3b
004a2c69  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
004a2c6c  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a2c6f  8b 54 96 38              MOV EDX,dword ptr [ESI + EDX*0x4 + 0x38]
004a2c73  e9 94 00 00 00           JMP 0x004a2d0c
004a2c78  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
004a2c7b  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a2c7e  8b 14 96                 MOV EDX,dword ptr [ESI + EDX*0x4]
004a2c81  e9 86 00 00 00           JMP 0x004a2d0c
004a2c86  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004a2c89  40                       INC EAX
004a2c8a  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2c8d  6a 02                    PUSH 0x2
004a2c8f  e9 e9 fe ff ff           JMP 0x004a2b7d
004a2c94  83 e8 70                 SUB EAX,0x70
004a2c97  74 5c                    JZ 0x004a2cf5
004a2c99  83 e8 07                 SUB EAX,0x7
004a2c9c  74 49                    JZ 0x004a2ce7
004a2c9e  48                       DEC EAX
004a2c9f  74 2c                    JZ 0x004a2ccd
004a2ca1  48                       DEC EAX
004a2ca2  74 19                    JZ 0x004a2cbd
004a2ca4  48                       DEC EAX
004a2ca5  75 6e                    JNZ 0x004a2d15
004a2ca7  e8 37 66 00 00           CALL 0x004a92e3
004a2cac  33 d2                    XOR EDX,EDX
004a2cae  39 56 20                 CMP dword ptr [ESI + 0x20],EDX
004a2cb1  0f 95 c2                 SETNZ DL
004a2cb4  8b 14 95 90 c7 4e 00     MOV EDX,dword ptr [EDX*0x4 + 0x4ec790]
004a2cbb  eb 4f                    JMP 0x004a2d0c
004a2cbd  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2cc0  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
004a2cc3  99                       CDQ
004a2cc4  6a 64                    PUSH 0x64
004a2cc6  59                       POP ECX
004a2cc7  f7 f9                    IDIV ECX
004a2cc9  8b c2                    MOV EAX,EDX
004a2ccb  eb c0                    JMP 0x004a2c8d
004a2ccd  83 7d 14 00              CMP dword ptr [EBP + 0x14],0x0
004a2cd1  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a2cd4  53                       PUSH EBX
004a2cd5  57                       PUSH EDI
004a2cd6  56                       PUSH ESI
004a2cd7  74 07                    JZ 0x004a2ce0
004a2cd9  6a 01                    PUSH 0x1
004a2cdb  e9 b3 fe ff ff           JMP 0x004a2b93
004a2ce0  6a 00                    PUSH 0x0
004a2ce2  e9 ac fe ff ff           JMP 0x004a2b93
004a2ce7  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a2cea  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004a2ced  33 d2                    XOR EDX,EDX
004a2cef  42                       INC EDX
004a2cf0  e9 89 fe ff ff           JMP 0x004a2b7e
004a2cf5  83 7e 08 0b              CMP dword ptr [ESI + 0x8],0xb
004a2cf9  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
004a2cfc  7f 08                    JG 0x004a2d06
004a2cfe  8b 92 98 00 00 00        MOV EDX,dword ptr [EDX + 0x98]
004a2d04  eb 06                    JMP 0x004a2d0c
004a2d06  8b 92 9c 00 00 00        MOV EDX,dword ptr [EDX + 0x9c]
004a2d0c  8b cf                    MOV ECX,EDI
004a2d0e  8b c3                    MOV EAX,EBX
004a2d10  e8 08 fd ff ff           CALL 0x004a2a1d
004a2d15  33 c0                    XOR EAX,EAX
004a2d17  40                       INC EAX
004a2d18  5f                       POP EDI
004a2d19  5e                       POP ESI
004a2d1a  5d                       POP EBP
004a2d1b  c3                       RET
