; FUN_0040d390 @ 0x0040d390, 40 bytes
0040d390  66 8b 51 1c              MOV DX,word ptr [ECX + 0x1c]
0040d394  f6 c2 12                 TEST DL,0x12
0040d397  74 1c                    JZ 0x0040d3b5
0040d399  f6 c6 40                 TEST DH,0x40
0040d39c  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
0040d39f  74 02                    JZ 0x0040d3a3
0040d3a1  03 01                    ADD EAX,dword ptr [ECX]
0040d3a3  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
0040d3a6  56                       PUSH ESI
0040d3a7  8b 71 48                 MOV ESI,dword ptr [ECX + 0x48]
0040d3aa  33 d2                    XOR EDX,EDX
0040d3ac  3b c6                    CMP EAX,ESI
0040d3ae  0f 9f c2                 SETG DL
0040d3b1  5e                       POP ESI
0040d3b2  8b c2                    MOV EAX,EDX
0040d3b4  c3                       RET
0040d3b5  33 c0                    XOR EAX,EAX
0040d3b7  c3                       RET
