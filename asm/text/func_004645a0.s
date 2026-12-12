; FUN_004645a0 @ 0x004645a0, 46 bytes
004645a0  56                       PUSH ESI
004645a1  8b c1                    MOV EAX,ECX
004645a3  57                       PUSH EDI
004645a4  8d 90 40 1f 00 00        LEA EDX,[EAX + 0x1f40]
004645aa  be e8 03 00 00           MOV ESI,0x3e8
004645af  33 ff                    XOR EDI,EDI
004645b1  89 ba 60 f0 ff ff        MOV dword ptr [EDX + 0xfffff060],EDI
004645b7  89 3a                    MOV dword ptr [EDX],EDI
004645b9  89 ba c0 e0 ff ff        MOV dword ptr [EDX + 0xffffe0c0],EDI
004645bf  83 c2 04                 ADD EDX,0x4
004645c2  4e                       DEC ESI
004645c3  75 ec                    JNZ 0x004645b1
004645c5  89 b8 e0 2e 00 00        MOV dword ptr [EAX + 0x2ee0],EDI
004645cb  5f                       POP EDI
004645cc  5e                       POP ESI
004645cd  c3                       RET
