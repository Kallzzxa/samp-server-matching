; FUN_0045baa0 @ 0x0045baa0, 38 bytes
0045baa0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045baa4  85 c0                    TEST EAX,EAX
0045baa6  7e 19                    JLE 0x0045bac1
0045baa8  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0045baac  8b 94 81 cc 00 00 00     MOV EDX,dword ptr [ECX + EAX*0x4 + 0xcc]
0045bab3  83 7a 04 20              CMP dword ptr [EDX + 0x4],0x20
0045bab7  7d 08                    JGE 0x0045bac1
0045bab9  b8 01 00 00 00           MOV EAX,0x1
0045babe  c2 08 00                 RET 0x8
0045bac1  33 c0                    XOR EAX,EAX
0045bac3  c2 08 00                 RET 0x8
