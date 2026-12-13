; FUN_0047cf30 @ 0x0047cf30, 221 bytes
0047cf30  64 a1 00 00 00 00        mov    eax,fs:0x0
0047cf36  6a ff                    push   0xffffffff
0047cf38  68 db 15 4b 00           push   0x4b15db
0047cf3d  50                       push   eax
0047cf3e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047cf43  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047cf4a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047cf4d  81 ec 1c 01 00 00        sub    esp,0x11c
0047cf53  56                       push   esi
0047cf54  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047cf5b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047cf5f  66 3d e8 03              cmp    ax,0x3e8
0047cf63  73 0e                    jae    0x47cf73
0047cf65  0f b7 d0                 movzx  edx,ax
0047cf68  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047cf6f  85 c0                    test   eax,eax
0047cf71  75 18                    jne    0x47cf8b
0047cf73  33 c0                    xor    eax,eax
0047cf75  5e                       pop    esi
0047cf76  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047cf7d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cf84  81 c4 28 01 00 00        add    esp,0x128
0047cf8a  c3                       ret
0047cf8b  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047cf8e  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cf92  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
0047cf96  e8 05 09 fd ff           call   0x44d8a0
0047cf9b  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
0047cf9f  6a 01                    push   0x1
0047cfa1  6a 20                    push   0x20
0047cfa3  8d 54 24 0c              lea    edx,[esp+0xc]
0047cfa7  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047cfab  52                       push   edx
0047cfac  8d 4c 24 18              lea    ecx,[esp+0x18]
0047cfb0  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047cfbb  e8 80 0f fd ff           call   0x44df40
0047cfc0  33 c0                    xor    eax,eax
0047cfc2  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047cfc6  6a 02                    push   0x2
0047cfc8  8d 4c 24 10              lea    ecx,[esp+0x10]
0047cfcc  50                       push   eax
0047cfcd  51                       push   ecx
0047cfce  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047cfd4  68 2c e9 4b 00           push   0x4be92c
0047cfd9  e8 32 6c 01 00           call   0x493c10
0047cfde  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cfe2  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047cfed  e8 be 09 fd ff           call   0x44d9b0
0047cff2  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047cff9  b8 01 00 00 00           mov    eax,0x1
0047cffe  5e                       pop    esi
0047cfff  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d006  81 c4 28 01 00 00        add    esp,0x128
0047d00c  c3                       ret
