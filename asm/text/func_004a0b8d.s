; _localtime @ 0x004a0b8d, 384 bytes
004a0b8d  55                       PUSH EBP
004a0b8e  8b ec                    MOV EBP,ESP
004a0b90  56                       PUSH ESI
004a0b91  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a0b94  83 3e 00                 CMP dword ptr [ESI],0x0
004a0b97  7d 07                    JGE 0x004a0ba0
004a0b99  33 c0                    XOR EAX,EAX
004a0b9b  e9 32 01 00 00           JMP 0x004a0cd2
004a0ba0  e8 3e 87 00 00           CALL 0x004a92e3
004a0ba5  8b 06                    MOV EAX,dword ptr [ESI]
004a0ba7  3d 80 f4 03 00           CMP EAX,0x3f480
004a0bac  7e 58                    JLE 0x004a0c06
004a0bae  3d 7f 0b fc 7f           CMP EAX,0x7ffc0b7f
004a0bb3  7d 51                    JGE 0x004a0c06
004a0bb5  2b 05 00 c7 4e 00        SUB EAX,dword ptr [0x004ec700]
004a0bbb  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a0bbe  8d 45 08                 LEA EAX,[EBP + 0x8]
004a0bc1  50                       PUSH EAX
004a0bc2  e8 a6 87 00 00           CALL 0x004a936d
004a0bc7  83 3d 04 c7 4e 00 00     CMP dword ptr [0x004ec704],0x0
004a0bce  59                       POP ECX
004a0bcf  8b f0                    MOV ESI,EAX
004a0bd1  0f 84 f9 00 00 00        JZ 0x004a0cd0
004a0bd7  56                       PUSH ESI
004a0bd8  e8 52 87 00 00           CALL 0x004a932f
004a0bdd  85 c0                    TEST EAX,EAX
004a0bdf  59                       POP ECX
004a0be0  0f 84 ea 00 00 00        JZ 0x004a0cd0
004a0be6  a1 08 c7 4e 00           MOV EAX,[0x004ec708]
004a0beb  29 45 08                 SUB dword ptr [EBP + 0x8],EAX
004a0bee  8d 45 08                 LEA EAX,[EBP + 0x8]
004a0bf1  50                       PUSH EAX
004a0bf2  e8 76 87 00 00           CALL 0x004a936d
004a0bf7  8b f0                    MOV ESI,EAX
004a0bf9  59                       POP ECX
004a0bfa  c7 46 20 01 00 00 00     MOV dword ptr [ESI + 0x20],0x1
004a0c01  e9 ca 00 00 00           JMP 0x004a0cd0
004a0c06  56                       PUSH ESI
004a0c07  e8 61 87 00 00           CALL 0x004a936d
004a0c0c  83 3d 04 c7 4e 00 00     CMP dword ptr [0x004ec704],0x0
004a0c13  59                       POP ECX
004a0c14  8b f0                    MOV ESI,EAX
004a0c16  74 28                    JZ 0x004a0c40
004a0c18  56                       PUSH ESI
004a0c19  e8 11 87 00 00           CALL 0x004a932f
004a0c1e  85 c0                    TEST EAX,EAX
004a0c20  59                       POP ECX
004a0c21  74 1d                    JZ 0x004a0c40
004a0c23  8b 06                    MOV EAX,dword ptr [ESI]
004a0c25  2b 05 08 c7 4e 00        SUB EAX,dword ptr [0x004ec708]
004a0c2b  2b 05 00 c7 4e 00        SUB EAX,dword ptr [0x004ec700]
004a0c31  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a0c34  c7 46 20 01 00 00 00     MOV dword ptr [ESI + 0x20],0x1
004a0c3b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0c3e  eb 0b                    JMP 0x004a0c4b
004a0c40  8b 06                    MOV EAX,dword ptr [ESI]
004a0c42  2b 05 00 c7 4e 00        SUB EAX,dword ptr [0x004ec700]
004a0c48  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a0c4b  53                       PUSH EBX
004a0c4c  6a 3c                    PUSH 0x3c
004a0c4e  59                       POP ECX
004a0c4f  99                       CDQ
004a0c50  8b d9                    MOV EBX,ECX
004a0c52  f7 fb                    IDIV EBX
004a0c54  85 d2                    TEST EDX,EDX
004a0c56  89 16                    MOV dword ptr [ESI],EDX
004a0c58  7d 07                    JGE 0x004a0c61
004a0c5a  03 d1                    ADD EDX,ECX
004a0c5c  89 16                    MOV dword ptr [ESI],EDX
004a0c5e  29 4d 08                 SUB dword ptr [EBP + 0x8],ECX
004a0c61  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0c64  99                       CDQ
004a0c65  8b d9                    MOV EBX,ECX
004a0c67  f7 fb                    IDIV EBX
004a0c69  03 46 04                 ADD EAX,dword ptr [ESI + 0x4]
004a0c6c  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a0c6f  99                       CDQ
004a0c70  f7 fb                    IDIV EBX
004a0c72  5b                       POP EBX
004a0c73  85 d2                    TEST EDX,EDX
004a0c75  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
004a0c78  7d 09                    JGE 0x004a0c83
004a0c7a  83 c2 3c                 ADD EDX,0x3c
004a0c7d  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
004a0c80  29 4d 08                 SUB dword ptr [EBP + 0x8],ECX
004a0c83  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0c86  99                       CDQ
004a0c87  f7 f9                    IDIV ECX
004a0c89  6a 18                    PUSH 0x18
004a0c8b  59                       POP ECX
004a0c8c  03 46 08                 ADD EAX,dword ptr [ESI + 0x8]
004a0c8f  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a0c92  99                       CDQ
004a0c93  f7 f9                    IDIV ECX
004a0c95  85 d2                    TEST EDX,EDX
004a0c97  89 56 08                 MOV dword ptr [ESI + 0x8],EDX
004a0c9a  7d 08                    JGE 0x004a0ca4
004a0c9c  03 d1                    ADD EDX,ECX
004a0c9e  89 56 08                 MOV dword ptr [ESI + 0x8],EDX
004a0ca1  29 4d 08                 SUB dword ptr [EBP + 0x8],ECX
004a0ca4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0ca7  6a 18                    PUSH 0x18
004a0ca9  99                       CDQ
004a0caa  59                       POP ECX
004a0cab  f7 f9                    IDIV ECX
004a0cad  8b c8                    MOV ECX,EAX
004a0caf  85 c9                    TEST ECX,ECX
004a0cb1  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
004a0cb4  7e 1f                    JLE 0x004a0cd5
004a0cb6  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004a0cb9  03 c1                    ADD EAX,ECX
004a0cbb  99                       CDQ
004a0cbc  6a 07                    PUSH 0x7
004a0cbe  59                       POP ECX
004a0cbf  f7 f9                    IDIV ECX
004a0cc1  89 56 18                 MOV dword ptr [ESI + 0x18],EDX
004a0cc4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0cc7  01 46 0c                 ADD dword ptr [ESI + 0xc],EAX
004a0cca  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0ccd  01 46 1c                 ADD dword ptr [ESI + 0x1c],EAX
004a0cd0  8b c6                    MOV EAX,ESI
004a0cd2  5e                       POP ESI
004a0cd3  5d                       POP EBP
004a0cd4  c3                       RET
004a0cd5  7d f9                    JGE 0x004a0cd0
004a0cd7  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
004a0cda  8d 44 08 07              LEA EAX,[EAX + ECX*0x1 + 0x7]
004a0cde  99                       CDQ
004a0cdf  6a 07                    PUSH 0x7
004a0ce1  59                       POP ECX
004a0ce2  f7 f9                    IDIV ECX
004a0ce4  89 56 18                 MOV dword ptr [ESI + 0x18],EDX
004a0ce7  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a0cea  01 46 0c                 ADD dword ptr [ESI + 0xc],EAX
004a0ced  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a0cf0  85 c0                    TEST EAX,EAX
004a0cf2  7f d6                    JG 0x004a0cca
004a0cf4  83 c0 1f                 ADD EAX,0x1f
004a0cf7  ff 4e 14                 DEC dword ptr [ESI + 0x14]
004a0cfa  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a0cfd  c7 46 1c 6c 01 00 00     MOV dword ptr [ESI + 0x1c],0x16c
004a0d04  c7 46 10 0b 00 00 00     MOV dword ptr [ESI + 0x10],0xb
004a0d0b  eb c3                    JMP 0x004a0cd0
