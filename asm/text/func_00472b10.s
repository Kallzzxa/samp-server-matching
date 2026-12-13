; FUN_00472b10 @ 0x00472b10, 48 bytes
00472b10  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00472b14  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
00472b18  66 3d e8 03              cmp    ax,0x3e8
00472b1c  73 17                    jae    0x472b35
00472b1e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472b24  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472b27  0f b7 c0                 movzx  eax,ax
00472b2a  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
00472b31  85 d2                    test   edx,edx
00472b33  75 03                    jne    0x472b38
00472b35  33 c0                    xor    eax,eax
00472b37  c3                       ret
00472b38  8b 84 81 94 13 00 00     mov    eax,DWORD PTR [ecx+eax*4+0x1394]
00472b3f  c3                       ret
