; FUN_00472950 @ 0x00472950, 162 bytes
00472950  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472955  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00472958  83 ec 10                 sub    esp,0x10
0047295b  85 c9                    test   ecx,ecx
0047295d  56                       push   esi
0047295e  57                       push   edi
0047295f  0f 84 85 00 00 00        je     0x4729ea
00472965  8b 7c 24 20              mov    edi,DWORD PTR [esp+0x20]
00472969  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047296d  66 3d d0 07              cmp    ax,0x7d0
00472971  73 77                    jae    0x4729ea
00472973  0f b7 d0                 movzx  edx,ax
00472976  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
0047297d  85 f6                    test   esi,esi
0047297f  74 69                    je     0x4729ea
00472981  66 3d d0 07              cmp    ax,0x7d0
00472985  72 04                    jb     0x47298b
00472987  33 f6                    xor    esi,esi
00472989  eb 0a                    jmp    0x472995
0047298b  0f b7 c0                 movzx  eax,ax
0047298e  8b b4 81 54 3f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x3f54]
00472995  8b ce                    mov    ecx,esi
00472997  e8 24 70 01 00           call   0x4899c0
0047299c  8b 08                    mov    ecx,DWORD PTR [eax]
0047299e  89 4c 24 08              mov    DWORD PTR [esp+0x8],ecx
004729a2  8b 50 04                 mov    edx,DWORD PTR [eax+0x4]
004729a5  89 54 24 0c              mov    DWORD PTR [esp+0xc],edx
004729a9  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004729ac  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
004729b0  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
004729b3  8a 4f 0c                 mov    cl,BYTE PTR [edi+0xc]
004729b6  8a 47 08                 mov    al,BYTE PTR [edi+0x8]
004729b9  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
004729bd  8a 57 10                 mov    dl,BYTE PTR [edi+0x10]
004729c0  88 4c 24 15              mov    BYTE PTR [esp+0x15],cl
004729c4  8d 4c 24 08              lea    ecx,[esp+0x8]
004729c8  88 44 24 14              mov    BYTE PTR [esp+0x14],al
004729cc  8a 47 14                 mov    al,BYTE PTR [edi+0x14]
004729cf  51                       push   ecx
004729d0  8b ce                    mov    ecx,esi
004729d2  88 54 24 1a              mov    BYTE PTR [esp+0x1a],dl
004729d6  88 44 24 1b              mov    BYTE PTR [esp+0x1b],al
004729da  e8 61 7c 01 00           call   0x48a640
004729df  5f                       pop    edi
004729e0  b8 01 00 00 00           mov    eax,0x1
004729e5  5e                       pop    esi
004729e6  83 c4 10                 add    esp,0x10
004729e9  c3                       ret
004729ea  5f                       pop    edi
004729eb  33 c0                    xor    eax,eax
004729ed  5e                       pop    esi
004729ee  83 c4 10                 add    esp,0x10
004729f1  c3                       ret
