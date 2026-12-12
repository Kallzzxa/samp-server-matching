; ___dtold @ 0x004ad88f, 186 bytes
004ad88f  55                       PUSH EBP
004ad890  8b ec                    MOV EBP,ESP
004ad892  51                       PUSH ECX
004ad893  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004ad896  33 c0                    XOR EAX,EAX
004ad898  66 8b 42 06              MOV AX,word ptr [EDX + 0x6]
004ad89c  53                       PUSH EBX
004ad89d  56                       PUSH ESI
004ad89e  57                       PUSH EDI
004ad89f  bf ff 07 00 00           MOV EDI,0x7ff
004ad8a4  be 00 00 00 80           MOV ESI,0x80000000
004ad8a9  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004ad8ac  8b c8                    MOV ECX,EAX
004ad8ae  c1 e9 04                 SHR ECX,0x4
004ad8b1  25 00 80 00 00           AND EAX,0x8000
004ad8b6  23 cf                    AND ECX,EDI
004ad8b8  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
004ad8bb  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
004ad8be  8b 12                    MOV EDX,dword ptr [EDX]
004ad8c0  0f b7 d9                 MOVZX EBX,CX
004ad8c3  25 ff ff 0f 00           AND EAX,0xfffff
004ad8c8  85 db                    TEST EBX,EBX
004ad8ca  74 13                    JZ 0x004ad8df
004ad8cc  3b df                    CMP EBX,EDI
004ad8ce  74 08                    JZ 0x004ad8d8
004ad8d0  8d b9 00 3c 00 00        LEA EDI,[ECX + 0x3c00]
004ad8d6  eb 28                    JMP 0x004ad900
004ad8d8  bf ff 7f 00 00           MOV EDI,0x7fff
004ad8dd  eb 21                    JMP 0x004ad900
004ad8df  33 db                    XOR EBX,EBX
004ad8e1  3b c3                    CMP EAX,EBX
004ad8e3  75 12                    JNZ 0x004ad8f7
004ad8e5  3b d3                    CMP EDX,EBX
004ad8e7  75 0e                    JNZ 0x004ad8f7
004ad8e9  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad8ec  89 58 04                 MOV dword ptr [EAX + 0x4],EBX
004ad8ef  89 18                    MOV dword ptr [EAX],EBX
004ad8f1  66 89 58 08              MOV word ptr [EAX + 0x8],BX
004ad8f5  eb 4d                    JMP 0x004ad944
004ad8f7  8d b9 01 3c 00 00        LEA EDI,[ECX + 0x3c01]
004ad8fd  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004ad900  8b ca                    MOV ECX,EDX
004ad902  c1 e9 15                 SHR ECX,0x15
004ad905  c1 e0 0b                 SHL EAX,0xb
004ad908  0b c8                    OR ECX,EAX
004ad90a  0b 4d fc                 OR ECX,dword ptr [EBP + -0x4]
004ad90d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad910  c1 e2 0b                 SHL EDX,0xb
004ad913  85 ce                    TEST ESI,ECX
004ad915  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004ad918  89 10                    MOV dword ptr [EAX],EDX
004ad91a  75 1f                    JNZ 0x004ad93b
004ad91c  8b 08                    MOV ECX,dword ptr [EAX]
004ad91e  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004ad921  8b d9                    MOV EBX,ECX
004ad923  d1 e2                    SHL EDX,0x1
004ad925  c1 eb 1f                 SHR EBX,0x1f
004ad928  0b d3                    OR EDX,EBX
004ad92a  03 c9                    ADD ECX,ECX
004ad92c  81 c7 ff ff 00 00        ADD EDI,0xffff
004ad932  85 d6                    TEST ESI,EDX
004ad934  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004ad937  89 08                    MOV dword ptr [EAX],ECX
004ad939  74 e1                    JZ 0x004ad91c
004ad93b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ad93e  0b cf                    OR ECX,EDI
004ad940  66 89 48 08              MOV word ptr [EAX + 0x8],CX
004ad944  5f                       POP EDI
004ad945  5e                       POP ESI
004ad946  5b                       POP EBX
004ad947  c9                       LEAVE
004ad948  c3                       RET
