; FUN_0040f190 @ 0x0040f190, 68 bytes
0040f190  85 c0                    TEST EAX,EAX
0040f192  55                       PUSH EBP
0040f193  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040f197  75 05                    JNZ 0x0040f19e
0040f199  83 c8 ff                 OR EAX,0xffffffff
0040f19c  5d                       POP EBP
0040f19d  c3                       RET
0040f19e  53                       PUSH EBX
0040f19f  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
0040f1a2  56                       PUSH ESI
0040f1a3  33 f6                    XOR ESI,ESI
0040f1a5  85 db                    TEST EBX,EBX
0040f1a7  57                       PUSH EDI
0040f1a8  7e 1b                    JLE 0x0040f1c5
0040f1aa  8b 38                    MOV EDI,dword ptr [EAX]
0040f1ac  8d 64 24 00              LEA ESP,[ESP]
0040f1b0  8b 0f                    MOV ECX,dword ptr [EDI]
0040f1b2  8b d5                    MOV EDX,EBP
0040f1b4  e8 97 92 ff ff           CALL 0x00408450
0040f1b9  85 c0                    TEST EAX,EAX
0040f1bb  74 10                    JZ 0x0040f1cd
0040f1bd  46                       INC ESI
0040f1be  83 c7 08                 ADD EDI,0x8
0040f1c1  3b f3                    CMP ESI,EBX
0040f1c3  7c eb                    JL 0x0040f1b0
0040f1c5  5f                       POP EDI
0040f1c6  5e                       POP ESI
0040f1c7  5b                       POP EBX
0040f1c8  83 c8 ff                 OR EAX,0xffffffff
0040f1cb  5d                       POP EBP
0040f1cc  c3                       RET
0040f1cd  5f                       POP EDI
0040f1ce  8b c6                    MOV EAX,ESI
0040f1d0  5e                       POP ESI
0040f1d1  5b                       POP EBX
0040f1d2  5d                       POP EBP
0040f1d3  c3                       RET
