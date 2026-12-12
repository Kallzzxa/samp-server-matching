; FUN_00468d50 @ 0x00468d50, 104 bytes
00468d50  55                       PUSH EBP
00468d51  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00468d55  85 ed                    TEST EBP,EBP
00468d57  75 04                    JNZ 0x00468d5d
00468d59  33 c0                    XOR EAX,EAX
00468d5b  5d                       POP EBP
00468d5c  c3                       RET
00468d5d  56                       PUSH ESI
00468d5e  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00468d62  57                       PUSH EDI
00468d63  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00468d67  53                       PUSH EBX
00468d68  8a 17                    MOV DL,byte ptr [EDI]
00468d6a  33 c9                    XOR ECX,ECX
00468d6c  8a 0e                    MOV CL,byte ptr [ESI]
00468d6e  51                       PUSH ECX
00468d6f  e8 ec fe ff ff           CALL 0x00468c60
00468d74  52                       PUSH EDX
00468d75  8a d8                    MOV BL,AL
00468d77  e8 e4 fe ff ff           CALL 0x00468c60
00468d7c  83 c4 08                 ADD ESP,0x8
00468d7f  47                       INC EDI
00468d80  3a d8                    CMP BL,AL
00468d82  75 0f                    JNZ 0x00468d93
00468d84  46                       INC ESI
00468d85  84 c9                    TEST CL,CL
00468d87  74 03                    JZ 0x00468d8c
00468d89  4d                       DEC EBP
00468d8a  75 dc                    JNZ 0x00468d68
00468d8c  5b                       POP EBX
00468d8d  5f                       POP EDI
00468d8e  5e                       POP ESI
00468d8f  33 c0                    XOR EAX,EAX
00468d91  5d                       POP EBP
00468d92  c3                       RET
00468d93  33 c0                    XOR EAX,EAX
00468d95  8a 47 ff                 MOV AL,byte ptr [EDI + -0x1]
00468d98  50                       PUSH EAX
00468d99  e8 c2 fe ff ff           CALL 0x00468c60
00468d9e  33 d2                    XOR EDX,EDX
00468da0  8a 16                    MOV DL,byte ptr [ESI]
00468da2  0f be c8                 MOVSX ECX,AL
00468da5  52                       PUSH EDX
00468da6  e8 b5 fe ff ff           CALL 0x00468c60
00468dab  83 c4 08                 ADD ESP,0x8
00468dae  5b                       POP EBX
00468daf  5f                       POP EDI
00468db0  0f be c0                 MOVSX EAX,AL
00468db3  5e                       POP ESI
00468db4  2b c1                    SUB EAX,ECX
00468db6  5d                       POP EBP
00468db7  c3                       RET
