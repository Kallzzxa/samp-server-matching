; FUN_0047d010 @ 0x0047d010, 281 bytes
0047d010  64 a1 00 00 00 00        mov    eax,fs:0x0
0047d016  6a ff                    push   0xffffffff
0047d018  68 db 15 4b 00           push   0x4b15db
0047d01d  50                       push   eax
0047d01e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047d023  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047d02a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047d02d  81 ec 18 01 00 00        sub    esp,0x118
0047d033  56                       push   esi
0047d034  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047d03b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047d03f  66 3d e8 03              cmp    ax,0x3e8
0047d043  0f 83 c8 00 00 00        jae    0x47d111
0047d049  0f b7 d0                 movzx  edx,ax
0047d04c  8b 84 91 84 5d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x25d84]
0047d053  85 c0                    test   eax,eax
0047d055  0f 84 b6 00 00 00        je     0x47d111
0047d05b  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047d05f  66 3d e8 03              cmp    ax,0x3e8
0047d063  0f 83 a8 00 00 00        jae    0x47d111
0047d069  0f b7 c0                 movzx  eax,ax
0047d06c  8b 94 81 84 5d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x25d84]
0047d073  85 d2                    test   edx,edx
0047d075  0f 84 96 00 00 00        je     0x47d111
0047d07b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d07f  e8 1c 08 fd ff           call   0x44d8a0
0047d084  33 c9                    xor    ecx,ecx
0047d086  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047d08a  6a 01                    push   0x1
0047d08c  6a 10                    push   0x10
0047d08e  8d 54 24 0c              lea    edx,[esp+0xc]
0047d092  52                       push   edx
0047d093  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047d09e  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047d0a2  8d 4c 24 14              lea    ecx,[esp+0x14]
0047d0a6  e8 95 0e fd ff           call   0x44df40
0047d0ab  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0047d0ae  6a 01                    push   0x1
0047d0b0  6a 20                    push   0x20
0047d0b2  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d0b6  51                       push   ecx
0047d0b7  8d 4c 24 14              lea    ecx,[esp+0x14]
0047d0bb  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047d0bf  e8 7c 0e fd ff           call   0x44df40
0047d0c4  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047d0ca  33 d2                    xor    edx,edx
0047d0cc  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047d0d0  6a 02                    push   0x2
0047d0d2  8d 44 24 0c              lea    eax,[esp+0xc]
0047d0d6  52                       push   edx
0047d0d7  50                       push   eax
0047d0d8  68 30 e9 4b 00           push   0x4be930
0047d0dd  e8 2e 6b 01 00           call   0x493c10
0047d0e2  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d0e6  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047d0f1  e8 ba 08 fd ff           call   0x44d9b0
0047d0f6  b8 01 00 00 00           mov    eax,0x1
0047d0fb  5e                       pop    esi
0047d0fc  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047d103  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d10a  81 c4 24 01 00 00        add    esp,0x124
0047d110  c3                       ret
0047d111  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047d118  33 c0                    xor    eax,eax
0047d11a  5e                       pop    esi
0047d11b  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d122  81 c4 24 01 00 00        add    esp,0x124
0047d128  c3                       ret
