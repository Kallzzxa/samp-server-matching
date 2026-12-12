; FUN_004080d0 @ 0x004080d0, 83 bytes
004080d0  56                       PUSH ESI
004080d1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004080d5  85 f6                    TEST ESI,ESI
004080d7  74 48                    JZ 0x00408121
004080d9  a1 28 a1 4c 00           MOV EAX,[0x004ca128]
004080de  85 c0                    TEST EAX,EAX
004080e0  74 35                    JZ 0x00408117
004080e2  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
004080e7  50                       PUSH EAX
004080e8  e8 63 fd ff ff           CALL 0x00407e50
004080ed  8b c6                    MOV EAX,ESI
004080ef  e8 ac ff ff ff           CALL 0x004080a0
004080f4  f7 d8                    NEG EAX
004080f6  33 c9                    XOR ECX,ECX
004080f8  e8 a3 f2 ff ff           CALL 0x004073a0
004080fd  56                       PUSH ESI
004080fe  ff 15 44 a1 4c 00        CALL dword ptr [0x004ca144]
00408104  8b 0d 30 d5 4e 00        MOV ECX,dword ptr [0x004ed530]
0040810a  83 c4 08                 ADD ESP,0x8
0040810d  5e                       POP ESI
0040810e  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
00408112  e9 79 fd ff ff           JMP 0x00407e90
00408117  56                       PUSH ESI
00408118  ff 15 44 a1 4c 00        CALL dword ptr [0x004ca144]
0040811e  83 c4 04                 ADD ESP,0x4
00408121  5e                       POP ESI
00408122  c3                       RET
