; FUN_004770c0 @ 0x004770c0, 112 bytes
004770c0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004770c6  85 c9                    test   ecx,ecx
004770c8  56                       push   esi
004770c9  74 61                    je     0x47712c
004770cb  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
004770cf  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004770d3  66 3d e8 03              cmp    ax,0x3e8
004770d7  73 53                    jae    0x47712c
004770d9  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
004770dc  0f b7 f0                 movzx  esi,ax
004770df  57                       push   edi
004770e0  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
004770e7  85 ff                    test   edi,edi
004770e9  5f                       pop    edi
004770ea  74 40                    je     0x47712c
004770ec  66 3d e8 03              cmp    ax,0x3e8
004770f0  72 04                    jb     0x4770f6
004770f2  33 c9                    xor    ecx,ecx
004770f4  eb 0a                    jmp    0x477100
004770f6  0f b7 c0                 movzx  eax,ax
004770f9  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00477100  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00477106  85 c9                    test   ecx,ecx
00477108  74 22                    je     0x47712c
0047710a  33 c0                    xor    eax,eax
0047710c  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
00477110  66 3d 00 01              cmp    ax,0x100
00477114  73 16                    jae    0x47712c
00477116  0f b7 d0                 movzx  edx,ax
00477119  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
0047711d  74 0d                    je     0x47712c
0047711f  50                       push   eax
00477120  e8 1b 1a 01 00           call   0x488b40
00477125  b8 01 00 00 00           mov    eax,0x1
0047712a  5e                       pop    esi
0047712b  c3                       ret
0047712c  33 c0                    xor    eax,eax
0047712e  5e                       pop    esi
0047712f  c3                       ret
