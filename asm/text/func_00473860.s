; FUN_00473860 @ 0x00473860, 109 bytes
00473860  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00473865  83 ec 08                 sub    esp,0x8
00473868  56                       push   esi
00473869  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
0047386c  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
00473870  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473873  8b 16                    mov    edx,DWORD PTR [esi]
00473875  51                       push   ecx
00473876  8d 44 24 08              lea    eax,[esp+0x8]
0047387a  50                       push   eax
0047387b  8b ce                    mov    ecx,esi
0047387d  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
00473883  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
00473887  8b 16                    mov    edx,DWORD PTR [esi]
00473889  83 ec 08                 sub    esp,0x8
0047388c  8b c4                    mov    eax,esp
0047388e  89 08                    mov    DWORD PTR [eax],ecx
00473890  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473895  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473899  8b ce                    mov    ecx,esi
0047389b  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
004738a1  85 c0                    test   eax,eax
004738a3  74 21                    je     0x4738c6
004738a5  8d 88 f8 02 00 00        lea    ecx,[eax+0x2f8]
004738ab  85 c9                    test   ecx,ecx
004738ad  74 17                    je     0x4738c6
004738af  8b 51 18                 mov    edx,DWORD PTR [ecx+0x18]
004738b2  8b 41 1c                 mov    eax,DWORD PTR [ecx+0x1c]
004738b5  8b 71 14                 mov    esi,DWORD PTR [ecx+0x14]
004738b8  03 c2                    add    eax,edx
004738ba  8b 51 10                 mov    edx,DWORD PTR [ecx+0x10]
004738bd  03 c6                    add    eax,esi
004738bf  03 c2                    add    eax,edx
004738c1  5e                       pop    esi
004738c2  83 c4 08                 add    esp,0x8
004738c5  c3                       ret
004738c6  33 c0                    xor    eax,eax
004738c8  5e                       pop    esi
004738c9  83 c4 08                 add    esp,0x8
004738cc  c3                       ret
