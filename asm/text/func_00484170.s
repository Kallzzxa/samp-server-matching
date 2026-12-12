; FUN_00484170 @ 0x00484170, 37 bytes
00484170  d9 81 fd 2c 00 00        FLD float ptr [ECX + 0x2cfd]
00484176  d8 64 24 04              FSUB float ptr [ESP + 0x4]
0048417a  d9 81 01 2d 00 00        FLD float ptr [ECX + 0x2d01]
00484180  d8 64 24 08              FSUB float ptr [ESP + 0x8]
00484184  d9 c0                    FLD ST0
00484186  d8 c9                    FMUL ST1
00484188  d9 c2                    FLD ST2
0048418a  d8 cb                    FMUL ST3
0048418c  de c1                    FADDP
0048418e  dd da                    FSTP ST2
00484190  dd d8                    FSTP ST0
00484192  c2 08 00                 RET 0x8
