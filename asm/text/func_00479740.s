; FUN_00479740 @ 0x00479740, 176 bytes
00479740  51                       push   ecx
00479741  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479746  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
00479749  85 c9                    test   ecx,ecx
0047974b  75 04                    jne    0x479751
0047974d  33 c0                    xor    eax,eax
0047974f  59                       pop    ecx
00479750  c3                       ret
00479751  53                       push   ebx
00479752  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
00479756  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047975a  66 3d e8 03              cmp    ax,0x3e8
0047975e  56                       push   esi
0047975f  0f 83 85 00 00 00        jae    0x4797ea
00479765  0f b7 d0                 movzx  edx,ax
00479768  8b b4 91 a0 0f 00 00     mov    esi,DWORD PTR [ecx+edx*4+0xfa0]
0047976f  85 f6                    test   esi,esi
00479771  74 77                    je     0x4797ea
00479773  66 3d e8 03              cmp    ax,0x3e8
00479777  73 71                    jae    0x4797ea
00479779  0f b7 c0                 movzx  eax,ax
0047977c  8b b4 81 40 1f 00 00     mov    esi,DWORD PTR [ecx+eax*4+0x1f40]
00479783  85 f6                    test   esi,esi
00479785  74 63                    je     0x4797ea
00479787  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
0047978a  57                       push   edi
0047978b  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
0047978f  8d 4c 24 0c              lea    ecx,[esp+0xc]
00479793  51                       push   ecx
00479794  52                       push   edx
00479795  57                       push   edi
00479796  e8 65 99 f8 ff           call   0x403100
0047979b  8b 86 bc 00 00 00        mov    eax,DWORD PTR [esi+0xbc]
004797a1  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
004797a5  8d 54 24 18              lea    edx,[esp+0x18]
004797a9  89 01                    mov    DWORD PTR [ecx],eax
004797ab  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
004797ae  52                       push   edx
004797af  50                       push   eax
004797b0  57                       push   edi
004797b1  e8 4a 99 f8 ff           call   0x403100
004797b6  8b 8e c0 00 00 00        mov    ecx,DWORD PTR [esi+0xc0]
004797bc  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
004797c0  8d 44 24 24              lea    eax,[esp+0x24]
004797c4  89 0a                    mov    DWORD PTR [edx],ecx
004797c6  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
004797c9  50                       push   eax
004797ca  51                       push   ecx
004797cb  57                       push   edi
004797cc  e8 2f 99 f8 ff           call   0x403100
004797d1  8b 96 c4 00 00 00        mov    edx,DWORD PTR [esi+0xc4]
004797d7  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
004797db  83 c4 24                 add    esp,0x24
004797de  5f                       pop    edi
004797df  5e                       pop    esi
004797e0  89 10                    mov    DWORD PTR [eax],edx
004797e2  b8 01 00 00 00           mov    eax,0x1
004797e7  5b                       pop    ebx
004797e8  59                       pop    ecx
004797e9  c3                       ret
004797ea  5e                       pop    esi
004797eb  33 c0                    xor    eax,eax
004797ed  5b                       pop    ebx
004797ee  59                       pop    ecx
004797ef  c3                       ret
