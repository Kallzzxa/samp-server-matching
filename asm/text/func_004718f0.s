; FUN_004718f0 @ 0x004718f0, 132 bytes
004718f0  56                       push   esi
004718f1  57                       push   edi
004718f2  8b 7c 24 10              mov    edi,DWORD PTR [esp+0x10]
004718f6  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
004718fa  66 3d d0 07              cmp    ax,0x7d0
004718fe  73 6f                    jae    0x47196f
00471900  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00471906  8b 51 0c                 mov    edx,DWORD PTR [ecx+0xc]
00471909  0f b7 c0                 movzx  eax,ax
0047190c  8b b4 82 54 3f 00 00     mov    esi,DWORD PTR [edx+eax*4+0x3f54]
00471913  85 f6                    test   esi,esi
00471915  74 58                    je     0x47196f
00471917  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
0047191a  53                       push   ebx
0047191b  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
0047191f  8d 44 24 14              lea    eax,[esp+0x14]
00471923  50                       push   eax
00471924  51                       push   ecx
00471925  53                       push   ebx
00471926  e8 d5 17 f9 ff           call   0x403100
0047192b  8b 16                    mov    edx,DWORD PTR [esi]
0047192d  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
00471931  8d 4c 24 20              lea    ecx,[esp+0x20]
00471935  89 10                    mov    DWORD PTR [eax],edx
00471937  8b 57 0c                 mov    edx,DWORD PTR [edi+0xc]
0047193a  51                       push   ecx
0047193b  52                       push   edx
0047193c  53                       push   ebx
0047193d  e8 be 17 f9 ff           call   0x403100
00471942  8b 46 04                 mov    eax,DWORD PTR [esi+0x4]
00471945  8b 4c 24 2c              mov    ecx,DWORD PTR [esp+0x2c]
00471949  8d 54 24 2c              lea    edx,[esp+0x2c]
0047194d  89 01                    mov    DWORD PTR [ecx],eax
0047194f  8b 47 10                 mov    eax,DWORD PTR [edi+0x10]
00471952  52                       push   edx
00471953  50                       push   eax
00471954  53                       push   ebx
00471955  e8 a6 17 f9 ff           call   0x403100
0047195a  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047195d  8b 54 24 38              mov    edx,DWORD PTR [esp+0x38]
00471961  83 c4 24                 add    esp,0x24
00471964  5b                       pop    ebx
00471965  5f                       pop    edi
00471966  89 0a                    mov    DWORD PTR [edx],ecx
00471968  b8 01 00 00 00           mov    eax,0x1
0047196d  5e                       pop    esi
0047196e  c3                       ret
0047196f  5f                       pop    edi
00471970  33 c0                    xor    eax,eax
00471972  5e                       pop    esi
00471973  c3                       ret
