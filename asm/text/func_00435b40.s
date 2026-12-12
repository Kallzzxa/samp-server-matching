; FUN_00435b40 @ 0x00435b40, 109 bytes
00435b40  53                       PUSH EBX
00435b41  55                       PUSH EBP
00435b42  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00435b46  56                       PUSH ESI
00435b47  57                       PUSH EDI
00435b48  8b f8                    MOV EDI,EAX
00435b4a  8b 07                    MOV EAX,dword ptr [EDI]
00435b4c  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00435b4f  8b cd                    MOV ECX,EBP
00435b51  c1 e1 04                 SHL ECX,0x4
00435b54  8b 74 0a 0c              MOV ESI,dword ptr [EDX + ECX*0x1 + 0xc]
00435b58  6a 00                    PUSH 0x0
00435b5a  8b cd                    MOV ECX,EBP
00435b5c  8b c7                    MOV EAX,EDI
00435b5e  e8 4d 72 ff ff           CALL 0x0042cdb0
00435b63  8b 5f 44                 MOV EBX,dword ptr [EDI + 0x44]
00435b66  6a 00                    PUSH 0x0
00435b68  8d 43 02                 LEA EAX,[EBX + 0x2]
00435b6b  89 47 44                 MOV dword ptr [EDI + 0x44],EAX
00435b6e  53                       PUSH EBX
00435b6f  55                       PUSH EBP
00435b70  8b c7                    MOV EAX,EDI
00435b72  e8 89 ac fe ff           CALL 0x00420800
00435b77  8b 6f 48                 MOV EBP,dword ptr [EDI + 0x48]
00435b7a  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
00435b7d  83 c4 10                 ADD ESP,0x10
00435b80  45                       INC EBP
00435b81  85 f6                    TEST ESI,ESI
00435b83  74 16                    JZ 0x00435b9b
00435b85  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00435b88  53                       PUSH EBX
00435b89  51                       PUSH ECX
00435b8a  57                       PUSH EDI
00435b8b  8b c5                    MOV EAX,EBP
00435b8d  e8 5e fb ff ff           CALL 0x004356f0
00435b92  8b 36                    MOV ESI,dword ptr [ESI]
00435b94  83 c4 0c                 ADD ESP,0xc
00435b97  85 f6                    TEST ESI,ESI
00435b99  75 ea                    JNZ 0x00435b85
00435b9b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00435b9f  52                       PUSH EDX
00435ba0  e8 6b ad fe ff           CALL 0x00420910
00435ba5  83 c4 04                 ADD ESP,0x4
00435ba8  5f                       POP EDI
00435ba9  5e                       POP ESI
00435baa  5d                       POP EBP
00435bab  5b                       POP EBX
00435bac  c3                       RET
