; FUN_0047d8a0 @ 0x0047d8a0, 292 bytes
0047d8a0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047d8a6  6a ff                    push   0xffffffff
0047d8a8  68 db 15 4b 00           push   0x4b15db
0047d8ad  50                       push   eax
0047d8ae  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047d8b3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047d8ba  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
0047d8bd  81 ec 18 01 00 00        sub    esp,0x118
0047d8c3  85 c9                    test   ecx,ecx
0047d8c5  75 17                    jne    0x47d8de
0047d8c7  33 c0                    xor    eax,eax
0047d8c9  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047d8d0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d8d7  81 c4 24 01 00 00        add    esp,0x124
0047d8dd  c3                       ret
0047d8de  56                       push   esi
0047d8df  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047d8e6  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047d8ea  66 3d d0 07              cmp    ax,0x7d0
0047d8ee  0f 83 b5 00 00 00        jae    0x47d9a9
0047d8f4  0f b7 d0                 movzx  edx,ax
0047d8f7  8b 84 91 54 3f 00 00     mov    eax,DWORD PTR [ecx+edx*4+0x3f54]
0047d8fe  85 c0                    test   eax,eax
0047d900  0f 84 a3 00 00 00        je     0x47d9a9
0047d906  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047d90a  66 3d d0 07              cmp    ax,0x7d0
0047d90e  0f 83 95 00 00 00        jae    0x47d9a9
0047d914  0f b7 c0                 movzx  eax,ax
0047d917  8b 94 81 54 3f 00 00     mov    edx,DWORD PTR [ecx+eax*4+0x3f54]
0047d91e  85 d2                    test   edx,edx
0047d920  0f 84 83 00 00 00        je     0x47d9a9
0047d926  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d92a  e8 71 ff fc ff           call   0x44d8a0
0047d92f  33 c9                    xor    ecx,ecx
0047d931  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047d935  6a 01                    push   0x1
0047d937  6a 10                    push   0x10
0047d939  8d 54 24 0c              lea    edx,[esp+0xc]
0047d93d  52                       push   edx
0047d93e  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047d949  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047d94d  8d 4c 24 14              lea    ecx,[esp+0x14]
0047d951  e8 ea 05 fd ff           call   0x44df40
0047d956  33 c0                    xor    eax,eax
0047d958  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047d95c  6a 01                    push   0x1
0047d95e  6a 10                    push   0x10
0047d960  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d964  51                       push   ecx
0047d965  8d 4c 24 14              lea    ecx,[esp+0x14]
0047d969  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047d96d  e8 ce 05 fd ff           call   0x44df40
0047d972  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047d978  33 d2                    xor    edx,edx
0047d97a  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047d97e  6a 02                    push   0x2
0047d980  68 ff ff 00 00           push   0xffff
0047d985  8d 44 24 10              lea    eax,[esp+0x10]
0047d989  52                       push   edx
0047d98a  50                       push   eax
0047d98b  68 48 e9 4b 00           push   0x4be948
0047d990  e8 8b 61 01 00           call   0x493b20
0047d995  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d999  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047d9a4  e8 07 00 fd ff           call   0x44d9b0
0047d9a9  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047d9b0  b8 01 00 00 00           mov    eax,0x1
0047d9b5  5e                       pop    esi
0047d9b6  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d9bd  81 c4 24 01 00 00        add    esp,0x124
0047d9c3  c3                       ret
