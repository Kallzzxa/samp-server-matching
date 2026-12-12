; FUN_00427402 @ 0x00427402, 40 bytes
00427402  d9 c0                    fld st(0)
00427404  d9 fc                    frndint
00427406  d8 d9                    fcomp st(1)
00427408  b1 00                    mov cl, 0
0042740a  9b                       wait
0042740b  df e0                    fnstsw ax
0042740d  9e                       sahf
0042740e  75 17                    jne 0x427427
00427410  dc 0d c0 24 44 00        fmul qword ptr [0x4424c0]
00427416  fe c1                    inc cl
00427418  d9 c0                    fld st(0)
0042741a  d9 fc                    frndint
0042741c  de d9                    fcompp
0042741e  9b                       wait
0042741f  df e0                    fnstsw ax
00427421  9e                       sahf
00427422  75 02                    jne 0x427426
00427424  fe c1                    inc cl
00427426  c3                       ret
00427427  dd d8                    fstp st(0)
00427429  c3                       ret
