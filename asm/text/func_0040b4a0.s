; FUN_0040b4a0 @ 0x0040b4a0, 14 bytes
0040b4a0  8b 91 ac 00 00 00        MOV EDX,dword ptr [ECX + 0xac]
0040b4a6  33 c0                    XOR EAX,EAX
0040b4a8  85 d2                    TEST EDX,EDX
0040b4aa  0f 95 c0                 SETNZ AL
0040b4ad  c3                       RET
