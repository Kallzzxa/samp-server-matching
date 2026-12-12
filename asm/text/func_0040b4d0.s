; FUN_0040b4d0 @ 0x0040b4d0, 38 bytes
0040b4d0  8b 41 2c                 MOV EAX,dword ptr [ECX + 0x2c]
0040b4d3  8b 89 84 00 00 00        MOV ECX,dword ptr [ECX + 0x84]
0040b4d9  81 e9 c8 00 00 00        SUB ECX,0xc8
0040b4df  85 c9                    TEST ECX,ECX
0040b4e1  7e 12                    JLE 0x0040b4f5
0040b4e3  56                       PUSH ESI
0040b4e4  0f b6 34 11              MOVZX ESI,byte ptr [ECX + EDX*0x1]
0040b4e8  81 e9 c8 00 00 00        SUB ECX,0xc8
0040b4ee  03 c6                    ADD EAX,ESI
0040b4f0  85 c9                    TEST ECX,ECX
0040b4f2  7f f0                    JG 0x0040b4e4
0040b4f4  5e                       POP ESI
0040b4f5  c3                       RET
