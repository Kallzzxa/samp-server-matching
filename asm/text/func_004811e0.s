; FUN_004811e0 @ 0x004811e0, 404 bytes
004811e0  64 a1 00 00 00 00        mov    eax,fs:0x0
004811e6  6a ff                    push   0xffffffff
004811e8  68 db 15 4b 00           push   0x4b15db
004811ed  50                       push   eax
004811ee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004811f3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004811fa  8b 48 28                 mov    ecx,DWORD PTR [eax+0x28]
004811fd  81 ec 18 01 00 00        sub    esp,0x118
00481203  56                       push   esi
00481204  33 f6                    xor    esi,esi
00481206  3b ce                    cmp    ecx,esi
00481208  75 18                    jne    0x481222
0048120a  33 c0                    xor    eax,eax
0048120c  5e                       pop    esi
0048120d  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
00481214  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0048121b  81 c4 24 01 00 00        add    esp,0x124
00481221  c3                       ret
00481222  53                       push   ebx
00481223  8b 9c 24 34 01 00 00     mov    ebx,DWORD PTR [esp+0x134]
0048122a  66 8b 43 04              mov    ax,WORD PTR [ebx+0x4]
0048122e  66 3d e8 03              cmp    ax,0x3e8
00481232  0f 83 23 01 00 00        jae    0x48135b
00481238  0f b7 d0                 movzx  edx,ax
0048123b  8b 8c 91 40 1f 00 00     mov    ecx,DWORD PTR [ecx+edx*4+0x1f40]
00481242  3b ce                    cmp    ecx,esi
00481244  0f 84 11 01 00 00        je     0x48135b
0048124a  8b 43 08                 mov    eax,DWORD PTR [ebx+0x8]
0048124d  57                       push   edi
0048124e  50                       push   eax
0048124f  e8 5c e0 00 00           call   0x48f2b0
00481254  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048125a  8b 79 08                 mov    edi,DWORD PTR [ecx+0x8]
0048125d  3b fe                    cmp    edi,esi
0048125f  75 1a                    jne    0x48127b
00481261  5f                       pop    edi
00481262  5b                       pop    ebx
00481263  33 c0                    xor    eax,eax
00481265  5e                       pop    esi
00481266  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0048126d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00481274  81 c4 24 01 00 00        add    esp,0x124
0048127a  c3                       ret
0048127b  55                       push   ebp
0048127c  8d 4c 24 14              lea    ecx,[esp+0x14]
00481280  e8 1b c6 fc ff           call   0x44d8a0
00481285  33 d2                    xor    edx,edx
00481287  66 8b 53 04              mov    dx,WORD PTR [ebx+0x4]
0048128b  6a 01                    push   0x1
0048128d  6a 10                    push   0x10
0048128f  8d 44 24 18              lea    eax,[esp+0x18]
00481293  50                       push   eax
00481294  8d 4c 24 20              lea    ecx,[esp+0x20]
00481298  89 b4 24 3c 01 00 00     mov    DWORD PTR [esp+0x13c],esi
0048129f  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
004812a3  e8 98 cc fc ff           call   0x44df40
004812a8  8b 4b 08                 mov    ecx,DWORD PTR [ebx+0x8]
004812ab  6a 01                    push   0x1
004812ad  6a 20                    push   0x20
004812af  8d 54 24 18              lea    edx,[esp+0x18]
004812b3  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
004812b7  52                       push   edx
004812b8  8d 4c 24 20              lea    ecx,[esp+0x20]
004812bc  e8 7f cc fc ff           call   0x44df40
004812c1  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004812c6  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
004812c9  8b a8 50 0d 03 00        mov    ebp,DWORD PTR [eax+0x30d50]
004812cf  85 ed                    test   ebp,ebp
004812d1  7c 56                    jl     0x481329
004812d3  66 81 fe e8 03           cmp    si,0x3e8
004812d8  73 4a                    jae    0x481324
004812da  0f b7 c6                 movzx  eax,si
004812dd  8b 8c 87 e4 4d 02 00     mov    ecx,DWORD PTR [edi+eax*4+0x24de4]
004812e4  85 c9                    test   ecx,ecx
004812e6  74 3c                    je     0x481324
004812e8  8b 84 87 84 5d 02 00     mov    eax,DWORD PTR [edi+eax*4+0x25d84]
004812ef  85 c0                    test   eax,eax
004812f1  74 31                    je     0x481324
004812f3  66 8b 4b 04              mov    cx,WORD PTR [ebx+0x4]
004812f7  66 81 f9 e8 03           cmp    cx,0x3e8
004812fc  73 26                    jae    0x481324
004812fe  0f b7 c9                 movzx  ecx,cx
00481301  8a 94 01 dd 28 00 00     mov    dl,BYTE PTR [ecx+eax*1+0x28dd]
00481308  84 d2                    test   dl,dl
0048130a  74 18                    je     0x481324
0048130c  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00481312  6a 02                    push   0x2
00481314  56                       push   esi
00481315  8d 54 24 1c              lea    edx,[esp+0x1c]
00481319  52                       push   edx
0048131a  68 a8 e9 4b 00           push   0x4be9a8
0048131f  e8 ec 28 01 00           call   0x493c10
00481324  46                       inc    esi
00481325  3b f5                    cmp    esi,ebp
00481327  7e aa                    jle    0x4812d3
00481329  8d 4c 24 14              lea    ecx,[esp+0x14]
0048132d  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
00481338  e8 73 c6 fc ff           call   0x44d9b0
0048133d  5d                       pop    ebp
0048133e  5f                       pop    edi
0048133f  5b                       pop    ebx
00481340  b8 01 00 00 00           mov    eax,0x1
00481345  5e                       pop    esi
00481346  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0048134d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00481354  81 c4 24 01 00 00        add    esp,0x124
0048135a  c3                       ret
0048135b  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
00481362  5b                       pop    ebx
00481363  33 c0                    xor    eax,eax
00481365  5e                       pop    esi
00481366  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0048136d  81 c4 24 01 00 00        add    esp,0x124
00481373  c3                       ret
