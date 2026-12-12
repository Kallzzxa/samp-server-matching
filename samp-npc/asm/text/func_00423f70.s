; FUN_00423f70 @ 0x00423f70, 205 bytes
00423f70  d9 44 24 04              fld dword ptr [esp + 4]
00423f74  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00423f78  d9 c0                    fld st(0)
00423f7a  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
00423f7e  de c9                    fmulp st(1)
00423f80  8b 54 24 34              mov edx, dword ptr [esp + 0x34]
00423f84  d9 44 24 08              fld dword ptr [esp + 8]
00423f88  d9 c0                    fld st(0)
00423f8a  de c9                    fmulp st(1)
00423f8c  d9 44 24 0c              fld dword ptr [esp + 0xc]
00423f90  d9 c0                    fld st(0)
00423f92  de c9                    fmulp st(1)
00423f94  d9 44 24 10              fld dword ptr [esp + 0x10]
00423f98  d9 c0                    fld st(0)
00423f9a  de c9                    fmulp st(1)
00423f9c  d9 c2                    fld st(2)
00423f9e  d8 e2                    fsub st(2)
00423fa0  d8 e1                    fsub st(1)
00423fa2  d8 c4                    fadd st(4)
00423fa4  d9 18                    fstp dword ptr [eax]
00423fa6  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00423faa  d9 c1                    fld st(1)
00423fac  d8 e3                    fsub st(3)
00423fae  d8 e1                    fsub st(1)
00423fb0  d8 c4                    fadd st(4)
00423fb2  d9 19                    fstp dword ptr [ecx]
00423fb4  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00423fb8  d9 c9                    fxch st(1)
00423fba  d8 c2                    fadd st(2)
00423fbc  d8 e9                    fsubr st(1)
00423fbe  d8 c3                    fadd st(3)
00423fc0  d9 1a                    fstp dword ptr [edx]
00423fc2  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00423fc6  dd d8                    fstp st(0)
00423fc8  dd d8                    fstp st(0)
00423fca  dd d8                    fstp st(0)
00423fcc  d9 44 24 08              fld dword ptr [esp + 8]
00423fd0  d8 4c 24 0c              fmul dword ptr [esp + 0xc]
00423fd4  d9 44 24 04              fld dword ptr [esp + 4]
00423fd8  d8 4c 24 10              fmul dword ptr [esp + 0x10]
00423fdc  d9 c0                    fld st(0)
00423fde  d8 c2                    fadd st(2)
00423fe0  dc c0                    fadd st(0), st(0)
00423fe2  d9 18                    fstp dword ptr [eax]
00423fe4  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00423fe8  d9 c9                    fxch st(1)
00423fea  d8 e1                    fsub st(1)
00423fec  dc c0                    fadd st(0), st(0)
00423fee  d9 19                    fstp dword ptr [ecx]
00423ff0  dd d8                    fstp st(0)
00423ff2  d9 44 24 08              fld dword ptr [esp + 8]
00423ff6  d8 4c 24 10              fmul dword ptr [esp + 0x10]
00423ffa  d9 44 24 04              fld dword ptr [esp + 4]
00423ffe  d8 4c 24 0c              fmul dword ptr [esp + 0xc]
00424002  d9 c1                    fld st(1)
00424004  d8 e1                    fsub st(1)
00424006  dc c0                    fadd st(0), st(0)
00424008  d9 1a                    fstp dword ptr [edx]
0042400a  d8 c1                    fadd st(1)
0042400c  dc c0                    fadd st(0), st(0)
0042400e  d9 18                    fstp dword ptr [eax]
00424010  dd d8                    fstp st(0)
00424012  d9 44 24 0c              fld dword ptr [esp + 0xc]
00424016  d8 4c 24 10              fmul dword ptr [esp + 0x10]
0042401a  d9 44 24 04              fld dword ptr [esp + 4]
0042401e  d8 4c 24 08              fmul dword ptr [esp + 8]
00424022  d9 c0                    fld st(0)
00424024  d8 c2                    fadd st(2)
00424026  dc c0                    fadd st(0), st(0)
00424028  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
0042402c  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
00424030  d9 19                    fstp dword ptr [ecx]
00424032  d9 c9                    fxch st(1)
00424034  d8 e1                    fsub st(1)
00424036  dc c0                    fadd st(0), st(0)
00424038  d9 1a                    fstp dword ptr [edx]
0042403a  dd d8                    fstp st(0)
0042403c  c3                       ret
