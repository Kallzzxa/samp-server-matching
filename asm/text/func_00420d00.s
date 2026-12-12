; FUN_00420d00 @ 0x00420d00, 99 bytes
00420d00  51                       PUSH ECX
00420d01  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00420d04  55                       PUSH EBP
00420d05  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00420d09  56                       PUSH ESI
00420d0a  57                       PUSH EDI
00420d0b  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00420d0f  33 d2                    XOR EDX,EDX
00420d11  33 ff                    XOR EDI,EDI
00420d13  85 d2                    TEST EDX,EDX
00420d15  74 04                    JZ 0x00420d1b
00420d17  3b c2                    CMP EAX,EDX
00420d19  7d 02                    JGE 0x00420d1d
00420d1b  8b f8                    MOV EDI,EAX
00420d1d  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
00420d20  85 c0                    TEST EAX,EAX
00420d22  74 18                    JZ 0x00420d3c
00420d24  85 d2                    TEST EDX,EDX
00420d26  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00420d29  74 04                    JZ 0x00420d2f
00420d2b  3b ca                    CMP ECX,EDX
00420d2d  7d 06                    JGE 0x00420d35
00420d2f  3b cf                    CMP ECX,EDI
00420d31  7e 02                    JLE 0x00420d35
00420d33  8b f9                    MOV EDI,ECX
00420d35  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00420d38  85 c0                    TEST EAX,EAX
00420d3a  75 e8                    JNZ 0x00420d24
00420d3c  85 ff                    TEST EDI,EDI
00420d3e  74 1e                    JZ 0x00420d5e
00420d40  8b 73 44                 MOV ESI,dword ptr [EBX + 0x44]
00420d43  8b 4d 00                 MOV ECX,dword ptr [EBP]
00420d46  e8 e5 ee fe ff           CALL 0x0040fc30
00420d4b  57                       PUSH EDI
00420d4c  8b cd                    MOV ECX,EBP
00420d4e  e8 3d ff ff ff           CALL 0x00420c90
00420d53  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00420d57  83 c4 04                 ADD ESP,0x4
00420d5a  8b d7                    MOV EDX,EDI
00420d5c  eb b3                    JMP 0x00420d11
00420d5e  5f                       POP EDI
00420d5f  5e                       POP ESI
00420d60  5d                       POP EBP
00420d61  59                       POP ECX
00420d62  c3                       RET
