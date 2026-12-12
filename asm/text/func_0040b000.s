; FUN_0040b000 @ 0x0040b000, 75 bytes
0040b000  53                       PUSH EBX
0040b001  55                       PUSH EBP
0040b002  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
0040b005  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
0040b008  8b 58 64                 MOV EBX,dword ptr [EAX + 0x64]
0040b00b  56                       PUSH ESI
0040b00c  57                       PUSH EDI
0040b00d  33 ff                    XOR EDI,EDI
0040b00f  85 db                    TEST EBX,EBX
0040b011  7e 27                    JLE 0x0040b03a
0040b013  8b 70 60                 MOV ESI,dword ptr [EAX + 0x60]
0040b016  83 c6 10                 ADD ESI,0x10
0040b019  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040b020  39 6e 04                 CMP dword ptr [ESI + 0x4],EBP
0040b023  72 0d                    JC 0x0040b032
0040b025  8b 0e                    MOV ECX,dword ptr [ESI]
0040b027  8b c5                    MOV EAX,EBP
0040b029  e8 62 ee ff ff           CALL 0x00409e90
0040b02e  85 c0                    TEST EAX,EAX
0040b030  74 0f                    JZ 0x0040b041
0040b032  47                       INC EDI
0040b033  83 c6 30                 ADD ESI,0x30
0040b036  3b fb                    CMP EDI,EBX
0040b038  7c e6                    JL 0x0040b020
0040b03a  5f                       POP EDI
0040b03b  5e                       POP ESI
0040b03c  5d                       POP EBP
0040b03d  33 c0                    XOR EAX,EAX
0040b03f  5b                       POP EBX
0040b040  c3                       RET
0040b041  5f                       POP EDI
0040b042  5e                       POP ESI
0040b043  5d                       POP EBP
0040b044  b8 01 00 00 00           MOV EAX,0x1
0040b049  5b                       POP EBX
0040b04a  c3                       RET
