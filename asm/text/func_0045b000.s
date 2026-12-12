; FUN_0045b000 @ 0x0045b000, 33 bytes
0045b000  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045b004  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045b008  8b 11                    MOV EDX,dword ptr [ECX]
0045b00a  8b 00                    MOV EAX,dword ptr [EAX]
0045b00c  8b 4a 18                 MOV ECX,dword ptr [EDX + 0x18]
0045b00f  3b c1                    CMP EAX,ECX
0045b011  73 04                    JNC 0x0045b017
0045b013  83 c8 ff                 OR EAX,0xffffffff
0045b016  c3                       RET
0045b017  33 d2                    XOR EDX,EDX
0045b019  3b c1                    CMP EAX,ECX
0045b01b  0f 95 c2                 SETNZ DL
0045b01e  8b c2                    MOV EAX,EDX
0045b020  c3                       RET
