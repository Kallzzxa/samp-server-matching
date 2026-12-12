; FUN_00483ce0 @ 0x00483ce0, 58 bytes
00483ce0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483ce5  56                       PUSH ESI
00483ce6  8b f1                    MOV ESI,ECX
00483ce8  8b 48 20                 MOV ECX,dword ptr [EAX + 0x20]
00483ceb  85 c9                    TEST ECX,ECX
00483ced  74 27                    JZ 0x00483d16
00483cef  33 d2                    XOR EDX,EDX
00483cf1  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483cf8  57                       PUSH EDI
00483cf9  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00483cfd  52                       PUSH EDX
00483cfe  57                       PUSH EDI
00483cff  e8 8c 05 fe ff           CALL 0x00464290
00483d04  0f b7 c7                 MOVZX EAX,DI
00483d07  c6 84 30 dd 14 00 00 00  MOV byte ptr [EAX + ESI*0x1 + 0x14dd],0x0
00483d0f  ff 8e d1 2c 00 00        DEC dword ptr [ESI + 0x2cd1]
00483d15  5f                       POP EDI
00483d16  5e                       POP ESI
00483d17  c2 04 00                 RET 0x4
