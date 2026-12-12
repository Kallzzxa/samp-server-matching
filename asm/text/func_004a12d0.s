; __allshr @ 0x004a12d0, 33 bytes
004a12d0  80 f9 40                 CMP CL,0x40
004a12d3  73 16                    JNC 0x004a12eb
004a12d5  80 f9 20                 CMP CL,0x20
004a12d8  73 06                    JNC 0x004a12e0
004a12da  0f ad d0                 SHRD EAX,EDX,CL
004a12dd  d3 fa                    SAR EDX,CL
004a12df  c3                       RET
004a12e0  8b c2                    MOV EAX,EDX
004a12e2  c1 fa 1f                 SAR EDX,0x1f
004a12e5  80 e1 1f                 AND CL,0x1f
004a12e8  d3 f8                    SAR EAX,CL
004a12ea  c3                       RET
004a12eb  c1 fa 1f                 SAR EDX,0x1f
004a12ee  8b c2                    MOV EAX,EDX
004a12f0  c3                       RET
