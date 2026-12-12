; FUN_00488a00 @ 0x00488a00, 22 bytes
00488a00  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
00488a05  8b 8c 81 00 04 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x400]
00488a0c  8a 54 24 08              MOV DL,byte ptr [ESP + 0x8]
00488a10  88 51 20                 MOV byte ptr [ECX + 0x20],DL
00488a13  c2 08 00                 RET 0x8
