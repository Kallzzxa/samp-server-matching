; FUN_00477830 @ 0x00477830, 241 bytes
00477830  51                       push   ecx
00477831  53                       push   ebx
00477832  56                       push   esi
00477833  57                       push   edi
00477834  8b 7c 24 18              mov    edi,DWORD PTR [esp+0x18]
00477838  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047783c  66 3d e8 03              cmp    ax,0x3e8
00477840  72 04                    jb     0x477846
00477842  33 f6                    xor    esi,esi
00477844  eb 13                    jmp    0x477859
00477846  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047784c  8b 51 08                 mov    edx,DWORD PTR [ecx+0x8]
0047784f  0f b7 c0                 movzx  eax,ax
00477852  8b b4 82 84 5d 02 00     mov    esi,DWORD PTR [edx+eax*4+0x25d84]
00477859  85 f6                    test   esi,esi
0047785b  c7 44 24 0c 00 00 00 00  mov    DWORD PTR [esp+0xc],0x0
00477863  74 6b                    je     0x4778d0
00477865  80 be 95 2f 00 00 01     cmp    BYTE PTR [esi+0x2f95],0x1
0047786c  75 62                    jne    0x4778d0
0047786e  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
00477871  8b 5c 24 14              mov    ebx,DWORD PTR [esp+0x14]
00477875  8d 44 24 18              lea    eax,[esp+0x18]
00477879  50                       push   eax
0047787a  51                       push   ecx
0047787b  53                       push   ebx
0047787c  e8 7f b8 f8 ff           call   0x403100
00477881  8b 96 25 2d 00 00        mov    edx,DWORD PTR [esi+0x2d25]
00477887  8b 44 24 24              mov    eax,DWORD PTR [esp+0x24]
0047788b  8d 4c 24 24              lea    ecx,[esp+0x24]
0047788f  89 10                    mov    DWORD PTR [eax],edx
00477891  8b 57 0c                 mov    edx,DWORD PTR [edi+0xc]
00477894  51                       push   ecx
00477895  52                       push   edx
00477896  53                       push   ebx
00477897  e8 64 b8 f8 ff           call   0x403100
0047789c  8b 86 29 2d 00 00        mov    eax,DWORD PTR [esi+0x2d29]
004778a2  8b 4c 24 30              mov    ecx,DWORD PTR [esp+0x30]
004778a6  8d 54 24 30              lea    edx,[esp+0x30]
004778aa  89 01                    mov    DWORD PTR [ecx],eax
004778ac  8b 47 10                 mov    eax,DWORD PTR [edi+0x10]
004778af  52                       push   edx
004778b0  50                       push   eax
004778b1  53                       push   ebx
004778b2  e8 49 b8 f8 ff           call   0x403100
004778b7  8b 8e 2d 2d 00 00        mov    ecx,DWORD PTR [esi+0x2d2d]
004778bd  8b 54 24 3c              mov    edx,DWORD PTR [esp+0x3c]
004778c1  83 c4 24                 add    esp,0x24
004778c4  5f                       pop    edi
004778c5  5e                       pop    esi
004778c6  89 0a                    mov    DWORD PTR [edx],ecx
004778c8  b8 01 00 00 00           mov    eax,0x1
004778cd  5b                       pop    ebx
004778ce  59                       pop    ecx
004778cf  c3                       ret
004778d0  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
004778d3  8b 74 24 14              mov    esi,DWORD PTR [esp+0x14]
004778d7  8d 44 24 18              lea    eax,[esp+0x18]
004778db  50                       push   eax
004778dc  51                       push   ecx
004778dd  56                       push   esi
004778de  e8 1d b8 f8 ff           call   0x403100
004778e3  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
004778e7  8b 5c 24 18              mov    ebx,DWORD PTR [esp+0x18]
004778eb  8d 44 24 24              lea    eax,[esp+0x24]
004778ef  89 1a                    mov    DWORD PTR [edx],ebx
004778f1  8b 4f 0c                 mov    ecx,DWORD PTR [edi+0xc]
004778f4  50                       push   eax
004778f5  51                       push   ecx
004778f6  56                       push   esi
004778f7  e8 04 b8 f8 ff           call   0x403100
004778fc  8b 54 24 30              mov    edx,DWORD PTR [esp+0x30]
00477900  8d 44 24 30              lea    eax,[esp+0x30]
00477904  89 1a                    mov    DWORD PTR [edx],ebx
00477906  8b 4f 10                 mov    ecx,DWORD PTR [edi+0x10]
00477909  50                       push   eax
0047790a  51                       push   ecx
0047790b  56                       push   esi
0047790c  e8 ef b7 f8 ff           call   0x403100
00477911  8b 54 24 3c              mov    edx,DWORD PTR [esp+0x3c]
00477915  83 c4 24                 add    esp,0x24
00477918  5f                       pop    edi
00477919  5e                       pop    esi
0047791a  89 1a                    mov    DWORD PTR [edx],ebx
0047791c  33 c0                    xor    eax,eax
0047791e  5b                       pop    ebx
0047791f  59                       pop    ecx
00477920  c3                       ret
