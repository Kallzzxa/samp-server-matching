; FUN_0048ac50 @ 0x0048ac50, 79 bytes
0048ac50  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0048ac53  53                       PUSH EBX
0048ac54  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
0048ac57  56                       PUSH ESI
0048ac58  57                       PUSH EDI
0048ac59  8b 78 14                 MOV EDI,dword ptr [EAX + 0x14]
0048ac5c  83 c9 ff                 OR ECX,0xffffffff
0048ac5f  2b cb                    SUB ECX,EBX
0048ac61  2b d7                    SUB EDX,EDI
0048ac63  3b d1                    CMP EDX,ECX
0048ac65  73 02                    JNC 0x0048ac69
0048ac67  8b ca                    MOV ECX,EDX
0048ac69  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
0048ac6c  8b 78 44                 MOV EDI,dword ptr [EAX + 0x44]
0048ac6f  2b f3                    SUB ESI,EBX
0048ac71  8b d6                    MOV EDX,ESI
0048ac73  3b d7                    CMP EDX,EDI
0048ac75  77 0b                    JA 0x0048ac82
0048ac77  85 d2                    TEST EDX,EDX
0048ac79  76 09                    JBE 0x0048ac84
0048ac7b  ba 01 00 00 00           MOV EDX,0x1
0048ac80  eb 02                    JMP 0x0048ac84
0048ac82  2b d7                    SUB EDX,EDI
0048ac84  3b d1                    CMP EDX,ECX
0048ac86  73 02                    JNC 0x0048ac8a
0048ac88  8b ca                    MOV ECX,EDX
0048ac8a  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0048ac8d  3b f2                    CMP ESI,EDX
0048ac8f  76 02                    JBE 0x0048ac93
0048ac91  8b f2                    MOV ESI,EDX
0048ac93  5f                       POP EDI
0048ac94  03 d9                    ADD EBX,ECX
0048ac96  89 70 10                 MOV dword ptr [EAX + 0x10],ESI
0048ac99  5e                       POP ESI
0048ac9a  89 58 08                 MOV dword ptr [EAX + 0x8],EBX
0048ac9d  5b                       POP EBX
0048ac9e  c3                       RET
