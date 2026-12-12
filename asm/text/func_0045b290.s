; FUN_0045b290 @ 0x0045b290, 55 bytes
0045b290  8b 81 d8 02 00 00        MOV EAX,dword ptr [ECX + 0x2d8]
0045b296  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0045b299  83 f8 1e                 CMP EAX,0x1e
0045b29c  73 15                    JNC 0x0045b2b3
0045b29e  c7 81 00 07 00 00 30 75 00 00 MOV dword ptr [ECX + 0x700],0x7530
0045b2a8  c7 81 04 07 00 00 00 00 00 00 MOV dword ptr [ECX + 0x704],0x0
0045b2b2  c3                       RET
0045b2b3  ba e8 03 00 00           MOV EDX,0x3e8
0045b2b8  f7 e2                    MUL EDX
0045b2ba  89 81 00 07 00 00        MOV dword ptr [ECX + 0x700],EAX
0045b2c0  89 91 04 07 00 00        MOV dword ptr [ECX + 0x704],EDX
0045b2c6  c3                       RET
