; FUN_00466d70 @ 0x00466d70, 33 bytes
00466d70  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
00466d75  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00466d79  8d 84 81 00 20 00 00     LEA EAX,[ECX + EAX*0x4 + 0x2000]
00466d80  8b 08                    MOV ECX,dword ptr [EAX]
00466d82  89 51 0d                 MOV dword ptr [ECX + 0xd],EDX
00466d85  8b 00                    MOV EAX,dword ptr [EAX]
00466d87  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00466d8b  89 48 11                 MOV dword ptr [EAX + 0x11],ECX
00466d8e  c2 0c 00                 RET 0xc
