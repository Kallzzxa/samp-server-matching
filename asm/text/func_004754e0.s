; FUN_004754e0 @ 0x004754e0, 237 bytes
004754e0  64 a1 00 00 00 00        mov    eax,fs:0x0
004754e6  6a ff                    push   0xffffffff
004754e8  68 db 15 4b 00           push   0x4b15db
004754ed  50                       push   eax
004754ee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004754f3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004754fa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004754fd  81 ec 14 01 00 00        sub    esp,0x114
00475503  85 c9                    test   ecx,ecx
00475505  56                       push   esi
00475506  57                       push   edi
00475507  0f 84 a7 00 00 00        je     0x4755b4
0047550d  8b bc 24 30 01 00 00     mov    edi,DWORD PTR [esp+0x130]
00475514  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
00475518  66 3d e8 03              cmp    ax,0x3e8
0047551c  0f 83 92 00 00 00        jae    0x4755b4
00475522  0f b7 d0                 movzx  edx,ax
00475525  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
0047552c  85 f6                    test   esi,esi
0047552e  0f 84 80 00 00 00        je     0x4755b4
00475534  66 3d e8 03              cmp    ax,0x3e8
00475538  73 5e                    jae    0x475598
0047553a  0f b7 c0                 movzx  eax,ax
0047553d  8b b4 81 84 5d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x25d84]
00475544  85 f6                    test   esi,esi
00475546  74 50                    je     0x475598
00475548  8d 4c 24 08              lea    ecx,[esp+0x8]
0047554c  e8 4f 83 fd ff           call   0x44d8a0
00475551  33 c9                    xor    ecx,ecx
00475553  66 8b 4f 04              mov    cx,WORD PTR [edi+0x4]
00475557  6a 02                    push   0x2
00475559  8d 54 24 0c              lea    edx,[esp+0xc]
0047555d  c7 84 24 28 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x128],0x0
00475568  51                       push   ecx
00475569  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047556f  52                       push   edx
00475570  68 14 e7 4b 00           push   0x4be714
00475575  e8 96 e6 01 00           call   0x493c10
0047557a  8d 4c 24 08              lea    ecx,[esp+0x8]
0047557e  c7 86 3d 2d 00 00 01 00 00 00 mov    DWORD PTR [esi+0x2d3d],0x1
00475588  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
00475593  e8 18 84 fd ff           call   0x44d9b0
00475598  5f                       pop    edi
00475599  b8 01 00 00 00           mov    eax,0x1
0047559e  5e                       pop    esi
0047559f  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
004755a6  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004755ad  81 c4 20 01 00 00        add    esp,0x120
004755b3  c3                       ret
004755b4  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
004755bb  5f                       pop    edi
004755bc  33 c0                    xor    eax,eax
004755be  5e                       pop    esi
004755bf  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004755c6  81 c4 20 01 00 00        add    esp,0x120
004755cc  c3                       ret
