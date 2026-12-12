; FUN_00466080 @ 0x00466080, 158 bytes
00466080  83 ec 08                 SUB ESP,0x8
00466083  53                       PUSH EBX
00466084  56                       PUSH ESI
00466085  8b d9                    MOV EBX,ECX
00466087  57                       PUSH EDI
00466088  33 c0                    XOR EAX,EAX
0046608a  33 f6                    XOR ESI,ESI
0046608c  b9 e8 03 00 00           MOV ECX,0x3e8
00466091  bf 50 63 4f 00           MOV EDI,0x4f6350
00466096  89 35 48 63 4f 00        MOV dword ptr [0x004f6348],ESI
0046609c  f3 ab                    STOSD.REP ES:EDI
0046609e  8b bb 50 0d 03 00        MOV EDI,dword ptr [EBX + 0x30d50]
004660a4  85 ff                    TEST EDI,EDI
004660a6  89 83 54 0d 03 00        MOV dword ptr [EBX + 0x30d54],EAX
004660ac  7c 69                    JL 0x00466117
004660ae  8b ff                    MOV EDI,EDI
004660b0  66 81 fe e8 03           CMP SI,0x3e8
004660b5  73 5b                    JNC 0x00466112
004660b7  0f b7 c6                 MOVZX EAX,SI
004660ba  8b 8c 83 e4 4d 02 00     MOV ECX,dword ptr [EBX + EAX*0x4 + 0x24de4]
004660c1  85 c9                    TEST ECX,ECX
004660c3  74 4d                    JZ 0x00466112
004660c5  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
004660cb  8b 49 40                 MOV ECX,dword ptr [ECX + 0x40]
004660ce  8b 11                    MOV EDX,dword ptr [ECX]
004660d0  56                       PUSH ESI
004660d1  8d 44 24 10              LEA EAX,[ESP + 0x10]
004660d5  50                       PUSH EAX
004660d6  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
004660dc  8b 0d 48 63 4f 00        MOV ECX,dword ptr [0x004f6348]
004660e2  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004660e6  33 c0                    XOR EAX,EAX
004660e8  85 c9                    TEST ECX,ECX
004660ea  74 12                    JZ 0x004660fe
004660ec  8d 64 24 00              LEA ESP,[ESP]
004660f0  39 14 85 50 63 4f 00     CMP dword ptr [EAX*0x4 + 0x4f6350],EDX
004660f7  74 19                    JZ 0x00466112
004660f9  40                       INC EAX
004660fa  3b c1                    CMP EAX,ECX
004660fc  75 f2                    JNZ 0x004660f0
004660fe  89 14 8d 50 63 4f 00     MOV dword ptr [ECX*0x4 + 0x4f6350],EDX
00466105  41                       INC ECX
00466106  89 0d 48 63 4f 00        MOV dword ptr [0x004f6348],ECX
0046610c  ff 83 54 0d 03 00        INC dword ptr [EBX + 0x30d54]
00466112  46                       INC ESI
00466113  3b f7                    CMP ESI,EDI
00466115  7e 99                    JLE 0x004660b0
00466117  5f                       POP EDI
00466118  5e                       POP ESI
00466119  5b                       POP EBX
0046611a  83 c4 08                 ADD ESP,0x8
0046611d  c3                       RET
