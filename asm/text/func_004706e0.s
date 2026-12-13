; FUN_004706e0 @ 0x004706e0, 83 bytes
004706e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004706e5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004706e8  85 c9                    test   ecx,ecx
004706ea  74 44                    je     0x470730
004706ec  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004706f0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004706f4  66 3d d0 07              cmp    ax,0x7d0
004706f8  73 36                    jae    0x470730
004706fa  0f b7 d0                 movzx  edx,ax
004706fd  56                       push   esi
004706fe  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
00470705  85 f6                    test   esi,esi
00470707  5e                       pop    esi
00470708  74 26                    je     0x470730
0047070a  66 3d d0 07              cmp    ax,0x7d0
0047070e  72 0c                    jb     0x47071c
00470710  33 c9                    xor    ecx,ecx
00470712  e8 a9 92 01 00           call   0x4899c0
00470717  0f be 40 07              movsx  eax,BYTE PTR [eax+0x7]
0047071b  c3                       ret
0047071c  0f b7 c0                 movzx  eax,ax
0047071f  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
00470726  e8 95 92 01 00           call   0x4899c0
0047072b  0f be 40 07              movsx  eax,BYTE PTR [eax+0x7]
0047072f  c3                       ret
00470730  33 c0                    xor    eax,eax
00470732  c3                       ret
