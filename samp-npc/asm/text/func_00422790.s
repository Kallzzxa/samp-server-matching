; FUN_00422790 @ 0x00422790, 53 bytes
00422790  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422794  d9 40 04                 fld dword ptr [eax + 4]
00422797  d9 40 08                 fld dword ptr [eax + 8]
0042279a  d9 c0                    fld st(0)
0042279c  d9 c2                    fld st(2)
0042279e  da e9                    fucompp
004227a0  df e0                    fnstsw ax
004227a2  f6 c4 44                 test ah, 0x44
004227a5  7a 07                    jp 0x4227ae
004227a7  dd d8                    fstp st(0)
004227a9  33 c0                    xor eax, eax
004227ab  dd d8                    fstp st(0)
004227ad  c3                       ret
004227ae  d9 c9                    fxch st(1)
004227b0  d8 d9                    fcomp st(1)
004227b2  df e0                    fnstsw ax
004227b4  dd d8                    fstp st(0)
004227b6  f6 c4 41                 test ah, 0x41
004227b9  75 06                    jne 0x4227c1
004227bb  b8 01 00 00 00           mov eax, 1
004227c0  c3                       ret
004227c1  83 c8 ff                 or eax, 0xffffffff
004227c4  c3                       ret
