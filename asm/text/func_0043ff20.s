; FUN_0043ff20 @ 0x0043ff20, 207 bytes
0043ff20  51                       PUSH ECX
0043ff21  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0043ff25  53                       PUSH EBX
0043ff26  55                       PUSH EBP
0043ff27  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0043ff2b  85 ed                    TEST EBP,EBP
0043ff2d  56                       PUSH ESI
0043ff2e  57                       PUSH EDI
0043ff2f  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0043ff33  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0043ff37  0f 8e 9f 00 00 00        JLE 0x0043ffdc
0043ff3d  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0043ff41  eb 04                    JMP 0x0043ff47
0043ff43  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0043ff47  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0043ff4a  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0043ff4d  8b 73 10                 MOV ESI,dword ptr [EBX + 0x10]
0043ff50  6a 00                    PUSH 0x0
0043ff52  68 fc 03 00 00           PUSH 0x3fc
0043ff57  51                       PUSH ECX
0043ff58  52                       PUSH EDX
0043ff59  e8 62 0e 06 00           CALL 0x004a0dc0
0043ff5e  8b f8                    MOV EDI,EAX
0043ff60  b8 fc 03 00 00           MOV EAX,0x3fc
0043ff65  2b c7                    SUB EAX,EDI
0043ff67  3b e8                    CMP EBP,EAX
0043ff69  7c 02                    JL 0x0043ff6d
0043ff6b  8b e8                    MOV EBP,EAX
0043ff6d  85 ff                    TEST EDI,EDI
0043ff6f  75 21                    JNZ 0x0043ff92
0043ff71  68 00 04 00 00           PUSH 0x400
0043ff76  e8 d5 aa ff ff           CALL 0x0043aa50
0043ff7b  83 c4 04                 ADD ESP,0x4
0043ff7e  85 c0                    TEST EAX,EAX
0043ff80  74 62                    JZ 0x0043ffe4
0043ff82  85 f6                    TEST ESI,ESI
0043ff84  89 38                    MOV dword ptr [EAX],EDI
0043ff86  74 04                    JZ 0x0043ff8c
0043ff88  89 06                    MOV dword ptr [ESI],EAX
0043ff8a  eb 03                    JMP 0x0043ff8f
0043ff8c  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0043ff8f  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
0043ff92  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0043ff95  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0043ff99  8d 7c 38 04              LEA EDI,[EAX + EDI*0x1 + 0x4]
0043ff9d  8b cd                    MOV ECX,EBP
0043ff9f  8b d1                    MOV EDX,ECX
0043ffa1  c1 e9 02                 SHR ECX,0x2
0043ffa4  f3 a5                    MOVSD.REP ES:EDI,ESI
0043ffa6  8b ca                    MOV ECX,EDX
0043ffa8  83 e1 03                 AND ECX,0x3
0043ffab  f3 a4                    MOVSB.REP ES:EDI,ESI
0043ffad  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0043ffb1  8b 7b 08                 MOV EDI,dword ptr [EBX + 0x8]
0043ffb4  8b 73 0c                 MOV ESI,dword ptr [EBX + 0xc]
0043ffb7  03 cd                    ADD ECX,EBP
0043ffb9  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0043ffbd  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0043ffc1  8b c5                    MOV EAX,EBP
0043ffc3  99                       CDQ
0043ffc4  2b cd                    SUB ECX,EBP
0043ffc6  03 f8                    ADD EDI,EAX
0043ffc8  13 f2                    ADC ESI,EDX
0043ffca  85 c9                    TEST ECX,ECX
0043ffcc  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0043ffd0  89 7b 08                 MOV dword ptr [EBX + 0x8],EDI
0043ffd3  89 73 0c                 MOV dword ptr [EBX + 0xc],ESI
0043ffd6  0f 8f 67 ff ff ff        JG 0x0043ff43
0043ffdc  5f                       POP EDI
0043ffdd  5e                       POP ESI
0043ffde  5d                       POP EBP
0043ffdf  33 c0                    XOR EAX,EAX
0043ffe1  5b                       POP EBX
0043ffe2  59                       POP ECX
0043ffe3  c3                       RET
0043ffe4  5f                       POP EDI
0043ffe5  5e                       POP ESI
0043ffe6  5d                       POP EBP
0043ffe7  b8 0a 0c 00 00           MOV EAX,0xc0a
0043ffec  5b                       POP EBX
0043ffed  59                       POP ECX
0043ffee  c3                       RET
