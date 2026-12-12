; FUN_00483d60 @ 0x00483d60, 55 bytes
00483d60  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483d65  56                       PUSH ESI
00483d66  8b f1                    MOV ESI,ECX
00483d68  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00483d6b  85 c9                    TEST ECX,ECX
00483d6d  74 24                    JZ 0x00483d93
00483d6f  33 d2                    XOR EDX,EDX
00483d71  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483d78  57                       PUSH EDI
00483d79  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00483d7d  52                       PUSH EDX
00483d7e  57                       PUSH EDI
00483d7f  e8 5c 1d fe ff           CALL 0x00465ae0
00483d84  c6 84 37 dd 18 00 00 00  MOV byte ptr [EDI + ESI*0x1 + 0x18dd],0x0
00483d8c  ff 8e d5 2c 00 00        DEC dword ptr [ESI + 0x2cd5]
00483d92  5f                       POP EDI
00483d93  5e                       POP ESI
00483d94  c2 04 00                 RET 0x4
