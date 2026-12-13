; FUN_0047b090 @ 0x0047b090, 237 bytes
0047b090  64 a1 00 00 00 00        mov    eax,fs:0x0
0047b096  6a ff                    push   0xffffffff
0047b098  68 db 15 4b 00           push   0x4b15db
0047b09d  50                       push   eax
0047b09e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047b0a3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047b0aa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047b0ad  81 ec 1c 01 00 00        sub    esp,0x11c
0047b0b3  85 c9                    test   ecx,ecx
0047b0b5  56                       push   esi
0047b0b6  0f 84 a9 00 00 00        je     0x47b165
0047b0bc  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047b0c3  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047b0c7  66 3d e8 03              cmp    ax,0x3e8
0047b0cb  0f 83 94 00 00 00        jae    0x47b165
0047b0d1  0f b7 d0                 movzx  edx,ax
0047b0d4  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047b0db  85 c0                    test   eax,eax
0047b0dd  0f 84 82 00 00 00        je     0x47b165
0047b0e3  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047b0e6  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047b0ea  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
0047b0ee  e8 ad 27 fd ff           call   0x44d8a0
0047b0f3  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
0047b0f7  6a 01                    push   0x1
0047b0f9  6a 20                    push   0x20
0047b0fb  8d 54 24 0c              lea    edx,[esp+0xc]
0047b0ff  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047b103  52                       push   edx
0047b104  8d 4c 24 18              lea    ecx,[esp+0x18]
0047b108  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047b113  e8 28 2e fd ff           call   0x44df40
0047b118  33 c0                    xor    eax,eax
0047b11a  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047b11e  6a 02                    push   0x2
0047b120  8d 4c 24 10              lea    ecx,[esp+0x10]
0047b124  50                       push   eax
0047b125  51                       push   ecx
0047b126  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047b12c  68 d8 e8 4b 00           push   0x4be8d8
0047b131  e8 da 8a 01 00           call   0x493c10
0047b136  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047b13a  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047b145  e8 66 28 fd ff           call   0x44d9b0
0047b14a  b8 01 00 00 00           mov    eax,0x1
0047b14f  5e                       pop    esi
0047b150  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047b157  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b15e  81 c4 28 01 00 00        add    esp,0x128
0047b164  c3                       ret
0047b165  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047b16c  33 c0                    xor    eax,eax
0047b16e  5e                       pop    esi
0047b16f  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b176  81 c4 28 01 00 00        add    esp,0x128
0047b17c  c3                       ret
