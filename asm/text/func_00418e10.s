; FUN_00418e10 @ 0x00418e10, 214 bytes
00418e10  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00418e14  53                       PUSH EBX
00418e15  55                       PUSH EBP
00418e16  56                       PUSH ESI
00418e17  57                       PUSH EDI
00418e18  e8 93 0c ff ff           CALL 0x00409ab0
00418e1d  8b f0                    MOV ESI,EAX
00418e1f  e8 9c 03 ff ff           CALL 0x004091c0
00418e24  85 c0                    TEST EAX,EAX
00418e26  6a 00                    PUSH 0x0
00418e28  6a 00                    PUSH 0x0
00418e2a  6a 00                    PUSH 0x0
00418e2c  56                       PUSH ESI
00418e2d  74 3e                    JZ 0x00418e6d
00418e2f  8b 2d e4 20 4b 00        MOV EBP,dword ptr [0x004b20e4]
00418e35  ff d5                    CALL EBP
00418e37  8b f8                    MOV EDI,EAX
00418e39  83 c7 03                 ADD EDI,0x3
00418e3c  8d 04 3f                 LEA EAX,[EDI + EDI*0x1]
00418e3f  50                       PUSH EAX
00418e40  e8 0f 68 08 00           CALL 0x0049f654
00418e45  8b d8                    MOV EBX,EAX
00418e47  83 c4 04                 ADD ESP,0x4
00418e4a  85 db                    TEST EBX,EBX
00418e4c  74 3b                    JZ 0x00418e89
00418e4e  6a 00                    PUSH 0x0
00418e50  53                       PUSH EBX
00418e51  57                       PUSH EDI
00418e52  56                       PUSH ESI
00418e53  ff d5                    CALL EBP
00418e55  56                       PUSH ESI
00418e56  e8 0b 68 08 00           CALL 0x0049f666
00418e5b  e8 10 04 ff ff           CALL 0x00409270
00418e60  53                       PUSH EBX
00418e61  8b f0                    MOV ESI,EAX
00418e63  e8 fe 67 08 00           CALL 0x0049f666
00418e68  83 c4 08                 ADD ESP,0x8
00418e6b  eb 4d                    JMP 0x00418eba
00418e6d  8b 2d e0 20 4b 00        MOV EBP,dword ptr [0x004b20e0]
00418e73  ff d5                    CALL EBP
00418e75  8b d8                    MOV EBX,EAX
00418e77  83 c3 03                 ADD EBX,0x3
00418e7a  53                       PUSH EBX
00418e7b  e8 d4 67 08 00           CALL 0x0049f654
00418e80  8b f8                    MOV EDI,EAX
00418e82  83 c4 04                 ADD ESP,0x4
00418e85  85 ff                    TEST EDI,EDI
00418e87  75 13                    JNZ 0x00418e9c
00418e89  56                       PUSH ESI
00418e8a  e8 d7 67 08 00           CALL 0x0049f666
00418e8f  83 c4 04                 ADD ESP,0x4
00418e92  5f                       POP EDI
00418e93  5e                       POP ESI
00418e94  5d                       POP EBP
00418e95  b8 07 00 00 00           MOV EAX,0x7
00418e9a  5b                       POP EBX
00418e9b  c3                       RET
00418e9c  6a 00                    PUSH 0x0
00418e9e  57                       PUSH EDI
00418e9f  53                       PUSH EBX
00418ea0  56                       PUSH ESI
00418ea1  ff d5                    CALL EBP
00418ea3  56                       PUSH ESI
00418ea4  e8 bd 67 08 00           CALL 0x0049f666
00418ea9  57                       PUSH EDI
00418eaa  e8 01 05 ff ff           CALL 0x004093b0
00418eaf  57                       PUSH EDI
00418eb0  8b f0                    MOV ESI,EAX
00418eb2  e8 af 67 08 00           CALL 0x0049f666
00418eb7  83 c4 0c                 ADD ESP,0xc
00418eba  85 f6                    TEST ESI,ESI
00418ebc  74 d4                    JZ 0x00418e92
00418ebe  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00418ec2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00418ec6  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00418ec9  56                       PUSH ESI
00418eca  68 ac 23 4b 00           PUSH 0x4b23ac
00418ecf  51                       PUSH ECX
00418ed0  50                       PUSH EAX
00418ed1  e8 1a fb ff ff           CALL 0x004189f0
00418ed6  56                       PUSH ESI
00418ed7  e8 8a 67 08 00           CALL 0x0049f666
00418edc  83 c4 14                 ADD ESP,0x14
00418edf  5f                       POP EDI
00418ee0  5e                       POP ESI
00418ee1  5d                       POP EBP
00418ee2  33 c0                    XOR EAX,EAX
00418ee4  5b                       POP EBX
00418ee5  c3                       RET
