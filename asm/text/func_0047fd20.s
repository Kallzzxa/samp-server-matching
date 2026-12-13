; FUN_0047fd20 @ 0x0047fd20, 261 bytes
0047fd20  64 a1 00 00 00 00        mov    eax,fs:0x0
0047fd26  6a ff                    push   0xffffffff
0047fd28  68 db 15 4b 00           push   0x4b15db
0047fd2d  50                       push   eax
0047fd2e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047fd33  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047fd3a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047fd3d  81 ec 18 01 00 00        sub    esp,0x118
0047fd43  85 c9                    test   ecx,ecx
0047fd45  56                       push   esi
0047fd46  0f 84 c1 00 00 00        je     0x47fe0d
0047fd4c  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047fd53  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047fd57  66 3d e8 03              cmp    ax,0x3e8
0047fd5b  0f 83 ac 00 00 00        jae    0x47fe0d
0047fd61  0f b7 d0                 movzx  edx,ax
0047fd64  53                       push   ebx
0047fd65  8b 9c 91 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+edx*4+0x24de4]
0047fd6c  85 db                    test   ebx,ebx
0047fd6e  5b                       pop    ebx
0047fd6f  0f 84 98 00 00 00        je     0x47fe0d
0047fd75  66 3d e8 03              cmp    ax,0x3e8
0047fd79  73 77                    jae    0x47fdf2
0047fd7b  0f b7 c0                 movzx  eax,ax
0047fd7e  8b 94 81 84 5d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x25d84]
0047fd85  85 d2                    test   edx,edx
0047fd87  74 69                    je     0x47fdf2
0047fd89  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fd8d  e8 0e db fc ff           call   0x44d8a0
0047fd92  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fd96  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
0047fda1  e8 ca e0 fc ff           call   0x44de70
0047fda6  6a 01                    push   0x1
0047fda8  6a 20                    push   0x20
0047fdaa  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047fdae  51                       push   ecx
0047fdaf  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fdb3  c7 44 24 10 00 00 00 00  mov    DWORD PTR [esp+0x10],0x0
0047fdbb  e8 80 e1 fc ff           call   0x44df40
0047fdc0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047fdc6  33 d2                    xor    edx,edx
0047fdc8  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047fdcc  6a 02                    push   0x2
0047fdce  8d 44 24 0c              lea    eax,[esp+0xc]
0047fdd2  52                       push   edx
0047fdd3  50                       push   eax
0047fdd4  68 80 e9 4b 00           push   0x4be980
0047fdd9  e8 32 3e 01 00           call   0x493c10
0047fdde  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fde2  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047fded  e8 be db fc ff           call   0x44d9b0
0047fdf2  b8 01 00 00 00           mov    eax,0x1
0047fdf7  5e                       pop    esi
0047fdf8  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047fdff  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fe06  81 c4 24 01 00 00        add    esp,0x124
0047fe0c  c3                       ret
0047fe0d  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047fe14  33 c0                    xor    eax,eax
0047fe16  5e                       pop    esi
0047fe17  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fe1e  81 c4 24 01 00 00        add    esp,0x124
0047fe24  c3                       ret
