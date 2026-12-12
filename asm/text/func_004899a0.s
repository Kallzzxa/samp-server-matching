; FUN_004899a0 @ 0x004899a0, 30 bytes
004899a0  d9 01                    FLD float ptr [ECX]
004899a2  d8 64 24 04              FSUB float ptr [ESP + 0x4]
004899a6  d9 41 04                 FLD float ptr [ECX + 0x4]
004899a9  d8 64 24 08              FSUB float ptr [ESP + 0x8]
004899ad  d9 c0                    FLD ST0
004899af  d8 c9                    FMUL ST1
004899b1  d9 c2                    FLD ST2
004899b3  d8 cb                    FMUL ST3
004899b5  de c1                    FADDP
004899b7  dd da                    FSTP ST2
004899b9  dd d8                    FSTP ST0
004899bb  c2 08 00                 RET 0x8
