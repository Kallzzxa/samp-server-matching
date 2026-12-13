; FUN_004796c0 @ 0x004796c0, 61 bytes
004796c0  83 ec 0c                 sub    esp,0xc
004796c3  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
004796c7  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004796ca  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
004796cd  89 54 24 04              mov    DWORD PTR [esp+0x4],edx
004796d1  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
004796d7  89 0c 24                 mov    DWORD PTR [esp],ecx
004796da  8b 48 10                 mov    ecx,DWORD PTR [eax+0x10]
004796dd  89 4c 24 08              mov    DWORD PTR [esp+0x8],ecx
004796e1  8b 4a 28                 mov    ecx,DWORD PTR [edx+0x28]
004796e4  8b 50 14                 mov    edx,DWORD PTR [eax+0x14]
004796e7  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
004796ea  52                       push   edx
004796eb  8d 54 24 04              lea    edx,[esp+0x4]
004796ef  52                       push   edx
004796f0  50                       push   eax
004796f1  e8 da ae fe ff           call   0x4645d0
004796f6  0f b7 c0                 movzx  eax,ax
004796f9  83 c4 0c                 add    esp,0xc
004796fc  c3                       ret
