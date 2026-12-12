; FUN_00475d30 @ 0x00475d30, 98 bytes
00475d30  56                       PUSH ESI
00475d31  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00475d35  66 8b 56 08              MOV DX,word ptr [ESI + 0x8]
00475d39  66 81 fa e8 03           CMP DX,0x3e8
00475d3e  73 20                    JNC 0x00475d60
00475d40  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00475d46  57                       PUSH EDI
00475d47  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
00475d4a  0f b7 c2                 MOVZX EAX,DX
00475d4d  8b 84 87 e4 4d 02 00     MOV EAX,dword ptr [EDI + EAX*0x4 + 0x24de4]
00475d54  85 c0                    TEST EAX,EAX
00475d56  5f                       POP EDI
00475d57  74 07                    JZ 0x00475d60
00475d59  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
00475d5c  85 c0                    TEST EAX,EAX
00475d5e  75 04                    JNZ 0x00475d64
00475d60  33 c0                    XOR EAX,EAX
00475d62  5e                       POP ESI
00475d63  c3                       RET
00475d64  8a 4e 04                 MOV CL,byte ptr [ESI + 0x4]
00475d67  80 f9 80                 CMP CL,0x80
00475d6a  72 11                    JC 0x00475d7d
00475d6c  33 c0                    XOR EAX,EAX
00475d6e  52                       PUSH EDX
00475d6f  8b c8                    MOV ECX,EAX
00475d71  e8 fa d4 01 00           CALL 0x00493270
00475d76  b8 01 00 00 00           MOV EAX,0x1
00475d7b  5e                       POP ESI
00475d7c  c3                       RET
00475d7d  0f b6 c9                 MOVZX ECX,CL
00475d80  8b 04 88                 MOV EAX,dword ptr [EAX + ECX*0x4]
00475d83  52                       PUSH EDX
00475d84  8b c8                    MOV ECX,EAX
00475d86  e8 e5 d4 01 00           CALL 0x00493270
00475d8b  b8 01 00 00 00           MOV EAX,0x1
00475d90  5e                       POP ESI
00475d91  c3                       RET
