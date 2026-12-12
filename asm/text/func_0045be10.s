; FUN_0045be10 @ 0x0045be10, 123 bytes
0045be10  8a 81 08 07 00 00        MOV AL,byte ptr [ECX + 0x708]
0045be16  84 c0                    TEST AL,AL
0045be18  74 05                    JZ 0x0045be1f
0045be1a  33 c0                    XOR EAX,EAX
0045be1c  c2 04 00                 RET 0x4
0045be1f  8b 51 14                 MOV EDX,dword ptr [ECX + 0x14]
0045be22  56                       PUSH ESI
0045be23  8b 71 10                 MOV ESI,dword ptr [ECX + 0x10]
0045be26  3b f2                    CMP ESI,EDX
0045be28  77 06                    JA 0x0045be30
0045be2a  2b d6                    SUB EDX,ESI
0045be2c  8b c2                    MOV EAX,EDX
0045be2e  eb 07                    JMP 0x0045be37
0045be30  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
0045be33  2b c6                    SUB EAX,ESI
0045be35  03 c2                    ADD EAX,EDX
0045be37  85 c0                    TEST EAX,EAX
0045be39  76 4a                    JBE 0x0045be85
0045be3b  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
0045be3e  8b 51 18                 MOV EDX,dword ptr [ECX + 0x18]
0045be41  40                       INC EAX
0045be42  3b c2                    CMP EAX,EDX
0045be44  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0045be47  75 07                    JNZ 0x0045be50
0045be49  c7 41 10 00 00 00 00     MOV dword ptr [ECX + 0x10],0x0
0045be50  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
0045be53  85 c0                    TEST EAX,EAX
0045be55  75 09                    JNZ 0x0045be60
0045be57  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0045be5a  8b 44 90 fc              MOV EAX,dword ptr [EAX + EDX*0x4 + -0x4]
0045be5e  eb 07                    JMP 0x0045be67
0045be60  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0045be63  8b 44 82 fc              MOV EAX,dword ptr [EDX + EAX*0x4 + -0x4]
0045be67  8b 50 34                 MOV EDX,dword ptr [EAX + 0x34]
0045be6a  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0045be6e  89 16                    MOV dword ptr [ESI],EDX
0045be70  8b 70 30                 MOV ESI,dword ptr [EAX + 0x30]
0045be73  50                       PUSH EAX
0045be74  81 c1 28 07 00 00        ADD ECX,0x728
0045be7a  e8 e1 2c ff ff           CALL 0x0044eb60
0045be7f  8b c6                    MOV EAX,ESI
0045be81  5e                       POP ESI
0045be82  c2 04 00                 RET 0x4
0045be85  33 c0                    XOR EAX,EAX
0045be87  5e                       POP ESI
0045be88  c2 04 00                 RET 0x4
