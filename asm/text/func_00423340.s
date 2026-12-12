; FUN_00423340 @ 0x00423340, 107 bytes
00423340  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00423344  53                       PUSH EBX
00423345  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00423349  56                       PUSH ESI
0042334a  57                       PUSH EDI
0042334b  8b d3                    MOV EDX,EBX
0042334d  33 ff                    XOR EDI,EDI
0042334f  e8 6c 85 fe ff           CALL 0x0040b8c0
00423354  8b f0                    MOV ESI,EAX
00423356  85 f6                    TEST ESI,ESI
00423358  74 40                    JZ 0x0042339a
0042335a  e8 91 72 fe ff           CALL 0x0040a5f0
0042335f  83 f8 01                 CMP EAX,0x1
00423362  8b c6                    MOV EAX,ESI
00423364  75 16                    JNZ 0x0042337c
00423366  e8 d5 6f fe ff           CALL 0x0040a340
0042336b  8b 83 a8 00 00 00        MOV EAX,dword ptr [EBX + 0xa8]
00423371  e8 da 9d fe ff           CALL 0x0040d150
00423376  8b c7                    MOV EAX,EDI
00423378  5f                       POP EDI
00423379  5e                       POP ESI
0042337a  5b                       POP EBX
0042337b  c3                       RET
0042337c  e8 cf fe ff ff           CALL 0x00423250
00423381  8b f8                    MOV EDI,EAX
00423383  85 ff                    TEST EDI,EDI
00423385  75 0a                    JNZ 0x00423391
00423387  56                       PUSH ESI
00423388  ff 93 9c 00 00 00        CALL dword ptr [EBX + 0x9c]
0042338e  83 c4 04                 ADD ESP,0x4
00423391  56                       PUSH ESI
00423392  e8 e9 3c 00 00           CALL 0x00427080
00423397  83 c4 04                 ADD ESP,0x4
0042339a  8b 83 a8 00 00 00        MOV EAX,dword ptr [EBX + 0xa8]
004233a0  e8 ab 9d fe ff           CALL 0x0040d150
004233a5  8b c7                    MOV EAX,EDI
004233a7  5f                       POP EDI
004233a8  5e                       POP ESI
004233a9  5b                       POP EBX
004233aa  c3                       RET
