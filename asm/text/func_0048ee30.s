; FUN_0048ee30 @ 0x0048ee30, 37 bytes
0048ee30  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048ee34  d9 40 08                 FLD float ptr [EAX + 0x8]
0048ee37  d9 40 04                 FLD float ptr [EAX + 0x4]
0048ee3a  d9 00                    FLD float ptr [EAX]
0048ee3c  d9 c0                    FLD ST0
0048ee3e  d8 c9                    FMUL ST1
0048ee40  d9 c2                    FLD ST2
0048ee42  d8 cb                    FMUL ST3
0048ee44  de c1                    FADDP
0048ee46  d9 c3                    FLD ST3
0048ee48  d8 cc                    FMUL ST4
0048ee4a  de c1                    FADDP
0048ee4c  d9 fa                    FSQRT
0048ee4e  dd db                    FSTP ST3
0048ee50  dd d8                    FSTP ST0
0048ee52  dd d8                    FSTP ST0
0048ee54  c3                       RET
