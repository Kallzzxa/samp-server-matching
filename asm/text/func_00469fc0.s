; FUN_00469fc0 @ 0x00469fc0, 57 bytes
00469fc0  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00469fc4  56                       PUSH ESI
00469fc5  8b f1                    MOV ESI,ECX
00469fc7  8b c2                    MOV EAX,EDX
00469fc9  57                       PUSH EDI
00469fca  c7 46 18 0f 00 00 00     MOV dword ptr [ESI + 0x18],0xf
00469fd1  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
00469fd8  c6 46 04 00              MOV byte ptr [ESI + 0x4],0x0
00469fdc  8d 78 01                 LEA EDI,[EAX + 0x1]
00469fdf  90                       NOP
00469fe0  8a 08                    MOV CL,byte ptr [EAX]
00469fe2  40                       INC EAX
00469fe3  84 c9                    TEST CL,CL
00469fe5  75 f9                    JNZ 0x00469fe0
00469fe7  2b c7                    SUB EAX,EDI
00469fe9  50                       PUSH EAX
00469fea  52                       PUSH EDX
00469feb  8b ce                    MOV ECX,ESI
00469fed  e8 3e fe ff ff           CALL 0x00469e30
00469ff2  5f                       POP EDI
00469ff3  8b c6                    MOV EAX,ESI
00469ff5  5e                       POP ESI
00469ff6  c2 04 00                 RET 0x4
