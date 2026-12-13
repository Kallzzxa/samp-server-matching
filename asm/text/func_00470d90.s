; FUN_00470d90 @ 0x00470d90, 188 bytes
00470d90  64 a1 00 00 00 00        mov    eax,fs:0x0
00470d96  6a ff                    push   0xffffffff
00470d98  68 db 15 4b 00           push   0x4b15db
00470d9d  50                       push   eax
00470d9e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00470da3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00470daa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00470dad  81 ec 14 01 00 00        sub    esp,0x114
00470db3  56                       push   esi
00470db4  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
00470dbb  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00470dbf  66 3d e8 03              cmp    ax,0x3e8
00470dc3  73 6f                    jae    0x470e34
00470dc5  0f b7 d0                 movzx  edx,ax
00470dc8  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
00470dcf  85 c0                    test   eax,eax
00470dd1  74 61                    je     0x470e34
00470dd3  8d 4c 24 04              lea    ecx,[esp+0x4]
00470dd7  e8 c4 ca fd ff           call   0x44d8a0
00470ddc  33 c0                    xor    eax,eax
00470dde  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00470de2  6a 02                    push   0x2
00470de4  8d 4c 24 08              lea    ecx,[esp+0x8]
00470de8  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
00470df3  50                       push   eax
00470df4  51                       push   ecx
00470df5  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00470dfb  68 f0 e4 4b 00           push   0x4be4f0
00470e00  e8 0b 2e 02 00           call   0x493c10
00470e05  8d 4c 24 04              lea    ecx,[esp+0x4]
00470e09  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
00470e14  e8 97 cb fd ff           call   0x44d9b0
00470e19  b8 01 00 00 00           mov    eax,0x1
00470e1e  5e                       pop    esi
00470e1f  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
00470e26  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00470e2d  81 c4 20 01 00 00        add    esp,0x120
00470e33  c3                       ret
00470e34  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
00470e3b  33 c0                    xor    eax,eax
00470e3d  5e                       pop    esi
00470e3e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00470e45  81 c4 20 01 00 00        add    esp,0x120
00470e4b  c3                       ret
