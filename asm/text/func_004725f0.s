; FUN_004725f0 @ 0x004725f0, 187 bytes
004725f0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004725f5  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004725f8  83 ec 10                 sub    esp,0x10
004725fb  85 c9                    test   ecx,ecx
004725fd  56                       push   esi
004725fe  57                       push   edi
004725ff  0f 84 9e 00 00 00        je     0x4726a3
00472605  8b 74 24 20              mov    esi,DWORD PTR [esp+0x20]
00472609  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047260d  66 3d d0 07              cmp    ax,0x7d0
00472611  0f 83 8c 00 00 00        jae    0x4726a3
00472617  0f b7 d0                 movzx  edx,ax
0047261a  8b bc 91 14 20 00 00     mov    edi,DWORD PTR [ecx+edx*4+0x2014]
00472621  85 ff                    test   edi,edi
00472623  74 7e                    je     0x4726a3
00472625  66 3d d0 07              cmp    ax,0x7d0
00472629  72 04                    jb     0x47262f
0047262b  33 ff                    xor    edi,edi
0047262d  eb 0a                    jmp    0x472639
0047262f  0f b7 c0                 movzx  eax,ax
00472632  8b bc 81 54 3f 00 00     mov    edi,DWORD PTR [ecx+eax*4+0x3f54]
00472639  8b cf                    mov    ecx,edi
0047263b  e8 80 73 01 00           call   0x4899c0
00472640  8b 08                    mov    ecx,DWORD PTR [eax]
00472642  89 4c 24 08              mov    DWORD PTR [esp+0x8],ecx
00472646  8b 50 04                 mov    edx,DWORD PTR [eax+0x4]
00472649  89 54 24 0c              mov    DWORD PTR [esp+0xc],edx
0047264d  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472650  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
00472654  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
00472657  8a 4e 0c                 mov    cl,BYTE PTR [esi+0xc]
0047265a  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047265d  88 4c 24 09              mov    BYTE PTR [esp+0x9],cl
00472661  8a 4e 18                 mov    cl,BYTE PTR [esi+0x18]
00472664  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
00472668  8a 56 10                 mov    dl,BYTE PTR [esi+0x10]
0047266b  88 44 24 08              mov    BYTE PTR [esp+0x8],al
0047266f  8a 46 14                 mov    al,BYTE PTR [esi+0x14]
00472672  88 4c 24 0c              mov    BYTE PTR [esp+0xc],cl
00472676  8d 4c 24 08              lea    ecx,[esp+0x8]
0047267a  88 54 24 0a              mov    BYTE PTR [esp+0xa],dl
0047267e  8a 56 1c                 mov    dl,BYTE PTR [esi+0x1c]
00472681  88 44 24 0b              mov    BYTE PTR [esp+0xb],al
00472685  8a 46 20                 mov    al,BYTE PTR [esi+0x20]
00472688  51                       push   ecx
00472689  8b cf                    mov    ecx,edi
0047268b  88 54 24 11              mov    BYTE PTR [esp+0x11],dl
0047268f  88 44 24 12              mov    BYTE PTR [esp+0x12],al
00472693  e8 a8 7f 01 00           call   0x48a640
00472698  5f                       pop    edi
00472699  b8 01 00 00 00           mov    eax,0x1
0047269e  5e                       pop    esi
0047269f  83 c4 10                 add    esp,0x10
004726a2  c3                       ret
004726a3  5f                       pop    edi
004726a4  33 c0                    xor    eax,eax
004726a6  5e                       pop    esi
004726a7  83 c4 10                 add    esp,0x10
004726aa  c3                       ret
