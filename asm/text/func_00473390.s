; FUN_00473390 @ 0x00473390, 198 bytes
00473390  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00473395  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00473398  83 ec 14                 sub    esp,0x14
0047339b  85 c9                    test   ecx,ecx
0047339d  75 06                    jne    0x4733a5
0047339f  33 c0                    xor    eax,eax
004733a1  83 c4 14                 add    esp,0x14
004733a4  c3                       ret
004733a5  57                       push   edi
004733a6  8b 7c 24 20              mov    edi,DWORD PTR [esp+0x20]
004733aa  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
004733ae  66 3d d0 07              cmp    ax,0x7d0
004733b2  0f 83 97 00 00 00        jae    0x47344f
004733b8  0f b7 d0                 movzx  edx,ax
004733bb  8b 84 91 54 3f 00 00     mov    eax,DWORD PTR [ecx+edx*4+0x3f54]
004733c2  85 c0                    test   eax,eax
004733c4  0f 84 85 00 00 00        je     0x47344f
004733ca  56                       push   esi
004733cb  8d 4c 24 0c              lea    ecx,[esp+0xc]
004733cf  51                       push   ecx
004733d0  83 c0 0c                 add    eax,0xc
004733d3  50                       push   eax
004733d4  e8 f7 bc 01 00           call   0x48f0d0
004733d9  8b 47 08                 mov    eax,DWORD PTR [edi+0x8]
004733dc  8b 74 24 28              mov    esi,DWORD PTR [esp+0x28]
004733e0  8d 54 24 10              lea    edx,[esp+0x10]
004733e4  52                       push   edx
004733e5  50                       push   eax
004733e6  56                       push   esi
004733e7  e8 14 fd f8 ff           call   0x403100
004733ec  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
004733f0  8b 54 24 20              mov    edx,DWORD PTR [esp+0x20]
004733f4  8d 44 24 1c              lea    eax,[esp+0x1c]
004733f8  89 11                    mov    DWORD PTR [ecx],edx
004733fa  8b 4f 0c                 mov    ecx,DWORD PTR [edi+0xc]
004733fd  50                       push   eax
004733fe  51                       push   ecx
004733ff  56                       push   esi
00473400  e8 fb fc f8 ff           call   0x403100
00473405  8b 54 24 28              mov    edx,DWORD PTR [esp+0x28]
00473409  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
0047340d  8d 4c 24 28              lea    ecx,[esp+0x28]
00473411  89 02                    mov    DWORD PTR [edx],eax
00473413  8b 57 10                 mov    edx,DWORD PTR [edi+0x10]
00473416  51                       push   ecx
00473417  52                       push   edx
00473418  56                       push   esi
00473419  e8 e2 fc f8 ff           call   0x403100
0047341e  8b 44 24 34              mov    eax,DWORD PTR [esp+0x34]
00473422  8b 4c 24 40              mov    ecx,DWORD PTR [esp+0x40]
00473426  8d 54 24 34              lea    edx,[esp+0x34]
0047342a  89 08                    mov    DWORD PTR [eax],ecx
0047342c  8b 47 14                 mov    eax,DWORD PTR [edi+0x14]
0047342f  52                       push   edx
00473430  50                       push   eax
00473431  56                       push   esi
00473432  e8 c9 fc f8 ff           call   0x403100
00473437  8b 4c 24 50              mov    ecx,DWORD PTR [esp+0x50]
0047343b  8b 54 24 40              mov    edx,DWORD PTR [esp+0x40]
0047343f  83 c4 38                 add    esp,0x38
00473442  5e                       pop    esi
00473443  89 0a                    mov    DWORD PTR [edx],ecx
00473445  b8 01 00 00 00           mov    eax,0x1
0047344a  5f                       pop    edi
0047344b  83 c4 14                 add    esp,0x14
0047344e  c3                       ret
0047344f  33 c0                    xor    eax,eax
00473451  5f                       pop    edi
00473452  83 c4 14                 add    esp,0x14
00473455  c3                       ret
