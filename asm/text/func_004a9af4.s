; FindHandlerForForeignException @ 0x004a9af4, 190 bytes
004a9af4  55                       PUSH EBP
004a9af5  8b ec                    MOV EBP,ESP
004a9af7  51                       PUSH ECX
004a9af8  51                       PUSH ECX
004a9af9  56                       PUSH ESI
004a9afa  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a9afd  81 3e 03 00 00 80        CMP dword ptr [ESI],0x80000003
004a9b03  0f 84 a6 00 00 00        JZ 0x004a9baf
004a9b09  e8 6f bc ff ff           CALL 0x004a577d
004a9b0e  83 78 74 00              CMP dword ptr [EAX + 0x74],0x0
004a9b12  74 1f                    JZ 0x004a9b33
004a9b14  ff 75 24                 PUSH dword ptr [EBP + 0x24]
004a9b17  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9b1a  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9b1d  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9b20  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9b23  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a9b26  56                       PUSH ESI
004a9b27  e8 3b 79 ff ff           CALL 0x004a1467
004a9b2c  83 c4 1c                 ADD ESP,0x1c
004a9b2f  85 c0                    TEST EAX,EAX
004a9b31  75 7c                    JNZ 0x004a9baf
004a9b33  8b 75 1c                 MOV ESI,dword ptr [EBP + 0x1c]
004a9b36  57                       PUSH EDI
004a9b37  8d 45 f8                 LEA EAX,[EBP + -0x8]
004a9b3a  50                       PUSH EAX
004a9b3b  8d 45 fc                 LEA EAX,[EBP + -0x4]
004a9b3e  50                       PUSH EAX
004a9b3f  56                       PUSH ESI
004a9b40  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9b43  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9b46  e8 95 7a ff ff           CALL 0x004a15e0
004a9b4b  8b f8                    MOV EDI,EAX
004a9b4d  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a9b50  83 c4 14                 ADD ESP,0x14
004a9b53  3b 45 f8                 CMP EAX,dword ptr [EBP + -0x8]
004a9b56  73 56                    JNC 0x004a9bae
004a9b58  53                       PUSH EBX
004a9b59  3b 37                    CMP ESI,dword ptr [EDI]
004a9b5b  7c 42                    JL 0x004a9b9f
004a9b5d  3b 77 04                 CMP ESI,dword ptr [EDI + 0x4]
004a9b60  7f 3d                    JG 0x004a9b9f
004a9b62  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004a9b65  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
004a9b68  c1 e0 04                 SHL EAX,0x4
004a9b6b  03 c1                    ADD EAX,ECX
004a9b6d  8b 48 f4                 MOV ECX,dword ptr [EAX + -0xc]
004a9b70  85 c9                    TEST ECX,ECX
004a9b72  74 06                    JZ 0x004a9b7a
004a9b74  80 79 08 00              CMP byte ptr [ECX + 0x8],0x0
004a9b78  75 25                    JNZ 0x004a9b9f
004a9b7a  ff 75 24                 PUSH dword ptr [EBP + 0x24]
004a9b7d  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a9b80  ff 75 20                 PUSH dword ptr [EBP + 0x20]
004a9b83  8d 58 f0                 LEA EBX,[EAX + -0x10]
004a9b86  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a9b89  33 c9                    XOR ECX,ECX
004a9b8b  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a9b8e  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a9b91  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a9b94  e8 f4 fe ff ff           CALL 0x004a9a8d
004a9b99  8b 75 1c                 MOV ESI,dword ptr [EBP + 0x1c]
004a9b9c  83 c4 18                 ADD ESP,0x18
004a9b9f  ff 45 fc                 INC dword ptr [EBP + -0x4]
004a9ba2  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a9ba5  83 c7 14                 ADD EDI,0x14
004a9ba8  3b 45 f8                 CMP EAX,dword ptr [EBP + -0x8]
004a9bab  72 ac                    JC 0x004a9b59
004a9bad  5b                       POP EBX
004a9bae  5f                       POP EDI
004a9baf  5e                       POP ESI
004a9bb0  c9                       LEAVE
004a9bb1  c3                       RET
