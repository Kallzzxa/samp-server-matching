; FUN_0048f000 @ 0x0048f000, 205 bytes
0048f000  d9 44 24 04              FLD float ptr [ESP + 0x4]
0048f004  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0048f008  d9 c0                    FLD ST0
0048f00a  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0048f00e  de c9                    FMULP
0048f010  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0048f014  d9 44 24 08              FLD float ptr [ESP + 0x8]
0048f018  d9 c0                    FLD ST0
0048f01a  de c9                    FMULP
0048f01c  d9 44 24 0c              FLD float ptr [ESP + 0xc]
0048f020  d9 c0                    FLD ST0
0048f022  de c9                    FMULP
0048f024  d9 44 24 10              FLD float ptr [ESP + 0x10]
0048f028  d9 c0                    FLD ST0
0048f02a  de c9                    FMULP
0048f02c  d9 c2                    FLD ST2
0048f02e  d8 e2                    FSUB ST0,ST2
0048f030  d8 e1                    FSUB ST0,ST1
0048f032  d8 c4                    FADD ST0,ST4
0048f034  d9 18                    FSTP float ptr [EAX]
0048f036  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048f03a  d9 c1                    FLD ST1
0048f03c  d8 e3                    FSUB ST0,ST3
0048f03e  d8 e1                    FSUB ST0,ST1
0048f040  d8 c4                    FADD ST0,ST4
0048f042  d9 19                    FSTP float ptr [ECX]
0048f044  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048f048  d9 c9                    FXCH
0048f04a  d8 c2                    FADD ST0,ST2
0048f04c  d8 e9                    FSUBR ST0,ST1
0048f04e  d8 c3                    FADD ST0,ST3
0048f050  d9 1a                    FSTP float ptr [EDX]
0048f052  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048f056  dd d8                    FSTP ST0
0048f058  dd d8                    FSTP ST0
0048f05a  dd d8                    FSTP ST0
0048f05c  d9 44 24 08              FLD float ptr [ESP + 0x8]
0048f060  d8 4c 24 0c              FMUL float ptr [ESP + 0xc]
0048f064  d9 44 24 04              FLD float ptr [ESP + 0x4]
0048f068  d8 4c 24 10              FMUL float ptr [ESP + 0x10]
0048f06c  d9 c0                    FLD ST0
0048f06e  d8 c2                    FADD ST0,ST2
0048f070  dc c0                    FADD ST0,ST0
0048f072  d9 18                    FSTP float ptr [EAX]
0048f074  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0048f078  d9 c9                    FXCH
0048f07a  d8 e1                    FSUB ST0,ST1
0048f07c  dc c0                    FADD ST0,ST0
0048f07e  d9 19                    FSTP float ptr [ECX]
0048f080  dd d8                    FSTP ST0
0048f082  d9 44 24 08              FLD float ptr [ESP + 0x8]
0048f086  d8 4c 24 10              FMUL float ptr [ESP + 0x10]
0048f08a  d9 44 24 04              FLD float ptr [ESP + 0x4]
0048f08e  d8 4c 24 0c              FMUL float ptr [ESP + 0xc]
0048f092  d9 c1                    FLD ST1
0048f094  d8 e1                    FSUB ST0,ST1
0048f096  dc c0                    FADD ST0,ST0
0048f098  d9 1a                    FSTP float ptr [EDX]
0048f09a  d8 c1                    FADD ST0,ST1
0048f09c  dc c0                    FADD ST0,ST0
0048f09e  d9 18                    FSTP float ptr [EAX]
0048f0a0  dd d8                    FSTP ST0
0048f0a2  d9 44 24 0c              FLD float ptr [ESP + 0xc]
0048f0a6  d8 4c 24 10              FMUL float ptr [ESP + 0x10]
0048f0aa  d9 44 24 04              FLD float ptr [ESP + 0x4]
0048f0ae  d8 4c 24 08              FMUL float ptr [ESP + 0x8]
0048f0b2  d9 c0                    FLD ST0
0048f0b4  d8 c2                    FADD ST0,ST2
0048f0b6  dc c0                    FADD ST0,ST0
0048f0b8  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0048f0bc  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048f0c0  d9 19                    FSTP float ptr [ECX]
0048f0c2  d9 c9                    FXCH
0048f0c4  d8 e1                    FSUB ST0,ST1
0048f0c6  dc c0                    FADD ST0,ST0
0048f0c8  d9 1a                    FSTP float ptr [EDX]
0048f0ca  dd d8                    FSTP ST0
0048f0cc  c3                       RET
