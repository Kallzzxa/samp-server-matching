; FUN_00472e90 @ 0x00472e90, 188 bytes
00472e90  64 a1 00 00 00 00        mov    eax,fs:0x0
00472e96  6a ff                    push   0xffffffff
00472e98  68 db 15 4b 00           push   0x4b15db
00472e9d  50                       push   eax
00472e9e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472ea3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00472eaa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472ead  81 ec 14 01 00 00        sub    esp,0x114
00472eb3  56                       push   esi
00472eb4  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
00472ebb  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00472ebf  66 3d e8 03              cmp    ax,0x3e8
00472ec3  73 0e                    jae    0x472ed3
00472ec5  0f b7 d0                 movzx  edx,ax
00472ec8  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
00472ecf  85 c0                    test   eax,eax
00472ed1  75 18                    jne    0x472eeb
00472ed3  33 c0                    xor    eax,eax
00472ed5  5e                       pop    esi
00472ed6  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
00472edd  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00472ee4  81 c4 20 01 00 00        add    esp,0x120
00472eea  c3                       ret
00472eeb  8d 4c 24 04              lea    ecx,[esp+0x4]
00472eef  e8 ac a9 fd ff           call   0x44d8a0
00472ef4  33 c0                    xor    eax,eax
00472ef6  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00472efa  6a 02                    push   0x2
00472efc  8d 4c 24 08              lea    ecx,[esp+0x8]
00472f00  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
00472f0b  50                       push   eax
00472f0c  51                       push   ecx
00472f0d  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472f13  68 2c e5 4b 00           push   0x4be52c
00472f18  e8 f3 0c 02 00           call   0x493c10
00472f1d  8d 4c 24 04              lea    ecx,[esp+0x4]
00472f21  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
00472f2c  e8 7f aa fd ff           call   0x44d9b0
00472f31  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
00472f38  b8 01 00 00 00           mov    eax,0x1
00472f3d  5e                       pop    esi
00472f3e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00472f45  81 c4 20 01 00 00        add    esp,0x120
00472f4b  c3                       ret
