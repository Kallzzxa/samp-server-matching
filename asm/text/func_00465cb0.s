; FUN_00465cb0 @ 0x00465cb0, 123 bytes
00465cb0  53                       PUSH EBX
00465cb1  55                       PUSH EBP
00465cb2  56                       PUSH ESI
00465cb3  57                       PUSH EDI
00465cb4  8b f9                    MOV EDI,ECX
00465cb6  8d b7 84 5d 02 00        LEA ESI,[EDI + 0x25d84]
00465cbc  bd e8 03 00 00           MOV EBP,0x3e8
00465cc1  33 db                    XOR EBX,EBX
00465cc3  eb 0b                    JMP 0x00465cd0
00465cc5  8d a4 24 00 00 00 00 8d 64 24 00 ; alignment pad
00465cd0  89 9e 60 f0 ff ff        MOV dword ptr [ESI + 0xfffff060],EBX
00465cd6  89 1e                    MOV dword ptr [ESI],EBX
00465cd8  89 9e c0 e0 ff ff        MOV dword ptr [ESI + 0xffffe0c0],EBX
00465cde  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00465ce4  e8 b7 d6 02 00           CALL 0x004933a0
00465ce9  89 86 f0 e4 fd ff        MOV dword ptr [ESI + 0xfffde4f0],EAX
00465cef  83 c6 04                 ADD ESI,0x4
00465cf2  4d                       DEC EBP
00465cf3  75 db                    JNZ 0x00465cd0
00465cf5  89 9f 4c 0d 03 00        MOV dword ptr [EDI + 0x30d4c],EBX
00465cfb  89 9f 50 0d 03 00        MOV dword ptr [EDI + 0x30d50],EBX
00465d01  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00465d07  e8 94 d6 02 00           CALL 0x004933a0
00465d0c  89 87 88 13 00 00        MOV dword ptr [EDI + 0x1388],EAX
00465d12  89 9f 8c 13 00 00        MOV dword ptr [EDI + 0x138c],EBX
00465d18  89 9f 90 13 00 00        MOV dword ptr [EDI + 0x1390],EBX
00465d1e  89 9f 54 0d 03 00        MOV dword ptr [EDI + 0x30d54],EBX
00465d24  8b c7                    MOV EAX,EDI
00465d26  5f                       POP EDI
00465d27  5e                       POP ESI
00465d28  5d                       POP EBP
00465d29  5b                       POP EBX
00465d2a  c3                       RET
