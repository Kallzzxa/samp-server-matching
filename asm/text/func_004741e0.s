; FUN_004741e0 @ 0x004741e0, 88 bytes
004741e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004741e5  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004741e8  85 c9                    test   ecx,ecx
004741ea  74 49                    je     0x474235
004741ec  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004741f0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004741f4  66 3d e8 03              cmp    ax,0x3e8
004741f8  73 3b                    jae    0x474235
004741fa  0f b7 d0                 movzx  edx,ax
004741fd  56                       push   esi
004741fe  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00474205  85 f6                    test   esi,esi
00474207  5e                       pop    esi
00474208  74 2b                    je     0x474235
0047420a  66 3d e8 03              cmp    ax,0x3e8
0047420e  72 04                    jb     0x474214
00474210  33 c0                    xor    eax,eax
00474212  eb 0a                    jmp    0x47421e
00474214  0f b7 c0                 movzx  eax,ax
00474217  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
0047421e  80 b8 95 2f 00 00 01     cmp    BYTE PTR [eax+0x2f95],0x1
00474225  75 0e                    jne    0x474235
00474227  8b 80 be 00 00 00        mov    eax,DWORD PTR [eax+0xbe]
0047422d  85 c0                    test   eax,eax
0047422f  74 04                    je     0x474235
00474231  0f bf c0                 movsx  eax,ax
00474234  c3                       ret
00474235  33 c0                    xor    eax,eax
00474237  c3                       ret
