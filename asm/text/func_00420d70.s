; FUN_00420d70 @ 0x00420d70, 127 bytes
00420d70  53                       PUSH EBX
00420d71  55                       PUSH EBP
00420d72  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00420d76  57                       PUSH EDI
00420d77  6a 00                    PUSH 0x0
00420d79  6a 00                    PUSH 0x0
00420d7b  8b f8                    MOV EDI,EAX
00420d7d  8b 1f                    MOV EBX,dword ptr [EDI]
00420d7f  68 58 63 4b 00           PUSH 0x4b6358
00420d84  6a 16                    PUSH 0x16
00420d86  e8 d5 9d ff ff           CALL 0x0041ab60
00420d8b  83 c4 10                 ADD ESP,0x10
00420d8e  85 c0                    TEST EAX,EAX
00420d90  75 59                    JNZ 0x00420deb
00420d92  56                       PUSH ESI
00420d93  e8 88 b9 ff ff           CALL 0x0041c720
00420d98  8b f0                    MOV ESI,EAX
00420d9a  85 f6                    TEST ESI,ESI
00420d9c  74 4c                    JZ 0x00420dea
00420d9e  83 fd 07                 CMP EBP,0x7
00420da1  74 35                    JZ 0x00420dd8
00420da3  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00420da6  33 ff                    XOR EDI,EDI
00420da8  85 c0                    TEST EAX,EAX
00420daa  7e 2c                    JLE 0x00420dd8
00420dac  33 c0                    XOR EAX,EAX
00420dae  83 fd 09                 CMP EBP,0x9
00420db1  0f 94 c0                 SETZ AL
00420db4  8d 68 01                 LEA EBP,[EAX + 0x1]
00420db7  56                       PUSH ESI
00420db8  8b c5                    MOV EAX,EBP
00420dba  8b cf                    MOV ECX,EDI
00420dbc  ba 22 00 00 00           MOV EDX,0x22
00420dc1  e8 aa 40 ff ff           CALL 0x00414e70
00420dc6  83 c4 04                 ADD ESP,0x4
00420dc9  8b cf                    MOV ECX,EDI
00420dcb  e8 50 c9 fe ff           CALL 0x0040d720
00420dd0  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00420dd3  47                       INC EDI
00420dd4  3b f8                    CMP EDI,EAX
00420dd6  7c df                    JL 0x00420db7
00420dd8  56                       PUSH ESI
00420dd9  33 c0                    XOR EAX,EAX
00420ddb  33 c9                    XOR ECX,ECX
00420ddd  ba 21 00 00 00           MOV EDX,0x21
00420de2  e8 89 40 ff ff           CALL 0x00414e70
00420de7  83 c4 04                 ADD ESP,0x4
00420dea  5e                       POP ESI
00420deb  5f                       POP EDI
00420dec  5d                       POP EBP
00420ded  5b                       POP EBX
00420dee  c3                       RET
