; FUN_004a89a0 @ 0x004a89a0, 21 bytes
004a89a0  d9 c0                    FLD ST0
004a89a2  d9 fc                    FRNDINT
004a89a4  dc e1                    FSUBR ST1,ST0
004a89a6  d9 c9                    FXCH
004a89a8  d9 e0                    FCHS
004a89aa  d9 f0                    F2XM1
004a89ac  d9 e8                    FLD1
004a89ae  de c1                    FADDP
004a89b0  d9 fd                    FSCALE
004a89b2  dd d9                    FSTP ST1
004a89b4  c3                       RET
