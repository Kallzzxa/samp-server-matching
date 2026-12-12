; FUN_00466d40 @ 0x00466d40, 33 bytes
00466d40  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
00466d45  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00466d49  8d 84 81 00 20 00 00     LEA EAX,[ECX + EAX*0x4 + 0x2000]
00466d50  8b 08                    MOV ECX,dword ptr [EAX]
00466d52  89 51 01                 MOV dword ptr [ECX + 0x1],EDX
00466d55  8b 00                    MOV EAX,dword ptr [EAX]
00466d57  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00466d5b  89 48 05                 MOV dword ptr [EAX + 0x5],ECX
00466d5e  c2 0c 00                 RET 0xc
