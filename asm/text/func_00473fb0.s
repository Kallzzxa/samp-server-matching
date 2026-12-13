; FUN_00473fb0 @ 0x00473fb0, 26 bytes
00473fb0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473fb4  d9 40 04                 fld    DWORD PTR [eax+0x4]
00473fb7  d9 e8                    fld1
00473fb9  d9 f3                    fpatan
00473fbb  d8 0d 3c b3 4b 00        fmul   DWORD PTR ds:0x4bb33c
00473fc1  d9 5c 24 08              fstp   DWORD PTR [esp+0x8]
00473fc5  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473fc9  c3                       ret
