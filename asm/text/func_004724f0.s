; FUN_004724f0 @ 0x004724f0, 100 bytes
004724f0  51                       push   ecx
004724f1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004724f6  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004724f9  85 c9                    test   ecx,ecx
004724fb  c7 04 24 00 00 00 00     mov    DWORD PTR [esp],0x0
00472502  74 4b                    je     0x47254f
00472504  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
00472508  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
0047250c  66 3d e8 03              cmp    ax,0x3e8
00472510  73 3d                    jae    0x47254f
00472512  0f b7 d0                 movzx  edx,ax
00472515  56                       push   esi
00472516  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
0047251d  85 f6                    test   esi,esi
0047251f  5e                       pop    esi
00472520  74 2d                    je     0x47254f
00472522  66 3d e8 03              cmp    ax,0x3e8
00472526  73 27                    jae    0x47254f
00472528  0f b7 c0                 movzx  eax,ax
0047252b  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00472532  85 c9                    test   ecx,ecx
00472534  74 19                    je     0x47254f
00472536  0f b6 49 1e              movzx  ecx,BYTE PTR [ecx+0x1e]
0047253a  89 0c 24                 mov    DWORD PTR [esp],ecx
0047253d  db 04 24                 fild   DWORD PTR [esp]
00472540  d8 0d 88 e4 4b 00        fmul   DWORD PTR ds:0x4be488
00472546  d8 05 84 e4 4b 00        fadd   DWORD PTR ds:0x4be484
0047254c  d9 1c 24                 fstp   DWORD PTR [esp]
0047254f  8b 04 24                 mov    eax,DWORD PTR [esp]
00472552  59                       pop    ecx
00472553  c3                       ret
