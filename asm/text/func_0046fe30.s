; FUN_0046fe30 @ 0x0046fe30, 54 bytes
0046fe30  66 8b 44 24 08           MOV AX,word ptr [ESP + 0x8]
0046fe35  66 3d d0 07              CMP AX,0x7d0
0046fe39  73 26                    JNC 0x0046fe61
0046fe3b  66 8b 54 24 04           MOV DX,word ptr [ESP + 0x4]
0046fe40  66 81 fa e8 03           CMP DX,0x3e8
0046fe45  73 1a                    JNC 0x0046fe61
0046fe47  0f b7 d2                 MOVZX EDX,DX
0046fe4a  81 c2 e9 03 00 00        ADD EDX,0x3e9
0046fe50  69 d2 d0 07 00 00        IMUL EDX,EDX,0x7d0
0046fe56  0f b7 c0                 MOVZX EAX,AX
0046fe59  03 d0                    ADD EDX,EAX
0046fe5b  8b 04 91                 MOV EAX,dword ptr [ECX + EDX*0x4]
0046fe5e  c2 08 00                 RET 0x8
0046fe61  33 c0                    XOR EAX,EAX
0046fe63  c2 08 00                 RET 0x8
