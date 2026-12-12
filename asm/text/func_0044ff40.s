; FUN_0044ff40 @ 0x0044ff40, 213 bytes
0044ff40  8b 81 3c 03 00 00        MOV EAX,dword ptr [ECX + 0x33c]
0044ff46  85 c0                    TEST EAX,EAX
0044ff48  0f 84 b9 00 00 00        JZ 0x00450007
0044ff4e  80 79 04 01              CMP byte ptr [ECX + 0x4],0x1
0044ff52  0f 84 af 00 00 00        JZ 0x00450007
0044ff58  53                       PUSH EBX
0044ff59  55                       PUSH EBP
0044ff5a  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0044ff5e  56                       PUSH ESI
0044ff5f  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0044ff63  85 f6                    TEST ESI,ESI
0044ff65  57                       PUSH EDI
0044ff66  74 6d                    JZ 0x0044ffd5
0044ff68  33 db                    XOR EBX,EBX
0044ff6a  33 ff                    XOR EDI,EDI
0044ff6c  66 39 79 08              CMP word ptr [ECX + 0x8],DI
0044ff70  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0044ff74  0f 86 80 00 00 00        JBE 0x0044fffa
0044ff7a  33 d2                    XOR EDX,EDX
0044ff7c  8d 64 24 00              LEA ESP,[ESP]
0044ff80  8b 81 3c 03 00 00        MOV EAX,dword ptr [ECX + 0x33c]
0044ff86  03 c2                    ADD EAX,EDX
0044ff88  80 38 00                 CMP byte ptr [EAX],0x0
0044ff8b  74 2c                    JZ 0x0044ffb9
0044ff8d  83 b8 b0 0c 00 00 08     CMP dword ptr [EAX + 0xcb0],0x8
0044ff94  75 23                    JNZ 0x0044ffb9
0044ff96  0f b7 5d 00              MOVZX EBX,word ptr [EBP]
0044ff9a  39 5c 24 18              CMP dword ptr [ESP + 0x18],EBX
0044ff9e  7d 0d                    JGE 0x0044ffad
0044ffa0  8b 58 01                 MOV EBX,dword ptr [EAX + 0x1]
0044ffa3  89 1e                    MOV dword ptr [ESI],EBX
0044ffa5  66 8b 40 05              MOV AX,word ptr [EAX + 0x5]
0044ffa9  66 89 46 04              MOV word ptr [ESI + 0x4],AX
0044ffad  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0044ffb1  43                       INC EBX
0044ffb2  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0044ffb6  83 c6 06                 ADD ESI,0x6
0044ffb9  0f b7 41 08              MOVZX EAX,word ptr [ECX + 0x8]
0044ffbd  47                       INC EDI
0044ffbe  81 c2 b8 0c 00 00        ADD EDX,0xcb8
0044ffc4  3b f8                    CMP EDI,EAX
0044ffc6  7c b8                    JL 0x0044ff80
0044ffc8  5f                       POP EDI
0044ffc9  5e                       POP ESI
0044ffca  66 89 5d 00              MOV word ptr [EBP],BX
0044ffce  5d                       POP EBP
0044ffcf  5b                       POP EBX
0044ffd0  32 c0                    XOR AL,AL
0044ffd2  c2 08 00                 RET 0x8
0044ffd5  0f b7 49 08              MOVZX ECX,word ptr [ECX + 0x8]
0044ffd9  33 db                    XOR EBX,EBX
0044ffdb  85 c9                    TEST ECX,ECX
0044ffdd  7e 1b                    JLE 0x0044fffa
0044ffdf  ba 08 00 00 00           MOV EDX,0x8
0044ffe4  80 38 00                 CMP byte ptr [EAX],0x0
0044ffe7  74 09                    JZ 0x0044fff2
0044ffe9  39 90 b0 0c 00 00        CMP dword ptr [EAX + 0xcb0],EDX
0044ffef  75 01                    JNZ 0x0044fff2
0044fff1  43                       INC EBX
0044fff2  05 b8 0c 00 00           ADD EAX,0xcb8
0044fff7  49                       DEC ECX
0044fff8  75 ea                    JNZ 0x0044ffe4
0044fffa  5f                       POP EDI
0044fffb  5e                       POP ESI
0044fffc  66 89 5d 00              MOV word ptr [EBP],BX
00450000  5d                       POP EBP
00450001  5b                       POP EBX
00450002  32 c0                    XOR AL,AL
00450004  c2 08 00                 RET 0x8
00450007  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045000b  66 c7 01 00 00           MOV word ptr [ECX],0x0
00450010  32 c0                    XOR AL,AL
00450012  c2 08 00                 RET 0x8
