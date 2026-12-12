; FUN_0040d620 @ 0x0040d620, 20 bytes
0040d620  39 41 0c                 CMP dword ptr [ECX + 0xc],EAX
0040d623  7e 0e                    JLE 0x0040d633
0040d625  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0040d628  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0040d62c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0040d62f  89 54 81 08              MOV dword ptr [ECX + EAX*0x4 + 0x8],EDX
0040d633  c3                       RET
