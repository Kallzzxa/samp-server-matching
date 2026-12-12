; __tsopen_lk @ 0x004a6b6c, 743 bytes
004a6b6c  55                       PUSH EBP
004a6b6d  8b ec                    MOV EBP,ESP
004a6b6f  83 ec 1c                 SUB ESP,0x1c
004a6b72  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
004a6b75  53                       PUSH EBX
004a6b76  56                       PUSH ESI
004a6b77  33 f6                    XOR ESI,ESI
004a6b79  84 d2                    TEST DL,DL
004a6b7b  c7 45 e4 0c 00 00 00     MOV dword ptr [EBP + -0x1c],0xc
004a6b82  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
004a6b85  79 09                    JNS 0x004a6b90
004a6b87  89 75 ec                 MOV dword ptr [EBP + -0x14],ESI
004a6b8a  c6 45 ff 10              MOV byte ptr [EBP + -0x1],0x10
004a6b8e  eb 0b                    JMP 0x004a6b9b
004a6b90  c7 45 ec 01 00 00 00     MOV dword ptr [EBP + -0x14],0x1
004a6b97  c6 45 ff 00              MOV byte ptr [EBP + -0x1],0x0
004a6b9b  b8 00 80 00 00           MOV EAX,0x8000
004a6ba0  85 d0                    TEST EAX,EDX
004a6ba2  75 11                    JNZ 0x004a6bb5
004a6ba4  f6 c6 40                 TEST DH,0x40
004a6ba7  75 08                    JNZ 0x004a6bb1
004a6ba9  39 05 88 c6 51 00        CMP dword ptr [0x0051c688],EAX
004a6baf  74 04                    JZ 0x004a6bb5
004a6bb1  80 4d ff 80              OR byte ptr [EBP + -0x1],0x80
004a6bb5  6a 03                    PUSH 0x3
004a6bb7  8b c2                    MOV EAX,EDX
004a6bb9  5b                       POP EBX
004a6bba  23 c3                    AND EAX,EBX
004a6bbc  2b c6                    SUB EAX,ESI
004a6bbe  74 18                    JZ 0x004a6bd8
004a6bc0  48                       DEC EAX
004a6bc1  74 0c                    JZ 0x004a6bcf
004a6bc3  48                       DEC EAX
004a6bc4  75 2d                    JNZ 0x004a6bf3
004a6bc6  c7 45 f0 00 00 00 c0     MOV dword ptr [EBP + -0x10],0xc0000000
004a6bcd  eb 10                    JMP 0x004a6bdf
004a6bcf  c7 45 f0 00 00 00 40     MOV dword ptr [EBP + -0x10],0x40000000
004a6bd6  eb 07                    JMP 0x004a6bdf
004a6bd8  c7 45 f0 00 00 00 80     MOV dword ptr [EBP + -0x10],0x80000000
004a6bdf  83 f9 10                 CMP ECX,0x10
004a6be2  74 40                    JZ 0x004a6c24
004a6be4  83 f9 20                 CMP ECX,0x20
004a6be7  74 32                    JZ 0x004a6c1b
004a6be9  83 f9 30                 CMP ECX,0x30
004a6bec  74 24                    JZ 0x004a6c12
004a6bee  83 f9 40                 CMP ECX,0x40
004a6bf1  74 1a                    JZ 0x004a6c0d
004a6bf3  e8 a3 f3 ff ff           CALL 0x004a5f9b
004a6bf8  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a6bfe  e8 a1 f3 ff ff           CALL 0x004a5fa4
004a6c03  89 30                    MOV dword ptr [EAX],ESI
004a6c05  83 c8 ff                 OR EAX,0xffffffff
004a6c08  e9 f7 01 00 00           JMP 0x004a6e04
004a6c0d  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
004a6c10  eb 15                    JMP 0x004a6c27
004a6c12  c7 45 f8 02 00 00 00     MOV dword ptr [EBP + -0x8],0x2
004a6c19  eb 0c                    JMP 0x004a6c27
004a6c1b  c7 45 f8 01 00 00 00     MOV dword ptr [EBP + -0x8],0x1
004a6c22  eb 03                    JMP 0x004a6c27
004a6c24  89 75 f8                 MOV dword ptr [EBP + -0x8],ESI
004a6c27  8b c2                    MOV EAX,EDX
004a6c29  ba 00 07 00 00           MOV EDX,0x700
004a6c2e  23 c2                    AND EAX,EDX
004a6c30  b9 00 04 00 00           MOV ECX,0x400
004a6c35  3b c1                    CMP EAX,ECX
004a6c37  57                       PUSH EDI
004a6c38  bf 00 01 00 00           MOV EDI,0x100
004a6c3d  7f 2f                    JG 0x004a6c6e
004a6c3f  74 28                    JZ 0x004a6c69
004a6c41  3b c6                    CMP EAX,ESI
004a6c43  74 24                    JZ 0x004a6c69
004a6c45  3b c7                    CMP EAX,EDI
004a6c47  74 17                    JZ 0x004a6c60
004a6c49  3d 00 02 00 00           CMP EAX,0x200
004a6c4e  74 4a                    JZ 0x004a6c9a
004a6c50  3d 00 03 00 00           CMP EAX,0x300
004a6c55  75 29                    JNZ 0x004a6c80
004a6c57  c7 45 f4 02 00 00 00     MOV dword ptr [EBP + -0xc],0x2
004a6c5e  eb 4a                    JMP 0x004a6caa
004a6c60  c7 45 f4 04 00 00 00     MOV dword ptr [EBP + -0xc],0x4
004a6c67  eb 41                    JMP 0x004a6caa
004a6c69  89 5d f4                 MOV dword ptr [EBP + -0xc],EBX
004a6c6c  eb 3c                    JMP 0x004a6caa
004a6c6e  3d 00 05 00 00           CMP EAX,0x500
004a6c73  74 2e                    JZ 0x004a6ca3
004a6c75  3d 00 06 00 00           CMP EAX,0x600
004a6c7a  74 1e                    JZ 0x004a6c9a
004a6c7c  3b c2                    CMP EAX,EDX
004a6c7e  74 23                    JZ 0x004a6ca3
004a6c80  e8 16 f3 ff ff           CALL 0x004a5f9b
004a6c85  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a6c8b  e8 14 f3 ff ff           CALL 0x004a5fa4
004a6c90  89 30                    MOV dword ptr [EAX],ESI
004a6c92  83 c8 ff                 OR EAX,0xffffffff
004a6c95  e9 69 01 00 00           JMP 0x004a6e03
004a6c9a  c7 45 f4 05 00 00 00     MOV dword ptr [EBP + -0xc],0x5
004a6ca1  eb 07                    JMP 0x004a6caa
004a6ca3  c7 45 f4 01 00 00 00     MOV dword ptr [EBP + -0xc],0x1
004a6caa  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a6cad  85 c7                    TEST EDI,EAX
004a6caf  be 80 00 00 00           MOV ESI,0x80
004a6cb4  74 12                    JZ 0x004a6cc8
004a6cb6  8b 0d ec c1 51 00        MOV ECX,dword ptr [0x0051c1ec]
004a6cbc  f7 d1                    NOT ECX
004a6cbe  23 4d 18                 AND ECX,dword ptr [EBP + 0x18]
004a6cc1  84 c9                    TEST CL,CL
004a6cc3  78 03                    JS 0x004a6cc8
004a6cc5  33 f6                    XOR ESI,ESI
004a6cc7  46                       INC ESI
004a6cc8  a8 40                    TEST AL,0x40
004a6cca  74 17                    JZ 0x004a6ce3
004a6ccc  80 4d f2 01              OR byte ptr [EBP + -0xe],0x1
004a6cd0  81 ce 00 00 00 04        OR ESI,0x4000000
004a6cd6  83 3d f0 c1 51 00 02     CMP dword ptr [0x0051c1f0],0x2
004a6cdd  75 04                    JNZ 0x004a6ce3
004a6cdf  83 4d f8 04              OR dword ptr [EBP + -0x8],0x4
004a6ce3  f6 c4 10                 TEST AH,0x10
004a6ce6  74 02                    JZ 0x004a6cea
004a6ce8  0b f7                    OR ESI,EDI
004a6cea  a8 20                    TEST AL,0x20
004a6cec  74 08                    JZ 0x004a6cf6
004a6cee  81 ce 00 00 00 08        OR ESI,0x8000000
004a6cf4  eb 0a                    JMP 0x004a6d00
004a6cf6  a8 10                    TEST AL,0x10
004a6cf8  74 06                    JZ 0x004a6d00
004a6cfa  81 ce 00 00 00 10        OR ESI,0x10000000
004a6d00  e8 5d 56 00 00           CALL 0x004ac362
004a6d05  8b f8                    MOV EDI,EAX
004a6d07  83 cb ff                 OR EBX,0xffffffff
004a6d0a  3b fb                    CMP EDI,EBX
004a6d0c  75 1a                    JNZ 0x004a6d28
004a6d0e  e8 88 f2 ff ff           CALL 0x004a5f9b
004a6d13  c7 00 18 00 00 00        MOV dword ptr [EAX],0x18
004a6d19  e8 86 f2 ff ff           CALL 0x004a5fa4
004a6d1e  83 20 00                 AND dword ptr [EAX],0x0
004a6d21  8b c3                    MOV EAX,EBX
004a6d23  e9 db 00 00 00           JMP 0x004a6e03
004a6d28  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a6d2b  6a 00                    PUSH 0x0
004a6d2d  56                       PUSH ESI
004a6d2e  ff 75 f4                 PUSH dword ptr [EBP + -0xc]
004a6d31  c7 00 01 00 00 00        MOV dword ptr [EAX],0x1
004a6d37  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a6d3a  89 38                    MOV dword ptr [EAX],EDI
004a6d3c  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a6d3f  50                       PUSH EAX
004a6d40  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004a6d43  ff 75 f0                 PUSH dword ptr [EBP + -0x10]
004a6d46  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a6d49  ff 15 f0 20 4b 00        CALL dword ptr [0x004b20f0]
004a6d4f  8b f0                    MOV ESI,EAX
004a6d51  3b f3                    CMP ESI,EBX
004a6d53  74 12                    JZ 0x004a6d67
004a6d55  56                       PUSH ESI
004a6d56  ff 15 e8 21 4b 00        CALL dword ptr [0x004b21e8]
004a6d5c  85 c0                    TEST EAX,EAX
004a6d5e  75 16                    JNZ 0x004a6d76
004a6d60  56                       PUSH ESI
004a6d61  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
004a6d67  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a6d6d  50                       PUSH EAX
004a6d6e  e8 3a f2 ff ff           CALL 0x004a5fad
004a6d73  59                       POP ECX
004a6d74  eb ab                    JMP 0x004a6d21
004a6d76  83 f8 02                 CMP EAX,0x2
004a6d79  75 06                    JNZ 0x004a6d81
004a6d7b  80 4d ff 40              OR byte ptr [EBP + -0x1],0x40
004a6d7f  eb 09                    JMP 0x004a6d8a
004a6d81  83 f8 03                 CMP EAX,0x3
004a6d84  75 04                    JNZ 0x004a6d8a
004a6d86  80 4d ff 08              OR byte ptr [EBP + -0x1],0x8
004a6d8a  56                       PUSH ESI
004a6d8b  57                       PUSH EDI
004a6d8c  e8 d3 53 00 00           CALL 0x004ac164
004a6d91  80 4d ff 01              OR byte ptr [EBP + -0x1],0x1
004a6d95  8b c7                    MOV EAX,EDI
004a6d97  c1 f8 05                 SAR EAX,0x5
004a6d9a  8d 1c 85 40 c9 51 00     LEA EBX,[EAX*0x4 + 0x51c940]
004a6da1  8b c7                    MOV EAX,EDI
004a6da3  83 e0 1f                 AND EAX,0x1f
004a6da6  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a6da9  8a 45 ff                 MOV AL,byte ptr [EBP + -0x1]
004a6dac  59                       POP ECX
004a6dad  59                       POP ECX
004a6dae  8b 0b                    MOV ECX,dword ptr [EBX]
004a6db0  c1 e6 02                 SHL ESI,0x2
004a6db3  88 45 ff                 MOV byte ptr [EBP + -0x1],AL
004a6db6  80 65 ff 48              AND byte ptr [EBP + -0x1],0x48
004a6dba  88 44 0e 04              MOV byte ptr [ESI + ECX*0x1 + 0x4],AL
004a6dbe  75 2c                    JNZ 0x004a6dec
004a6dc0  84 c0                    TEST AL,AL
004a6dc2  79 28                    JNS 0x004a6dec
004a6dc4  f6 45 14 02              TEST byte ptr [EBP + 0x14],0x2
004a6dc8  74 22                    JZ 0x004a6dec
004a6dca  6a 02                    PUSH 0x2
004a6dcc  6a ff                    PUSH -0x1
004a6dce  57                       PUSH EDI
004a6dcf  e8 d4 00 00 00           CALL 0x004a6ea8
004a6dd4  83 c4 0c                 ADD ESP,0xc
004a6dd7  83 f8 ff                 CMP EAX,-0x1
004a6dda  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004a6ddd  75 29                    JNZ 0x004a6e08
004a6ddf  e8 c0 f1 ff ff           CALL 0x004a5fa4
004a6de4  81 38 83 00 00 00        CMP dword ptr [EAX],0x83
004a6dea  75 5b                    JNZ 0x004a6e47
004a6dec  80 7d ff 00              CMP byte ptr [EBP + -0x1],0x0
004a6df0  75 0f                    JNZ 0x004a6e01
004a6df2  f6 45 14 08              TEST byte ptr [EBP + 0x14],0x8
004a6df6  74 09                    JZ 0x004a6e01
004a6df8  8b 03                    MOV EAX,dword ptr [EBX]
004a6dfa  8d 44 06 04              LEA EAX,[ESI + EAX*0x1 + 0x4]
004a6dfe  80 08 20                 OR byte ptr [EAX],0x20
004a6e01  8b c7                    MOV EAX,EDI
004a6e03  5f                       POP EDI
004a6e04  5e                       POP ESI
004a6e05  5b                       POP EBX
004a6e06  c9                       LEAVE
004a6e07  c3                       RET
004a6e08  6a 01                    PUSH 0x1
004a6e0a  8d 45 fe                 LEA EAX,[EBP + -0x2]
004a6e0d  50                       PUSH EAX
004a6e0e  57                       PUSH EDI
004a6e0f  c6 45 fe 00              MOV byte ptr [EBP + -0x2],0x0
004a6e13  e8 45 f8 ff ff           CALL 0x004a665d
004a6e18  83 c4 0c                 ADD ESP,0xc
004a6e1b  85 c0                    TEST EAX,EAX
004a6e1d  75 16                    JNZ 0x004a6e35
004a6e1f  80 7d fe 1a              CMP byte ptr [EBP + -0x2],0x1a
004a6e23  75 10                    JNZ 0x004a6e35
004a6e25  ff 75 f0                 PUSH dword ptr [EBP + -0x10]
004a6e28  57                       PUSH EDI
004a6e29  e8 0b 65 00 00           CALL 0x004ad339
004a6e2e  83 f8 ff                 CMP EAX,-0x1
004a6e31  59                       POP ECX
004a6e32  59                       POP ECX
004a6e33  74 12                    JZ 0x004a6e47
004a6e35  6a 00                    PUSH 0x0
004a6e37  6a 00                    PUSH 0x0
004a6e39  57                       PUSH EDI
004a6e3a  e8 69 00 00 00           CALL 0x004a6ea8
004a6e3f  83 c4 0c                 ADD ESP,0xc
004a6e42  83 f8 ff                 CMP EAX,-0x1
004a6e45  75 a5                    JNZ 0x004a6dec
004a6e47  57                       PUSH EDI
004a6e48  e8 f5 f2 ff ff           CALL 0x004a6142
004a6e4d  59                       POP ECX
004a6e4e  e9 3f fe ff ff           JMP 0x004a6c92
