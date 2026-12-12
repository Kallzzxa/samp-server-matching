; __openfile @ 0x004a5e33, 360 bytes
004a5e33  55                       PUSH EBP
004a5e34  8b ec                    MOV EBP,ESP
004a5e36  51                       PUSH ECX
004a5e37  51                       PUSH ECX
004a5e38  53                       PUSH EBX
004a5e39  56                       PUSH ESI
004a5e3a  8b 35 c0 c3 51 00        MOV ESI,dword ptr [0x0051c3c0]
004a5e40  57                       PUSH EDI
004a5e41  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004a5e44  8a 07                    MOV AL,byte ptr [EDI]
004a5e46  33 db                    XOR EBX,EBX
004a5e48  3c 61                    CMP AL,0x61
004a5e4a  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
004a5e4d  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a5e50  74 1a                    JZ 0x004a5e6c
004a5e52  3c 72                    CMP AL,0x72
004a5e54  74 0f                    JZ 0x004a5e65
004a5e56  3c 77                    CMP AL,0x77
004a5e58  0f 85 1a 01 00 00        JNZ 0x004a5f78
004a5e5e  b9 01 03 00 00           MOV ECX,0x301
004a5e63  eb 0c                    JMP 0x004a5e71
004a5e65  33 c9                    XOR ECX,ECX
004a5e67  83 ce 01                 OR ESI,0x1
004a5e6a  eb 08                    JMP 0x004a5e74
004a5e6c  b9 09 01 00 00           MOV ECX,0x109
004a5e71  83 ce 02                 OR ESI,0x2
004a5e74  33 d2                    XOR EDX,EDX
004a5e76  42                       INC EDX
004a5e77  e9 d7 00 00 00           JMP 0x004a5f53
004a5e7c  3b d3                    CMP EDX,EBX
004a5e7e  0f 84 da 00 00 00        JZ 0x004a5f5e
004a5e84  0f be c0                 MOVSX EAX,AL
004a5e87  83 f8 54                 CMP EAX,0x54
004a5e8a  7f 71                    JG 0x004a5efd
004a5e8c  74 62                    JZ 0x004a5ef0
004a5e8e  83 e8 2b                 SUB EAX,0x2b
004a5e91  74 47                    JZ 0x004a5eda
004a5e93  83 e8 19                 SUB EAX,0x19
004a5e96  74 38                    JZ 0x004a5ed0
004a5e98  83 e8 0e                 SUB EAX,0xe
004a5e9b  74 1f                    JZ 0x004a5ebc
004a5e9d  48                       DEC EAX
004a5e9e  0f 85 91 00 00 00        JNZ 0x004a5f35
004a5ea4  39 5d fc                 CMP dword ptr [EBP + -0x4],EBX
004a5ea7  0f 85 88 00 00 00        JNZ 0x004a5f35
004a5ead  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004a5eb4  83 c9 20                 OR ECX,0x20
004a5eb7  e9 97 00 00 00           JMP 0x004a5f53
004a5ebc  39 5d fc                 CMP dword ptr [EBP + -0x4],EBX
004a5ebf  75 74                    JNZ 0x004a5f35
004a5ec1  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004a5ec8  83 c9 10                 OR ECX,0x10
004a5ecb  e9 83 00 00 00           JMP 0x004a5f53
004a5ed0  f6 c1 40                 TEST CL,0x40
004a5ed3  75 60                    JNZ 0x004a5f35
004a5ed5  83 c9 40                 OR ECX,0x40
004a5ed8  eb 79                    JMP 0x004a5f53
004a5eda  f6 c1 02                 TEST CL,0x2
004a5edd  75 56                    JNZ 0x004a5f35
004a5edf  83 e1 fe                 AND ECX,0xfffffffe
004a5ee2  83 e6 fc                 AND ESI,0xfffffffc
004a5ee5  83 c9 02                 OR ECX,0x2
004a5ee8  81 ce 80 00 00 00        OR ESI,0x80
004a5eee  eb 63                    JMP 0x004a5f53
004a5ef0  b8 00 10 00 00           MOV EAX,0x1000
004a5ef5  85 c8                    TEST EAX,ECX
004a5ef7  75 3c                    JNZ 0x004a5f35
004a5ef9  0b c8                    OR ECX,EAX
004a5efb  eb 56                    JMP 0x004a5f53
004a5efd  83 e8 62                 SUB EAX,0x62
004a5f00  74 46                    JZ 0x004a5f48
004a5f02  48                       DEC EAX
004a5f03  74 2b                    JZ 0x004a5f30
004a5f05  83 e8 0b                 SUB EAX,0xb
004a5f08  74 12                    JZ 0x004a5f1c
004a5f0a  83 e8 06                 SUB EAX,0x6
004a5f0d  75 26                    JNZ 0x004a5f35
004a5f0f  f6 c5 c0                 TEST CH,0xc0
004a5f12  75 21                    JNZ 0x004a5f35
004a5f14  81 c9 00 40 00 00        OR ECX,0x4000
004a5f1a  eb 37                    JMP 0x004a5f53
004a5f1c  39 5d f8                 CMP dword ptr [EBP + -0x8],EBX
004a5f1f  75 14                    JNZ 0x004a5f35
004a5f21  c7 45 f8 01 00 00 00     MOV dword ptr [EBP + -0x8],0x1
004a5f28  81 e6 ff bf ff ff        AND ESI,0xffffbfff
004a5f2e  eb 23                    JMP 0x004a5f53
004a5f30  39 5d f8                 CMP dword ptr [EBP + -0x8],EBX
004a5f33  74 04                    JZ 0x004a5f39
004a5f35  33 d2                    XOR EDX,EDX
004a5f37  eb 1a                    JMP 0x004a5f53
004a5f39  c7 45 f8 01 00 00 00     MOV dword ptr [EBP + -0x8],0x1
004a5f40  81 ce 00 40 00 00        OR ESI,0x4000
004a5f46  eb 0b                    JMP 0x004a5f53
004a5f48  f6 c5 c0                 TEST CH,0xc0
004a5f4b  75 e8                    JNZ 0x004a5f35
004a5f4d  81 c9 00 80 00 00        OR ECX,0x8000
004a5f53  47                       INC EDI
004a5f54  8a 07                    MOV AL,byte ptr [EDI]
004a5f56  3a c3                    CMP AL,BL
004a5f58  0f 85 1e ff ff ff        JNZ 0x004a5e7c
004a5f5e  68 a4 01 00 00           PUSH 0x1a4
004a5f63  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a5f66  51                       PUSH ECX
004a5f67  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a5f6a  e8 e4 0e 00 00           CALL 0x004a6e53
004a5f6f  8b c8                    MOV ECX,EAX
004a5f71  83 c4 10                 ADD ESP,0x10
004a5f74  3b cb                    CMP ECX,EBX
004a5f76  7d 04                    JGE 0x004a5f7c
004a5f78  33 c0                    XOR EAX,EAX
004a5f7a  eb 1a                    JMP 0x004a5f96
004a5f7c  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a5f7f  ff 05 bc c1 51 00        INC dword ptr [0x0051c1bc]
004a5f85  89 70 0c                 MOV dword ptr [EAX + 0xc],ESI
004a5f88  89 58 04                 MOV dword ptr [EAX + 0x4],EBX
004a5f8b  89 18                    MOV dword ptr [EAX],EBX
004a5f8d  89 58 08                 MOV dword ptr [EAX + 0x8],EBX
004a5f90  89 58 1c                 MOV dword ptr [EAX + 0x1c],EBX
004a5f93  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
004a5f96  5f                       POP EDI
004a5f97  5e                       POP ESI
004a5f98  5b                       POP EBX
004a5f99  c9                       LEAVE
004a5f9a  c3                       RET
