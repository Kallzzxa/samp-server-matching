; FUN_00473e30 @ 0x00473e30, 191 bytes
00473e30  51                       push   ecx
00473e31  57                       push   edi
00473e32  8b 7c 24 10              mov    edi,DWORD PTR [esp+0x10]
00473e36  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
00473e3a  66 3d e8 03              cmp    ax,0x3e8
00473e3e  0f 83 a6 00 00 00        jae    0x473eea
00473e44  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00473e4a  8b 51 08                 mov    edx,DWORD PTR [ecx+0x8]
00473e4d  0f b7 c0                 movzx  eax,ax
00473e50  8b 84 82 84 5d 02 00     mov    eax,DWORD PTR [edx+eax*4+0x25d84]
00473e57  85 c0                    test   eax,eax
00473e59  0f 84 8b 00 00 00        je     0x473eea
00473e5f  0f b6 88 95 2f 00 00     movzx  ecx,BYTE PTR [eax+0x2f95]
00473e66  83 f9 01                 cmp    ecx,0x1
00473e69  74 0f                    je     0x473e7a
00473e6b  83 f9 02                 cmp    ecx,0x2
00473e6e  74 0a                    je     0x473e7a
00473e70  83 f9 03                 cmp    ecx,0x3
00473e73  74 05                    je     0x473e7a
00473e75  83 f9 09                 cmp    ecx,0x9
00473e78  75 70                    jne    0x473eea
00473e7a  8b 57 08                 mov    edx,DWORD PTR [edi+0x8]
00473e7d  53                       push   ebx
00473e7e  8b 98 35 2d 00 00        mov    ebx,DWORD PTR [eax+0x2d35]
00473e84  55                       push   ebp
00473e85  0f bf a8 33 2d 00 00     movsx  ebp,WORD PTR [eax+0x2d33]
00473e8c  0f bf 80 31 2d 00 00     movsx  eax,WORD PTR [eax+0x2d31]
00473e93  56                       push   esi
00473e94  8b 74 24 18              mov    esi,DWORD PTR [esp+0x18]
00473e98  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00473e9c  51                       push   ecx
00473e9d  52                       push   edx
00473e9e  56                       push   esi
00473e9f  89 44 24 1c              mov    DWORD PTR [esp+0x1c],eax
00473ea3  e8 58 f2 f8 ff           call   0x403100
00473ea8  8b 44 24 28              mov    eax,DWORD PTR [esp+0x28]
00473eac  8d 4c 24 28              lea    ecx,[esp+0x28]
00473eb0  89 18                    mov    DWORD PTR [eax],ebx
00473eb2  8b 57 0c                 mov    edx,DWORD PTR [edi+0xc]
00473eb5  51                       push   ecx
00473eb6  52                       push   edx
00473eb7  56                       push   esi
00473eb8  e8 43 f2 f8 ff           call   0x403100
00473ebd  8b 44 24 34              mov    eax,DWORD PTR [esp+0x34]
00473ec1  8d 4c 24 34              lea    ecx,[esp+0x34]
00473ec5  89 28                    mov    DWORD PTR [eax],ebp
00473ec7  8b 57 10                 mov    edx,DWORD PTR [edi+0x10]
00473eca  51                       push   ecx
00473ecb  52                       push   edx
00473ecc  56                       push   esi
00473ecd  e8 2e f2 f8 ff           call   0x403100
00473ed2  8b 44 24 40              mov    eax,DWORD PTR [esp+0x40]
00473ed6  8b 4c 24 34              mov    ecx,DWORD PTR [esp+0x34]
00473eda  83 c4 24                 add    esp,0x24
00473edd  5e                       pop    esi
00473ede  5d                       pop    ebp
00473edf  5b                       pop    ebx
00473ee0  89 08                    mov    DWORD PTR [eax],ecx
00473ee2  b8 01 00 00 00           mov    eax,0x1
00473ee7  5f                       pop    edi
00473ee8  59                       pop    ecx
00473ee9  c3                       ret
00473eea  33 c0                    xor    eax,eax
00473eec  5f                       pop    edi
00473eed  59                       pop    ecx
00473eee  c3                       ret
