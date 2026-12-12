; FUN_00493ff0 @ 0x00493ff0, 23 bytes
00493ff0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00493ff4  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
00493ff7  33 d2                    XOR EDX,EDX
00493ff9  66 8b 10                 MOV DX,word ptr [EAX]
00493ffc  6a 00                    PUSH 0x0
00493ffe  52                       PUSH EDX
00493fff  e8 4c 25 fd ff           CALL 0x00466550
00494004  c2 04 00                 RET 0x4
