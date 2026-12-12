; FUN_00410490 @ 0x00410490, 76 bytes
00410490  57                       PUSH EDI
00410491  8b f8                    MOV EDI,EAX
00410493  6a 00                    PUSH 0x0
00410495  e8 66 ff ff ff           CALL 0x00410400
0041049a  8b 47 3c                 MOV EAX,dword ptr [EDI + 0x3c]
0041049d  83 c4 04                 ADD ESP,0x4
004104a0  85 c0                    TEST EAX,EAX
004104a2  74 36                    JZ 0x004104da
004104a4  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
004104a7  56                       PUSH ESI
004104a8  33 f6                    XOR ESI,ESI
004104aa  85 c0                    TEST EAX,EAX
004104ac  7e 1c                    JLE 0x004104ca
004104ae  8b ff                    MOV EDI,EDI
004104b0  8b 47 3c                 MOV EAX,dword ptr [EDI + 0x3c]
004104b3  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
004104b6  8b 17                    MOV EDX,dword ptr [EDI]
004104b8  51                       PUSH ECX
004104b9  52                       PUSH EDX
004104ba  e8 71 7c ff ff           CALL 0x00408130
004104bf  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
004104c2  83 c4 08                 ADD ESP,0x8
004104c5  46                       INC ESI
004104c6  3b f0                    CMP ESI,EAX
004104c8  7c e6                    JL 0x004104b0
004104ca  8b 47 3c                 MOV EAX,dword ptr [EDI + 0x3c]
004104cd  8b 0f                    MOV ECX,dword ptr [EDI]
004104cf  50                       PUSH EAX
004104d0  51                       PUSH ECX
004104d1  e8 5a 7c ff ff           CALL 0x00408130
004104d6  83 c4 08                 ADD ESP,0x8
004104d9  5e                       POP ESI
004104da  5f                       POP EDI
004104db  c3                       RET
