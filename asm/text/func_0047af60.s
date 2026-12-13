; FUN_0047af60 @ 0x0047af60, 295 bytes
0047af60  64 a1 00 00 00 00        mov    eax,fs:0x0
0047af66  6a ff                    push   0xffffffff
0047af68  68 db 15 4b 00           push   0x4b15db
0047af6d  50                       push   eax
0047af6e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047af73  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047af7a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047af7d  81 ec 24 01 00 00        sub    esp,0x124
0047af83  56                       push   esi
0047af84  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047af8b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047af8f  66 3d e8 03              cmp    ax,0x3e8
0047af93  0f 83 d6 00 00 00        jae    0x47b06f
0047af99  0f b7 d0                 movzx  edx,ax
0047af9c  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047afa3  85 c0                    test   eax,eax
0047afa5  0f 84 c4 00 00 00        je     0x47b06f
0047afab  8b 4e 0c                 mov    ecx,DWORD PTR [esi+0xc]
0047afae  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047afb1  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
0047afb4  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047afb8  8d 4c 24 14              lea    ecx,[esp+0x14]
0047afbc  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
0047afc0  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047afc4  e8 d7 28 fd ff           call   0x44d8a0
0047afc9  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
0047afcd  6a 01                    push   0x1
0047afcf  6a 20                    push   0x20
0047afd1  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047afd5  51                       push   ecx
0047afd6  8d 4c 24 20              lea    ecx,[esp+0x20]
0047afda  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047afe5  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047afe9  e8 52 2f fd ff           call   0x44df40
0047afee  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
0047aff2  6a 01                    push   0x1
0047aff4  6a 20                    push   0x20
0047aff6  8d 44 24 0c              lea    eax,[esp+0xc]
0047affa  50                       push   eax
0047affb  8d 4c 24 20              lea    ecx,[esp+0x20]
0047afff  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047b003  e8 38 2f fd ff           call   0x44df40
0047b008  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
0047b00c  6a 01                    push   0x1
0047b00e  6a 20                    push   0x20
0047b010  8d 54 24 0c              lea    edx,[esp+0xc]
0047b014  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047b018  52                       push   edx
0047b019  8d 4c 24 20              lea    ecx,[esp+0x20]
0047b01d  e8 1e 2f fd ff           call   0x44df40
0047b022  33 c0                    xor    eax,eax
0047b024  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047b028  6a 02                    push   0x2
0047b02a  8d 4c 24 18              lea    ecx,[esp+0x18]
0047b02e  50                       push   eax
0047b02f  51                       push   ecx
0047b030  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047b036  68 d4 e8 4b 00           push   0x4be8d4
0047b03b  e8 d0 8b 01 00           call   0x493c10
0047b040  8d 4c 24 14              lea    ecx,[esp+0x14]
0047b044  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047b04f  e8 5c 29 fd ff           call   0x44d9b0
0047b054  b8 01 00 00 00           mov    eax,0x1
0047b059  5e                       pop    esi
0047b05a  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047b061  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b068  81 c4 30 01 00 00        add    esp,0x130
0047b06e  c3                       ret
0047b06f  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047b076  33 c0                    xor    eax,eax
0047b078  5e                       pop    esi
0047b079  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047b080  81 c4 30 01 00 00        add    esp,0x130
0047b086  c3                       ret
