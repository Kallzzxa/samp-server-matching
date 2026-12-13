; FUN_00476870 @ 0x00476870, 119 bytes
00476870  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00476876  85 c9                    test   ecx,ecx
00476878  56                       push   esi
00476879  57                       push   edi
0047687a  74 66                    je     0x4768e2
0047687c  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
00476880  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00476884  66 3d e8 03              cmp    ax,0x3e8
00476888  73 58                    jae    0x4768e2
0047688a  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
0047688d  0f b7 f0                 movzx  esi,ax
00476890  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00476897  85 ff                    test   edi,edi
00476899  74 47                    je     0x4768e2
0047689b  66 3d e8 03              cmp    ax,0x3e8
0047689f  72 04                    jb     0x4768a5
004768a1  33 c9                    xor    ecx,ecx
004768a3  eb 0a                    jmp    0x4768af
004768a5  0f b7 c0                 movzx  eax,ax
004768a8  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004768af  8b 89 4b 2d 00 00        mov    ecx,DWORD PTR [ecx+0x2d4b]
004768b5  85 c9                    test   ecx,ecx
004768b7  74 29                    je     0x4768e2
004768b9  66 8b 42 08              mov    ax,WORD PTR [edx+0x8]
004768bd  66 3d 00 01              cmp    ax,0x100
004768c1  73 1f                    jae    0x4768e2
004768c3  0f b7 f0                 movzx  esi,ax
004768c6  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
004768ca  74 16                    je     0x4768e2
004768cc  8b 72 10                 mov    esi,DWORD PTR [edx+0x10]
004768cf  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
004768d2  56                       push   esi
004768d3  52                       push   edx
004768d4  50                       push   eax
004768d5  e8 b6 1f 01 00           call   0x488890
004768da  5f                       pop    edi
004768db  b8 01 00 00 00           mov    eax,0x1
004768e0  5e                       pop    esi
004768e1  c3                       ret
004768e2  5f                       pop    edi
004768e3  33 c0                    xor    eax,eax
004768e5  5e                       pop    esi
004768e6  c3                       ret
