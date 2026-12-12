; FUN_0048f2c0 @ 0x0048f2c0, 37 bytes
0048f2c0  d9 81 bc 00 00 00        FLD float ptr [ECX + 0xbc]
0048f2c6  d8 64 24 04              FSUB float ptr [ESP + 0x4]
0048f2ca  d9 81 c0 00 00 00        FLD float ptr [ECX + 0xc0]
0048f2d0  d8 64 24 08              FSUB float ptr [ESP + 0x8]
0048f2d4  d9 c0                    FLD ST0
0048f2d6  d8 c9                    FMUL ST1
0048f2d8  d9 c2                    FLD ST2
0048f2da  d8 cb                    FMUL ST3
0048f2dc  de c1                    FADDP
0048f2de  dd da                    FSTP ST2
0048f2e0  dd d8                    FSTP ST0
0048f2e2  c2 08 00                 RET 0x8
