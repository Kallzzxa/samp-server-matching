; FUN_0047ce10 @ 0x0047ce10, 281 bytes
0047ce10  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ce16  6a ff                    push   0xffffffff
0047ce18  68 db 15 4b 00           push   0x4b15db
0047ce1d  50                       push   eax
0047ce1e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047ce23  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ce2a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047ce2d  81 ec 1c 01 00 00        sub    esp,0x11c
0047ce33  56                       push   esi
0047ce34  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047ce3b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047ce3f  66 3d e8 03              cmp    ax,0x3e8
0047ce43  0f 83 c8 00 00 00        jae    0x47cf11
0047ce49  0f b7 d0                 movzx  edx,ax
0047ce4c  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047ce53  85 c0                    test   eax,eax
0047ce55  0f 84 b6 00 00 00        je     0x47cf11
0047ce5b  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047ce5f  66 3d e8 03              cmp    ax,0x3e8
0047ce63  0f 83 a8 00 00 00        jae    0x47cf11
0047ce69  0f b7 c0                 movzx  eax,ax
0047ce6c  8b 94 81 e4 4d 02 00     mov    edx,DWORD PTR [ecx+eax*4+0x24de4]
0047ce73  85 d2                    test   edx,edx
0047ce75  0f 84 96 00 00 00        je     0x47cf11
0047ce7b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047ce7f  e8 1c 0a fd ff           call   0x44d8a0
0047ce84  33 c9                    xor    ecx,ecx
0047ce86  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047ce8a  6a 01                    push   0x1
0047ce8c  6a 10                    push   0x10
0047ce8e  8d 54 24 10              lea    edx,[esp+0x10]
0047ce92  52                       push   edx
0047ce93  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047ce9e  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047cea2  8d 4c 24 18              lea    ecx,[esp+0x18]
0047cea6  e8 95 10 fd ff           call   0x44df40
0047ceab  8a 46 0c                 mov    al,BYTE PTR [esi+0xc]
0047ceae  6a 01                    push   0x1
0047ceb0  6a 08                    push   0x8
0047ceb2  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047ceb6  51                       push   ecx
0047ceb7  8d 4c 24 18              lea    ecx,[esp+0x18]
0047cebb  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047cebf  e8 7c 10 fd ff           call   0x44df40
0047cec4  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047ceca  33 d2                    xor    edx,edx
0047cecc  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047ced0  6a 02                    push   0x2
0047ced2  8d 44 24 10              lea    eax,[esp+0x10]
0047ced6  52                       push   edx
0047ced7  50                       push   eax
0047ced8  68 28 e9 4b 00           push   0x4be928
0047cedd  e8 2e 6d 01 00           call   0x493c10
0047cee2  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cee6  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047cef1  e8 ba 0a fd ff           call   0x44d9b0
0047cef6  b8 01 00 00 00           mov    eax,0x1
0047cefb  5e                       pop    esi
0047cefc  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047cf03  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cf0a  81 c4 28 01 00 00        add    esp,0x128
0047cf10  c3                       ret
0047cf11  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047cf18  33 c0                    xor    eax,eax
0047cf1a  5e                       pop    esi
0047cf1b  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cf22  81 c4 28 01 00 00        add    esp,0x128
0047cf28  c3                       ret
