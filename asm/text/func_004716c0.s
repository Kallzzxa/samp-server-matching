; FUN_004716c0 @ 0x004716c0, 112 bytes
004716c0  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
004716c6  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004716ca  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
004716cd  85 c9                    test   ecx,ecx
004716cf  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
004716d2  56                       push   esi
004716d3  66 8b 70 04              mov    si,WORD PTR [eax+0x4]
004716d7  66 8b 40 08              mov    ax,WORD PTR [eax+0x8]
004716db  57                       push   edi
004716dc  74 4d                    je     0x47172b
004716de  85 d2                    test   edx,edx
004716e0  74 49                    je     0x47172b
004716e2  66 81 fe d0 07           cmp    si,0x7d0
004716e7  73 42                    jae    0x47172b
004716e9  0f b7 fe                 movzx  edi,si
004716ec  53                       push   ebx
004716ed  8b 9c ba 14 20 00 00     mov    ebx,DWORD PTR [edx+edi*4+0x2014]
004716f4  85 db                    test   ebx,ebx
004716f6  5b                       pop    ebx
004716f7  74 32                    je     0x47172b
004716f9  66 3d e8 03              cmp    ax,0x3e8
004716fd  73 2c                    jae    0x47172b
004716ff  0f b7 d0                 movzx  edx,ax
00471702  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
00471709  85 ff                    test   edi,edi
0047170b  74 1e                    je     0x47172b
0047170d  50                       push   eax
0047170e  e8 6d 26 ff ff           call   0x463d80
00471713  85 c0                    test   eax,eax
00471715  74 14                    je     0x47172b
00471717  56                       push   esi
00471718  8b c8                    mov    ecx,eax
0047171a  e8 71 44 ff ff           call   0x465b90
0047171f  84 c0                    test   al,al
00471721  74 08                    je     0x47172b
00471723  5f                       pop    edi
00471724  b8 01 00 00 00           mov    eax,0x1
00471729  5e                       pop    esi
0047172a  c3                       ret
0047172b  5f                       pop    edi
0047172c  33 c0                    xor    eax,eax
0047172e  5e                       pop    esi
0047172f  c3                       ret
