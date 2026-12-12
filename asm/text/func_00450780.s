; FUN_00450780 @ 0x00450780, 55 bytes
00450780  56                       PUSH ESI
00450781  8b b1 3c 03 00 00        MOV ESI,dword ptr [ECX + 0x33c]
00450787  85 f6                    TEST ESI,ESI
00450789  74 27                    JZ 0x004507b2
0045078b  80 79 04 01              CMP byte ptr [ECX + 0x4],0x1
0045078f  74 21                    JZ 0x004507b2
00450791  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
00450795  33 c0                    XOR EAX,EAX
00450797  66 85 d2                 TEST DX,DX
0045079a  76 19                    JBE 0x004507b5
0045079c  8b ce                    MOV ECX,ESI
0045079e  0f b7 d2                 MOVZX EDX,DX
004507a1  80 39 00                 CMP byte ptr [ECX],0x0
004507a4  74 01                    JZ 0x004507a7
004507a6  40                       INC EAX
004507a7  81 c1 b8 0c 00 00        ADD ECX,0xcb8
004507ad  4a                       DEC EDX
004507ae  75 f1                    JNZ 0x004507a1
004507b0  5e                       POP ESI
004507b1  c3                       RET
004507b2  66 33 c0                 XOR AX,AX
004507b5  5e                       POP ESI
004507b6  c3                       RET
