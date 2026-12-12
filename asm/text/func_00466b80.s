; FUN_00466b80 @ 0x00466b80, 40 bytes
00466b80  56                       PUSH ESI
00466b81  8b c1                    MOV EAX,ECX
00466b83  57                       PUSH EDI
00466b84  8d 90 00 40 00 00        LEA EDX,[EAX + 0x4000]
00466b8a  be 00 08 00 00           MOV ESI,0x800
00466b8f  33 ff                    XOR EDI,EDI
00466b91  89 ba 00 c0 ff ff        MOV dword ptr [EDX + 0xffffc000],EDI
00466b97  89 ba 00 e0 ff ff        MOV dword ptr [EDX + 0xffffe000],EDI
00466b9d  89 3a                    MOV dword ptr [EDX],EDI
00466b9f  83 c2 04                 ADD EDX,0x4
00466ba2  4e                       DEC ESI
00466ba3  75 ec                    JNZ 0x00466b91
00466ba5  5f                       POP EDI
00466ba6  5e                       POP ESI
00466ba7  c3                       RET
