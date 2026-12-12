; FindHandler @ 0x004a9bb2, 516 bytes
004a9bb2  55                       PUSH EBP
004a9bb3  8b ec                    MOV EBP,ESP
004a9bb5  83 ec 24                 SUB ESP,0x24
004a9bb8  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a9bbb  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004a9bbe  83 f8 ff                 CMP EAX,-0x1
004a9bc1  c6 45 ff 00              MOV byte ptr [EBP + -0x1],0x0
004a9bc5  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a9bc8  7c 08                    JL 0x004a9bd2
004a9bca  8b 4d 18                 MOV ECX,dword ptr [EBP + 0x18]
004a9bcd  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
004a9bd0  7c 05                    JL 0x004a9bd7
004a9bd2  e8 b6 02 00 00           CALL 0x004a9e8d
004a9bd7  53                       PUSH EBX
004a9bd8  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a9bdb  81 3b 63 73 6d e0        CMP dword ptr [EBX],0xe06d7363
004a9be1  56                       PUSH ESI
004a9be2  57                       PUSH EDI
004a9be3  0f 85 a2 01 00 00        JNZ 0x004a9d8b
004a9be9  83 7b 10 03              CMP dword ptr [EBX + 0x10],0x3
004a9bed  bf 20 05 93 19           MOV EDI,0x19930520
004a9bf2  0f 85 87 00 00 00        JNZ 0x004a9c7f
004a9bf8  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
004a9bfb  3b c7                    CMP EAX,EDI
004a9bfd  74 07                    JZ 0x004a9c06
004a9bff  3d 21 05 93 19           CMP EAX,0x19930521
004a9c04  75 79                    JNZ 0x004a9c7f
004a9c06  83 7b 1c 00              CMP dword ptr [EBX + 0x1c],0x0
004a9c0a  75 73                    JNZ 0x004a9c7f
004a9c0c  e8 6c bb ff ff           CALL 0x004a577d
004a9c11  83 78 7c 00              CMP dword ptr [EAX + 0x7c],0x0
004a9c15  0f 84 68 01 00 00        JZ 0x004a9d83
004a9c1b  e8 5d bb ff ff           CALL 0x004a577d
004a9c20  8b 70 7c                 MOV ESI,dword ptr [EAX + 0x7c]
004a9c23  89 75 08                 MOV dword ptr [EBP + 0x8],ESI
004a9c26  e8 52 bb ff ff           CALL 0x004a577d
004a9c2b  8b 80 80 00 00 00        MOV EAX,dword ptr [EAX + 0x80]
004a9c31  6a 01                    PUSH 0x1
004a9c33  56                       PUSH ESI
004a9c34  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004a9c37  c6 45 ff 01              MOV byte ptr [EBP + -0x1],0x1
004a9c3b  e8 f0 55 00 00           CALL 0x004af230
004a9c40  85 c0                    TEST EAX,EAX
004a9c42  59                       POP ECX
004a9c43  59                       POP ECX
004a9c44  75 05                    JNZ 0x004a9c4b
004a9c46  e8 42 02 00 00           CALL 0x004a9e8d
004a9c4b  81 3e 63 73 6d e0        CMP dword ptr [ESI],0xe06d7363
004a9c51  0f 85 31 01 00 00        JNZ 0x004a9d88
004a9c57  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a9c5a  83 78 10 03              CMP dword ptr [EAX + 0x10],0x3
004a9c5e  75 1c                    JNZ 0x004a9c7c
004a9c60  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
004a9c63  3b c7                    CMP EAX,EDI
004a9c65  74 07                    JZ 0x004a9c6e
004a9c67  3d 21 05 93 19           CMP EAX,0x19930521
004a9c6c  75 0e                    JNZ 0x004a9c7c
004a9c6e  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a9c71  83 78 1c 00              CMP dword ptr [EAX + 0x1c],0x0
004a9c75  75 05                    JNZ 0x004a9c7c
004a9c77  e8 11 02 00 00           CALL 0x004a9e8d
004a9c7c  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a9c7f  81 3b 63 73 6d e0        CMP dword ptr [EBX],0xe06d7363
004a9c85  0f 85 00 01 00 00        JNZ 0x004a9d8b
004a9c8b  83 7b 10 03              CMP dword ptr [EBX + 0x10],0x3
004a9c8f  0f 85 f6 00 00 00        JNZ 0x004a9d8b
004a9c95  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
004a9c98  3b c7                    CMP EAX,EDI
004a9c9a  74 0b                    JZ 0x004a9ca7
004a9c9c  3d 21 05 93 19           CMP EAX,0x19930521
004a9ca1  0f 85 e4 00 00 00        JNZ 0x004a9d8b
004a9ca7  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
004a9caa  8d 45 e0                 LEA EAX,[EBP + -0x20]
004a9cad  50                       PUSH EAX
004a9cae  8d 45 f4                 LEA EAX,[EBP + -0xc]
004a9cb1  50                       PUSH EAX
004a9cb2  56                       PUSH ESI
004a9cb3  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9cb6  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9cb9  e8 22 79 ff ff           CALL 0x004a15e0
004a9cbe  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004a9cc1  83 c4 14                 ADD ESP,0x14
004a9cc4  3b 4d e0                 CMP ECX,dword ptr [EBP + -0x20]
004a9cc7  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a9cca  0f 83 a3 00 00 00        JNC 0x004a9d73
004a9cd0  eb 03                    JMP 0x004a9cd5
004a9cd2  8b 75 e4                 MOV ESI,dword ptr [EBP + -0x1c]
004a9cd5  39 30                    CMP dword ptr [EAX],ESI
004a9cd7  0f 8f 81 00 00 00        JG 0x004a9d5e
004a9cdd  3b 70 04                 CMP ESI,dword ptr [EAX + 0x4]
004a9ce0  7f 7c                    JG 0x004a9d5e
004a9ce2  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004a9ce5  85 c9                    TEST ECX,ECX
004a9ce7  8b 70 10                 MOV ESI,dword ptr [EAX + 0x10]
004a9cea  89 4d e8                 MOV dword ptr [EBP + -0x18],ECX
004a9ced  7e 6f                    JLE 0x004a9d5e
004a9cef  8b 4b 1c                 MOV ECX,dword ptr [EBX + 0x1c]
004a9cf2  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
004a9cf5  8d 51 04                 LEA EDX,[ECX + 0x4]
004a9cf8  8b 09                    MOV ECX,dword ptr [ECX]
004a9cfa  85 c9                    TEST ECX,ECX
004a9cfc  89 55 f0                 MOV dword ptr [EBP + -0x10],EDX
004a9cff  89 4d ec                 MOV dword ptr [EBP + -0x14],ECX
004a9d02  7e 24                    JLE 0x004a9d28
004a9d04  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004a9d07  8b 38                    MOV EDI,dword ptr [EAX]
004a9d09  ff 73 1c                 PUSH dword ptr [EBX + 0x1c]
004a9d0c  89 7d dc                 MOV dword ptr [EBP + -0x24],EDI
004a9d0f  e8 9a f8 ff ff           CALL 0x004a95ae
004a9d14  85 c0                    TEST EAX,EAX
004a9d16  59                       POP ECX
004a9d17  75 1d                    JNZ 0x004a9d36
004a9d19  ff 4d ec                 DEC dword ptr [EBP + -0x14]
004a9d1c  83 45 f0 04              ADD dword ptr [EBP + -0x10],0x4
004a9d20  39 45 ec                 CMP dword ptr [EBP + -0x14],EAX
004a9d23  7f df                    JG 0x004a9d04
004a9d25  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004a9d28  ff 4d e8                 DEC dword ptr [EBP + -0x18]
004a9d2b  83 c6 10                 ADD ESI,0x10
004a9d2e  83 7d e8 00              CMP dword ptr [EBP + -0x18],0x0
004a9d32  7f bb                    JG 0x004a9cef
004a9d34  eb 28                    JMP 0x004a9d5e
004a9d36  ff 75 24                 PUSH dword ptr [EBP + 0x24]
004a9d39  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
004a9d3c  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9d3f  8b 4d dc                 MOV ECX,dword ptr [EBP + -0x24]
004a9d42  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9d45  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9d48  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9d4b  53                       PUSH EBX
004a9d4c  8b de                    MOV EBX,ESI
004a9d4e  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a9d51  e8 37 fd ff ff           CALL 0x004a9a8d
004a9d56  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a9d59  83 c4 18                 ADD ESP,0x18
004a9d5c  8b c7                    MOV EAX,EDI
004a9d5e  ff 45 f4                 INC dword ptr [EBP + -0xc]
004a9d61  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004a9d64  83 c0 14                 ADD EAX,0x14
004a9d67  3b 4d e0                 CMP ECX,dword ptr [EBP + -0x20]
004a9d6a  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a9d6d  0f 82 5f ff ff ff        JC 0x004a9cd2
004a9d73  80 7d 1c 00              CMP byte ptr [EBP + 0x1c],0x0
004a9d77  74 0a                    JZ 0x004a9d83
004a9d79  6a 01                    PUSH 0x1
004a9d7b  53                       PUSH EBX
004a9d7c  e8 68 f9 ff ff           CALL 0x004a96e9
004a9d81  59                       POP ECX
004a9d82  59                       POP ECX
004a9d83  5f                       POP EDI
004a9d84  5e                       POP ESI
004a9d85  5b                       POP EBX
004a9d86  c9                       LEAVE
004a9d87  c3                       RET
004a9d88  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a9d8b  80 7d 1c 00              CMP byte ptr [EBP + 0x1c],0x0
004a9d8f  75 20                    JNZ 0x004a9db1
004a9d91  ff 75 24                 PUSH dword ptr [EBP + 0x24]
004a9d94  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9d97  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004a9d9a  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9d9d  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9da0  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9da3  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a9da6  53                       PUSH EBX
004a9da7  e8 48 fd ff ff           CALL 0x004a9af4
004a9dac  83 c4 20                 ADD ESP,0x20
004a9daf  eb d2                    JMP 0x004a9d83
004a9db1  e9 a2 00 00 00           JMP 0x004a9e58
