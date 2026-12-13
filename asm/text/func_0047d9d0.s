; FUN_0047d9d0 @ 0x0047d9d0, 224 bytes
0047d9d0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047d9d6  6a ff                    push   0xffffffff
0047d9d8  68 db 15 4b 00           push   0x4b15db
0047d9dd  50                       push   eax
0047d9de  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047d9e3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047d9ea  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
0047d9ed  81 ec 18 01 00 00        sub    esp,0x118
0047d9f3  85 c9                    test   ecx,ecx
0047d9f5  75 17                    jne    0x47da0e
0047d9f7  33 c0                    xor    eax,eax
0047d9f9  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047da00  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047da07  81 c4 24 01 00 00        add    esp,0x124
0047da0d  c3                       ret
0047da0e  56                       push   esi
0047da0f  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047da16  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047da1a  66 3d d0 07              cmp    ax,0x7d0
0047da1e  73 75                    jae    0x47da95
0047da20  0f b7 d0                 movzx  edx,ax
0047da23  8b 84 91 54 3f 00 00     mov    eax,DWORD PTR [ecx+edx*4+0x3f54]
0047da2a  85 c0                    test   eax,eax
0047da2c  74 67                    je     0x47da95
0047da2e  8d 4c 24 08              lea    ecx,[esp+0x8]
0047da32  e8 69 fe fc ff           call   0x44d8a0
0047da37  33 c0                    xor    eax,eax
0047da39  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047da3d  6a 01                    push   0x1
0047da3f  6a 10                    push   0x10
0047da41  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047da45  51                       push   ecx
0047da46  8d 4c 24 14              lea    ecx,[esp+0x14]
0047da4a  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047da55  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047da59  e8 e2 04 fd ff           call   0x44df40
0047da5e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047da64  33 d2                    xor    edx,edx
0047da66  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047da6a  6a 02                    push   0x2
0047da6c  68 ff ff 00 00           push   0xffff
0047da71  8d 44 24 10              lea    eax,[esp+0x10]
0047da75  52                       push   edx
0047da76  50                       push   eax
0047da77  68 4c e9 4b 00           push   0x4be94c
0047da7c  e8 9f 60 01 00           call   0x493b20
0047da81  8d 4c 24 08              lea    ecx,[esp+0x8]
0047da85  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047da90  e8 1b ff fc ff           call   0x44d9b0
0047da95  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047da9c  b8 01 00 00 00           mov    eax,0x1
0047daa1  5e                       pop    esi
0047daa2  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047daa9  81 c4 24 01 00 00        add    esp,0x124
0047daaf  c3                       ret
