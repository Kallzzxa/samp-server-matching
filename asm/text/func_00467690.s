; FUN_00467690 @ 0x00467690, 21 bytes
00467690  33 c0                    XOR EAX,EAX
00467692  33 d2                    XOR EDX,EDX
00467694  80 3c 0a 00              CMP byte ptr [EDX + ECX*0x1],0x0
00467698  76 01                    JBE 0x0046769b
0046769a  40                       INC EAX
0046769b  42                       INC EDX
0046769c  81 fa d4 00 00 00        CMP EDX,0xd4
004676a2  75 f0                    JNZ 0x00467694
004676a4  c3                       RET
