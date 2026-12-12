; FUN_00483d20 @ 0x00483d20, 54 bytes
00483d20  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483d25  56                       PUSH ESI
00483d26  8b f1                    MOV ESI,ECX
00483d28  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00483d2b  85 c9                    TEST ECX,ECX
00483d2d  74 23                    JZ 0x00483d52
00483d2f  33 d2                    XOR EDX,EDX
00483d31  66 8b 96 53 2d 00 00     MOV DX,word ptr [ESI + 0x2d53]
00483d38  57                       PUSH EDI
00483d39  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00483d3d  52                       PUSH EDX
00483d3e  57                       PUSH EDI
00483d3f  e8 cc 1c fe ff           CALL 0x00465a10
00483d44  fe 84 37 dd 18 00 00     INC byte ptr [EDI + ESI*0x1 + 0x18dd]
00483d4b  ff 86 d5 2c 00 00        INC dword ptr [ESI + 0x2cd5]
00483d51  5f                       POP EDI
00483d52  5e                       POP ESI
00483d53  c2 04 00                 RET 0x4
