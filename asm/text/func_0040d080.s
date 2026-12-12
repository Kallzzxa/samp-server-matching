; FUN_0040d080 @ 0x0040d080, 11 bytes
0040d080  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
0040d083  33 c0                    XOR EAX,EAX
0040d085  85 d2                    TEST EDX,EDX
0040d087  0f 95 c0                 SETNZ AL
0040d08a  c3                       RET
