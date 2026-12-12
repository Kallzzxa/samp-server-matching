; FUN_0046fe70 @ 0x0046fe70, 61 bytes
0046fe70  66 8b 44 24 08           MOV AX,word ptr [ESP + 0x8]
0046fe75  66 3d d0 07              CMP AX,0x7d0
0046fe79  77 2d                    JA 0x0046fea8
0046fe7b  66 8b 54 24 04           MOV DX,word ptr [ESP + 0x4]
0046fe80  66 81 fa e8 03           CMP DX,0x3e8
0046fe85  77 21                    JA 0x0046fea8
0046fe87  0f b7 c0                 MOVZX EAX,AX
0046fe8a  56                       PUSH ESI
0046fe8b  8b b4 81 00 12 7a 00     MOV ESI,dword ptr [ECX + EAX*0x4 + 0x7a1200]
0046fe92  85 f6                    TEST ESI,ESI
0046fe94  5e                       POP ESI
0046fe95  74 11                    JZ 0x0046fea8
0046fe97  0f b7 d2                 MOVZX EDX,DX
0046fe9a  69 d2 d0 07 00 00        IMUL EDX,EDX,0x7d0
0046fea0  03 d0                    ADD EDX,EAX
0046fea2  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0046fea5  c2 08 00                 RET 0x8
0046fea8  33 c0                    XOR EAX,EAX
0046feaa  c2 08 00                 RET 0x8
