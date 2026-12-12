; FUN_0045bad0 @ 0x0045bad0, 39 bytes
0045bad0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0045bad4  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045bad8  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
0045badb  7d 15                    JGE 0x0045baf2
0045badd  8b 84 81 d4 00 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0xd4]
0045bae4  83 78 04 20              CMP dword ptr [EAX + 0x4],0x20
0045bae8  7d 08                    JGE 0x0045baf2
0045baea  b8 01 00 00 00           MOV EAX,0x1
0045baef  c2 08 00                 RET 0x8
0045baf2  33 c0                    XOR EAX,EAX
0045baf4  c2 08 00                 RET 0x8
