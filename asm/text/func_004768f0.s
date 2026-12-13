; FUN_004768f0 @ 0x004768f0, 119 bytes
004768f0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004768f6  85 c9                    test   ecx,ecx
004768f8  56                       push   esi
004768f9  57                       push   edi
004768fa  74 66                    je     0x476962
004768fc  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476900  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476904  66 3d e8 03              cmp    ax,0x3e8
00476908  73 58                    jae    0x476962
0047690a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
0047690d  0f b7 f0                 movzx  esi,ax
00476910  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476917  85 ff                    test   edi,edi
00476919  74 47                    je     0x476962
0047691b  66 3d e8 03              cmp    ax,0x3e8
0047691f  72 04                    jb     0x476925
00476921  33 c9                    xor    ecx,ecx
00476923  eb 0a                    jmp    0x47692f
00476925  0f b7 c0                 movzx  eax,ax
00476928  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
0047692f  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00476935  85 c9                    test   ecx,ecx
00476937  74 29                    je     0x476962
00476939  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
0047693d  66 3d 00 01              cmp    ax,0x100
00476941  73 1f                    jae    0x476962
00476943  0f b7 f0                 movzx  esi,ax
00476946  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
0047694a  74 16                    je     0x476962
0047694c  8b 72 10                 mov    esi,DWORD PTR [edx+0x10]
0047694f  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00476952  56                       push   esi
00476953  52                       push   edx
00476954  50                       push   eax
00476955  e8 66 1f 01 00           call   0x4888c0
0047695a  5f                       pop    edi
0047695b  b8 01 00 00 00           mov    eax,0x1
00476960  5e                       pop    esi
00476961  c3                       ret
00476962  5f                       pop    edi
00476963  33 c0                    xor    eax,eax
00476965  5e                       pop    esi
00476966  c3                       ret
