; FUN_0040fd10 @ 0x0040fd10, 56 bytes
0040fd10  53                       PUSH EBX
0040fd11  55                       PUSH EBP
0040fd12  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040fd16  56                       PUSH ESI
0040fd17  57                       PUSH EDI
0040fd18  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
0040fd1b  33 f6                    XOR ESI,ESI
0040fd1d  85 ff                    TEST EDI,EDI
0040fd1f  7e 18                    JLE 0x0040fd39
0040fd21  8b 58 10                 MOV EBX,dword ptr [EAX + 0x10]
0040fd24  8b 0b                    MOV ECX,dword ptr [EBX]
0040fd26  8b d5                    MOV EDX,EBP
0040fd28  e8 23 87 ff ff           CALL 0x00408450
0040fd2d  85 c0                    TEST EAX,EAX
0040fd2f  74 10                    JZ 0x0040fd41
0040fd31  46                       INC ESI
0040fd32  83 c3 18                 ADD EBX,0x18
0040fd35  3b f7                    CMP ESI,EDI
0040fd37  7c eb                    JL 0x0040fd24
0040fd39  5f                       POP EDI
0040fd3a  5e                       POP ESI
0040fd3b  5d                       POP EBP
0040fd3c  83 c8 ff                 OR EAX,0xffffffff
0040fd3f  5b                       POP EBX
0040fd40  c3                       RET
0040fd41  5f                       POP EDI
0040fd42  8b c6                    MOV EAX,ESI
0040fd44  5e                       POP ESI
0040fd45  5d                       POP EBP
0040fd46  5b                       POP EBX
0040fd47  c3                       RET
