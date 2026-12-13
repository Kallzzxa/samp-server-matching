; FUN_00479af0 @ 0x00479af0, 58 bytes
00479af0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479af5  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
00479af8  85 c9                    test   ecx,ecx
00479afa  74 2b                    je     0x479b27
00479afc  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479b00  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479b04  66 3d e8 03              cmp    ax,0x3e8
00479b08  73 1d                    jae    0x479b27
00479b0a  0f b7 c0                 movzx  eax,ax
00479b0d  8b 8c 81 40 1f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x1f40]
00479b14  85 c9                    test   ecx,ecx
00479b16  74 0f                    je     0x479b27
00479b18  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00479b1b  52                       push   edx
00479b1c  e8 cf 57 01 00           call   0x48f2f0
00479b21  b8 01 00 00 00           mov    eax,0x1
00479b26  c3                       ret
00479b27  33 c0                    xor    eax,eax
00479b29  c3                       ret
