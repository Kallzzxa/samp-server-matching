; FUN_00408a20 @ 0x00408a20, 238 bytes
00408a20  83 ec 08                 SUB ESP,0x8
00408a23  53                       PUSH EBX
00408a24  55                       PUSH EBP
00408a25  57                       PUSH EDI
00408a26  8b f8                    MOV EDI,EAX
00408a28  0f b6 17                 MOVZX EDX,byte ptr [EDI]
00408a2b  8a 9a c8 29 4b 00        MOV BL,byte ptr [EDX + 0x4b29c8]
00408a31  33 c9                    XOR ECX,ECX
00408a33  33 c0                    XOR EAX,EAX
00408a35  f6 c3 01                 TEST BL,0x1
00408a38  74 16                    JZ 0x00408a50
00408a3a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00408a40  0f b6 57 01              MOVZX EDX,byte ptr [EDI + 0x1]
00408a44  8a 9a c8 29 4b 00        MOV BL,byte ptr [EDX + 0x4b29c8]
00408a4a  47                       INC EDI
00408a4b  f6 c3 01                 TEST BL,0x1
00408a4e  75 f0                    JNZ 0x00408a40
00408a50  8a 17                    MOV DL,byte ptr [EDI]
00408a52  80 fa 2d                 CMP DL,0x2d
00408a55  75 07                    JNZ 0x00408a5e
00408a57  bb 01 00 00 00           MOV EBX,0x1
00408a5c  eb 07                    JMP 0x00408a65
00408a5e  33 db                    XOR EBX,EBX
00408a60  80 fa 2b                 CMP DL,0x2b
00408a63  75 01                    JNZ 0x00408a66
00408a65  47                       INC EDI
00408a66  80 3f 30                 CMP byte ptr [EDI],0x30
00408a69  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00408a6d  75 0a                    JNZ 0x00408a79
00408a6f  90                       NOP
00408a70  8a 57 01                 MOV DL,byte ptr [EDI + 0x1]
00408a73  47                       INC EDI
00408a74  80 fa 30                 CMP DL,0x30
00408a77  74 f7                    JZ 0x00408a70
00408a79  56                       PUSH ESI
00408a7a  0f be 37                 MOVSX ESI,byte ptr [EDI]
00408a7d  33 ed                    XOR EBP,EBP
00408a7f  83 fe 30                 CMP ESI,0x30
00408a82  7c 34                    JL 0x00408ab8
00408a84  83 fe 39                 CMP ESI,0x39
00408a87  7f 2f                    JG 0x00408ab8
00408a89  6a 00                    PUSH 0x0
00408a8b  6a 0a                    PUSH 0xa
00408a8d  50                       PUSH EAX
00408a8e  51                       PUSH ECX
00408a8f  e8 ec 83 09 00           CALL 0x004a0e80
00408a94  8b c8                    MOV ECX,EAX
00408a96  8b c2                    MOV EAX,EDX
00408a98  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00408a9c  8b c6                    MOV EAX,ESI
00408a9e  0f be 74 2f 01           MOVSX ESI,byte ptr [EDI + EBP*0x1 + 0x1]
00408aa3  99                       CDQ
00408aa4  03 c8                    ADD ECX,EAX
00408aa6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00408aaa  13 c2                    ADC EAX,EDX
00408aac  83 e9 30                 SUB ECX,0x30
00408aaf  83 d8 00                 SBB EAX,0x0
00408ab2  45                       INC EBP
00408ab3  83 fe 30                 CMP ESI,0x30
00408ab6  7d cc                    JGE 0x00408a84
00408ab8  85 db                    TEST EBX,EBX
00408aba  74 07                    JZ 0x00408ac3
00408abc  f7 d9                    NEG ECX
00408abe  83 d0 00                 ADC EAX,0x0
00408ac1  f7 d8                    NEG EAX
00408ac3  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00408ac7  85 f6                    TEST ESI,ESI
00408ac9  89 0a                    MOV dword ptr [EDX],ECX
00408acb  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00408ace  5e                       POP ESI
00408acf  75 0a                    JNZ 0x00408adb
00408ad1  85 ed                    TEST EBP,EBP
00408ad3  75 0f                    JNZ 0x00408ae4
00408ad5  39 7c 24 10              CMP dword ptr [ESP + 0x10],EDI
00408ad9  75 10                    JNZ 0x00408aeb
00408adb  5f                       POP EDI
00408adc  5d                       POP EBP
00408add  33 c0                    XOR EAX,EAX
00408adf  5b                       POP EBX
00408ae0  83 c4 08                 ADD ESP,0x8
00408ae3  c3                       RET
00408ae4  83 fd 13                 CMP EBP,0x13
00408ae7  7f f2                    JG 0x00408adb
00408ae9  7d 0c                    JGE 0x00408af7
00408aeb  5f                       POP EDI
00408aec  5d                       POP EBP
00408aed  b8 01 00 00 00           MOV EAX,0x1
00408af2  5b                       POP EBX
00408af3  83 c4 08                 ADD ESP,0x8
00408af6  c3                       RET
00408af7  8b d7                    MOV EDX,EDI
00408af9  e8 f2 fe ff ff           CALL 0x004089f0
00408afe  33 d2                    XOR EDX,EDX
00408b00  3b c3                    CMP EAX,EBX
00408b02  0f 9c c2                 SETL DL
00408b05  5f                       POP EDI
00408b06  5d                       POP EBP
00408b07  5b                       POP EBX
00408b08  8b c2                    MOV EAX,EDX
00408b0a  83 c4 08                 ADD ESP,0x8
00408b0d  c3                       RET
