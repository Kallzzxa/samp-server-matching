; FUN_00479390 @ 0x00479390, 86 bytes
00479390  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479395  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00479398  85 c9                    test   ecx,ecx
0047939a  74 47                    je     0x4793e3
0047939c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004793a0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004793a4  66 3d e8 03              cmp    ax,0x3e8
004793a8  73 39                    jae    0x4793e3
004793aa  56                       push   esi
004793ab  0f b7 f0                 movzx  esi,ax
004793ae  57                       push   edi
004793af  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
004793b6  85 ff                    test   edi,edi
004793b8  5f                       pop    edi
004793b9  5e                       pop    esi
004793ba  74 27                    je     0x4793e3
004793bc  66 3d e8 03              cmp    ax,0x3e8
004793c0  73 21                    jae    0x4793e3
004793c2  0f b7 c0                 movzx  eax,ax
004793c5  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004793cc  85 c9                    test   ecx,ecx
004793ce  74 13                    je     0x4793e3
004793d0  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004793d3  52                       push   edx
004793d4  e8 b7 b0 00 00           call   0x484490
004793d9  85 c0                    test   eax,eax
004793db  74 06                    je     0x4793e3
004793dd  b8 01 00 00 00           mov    eax,0x1
004793e2  c3                       ret
004793e3  33 c0                    xor    eax,eax
004793e5  c3                       ret
