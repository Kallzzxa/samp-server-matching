; FUN_0047c920 @ 0x0047c920, 213 bytes
0047c920  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c926  6a ff                    push   0xffffffff
0047c928  68 db 15 4b 00           push   0x4b15db
0047c92d  50                       push   eax
0047c92e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047c933  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c93a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047c93d  81 ec 18 01 00 00        sub    esp,0x118
0047c943  56                       push   esi
0047c944  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047c94b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c94f  66 3d e8 03              cmp    ax,0x3e8
0047c953  73 0e                    jae    0x47c963
0047c955  0f b7 d0                 movzx  edx,ax
0047c958  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047c95f  85 c0                    test   eax,eax
0047c961  75 18                    jne    0x47c97b
0047c963  33 c0                    xor    eax,eax
0047c965  5e                       pop    esi
0047c966  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047c96d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c974  81 c4 24 01 00 00        add    esp,0x124
0047c97a  c3                       ret
0047c97b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047c97f  e8 1c 0f fd ff           call   0x44d8a0
0047c984  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047c987  6a 01                    push   0x1
0047c989  6a 20                    push   0x20
0047c98b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047c98f  51                       push   ecx
0047c990  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c994  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047c99f  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047c9a3  e8 98 15 fd ff           call   0x44df40
0047c9a8  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c9ae  33 d2                    xor    edx,edx
0047c9b0  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047c9b4  6a 02                    push   0x2
0047c9b6  8d 44 24 0c              lea    eax,[esp+0xc]
0047c9ba  52                       push   edx
0047c9bb  50                       push   eax
0047c9bc  68 14 e9 4b 00           push   0x4be914
0047c9c1  e8 4a 72 01 00           call   0x493c10
0047c9c6  8d 4c 24 08              lea    ecx,[esp+0x8]
0047c9ca  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047c9d5  e8 d6 0f fd ff           call   0x44d9b0
0047c9da  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047c9e1  b8 01 00 00 00           mov    eax,0x1
0047c9e6  5e                       pop    esi
0047c9e7  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c9ee  81 c4 24 01 00 00        add    esp,0x124
0047c9f4  c3                       ret
