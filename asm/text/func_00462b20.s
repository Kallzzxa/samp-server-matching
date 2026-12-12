; FUN_00462b20 @ 0x00462b20, 41 bytes
00462b20  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00462b24  50                       PUSH EAX
00462b25  ff 15 7c 22 4b 00        CALL dword ptr [0x004b227c]
00462b2b  85 c0                    TEST EAX,EAX
00462b2d  74 15                    JZ 0x00462b44
00462b2f  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00462b32  8b 01                    MOV EAX,dword ptr [ECX]
00462b34  85 c0                    TEST EAX,EAX
00462b36  74 0c                    JZ 0x00462b44
00462b38  8b 00                    MOV EAX,dword ptr [EAX]
00462b3a  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00462b3e  ff 25 58 22 4b 00        JMP dword ptr [0x004b2258]
00462b44  33 c0                    XOR EAX,EAX
00462b46  c2 04 00                 RET 0x4
