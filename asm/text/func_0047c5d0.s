; FUN_0047c5d0 @ 0x0047c5d0, 310 bytes
0047c5d0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c5d6  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047c5dc  6a ff                    push   0xffffffff
0047c5de  68 db 15 4b 00           push   0x4b15db
0047c5e3  50                       push   eax
0047c5e4  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c5eb  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047c5ee  81 ec 1c 01 00 00        sub    esp,0x11c
0047c5f4  56                       push   esi
0047c5f5  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047c5fc  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047c600  66 3d e8 03              cmp    ax,0x3e8
0047c604  0f 83 e4 00 00 00        jae    0x47c6ee
0047c60a  0f b7 c0                 movzx  eax,ax
0047c60d  8b 84 81 e4 4d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x24de4]
0047c614  85 c0                    test   eax,eax
0047c616  0f 84 d2 00 00 00        je     0x47c6ee
0047c61c  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c620  66 3d d0 07              cmp    ax,0x7d0
0047c624  8b 4a 0c                 mov    ecx,DWORD PTR [edx+0xc]
0047c627  0f 83 c1 00 00 00        jae    0x47c6ee
0047c62d  0f b7 d0                 movzx  edx,ax
0047c630  8b 84 91 14 20 00 00     mov    eax,DWORD PTR [ecx+edx*4+0x2014]
0047c637  85 c0                    test   eax,eax
0047c639  0f 84 af 00 00 00        je     0x47c6ee
0047c63f  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047c643  e8 58 12 fd ff           call   0x44d8a0
0047c648  33 c0                    xor    eax,eax
0047c64a  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c64e  6a 01                    push   0x1
0047c650  6a 10                    push   0x10
0047c652  8d 4c 24 10              lea    ecx,[esp+0x10]
0047c656  51                       push   ecx
0047c657  8d 4c 24 18              lea    ecx,[esp+0x18]
0047c65b  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047c666  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047c66a  e8 d1 18 fd ff           call   0x44df40
0047c66f  8a 56 0c                 mov    dl,BYTE PTR [esi+0xc]
0047c672  6a 01                    push   0x1
0047c674  6a 08                    push   0x8
0047c676  8d 44 24 0c              lea    eax,[esp+0xc]
0047c67a  50                       push   eax
0047c67b  8d 4c 24 18              lea    ecx,[esp+0x18]
0047c67f  88 54 24 10              mov    BYTE PTR [esp+0x10],dl
0047c683  e8 b8 18 fd ff           call   0x44df40
0047c688  8a 4e 10                 mov    cl,BYTE PTR [esi+0x10]
0047c68b  6a 01                    push   0x1
0047c68d  6a 08                    push   0x8
0047c68f  8d 54 24 0c              lea    edx,[esp+0xc]
0047c693  88 4c 24 0c              mov    BYTE PTR [esp+0xc],cl
0047c697  52                       push   edx
0047c698  8d 4c 24 18              lea    ecx,[esp+0x18]
0047c69c  e8 9f 18 fd ff           call   0x44df40
0047c6a1  33 c0                    xor    eax,eax
0047c6a3  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047c6a7  6a 02                    push   0x2
0047c6a9  8d 4c 24 10              lea    ecx,[esp+0x10]
0047c6ad  50                       push   eax
0047c6ae  51                       push   ecx
0047c6af  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c6b5  68 08 e9 4b 00           push   0x4be908
0047c6ba  e8 51 75 01 00           call   0x493c10
0047c6bf  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047c6c3  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047c6ce  e8 dd 12 fd ff           call   0x44d9b0
0047c6d3  b8 01 00 00 00           mov    eax,0x1
0047c6d8  5e                       pop    esi
0047c6d9  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047c6e0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c6e7  81 c4 28 01 00 00        add    esp,0x128
0047c6ed  c3                       ret
0047c6ee  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047c6f5  33 c0                    xor    eax,eax
0047c6f7  5e                       pop    esi
0047c6f8  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c6ff  81 c4 28 01 00 00        add    esp,0x128
0047c705  c3                       ret
