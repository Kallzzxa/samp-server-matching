; FUN_00483b80 @ 0x00483b80, 140 bytes
00483b80  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483b85  56                       PUSH ESI
00483b86  8b f1                    MOV ESI,ECX
00483b88  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00483b8b  8a 86 b5 30 00 00        MOV AL,byte ptr [ESI + 0x30b5]
00483b91  84 c0                    TEST AL,AL
00483b93  75 73                    JNZ 0x00483c08
00483b95  85 c9                    TEST ECX,ECX
00483b97  74 6f                    JZ 0x00483c08
00483b99  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00483b9d  57                       PUSH EDI
00483b9e  0f b7 f8                 MOVZX EDI,AX
00483ba1  8a 94 37 55 01 00 00     MOV DL,byte ptr [EDI + ESI*0x1 + 0x155]
00483ba8  84 d2                    TEST DL,DL
00483baa  75 5b                    JNZ 0x00483c07
00483bac  81 be c5 2c 00 00 c8 00 00 00 CMP dword ptr [ESI + 0x2cc5],0xc8
00483bb6  7f 4f                    JG 0x00483c07
00483bb8  33 d2                    XOR EDX,EDX
00483bba  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483bc1  53                       PUSH EBX
00483bc2  52                       PUSH EDX
00483bc3  50                       PUSH EAX
00483bc4  e8 67 21 fe ff           CALL 0x00465d30
00483bc9  fe 84 37 55 01 00 00     INC byte ptr [EDI + ESI*0x1 + 0x155]
00483bd0  ff 86 c5 2c 00 00        INC dword ptr [ESI + 0x2cc5]
00483bd6  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483bdb  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00483bde  85 c9                    TEST ECX,ECX
00483be0  8b 18                    MOV EBX,dword ptr [EAX]
00483be2  74 0e                    JZ 0x00483bf2
00483be4  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00483beb  50                       PUSH EAX
00483bec  57                       PUSH EDI
00483bed  e8 ae 83 fe ff           CALL 0x0046bfa0
00483bf2  85 db                    TEST EBX,EBX
00483bf4  74 10                    JZ 0x00483c06
00483bf6  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00483bfd  51                       PUSH ECX
00483bfe  57                       PUSH EDI
00483bff  8b cb                    MOV ECX,EBX
00483c01  e8 ba af fe ff           CALL 0x0046ebc0
00483c06  5b                       POP EBX
00483c07  5f                       POP EDI
00483c08  5e                       POP ESI
00483c09  c2 04 00                 RET 0x4
