; FUN_00479a90 @ 0x00479a90, 93 bytes
00479a90  51                       push   ecx
00479a91  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479a96  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
00479a99  85 c9                    test   ecx,ecx
00479a9b  75 04                    jne    0x479aa1
00479a9d  33 c0                    xor    eax,eax
00479a9f  59                       pop    ecx
00479aa0  c3                       ret
00479aa1  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00479aa5  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479aa9  66 3d e8 03              cmp    ax,0x3e8
00479aad  56                       push   esi
00479aae  73 38                    jae    0x479ae8
00479ab0  0f b7 c0                 movzx  eax,ax
00479ab3  8b b4 81 40 1f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x1f40]
00479aba  85 f6                    test   esi,esi
00479abc  74 2a                    je     0x479ae8
00479abe  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00479ac1  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
00479ac5  8d 4c 24 04              lea    ecx,[esp+0x4]
00479ac9  51                       push   ecx
00479aca  52                       push   edx
00479acb  50                       push   eax
00479acc  e8 2f 96 f8 ff           call   0x403100
00479ad1  8b 8e b0 00 00 00        mov    ecx,DWORD PTR [esi+0xb0]
00479ad7  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00479adb  83 c4 0c                 add    esp,0xc
00479ade  89 0a                    mov    DWORD PTR [edx],ecx
00479ae0  b8 01 00 00 00           mov    eax,0x1
00479ae5  5e                       pop    esi
00479ae6  59                       pop    ecx
00479ae7  c3                       ret
00479ae8  33 c0                    xor    eax,eax
00479aea  5e                       pop    esi
00479aeb  59                       pop    ecx
00479aec  c3                       ret
