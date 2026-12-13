; FUN_00472560 @ 0x00472560, 111 bytes
00472560  51                       push   ecx
00472561  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472566  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472569  85 c9                    test   ecx,ecx
0047256b  c7 04 24 00 00 00 00     mov    DWORD PTR [esp],0x0
00472572  74 56                    je     0x4725ca
00472574  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00472578  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
0047257c  66 3d e8 03              cmp    ax,0x3e8
00472580  73 48                    jae    0x4725ca
00472582  0f b7 d0                 movzx  edx,ax
00472585  56                       push   esi
00472586  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
0047258d  85 f6                    test   esi,esi
0047258f  5e                       pop    esi
00472590  74 38                    je     0x4725ca
00472592  66 3d e8 03              cmp    ax,0x3e8
00472596  73 32                    jae    0x4725ca
00472598  0f b7 c0                 movzx  eax,ax
0047259b  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004725a2  85 c9                    test   ecx,ecx
004725a4  74 24                    je     0x4725ca
004725a6  8a 49 1d                 mov    cl,BYTE PTR [ecx+0x1d]
004725a9  80 e1 3f                 and    cl,0x3f
004725ac  0f b6 d1                 movzx  edx,cl
004725af  89 14 24                 mov    DWORD PTR [esp],edx
004725b2  db 04 24                 fild   DWORD PTR [esp]
004725b5  d8 0d 90 e4 4b 00        fmul   DWORD PTR ds:0x4be490
004725bb  d8 0d 8c e4 4b 00        fmul   DWORD PTR ds:0x4be48c
004725c1  d8 05 8c e4 4b 00        fadd   DWORD PTR ds:0x4be48c
004725c7  d9 1c 24                 fstp   DWORD PTR [esp]
004725ca  8b 04 24                 mov    eax,DWORD PTR [esp]
004725cd  59                       pop    ecx
004725ce  c3                       ret
