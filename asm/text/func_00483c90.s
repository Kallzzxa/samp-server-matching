; FUN_00483c90 @ 0x00483c90, 68 bytes
00483c90  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483c95  56                       PUSH ESI
00483c96  8b f1                    MOV ESI,ECX
00483c98  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
00483c9b  85 c9                    TEST ECX,ECX
00483c9d  74 31                    JZ 0x00483cd0
00483c9f  33 d2                    XOR EDX,EDX
00483ca1  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483ca8  57                       PUSH EDI
00483ca9  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00483cad  52                       PUSH EDX
00483cae  57                       PUSH EDI
00483caf  e8 8c 06 fe ff           CALL 0x00464340
00483cb4  0f b7 c7                 MOVZX EAX,DI
00483cb7  8a 8c 30 dd 14 00 00     MOV CL,byte ptr [EAX + ESI*0x1 + 0x14dd]
00483cbe  8d 84 30 dd 14 00 00     LEA EAX,[EAX + ESI*0x1 + 0x14dd]
00483cc5  fe c1                    INC CL
00483cc7  88 08                    MOV byte ptr [EAX],CL
00483cc9  ff 86 d1 2c 00 00        INC dword ptr [ESI + 0x2cd1]
00483ccf  5f                       POP EDI
00483cd0  5e                       POP ESI
00483cd1  c2 04 00                 RET 0x4
