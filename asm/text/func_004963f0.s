; FUN_004963f0 @ 0x004963f0, 93 bytes
004963f0  53                       PUSH EBX
004963f1  55                       PUSH EBP
004963f2  56                       PUSH ESI
004963f3  57                       PUSH EDI
004963f4  6a 00                    PUSH 0x0
004963f6  8b f1                    MOV ESI,ECX
004963f8  e8 f3 d1 ff ff           CALL 0x004935f0
004963fd  33 ff                    XOR EDI,EDI
004963ff  33 db                    XOR EBX,EBX
00496401  bd e4 4d 02 00           MOV EBP,0x24de4
00496406  66 81 ff e8 03           CMP DI,0x3e8
0049640b  73 2f                    JNC 0x0049643c
0049640d  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00496410  83 3c 28 00              CMP dword ptr [EAX + EBP*0x1],0x0
00496414  74 26                    JZ 0x0049643c
00496416  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00496419  57                       PUSH EDI
0049641a  e8 41 f3 fc ff           CALL 0x00465760
0049641f  57                       PUSH EDI
00496420  8b ce                    MOV ECX,ESI
00496422  e8 99 f9 ff ff           CALL 0x00495dc0
00496427  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0049642a  53                       PUSH EBX
0049642b  e8 e0 49 fd ff           CALL 0x0046ae10
00496430  8b 0e                    MOV ECX,dword ptr [ESI]
00496432  85 c9                    TEST ECX,ECX
00496434  74 06                    JZ 0x0049643c
00496436  53                       PUSH EBX
00496437  e8 b4 77 fd ff           CALL 0x0046dbf0
0049643c  47                       INC EDI
0049643d  43                       INC EBX
0049643e  83 c5 04                 ADD EBP,0x4
00496441  66 81 ff e8 03           CMP DI,0x3e8
00496446  75 c3                    JNZ 0x0049640b
00496448  5f                       POP EDI
00496449  5e                       POP ESI
0049644a  5d                       POP EBP
0049644b  5b                       POP EBX
0049644c  c3                       RET
