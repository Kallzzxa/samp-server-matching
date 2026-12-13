; FUN_004737d0 @ 0x004737d0, 132 bytes
004737d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004737d5  83 ec 08                 sub    esp,0x8
004737d8  56                       push   esi
004737d9  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
004737dc  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
004737e0  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004737e3  8b 16                    mov    edx,DWORD PTR [esi]
004737e5  51                       push   ecx
004737e6  8d 44 24 08              lea    eax,[esp+0x8]
004737ea  50                       push   eax
004737eb  8b ce                    mov    ecx,esi
004737ed  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
004737f3  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
004737f7  8b 16                    mov    edx,DWORD PTR [esi]
004737f9  83 ec 08                 sub    esp,0x8
004737fc  8b c4                    mov    eax,esp
004737fe  89 08                    mov    DWORD PTR [eax],ecx
00473800  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473805  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473809  8b ce                    mov    ecx,esi
0047380b  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473811  85 c0                    test   eax,eax
00473813  74 38                    je     0x47384d
00473815  8d 88 f8 02 00 00        lea    ecx,[eax+0x2f8]
0047381b  85 c9                    test   ecx,ecx
0047381d  74 2e                    je     0x47384d
0047381f  8b 91 e0 00 00 00        mov    edx,DWORD PTR [ecx+0xe0]
00473825  8b 81 e8 00 00 00        mov    eax,DWORD PTR [ecx+0xe8]
0047382b  8b b1 e4 00 00 00        mov    esi,DWORD PTR [ecx+0xe4]
00473831  03 c2                    add    eax,edx
00473833  8b 91 ec 00 00 00        mov    edx,DWORD PTR [ecx+0xec]
00473839  13 d6                    adc    edx,esi
0047383b  83 c0 07                 add    eax,0x7
0047383e  83 d2 00                 adc    edx,0x0
00473841  0f ac d0 03              shrd   eax,edx,0x3
00473845  c1 ea 03                 shr    edx,0x3
00473848  5e                       pop    esi
00473849  83 c4 08                 add    esp,0x8
0047384c  c3                       ret
0047384d  33 c0                    xor    eax,eax
0047384f  5e                       pop    esi
00473850  83 c4 08                 add    esp,0x8
00473853  c3                       ret
