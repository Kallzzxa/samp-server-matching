; FUN_0046be60 @ 0x0046be60, 193 bytes
0046be60  83 ec 0c                 SUB ESP,0xc
0046be63  53                       PUSH EBX
0046be64  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0046be68  55                       PUSH EBP
0046be69  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0046be6d  56                       PUSH ESI
0046be6e  57                       PUSH EDI
0046be6f  8b f9                    MOV EDI,ECX
0046be71  33 f6                    XOR ESI,ESI
0046be73  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046be76  85 c0                    TEST EAX,EAX
0046be78  0f 84 8a 00 00 00        JZ 0x0046bf08
0046be7e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046be82  51                       PUSH ECX
0046be83  68 c8 bd 4b 00           PUSH 0x4bbdc8
0046be88  50                       PUSH EAX
0046be89  e8 82 58 f9 ff           CALL 0x00401710
0046be8e  83 c4 0c                 ADD ESP,0xc
0046be91  85 c0                    TEST EAX,EAX
0046be93  75 73                    JNZ 0x0046bf08
0046be95  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046be98  53                       PUSH EBX
0046be99  52                       PUSH EDX
0046be9a  e8 b1 5d f9 ff           CALL 0x00401c50
0046be9f  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bea2  6a 00                    PUSH 0x0
0046bea4  6a 00                    PUSH 0x0
0046bea6  55                       PUSH EBP
0046bea7  8d 44 24 3c              LEA EAX,[ESP + 0x3c]
0046beab  50                       PUSH EAX
0046beac  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0046beb0  51                       PUSH ECX
0046beb1  52                       PUSH EDX
0046beb2  e8 59 77 f9 ff           CALL 0x00403610
0046beb7  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0046bebb  6a 00                    PUSH 0x0
0046bebd  6a 00                    PUSH 0x0
0046bebf  50                       PUSH EAX
0046bec0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bec3  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0046bec7  51                       PUSH ECX
0046bec8  8d 54 24 44              LEA EDX,[ESP + 0x44]
0046becc  52                       PUSH EDX
0046becd  50                       PUSH EAX
0046bece  e8 3d 77 f9 ff           CALL 0x00403610
0046bed3  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0046bed7  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046beda  51                       PUSH ECX
0046bedb  8d 54 24 54              LEA EDX,[ESP + 0x54]
0046bedf  52                       PUSH EDX
0046bee0  50                       PUSH EAX
0046bee1  e8 aa 5d f9 ff           CALL 0x00401c90
0046bee6  8b 4c 24 54              MOV ECX,dword ptr [ESP + 0x54]
0046beea  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046beed  83 c4 44                 ADD ESP,0x44
0046bef0  51                       PUSH ECX
0046bef1  52                       PUSH EDX
0046bef2  e8 b9 72 f9 ff           CALL 0x004031b0
0046bef7  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046befb  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046befe  50                       PUSH EAX
0046beff  51                       PUSH ECX
0046bf00  e8 ab 72 f9 ff           CALL 0x004031b0
0046bf05  83 c4 10                 ADD ESP,0x10
0046bf08  46                       INC ESI
0046bf09  83 fe 10                 CMP ESI,0x10
0046bf0c  0f 8c 61 ff ff ff        JL 0x0046be73
0046bf12  5f                       POP EDI
0046bf13  5e                       POP ESI
0046bf14  5d                       POP EBP
0046bf15  b8 01 00 00 00           MOV EAX,0x1
0046bf1a  5b                       POP EBX
0046bf1b  83 c4 0c                 ADD ESP,0xc
0046bf1e  c2 0c 00                 RET 0xc
