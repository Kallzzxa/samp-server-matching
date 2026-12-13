; FUN_00471550 @ 0x00471550, 121 bytes
00471550  83 ec 08                 sub    esp,0x8
00471553  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00471558  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
0047155b  85 c0                    test   eax,eax
0047155d  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00471561  66 8b 4a 04              mov    cx,WORD PTR [edx+0x4]
00471565  c7 04 24 00 00 00 00     mov    DWORD PTR [esp],0x0
0047156c  74 54                    je     0x4715c2
0047156e  66 81 f9 e8 03           cmp    cx,0x3e8
00471573  73 4d                    jae    0x4715c2
00471575  0f b7 c9                 movzx  ecx,cx
00471578  56                       push   esi
00471579  8b b4 88 e4 4d 02 00     mov    esi,DWORD PTR [eax+ecx*4+0x24de4]
00471580  85 f6                    test   esi,esi
00471582  5e                       pop    esi
00471583  74 3d                    je     0x4715c2
00471585  8b 8c 88 84 5d 02 00     mov    ecx,DWORD PTR [eax+ecx*4+0x25d84]
0047158c  85 c9                    test   ecx,ecx
0047158e  74 32                    je     0x4715c2
00471590  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00471593  89 44 24 04              mov    DWORD PTR [esp+0x4],eax
00471597  8b 42 0c                 mov    eax,DWORD PTR [edx+0xc]
0047159a  8b 52 10                 mov    edx,DWORD PTR [edx+0x10]
0047159d  89 04 24                 mov    DWORD PTR [esp],eax
004715a0  8b c2                    mov    eax,edx
004715a2  50                       push   eax
004715a3  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004715a7  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
004715ab  8b 54 24 04              mov    edx,DWORD PTR [esp+0x4]
004715af  52                       push   edx
004715b0  50                       push   eax
004715b1  e8 3a 2b 01 00           call   0x4840f0
004715b6  d9 5c 24 10              fstp   DWORD PTR [esp+0x10]
004715ba  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
004715be  83 c4 08                 add    esp,0x8
004715c1  c3                       ret
004715c2  8b 04 24                 mov    eax,DWORD PTR [esp]
004715c5  83 c4 08                 add    esp,0x8
004715c8  c3                       ret
