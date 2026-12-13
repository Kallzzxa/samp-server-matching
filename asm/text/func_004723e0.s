; FUN_004723e0 @ 0x004723e0, 188 bytes
004723e0  64 a1 00 00 00 00        mov    eax,fs:0x0
004723e6  6a ff                    push   0xffffffff
004723e8  68 db 15 4b 00           push   0x4b15db
004723ed  50                       push   eax
004723ee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004723f3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004723fa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004723fd  81 ec 14 01 00 00        sub    esp,0x114
00472403  56                       push   esi
00472404  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
0047240b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047240f  66 3d e8 03              cmp    ax,0x3e8
00472413  73 0e                    jae    0x472423
00472415  0f b7 d0                 movzx  edx,ax
00472418  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047241f  85 c0                    test   eax,eax
00472421  75 18                    jne    0x47243b
00472423  33 c0                    xor    eax,eax
00472425  5e                       pop    esi
00472426  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
0047242d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00472434  81 c4 20 01 00 00        add    esp,0x120
0047243a  c3                       ret
0047243b  8d 4c 24 04              lea    ecx,[esp+0x4]
0047243f  e8 5c b4 fd ff           call   0x44d8a0
00472444  33 c0                    xor    eax,eax
00472446  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047244a  6a 02                    push   0x2
0047244c  8d 4c 24 08              lea    ecx,[esp+0x8]
00472450  c7 84 24 24 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x124],0x0
0047245b  50                       push   eax
0047245c  51                       push   ecx
0047245d  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472463  68 24 e5 4b 00           push   0x4be524
00472468  e8 a3 17 02 00           call   0x493c10
0047246d  8d 4c 24 04              lea    ecx,[esp+0x4]
00472471  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
0047247c  e8 2f b5 fd ff           call   0x44d9b0
00472481  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
00472488  b8 01 00 00 00           mov    eax,0x1
0047248d  5e                       pop    esi
0047248e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00472495  81 c4 20 01 00 00        add    esp,0x120
0047249b  c3                       ret
