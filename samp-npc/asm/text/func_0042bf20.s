; FUN_0042bf20 @ 0x0042bf20, 21 bytes
0042bf20  d9 c0                    fld st(0)
0042bf22  d9 fc                    frndint
0042bf24  dc e1                    fsubr st(1), st(0)
0042bf26  d9 c9                    fxch st(1)
0042bf28  d9 e0                    fchs
0042bf2a  d9 f0                    f2xm1
0042bf2c  d9 e8                    fld1
0042bf2e  de c1                    faddp st(1)
0042bf30  d9 fd                    fscale
0042bf32  dd d9                    fstp st(1)
0042bf34  c3                       ret
