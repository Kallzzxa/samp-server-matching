; FUN_00404ed0 @ 0x00404ed0, 18 bytes
00404ed0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00404ed4  66 8b 48 04              mov    cx,WORD PTR [eax+0x4]
00404ed8  66 89 0d 68 d0 4e 00     mov    WORD PTR ds:0x4ed068,cx
00404edf  33 c0                    xor    eax,eax
00404ee1  c3                       ret
