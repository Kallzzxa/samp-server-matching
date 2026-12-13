; FUN_004727d0 @ 0x004727d0, 162 bytes
004727d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004727d5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004727d8  83 ec 10                 sub    esp,0x10
004727db  85 c9                    test   ecx,ecx
004727dd  56                       push   esi
004727de  57                       push   edi
004727df  0f 84 85 00 00 00        je     0x47286a
004727e5  8b 7c 24 20              mov    edi,DWORD PTR [esp+0x20]
004727e9  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
004727ed  66 3d d0 07              cmp    ax,0x7d0
004727f1  73 77                    jae    0x47286a
004727f3  0f b7 d0                 movzx  edx,ax
004727f6  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
004727fd  85 f6                    test   esi,esi
004727ff  74 69                    je     0x47286a
00472801  66 3d d0 07              cmp    ax,0x7d0
00472805  72 04                    jb     0x47280b
00472807  33 f6                    xor    esi,esi
00472809  eb 0a                    jmp    0x472815
0047280b  0f b7 c0                 movzx  eax,ax
0047280e  8b b4 81 54 3f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x3f54]
00472815  8b ce                    mov    ecx,esi
00472817  e8 a4 71 01 00           call   0x4899c0
0047281c  8b 08                    mov    ecx,DWORD PTR [eax]
0047281e  89 4c 24 08              mov    DWORD PTR [esp+0x8],ecx
00472822  8b 50 04                 mov    edx,DWORD PTR [eax+0x4]
00472825  89 54 24 0c              mov    DWORD PTR [esp+0xc],edx
00472829  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047282c  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
00472830  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00472833  8a 4f 0c                 mov    cl,BYTE PTR [edi+0xc]
00472836  8a 47 08                 mov    al,BYTE PTR [edi+0x8]
00472839  88 4c 24 11              mov    BYTE PTR [esp+0x11],cl
0047283d  8d 4c 24 08              lea    ecx,[esp+0x8]
00472841  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00472845  8a 57 10                 mov    dl,BYTE PTR [edi+0x10]
00472848  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047284c  8a 47 14                 mov    al,BYTE PTR [edi+0x14]
0047284f  51                       push   ecx
00472850  8b ce                    mov    ecx,esi
00472852  88 54 24 16              mov    BYTE PTR [esp+0x16],dl
00472856  88 44 24 17              mov    BYTE PTR [esp+0x17],al
0047285a  e8 e1 7d 01 00           call   0x48a640
0047285f  5f                       pop    edi
00472860  b8 01 00 00 00           mov    eax,0x1
00472865  5e                       pop    esi
00472866  83 c4 10                 add    esp,0x10
00472869  c3                       ret
0047286a  5f                       pop    edi
0047286b  33 c0                    xor    eax,eax
0047286d  5e                       pop    esi
0047286e  83 c4 10                 add    esp,0x10
00472871  c3                       ret
