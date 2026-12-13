; FUN_00472090 @ 0x00472090, 205 bytes
00472090  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472095  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472098  83 ec 10                 sub    esp,0x10
0047209b  85 c9                    test   ecx,ecx
0047209d  75 06                    jne    0x4720a5
0047209f  33 c0                    xor    eax,eax
004720a1  83 c4 10                 add    esp,0x10
004720a4  c3                       ret
004720a5  56                       push   esi
004720a6  57                       push   edi
004720a7  8b 7c 24 20              mov    edi,DWORD PTR [esp+0x20]
004720ab  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
004720af  66 3d e8 03              cmp    ax,0x3e8
004720b3  0f 83 9c 00 00 00        jae    0x472155
004720b9  0f b7 d0                 movzx  edx,ax
004720bc  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004720c3  85 f6                    test   esi,esi
004720c5  0f 84 8a 00 00 00        je     0x472155
004720cb  66 3d e8 03              cmp    ax,0x3e8
004720cf  0f 83 80 00 00 00        jae    0x472155
004720d5  0f b7 c0                 movzx  eax,ax
004720d8  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
004720df  85 c0                    test   eax,eax
004720e1  74 72                    je     0x472155
004720e3  8b 48 0d                 mov    ecx,DWORD PTR [eax+0xd]
004720e6  8b 50 11                 mov    edx,DWORD PTR [eax+0x11]
004720e9  8b 40 15                 mov    eax,DWORD PTR [eax+0x15]
004720ec  8b 74 24 1c              mov    esi,DWORD PTR [esp+0x1c]
004720f0  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
004720f4  8d 4c 24 08              lea    ecx,[esp+0x8]
004720f8  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
004720fc  8b 57 08                 mov    edx,DWORD PTR [edi+0x8]
004720ff  51                       push   ecx
00472100  52                       push   edx
00472101  56                       push   esi
00472102  89 44 24 20              mov    DWORD PTR [esp+0x20],eax
00472106  e8 f5 0f f9 ff           call   0x403100
0047210b  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
0047210f  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00472113  8d 54 24 14              lea    edx,[esp+0x14]
00472117  89 08                    mov    DWORD PTR [eax],ecx
00472119  8b 47 0c                 mov    eax,DWORD PTR [edi+0xc]
0047211c  52                       push   edx
0047211d  50                       push   eax
0047211e  56                       push   esi
0047211f  e8 dc 0f f9 ff           call   0x403100
00472124  8b 4c 24 20              mov    ecx,DWORD PTR [esp+0x20]
00472128  8b 54 24 28              mov    edx,DWORD PTR [esp+0x28]
0047212c  8d 44 24 20              lea    eax,[esp+0x20]
00472130  89 11                    mov    DWORD PTR [ecx],edx
00472132  8b 4f 10                 mov    ecx,DWORD PTR [edi+0x10]
00472135  50                       push   eax
00472136  51                       push   ecx
00472137  56                       push   esi
00472138  e8 c3 0f f9 ff           call   0x403100
0047213d  8b 44 24 2c              mov    eax,DWORD PTR [esp+0x2c]
00472141  8b 54 24 38              mov    edx,DWORD PTR [esp+0x38]
00472145  83 c4 24                 add    esp,0x24
00472148  5f                       pop    edi
00472149  89 10                    mov    DWORD PTR [eax],edx
0047214b  b8 01 00 00 00           mov    eax,0x1
00472150  5e                       pop    esi
00472151  83 c4 10                 add    esp,0x10
00472154  c3                       ret
00472155  5f                       pop    edi
00472156  33 c0                    xor    eax,eax
00472158  5e                       pop    esi
00472159  83 c4 10                 add    esp,0x10
0047215c  c3                       ret
