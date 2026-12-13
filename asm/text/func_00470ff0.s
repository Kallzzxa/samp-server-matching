; FUN_00470ff0 @ 0x00470ff0, 176 bytes
00470ff0  51                       push   ecx
00470ff1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470ff6  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470ff9  85 c9                    test   ecx,ecx
00470ffb  75 04                    jne    0x471001
00470ffd  33 c0                    xor    eax,eax
00470fff  59                       pop    ecx
00471000  c3                       ret
00471001  53                       push   ebx
00471002  8b 5c 24 10              mov    ebx,DWORD PTR [esp+0x10]
00471006  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0047100a  66 3d e8 03              cmp    ax,0x3e8
0047100e  56                       push   esi
0047100f  0f 83 85 00 00 00        jae    0x47109a
00471015  0f b7 d0                 movzx  edx,ax
00471018  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
0047101f  85 f6                    test   esi,esi
00471021  74 77                    je     0x47109a
00471023  66 3d e8 03              cmp    ax,0x3e8
00471027  73 71                    jae    0x47109a
00471029  0f b7 c0                 movzx  eax,ax
0047102c  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
00471033  85 f6                    test   esi,esi
00471035  74 63                    je     0x47109a
00471037  8b 53 08                 mov    edx,DWORD PTR [ebx+0x8]
0047103a  57                       push   edi
0047103b  8b 7c 24 14              mov    edi,DWORD PTR [esp+0x14]
0047103f  8d 4c 24 0c              lea    ecx,[esp+0xc]
00471043  51                       push   ecx
00471044  52                       push   edx
00471045  57                       push   edi
00471046  e8 b5 20 f9 ff           call   0x403100
0047104b  8b 86 fd 2c 00 00        mov    eax,DWORD PTR [esi+0x2cfd]
00471051  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00471055  8d 54 24 18              lea    edx,[esp+0x18]
00471059  89 01                    mov    DWORD PTR [ecx],eax
0047105b  8b 43 0c                 mov    eax,DWORD PTR [ebx+0xc]
0047105e  52                       push   edx
0047105f  50                       push   eax
00471060  57                       push   edi
00471061  e8 9a 20 f9 ff           call   0x403100
00471066  8b 8e 01 2d 00 00        mov    ecx,DWORD PTR [esi+0x2d01]
0047106c  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
00471070  8d 44 24 24              lea    eax,[esp+0x24]
00471074  89 0a                    mov    DWORD PTR [edx],ecx
00471076  8b 4b 10                 mov    ecx,DWORD PTR [ebx+0x10]
00471079  50                       push   eax
0047107a  51                       push   ecx
0047107b  57                       push   edi
0047107c  e8 7f 20 f9 ff           call   0x403100
00471081  8b 96 05 2d 00 00        mov    edx,DWORD PTR [esi+0x2d05]
00471087  8b 44 24 30              mov    eax,DWORD PTR [esp+0x30]
0047108b  83 c4 24                 add    esp,0x24
0047108e  5f                       pop    edi
0047108f  5e                       pop    esi
00471090  89 10                    mov    DWORD PTR [eax],edx
00471092  b8 01 00 00 00           mov    eax,0x1
00471097  5b                       pop    ebx
00471098  59                       pop    ecx
00471099  c3                       ret
0047109a  5e                       pop    esi
0047109b  33 c0                    xor    eax,eax
0047109d  5b                       pop    ebx
0047109e  59                       pop    ecx
0047109f  c3                       ret
