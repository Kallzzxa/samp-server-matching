; __ftell_lk @ 0x004a1b26, 354 bytes
004a1b26  55                       PUSH EBP
004a1b27  8b ec                    MOV EBP,ESP
004a1b29  83 ec 0c                 SUB ESP,0xc
004a1b2c  53                       PUSH EBX
004a1b2d  56                       PUSH ESI
004a1b2e  57                       PUSH EDI
004a1b2f  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a1b32  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
004a1b35  33 db                    XOR EBX,EBX
004a1b37  39 5f 04                 CMP dword ptr [EDI + 0x4],EBX
004a1b3a  89 75 f4                 MOV dword ptr [EBP + -0xc],ESI
004a1b3d  7d 03                    JGE 0x004a1b42
004a1b3f  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
004a1b42  6a 01                    PUSH 0x1
004a1b44  53                       PUSH EBX
004a1b45  56                       PUSH ESI
004a1b46  e8 d1 53 00 00           CALL 0x004a6f1c
004a1b4b  83 c4 0c                 ADD ESP,0xc
004a1b4e  3b c3                    CMP EAX,EBX
004a1b50  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a1b53  7c 6e                    JL 0x004a1bc3
004a1b55  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004a1b58  66 f7 c1 08 01           TEST CX,0x108
004a1b5d  75 08                    JNZ 0x004a1b67
004a1b5f  2b 47 04                 SUB EAX,dword ptr [EDI + 0x4]
004a1b62  e9 1c 01 00 00           JMP 0x004a1c83
004a1b67  8b 07                    MOV EAX,dword ptr [EDI]
004a1b69  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
004a1b6c  8b d8                    MOV EBX,EAX
004a1b6e  2b da                    SUB EBX,EDX
004a1b70  f6 c1 03                 TEST CL,0x3
004a1b73  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
004a1b76  74 3c                    JZ 0x004a1bb4
004a1b78  8b de                    MOV EBX,ESI
004a1b7a  8b ce                    MOV ECX,ESI
004a1b7c  c1 fb 05                 SAR EBX,0x5
004a1b7f  8b 1c 9d 40 c9 51 00     MOV EBX,dword ptr [EBX*0x4 + 0x51c940]
004a1b86  83 e1 1f                 AND ECX,0x1f
004a1b89  8d 0c c9                 LEA ECX,[ECX + ECX*0x8]
004a1b8c  f6 44 8b 04 80           TEST byte ptr [EBX + ECX*0x4 + 0x4],0x80
004a1b91  74 13                    JZ 0x004a1ba6
004a1b93  8b ca                    MOV ECX,EDX
004a1b95  3b c8                    CMP ECX,EAX
004a1b97  73 0d                    JNC 0x004a1ba6
004a1b99  80 39 0a                 CMP byte ptr [ECX],0xa
004a1b9c  75 03                    JNZ 0x004a1ba1
004a1b9e  ff 45 f8                 INC dword ptr [EBP + -0x8]
004a1ba1  41                       INC ECX
004a1ba2  3b 0f                    CMP ECX,dword ptr [EDI]
004a1ba4  72 f3                    JC 0x004a1b99
004a1ba6  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
004a1baa  75 1f                    JNZ 0x004a1bcb
004a1bac  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004a1baf  e9 cf 00 00 00           JMP 0x004a1c83
004a1bb4  84 c9                    TEST CL,CL
004a1bb6  78 ee                    JS 0x004a1ba6
004a1bb8  e8 de 43 00 00           CALL 0x004a5f9b
004a1bbd  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a1bc3  83 c8 ff                 OR EAX,0xffffffff
004a1bc6  e9 b8 00 00 00           JMP 0x004a1c83
004a1bcb  f6 47 0c 01              TEST byte ptr [EDI + 0xc],0x1
004a1bcf  0f 84 a6 00 00 00        JZ 0x004a1c7b
004a1bd5  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
004a1bd8  85 c9                    TEST ECX,ECX
004a1bda  75 08                    JNZ 0x004a1be4
004a1bdc  21 4d f8                 AND dword ptr [EBP + -0x8],ECX
004a1bdf  e9 97 00 00 00           JMP 0x004a1c7b
004a1be4  2b c2                    SUB EAX,EDX
004a1be6  03 c1                    ADD EAX,ECX
004a1be8  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a1beb  8b c6                    MOV EAX,ESI
004a1bed  c1 f8 05                 SAR EAX,0x5
004a1bf0  8d 1c 85 40 c9 51 00     LEA EBX,[EAX*0x4 + 0x51c940]
004a1bf7  8b c6                    MOV EAX,ESI
004a1bf9  83 e0 1f                 AND EAX,0x1f
004a1bfc  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a1bff  8b 03                    MOV EAX,dword ptr [EBX]
004a1c01  c1 e6 02                 SHL ESI,0x2
004a1c04  f6 44 06 04 80           TEST byte ptr [ESI + EAX*0x1 + 0x4],0x80
004a1c09  74 6a                    JZ 0x004a1c75
004a1c0b  6a 02                    PUSH 0x2
004a1c0d  6a 00                    PUSH 0x0
004a1c0f  ff 75 f4                 PUSH dword ptr [EBP + -0xc]
004a1c12  e8 05 53 00 00           CALL 0x004a6f1c
004a1c17  83 c4 0c                 ADD ESP,0xc
004a1c1a  3b 45 fc                 CMP EAX,dword ptr [EBP + -0x4]
004a1c1d  75 1d                    JNZ 0x004a1c3c
004a1c1f  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
004a1c22  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a1c25  03 c8                    ADD ECX,EAX
004a1c27  eb 09                    JMP 0x004a1c32
004a1c29  80 38 0a                 CMP byte ptr [EAX],0xa
004a1c2c  75 03                    JNZ 0x004a1c31
004a1c2e  ff 45 08                 INC dword ptr [EBP + 0x8]
004a1c31  40                       INC EAX
004a1c32  3b c1                    CMP EAX,ECX
004a1c34  72 f3                    JC 0x004a1c29
004a1c36  f6 47 0d 20              TEST byte ptr [EDI + 0xd],0x20
004a1c3a  eb 34                    JMP 0x004a1c70
004a1c3c  6a 00                    PUSH 0x0
004a1c3e  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004a1c41  ff 75 f4                 PUSH dword ptr [EBP + -0xc]
004a1c44  e8 d3 52 00 00           CALL 0x004a6f1c
004a1c49  b8 00 02 00 00           MOV EAX,0x200
004a1c4e  83 c4 0c                 ADD ESP,0xc
004a1c51  39 45 08                 CMP dword ptr [EBP + 0x8],EAX
004a1c54  77 0d                    JA 0x004a1c63
004a1c56  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004a1c59  f6 c1 08                 TEST CL,0x8
004a1c5c  74 05                    JZ 0x004a1c63
004a1c5e  f6 c5 04                 TEST CH,0x4
004a1c61  74 03                    JZ 0x004a1c66
004a1c63  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
004a1c66  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
004a1c69  8b 03                    MOV EAX,dword ptr [EBX]
004a1c6b  f6 44 06 04 04           TEST byte ptr [ESI + EAX*0x1 + 0x4],0x4
004a1c70  74 03                    JZ 0x004a1c75
004a1c72  ff 45 08                 INC dword ptr [EBP + 0x8]
004a1c75  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a1c78  29 45 fc                 SUB dword ptr [EBP + -0x4],EAX
004a1c7b  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004a1c7e  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a1c81  03 c1                    ADD EAX,ECX
004a1c83  5f                       POP EDI
004a1c84  5e                       POP ESI
004a1c85  5b                       POP EBX
004a1c86  c9                       LEAVE
004a1c87  c3                       RET
