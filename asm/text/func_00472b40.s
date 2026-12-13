; FUN_00472b40 @ 0x00472b40, 48 bytes
00472b40  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472b44  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472b48  66 3d e8 03              cmp    ax,0x3e8
00472b4c  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472b52  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472b55  73 16                    jae    0x472b6d
00472b57  0f b7 c0                 movzx  eax,ax
00472b5a  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
00472b61  85 d2                    test   edx,edx
00472b63  74 08                    je     0x472b6d
00472b65  8b 84 81 34 23 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x2334]
00472b6c  c3                       ret
00472b6d  33 c0                    xor    eax,eax
00472b6f  c3                       ret
