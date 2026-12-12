; FUN_004888c0 @ 0x004888c0, 33 bytes
004888c0  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
004888c5  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004888c9  8d 84 81 00 04 00 00     LEA EAX,[ECX + EAX*0x4 + 0x400]
004888d0  8b 08                    MOV ECX,dword ptr [EAX]
004888d2  89 51 0d                 MOV dword ptr [ECX + 0xd],EDX
004888d5  8b 00                    MOV EAX,dword ptr [EAX]
004888d7  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004888db  89 48 11                 MOV dword ptr [EAX + 0x11],ECX
004888de  c2 0c 00                 RET 0xc
