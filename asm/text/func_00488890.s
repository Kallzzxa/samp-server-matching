; FUN_00488890 @ 0x00488890, 33 bytes
00488890  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
00488895  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00488899  8d 84 81 00 04 00 00     LEA EAX,[ECX + EAX*0x4 + 0x400]
004888a0  8b 08                    MOV ECX,dword ptr [EAX]
004888a2  89 51 01                 MOV dword ptr [ECX + 0x1],EDX
004888a5  8b 00                    MOV EAX,dword ptr [EAX]
004888a7  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004888ab  89 48 05                 MOV dword ptr [EAX + 0x5],ECX
004888ae  c2 0c 00                 RET 0xc
