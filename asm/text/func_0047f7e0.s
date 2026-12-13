; FUN_0047f7e0 @ 0x0047f7e0, 481 bytes
0047f7e0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047f7e6  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047f7ec  6a ff                    push   0xffffffff
0047f7ee  68 db 15 4b 00           push   0x4b15db
0047f7f3  50                       push   eax
0047f7f4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047f7fb  8b 4a 14                 mov    ecx,DWORD PTR [edx+0x14]
0047f7fe  81 ec 30 01 00 00        sub    esp,0x130
0047f804  56                       push   esi
0047f805  8b b4 24 48 01 00 00     mov    esi,DWORD PTR [esp+0x148]
0047f80c  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047f810  66 3d d0 07              cmp    ax,0x7d0
0047f814  0f 83 8f 01 00 00        jae    0x47f9a9
0047f81a  0f b7 c0                 movzx  eax,ax
0047f81d  8b 84 81 80 62 f4 00     mov    eax,DWORD PTR [ecx+eax*4+0xf46280]
0047f824  85 c0                    test   eax,eax
0047f826  0f 84 7d 01 00 00        je     0x47f9a9
0047f82c  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047f830  66 3d e8 03              cmp    ax,0x3e8
0047f834  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047f837  0f 83 6c 01 00 00        jae    0x47f9a9
0047f83d  0f b7 d0                 movzx  edx,ax
0047f840  8b 84 91 84 5d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x25d84]
0047f847  85 c0                    test   eax,eax
0047f849  0f 84 5a 01 00 00        je     0x47f9a9
0047f84f  8d 4c 24 20              lea    ecx,[esp+0x20]
0047f853  e8 48 e0 fc ff           call   0x44d8a0
0047f858  33 c0                    xor    eax,eax
0047f85a  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047f85e  6a 01                    push   0x1
0047f860  6a 10                    push   0x10
0047f862  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047f866  51                       push   ecx
0047f867  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f86b  c7 84 24 48 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x148],0x0
0047f876  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047f87a  e8 c1 e6 fc ff           call   0x44df40
0047f87f  33 d2                    xor    edx,edx
0047f881  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047f885  6a 01                    push   0x1
0047f887  6a 10                    push   0x10
0047f889  8d 44 24 0c              lea    eax,[esp+0xc]
0047f88d  50                       push   eax
0047f88e  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f892  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047f896  e8 a5 e6 fc ff           call   0x44df40
0047f89b  d9 46 0c                 fld    DWORD PTR [esi+0xc]
0047f89e  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047f8a1  d9 5c 24 04              fstp   DWORD PTR [esp+0x4]
0047f8a5  8b 46 18                 mov    eax,DWORD PTR [esi+0x18]
0047f8a8  8b 56 14                 mov    edx,DWORD PTR [esi+0x14]
0047f8ab  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047f8af  8b 4e 1c                 mov    ecx,DWORD PTR [esi+0x1c]
0047f8b2  6a 01                    push   0x1
0047f8b4  89 44 24 0c              mov    DWORD PTR [esp+0xc],eax
0047f8b8  89 54 24 20              mov    DWORD PTR [esp+0x20],edx
0047f8bc  8b 56 20                 mov    edx,DWORD PTR [esi+0x20]
0047f8bf  6a 20                    push   0x20
0047f8c1  8d 44 24 0c              lea    eax,[esp+0xc]
0047f8c5  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047f8c9  50                       push   eax
0047f8ca  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f8ce  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
0047f8d2  e8 69 e6 fc ff           call   0x44df40
0047f8d7  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
0047f8db  6a 01                    push   0x1
0047f8dd  6a 20                    push   0x20
0047f8df  8d 54 24 0c              lea    edx,[esp+0xc]
0047f8e3  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047f8e7  52                       push   edx
0047f8e8  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f8ec  e8 4f e6 fc ff           call   0x44df40
0047f8f1  8b 44 24 1c              mov    eax,DWORD PTR [esp+0x1c]
0047f8f5  6a 01                    push   0x1
0047f8f7  6a 20                    push   0x20
0047f8f9  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047f8fd  51                       push   ecx
0047f8fe  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f902  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047f906  e8 35 e6 fc ff           call   0x44df40
0047f90b  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047f90f  6a 01                    push   0x1
0047f911  6a 20                    push   0x20
0047f913  8d 44 24 0c              lea    eax,[esp+0xc]
0047f917  50                       push   eax
0047f918  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f91c  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047f920  e8 1b e6 fc ff           call   0x44df40
0047f925  8b 4c 24 0c              mov    ecx,DWORD PTR [esp+0xc]
0047f929  6a 01                    push   0x1
0047f92b  6a 20                    push   0x20
0047f92d  8d 54 24 0c              lea    edx,[esp+0xc]
0047f931  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047f935  52                       push   edx
0047f936  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f93a  e8 01 e6 fc ff           call   0x44df40
0047f93f  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
0047f943  6a 01                    push   0x1
0047f945  6a 20                    push   0x20
0047f947  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047f94b  51                       push   ecx
0047f94c  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047f950  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047f954  e8 e7 e5 fc ff           call   0x44df40
0047f959  6a 02                    push   0x2
0047f95b  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047f961  33 d2                    xor    edx,edx
0047f963  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047f967  8d 44 24 24              lea    eax,[esp+0x24]
0047f96b  52                       push   edx
0047f96c  50                       push   eax
0047f96d  68 74 e9 4b 00           push   0x4be974
0047f972  e8 c9 40 01 00           call   0x493a40
0047f977  33 c9                    xor    ecx,ecx
0047f979  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047f97d  6a 02                    push   0x2
0047f97f  8d 54 24 24              lea    edx,[esp+0x24]
0047f983  51                       push   ecx
0047f984  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047f98a  52                       push   edx
0047f98b  68 74 e9 4b 00           push   0x4be974
0047f990  e8 7b 42 01 00           call   0x493c10
0047f995  8d 4c 24 20              lea    ecx,[esp+0x20]
0047f999  c7 84 24 3c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x13c],0xffffffff
0047f9a4  e8 07 e0 fc ff           call   0x44d9b0
0047f9a9  8b 8c 24 34 01 00 00     mov    ecx,DWORD PTR [esp+0x134]
0047f9b0  33 c0                    xor    eax,eax
0047f9b2  5e                       pop    esi
0047f9b3  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047f9ba  81 c4 3c 01 00 00        add    esp,0x13c
0047f9c0  c3                       ret
