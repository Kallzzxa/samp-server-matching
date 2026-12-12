; FUN_00416e60 @ 0x00416e60, 110 bytes
00416e60  56                       PUSH ESI
00416e61  8b f1                    MOV ESI,ECX
00416e63  8b 96 2c 01 00 00        MOV EDX,dword ptr [ESI + 0x12c]
00416e69  57                       PUSH EDI
00416e6a  8b f8                    MOV EDI,EAX
00416e6c  33 c0                    XOR EAX,EAX
00416e6e  85 d2                    TEST EDX,EDX
00416e70  7e 12                    JLE 0x00416e84
00416e72  8b 8e 28 01 00 00        MOV ECX,dword ptr [ESI + 0x128]
00416e78  85 c9                    TEST ECX,ECX
00416e7a  75 08                    JNZ 0x00416e84
00416e7c  5f                       POP EDI
00416e7d  b8 06 00 00 00           MOV EAX,0x6
00416e82  5e                       POP ESI
00416e83  c3                       RET
00416e84  85 ff                    TEST EDI,EDI
00416e86  75 05                    JNZ 0x00416e8d
00416e88  5f                       POP EDI
00416e89  33 c0                    XOR EAX,EAX
00416e8b  5e                       POP ESI
00416e8c  c3                       RET
00416e8d  53                       PUSH EBX
00416e8e  8b 5f 08                 MOV EBX,dword ptr [EDI + 0x8]
00416e91  8b 0b                    MOV ECX,dword ptr [EBX]
00416e93  55                       PUSH EBP
00416e94  8b 69 38                 MOV EBP,dword ptr [ECX + 0x38]
00416e97  85 ed                    TEST EBP,EBP
00416e99  74 27                    JZ 0x00416ec2
00416e9b  33 c0                    XOR EAX,EAX
00416e9d  85 d2                    TEST EDX,EDX
00416e9f  7e 12                    JLE 0x00416eb3
00416ea1  8b 8e 28 01 00 00        MOV ECX,dword ptr [ESI + 0x128]
00416ea7  39 39                    CMP dword ptr [ECX],EDI
00416ea9  74 1c                    JZ 0x00416ec7
00416eab  40                       INC EAX
00416eac  83 c1 04                 ADD ECX,0x4
00416eaf  3b c2                    CMP EAX,EDX
00416eb1  7c f4                    JL 0x00416ea7
00416eb3  53                       PUSH EBX
00416eb4  ff d5                    CALL EBP
00416eb6  83 c4 04                 ADD ESP,0x4
00416eb9  85 c0                    TEST EAX,EAX
00416ebb  75 05                    JNZ 0x00416ec2
00416ebd  e8 1e ff ff ff           CALL 0x00416de0
00416ec2  5d                       POP EBP
00416ec3  5b                       POP EBX
00416ec4  5f                       POP EDI
00416ec5  5e                       POP ESI
00416ec6  c3                       RET
00416ec7  5d                       POP EBP
00416ec8  5b                       POP EBX
00416ec9  5f                       POP EDI
00416eca  33 c0                    XOR EAX,EAX
00416ecc  5e                       POP ESI
00416ecd  c3                       RET
