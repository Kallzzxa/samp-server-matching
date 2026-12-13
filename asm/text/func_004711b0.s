; FUN_004711b0 @ 0x004711b0, 83 bytes
004711b0  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
004711b4  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
004711b8  66 3d e8 03              cmp    ax,0x3e8
004711bc  56                       push   esi
004711bd  73 40                    jae    0x4711ff
004711bf  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
004711c5  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
004711c8  0f b7 c0                 movzx  eax,ax
004711cb  8b b4 82 84 5d 02 00     mov    esi,DWORD PTR [edx+eax*4+0x25d84]
004711d2  85 f6                    test   esi,esi
004711d4  74 29                    je     0x4711ff
004711d6  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
004711d9  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004711dd  8d 44 24 0c              lea    eax,[esp+0xc]
004711e1  50                       push   eax
004711e2  51                       push   ecx
004711e3  52                       push   edx
004711e4  e8 17 1f f9 ff           call   0x403100
004711e9  8b 86 09 2d 00 00        mov    eax,DWORD PTR [esi+0x2d09]
004711ef  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
004711f3  83 c4 0c                 add    esp,0xc
004711f6  89 01                    mov    DWORD PTR [ecx],eax
004711f8  b8 01 00 00 00           mov    eax,0x1
004711fd  5e                       pop    esi
004711fe  c3                       ret
004711ff  33 c0                    xor    eax,eax
00471201  5e                       pop    esi
00471202  c3                       ret
