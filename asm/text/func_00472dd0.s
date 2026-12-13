; FUN_00472dd0 @ 0x00472dd0, 46 bytes
00472dd0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472dd4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472dd8  66 3d e8 03              cmp    ax,0x3e8
00472ddc  73 1d                    jae    0x472dfb
00472dde  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00472de4  0f b7 c8                 movzx  ecx,ax
00472de7  8b 42 08                 mov    eax,DWORD PTR [edx+0x8]
00472dea  8b 94 88 e4 4d 02 00     mov    edx,DWORD PTR [eax+ecx*4+0x24de4]
00472df1  85 d2                    test   edx,edx
00472df3  74 06                    je     0x472dfb
00472df5  b8 01 00 00 00           mov    eax,0x1
00472dfa  c3                       ret
00472dfb  33 c0                    xor    eax,eax
00472dfd  c3                       ret
