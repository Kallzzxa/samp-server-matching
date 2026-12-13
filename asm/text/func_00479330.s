; FUN_00479330 @ 0x00479330, 95 bytes
00479330  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00479335  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00479338  85 c9                    test   ecx,ecx
0047933a  74 50                    je     0x47938c
0047933c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00479340  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00479344  66 3d e8 03              cmp    ax,0x3e8
00479348  73 42                    jae    0x47938c
0047934a  56                       push   esi
0047934b  0f b7 f0                 movzx  esi,ax
0047934e  57                       push   edi
0047934f  8b bc b1 e4 4d 02 00     mov    edi,DWORD PTR [ecx+esi*4+0x24de4]
00479356  85 ff                    test   edi,edi
00479358  5f                       pop    edi
00479359  5e                       pop    esi
0047935a  74 30                    je     0x47938c
0047935c  66 3d e8 03              cmp    ax,0x3e8
00479360  72 11                    jb     0x479373
00479362  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00479365  33 c9                    xor    ecx,ecx
00479367  52                       push   edx
00479368  e8 03 cf 00 00           call   0x486270
0047936d  b8 01 00 00 00           mov    eax,0x1
00479372  c3                       ret
00479373  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00479376  0f b7 c0                 movzx  eax,ax
00479379  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00479380  52                       push   edx
00479381  e8 ea ce 00 00           call   0x486270
00479386  b8 01 00 00 00           mov    eax,0x1
0047938b  c3                       ret
0047938c  33 c0                    xor    eax,eax
0047938e  c3                       ret
