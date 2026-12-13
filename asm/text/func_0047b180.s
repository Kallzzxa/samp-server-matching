; FUN_0047b180 @ 0x0047b180, 486 bytes
0047b180  64 a1 00 00 00 00        mov    eax,fs:0x0
0047b186  6a ff                    push   0xffffffff
0047b188  68 db 15 4b 00           push   0x4b15db
0047b18d  50                       push   eax
0047b18e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047b193  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047b19a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047b19d  81 ec 1c 01 00 00        sub    esp,0x11c
0047b1a3  85 c9                    test   ecx,ecx
0047b1a5  0f 84 a4 01 00 00        je     0x47b34f
0047b1ab  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
0047b1ae  85 d2                    test   edx,edx
0047b1b0  0f 84 99 01 00 00        je     0x47b34f
0047b1b6  56                       push   esi
0047b1b7  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047b1be  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047b1c2  66 3d e8 03              cmp    ax,0x3e8
0047b1c6  57                       push   edi
0047b1c7  0f 83 69 01 00 00        jae    0x47b336
0047b1cd  0f b7 c0                 movzx  eax,ax
0047b1d0  8b bc 81 e4 4d 02 00     mov    edi,DWORD PTR [ecx+eax*4+0x24de4]
0047b1d7  85 ff                    test   edi,edi
0047b1d9  0f 84 57 01 00 00        je     0x47b336
0047b1df  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047b1e3  66 3d d0 07              cmp    ax,0x7d0
0047b1e7  0f 83 49 01 00 00        jae    0x47b336
0047b1ed  0f b7 c8                 movzx  ecx,ax
0047b1f0  8b 84 8a 14 20 00 00     mov    eax,DWORD PTR [edx+ecx*4+0x2014]
0047b1f7  85 c0                    test   eax,eax
0047b1f9  0f 84 37 01 00 00        je     0x47b336
0047b1ff  53                       push   ebx
0047b200  55                       push   ebp
0047b201  8d 4c 24 18              lea    ecx,[esp+0x18]
0047b205  e8 96 26 fd ff           call   0x44d8a0
0047b20a  33 d2                    xor    edx,edx
0047b20c  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047b210  6a 01                    push   0x1
0047b212  6a 10                    push   0x10
0047b214  8d 44 24 1c              lea    eax,[esp+0x1c]
0047b218  50                       push   eax
0047b219  8d 4c 24 24              lea    ecx,[esp+0x24]
0047b21d  c7 84 24 40 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x140],0x0
0047b228  89 54 24 20              mov    DWORD PTR [esp+0x20],edx
0047b22c  e8 0f 2d fd ff           call   0x44df40
0047b231  8a 4e 0c                 mov    cl,BYTE PTR [esi+0xc]
0047b234  6a 01                    push   0x1
0047b236  6a 08                    push   0x8
0047b238  8d 54 24 18              lea    edx,[esp+0x18]
0047b23c  88 4c 24 18              mov    BYTE PTR [esp+0x18],cl
0047b240  52                       push   edx
0047b241  8d 4c 24 24              lea    ecx,[esp+0x24]
0047b245  e8 f6 2c fd ff           call   0x44df40
0047b24a  8b 1d 38 c4 4f 00        mov    ebx,DWORD PTR ds:0x4fc438
0047b250  8b 4b 0c                 mov    ecx,DWORD PTR [ebx+0xc]
0047b253  33 ed                    xor    ebp,ebp
0047b255  66 8b 6e 08              mov    bp,WORD PTR [esi+0x8]
0047b259  55                       push   ebp
0047b25a  e8 11 c2 fe ff           call   0x467470
0047b25f  8b 4b 08                 mov    ecx,DWORD PTR [ebx+0x8]
0047b262  8b f8                    mov    edi,eax
0047b264  33 c0                    xor    eax,eax
0047b266  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047b26a  50                       push   eax
0047b26b  e8 10 8b fe ff           call   0x463d80
0047b270  85 ff                    test   edi,edi
0047b272  8b d8                    mov    ebx,eax
0047b274  0f 84 a4 00 00 00        je     0x47b31e
0047b27a  85 db                    test   ebx,ebx
0047b27c  0f 84 9c 00 00 00        je     0x47b31e
0047b282  6a 00                    push   0x0
0047b284  55                       push   ebp
0047b285  8b cb                    mov    ecx,ebx
0047b287  e8 14 88 00 00           call   0x483aa0
0047b28c  66 83 7e 0c 00           cmp    WORD PTR [esi+0xc],0x0
0047b291  75 08                    jne    0x47b29b
0047b293  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047b297  66 89 4f 6a              mov    WORD PTR [edi+0x6a],cx
0047b29b  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047b29f  66 89 93 22 30 00 00     mov    WORD PTR [ebx+0x3022],dx
0047b2a6  8b 47 44                 mov    eax,DWORD PTR [edi+0x44]
0047b2a9  8b 4f 40                 mov    ecx,DWORD PTR [edi+0x40]
0047b2ac  8b 57 3c                 mov    edx,DWORD PTR [edi+0x3c]
0047b2af  6a 01                    push   0x1
0047b2b1  50                       push   eax
0047b2b2  51                       push   ecx
0047b2b3  52                       push   edx
0047b2b4  8b cb                    mov    ecx,ebx
0047b2b6  e8 65 b3 00 00           call   0x486620
0047b2bb  8b 47 44                 mov    eax,DWORD PTR [edi+0x44]
0047b2be  8b 4f 40                 mov    ecx,DWORD PTR [edi+0x40]
0047b2c1  8b 57 3c                 mov    edx,DWORD PTR [edi+0x3c]
0047b2c4  50                       push   eax
0047b2c5  51                       push   ecx
0047b2c6  52                       push   edx
0047b2c7  8b cb                    mov    ecx,ebx
0047b2c9  e8 12 8c 00 00           call   0x483ee0
0047b2ce  33 c0                    xor    eax,eax
0047b2d0  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047b2d4  6a 02                    push   0x2
0047b2d6  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047b2da  50                       push   eax
0047b2db  51                       push   ecx
0047b2dc  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047b2e2  68 dc e8 4b 00           push   0x4be8dc
0047b2e7  e8 24 89 01 00           call   0x493c10
0047b2ec  8d 4c 24 18              lea    ecx,[esp+0x18]
0047b2f0  c7 84 24 34 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x134],0xffffffff
0047b2fb  e8 b0 26 fd ff           call   0x44d9b0
0047b300  b8 01 00 00 00           mov    eax,0x1
0047b305  5d                       pop    ebp
0047b306  5b                       pop    ebx
0047b307  5f                       pop    edi
0047b308  5e                       pop    esi
0047b309  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047b310  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b317  81 c4 28 01 00 00        add    esp,0x128
0047b31d  c3                       ret
0047b31e  8d 4c 24 18              lea    ecx,[esp+0x18]
0047b322  c7 84 24 34 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x134],0xffffffff
0047b32d  e8 7e 26 fd ff           call   0x44d9b0
0047b332  33 c0                    xor    eax,eax
0047b334  eb cf                    jmp    0x47b305
0047b336  5f                       pop    edi
0047b337  33 c0                    xor    eax,eax
0047b339  5e                       pop    esi
0047b33a  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047b341  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b348  81 c4 28 01 00 00        add    esp,0x128
0047b34e  c3                       ret
0047b34f  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047b356  33 c0                    xor    eax,eax
0047b358  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b35f  81 c4 28 01 00 00        add    esp,0x128
0047b365  c3                       ret
