; FUN_00489970 @ 0x00489970, 47 bytes
00489970  d9 01                    FLD float ptr [ECX]
00489972  d8 64 24 04              FSUB float ptr [ESP + 0x4]
00489976  d9 41 04                 FLD float ptr [ECX + 0x4]
00489979  d8 64 24 08              FSUB float ptr [ESP + 0x8]
0048997d  d9 41 08                 FLD float ptr [ECX + 0x8]
00489980  d8 64 24 0c              FSUB float ptr [ESP + 0xc]
00489984  d9 c0                    FLD ST0
00489986  d8 c9                    FMUL ST1
00489988  d9 c2                    FLD ST2
0048998a  d8 cb                    FMUL ST3
0048998c  de c1                    FADDP
0048998e  d9 c3                    FLD ST3
00489990  d8 cc                    FMUL ST4
00489992  de c1                    FADDP
00489994  d9 fa                    FSQRT
00489996  dd db                    FSTP ST3
00489998  dd d8                    FSTP ST0
0048999a  dd d8                    FSTP ST0
0048999c  c2 0c 00                 RET 0xc
