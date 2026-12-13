; FUN_00475260 @ 0x00475260, 143 bytes
00475260  51                       push   ecx
00475261  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475266  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
00475269  85 c9                    test   ecx,ecx
0047526b  75 04                    jne    0x475271
0047526d  33 c0                    xor    eax,eax
0047526f  59                       pop    ecx
00475270  c3                       ret
00475271  53                       push   ebx
00475272  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
00475276  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047527a  66 3d d0 07              cmp    ax,0x7d0
0047527e  56                       push   esi
0047527f  73 68                    jae    0x4752e9
00475281  0f b7 d0                 movzx  edx,ax
00475284  8b b4 91 80 62 f4 00     mov    esi,DWORD PTR [ecx+edx*4+0xf46280]
0047528b  85 f6                    test   esi,esi
0047528d  74 5a                    je     0x4752e9
0047528f  8b 4b 08                 mov    ecx,DWORD PTR [ebx+0x8]
00475292  57                       push   edi
00475293  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
00475297  8d 44 24 0c              lea    eax,[esp+0xc]
0047529b  50                       push   eax
0047529c  51                       push   ecx
0047529d  57                       push   edi
0047529e  e8 5d de f8 ff           call   0x403100
004752a3  8b 56 3a                 mov    edx,DWORD PTR [esi+0x3a]
004752a6  8b 44 24 18              mov    eax,DWORD PTR [esp+0x18]
004752aa  8d 4c 24 18              lea    ecx,[esp+0x18]
004752ae  89 10                    mov    DWORD PTR [eax],edx
004752b0  8b 53 0c                 mov    edx,DWORD PTR [ebx+0xc]
004752b3  51                       push   ecx
004752b4  52                       push   edx
004752b5  57                       push   edi
004752b6  e8 45 de f8 ff           call   0x403100
004752bb  8b 46 3e                 mov    eax,DWORD PTR [esi+0x3e]
004752be  8b 4c 24 24              mov    ecx,DWORD PTR [esp+0x24]
004752c2  8d 54 24 24              lea    edx,[esp+0x24]
004752c6  89 01                    mov    DWORD PTR [ecx],eax
004752c8  8b 43 10                 mov    eax,DWORD PTR [ebx+0x10]
004752cb  52                       push   edx
004752cc  50                       push   eax
004752cd  57                       push   edi
004752ce  e8 2d de f8 ff           call   0x403100
004752d3  8b 4e 42                 mov    ecx,DWORD PTR [esi+0x42]
004752d6  8b 54 24 30              mov    edx,DWORD PTR [esp+0x30]
004752da  83 c4 24                 add    esp,0x24
004752dd  5f                       pop    edi
004752de  5e                       pop    esi
004752df  89 0a                    mov    DWORD PTR [edx],ecx
004752e1  b8 01 00 00 00           mov    eax,0x1
004752e6  5b                       pop    ebx
004752e7  59                       pop    ecx
004752e8  c3                       ret
004752e9  5e                       pop    esi
004752ea  33 c0                    xor    eax,eax
004752ec  5b                       pop    ebx
004752ed  59                       pop    ecx
004752ee  c3                       ret
