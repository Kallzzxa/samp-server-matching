; FUN_0048f170 @ 0x0048f170, 35 bytes
0048f170  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048f174  d9 40 08                 FLD float ptr [EAX + 0x8]
0048f177  d9 40 04                 FLD float ptr [EAX + 0x4]
0048f17a  d9 00                    FLD float ptr [EAX]
0048f17c  d9 c0                    FLD ST0
0048f17e  d8 c9                    FMUL ST1
0048f180  d9 c2                    FLD ST2
0048f182  d8 cb                    FMUL ST3
0048f184  de c1                    FADDP
0048f186  d9 c3                    FLD ST3
0048f188  d8 cc                    FMUL ST4
0048f18a  de c1                    FADDP
0048f18c  dd db                    FSTP ST3
0048f18e  dd d8                    FSTP ST0
0048f190  dd d8                    FSTP ST0
0048f192  c3                       RET
