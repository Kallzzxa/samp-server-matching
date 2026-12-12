; ___sbh_alloc_new_group @ 0x004a4c75, 262 bytes
004a4c75  55                       PUSH EBP
004a4c76  8b ec                    MOV EBP,ESP
004a4c78  51                       PUSH ECX
004a4c79  51                       PUSH ECX
004a4c7a  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a4c7d  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
004a4c80  53                       PUSH EBX
004a4c81  56                       PUSH ESI
004a4c82  8b 71 10                 MOV ESI,dword ptr [ECX + 0x10]
004a4c85  57                       PUSH EDI
004a4c86  33 db                    XOR EBX,EBX
004a4c88  eb 03                    JMP 0x004a4c8d
004a4c8a  d1 e0                    SHL EAX,0x1
004a4c8c  43                       INC EBX
004a4c8d  85 c0                    TEST EAX,EAX
004a4c8f  7d f9                    JGE 0x004a4c8a
004a4c91  8b c3                    MOV EAX,EBX
004a4c93  69 c0 04 02 00 00        IMUL EAX,EAX,0x204
004a4c99  8d 84 30 44 01 00 00     LEA EAX,[EAX + ESI*0x1 + 0x144]
004a4ca0  6a 3f                    PUSH 0x3f
004a4ca2  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a4ca5  5a                       POP EDX
004a4ca6  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
004a4ca9  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
004a4cac  83 c0 08                 ADD EAX,0x8
004a4caf  4a                       DEC EDX
004a4cb0  75 f4                    JNZ 0x004a4ca6
004a4cb2  6a 04                    PUSH 0x4
004a4cb4  8b fb                    MOV EDI,EBX
004a4cb6  68 00 10 00 00           PUSH 0x1000
004a4cbb  c1 e7 0f                 SHL EDI,0xf
004a4cbe  03 79 0c                 ADD EDI,dword ptr [ECX + 0xc]
004a4cc1  68 00 80 00 00           PUSH 0x8000
004a4cc6  57                       PUSH EDI
004a4cc7  ff 15 14 21 4b 00        CALL dword ptr [0x004b2114]
004a4ccd  85 c0                    TEST EAX,EAX
004a4ccf  75 08                    JNZ 0x004a4cd9
004a4cd1  83 c8 ff                 OR EAX,0xffffffff
004a4cd4  e9 9d 00 00 00           JMP 0x004a4d76
004a4cd9  8d 97 00 70 00 00        LEA EDX,[EDI + 0x7000]
004a4cdf  3b fa                    CMP EDI,EDX
004a4ce1  89 55 fc                 MOV dword ptr [EBP + -0x4],EDX
004a4ce4  77 43                    JA 0x004a4d29
004a4ce6  8b ca                    MOV ECX,EDX
004a4ce8  2b cf                    SUB ECX,EDI
004a4cea  c1 e9 0c                 SHR ECX,0xc
004a4ced  8d 47 10                 LEA EAX,[EDI + 0x10]
004a4cf0  41                       INC ECX
004a4cf1  83 48 f8 ff              OR dword ptr [EAX + -0x8],0xffffffff
004a4cf5  83 88 ec 0f 00 00 ff     OR dword ptr [EAX + 0xfec],0xffffffff
004a4cfc  8d 90 fc 0f 00 00        LEA EDX,[EAX + 0xffc]
004a4d02  89 10                    MOV dword ptr [EAX],EDX
004a4d04  8d 90 fc ef ff ff        LEA EDX,[EAX + 0xffffeffc]
004a4d0a  c7 40 fc f0 0f 00 00     MOV dword ptr [EAX + -0x4],0xff0
004a4d11  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004a4d14  c7 80 e8 0f 00 00 f0 0f 00 00 MOV dword ptr [EAX + 0xfe8],0xff0
004a4d1e  05 00 10 00 00           ADD EAX,0x1000
004a4d23  49                       DEC ECX
004a4d24  75 cb                    JNZ 0x004a4cf1
004a4d26  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004a4d29  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004a4d2c  05 f8 01 00 00           ADD EAX,0x1f8
004a4d31  8d 4f 0c                 LEA ECX,[EDI + 0xc]
004a4d34  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004a4d37  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004a4d3a  8d 4a 0c                 LEA ECX,[EDX + 0xc]
004a4d3d  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004a4d40  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004a4d43  83 64 9e 44 00           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
004a4d48  33 ff                    XOR EDI,EDI
004a4d4a  47                       INC EDI
004a4d4b  89 bc 9e c4 00 00 00     MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
004a4d52  8a 46 43                 MOV AL,byte ptr [ESI + 0x43]
004a4d55  8a c8                    MOV CL,AL
004a4d57  fe c1                    INC CL
004a4d59  84 c0                    TEST AL,AL
004a4d5b  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a4d5e  88 4e 43                 MOV byte ptr [ESI + 0x43],CL
004a4d61  75 03                    JNZ 0x004a4d66
004a4d63  09 78 04                 OR dword ptr [EAX + 0x4],EDI
004a4d66  ba 00 00 00 80           MOV EDX,0x80000000
004a4d6b  8b cb                    MOV ECX,EBX
004a4d6d  d3 ea                    SHR EDX,CL
004a4d6f  f7 d2                    NOT EDX
004a4d71  21 50 08                 AND dword ptr [EAX + 0x8],EDX
004a4d74  8b c3                    MOV EAX,EBX
004a4d76  5f                       POP EDI
004a4d77  5e                       POP ESI
004a4d78  5b                       POP EBX
004a4d79  c9                       LEAVE
004a4d7a  c3                       RET
