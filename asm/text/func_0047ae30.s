; FUN_0047ae30 @ 0x0047ae30, 295 bytes
0047ae30  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ae36  6a ff                    push   0xffffffff
0047ae38  68 db 15 4b 00           push   0x4b15db
0047ae3d  50                       push   eax
0047ae3e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047ae43  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ae4a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047ae4d  81 ec 24 01 00 00        sub    esp,0x124
0047ae53  56                       push   esi
0047ae54  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047ae5b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047ae5f  66 3d e8 03              cmp    ax,0x3e8
0047ae63  0f 83 d6 00 00 00        jae    0x47af3f
0047ae69  0f b7 d0                 movzx  edx,ax
0047ae6c  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047ae73  85 c0                    test   eax,eax
0047ae75  0f 84 c4 00 00 00        je     0x47af3f
0047ae7b  8b 4e 0c                 mov    ecx,DWORD PTR [esi+0xc]
0047ae7e  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047ae81  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
0047ae84  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047ae88  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ae8c  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
0047ae90  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047ae94  e8 07 2a fd ff           call   0x44d8a0
0047ae99  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
0047ae9d  6a 01                    push   0x1
0047ae9f  6a 20                    push   0x20
0047aea1  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047aea5  51                       push   ecx
0047aea6  8d 4c 24 20              lea    ecx,[esp+0x20]
0047aeaa  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047aeb5  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047aeb9  e8 82 30 fd ff           call   0x44df40
0047aebe  8b 54 24 0c              mov    edx,DWORD PTR [esp+0xc]
0047aec2  6a 01                    push   0x1
0047aec4  6a 20                    push   0x20
0047aec6  8d 44 24 0c              lea    eax,[esp+0xc]
0047aeca  50                       push   eax
0047aecb  8d 4c 24 20              lea    ecx,[esp+0x20]
0047aecf  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047aed3  e8 68 30 fd ff           call   0x44df40
0047aed8  8b 4c 24 10              mov    ecx,DWORD PTR [esp+0x10]
0047aedc  6a 01                    push   0x1
0047aede  6a 20                    push   0x20
0047aee0  8d 54 24 0c              lea    edx,[esp+0xc]
0047aee4  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047aee8  52                       push   edx
0047aee9  8d 4c 24 20              lea    ecx,[esp+0x20]
0047aeed  e8 4e 30 fd ff           call   0x44df40
0047aef2  33 c0                    xor    eax,eax
0047aef4  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047aef8  6a 02                    push   0x2
0047aefa  8d 4c 24 18              lea    ecx,[esp+0x18]
0047aefe  50                       push   eax
0047aeff  51                       push   ecx
0047af00  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047af06  68 d0 e8 4b 00           push   0x4be8d0
0047af0b  e8 00 8d 01 00           call   0x493c10
0047af10  8d 4c 24 14              lea    ecx,[esp+0x14]
0047af14  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047af1f  e8 8c 2a fd ff           call   0x44d9b0
0047af24  b8 01 00 00 00           mov    eax,0x1
0047af29  5e                       pop    esi
0047af2a  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047af31  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047af38  81 c4 30 01 00 00        add    esp,0x130
0047af3e  c3                       ret
0047af3f  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047af46  33 c0                    xor    eax,eax
0047af48  5e                       pop    esi
0047af49  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047af50  81 c4 30 01 00 00        add    esp,0x130
0047af56  c3                       ret
