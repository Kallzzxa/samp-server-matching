; FUN_00484130 @ 0x00484130, 55 bytes
00484130  d9 81 fd 2c 00 00        FLD float ptr [ECX + 0x2cfd]
00484136  d8 64 24 04              FSUB float ptr [ESP + 0x4]
0048413a  d9 81 01 2d 00 00        FLD float ptr [ECX + 0x2d01]
00484140  d8 64 24 08              FSUB float ptr [ESP + 0x8]
00484144  d9 81 05 2d 00 00        FLD float ptr [ECX + 0x2d05]
0048414a  d8 64 24 0c              FSUB float ptr [ESP + 0xc]
0048414e  d9 c0                    FLD ST0
00484150  d8 c9                    FMUL ST1
00484152  d9 c2                    FLD ST2
00484154  d8 cb                    FMUL ST3
00484156  de c1                    FADDP
00484158  d9 c3                    FLD ST3
0048415a  d8 cc                    FMUL ST4
0048415c  de c1                    FADDP
0048415e  dd db                    FSTP ST3
00484160  dd d8                    FSTP ST0
00484162  dd d8                    FSTP ST0
00484164  c2 0c 00                 RET 0xc
