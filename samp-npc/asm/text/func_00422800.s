; FUN_00422800 @ 0x00422800, 24 bytes
00422800  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422804  d9 40 04                 fld dword ptr [eax + 4]
00422807  d9 40 08                 fld dword ptr [eax + 8]
0042280a  e8 d1 49 00 00           call 0x4271e0
0042280f  d9 5c 24 08              fstp dword ptr [esp + 8]
00422813  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422817  c3                       ret
