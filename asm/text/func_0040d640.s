; FUN_0040d640 @ 0x0040d640, 20 bytes
0040d640  39 41 0c                 CMP dword ptr [ECX + 0xc],EAX
0040d643  7e 0e                    JLE 0x0040d653
0040d645  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0040d648  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0040d64c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0040d64f  89 54 81 0c              MOV dword ptr [ECX + EAX*0x4 + 0xc],EDX
0040d653  c3                       RET
