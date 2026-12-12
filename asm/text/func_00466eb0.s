; FUN_00466eb0 @ 0x00466eb0, 22 bytes
00466eb0  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
00466eb5  8b 8c 81 00 20 00 00     MOV ECX,dword ptr [ECX + EAX*0x4 + 0x2000]
00466ebc  8a 54 24 08              MOV DL,byte ptr [ESP + 0x8]
00466ec0  88 51 20                 MOV byte ptr [ECX + 0x20],DL
00466ec3  c2 08 00                 RET 0x8
