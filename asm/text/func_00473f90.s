; FUN_00473f90 @ 0x00473f90, 27 bytes
00473f90  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473f94  d9 40 04                 fld    DWORD PTR [eax+0x4]
00473f97  e8 94 e6 02 00           call   0x4a2630
00473f9c  d8 0d 3c b3 4b 00        fmul   DWORD PTR ds:0x4bb33c
00473fa2  d9 5c 24 08              fstp   DWORD PTR [esp+0x8]
00473fa6  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473faa  c3                       ret
