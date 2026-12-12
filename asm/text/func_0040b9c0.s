; FUN_0040b9c0 @ 0x0040b9c0, 19 bytes
0040b9c0  85 c9                    TEST ECX,ECX
0040b9c2  7c 0a                    JL 0x0040b9ce
0040b9c4  8a 50 0b                 MOV DL,byte ptr [EAX + 0xb]
0040b9c7  84 d2                    TEST DL,DL
0040b9c9  75 03                    JNZ 0x0040b9ce
0040b9cb  88 48 04                 MOV byte ptr [EAX + 0x4],CL
0040b9ce  0f b6 40 04              MOVZX EAX,byte ptr [EAX + 0x4]
0040b9d2  c3                       RET
