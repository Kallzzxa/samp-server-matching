; FUN_00493fd0 @ 0x00493fd0, 23 bytes
00493fd0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00493fd4  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00493fd7  33 d2                    XOR EDX,EDX
00493fd9  66 8b 10                 MOV DX,word ptr [EAX]
00493fdc  6a 01                    PUSH 0x1
00493fde  52                       PUSH EDX
00493fdf  e8 6c 25 fd ff           CALL 0x00466550
00493fe4  c2 04 00                 RET 0x4
