; FUN_0047cbd0 @ 0x0047cbd0, 287 bytes
0047cbd0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047cbd6  6a ff                    push   0xffffffff
0047cbd8  68 db 15 4b 00           push   0x4b15db
0047cbdd  50                       push   eax
0047cbde  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047cbe3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047cbea  8b 48 0c                 mov    ecx,DWORD PTR [eax+0xc]
0047cbed  81 ec 18 01 00 00        sub    esp,0x118
0047cbf3  85 c9                    test   ecx,ecx
0047cbf5  75 17                    jne    0x47cc0e
0047cbf7  33 c0                    xor    eax,eax
0047cbf9  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047cc00  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cc07  81 c4 24 01 00 00        add    esp,0x124
0047cc0d  c3                       ret
0047cc0e  56                       push   esi
0047cc0f  57                       push   edi
0047cc10  8b bc 24 34 01 00 00     mov    edi,DWORD PTR [esp+0x134]
0047cc17  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047cc1b  66 3d d0 07              cmp    ax,0x7d0
0047cc1f  0f 83 b1 00 00 00        jae    0x47ccd6
0047cc25  0f b7 d0                 movzx  edx,ax
0047cc28  8b b4 91 54 3f 00 00     mov    esi,DWORD PTR [ecx+edx*4+0x3f54]
0047cc2f  85 f6                    test   esi,esi
0047cc31  0f 84 9f 00 00 00        je     0x47ccd6
0047cc37  66 81 7e 6a ff ff        cmp    WORD PTR [esi+0x6a],0xffff
0047cc3d  74 7b                    je     0x47ccba
0047cc3f  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cc43  e8 58 0c fd ff           call   0x44d8a0
0047cc48  33 c0                    xor    eax,eax
0047cc4a  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047cc4e  6a 01                    push   0x1
0047cc50  6a 10                    push   0x10
0047cc52  8d 4c 24 10              lea    ecx,[esp+0x10]
0047cc56  51                       push   ecx
0047cc57  8d 4c 24 18              lea    ecx,[esp+0x18]
0047cc5b  c7 84 24 34 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x134],0x0
0047cc66  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047cc6a  e8 d1 12 fd ff           call   0x44df40
0047cc6f  8b 57 08                 mov    edx,DWORD PTR [edi+0x8]
0047cc72  6a 01                    push   0x1
0047cc74  6a 20                    push   0x20
0047cc76  8d 44 24 10              lea    eax,[esp+0x10]
0047cc7a  50                       push   eax
0047cc7b  8d 4c 24 18              lea    ecx,[esp+0x18]
0047cc7f  89 54 24 14              mov    DWORD PTR [esp+0x14],edx
0047cc83  e8 b8 12 fd ff           call   0x44df40
0047cc88  33 c9                    xor    ecx,ecx
0047cc8a  66 8b 4e 6a              mov    cx,WORD PTR [esi+0x6a]
0047cc8e  6a 02                    push   0x2
0047cc90  8d 54 24 10              lea    edx,[esp+0x10]
0047cc94  51                       push   ecx
0047cc95  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047cc9b  52                       push   edx
0047cc9c  68 20 e9 4b 00           push   0x4be920
0047cca1  e8 6a 6f 01 00           call   0x493c10
0047cca6  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047ccaa  c7 84 24 28 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x128],0xffffffff
0047ccb5  e8 f6 0c fd ff           call   0x44d9b0
0047ccba  5f                       pop    edi
0047ccbb  b8 01 00 00 00           mov    eax,0x1
0047ccc0  5e                       pop    esi
0047ccc1  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047ccc8  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cccf  81 c4 24 01 00 00        add    esp,0x124
0047ccd5  c3                       ret
0047ccd6  8b 8c 24 20 01 00 00     mov    ecx,DWORD PTR [esp+0x120]
0047ccdd  5f                       pop    edi
0047ccde  33 c0                    xor    eax,eax
0047cce0  5e                       pop    esi
0047cce1  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cce8  81 c4 24 01 00 00        add    esp,0x124
0047ccee  c3                       ret
