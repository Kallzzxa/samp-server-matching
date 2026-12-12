; FUN_00422700 @ 0x00422700, 42 bytes
00422700  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422704  8b 48 04                 mov ecx, dword ptr [eax + 4]
00422707  89 4c 24 08              mov dword ptr [esp + 8], ecx
0042270b  d9 44 24 08              fld dword ptr [esp + 8]
0042270f  83 ec 08                 sub esp, 8
00422712  dd 1c 24                 fstp qword ptr [esp]
00422715  e8 36 48 00 00           call 0x426f50
0042271a  d8 6c 24 10              fsubr dword ptr [esp + 0x10]
0042271e  83 c4 08                 add esp, 8
00422721  d9 5c 24 08              fstp dword ptr [esp + 8]
00422725  8b 44 24 08              mov eax, dword ptr [esp + 8]
00422729  c3                       ret
