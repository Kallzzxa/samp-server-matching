; FUN_00422680 @ 0x00422680, 19 bytes
00422680  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422684  d9 40 08                 fld dword ptr [eax + 8]
00422687  d8 48 04                 fmul dword ptr [eax + 4]
0042268a  d9 5c 24 08              fstp dword ptr [esp + 8]
0042268e  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422692  c3                       ret
