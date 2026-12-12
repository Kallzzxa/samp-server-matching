; FUN_0045d440 @ 0x0045d440, 145 bytes
0045d440  53                       PUSH EBX
0045d441  56                       PUSH ESI
0045d442  8b d9                    MOV EBX,ECX
0045d444  57                       PUSH EDI
0045d445  33 ff                    XOR EDI,EDI
0045d447  8d 53 6c                 LEA EDX,[EBX + 0x6c]
0045d44a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0045d450  8b 32                    MOV ESI,dword ptr [EDX]
0045d452  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
0045d455  3b f1                    CMP ESI,ECX
0045d457  77 06                    JA 0x0045d45f
0045d459  2b ce                    SUB ECX,ESI
0045d45b  8b c1                    MOV EAX,ECX
0045d45d  eb 07                    JMP 0x0045d466
0045d45f  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0045d462  2b c6                    SUB EAX,ESI
0045d464  03 c1                    ADD EAX,ECX
0045d466  85 c0                    TEST EAX,EAX
0045d468  77 31                    JA 0x0045d49b
0045d46a  47                       INC EDI
0045d46b  83 c2 10                 ADD EDX,0x10
0045d46e  83 ff 04                 CMP EDI,0x4
0045d471  72 dd                    JC 0x0045d450
0045d473  8d 4b 1c                 LEA ECX,[EBX + 0x1c]
0045d476  e8 65 f1 ff ff           CALL 0x0045c5e0
0045d47b  85 c0                    TEST EAX,EAX
0045d47d  77 49                    JA 0x0045d4c8
0045d47f  8d 4b 40                 LEA ECX,[EBX + 0x40]
0045d482  e8 29 df ff ff           CALL 0x0045b3b0
0045d487  84 c0                    TEST AL,AL
0045d489  74 3d                    JZ 0x0045d4c8
0045d48b  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
0045d48e  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0045d491  3b d1                    CMP EDX,ECX
0045d493  77 0c                    JA 0x0045d4a1
0045d495  2b ca                    SUB ECX,EDX
0045d497  8b c1                    MOV EAX,ECX
0045d499  eb 0d                    JMP 0x0045d4a8
0045d49b  5f                       POP EDI
0045d49c  5e                       POP ESI
0045d49d  b0 01                    MOV AL,0x1
0045d49f  5b                       POP EBX
0045d4a0  c3                       RET
0045d4a1  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
0045d4a4  2b c2                    SUB EAX,EDX
0045d4a6  03 c1                    ADD EAX,ECX
0045d4a8  85 c0                    TEST EAX,EAX
0045d4aa  77 1c                    JA 0x0045d4c8
0045d4ac  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045d4af  85 c0                    TEST EAX,EAX
0045d4b1  77 15                    JA 0x0045d4c8
0045d4b3  8d 8b a8 00 00 00        LEA ECX,[EBX + 0xa8]
0045d4b9  e8 42 de ff ff           CALL 0x0045b300
0045d4be  85 c0                    TEST EAX,EAX
0045d4c0  77 06                    JA 0x0045d4c8
0045d4c2  5f                       POP EDI
0045d4c3  5e                       POP ESI
0045d4c4  33 c0                    XOR EAX,EAX
0045d4c6  5b                       POP EBX
0045d4c7  c3                       RET
0045d4c8  5f                       POP EDI
0045d4c9  5e                       POP ESI
0045d4ca  b8 01 00 00 00           MOV EAX,0x1
0045d4cf  5b                       POP EBX
0045d4d0  c3                       RET
