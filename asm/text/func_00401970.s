; FUN_00401970 @ 0x00401970, 135 bytes
00401970  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00401974  8b 08                    MOV ECX,dword ptr [EAX]
00401976  8a 41 06                 MOV AL,byte ptr [ECX + 0x6]
00401979  3c 05                    CMP AL,0x5
0040197b  7d 17                    JGE 0x00401994
0040197d  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00401981  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00401985  c6 01 00                 MOV byte ptr [ECX],0x0
00401988  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
0040198e  b8 12 00 00 00           MOV EAX,0x12
00401993  c3                       RET
00401994  3c 07                    CMP AL,0x7
00401996  56                       PUSH ESI
00401997  8b 71 30                 MOV ESI,dword ptr [ECX + 0x30]
0040199a  57                       PUSH EDI
0040199b  0f bf 79 0a              MOVSX EDI,word ptr [ECX + 0xa]
0040199f  7d 05                    JGE 0x004019a6
004019a1  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004019a4  eb 03                    JMP 0x004019a9
004019a6  8b 41 34                 MOV EAX,dword ptr [ECX + 0x34]
004019a9  2b c6                    SUB EAX,ESI
004019ab  99                       CDQ
004019ac  f7 ff                    IDIV EDI
004019ae  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004019b2  3b f8                    CMP EDI,EAX
004019b4  7c 08                    JL 0x004019be
004019b6  5f                       POP EDI
004019b7  b8 14 00 00 00           MOV EAX,0x14
004019bc  5e                       POP ESI
004019bd  c3                       RET
004019be  66 8b 51 0a              MOV DX,word ptr [ECX + 0xa]
004019c2  0f bf c2                 MOVSX EAX,DX
004019c5  0f af c7                 IMUL EAX,EDI
004019c8  03 c6                    ADD EAX,ESI
004019ca  03 c1                    ADD EAX,ECX
004019cc  66 83 fa 08              CMP DX,0x8
004019d0  75 07                    JNZ 0x004019d9
004019d2  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004019d5  03 d1                    ADD EDX,ECX
004019d7  eb 03                    JMP 0x004019dc
004019d9  8d 50 04                 LEA EDX,[EAX + 0x4]
004019dc  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004019e0  8a 0a                    MOV CL,byte ptr [EDX]
004019e2  42                       INC EDX
004019e3  88 0e                    MOV byte ptr [ESI],CL
004019e5  46                       INC ESI
004019e6  84 c9                    TEST CL,CL
004019e8  75 f6                    JNZ 0x004019e0
004019ea  8b 00                    MOV EAX,dword ptr [EAX]
004019ec  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004019f0  5f                       POP EDI
004019f1  89 01                    MOV dword ptr [ECX],EAX
004019f3  33 c0                    XOR EAX,EAX
004019f5  5e                       POP ESI
004019f6  c3                       RET
