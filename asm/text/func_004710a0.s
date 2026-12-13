; FUN_004710a0 @ 0x004710a0, 257 bytes
004710a0  51                       push   ecx
004710a1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004710a6  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004710a9  85 c9                    test   ecx,ecx
004710ab  75 04                    jne    0x4710b1
004710ad  33 c0                    xor    eax,eax
004710af  59                       pop    ecx
004710b0  c3                       ret
004710b1  53                       push   ebx
004710b2  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
004710b6  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
004710ba  66 3d e8 03              cmp    ax,0x3e8
004710be  56                       push   esi
004710bf  0f 83 d6 00 00 00        jae    0x47119b
004710c5  0f b7 d0                 movzx  edx,ax
004710c8  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
004710cf  85 f6                    test   esi,esi
004710d1  0f 84 c4 00 00 00        je     0x47119b
004710d7  66 3d e8 03              cmp    ax,0x3e8
004710db  72 04                    jb     0x4710e1
004710dd  33 c9                    xor    ecx,ecx
004710df  eb 0a                    jmp    0x4710eb
004710e1  0f b7 c0                 movzx  eax,ax
004710e4  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
004710eb  8d b1 7f 30 00 00        lea    esi,[ecx+0x307f]
004710f1  85 f6                    test   esi,esi
004710f3  0f 84 a2 00 00 00        je     0x47119b
004710f9  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
004710fc  57                       push   edi
004710fd  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
00471101  8d 4c 24 0c              lea    ecx,[esp+0xc]
00471105  51                       push   ecx
00471106  52                       push   edx
00471107  57                       push   edi
00471108  e8 f3 1f f9 ff           call   0x403100
0047110d  8b 46 03                 mov    eax,DWORD PTR [esi+0x3]
00471110  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00471114  8d 54 24 18              lea    edx,[esp+0x18]
00471118  89 01                    mov    DWORD PTR [ecx],eax
0047111a  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
0047111d  52                       push   edx
0047111e  50                       push   eax
0047111f  57                       push   edi
00471120  e8 db 1f f9 ff           call   0x403100
00471125  8b 4e 07                 mov    ecx,DWORD PTR [esi+0x7]
00471128  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
0047112c  8d 44 24 24              lea    eax,[esp+0x24]
00471130  89 0a                    mov    DWORD PTR [edx],ecx
00471132  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
00471135  50                       push   eax
00471136  51                       push   ecx
00471137  57                       push   edi
00471138  e8 c3 1f f9 ff           call   0x403100
0047113d  8b 56 0b                 mov    edx,DWORD PTR [esi+0xb]
00471140  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
00471144  8d 4c 24 30              lea    ecx,[esp+0x30]
00471148  89 10                    mov    DWORD PTR [eax],edx
0047114a  8b 53 14                 mov    edx,DWORD PTR [ebx+0x14]
0047114d  51                       push   ecx
0047114e  52                       push   edx
0047114f  57                       push   edi
00471150  e8 ab 1f f9 ff           call   0x403100
00471155  8b 46 0f                 mov    eax,DWORD PTR [esi+0xf]
00471158  8b 4c 24 3c              mov    ecx,DWORD PTR [esp+0x3c]
0047115c  8d 54 24 3c              lea    edx,[esp+0x3c]
00471160  89 01                    mov    DWORD PTR [ecx],eax
00471162  8b 43 18                 mov    eax,DWORD PTR [ebx+0x18]
00471165  52                       push   edx
00471166  50                       push   eax
00471167  57                       push   edi
00471168  e8 93 1f f9 ff           call   0x403100
0047116d  8b 4e 13                 mov    ecx,DWORD PTR [esi+0x13]
00471170  8b 54 24 48              mov    edx,DWORD PTR [esp+0x48]
00471174  8d 44 24 48              lea    eax,[esp+0x48]
00471178  89 0a                    mov    DWORD PTR [edx],ecx
0047117a  8b 4b 1c                 mov    ecx,DWORD PTR [ebx+0x1c]
0047117d  50                       push   eax
0047117e  51                       push   ecx
0047117f  57                       push   edi
00471180  e8 7b 1f f9 ff           call   0x403100
00471185  8b 56 17                 mov    edx,DWORD PTR [esi+0x17]
00471188  8b 44 24 54              mov    eax,DWORD PTR [esp+0x54]
0047118c  83 c4 48                 add    esp,0x48
0047118f  5f                       pop    edi
00471190  5e                       pop    esi
00471191  89 10                    mov    DWORD PTR [eax],edx
00471193  b8 01 00 00 00           mov    eax,0x1
00471198  5b                       pop    ebx
00471199  59                       pop    ecx
0047119a  c3                       ret
0047119b  5e                       pop    esi
0047119c  33 c0                    xor    eax,eax
0047119e  5b                       pop    ebx
0047119f  59                       pop    ecx
004711a0  c3                       ret
