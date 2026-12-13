; FUN_00477930 @ 0x00477930, 133 bytes
00477930  56                       push   esi
00477931  57                       push   edi
00477932  8b 7c 24 10              mov    edi,DWORD PTR [esp+0x10]
00477936  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047793a  66 3d d0 07              cmp    ax,0x7d0
0047793e  73 70                    jae    0x4779b0
00477940  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00477946  8b 51 0c                 mov    edx,DWORD PTR [ecx+0xc]
00477949  0f b7 c0                 movzx  eax,ax
0047794c  8b b4 82 54 3f 00 00     mov    esi,DWORD PTR [edx+eax*4+0x3f54]
00477953  85 f6                    test   esi,esi
00477955  74 59                    je     0x4779b0
00477957  8b 4f 08                 mov    ecx,DWORD PTR [edi+0x8]
0047795a  53                       push   ebx
0047795b  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
0047795f  8d 44 24 14              lea    eax,[esp+0x14]
00477963  50                       push   eax
00477964  51                       push   ecx
00477965  53                       push   ebx
00477966  e8 95 b7 f8 ff           call   0x403100
0047796b  8b 56 4c                 mov    edx,DWORD PTR [esi+0x4c]
0047796e  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
00477972  8d 4c 24 20              lea    ecx,[esp+0x20]
00477976  89 10                    mov    DWORD PTR [eax],edx
00477978  8b 57 0c                 mov    edx,DWORD PTR [edi+0xc]
0047797b  51                       push   ecx
0047797c  52                       push   edx
0047797d  53                       push   ebx
0047797e  e8 7d b7 f8 ff           call   0x403100
00477983  8b 46 50                 mov    eax,DWORD PTR [esi+0x50]
00477986  8b 4c 24 2c              mov    ecx,DWORD PTR [esp+0x2c]
0047798a  8d 54 24 2c              lea    edx,[esp+0x2c]
0047798e  89 01                    mov    DWORD PTR [ecx],eax
00477990  8b 47 10                 mov    eax,DWORD PTR [edi+0x10]
00477993  52                       push   edx
00477994  50                       push   eax
00477995  53                       push   ebx
00477996  e8 65 b7 f8 ff           call   0x403100
0047799b  8b 4e 54                 mov    ecx,DWORD PTR [esi+0x54]
0047799e  8b 54 24 38              mov    edx,DWORD PTR [esp+0x38]
004779a2  83 c4 24                 add    esp,0x24
004779a5  5b                       pop    ebx
004779a6  5f                       pop    edi
004779a7  89 0a                    mov    DWORD PTR [edx],ecx
004779a9  b8 01 00 00 00           mov    eax,0x1
004779ae  5e                       pop    esi
004779af  c3                       ret
004779b0  5f                       pop    edi
004779b1  33 c0                    xor    eax,eax
004779b3  5e                       pop    esi
004779b4  c3                       ret
