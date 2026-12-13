; FUN_004736e0 @ 0x004736e0, 102 bytes
004736e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004736e5  83 ec 08                 sub    esp,0x8
004736e8  56                       push   esi
004736e9  8b 70 40                 mov    esi,DWORD PTR [eax+0x40]
004736ec  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
004736f0  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004736f3  8b 16                    mov    edx,DWORD PTR [esi]
004736f5  51                       push   ecx
004736f6  8d 44 24 08              lea    eax,[esp+0x8]
004736fa  50                       push   eax
004736fb  8b ce                    mov    ecx,esi
004736fd  ff 92 ec 00 00 00        call   DWORD PTR [edx+0xec]
00473703  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
00473707  8b 16                    mov    edx,DWORD PTR [esi]
00473709  83 ec 08                 sub    esp,0x8
0047370c  8b c4                    mov    eax,esp
0047370e  89 08                    mov    DWORD PTR [eax],ecx
00473710  66 8b 4c 24 10           mov    cx,WORD PTR [esp+0x10]
00473715  66 89 48 04              mov    WORD PTR [eax+0x4],cx
00473719  8b ce                    mov    ecx,esi
0047371b  ff 92 90 00 00 00        call   DWORD PTR [edx+0x90]
00473721  85 c0                    test   eax,eax
00473723  74 1a                    je     0x47373f
00473725  8d b0 f8 02 00 00        lea    esi,[eax+0x2f8]
0047372b  85 f6                    test   esi,esi
0047372d  74 10                    je     0x47373f
0047372f  e8 dc b1 fd ff           call   0x44e910
00473734  2b 86 18 01 00 00        sub    eax,DWORD PTR [esi+0x118]
0047373a  5e                       pop    esi
0047373b  83 c4 08                 add    esp,0x8
0047373e  c3                       ret
0047373f  33 c0                    xor    eax,eax
00473741  5e                       pop    esi
00473742  83 c4 08                 add    esp,0x8
00473745  c3                       ret
