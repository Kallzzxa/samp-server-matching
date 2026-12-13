; FUN_00477130 @ 0x00477130, 112 bytes
00477130  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00477136  85 c9                    test   ecx,ecx
00477138  56                       push   esi
00477139  74 61                    je     0x47719c
0047713b  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
0047713f  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00477143  66 3d e8 03              cmp    ax,0x3e8
00477147  73 53                    jae    0x47719c
00477149  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
0047714c  0f b7 f0                 movzx  esi,ax
0047714f  57                       push   edi
00477150  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00477157  85 ff                    test   edi,edi
00477159  5f                       pop    edi
0047715a  74 40                    je     0x47719c
0047715c  66 3d e8 03              cmp    ax,0x3e8
00477160  72 04                    jb     0x477166
00477162  33 c9                    xor    ecx,ecx
00477164  eb 0a                    jmp    0x477170
00477166  0f b7 c0                 movzx  eax,ax
00477169  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00477170  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
00477176  85 c9                    test   ecx,ecx
00477178  74 22                    je     0x47719c
0047717a  33 c0                    xor    eax,eax
0047717c  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
00477180  66 3d 00 01              cmp    ax,0x100
00477184  73 16                    jae    0x47719c
00477186  0f b7 d0                 movzx  edx,ax
00477189  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
0047718d  74 0d                    je     0x47719c
0047718f  50                       push   eax
00477190  e8 ab 1b 01 00           call   0x488d40
00477195  b8 01 00 00 00           mov    eax,0x1
0047719a  5e                       pop    esi
0047719b  c3                       ret
0047719c  33 c0                    xor    eax,eax
0047719e  5e                       pop    esi
0047719f  c3                       ret
