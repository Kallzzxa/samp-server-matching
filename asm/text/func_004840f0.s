; FUN_004840f0 @ 0x004840f0, 57 bytes
004840f0  d9 81 fd 2c 00 00        FLD float ptr [ECX + 0x2cfd]
004840f6  d8 64 24 04              FSUB float ptr [ESP + 0x4]
004840fa  d9 81 01 2d 00 00        FLD float ptr [ECX + 0x2d01]
00484100  d8 64 24 08              FSUB float ptr [ESP + 0x8]
00484104  d9 81 05 2d 00 00        FLD float ptr [ECX + 0x2d05]
0048410a  d8 64 24 0c              FSUB float ptr [ESP + 0xc]
0048410e  d9 c0                    FLD ST0
00484110  d8 c9                    FMUL ST1
00484112  d9 c2                    FLD ST2
00484114  d8 cb                    FMUL ST3
00484116  de c1                    FADDP
00484118  d9 c3                    FLD ST3
0048411a  d8 cc                    FMUL ST4
0048411c  de c1                    FADDP
0048411e  d9 fa                    FSQRT
00484120  dd db                    FSTP ST3
00484122  dd d8                    FSTP ST0
00484124  dd d8                    FSTP ST0
00484126  c2 0c 00                 RET 0xc
