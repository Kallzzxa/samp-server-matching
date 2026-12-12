; FUN_00451b50 @ 0x00451b50, 101 bytes
00451b50  53                       PUSH EBX
00451b51  56                       PUSH ESI
00451b52  8b f1                    MOV ESI,ECX
00451b54  8d 9e 94 03 00 00        LEA EBX,[ESI + 0x394]
00451b5a  57                       PUSH EDI
00451b5b  8b cb                    MOV ECX,EBX
00451b5d  33 ff                    XOR EDI,EDI
00451b5f  e8 3c 0e 01 00           CALL 0x004629a0
00451b64  8b 86 b0 03 00 00        MOV EAX,dword ptr [ESI + 0x3b0]
00451b6a  85 c0                    TEST EAX,EAX
00451b6c  76 30                    JBE 0x00451b9e
00451b6e  8b ff                    MOV EDI,EDI
00451b70  8b 86 ac 03 00 00        MOV EAX,dword ptr [ESI + 0x3ac]
00451b76  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
00451b79  8b 11                    MOV EDX,dword ptr [ECX]
00451b7b  52                       PUSH EDX
00451b7c  e8 e7 f7 04 00           CALL 0x004a1368
00451b81  8b 86 ac 03 00 00        MOV EAX,dword ptr [ESI + 0x3ac]
00451b87  8b 0c b8                 MOV ECX,dword ptr [EAX + EDI*0x4]
00451b8a  51                       PUSH ECX
00451b8b  e8 d8 f7 04 00           CALL 0x004a1368
00451b90  8b 86 b0 03 00 00        MOV EAX,dword ptr [ESI + 0x3b0]
00451b96  83 c4 08                 ADD ESP,0x8
00451b99  47                       INC EDI
00451b9a  3b f8                    CMP EDI,EAX
00451b9c  72 d2                    JC 0x00451b70
00451b9e  6a 00                    PUSH 0x0
00451ba0  8d 8e ac 03 00 00        LEA ECX,[ESI + 0x3ac]
00451ba6  e8 85 1a 01 00           CALL 0x00463630
00451bab  5f                       POP EDI
00451bac  5e                       POP ESI
00451bad  8b cb                    MOV ECX,EBX
00451baf  5b                       POP EBX
00451bb0  e9 fb 0d 01 00           JMP 0x004629b0
