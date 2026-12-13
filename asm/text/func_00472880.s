; FUN_00472880 @ 0x00472880, 206 bytes
00472880  51                       push   ecx
00472881  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472886  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
00472889  85 c9                    test   ecx,ecx
0047288b  53                       push   ebx
0047288c  56                       push   esi
0047288d  0f 84 b5 00 00 00        je     0x472948
00472893  8b 5c 24 14              mov    ebx,DWORD PTR [esp+0x14]
00472897  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047289b  66 3d d0 07              cmp    ax,0x7d0
0047289f  0f 83 a3 00 00 00        jae    0x472948
004728a5  0f b7 d0                 movzx  edx,ax
004728a8  8b b4 91 14 20 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x2014]
004728af  85 f6                    test   esi,esi
004728b1  0f 84 91 00 00 00        je     0x472948
004728b7  66 3d d0 07              cmp    ax,0x7d0
004728bb  72 04                    jb     0x4728c1
004728bd  33 c9                    xor    ecx,ecx
004728bf  eb 0a                    jmp    0x4728cb
004728c1  0f b7 c0                 movzx  eax,ax
004728c4  8b 8c 81 54 3f 00 00     mov    ecx,DWORD PTR [ecx+eax*4+0x3f54]
004728cb  57                       push   edi
004728cc  e8 ef 70 01 00           call   0x4899c0
004728d1  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
004728d4  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
004728d8  8d 4c 24 0c              lea    ecx,[esp+0xc]
004728dc  51                       push   ecx
004728dd  52                       push   edx
004728de  57                       push   edi
004728df  8b f0                    mov    esi,eax
004728e1  e8 1a 08 f9 ff           call   0x403100
004728e6  0f be 46 08              movsx  eax,BYTE PTR [esi+0x8]
004728ea  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
004728ee  8d 54 24 18              lea    edx,[esp+0x18]
004728f2  89 01                    mov    DWORD PTR [ecx],eax
004728f4  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
004728f7  52                       push   edx
004728f8  50                       push   eax
004728f9  57                       push   edi
004728fa  e8 01 08 f9 ff           call   0x403100
004728ff  0f be 4e 09              movsx  ecx,BYTE PTR [esi+0x9]
00472903  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
00472907  8d 44 24 24              lea    eax,[esp+0x24]
0047290b  89 0a                    mov    DWORD PTR [edx],ecx
0047290d  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
00472910  50                       push   eax
00472911  51                       push   ecx
00472912  57                       push   edi
00472913  e8 e8 07 f9 ff           call   0x403100
00472918  0f be 56 0a              movsx  edx,BYTE PTR [esi+0xa]
0047291c  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
00472920  8d 4c 24 30              lea    ecx,[esp+0x30]
00472924  89 10                    mov    DWORD PTR [eax],edx
00472926  8b 53 14                 mov    edx,DWORD PTR [ebx+0x14]
00472929  51                       push   ecx
0047292a  52                       push   edx
0047292b  57                       push   edi
0047292c  e8 cf 07 f9 ff           call   0x403100
00472931  0f be 46 0b              movsx  eax,BYTE PTR [esi+0xb]
00472935  8b 4c 24 3c              mov    ecx,DWORD PTR [esp+0x3c]
00472939  83 c4 30                 add    esp,0x30
0047293c  5f                       pop    edi
0047293d  5e                       pop    esi
0047293e  89 01                    mov    DWORD PTR [ecx],eax
00472940  b8 01 00 00 00           mov    eax,0x1
00472945  5b                       pop    ebx
00472946  59                       pop    ecx
00472947  c3                       ret
00472948  5e                       pop    esi
00472949  33 c0                    xor    eax,eax
0047294b  5b                       pop    ebx
0047294c  59                       pop    ecx
0047294d  c3                       ret
