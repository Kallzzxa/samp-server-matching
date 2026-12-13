; FUN_00476970 @ 0x00476970, 117 bytes
00476970  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476976  85 c9                    test   ecx,ecx
00476978  56                       push   esi
00476979  57                       push   edi
0047697a  74 64                    je     0x4769e0
0047697c  8b 74 24 10              mov    esi,DWORD PTR [esp+0x10]
00476980  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00476984  66 3d e8 03              cmp    ax,0x3e8
00476988  73 56                    jae    0x4769e0
0047698a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
0047698d  0f b7 d0                 movzx  edx,ax
00476990  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
00476997  85 ff                    test   edi,edi
00476999  74 45                    je     0x4769e0
0047699b  66 3d e8 03              cmp    ax,0x3e8
0047699f  72 04                    jb     0x4769a5
004769a1  33 c9                    xor    ecx,ecx
004769a3  eb 0a                    jmp    0x4769af
004769a5  0f b7 c0                 movzx  eax,ax
004769a8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004769af  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
004769b5  85 c9                    test   ecx,ecx
004769b7  74 27                    je     0x4769e0
004769b9  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
004769bd  66 3d 00 01              cmp    ax,0x100
004769c1  73 1d                    jae    0x4769e0
004769c3  0f b7 d0                 movzx  edx,ax
004769c6  83 3c 91 00              cmp    DWORD PTR [ecx+edx*4],0x0
004769ca  74 14                    je     0x4769e0
004769cc  33 d2                    xor    edx,edx
004769ce  8a 56 0c                 mov    dl,BYTE PTR [esi+0xc]
004769d1  52                       push   edx
004769d2  50                       push   eax
004769d3  e8 18 1f 01 00           call   0x4888f0
004769d8  5f                       pop    edi
004769d9  b8 01 00 00 00           mov    eax,0x1
004769de  5e                       pop    esi
004769df  c3                       ret
004769e0  5f                       pop    edi
004769e1  33 c0                    xor    eax,eax
004769e3  5e                       pop    esi
004769e4  c3                       ret
