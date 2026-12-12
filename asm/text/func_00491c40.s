; FUN_00491c40 @ 0x00491c40, 107 bytes
00491c40  53                       PUSH EBX
00491c41  56                       PUSH ESI
00491c42  57                       PUSH EDI
00491c43  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00491c47  85 ff                    TEST EDI,EDI
00491c49  8b d9                    MOV EBX,ECX
00491c4b  75 11                    JNZ 0x00491c5e
00491c4d  6a 01                    PUSH 0x1
00491c4f  e8 00 da 00 00           CALL 0x0049f654
00491c54  8b f0                    MOV ESI,EAX
00491c56  83 c4 04                 ADD ESP,0x4
00491c59  c6 06 00                 MOV byte ptr [ESI],0x0
00491c5c  eb 2c                    JMP 0x00491c8a
00491c5e  8b c7                    MOV EAX,EDI
00491c60  8d 50 01                 LEA EDX,[EAX + 0x1]
00491c63  8a 08                    MOV CL,byte ptr [EAX]
00491c65  40                       INC EAX
00491c66  84 c9                    TEST CL,CL
00491c68  75 f9                    JNZ 0x00491c63
00491c6a  2b c2                    SUB EAX,EDX
00491c6c  40                       INC EAX
00491c6d  50                       PUSH EAX
00491c6e  e8 e1 d9 00 00           CALL 0x0049f654
00491c73  8b f0                    MOV ESI,EAX
00491c75  8b d6                    MOV EDX,ESI
00491c77  83 c4 04                 ADD ESP,0x4
00491c7a  8b c7                    MOV EAX,EDI
00491c7c  2b d7                    SUB EDX,EDI
00491c7e  8b ff                    MOV EDI,EDI
00491c80  8a 08                    MOV CL,byte ptr [EAX]
00491c82  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
00491c85  40                       INC EAX
00491c86  84 c9                    TEST CL,CL
00491c88  75 f6                    JNZ 0x00491c80
00491c8a  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00491c8e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00491c92  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00491c96  50                       PUSH EAX
00491c97  56                       PUSH ESI
00491c98  51                       PUSH ECX
00491c99  6a 03                    PUSH 0x3
00491c9b  52                       PUSH EDX
00491c9c  8b cb                    MOV ECX,EBX
00491c9e  e8 0d fe ff ff           CALL 0x00491ab0
00491ca3  5f                       POP EDI
00491ca4  8b c6                    MOV EAX,ESI
00491ca6  5e                       POP ESI
00491ca7  5b                       POP EBX
00491ca8  c2 10 00                 RET 0x10
