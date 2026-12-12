; FUN_00489a70 @ 0x00489a70, 104 bytes
00489a70  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
00489a74  56                       PUSH ESI
00489a75  8b f1                    MOV ESI,ECX
00489a77  3a 86 0a 01 00 00        CMP AL,byte ptr [ESI + 0x10a]
00489a7d  74 55                    JZ 0x00489ad4
00489a7f  84 c0                    TEST AL,AL
00489a81  0f 95 c1                 SETNZ CL
00489a84  88 86 0a 01 00 00        MOV byte ptr [ESI + 0x10a],AL
00489a8a  88 8e f6 00 00 00        MOV byte ptr [ESI + 0xf6],CL
00489a90  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489a96  57                       PUSH EDI
00489a97  8b 39                    MOV EDI,dword ptr [ECX]
00489a99  85 ff                    TEST EDI,EDI
00489a9b  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00489a9e  74 33                    JZ 0x00489ad3
00489aa0  85 c9                    TEST ECX,ECX
00489aa2  74 2f                    JZ 0x00489ad3
00489aa4  53                       PUSH EBX
00489aa5  0f b7 5c 24 10           MOVZX EBX,word ptr [ESP + 0x10]
00489aaa  0f b6 d0                 MOVZX EDX,AL
00489aad  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
00489ab1  52                       PUSH EDX
00489ab2  50                       PUSH EAX
00489ab3  53                       PUSH EBX
00489ab4  e8 47 35 fe ff           CALL 0x0046d000
00489ab9  85 c0                    TEST EAX,EAX
00489abb  75 15                    JNZ 0x00489ad2
00489abd  0f b6 8e 0a 01 00 00     MOVZX ECX,byte ptr [ESI + 0x10a]
00489ac4  0f b7 56 64              MOVZX EDX,word ptr [ESI + 0x64]
00489ac8  51                       PUSH ECX
00489ac9  52                       PUSH EDX
00489aca  53                       PUSH EBX
00489acb  8b cf                    MOV ECX,EDI
00489acd  e8 ee 5c fe ff           CALL 0x0046f7c0
00489ad2  5b                       POP EBX
00489ad3  5f                       POP EDI
00489ad4  5e                       POP ESI
00489ad5  c2 08 00                 RET 0x8
