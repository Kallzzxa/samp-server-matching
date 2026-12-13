; FUN_004738d0 @ 0x004738d0, 116 bytes
004738d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004738d5  83 ec 08                 sub    esp,0x8
004738d8  56                       push   esi
004738d9  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
004738dc  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
004738e0  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004738e3  8b 16                    mov    edx,DWORD PTR [esi]
004738e5  51                       push   ecx
004738e6  8d 44 24 08              lea    eax,[esp+0x8]
004738ea  50                       push   eax
004738eb  8b ce                    mov    ecx,esi
004738ed  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
004738f3  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
004738f7  8b 16                    mov    edx,DWORD PTR [esi]
004738f9  83 ec 08                 sub    esp,0x8
004738fc  8b c4                    mov    eax,esp
004738fe  89 08                    mov    DWORD PTR [eax],ecx
00473900  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473905  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473909  8b ce                    mov    ecx,esi
0047390b  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473911  85 c0                    test   eax,eax
00473913  74 28                    je     0x47393d
00473915  8d 88 f8 02 00 00        lea    ecx,[eax+0x2f8]
0047391b  85 c9                    test   ecx,ecx
0047391d  74 1e                    je     0x47393d
0047391f  8b 81 c0 00 00 00        mov    eax,DWORD PTR [ecx+0xc0]
00473925  8b 91 c4 00 00 00        mov    edx,DWORD PTR [ecx+0xc4]
0047392b  83 c0 07                 add    eax,0x7
0047392e  83 d2 00                 adc    edx,0x0
00473931  0f ac d0 03              shrd   eax,edx,0x3
00473935  c1 ea 03                 shr    edx,0x3
00473938  5e                       pop    esi
00473939  83 c4 08                 add    esp,0x8
0047393c  c3                       ret
0047393d  33 c0                    xor    eax,eax
0047393f  5e                       pop    esi
00473940  83 c4 08                 add    esp,0x8
00473943  c3                       ret
