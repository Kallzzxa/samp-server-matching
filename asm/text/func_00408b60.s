; FUN_00408b60 @ 0x00408b60, 200 bytes
00408b60  83 ec 08                 SUB ESP,0x8
00408b63  53                       PUSH EBX
00408b64  55                       PUSH EBP
00408b65  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00408b69  8a 45 00                 MOV AL,byte ptr [EBP]
00408b6c  56                       PUSH ESI
00408b6d  57                       PUSH EDI
00408b6e  33 ff                    XOR EDI,EDI
00408b70  33 db                    XOR EBX,EBX
00408b72  33 c9                    XOR ECX,ECX
00408b74  3c 2d                    CMP AL,0x2d
00408b76  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00408b7a  75 0a                    JNZ 0x00408b86
00408b7c  c7 44 24 1c 01 00 00 00  MOV dword ptr [ESP + 0x1c],0x1
00408b84  eb 04                    JMP 0x00408b8a
00408b86  3c 2b                    CMP AL,0x2b
00408b88  75 01                    JNZ 0x00408b8b
00408b8a  45                       INC EBP
00408b8b  80 7d 00 30              CMP byte ptr [EBP],0x30
00408b8f  75 0f                    JNZ 0x00408ba0
00408b91  8a 45 01                 MOV AL,byte ptr [EBP + 0x1]
00408b94  45                       INC EBP
00408b95  3c 30                    CMP AL,0x30
00408b97  74 f8                    JZ 0x00408b91
00408b99  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00408ba0  0f be 34 2f              MOVSX ESI,byte ptr [EDI + EBP*0x1]
00408ba4  83 ee 30                 SUB ESI,0x30
00408ba7  78 2d                    JS 0x00408bd6
00408ba9  83 fe 09                 CMP ESI,0x9
00408bac  7f 28                    JG 0x00408bd6
00408bae  6a 00                    PUSH 0x0
00408bb0  6a 0a                    PUSH 0xa
00408bb2  51                       PUSH ECX
00408bb3  53                       PUSH EBX
00408bb4  e8 c7 82 09 00           CALL 0x004a0e80
00408bb9  8b c8                    MOV ECX,EAX
00408bbb  8b c2                    MOV EAX,EDX
00408bbd  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00408bc1  8b c6                    MOV EAX,ESI
00408bc3  99                       CDQ
00408bc4  03 c8                    ADD ECX,EAX
00408bc6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00408bca  13 c2                    ADC EAX,EDX
00408bcc  47                       INC EDI
00408bcd  83 ff 0b                 CMP EDI,0xb
00408bd0  8b d9                    MOV EBX,ECX
00408bd2  8b c8                    MOV ECX,EAX
00408bd4  7c ca                    JL 0x00408ba0
00408bd6  83 ff 0a                 CMP EDI,0xa
00408bd9  7f 1d                    JG 0x00408bf8
00408bdb  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00408bdf  99                       CDQ
00408be0  8b f3                    MOV ESI,EBX
00408be2  2b f0                    SUB ESI,EAX
00408be4  8b c1                    MOV EAX,ECX
00408be6  1b c2                    SBB EAX,EDX
00408be8  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00408bec  78 14                    JS 0x00408c02
00408bee  7f 08                    JG 0x00408bf8
00408bf0  81 fe ff ff ff 7f        CMP ESI,0x7fffffff
00408bf6  76 0a                    JBE 0x00408c02
00408bf8  5f                       POP EDI
00408bf9  5e                       POP ESI
00408bfa  5d                       POP EBP
00408bfb  33 c0                    XOR EAX,EAX
00408bfd  5b                       POP EBX
00408bfe  83 c4 08                 ADD ESP,0x8
00408c01  c3                       RET
00408c02  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00408c06  85 c0                    TEST EAX,EAX
00408c08  74 0b                    JZ 0x00408c15
00408c0a  f7 db                    NEG EBX
00408c0c  83 d1 00                 ADC ECX,0x0
00408c0f  f7 d9                    NEG ECX
00408c11  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00408c15  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00408c19  5f                       POP EDI
00408c1a  5e                       POP ESI
00408c1b  5d                       POP EBP
00408c1c  89 19                    MOV dword ptr [ECX],EBX
00408c1e  b8 01 00 00 00           MOV EAX,0x1
00408c23  5b                       POP EBX
00408c24  83 c4 08                 ADD ESP,0x8
00408c27  c3                       RET
