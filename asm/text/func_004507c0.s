; FUN_004507c0 @ 0x004507c0, 89 bytes
004507c0  56                       PUSH ESI
004507c1  8b b1 3c 03 00 00        MOV ESI,dword ptr [ECX + 0x33c]
004507c7  85 f6                    TEST ESI,ESI
004507c9  74 47                    JZ 0x00450812
004507cb  80 79 04 01              CMP byte ptr [ECX + 0x4],0x1
004507cf  74 41                    JZ 0x00450812
004507d1  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
004507d5  33 c0                    XOR EAX,EAX
004507d7  66 85 d2                 TEST DX,DX
004507da  76 39                    JBE 0x00450815
004507dc  8b ce                    MOV ECX,ESI
004507de  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004507e2  0f b7 d2                 MOVZX EDX,DX
004507e5  53                       PUSH EBX
004507e6  80 39 00                 CMP byte ptr [ECX],0x0
004507e9  74 19                    JZ 0x00450804
004507eb  39 71 01                 CMP dword ptr [ECX + 0x1],ESI
004507ee  75 14                    JNZ 0x00450804
004507f0  83 b9 b0 0c 00 00 06     CMP dword ptr [ECX + 0xcb0],0x6
004507f7  74 0a                    JZ 0x00450803
004507f9  8a 99 b6 0c 00 00        MOV BL,byte ptr [ECX + 0xcb6]
004507ff  84 db                    TEST BL,BL
00450801  75 01                    JNZ 0x00450804
00450803  40                       INC EAX
00450804  81 c1 b8 0c 00 00        ADD ECX,0xcb8
0045080a  4a                       DEC EDX
0045080b  75 d9                    JNZ 0x004507e6
0045080d  5b                       POP EBX
0045080e  5e                       POP ESI
0045080f  c2 04 00                 RET 0x4
00450812  66 33 c0                 XOR AX,AX
00450815  5e                       POP ESI
00450816  c2 04 00                 RET 0x4
