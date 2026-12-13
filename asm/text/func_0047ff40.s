; FUN_0047ff40 @ 0x0047ff40, 336 bytes
0047ff40  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ff46  6a ff                    push   0xffffffff
0047ff48  68 db 15 4b 00           push   0x4b15db
0047ff4d  50                       push   eax
0047ff4e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047ff53  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ff5a  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
0047ff5d  81 ec 1c 01 00 00        sub    esp,0x11c
0047ff63  85 c9                    test   ecx,ecx
0047ff65  75 17                    jne    0x47ff7e
0047ff67  33 c0                    xor    eax,eax
0047ff69  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047ff70  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ff77  81 c4 28 01 00 00        add    esp,0x128
0047ff7d  c3                       ret
0047ff7e  56                       push   esi
0047ff7f  8b b4 24 34 01 00 00     mov    esi,DWORD PTR [esp+0x134]
0047ff86  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047ff8a  66 3d d0 07              cmp    ax,0x7d0
0047ff8e  57                       push   edi
0047ff8f  0f 83 e2 00 00 00        jae    0x480077
0047ff95  0f b7 d0                 movzx  edx,ax
0047ff98  8b bc 91 54 3f 00 00     mov    edi,DWORD PTR [ecx+edx*4+0x3f54]
0047ff9f  85 ff                    test   edi,edi
0047ffa1  0f 84 d0 00 00 00        je     0x480077
0047ffa7  66 81 7f 6a ff ff        cmp    WORD PTR [edi+0x6a],0xffff
0047ffad  0f 84 c4 00 00 00        je     0x480077
0047ffb3  8d 4c 24 10              lea    ecx,[esp+0x10]
0047ffb7  e8 e4 d8 fc ff           call   0x44d8a0
0047ffbc  6a 01                    push   0x1
0047ffbe  6a 08                    push   0x8
0047ffc0  8d 44 24 10              lea    eax,[esp+0x10]
0047ffc4  50                       push   eax
0047ffc5  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047ffc9  c7 84 24 38 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x138],0x0
0047ffd4  c6 44 24 14 00           mov    BYTE PTR [esp+0x14],0x0
0047ffd9  e8 62 df fc ff           call   0x44df40
0047ffde  8b 4e 08                 mov    ecx,DWORD PTR [esi+0x8]
0047ffe1  6a 01                    push   0x1
0047ffe3  6a 20                    push   0x20
0047ffe5  8d 54 24 14              lea    edx,[esp+0x14]
0047ffe9  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047ffed  52                       push   edx
0047ffee  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047fff2  e8 49 df fc ff           call   0x44df40
0047fff7  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0047fffa  6a 01                    push   0x1
0047fffc  6a 20                    push   0x20
0047fffe  8d 4c 24 14              lea    ecx,[esp+0x14]
00480002  51                       push   ecx
00480003  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480007  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0048000b  e8 30 df fc ff           call   0x44df40
00480010  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
00480013  6a 01                    push   0x1
00480015  6a 20                    push   0x20
00480017  8d 44 24 14              lea    eax,[esp+0x14]
0048001b  50                       push   eax
0048001c  8d 4c 24 1c              lea    ecx,[esp+0x1c]
00480020  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
00480024  e8 17 df fc ff           call   0x44df40
00480029  33 c9                    xor    ecx,ecx
0048002b  66 8b 4f 6a              mov    cx,WORD PTR [edi+0x6a]
0048002f  6a 02                    push   0x2
00480031  8d 54 24 14              lea    edx,[esp+0x14]
00480035  51                       push   ecx
00480036  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0048003c  52                       push   edx
0048003d  68 88 e9 4b 00           push   0x4be988
00480042  e8 c9 3b 01 00           call   0x493c10
00480047  8d 4c 24 10              lea    ecx,[esp+0x10]
0048004b  c7 84 24 2c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x12c],0xffffffff
00480056  e8 55 d9 fc ff           call   0x44d9b0
0048005b  5f                       pop    edi
0048005c  b8 01 00 00 00           mov    eax,0x1
00480061  5e                       pop    esi
00480062  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
00480069  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00480070  81 c4 28 01 00 00        add    esp,0x128
00480076  c3                       ret
00480077  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0048007e  5f                       pop    edi
0048007f  33 c0                    xor    eax,eax
00480081  5e                       pop    esi
00480082  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00480089  81 c4 28 01 00 00        add    esp,0x128
0048008f  c3                       ret
