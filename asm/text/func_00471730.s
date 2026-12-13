; FUN_00471730 @ 0x00471730, 112 bytes
00471730  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00471736  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
0047173a  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047173d  85 c9                    test   ecx,ecx
0047173f  8b 52 28                 mov    edx,DWORD PTR [edx+0x28]
00471742  56                       push   esi
00471743  66 8b 70 04              mov    si,WORD PTR [eax+0x4]
00471747  66 8b 40 08              mov    ax,WORD PTR [eax+0x8]
0047174b  57                       push   edi
0047174c  74 4d                    je     0x47179b
0047174e  85 d2                    test   edx,edx
00471750  74 49                    je     0x47179b
00471752  66 81 fe e8 03           cmp    si,0x3e8
00471757  73 42                    jae    0x47179b
00471759  0f b7 fe                 movzx  edi,si
0047175c  53                       push   ebx
0047175d  8b 9c ba a0 0f 00 00     mov    ebx,DWORD PTR [edx+edi*4+0xfa0]
00471764  85 db                    test   ebx,ebx
00471766  5b                       pop    ebx
00471767  74 32                    je     0x47179b
00471769  66 3d e8 03              cmp    ax,0x3e8
0047176d  73 2c                    jae    0x47179b
0047176f  0f b7 d0                 movzx  edx,ax
00471772  8b bc 91 e4 4d 02 00     mov    edi,DWORD PTR [ecx+edx*4+0x24de4]
00471779  85 ff                    test   edi,edi
0047177b  74 1e                    je     0x47179b
0047177d  50                       push   eax
0047177e  e8 fd 25 ff ff           call   0x463d80
00471783  85 c0                    test   eax,eax
00471785  74 14                    je     0x47179b
00471787  56                       push   esi
00471788  8b c8                    mov    ecx,eax
0047178a  e8 41 44 ff ff           call   0x465bd0
0047178f  84 c0                    test   al,al
00471791  74 08                    je     0x47179b
00471793  5f                       pop    edi
00471794  b8 01 00 00 00           mov    eax,0x1
00471799  5e                       pop    esi
0047179a  c3                       ret
0047179b  5f                       pop    edi
0047179c  33 c0                    xor    eax,eax
0047179e  5e                       pop    esi
0047179f  c3                       ret
