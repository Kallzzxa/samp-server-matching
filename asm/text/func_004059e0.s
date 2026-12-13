; FUN_004059e0 @ 0x004059e0, 87 bytes
004059e0  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
004059e4  8b 41 0c                 mov    eax,DWORD PTR [ecx+0xc]
004059e7  83 e8 00                 sub    eax,0x0
004059ea  74 37                    je     0x405a23
004059ec  48                       dec    eax
004059ed  74 1d                    je     0x405a0c
004059ef  48                       dec    eax
004059f0  74 03                    je     0x4059f5
004059f2  33 c0                    xor    eax,eax
004059f4  c3                       ret
004059f5  b8 02 00 00 00           mov    eax,0x2
004059fa  50                       push   eax
004059fb  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
004059fe  8b 49 04                 mov    ecx,DWORD PTR [ecx+0x4]
00405a01  50                       push   eax
00405a02  51                       push   ecx
00405a03  e8 db a7 09 00           call   0x4a01e3
00405a08  83 c4 0c                 add    esp,0xc
00405a0b  c3                       ret
00405a0c  b8 01 00 00 00           mov    eax,0x1
00405a11  50                       push   eax
00405a12  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
00405a15  8b 49 04                 mov    ecx,DWORD PTR [ecx+0x4]
00405a18  50                       push   eax
00405a19  51                       push   ecx
00405a1a  e8 c4 a7 09 00           call   0x4a01e3
00405a1f  83 c4 0c                 add    esp,0xc
00405a22  c3                       ret
00405a23  33 c0                    xor    eax,eax
00405a25  50                       push   eax
00405a26  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
00405a29  8b 49 04                 mov    ecx,DWORD PTR [ecx+0x4]
00405a2c  50                       push   eax
00405a2d  51                       push   ecx
00405a2e  e8 b0 a7 09 00           call   0x4a01e3
00405a33  83 c4 0c                 add    esp,0xc
00405a36  c3                       ret
