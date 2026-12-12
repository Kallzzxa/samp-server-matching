; __aullshr @ 0x004a29a0, 31 bytes
004a29a0  80 f9 40                 CMP CL,0x40
004a29a3  73 15                    JNC 0x004a29ba
004a29a5  80 f9 20                 CMP CL,0x20
004a29a8  73 06                    JNC 0x004a29b0
004a29aa  0f ad d0                 SHRD EAX,EDX,CL
004a29ad  d3 ea                    SHR EDX,CL
004a29af  c3                       RET
004a29b0  8b c2                    MOV EAX,EDX
004a29b2  33 d2                    XOR EDX,EDX
004a29b4  80 e1 1f                 AND CL,0x1f
004a29b7  d3 e8                    SHR EAX,CL
004a29b9  c3                       RET
004a29ba  33 c0                    XOR EAX,EAX
004a29bc  33 d2                    XOR EDX,EDX
004a29be  c3                       RET
