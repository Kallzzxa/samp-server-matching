; FUN_0044ef50 @ 0x0044ef50, 40 bytes
0044ef50  8b 01                    MOV EAX,dword ptr [ECX]
0044ef52  56                       PUSH ESI
0044ef53  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0044ef57  8b 16                    MOV EDX,dword ptr [ESI]
0044ef59  3b c2                    CMP EAX,EDX
0044ef5b  72 12                    JC 0x0044ef6f
0044ef5d  75 0a                    JNZ 0x0044ef69
0044ef5f  66 8b 41 04              MOV AX,word ptr [ECX + 0x4]
0044ef63  66 3b 46 04              CMP AX,word ptr [ESI + 0x4]
0044ef67  72 06                    JC 0x0044ef6f
0044ef69  33 c0                    XOR EAX,EAX
0044ef6b  5e                       POP ESI
0044ef6c  c2 04 00                 RET 0x4
0044ef6f  b8 01 00 00 00           MOV EAX,0x1
0044ef74  5e                       POP ESI
0044ef75  c2 04 00                 RET 0x4
