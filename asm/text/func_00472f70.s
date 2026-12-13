; FUN_00472f70 @ 0x00472f70, 62 bytes
00472f70  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00472f74  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00472f78  66 3d e8 03              cmp    ax,0x3e8
00472f7c  73 17                    jae    0x472f95
00472f7e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472f84  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472f87  0f b7 c0                 movzx  eax,ax
00472f8a  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00472f91  85 c9                    test   ecx,ecx
00472f93  75 03                    jne    0x472f98
00472f95  33 c0                    xor    eax,eax
00472f97  c3                       ret
00472f98  33 c0                    xor    eax,eax
00472f9a  8a 42 0c                 mov    al,BYTE PTR [edx+0xc]
00472f9d  0f b6 52 08              movzx  edx,BYTE PTR [edx+0x8]
00472fa1  50                       push   eax
00472fa2  52                       push   edx
00472fa3  e8 78 2c 01 00           call   0x485c20
00472fa8  b8 01 00 00 00           mov    eax,0x1
00472fad  c3                       ret
