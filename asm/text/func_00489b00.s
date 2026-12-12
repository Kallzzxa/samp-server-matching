; FUN_00489b00 @ 0x00489b00, 96 bytes
00489b00  56                       PUSH ESI
00489b01  8b f1                    MOV ESI,ECX
00489b03  e8 38 fc ff ff           CALL 0x00489740
00489b08  84 c0                    TEST AL,AL
00489b0a  75 52                    JNZ 0x00489b5e
00489b0c  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489b12  e8 89 98 00 00           CALL 0x004933a0
00489b17  2b 86 05 01 00 00        SUB EAX,dword ptr [ESI + 0x105]
00489b1d  3d 10 27 00 00           CMP EAX,0x2710
00489b22  7c 3a                    JL 0x00489b5e
00489b24  8b ce                    MOV ECX,ESI
00489b26  e8 35 fb ff ff           CALL 0x00489660
00489b2b  85 c0                    TEST EAX,EAX
00489b2d  75 2f                    JNZ 0x00489b5e
00489b2f  8a 86 00 01 00 00        MOV AL,byte ptr [ESI + 0x100]
00489b35  84 c0                    TEST AL,AL
00489b37  74 25                    JZ 0x00489b5e
00489b39  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489b3f  e8 5c 98 00 00           CALL 0x004933a0
00489b44  8b 96 01 01 00 00        MOV EDX,dword ptr [ESI + 0x101]
00489b4a  8b 8e 9e 00 00 00        MOV ECX,dword ptr [ESI + 0x9e]
00489b50  2b c2                    SUB EAX,EDX
00489b52  3b c1                    CMP EAX,ECX
00489b54  7c 08                    JL 0x00489b5e
00489b56  8b ce                    MOV ECX,ESI
00489b58  5e                       POP ESI
00489b59  e9 32 fc ff ff           JMP 0x00489790
00489b5e  5e                       POP ESI
00489b5f  c3                       RET
