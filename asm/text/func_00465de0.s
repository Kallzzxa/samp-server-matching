; FUN_00465de0 @ 0x00465de0, 89 bytes
00465de0  53                       PUSH EBX
00465de1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00465de5  56                       PUSH ESI
00465de6  57                       PUSH EDI
00465de7  8b f9                    MOV EDI,ECX
00465de9  33 f6                    XOR ESI,ESI
00465deb  eb 03                    JMP 0x00465df0
00465ded  8d 49 00                 ; alignment pad
00465df0  66 81 fe e8 03           CMP SI,0x3e8
00465df5  73 26                    JNC 0x00465e1d
00465df7  0f b7 c6                 MOVZX EAX,SI
00465dfa  8b 8c 87 e4 4d 02 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00465e01  85 c9                    TEST ECX,ECX
00465e03  74 18                    JZ 0x00465e1d
00465e05  6b c0 19                 IMUL EAX,EAX,0x19
00465e08  8d 84 38 24 6d 02 00     LEA EAX,[EAX + EDI*0x1 + 0x26d24]
00465e0f  53                       PUSH EBX
00465e10  50                       PUSH EAX
00465e11  e8 e9 b4 03 00           CALL 0x004a12ff
00465e16  83 c4 08                 ADD ESP,0x8
00465e19  85 c0                    TEST EAX,EAX
00465e1b  74 11                    JZ 0x00465e2e
00465e1d  46                       INC ESI
00465e1e  81 fe e8 03 00 00        CMP ESI,0x3e8
00465e24  75 ca                    JNZ 0x00465df0
00465e26  5f                       POP EDI
00465e27  5e                       POP ESI
00465e28  33 c0                    XOR EAX,EAX
00465e2a  5b                       POP EBX
00465e2b  c2 04 00                 RET 0x4
00465e2e  5f                       POP EDI
00465e2f  5e                       POP ESI
00465e30  b8 01 00 00 00           MOV EAX,0x1
00465e35  5b                       POP EBX
00465e36  c2 04 00                 RET 0x4
