; FUN_00401b20 @ 0x00401b20, 118 bytes
00401b20  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00401b24  53                       PUSH EBX
00401b25  55                       PUSH EBP
00401b26  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00401b2a  8b 4d 00                 MOV ECX,dword ptr [EBP]
00401b2d  56                       PUSH ESI
00401b2e  57                       PUSH EDI
00401b2f  33 ff                    XOR EDI,EDI
00401b31  85 c9                    TEST ECX,ECX
00401b33  75 0b                    JNZ 0x00401b40
00401b35  5f                       POP EDI
00401b36  5e                       POP ESI
00401b37  5d                       POP EBP
00401b38  33 c0                    XOR EAX,EAX
00401b3a  5b                       POP EBX
00401b3b  c3                       RET
00401b3c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00401b40  3b f8                    CMP EDI,EAX
00401b42  7c 05                    JL 0x00401b49
00401b44  83 f8 ff                 CMP EAX,-0x1
00401b47  75 ec                    JNZ 0x00401b35
00401b49  8b 74 fd 00              MOV ESI,dword ptr [EBP + EDI*0x8]
00401b4d  8b c2                    MOV EAX,EDX
00401b4f  90                       NOP
00401b50  8a 18                    MOV BL,byte ptr [EAX]
00401b52  8a cb                    MOV CL,BL
00401b54  3a 1e                    CMP BL,byte ptr [ESI]
00401b56  75 1c                    JNZ 0x00401b74
00401b58  84 c9                    TEST CL,CL
00401b5a  74 14                    JZ 0x00401b70
00401b5c  8a 58 01                 MOV BL,byte ptr [EAX + 0x1]
00401b5f  8a cb                    MOV CL,BL
00401b61  3a 5e 01                 CMP BL,byte ptr [ESI + 0x1]
00401b64  75 0e                    JNZ 0x00401b74
00401b66  83 c0 02                 ADD EAX,0x2
00401b69  83 c6 02                 ADD ESI,0x2
00401b6c  84 c9                    TEST CL,CL
00401b6e  75 e0                    JNZ 0x00401b50
00401b70  33 c0                    XOR EAX,EAX
00401b72  eb 05                    JMP 0x00401b79
00401b74  1b c0                    SBB EAX,EAX
00401b76  83 d8 ff                 SBB EAX,-0x1
00401b79  85 c0                    TEST EAX,EAX
00401b7b  74 10                    JZ 0x00401b8d
00401b7d  8b 44 fd 08              MOV EAX,dword ptr [EBP + EDI*0x8 + 0x8]
00401b81  47                       INC EDI
00401b82  85 c0                    TEST EAX,EAX
00401b84  75 b6                    JNZ 0x00401b3c
00401b86  5f                       POP EDI
00401b87  5e                       POP ESI
00401b88  5d                       POP EBP
00401b89  33 c0                    XOR EAX,EAX
00401b8b  5b                       POP EBX
00401b8c  c3                       RET
00401b8d  8b 44 fd 04              MOV EAX,dword ptr [EBP + EDI*0x8 + 0x4]
00401b91  5f                       POP EDI
00401b92  5e                       POP ESI
00401b93  5d                       POP EBP
00401b94  5b                       POP EBX
00401b95  c3                       RET
