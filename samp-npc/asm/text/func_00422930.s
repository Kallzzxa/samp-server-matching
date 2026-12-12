; FUN_00422930 @ 0x00422930, 43 bytes
00422930  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422934  8b 48 04                 mov ecx, dword ptr [eax + 4]
00422937  89 4c 24 08              mov dword ptr [esp + 8], ecx
0042293b  d9 44 24 08              fld dword ptr [esp + 8]
0042293f  d8 1d 20 58 43 00        fcomp dword ptr [0x435820]
00422945  df e0                    fnstsw ax
00422947  f6 c4 01                 test ah, 1
0042294a  74 0a                    je 0x422956
0042294c  d9 44 24 08              fld dword ptr [esp + 8]
00422950  d9 e0                    fchs
00422952  d9 5c 24 08              fstp dword ptr [esp + 8]
00422956  8b 44 24 08              mov eax, dword ptr [esp + 8]
0042295a  c3                       ret
