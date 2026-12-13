; FUN_0047a120 @ 0x0047a120, 263 bytes
0047a120  64 a1 00 00 00 00        mov    eax,fs:0x0
0047a126  6a ff                    push   0xffffffff
0047a128  68 db 15 4b 00           push   0x4b15db
0047a12d  50                       push   eax
0047a12e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047a133  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047a13a  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
0047a13d  81 ec 1c 01 00 00        sub    esp,0x11c
0047a143  56                       push   esi
0047a144  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047a14b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047a14f  66 3d d0 07              cmp    ax,0x7d0
0047a153  0f 83 b6 00 00 00        jae    0x47a20f
0047a159  0f b7 d0                 movzx  edx,ax
0047a15c  8b 84 91 54 3f 00 00     mov    eax,DWORD PTR [ecx+edx*4+0x3f54]
0047a163  85 c0                    test   eax,eax
0047a165  0f 84 a4 00 00 00        je     0x47a20f
0047a16b  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047a16e  89 88 a2 00 00 00        mov    DWORD PTR [eax+0xa2],ecx
0047a174  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a178  e8 23 37 fd ff           call   0x44d8a0
0047a17d  33 c0                    xor    eax,eax
0047a17f  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047a183  6a 01                    push   0x1
0047a185  6a 10                    push   0x10
0047a187  8d 4c 24 10              lea    ecx,[esp+0x10]
0047a18b  51                       push   ecx
0047a18c  8d 4c 24 18              lea    ecx,[esp+0x18]
0047a190  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047a19b  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047a19f  e8 9c 3d fd ff           call   0x44df40
0047a1a4  8a 56 08                 mov    dl,BYTE PTR [esi+0x8]
0047a1a7  6a 01                    push   0x1
0047a1a9  6a 08                    push   0x8
0047a1ab  8d 44 24 0c              lea    eax,[esp+0xc]
0047a1af  50                       push   eax
0047a1b0  8d 4c 24 18              lea    ecx,[esp+0x18]
0047a1b4  88 54 24 10              mov    BYTE PTR [esp+0x10],dl
0047a1b8  e8 83 3d fd ff           call   0x44df40
0047a1bd  33 c9                    xor    ecx,ecx
0047a1bf  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047a1c3  6a 02                    push   0x2
0047a1c5  68 ff ff 00 00           push   0xffff
0047a1ca  8d 54 24 14              lea    edx,[esp+0x14]
0047a1ce  51                       push   ecx
0047a1cf  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047a1d5  52                       push   edx
0047a1d6  68 80 e8 4b 00           push   0x4be880
0047a1db  e8 40 99 01 00           call   0x493b20
0047a1e0  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a1e4  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047a1ef  e8 bc 37 fd ff           call   0x44d9b0
0047a1f4  b8 01 00 00 00           mov    eax,0x1
0047a1f9  5e                       pop    esi
0047a1fa  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047a201  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a208  81 c4 28 01 00 00        add    esp,0x128
0047a20e  c3                       ret
0047a20f  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047a216  33 c0                    xor    eax,eax
0047a218  5e                       pop    esi
0047a219  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a220  81 c4 28 01 00 00        add    esp,0x128
0047a226  c3                       ret
