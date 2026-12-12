; FUN_0040f310 @ 0x0040f310, 26 bytes
0040f310  8b 81 a8 01 00 00        MOV EAX,dword ptr [ECX + 0x1a8]
0040f316  85 c0                    TEST EAX,EAX
0040f318  74 08                    JZ 0x0040f322
0040f31a  c6 80 58 01 00 00 01     MOV byte ptr [EAX + 0x158],0x1
0040f321  c3                       RET
0040f322  c6 81 58 01 00 00 01     MOV byte ptr [ECX + 0x158],0x1
0040f329  c3                       RET
