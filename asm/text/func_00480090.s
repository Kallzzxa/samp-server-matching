; FUN_00480090 @ 0x00480090, 336 bytes
00480090  64 a1 00 00 00 00        mov    eax,fs:0x0
00480096  6a ff                    push   0xffffffff
00480098  68 db 15 4b 00           push   0x4b15db
0048009d  50                       push   eax
0048009e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004800a3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004800aa  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
004800ad  81 ec 1c 01 00 00        sub    esp,0x11c
004800b3  85 c9                    test   ecx,ecx
004800b5  75 17                    jne    0x4800ce
004800b7  33 c0                    xor    eax,eax
004800b9  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
004800c0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004800c7  81 c4 28 01 00 00        add    esp,0x128
004800cd  c3                       ret
004800ce  56                       push   esi
004800cf  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
004800d6  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
004800da  66 3d d0 07              cmp    ax,0x7d0
004800de  57                       push   edi
004800df  0f 83 e2 00 00 00        jae    0x4801c7
004800e5  0f b7 d0                 movzx  edx,ax
004800e8  8b bc 91 54 3f 00 00     mov    edi,DWORD PTR [ecx+edx*4+0x3f54]
004800ef  85 ff                    test   edi,edi
004800f1  0f 84 d0 00 00 00        je     0x4801c7
004800f7  66 81 7f 6a ff ff        cmp    WORD PTR [edi+0x6a],0xffff
004800fd  0f 84 c4 00 00 00        je     0x4801c7
00480103  8d 4c 24 10              lea    ecx,[esp+0x10]
00480107  e8 94 d7 fc ff           call   0x44d8a0
0048010c  6a 01                    push   0x1
0048010e  6a 08                    push   0x8
00480110  8d 44 24 10              lea    eax,[esp+0x10]
00480114  50                       push   eax
00480115  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480119  c7 84 24 38 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x138],0x0
00480124  c6 44 24 14 01           mov    BYTE PTR [esp+0x14],0x1
00480129  e8 12 de fc ff           call   0x44df40
0048012e  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
00480131  6a 01                    push   0x1
00480133  6a 20                    push   0x20
00480135  8d 54 24 14              lea    edx,[esp+0x14]
00480139  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0048013d  52                       push   edx
0048013e  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480142  e8 f9 dd fc ff           call   0x44df40
00480147  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0048014a  6a 01                    push   0x1
0048014c  6a 20                    push   0x20
0048014e  8d 4c 24 14              lea    ecx,[esp+0x14]
00480152  51                       push   ecx
00480153  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480157  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0048015b  e8 e0 dd fc ff           call   0x44df40
00480160  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
00480163  6a 01                    push   0x1
00480165  6a 20                    push   0x20
00480167  8d 44 24 14              lea    eax,[esp+0x14]
0048016b  50                       push   eax
0048016c  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480170  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
00480174  e8 c7 dd fc ff           call   0x44df40
00480179  33 c9                    xor    ecx,ecx
0048017b  66 8b 4f 6a              mov    cx,WORD PTR [edi+0x6a]
0048017f  6a 02                    push   0x2
00480181  8d 54 24 14              lea    edx,[esp+0x14]
00480185  51                       push   ecx
00480186  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048018c  52                       push   edx
0048018d  68 88 e9 4b 00           push   0x4be988
00480192  e8 79 3a 01 00           call   0x493c10
00480197  8d 4c 24 10              lea    ecx,[esp+0x10]
0048019b  c7 84 24 2c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x12c],0xffffffff
004801a6  e8 05 d8 fc ff           call   0x44d9b0
004801ab  5f                       pop    edi
004801ac  b8 01 00 00 00           mov    eax,0x1
004801b1  5e                       pop    esi
004801b2  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
004801b9  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004801c0  81 c4 28 01 00 00        add    esp,0x128
004801c6  c3                       ret
004801c7  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
004801ce  5f                       pop    edi
004801cf  33 c0                    xor    eax,eax
004801d1  5e                       pop    esi
004801d2  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004801d9  81 c4 28 01 00 00        add    esp,0x128
004801df  c3                       ret
