; FUN_00403100 @ 0x00403100, 68 bytes
00403100  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00403104  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00403107  85 d2                    TEST EDX,EDX
00403109  75 07                    JNZ 0x00403112
0040310b  8b 01                    MOV EAX,dword ptr [ECX]
0040310d  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
00403110  03 d0                    ADD EDX,EAX
00403112  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00403116  3b 41 18                 CMP EAX,dword ptr [ECX + 0x18]
00403119  7c 05                    JL 0x00403120
0040311b  3b 41 20                 CMP EAX,dword ptr [ECX + 0x20]
0040311e  7c 14                    JL 0x00403134
00403120  85 c0                    TEST EAX,EAX
00403122  7c 10                    JL 0x00403134
00403124  3b 41 24                 CMP EAX,dword ptr [ECX + 0x24]
00403127  7d 0b                    JGE 0x00403134
00403129  03 d0                    ADD EDX,EAX
0040312b  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040312f  89 10                    MOV dword ptr [EAX],EDX
00403131  33 c0                    XOR EAX,EAX
00403133  c3                       RET
00403134  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00403138  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
0040313e  b8 05 00 00 00           MOV EAX,0x5
00403143  c3                       RET
