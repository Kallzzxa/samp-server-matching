; FUN_0047d130 @ 0x0047d130, 389 bytes
0047d130  64 a1 00 00 00 00        mov    eax,fs:0x0
0047d136  6a ff                    push   0xffffffff
0047d138  68 db 15 4b 00           push   0x4b15db
0047d13d  50                       push   eax
0047d13e  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047d145  81 ec 1c 01 00 00        sub    esp,0x11c
0047d14b  56                       push   esi
0047d14c  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047d153  80 7e 08 64              cmp    BYTE PTR [esi+0x8],0x64
0047d157  73 48                    jae    0x47d1a1
0047d159  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d15d  e8 3e 07 fd ff           call   0x44d8a0
0047d162  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047d167  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047d16a  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047d16e  66 3d e8 03              cmp    ax,0x3e8
0047d172  c7 84 24 28 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x128],0x0
0047d17d  73 0e                    jae    0x47d18d
0047d17f  0f b7 d0                 movzx  edx,ax
0047d182  8b 84 91 84 5d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x25d84]
0047d189  85 c0                    test   eax,eax
0047d18b  75 2c                    jne    0x47d1b9
0047d18d  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d191  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047d19c  e8 0f 08 fd ff           call   0x44d9b0
0047d1a1  33 c0                    xor    eax,eax
0047d1a3  5e                       pop    esi
0047d1a4  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047d1ab  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d1b2  81 c4 28 01 00 00        add    esp,0x128
0047d1b8  c3                       ret
0047d1b9  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047d1bc  6a 01                    push   0x1
0047d1be  6a 08                    push   0x8
0047d1c0  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d1c4  51                       push   ecx
0047d1c5  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d1c9  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047d1cd  e8 6e 0d fd ff           call   0x44df40
0047d1d2  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
0047d1d5  6a 01                    push   0x1
0047d1d7  6a 20                    push   0x20
0047d1d9  8d 44 24 10              lea    eax,[esp+0x10]
0047d1dd  50                       push   eax
0047d1de  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d1e2  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047d1e6  e8 55 0d fd ff           call   0x44df40
0047d1eb  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047d1ee  6a 01                    push   0x1
0047d1f0  6a 20                    push   0x20
0047d1f2  8d 54 24 10              lea    edx,[esp+0x10]
0047d1f6  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047d1fa  52                       push   edx
0047d1fb  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d1ff  e8 3c 0d fd ff           call   0x44df40
0047d204  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
0047d207  6a 01                    push   0x1
0047d209  6a 20                    push   0x20
0047d20b  8d 4c 24 10              lea    ecx,[esp+0x10]
0047d20f  51                       push   ecx
0047d210  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d214  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047d218  e8 23 0d fd ff           call   0x44df40
0047d21d  8a 56 18                 mov    dl,BYTE PTR [esi+0x18]
0047d220  6a 01                    push   0x1
0047d222  6a 08                    push   0x8
0047d224  8d 44 24 0c              lea    eax,[esp+0xc]
0047d228  50                       push   eax
0047d229  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d22d  88 54 24 10              mov    BYTE PTR [esp+0x10],dl
0047d231  e8 0a 0d fd ff           call   0x44df40
0047d236  8b 4e 1c                 mov    ecx,DWORD PTR [esi+0x1c]
0047d239  6a 01                    push   0x1
0047d23b  6a 20                    push   0x20
0047d23d  8d 54 24 10              lea    edx,[esp+0x10]
0047d241  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047d245  52                       push   edx
0047d246  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d24a  e8 f1 0c fd ff           call   0x44df40
0047d24f  8a 46 20                 mov    al,BYTE PTR [esi+0x20]
0047d252  6a 01                    push   0x1
0047d254  6a 08                    push   0x8
0047d256  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d25a  51                       push   ecx
0047d25b  8d 4c 24 18              lea    ecx,[esp+0x18]
0047d25f  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047d263  e8 d8 0c fd ff           call   0x44df40
0047d268  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047d26e  33 d2                    xor    edx,edx
0047d270  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047d274  6a 02                    push   0x2
0047d276  8d 44 24 10              lea    eax,[esp+0x10]
0047d27a  52                       push   edx
0047d27b  50                       push   eax
0047d27c  68 34 e9 4b 00           push   0x4be934
0047d281  e8 8a 69 01 00           call   0x493c10
0047d286  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d28a  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047d295  e8 16 07 fd ff           call   0x44d9b0
0047d29a  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047d2a1  b8 01 00 00 00           mov    eax,0x1
0047d2a6  5e                       pop    esi
0047d2a7  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d2ae  81 c4 28 01 00 00        add    esp,0x128
0047d2b4  c3                       ret
