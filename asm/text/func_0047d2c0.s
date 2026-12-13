; FUN_0047d2c0 @ 0x0047d2c0, 235 bytes
0047d2c0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047d2c6  6a ff                    push   0xffffffff
0047d2c8  68 db 15 4b 00           push   0x4b15db
0047d2cd  50                       push   eax
0047d2ce  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047d2d3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047d2da  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047d2dd  81 ec 18 01 00 00        sub    esp,0x118
0047d2e3  85 c9                    test   ecx,ecx
0047d2e5  56                       push   esi
0047d2e6  0f 84 a7 00 00 00        je     0x47d393
0047d2ec  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047d2f3  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047d2f7  66 3d e8 03              cmp    ax,0x3e8
0047d2fb  0f 83 92 00 00 00        jae    0x47d393
0047d301  0f b7 d0                 movzx  edx,ax
0047d304  8b 84 91 84 5d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x25d84]
0047d30b  85 c0                    test   eax,eax
0047d30d  0f 84 80 00 00 00        je     0x47d393
0047d313  80 7e 08 64              cmp    BYTE PTR [esi+0x8],0x64
0047d317  73 7a                    jae    0x47d393
0047d319  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d31d  e8 7e 05 fd ff           call   0x44d8a0
0047d322  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047d325  6a 01                    push   0x1
0047d327  6a 08                    push   0x8
0047d329  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d32d  51                       push   ecx
0047d32e  8d 4c 24 14              lea    ecx,[esp+0x14]
0047d332  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047d33d  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047d341  e8 fa 0b fd ff           call   0x44df40
0047d346  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047d34c  33 d2                    xor    edx,edx
0047d34e  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047d352  6a 02                    push   0x2
0047d354  8d 44 24 0c              lea    eax,[esp+0xc]
0047d358  52                       push   edx
0047d359  50                       push   eax
0047d35a  68 38 e9 4b 00           push   0x4be938
0047d35f  e8 ac 68 01 00           call   0x493c10
0047d364  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d368  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047d373  e8 38 06 fd ff           call   0x44d9b0
0047d378  b8 01 00 00 00           mov    eax,0x1
0047d37d  5e                       pop    esi
0047d37e  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047d385  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d38c  81 c4 24 01 00 00        add    esp,0x124
0047d392  c3                       ret
0047d393  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047d39a  33 c0                    xor    eax,eax
0047d39c  5e                       pop    esi
0047d39d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d3a4  81 c4 24 01 00 00        add    esp,0x124
0047d3aa  c3                       ret
