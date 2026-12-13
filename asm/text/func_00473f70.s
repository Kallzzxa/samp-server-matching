; FUN_00473f70 @ 0x00473f70, 27 bytes
00473f70  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473f74  d9 40 04                 fld    DWORD PTR [eax+0x4]
00473f77  e8 84 e7 02 00           call   0x4a2700
00473f7c  d8 0d 3c b3 4b 00        fmul   DWORD PTR ds:0x4bb33c
00473f82  d9 5c 24 08              fstp   DWORD PTR [esp+0x8]
00473f86  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473f8a  c3                       ret
