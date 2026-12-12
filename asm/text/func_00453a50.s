; FUN_00453a50 @ 0x00453a50, 103 bytes
00453a50  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00453a54  53                       PUSH EBX
00453a55  56                       PUSH ESI
00453a56  57                       PUSH EDI
00453a57  6a 01                    PUSH 0x1
00453a59  6a 01                    PUSH 0x1
00453a5b  83 ec 08                 SUB ESP,0x8
00453a5e  8b c4                    MOV EAX,ESP
00453a60  89 10                    MOV dword ptr [EAX],EDX
00453a62  66 8b 54 24 24           MOV DX,word ptr [ESP + 0x24]
00453a67  66 89 50 04              MOV word ptr [EAX + 0x4],DX
00453a6b  e8 e0 fe ff ff           CALL 0x00453950
00453a70  85 c0                    TEST EAX,EAX
00453a72  75 06                    JNZ 0x00453a7a
00453a74  5f                       POP EDI
00453a75  5e                       POP ESI
00453a76  5b                       POP EBX
00453a77  c2 08 00                 RET 0x8
00453a7a  33 db                    XOR EBX,EBX
00453a7c  be ff ff 00 00           MOV ESI,0xffff
00453a81  33 ff                    XOR EDI,EDI
00453a83  8d 88 4c 07 00 00        LEA ECX,[EAX + 0x74c]
00453a89  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00453a90  66 8b 11                 MOV DX,word ptr [ECX]
00453a93  66 81 fa ff ff           CMP DX,0xffff
00453a98  74 15                    JZ 0x00453aaf
00453a9a  0f b7 d2                 MOVZX EDX,DX
00453a9d  3b d6                    CMP EDX,ESI
00453a9f  7d 05                    JGE 0x00453aa6
00453aa1  8b 59 04                 MOV EBX,dword ptr [ECX + 0x4]
00453aa4  8b f2                    MOV ESI,EDX
00453aa6  47                       INC EDI
00453aa7  83 c1 08                 ADD ECX,0x8
00453aaa  83 ff 05                 CMP EDI,0x5
00453aad  7c e1                    JL 0x00453a90
00453aaf  5f                       POP EDI
00453ab0  5e                       POP ESI
00453ab1  8b c3                    MOV EAX,EBX
00453ab3  5b                       POP EBX
00453ab4  c2 08 00                 RET 0x8
