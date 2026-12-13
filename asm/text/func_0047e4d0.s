; FUN_0047e4d0 @ 0x0047e4d0, 439 bytes
0047e4d0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e4d6  6a ff                    push   0xffffffff
0047e4d8  68 db 15 4b 00           push   0x4b15db
0047e4dd  50                       push   eax
0047e4de  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047e4e3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e4ea  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
0047e4ed  81 ec 24 01 00 00        sub    esp,0x124
0047e4f3  85 d2                    test   edx,edx
0047e4f5  0f 84 75 01 00 00        je     0x47e670
0047e4fb  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
0047e4fe  85 c9                    test   ecx,ecx
0047e500  0f 84 6a 01 00 00        je     0x47e670
0047e506  56                       push   esi
0047e507  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047e50e  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047e512  66 3d e8 03              cmp    ax,0x3e8
0047e516  0f 83 3c 01 00 00        jae    0x47e658
0047e51c  53                       push   ebx
0047e51d  57                       push   edi
0047e51e  0f b7 f8                 movzx  edi,ax
0047e521  8b 9c ba e4 4d 02 00     mov    ebx,DWORD PTR [edx+edi*4+0x24de4]
0047e528  5f                       pop    edi
0047e529  85 db                    test   ebx,ebx
0047e52b  5b                       pop    ebx
0047e52c  0f 84 26 01 00 00        je     0x47e658
0047e532  33 d2                    xor    edx,edx
0047e534  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047e538  52                       push   edx
0047e539  50                       push   eax
0047e53a  e8 31 19 ff ff           call   0x46fe70
0047e53f  85 c0                    test   eax,eax
0047e541  0f 84 11 01 00 00        je     0x47e658
0047e547  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047e54a  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0047e54d  8b 56 14                 mov    edx,DWORD PTR [esi+0x14]
0047e550  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047e554  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e558  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
0047e55c  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047e560  e8 3b f3 fc ff           call   0x44d8a0
0047e565  33 c0                    xor    eax,eax
0047e567  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047e56b  6a 01                    push   0x1
0047e56d  6a 10                    push   0x10
0047e56f  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047e573  51                       push   ecx
0047e574  8d 4c 24 20              lea    ecx,[esp+0x20]
0047e578  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047e583  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047e587  e8 b4 f9 fc ff           call   0x44df40
0047e58c  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047e590  6a 01                    push   0x1
0047e592  6a 20                    push   0x20
0047e594  8d 44 24 0c              lea    eax,[esp+0xc]
0047e598  50                       push   eax
0047e599  8d 4c 24 20              lea    ecx,[esp+0x20]
0047e59d  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047e5a1  e8 9a f9 fc ff           call   0x44df40
0047e5a6  8b 4c 24 0c              mov    ecx,DWORD PTR [esp+0xc]
0047e5aa  6a 01                    push   0x1
0047e5ac  6a 20                    push   0x20
0047e5ae  8d 54 24 0c              lea    edx,[esp+0xc]
0047e5b2  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047e5b6  52                       push   edx
0047e5b7  8d 4c 24 20              lea    ecx,[esp+0x20]
0047e5bb  e8 80 f9 fc ff           call   0x44df40
0047e5c0  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
0047e5c4  6a 01                    push   0x1
0047e5c6  6a 20                    push   0x20
0047e5c8  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047e5cc  51                       push   ecx
0047e5cd  8d 4c 24 20              lea    ecx,[esp+0x20]
0047e5d1  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047e5d5  e8 66 f9 fc ff           call   0x44df40
0047e5da  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e5e0  33 d2                    xor    edx,edx
0047e5e2  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047e5e6  6a 02                    push   0x2
0047e5e8  8d 44 24 18              lea    eax,[esp+0x18]
0047e5ec  52                       push   edx
0047e5ed  50                       push   eax
0047e5ee  68 50 e9 4b 00           push   0x4be950
0047e5f3  e8 18 56 01 00           call   0x493c10
0047e5f8  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e5fe  8b 49 14                 mov    ecx,DWORD PTR [ecx+0x14]
0047e601  33 d2                    xor    edx,edx
0047e603  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047e607  33 c0                    xor    eax,eax
0047e609  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047e60d  52                       push   edx
0047e60e  50                       push   eax
0047e60f  e8 1c 18 ff ff           call   0x46fe30
0047e614  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
0047e618  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
0047e61c  89 48 3a                 mov    DWORD PTR [eax+0x3a],ecx
0047e61f  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
0047e623  89 48 42                 mov    DWORD PTR [eax+0x42],ecx
0047e626  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e62a  89 50 3e                 mov    DWORD PTR [eax+0x3e],edx
0047e62d  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047e638  e8 73 f3 fc ff           call   0x44d9b0
0047e63d  b8 01 00 00 00           mov    eax,0x1
0047e642  5e                       pop    esi
0047e643  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047e64a  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e651  81 c4 30 01 00 00        add    esp,0x130
0047e657  c3                       ret
0047e658  33 c0                    xor    eax,eax
0047e65a  5e                       pop    esi
0047e65b  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047e662  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e669  81 c4 30 01 00 00        add    esp,0x130
0047e66f  c3                       ret
0047e670  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047e677  33 c0                    xor    eax,eax
0047e679  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e680  81 c4 30 01 00 00        add    esp,0x130
0047e686  c3                       ret
