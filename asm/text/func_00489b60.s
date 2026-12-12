; FUN_00489b60 @ 0x00489b60, 215 bytes
00489b60  56                       PUSH ESI
00489b61  8b f1                    MOV ESI,ECX
00489b63  8a 86 ff 00 00 00        MOV AL,byte ptr [ESI + 0xff]
00489b69  84 c0                    TEST AL,AL
00489b6b  75 26                    JNZ 0x00489b93
00489b6d  8b 86 9e 00 00 00        MOV EAX,dword ptr [ESI + 0x9e]
00489b73  85 c0                    TEST EAX,EAX
00489b75  7e 1c                    JLE 0x00489b93
00489b77  e8 8d 82 01 00           CALL 0x004a1e09
00489b7c  99                       CDQ
00489b7d  b9 14 00 00 00           MOV ECX,0x14
00489b82  f7 f9                    IDIV ECX
00489b84  85 d2                    TEST EDX,EDX
00489b86  75 0b                    JNZ 0x00489b93
00489b88  8b ce                    MOV ECX,ESI
00489b8a  e8 71 ff ff ff           CALL 0x00489b00
00489b8f  5e                       POP ESI
00489b90  c2 04 00                 RET 0x4
00489b93  8a 86 b4 00 00 00        MOV AL,byte ptr [ESI + 0xb4]
00489b99  84 c0                    TEST AL,AL
00489b9b  0f 84 92 00 00 00        JZ 0x00489c33
00489ba1  8a 86 ff 00 00 00        MOV AL,byte ptr [ESI + 0xff]
00489ba7  84 c0                    TEST AL,AL
00489ba9  75 58                    JNZ 0x00489c03
00489bab  c6 86 ff 00 00 00 01     MOV byte ptr [ESI + 0xff],0x1
00489bb2  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489bb8  83 39 00                 CMP dword ptr [ECX],0x0
00489bbb  74 3b                    JZ 0x00489bf8
00489bbd  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00489bc0  85 c0                    TEST EAX,EAX
00489bc2  74 34                    JZ 0x00489bf8
00489bc4  0f b7 96 b5 00 00 00     MOVZX EDX,word ptr [ESI + 0xb5]
00489bcb  0f b7 4e 64              MOVZX ECX,word ptr [ESI + 0x64]
00489bcf  52                       PUSH EDX
00489bd0  51                       PUSH ECX
00489bd1  8b c8                    MOV ECX,EAX
00489bd3  e8 b8 15 fe ff           CALL 0x0046b190
00489bd8  0f b7 96 b5 00 00 00     MOVZX EDX,word ptr [ESI + 0xb5]
00489bdf  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
00489be3  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489be9  8b 09                    MOV ECX,dword ptr [ECX]
00489beb  52                       PUSH EDX
00489bec  50                       PUSH EAX
00489bed  e8 fe 41 fe ff           CALL 0x0046ddf0
00489bf2  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489bf8  e8 a3 97 00 00           CALL 0x004933a0
00489bfd  89 86 01 01 00 00        MOV dword ptr [ESI + 0x101],EAX
00489c03  e8 01 82 01 00           CALL 0x004a1e09
00489c08  99                       CDQ
00489c09  b9 14 00 00 00           MOV ECX,0x14
00489c0e  f7 f9                    IDIV ECX
00489c10  85 d2                    TEST EDX,EDX
00489c12  75 1f                    JNZ 0x00489c33
00489c14  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489c1a  e8 81 97 00 00           CALL 0x004933a0
00489c1f  2b 86 01 01 00 00        SUB EAX,dword ptr [ESI + 0x101]
00489c25  3d 10 27 00 00           CMP EAX,0x2710
00489c2a  7e 07                    JLE 0x00489c33
00489c2c  8b ce                    MOV ECX,ESI
00489c2e  e8 5d fb ff ff           CALL 0x00489790
00489c33  5e                       POP ESI
00489c34  c2 04 00                 RET 0x4
