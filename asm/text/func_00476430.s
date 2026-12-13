; FUN_00476430 @ 0x00476430, 125 bytes
00476430  83 ec 0c                 sub    esp,0xc
00476433  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00476438  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
0047643b  85 c9                    test   ecx,ecx
0047643d  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
00476441  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
00476444  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00476448  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
0047644b  89 14 24                 mov    DWORD PTR [esp],edx
0047644e  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
00476451  89 54 24 04              mov    DWORD PTR [esp+0x4],edx
00476455  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
00476458  89 54 24 08              mov    DWORD PTR [esp+0x8],edx
0047645c  74 49                    je     0x4764a7
0047645e  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00476462  66 3d 00 08              cmp    ax,0x800
00476466  73 3f                    jae    0x4764a7
00476468  0f b7 d0                 movzx  edx,ax
0047646b  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
0047646f  74 36                    je     0x4764a7
00476471  8b 54 24 14              mov    edx,DWORD PTR [esp+0x14]
00476475  0f b7 c0                 movzx  eax,ax
00476478  8d 84 81 00 20 00 00     lea    eax,[ecx+eax*4+0x2000]
0047647f  8b 08                    mov    ecx,DWORD PTR [eax]
00476481  89 51 2b                 mov    DWORD PTR [ecx+0x2b],edx
00476484  8b 08                    mov    ecx,DWORD PTR [eax]
00476486  8b 14 24                 mov    edx,DWORD PTR [esp]
00476489  89 51 2f                 mov    DWORD PTR [ecx+0x2f],edx
0047648c  8b 08                    mov    ecx,DWORD PTR [eax]
0047648e  8b 54 24 04              mov    edx,DWORD PTR [esp+0x4]
00476492  89 51 33                 mov    DWORD PTR [ecx+0x33],edx
00476495  8b 00                    mov    eax,DWORD PTR [eax]
00476497  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
0047649b  89 48 37                 mov    DWORD PTR [eax+0x37],ecx
0047649e  b8 01 00 00 00           mov    eax,0x1
004764a3  83 c4 0c                 add    esp,0xc
004764a6  c3                       ret
004764a7  33 c0                    xor    eax,eax
004764a9  83 c4 0c                 add    esp,0xc
004764ac  c3                       ret
