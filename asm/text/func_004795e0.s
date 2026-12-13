; FUN_004795e0 @ 0x004795e0, 223 bytes
004795e0  64 a1 00 00 00 00        mov    eax,fs:0x0
004795e6  6a ff                    push   0xffffffff
004795e8  68 db 15 4b 00           push   0x4b15db
004795ed  50                       push   eax
004795ee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004795f3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
004795fa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
004795fd  81 ec 14 01 00 00        sub    esp,0x114
00479603  85 c9                    test   ecx,ecx
00479605  56                       push   esi
00479606  0f 84 9b 00 00 00        je     0x4796a7
0047960c  8b b4 24 2c 01 00 00     mov    esi,DWORD PTR [esp+0x12c]
00479613  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00479617  66 3d e8 03              cmp    ax,0x3e8
0047961b  0f 83 86 00 00 00        jae    0x4796a7
00479621  0f b7 d0                 movzx  edx,ax
00479624  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047962b  85 c0                    test   eax,eax
0047962d  74 78                    je     0x4796a7
0047962f  8d 4c 24 04              lea    ecx,[esp+0x4]
00479633  e8 68 42 fd ff           call   0x44d8a0
00479638  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047963b  85 c0                    test   eax,eax
0047963d  c7 84 24 20 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x120],0x0
00479648  8d 4c 24 04              lea    ecx,[esp+0x4]
0047964c  74 07                    je     0x479655
0047964e  e8 3d 48 fd ff           call   0x44de90
00479653  eb 05                    jmp    0x47965a
00479655  e8 16 48 fd ff           call   0x44de70
0047965a  33 c0                    xor    eax,eax
0047965c  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00479660  6a 02                    push   0x2
00479662  8d 4c 24 08              lea    ecx,[esp+0x8]
00479666  50                       push   eax
00479667  51                       push   ecx
00479668  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047966e  68 7c e8 4b 00           push   0x4be87c
00479673  e8 98 a5 01 00           call   0x493c10
00479678  8d 4c 24 04              lea    ecx,[esp+0x4]
0047967c  c7 84 24 20 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x120],0xffffffff
00479687  e8 24 43 fd ff           call   0x44d9b0
0047968c  b8 01 00 00 00           mov    eax,0x1
00479691  5e                       pop    esi
00479692  8b 8c 24 14 01 00 00     mov    ecx,DWORD PTR [esp+0x114]
00479699  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004796a0  81 c4 20 01 00 00        add    esp,0x120
004796a6  c3                       ret
004796a7  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
004796ae  33 c0                    xor    eax,eax
004796b0  5e                       pop    esi
004796b1  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
004796b8  81 c4 20 01 00 00        add    esp,0x120
004796be  c3                       ret
