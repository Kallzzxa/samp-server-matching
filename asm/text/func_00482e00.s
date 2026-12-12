; FUN_00482e00 @ 0x00482e00, 183 bytes
00482e00  53                       PUSH EBX
00482e01  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00482e05  56                       PUSH ESI
00482e06  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00482e0a  57                       PUSH EDI
00482e0b  8b f9                    MOV EDI,ECX
00482e0d  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482e10  3b 30                    CMP ESI,dword ptr [EAX]
00482e12  75 38                    JNZ 0x00482e4c
00482e14  3b d8                    CMP EBX,EAX
00482e16  75 34                    JNZ 0x00482e4c
00482e18  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00482e1b  50                       PUSH EAX
00482e1c  8b cf                    MOV ECX,EDI
00482e1e  e8 0d f9 ff ff           CALL 0x00482730
00482e23  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482e26  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
00482e29  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482e2c  c7 47 08 00 00 00 00     MOV dword ptr [EDI + 0x8],0x0
00482e33  89 00                    MOV dword ptr [EAX],EAX
00482e35  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00482e38  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
00482e3b  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00482e3e  8b 11                    MOV EDX,dword ptr [ECX]
00482e40  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00482e44  5f                       POP EDI
00482e45  5e                       POP ESI
00482e46  89 10                    MOV dword ptr [EAX],EDX
00482e48  5b                       POP EBX
00482e49  c2 0c 00                 RET 0xc
00482e4c  3b f3                    CMP ESI,EBX
00482e4e  74 5b                    JZ 0x00482eab
00482e50  8a 46 15                 MOV AL,byte ptr [ESI + 0x15]
00482e53  84 c0                    TEST AL,AL
00482e55  8b ce                    MOV ECX,ESI
00482e57  75 41                    JNZ 0x00482e9a
00482e59  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00482e5c  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482e5f  84 d2                    TEST DL,DL
00482e61  75 1a                    JNZ 0x00482e7d
00482e63  8b f0                    MOV ESI,EAX
00482e65  8b 06                    MOV EAX,dword ptr [ESI]
00482e67  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482e6a  84 d2                    TEST DL,DL
00482e6c  75 2c                    JNZ 0x00482e9a
00482e6e  8b ff                    MOV EDI,EDI
00482e70  8b f0                    MOV ESI,EAX
00482e72  8b 06                    MOV EAX,dword ptr [ESI]
00482e74  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482e77  84 d2                    TEST DL,DL
00482e79  74 f5                    JZ 0x00482e70
00482e7b  eb 1d                    JMP 0x00482e9a
00482e7d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00482e80  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482e83  84 d2                    TEST DL,DL
00482e85  75 11                    JNZ 0x00482e98
00482e87  3b 70 08                 CMP ESI,dword ptr [EAX + 0x8]
00482e8a  75 0c                    JNZ 0x00482e98
00482e8c  8b f0                    MOV ESI,EAX
00482e8e  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00482e91  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482e94  84 d2                    TEST DL,DL
00482e96  74 ef                    JZ 0x00482e87
00482e98  8b f0                    MOV ESI,EAX
00482e9a  51                       PUSH ECX
00482e9b  8d 44 24 18              LEA EAX,[ESP + 0x18]
00482e9f  50                       PUSH EAX
00482ea0  8b cf                    MOV ECX,EDI
00482ea2  e8 79 fc ff ff           CALL 0x00482b20
00482ea7  3b f3                    CMP ESI,EBX
00482ea9  75 a5                    JNZ 0x00482e50
00482eab  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00482eaf  5f                       POP EDI
00482eb0  89 30                    MOV dword ptr [EAX],ESI
00482eb2  5e                       POP ESI
00482eb3  5b                       POP EBX
00482eb4  c2 0c 00                 RET 0xc
