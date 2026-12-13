; FUN_00405830 @ 0x00405830, 73 bytes
00405830  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00405834  8b 41 0c                 mov    eax,DWORD PTR [ecx+0xc]
00405837  83 ec 08                 sub    esp,0x8
0040583a  85 c0                    test   eax,eax
0040583c  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
0040583f  74 23                    je     0x405864
00405841  56                       push   esi
00405842  8b 71 04                 mov    esi,DWORD PTR [ecx+0x4]
00405845  89 44 24 04              mov    DWORD PTR [esp+0x4],eax
00405849  6a 01                    push   0x1
0040584b  8d 44 24 08              lea    eax,[esp+0x8]
0040584f  c7 44 24 0c 00 00 00 00  mov    DWORD PTR [esp+0xc],0x0
00405857  e8 c4 f8 ff ff           call   0x405120
0040585c  83 c4 04                 add    esp,0x4
0040585f  5e                       pop    esi
00405860  83 c4 08                 add    esp,0x8
00405863  c3                       ret
00405864  8b 51 04                 mov    edx,DWORD PTR [ecx+0x4]
00405867  52                       push   edx
00405868  50                       push   eax
00405869  e8 4b a2 09 00           call   0x49fab9
0040586e  8b 44 24 18              mov    eax,DWORD PTR [esp+0x18]
00405872  83 c4 08                 add    esp,0x8
00405875  83 c4 08                 add    esp,0x8
00405878  c3                       ret
