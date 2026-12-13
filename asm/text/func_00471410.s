; FUN_00471410 @ 0x00471410, 75 bytes
00471410  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00471414  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00471418  66 3d e8 03              cmp    ax,0x3e8
0047141c  73 3a                    jae    0x471458
0047141e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00471424  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00471427  0f b7 c0                 movzx  eax,ax
0047142a  56                       push   esi
0047142b  8b b4 81 e4 4d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x24de4]
00471432  85 f6                    test   esi,esi
00471434  5e                       pop    esi
00471435  74 21                    je     0x471458
00471437  6b c0 65                 imul   eax,eax,0x65
0047143a  8d 84 08 14 52 00 00     lea    eax,[eax+ecx*1+0x5214]
00471441  8b 4a 0c                 mov    ecx,DWORD PTR [edx+0xc]
00471444  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00471447  51                       push   ecx
00471448  50                       push   eax
00471449  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
0047144d  52                       push   edx
0047144e  50                       push   eax
0047144f  e8 5c e8 ff ff           call   0x46fcb0
00471454  83 c4 10                 add    esp,0x10
00471457  c3                       ret
00471458  33 c0                    xor    eax,eax
0047145a  c3                       ret
