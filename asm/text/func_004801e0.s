; FUN_004801e0 @ 0x004801e0, 225 bytes
004801e0  64 a1 00 00 00 00        mov    eax,fs:0x0
004801e6  6a ff                    push   0xffffffff
004801e8  68 db 15 4b 00           push   0x4b15db
004801ed  50                       push   eax
004801ee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004801f3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004801fa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004801fd  81 ec 18 01 00 00        sub    esp,0x118
00480203  85 c9                    test   ecx,ecx
00480205  56                       push   esi
00480206  0f 84 9d 00 00 00        je     0x4802a9
0048020c  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
00480213  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00480217  66 3d e8 03              cmp    ax,0x3e8
0048021b  0f 83 88 00 00 00        jae    0x4802a9
00480221  0f b7 d0                 movzx  edx,ax
00480224  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0048022b  85 c0                    test   eax,eax
0048022d  74 7a                    je     0x4802a9
0048022f  8d 4c 24 08              lea    ecx,[esp+0x8]
00480233  e8 68 d6 fc ff           call   0x44d8a0
00480238  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0048023b  6a 01                    push   0x1
0048023d  6a 20                    push   0x20
0048023f  8d 4c 24 0c              lea    ecx,[esp+0xc]
00480243  51                       push   ecx
00480244  8d 4c 24 14              lea    ecx,[esp+0x14]
00480248  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
00480253  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
00480257  e8 e4 dc fc ff           call   0x44df40
0048025c  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00480262  33 d2                    xor    edx,edx
00480264  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
00480268  6a 02                    push   0x2
0048026a  8d 44 24 0c              lea    eax,[esp+0xc]
0048026e  52                       push   edx
0048026f  50                       push   eax
00480270  68 8c e9 4b 00           push   0x4be98c
00480275  e8 96 39 01 00           call   0x493c10
0048027a  8d 4c 24 08              lea    ecx,[esp+0x8]
0048027e  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
00480289  e8 22 d7 fc ff           call   0x44d9b0
0048028e  b8 01 00 00 00           mov    eax,0x1
00480293  5e                       pop    esi
00480294  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0048029b  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004802a2  81 c4 24 01 00 00        add    esp,0x124
004802a8  c3                       ret
004802a9  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
004802b0  33 c0                    xor    eax,eax
004802b2  5e                       pop    esi
004802b3  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004802ba  81 c4 24 01 00 00        add    esp,0x124
004802c0  c3                       ret
