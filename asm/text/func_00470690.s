; FUN_00470690 @ 0x00470690, 77 bytes
00470690  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470695  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00470698  85 c9                    test   ecx,ecx
0047069a  74 3e                    je     0x4706da
0047069c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004706a0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004706a4  66 3d d0 07              cmp    ax,0x7d0
004706a8  73 30                    jae    0x4706da
004706aa  0f b7 d0                 movzx  edx,ax
004706ad  56                       push   esi
004706ae  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
004706b5  85 f6                    test   esi,esi
004706b7  5e                       pop    esi
004706b8  74 20                    je     0x4706da
004706ba  66 3d d0 07              cmp    ax,0x7d0
004706be  72 09                    jb     0x4706c9
004706c0  33 c9                    xor    ecx,ecx
004706c2  8b 81 82 00 00 00        mov    eax,DWORD PTR [ecx+0x82]
004706c8  c3                       ret
004706c9  0f b7 c0                 movzx  eax,ax
004706cc  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
004706d3  8b 81 82 00 00 00        mov    eax,DWORD PTR [ecx+0x82]
004706d9  c3                       ret
004706da  33 c0                    xor    eax,eax
004706dc  c3                       ret
