; FUN_00475780 @ 0x00475780, 175 bytes
00475780  51                       push   ecx
00475781  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00475787  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047578a  85 c9                    test   ecx,ecx
0047578c  53                       push   ebx
0047578d  56                       push   esi
0047578e  57                       push   edi
0047578f  0f 84 93 00 00 00        je     0x475828
00475795  8b 7c 24 18              mov    edi,DWORD PTR [esp+0x18]
00475799  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047579d  66 3d e8 03              cmp    ax,0x3e8
004757a1  0f 83 81 00 00 00        jae    0x475828
004757a7  0f b7 f0                 movzx  esi,ax
004757aa  8b 9c b1 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+esi*4+0x24de4]
004757b1  85 db                    test   ebx,ebx
004757b3  74 73                    je     0x475828
004757b5  8b 4a 14                 mov    ecx,DWORD PTR [edx+0x14]
004757b8  85 c9                    test   ecx,ecx
004757ba  74 6c                    je     0x475828
004757bc  33 d2                    xor    edx,edx
004757be  66 8b 57 08              mov    dx,WORD PTR [edi+0x8]
004757c2  52                       push   edx
004757c3  50                       push   eax
004757c4  e8 67 a6 ff ff           call   0x46fe30
004757c9  8b f0                    mov    esi,eax
004757cb  85 f6                    test   esi,esi
004757cd  74 59                    je     0x475828
004757cf  8b 4f 0c                 mov    ecx,DWORD PTR [edi+0xc]
004757d2  8b 5c 24 14              mov    ebx,DWORD PTR [esp+0x14]
004757d6  8d 44 24 0c              lea    eax,[esp+0xc]
004757da  50                       push   eax
004757db  51                       push   ecx
004757dc  53                       push   ebx
004757dd  e8 1e d9 f8 ff           call   0x403100
004757e2  8b 56 3a                 mov    edx,DWORD PTR [esi+0x3a]
004757e5  8b 44 24 18              mov    eax,DWORD PTR [esp+0x18]
004757e9  8d 4c 24 18              lea    ecx,[esp+0x18]
004757ed  89 10                    mov    DWORD PTR [eax],edx
004757ef  8b 57 10                 mov    edx,DWORD PTR [edi+0x10]
004757f2  51                       push   ecx
004757f3  52                       push   edx
004757f4  53                       push   ebx
004757f5  e8 06 d9 f8 ff           call   0x403100
004757fa  8b 46 3e                 mov    eax,DWORD PTR [esi+0x3e]
004757fd  8b 4c 24 24              mov    ecx,DWORD PTR [esp+0x24]
00475801  8d 54 24 24              lea    edx,[esp+0x24]
00475805  89 01                    mov    DWORD PTR [ecx],eax
00475807  8b 47 14                 mov    eax,DWORD PTR [edi+0x14]
0047580a  52                       push   edx
0047580b  50                       push   eax
0047580c  53                       push   ebx
0047580d  e8 ee d8 f8 ff           call   0x403100
00475812  8b 4e 42                 mov    ecx,DWORD PTR [esi+0x42]
00475815  8b 54 24 30              mov    edx,DWORD PTR [esp+0x30]
00475819  83 c4 24                 add    esp,0x24
0047581c  5f                       pop    edi
0047581d  5e                       pop    esi
0047581e  89 0a                    mov    DWORD PTR [edx],ecx
00475820  b8 01 00 00 00           mov    eax,0x1
00475825  5b                       pop    ebx
00475826  59                       pop    ecx
00475827  c3                       ret
00475828  5f                       pop    edi
00475829  5e                       pop    esi
0047582a  33 c0                    xor    eax,eax
0047582c  5b                       pop    ebx
0047582d  59                       pop    ecx
0047582e  c3                       ret
