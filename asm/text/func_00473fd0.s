; FUN_00473fd0 @ 0x00473fd0, 27 bytes
00473fd0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473fd4  d9 40 04                 fld    DWORD PTR [eax+0x4]
00473fd7  d9 40 08                 fld    DWORD PTR [eax+0x8]
00473fda  d9 f3                    fpatan
00473fdc  d8 0d 3c b3 4b 00        fmul   DWORD PTR ds:0x4bb33c
00473fe2  d9 5c 24 08              fstp   DWORD PTR [esp+0x8]
00473fe6  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473fea  c3                       ret
