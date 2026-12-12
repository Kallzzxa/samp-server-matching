; FUN_0049d8d0 @ 0x0049d8d0, 52 bytes
0049d8d0  d9 41 42                 FLD float ptr [ECX + 0x42]
0049d8d3  d8 a1 8e 00 00 00        FSUB float ptr [ECX + 0x8e]
0049d8d9  d9 41 3e                 FLD float ptr [ECX + 0x3e]
0049d8dc  d8 a1 8a 00 00 00        FSUB float ptr [ECX + 0x8a]
0049d8e2  d9 41 3a                 FLD float ptr [ECX + 0x3a]
0049d8e5  d8 a1 86 00 00 00        FSUB float ptr [ECX + 0x86]
0049d8eb  d9 c0                    FLD ST0
0049d8ed  d8 c9                    FMUL ST1
0049d8ef  d9 c2                    FLD ST2
0049d8f1  d8 cb                    FMUL ST3
0049d8f3  de c1                    FADDP
0049d8f5  d9 c3                    FLD ST3
0049d8f7  d8 cc                    FMUL ST4
0049d8f9  de c1                    FADDP
0049d8fb  d9 fa                    FSQRT
0049d8fd  dd db                    FSTP ST3
0049d8ff  dd d8                    FSTP ST0
0049d901  dd d8                    FSTP ST0
0049d903  c3                       RET
