; FUN_00473750 @ 0x00473750, 113 bytes
00473750  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00473755  83 ec 08                 sub    esp,0x8
00473758  56                       push   esi
00473759  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
0047375c  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
00473760  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473763  8b 16                    mov    edx,DWORD PTR [esi]
00473765  51                       push   ecx
00473766  8d 44 24 08              lea    eax,[esp+0x8]
0047376a  50                       push   eax
0047376b  8b ce                    mov    ecx,esi
0047376d  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
00473773  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
00473777  8b 16                    mov    edx,DWORD PTR [esi]
00473779  83 ec 08                 sub    esp,0x8
0047377c  8b c4                    mov    eax,esp
0047377e  89 08                    mov    DWORD PTR [eax],ecx
00473780  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473785  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473789  8b ce                    mov    ecx,esi
0047378b  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473791  85 c0                    test   eax,eax
00473793  74 25                    je     0x4737ba
00473795  8d 88 f8 02 00 00        lea    ecx,[eax+0x2f8]
0047379b  85 c9                    test   ecx,ecx
0047379d  74 1b                    je     0x4737ba
0047379f  8b 81 00 01 00 00        mov    eax,DWORD PTR [ecx+0x100]
004737a5  8b b1 fc 00 00 00        mov    esi,DWORD PTR [ecx+0xfc]
004737ab  8b 91 f8 00 00 00        mov    edx,DWORD PTR [ecx+0xf8]
004737b1  03 c6                    add    eax,esi
004737b3  03 c2                    add    eax,edx
004737b5  5e                       pop    esi
004737b6  83 c4 08                 add    esp,0x8
004737b9  c3                       ret
004737ba  33 c0                    xor    eax,eax
004737bc  5e                       pop    esi
004737bd  83 c4 08                 add    esp,0x8
004737c0  c3                       ret
