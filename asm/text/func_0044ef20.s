; FUN_0044ef20 @ 0x0044ef20, 40 bytes
0044ef20  8b 01                    MOV EAX,dword ptr [ECX]
0044ef22  56                       PUSH ESI
0044ef23  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0044ef27  8b 16                    MOV EDX,dword ptr [ESI]
0044ef29  3b c2                    CMP EAX,EDX
0044ef2b  77 12                    JA 0x0044ef3f
0044ef2d  75 0a                    JNZ 0x0044ef39
0044ef2f  66 8b 41 04              MOV AX,word ptr [ECX + 0x4]
0044ef33  66 3b 46 04              CMP AX,word ptr [ESI + 0x4]
0044ef37  77 06                    JA 0x0044ef3f
0044ef39  33 c0                    XOR EAX,EAX
0044ef3b  5e                       POP ESI
0044ef3c  c2 04 00                 RET 0x4
0044ef3f  b8 01 00 00 00           MOV EAX,0x1
0044ef44  5e                       POP ESI
0044ef45  c2 04 00                 RET 0x4
