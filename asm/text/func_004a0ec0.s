; __allshl @ 0x004a0ec0, 31 bytes
004a0ec0  80 f9 40                 CMP CL,0x40
004a0ec3  73 15                    JNC 0x004a0eda
004a0ec5  80 f9 20                 CMP CL,0x20
004a0ec8  73 06                    JNC 0x004a0ed0
004a0eca  0f a5 c2                 SHLD EDX,EAX,CL
004a0ecd  d3 e0                    SHL EAX,CL
004a0ecf  c3                       RET
004a0ed0  8b d0                    MOV EDX,EAX
004a0ed2  33 c0                    XOR EAX,EAX
004a0ed4  80 e1 1f                 AND CL,0x1f
004a0ed7  d3 e2                    SHL EDX,CL
004a0ed9  c3                       RET
004a0eda  33 c0                    XOR EAX,EAX
004a0edc  33 d2                    XOR EDX,EDX
004a0ede  c3                       RET
