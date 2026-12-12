; FUN_00423d90 @ 0x00423d90, 59 bytes
00423d90  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00423d94  8b 44 24 08              mov eax, dword ptr [esp + 8]
00423d98  d9 41 08                 fld dword ptr [ecx + 8]
00423d9b  d8 48 04                 fmul dword ptr [eax + 4]
00423d9e  8b 54 24 04              mov edx, dword ptr [esp + 4]
00423da2  d9 41 04                 fld dword ptr [ecx + 4]
00423da5  d8 48 08                 fmul dword ptr [eax + 8]
00423da8  de e9                    fsubp st(1)
00423daa  d9 1a                    fstp dword ptr [edx]
00423dac  d9 01                    fld dword ptr [ecx]
00423dae  d8 48 08                 fmul dword ptr [eax + 8]
00423db1  d9 41 08                 fld dword ptr [ecx + 8]
00423db4  d8 08                    fmul dword ptr [eax]
00423db6  de e9                    fsubp st(1)
00423db8  d9 5a 04                 fstp dword ptr [edx + 4]
00423dbb  d9 41 04                 fld dword ptr [ecx + 4]
00423dbe  d8 08                    fmul dword ptr [eax]
00423dc0  d9 01                    fld dword ptr [ecx]
00423dc2  d8 48 04                 fmul dword ptr [eax + 4]
00423dc5  de e9                    fsubp st(1)
00423dc7  d9 5a 08                 fstp dword ptr [edx + 8]
00423dca  c3                       ret
