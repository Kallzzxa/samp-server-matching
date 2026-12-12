; FUN_004699b0 @ 0x004699b0, 25 bytes
004699b0  8b 91 b4 04 00 00        MOV EDX,dword ptr [ECX + 0x4b4]
004699b6  85 d2                    TEST EDX,EDX
004699b8  75 03                    JNZ 0x004699bd
004699ba  33 c0                    XOR EAX,EAX
004699bc  c3                       RET
004699bd  8b 81 b8 04 00 00        MOV EAX,dword ptr [ECX + 0x4b8]
004699c3  2b c2                    SUB EAX,EDX
004699c5  c1 f8 02                 SAR EAX,0x2
004699c8  c3                       RET
