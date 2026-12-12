; FUN_0042f122 @ 0x0042f122, 86 bytes
0042f122  51                       push ecx
0042f123  51                       push ecx
0042f124  8a 4c 24 0c              mov cl, byte ptr [esp + 0xc]
0042f128  f6 c1 01                 test cl, 1
0042f12b  74 0b                    je 0x42f138
0042f12d  db 2d 70 2c 44 00        fld xword ptr [0x442c70]
0042f133  db 5c 24 0c              fistp dword ptr [esp + 0xc]
0042f137  9b                       wait
0042f138  f6 c1 08                 test cl, 8
0042f13b  74 10                    je 0x42f14d
0042f13d  9b                       wait
0042f13e  df e0                    fnstsw ax
0042f140  db 2d 70 2c 44 00        fld xword ptr [0x442c70]
0042f146  dd 1c 24                 fstp qword ptr [esp]
0042f149  9b                       wait
0042f14a  9b                       wait
0042f14b  df e0                    fnstsw ax
0042f14d  f6 c1 10                 test cl, 0x10
0042f150  74 0a                    je 0x42f15c
0042f152  db 2d 7c 2c 44 00        fld xword ptr [0x442c7c]
0042f158  dd 1c 24                 fstp qword ptr [esp]
0042f15b  9b                       wait
0042f15c  f6 c1 04                 test cl, 4
0042f15f  74 09                    je 0x42f16a
0042f161  d9 ee                    fldz
0042f163  d9 e8                    fld1
0042f165  de f1                    fdivrp st(1)
0042f167  dd d8                    fstp st(0)
0042f169  9b                       wait
0042f16a  f6 c1 20                 test cl, 0x20
0042f16d  74 06                    je 0x42f175
0042f16f  d9 eb                    fldpi
0042f171  dd 1c 24                 fstp qword ptr [esp]
0042f174  9b                       wait
0042f175  59                       pop ecx
0042f176  59                       pop ecx
0042f177  c3                       ret
