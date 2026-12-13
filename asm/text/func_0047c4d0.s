; FUN_0047c4d0 @ 0x0047c4d0, 249 bytes
0047c4d0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c4d6  6a ff                    push   0xffffffff
0047c4d8  68 db 15 4b 00           push   0x4b15db
0047c4dd  50                       push   eax
0047c4de  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047c4e3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c4ea  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047c4ed  81 ec 18 01 00 00        sub    esp,0x118
0047c4f3  56                       push   esi
0047c4f4  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047c4fb  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c4ff  66 3d e8 03              cmp    ax,0x3e8
0047c503  73 0e                    jae    0x47c513
0047c505  0f b7 d0                 movzx  edx,ax
0047c508  8b 94 91 e4 4d 02 00     mov    edx,DWORD PTR [ecx+edx*4+0x24de4]
0047c50f  85 d2                    test   edx,edx
0047c511  75 18                    jne    0x47c52b
0047c513  33 c0                    xor    eax,eax
0047c515  5e                       pop    esi
0047c516  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047c51d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c524  81 c4 24 01 00 00        add    esp,0x124
0047c52a  c3                       ret
0047c52b  66 3d e8 03              cmp    ax,0x3e8
0047c52f  73 1e                    jae    0x47c54f
0047c531  0f b7 c0                 movzx  eax,ax
0047c534  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
0047c53b  85 c0                    test   eax,eax
0047c53d  74 10                    je     0x47c54f
0047c53f  8b 56 08                 mov    edx,DWORD PTR [esi+0x8]
0047c542  33 c9                    xor    ecx,ecx
0047c544  85 d2                    test   edx,edx
0047c546  0f 95 c1                 setne  cl
0047c549  89 88 f9 2c 00 00        mov    DWORD PTR [eax+0x2cf9],ecx
0047c54f  8d 4c 24 08              lea    ecx,[esp+0x8]
0047c553  e8 48 13 fd ff           call   0x44d8a0
0047c558  8a 56 08                 mov    dl,BYTE PTR [esi+0x8]
0047c55b  6a 01                    push   0x1
0047c55d  6a 08                    push   0x8
0047c55f  8d 44 24 0c              lea    eax,[esp+0xc]
0047c563  50                       push   eax
0047c564  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c568  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047c573  88 54 24 10              mov    BYTE PTR [esp+0x10],dl
0047c577  e8 c4 19 fd ff           call   0x44df40
0047c57c  33 c9                    xor    ecx,ecx
0047c57e  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047c582  6a 02                    push   0x2
0047c584  8d 54 24 0c              lea    edx,[esp+0xc]
0047c588  51                       push   ecx
0047c589  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c58f  52                       push   edx
0047c590  68 04 e9 4b 00           push   0x4be904
0047c595  e8 76 76 01 00           call   0x493c10
0047c59a  8d 4c 24 08              lea    ecx,[esp+0x8]
0047c59e  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047c5a9  e8 02 14 fd ff           call   0x44d9b0
0047c5ae  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047c5b5  b8 01 00 00 00           mov    eax,0x1
0047c5ba  5e                       pop    esi
0047c5bb  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c5c2  81 c4 24 01 00 00        add    esp,0x124
0047c5c8  c3                       ret
