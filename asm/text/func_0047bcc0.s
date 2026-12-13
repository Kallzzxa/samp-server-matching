; FUN_0047bcc0 @ 0x0047bcc0, 279 bytes
0047bcc0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047bcc6  6a ff                    push   0xffffffff
0047bcc8  68 db 15 4b 00           push   0x4b15db
0047bccd  50                       push   eax
0047bcce  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047bcd3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047bcda  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047bcdd  81 ec 24 01 00 00        sub    esp,0x124
0047bce3  56                       push   esi
0047bce4  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047bceb  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047bcef  66 3d e8 03              cmp    ax,0x3e8
0047bcf3  73 0e                    jae    0x47bd03
0047bcf5  0f b7 d0                 movzx  edx,ax
0047bcf8  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047bcff  85 c0                    test   eax,eax
0047bd01  75 18                    jne    0x47bd1b
0047bd03  33 c0                    xor    eax,eax
0047bd05  5e                       pop    esi
0047bd06  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047bd0d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bd14  81 c4 30 01 00 00        add    esp,0x130
0047bd1a  c3                       ret
0047bd1b  8d 4c 24 14              lea    ecx,[esp+0x14]
0047bd1f  e8 7c 1b fd ff           call   0x44d8a0
0047bd24  d9 46 08                 fld    DWORD PTR [esi+0x8]
0047bd27  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047bd2a  d9 5c 24 04              fstp   DWORD PTR [esp+0x4]
0047bd2e  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0047bd31  6a 01                    push   0x1
0047bd33  6a 20                    push   0x20
0047bd35  8d 54 24 0c              lea    edx,[esp+0xc]
0047bd39  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047bd3d  52                       push   edx
0047bd3e  8d 4c 24 20              lea    ecx,[esp+0x20]
0047bd42  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047bd4d  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047bd51  e8 ea 21 fd ff           call   0x44df40
0047bd56  8b 44 24 0c              mov    eax,DWORD PTR [esp+0xc]
0047bd5a  6a 01                    push   0x1
0047bd5c  6a 20                    push   0x20
0047bd5e  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047bd62  51                       push   ecx
0047bd63  8d 4c 24 20              lea    ecx,[esp+0x20]
0047bd67  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047bd6b  e8 d0 21 fd ff           call   0x44df40
0047bd70  8b 54 24 10              mov    edx,DWORD PTR [esp+0x10]
0047bd74  6a 01                    push   0x1
0047bd76  6a 20                    push   0x20
0047bd78  8d 44 24 0c              lea    eax,[esp+0xc]
0047bd7c  50                       push   eax
0047bd7d  8d 4c 24 20              lea    ecx,[esp+0x20]
0047bd81  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047bd85  e8 b6 21 fd ff           call   0x44df40
0047bd8a  33 c9                    xor    ecx,ecx
0047bd8c  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047bd90  6a 02                    push   0x2
0047bd92  8d 54 24 18              lea    edx,[esp+0x18]
0047bd96  51                       push   ecx
0047bd97  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047bd9d  52                       push   edx
0047bd9e  68 f4 e8 4b 00           push   0x4be8f4
0047bda3  e8 68 7e 01 00           call   0x493c10
0047bda8  8d 4c 24 14              lea    ecx,[esp+0x14]
0047bdac  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047bdb7  e8 f4 1b fd ff           call   0x44d9b0
0047bdbc  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047bdc3  b8 01 00 00 00           mov    eax,0x1
0047bdc8  5e                       pop    esi
0047bdc9  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bdd0  81 c4 30 01 00 00        add    esp,0x130
0047bdd6  c3                       ret
