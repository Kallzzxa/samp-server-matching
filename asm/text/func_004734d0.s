; FUN_004734d0 @ 0x004734d0, 108 bytes
004734d0  83 ec 08                 sub    esp,0x8
004734d3  56                       push   esi
004734d4  8b 74 24 14              mov    esi,DWORD PTR [esp+0x14]
004734d8  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
004734dc  66 3d e8 03              cmp    ax,0x3e8
004734e0  73 52                    jae    0x473534
004734e2  0f b7 c8                 movzx  ecx,ax
004734e5  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004734ea  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
004734ed  57                       push   edi
004734ee  8b bc 8a e4 4d 02 00     mov    edi,DWORD PTR [edx+ecx*4+0x24de4]
004734f5  85 ff                    test   edi,edi
004734f7  5f                       pop    edi
004734f8  74 3a                    je     0x473534
004734fa  8b 56 04                 mov    edx,DWORD PTR [esi+0x4]
004734fd  8b 48 40                 mov    ecx,DWORD PTR [eax+0x40]
00473500  8b 01                    mov    eax,DWORD PTR [ecx]
00473502  52                       push   edx
00473503  8d 54 24 08              lea    edx,[esp+0x8]
00473507  52                       push   edx
00473508  ff 90 e8 00 00 00        call   DWORD PTR [eax+0xe8]
0047350e  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
00473511  8b 4c 24 04              mov    ecx,DWORD PTR [esp+0x4]
00473515  50                       push   eax
00473516  51                       push   ecx
00473517  ff 15 58 22 4b 00        call   DWORD PTR ds:0x4b2258
0047351d  8b 56 08                 mov    edx,DWORD PTR [esi+0x8]
00473520  50                       push   eax
00473521  8b 44 24 18              mov    eax,DWORD PTR [esp+0x18]
00473525  52                       push   edx
00473526  50                       push   eax
00473527  e8 84 c7 ff ff           call   0x46fcb0
0047352c  83 c4 10                 add    esp,0x10
0047352f  5e                       pop    esi
00473530  83 c4 08                 add    esp,0x8
00473533  c3                       ret
00473534  83 c8 ff                 or     eax,0xffffffff
00473537  5e                       pop    esi
00473538  83 c4 08                 add    esp,0x8
0047353b  c3                       ret
