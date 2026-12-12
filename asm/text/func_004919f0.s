; FUN_004919f0 @ 0x004919f0, 183 bytes
004919f0  53                       PUSH EBX
004919f1  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004919f5  56                       PUSH ESI
004919f6  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
004919fa  57                       PUSH EDI
004919fb  8b f9                    MOV EDI,ECX
004919fd  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491a00  3b 30                    CMP ESI,dword ptr [EAX]
00491a02  75 38                    JNZ 0x00491a3c
00491a04  3b d8                    CMP EBX,EAX
00491a06  75 34                    JNZ 0x00491a3c
00491a08  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00491a0b  50                       PUSH EAX
00491a0c  8b cf                    MOV ECX,EDI
00491a0e  e8 8d f9 ff ff           CALL 0x004913a0
00491a13  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491a16  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
00491a19  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491a1c  c7 47 08 00 00 00 00     MOV dword ptr [EDI + 0x8],0x0
00491a23  89 00                    MOV dword ptr [EAX],EAX
00491a25  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00491a28  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
00491a2b  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00491a2e  8b 11                    MOV EDX,dword ptr [ECX]
00491a30  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00491a34  5f                       POP EDI
00491a35  5e                       POP ESI
00491a36  89 10                    MOV dword ptr [EAX],EDX
00491a38  5b                       POP EBX
00491a39  c2 0c 00                 RET 0xc
00491a3c  3b f3                    CMP ESI,EBX
00491a3e  74 5b                    JZ 0x00491a9b
00491a40  8a 46 2d                 MOV AL,byte ptr [ESI + 0x2d]
00491a43  84 c0                    TEST AL,AL
00491a45  8b ce                    MOV ECX,ESI
00491a47  75 41                    JNZ 0x00491a8a
00491a49  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00491a4c  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00491a4f  84 d2                    TEST DL,DL
00491a51  75 1a                    JNZ 0x00491a6d
00491a53  8b f0                    MOV ESI,EAX
00491a55  8b 06                    MOV EAX,dword ptr [ESI]
00491a57  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00491a5a  84 d2                    TEST DL,DL
00491a5c  75 2c                    JNZ 0x00491a8a
00491a5e  8b ff                    MOV EDI,EDI
00491a60  8b f0                    MOV ESI,EAX
00491a62  8b 06                    MOV EAX,dword ptr [ESI]
00491a64  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00491a67  84 d2                    TEST DL,DL
00491a69  74 f5                    JZ 0x00491a60
00491a6b  eb 1d                    JMP 0x00491a8a
00491a6d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00491a70  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00491a73  84 d2                    TEST DL,DL
00491a75  75 11                    JNZ 0x00491a88
00491a77  3b 70 08                 CMP ESI,dword ptr [EAX + 0x8]
00491a7a  75 0c                    JNZ 0x00491a88
00491a7c  8b f0                    MOV ESI,EAX
00491a7e  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00491a81  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00491a84  84 d2                    TEST DL,DL
00491a86  74 ef                    JZ 0x00491a77
00491a88  8b f0                    MOV ESI,EAX
00491a8a  51                       PUSH ECX
00491a8b  8d 44 24 18              LEA EAX,[ESP + 0x18]
00491a8f  50                       PUSH EAX
00491a90  8b cf                    MOV ECX,EDI
00491a92  e8 f9 fa ff ff           CALL 0x00491590
00491a97  3b f3                    CMP ESI,EBX
00491a99  75 a5                    JNZ 0x00491a40
00491a9b  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00491a9f  5f                       POP EDI
00491aa0  89 30                    MOV dword ptr [EAX],ESI
00491aa2  5e                       POP ESI
00491aa3  5b                       POP EBX
00491aa4  c2 0c 00                 RET 0xc
