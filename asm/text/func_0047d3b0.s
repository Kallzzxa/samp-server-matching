; FUN_0047d3b0 @ 0x0047d3b0, 213 bytes
0047d3b0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047d3b6  6a ff                    push   0xffffffff
0047d3b8  68 db 15 4b 00           push   0x4b15db
0047d3bd  50                       push   eax
0047d3be  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047d3c3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047d3ca  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047d3cd  81 ec 18 01 00 00        sub    esp,0x118
0047d3d3  56                       push   esi
0047d3d4  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047d3db  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047d3df  66 3d e8 03              cmp    ax,0x3e8
0047d3e3  73 0e                    jae    0x47d3f3
0047d3e5  0f b7 d0                 movzx  edx,ax
0047d3e8  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047d3ef  85 c0                    test   eax,eax
0047d3f1  75 18                    jne    0x47d40b
0047d3f3  33 c0                    xor    eax,eax
0047d3f5  5e                       pop    esi
0047d3f6  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047d3fd  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d404  81 c4 24 01 00 00        add    esp,0x124
0047d40a  c3                       ret
0047d40b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d40f  e8 8c 04 fd ff           call   0x44d8a0
0047d414  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047d417  6a 01                    push   0x1
0047d419  6a 08                    push   0x8
0047d41b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047d41f  51                       push   ecx
0047d420  8d 4c 24 14              lea    ecx,[esp+0x14]
0047d424  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047d42f  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047d433  e8 08 0b fd ff           call   0x44df40
0047d438  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047d43e  33 d2                    xor    edx,edx
0047d440  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047d444  6a 02                    push   0x2
0047d446  8d 44 24 0c              lea    eax,[esp+0xc]
0047d44a  52                       push   edx
0047d44b  50                       push   eax
0047d44c  68 3c e9 4b 00           push   0x4be93c
0047d451  e8 ba 67 01 00           call   0x493c10
0047d456  8d 4c 24 08              lea    ecx,[esp+0x8]
0047d45a  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047d465  e8 46 05 fd ff           call   0x44d9b0
0047d46a  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047d471  b8 01 00 00 00           mov    eax,0x1
0047d476  5e                       pop    esi
0047d477  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047d47e  81 c4 24 01 00 00        add    esp,0x124
0047d484  c3                       ret
