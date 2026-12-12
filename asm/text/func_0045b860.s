; FUN_0045b860 @ 0x0045b860, 36 bytes
0045b860  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045b864  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045b868  66 8b 00                 MOV AX,word ptr [EAX]
0045b86b  66 8b 09                 MOV CX,word ptr [ECX]
0045b86e  66 3b c1                 CMP AX,CX
0045b871  73 06                    JNC 0x0045b879
0045b873  b8 ff ff ff ff           MOV EAX,0xffffffff
0045b878  c3                       RET
0045b879  33 d2                    XOR EDX,EDX
0045b87b  66 3b c1                 CMP AX,CX
0045b87e  0f 95 c2                 SETNZ DL
0045b881  8b c2                    MOV EAX,EDX
0045b883  c3                       RET
