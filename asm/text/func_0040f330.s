; FUN_0040f330 @ 0x0040f330, 26 bytes
0040f330  8b 81 a8 01 00 00        MOV EAX,dword ptr [ECX + 0x1a8]
0040f336  85 c0                    TEST EAX,EAX
0040f338  74 08                    JZ 0x0040f342
0040f33a  c6 80 59 01 00 00 01     MOV byte ptr [EAX + 0x159],0x1
0040f341  c3                       RET
0040f342  c6 81 59 01 00 00 01     MOV byte ptr [ECX + 0x159],0x1
0040f349  c3                       RET
