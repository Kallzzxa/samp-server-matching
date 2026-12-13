; FUN_0047caf0 @ 0x0047caf0, 213 bytes
0047caf0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047caf6  6a ff                    push   0xffffffff
0047caf8  68 db 15 4b 00           push   0x4b15db
0047cafd  50                       push   eax
0047cafe  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047cb03  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047cb0a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047cb0d  81 ec 18 01 00 00        sub    esp,0x118
0047cb13  56                       push   esi
0047cb14  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047cb1b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047cb1f  66 3d e8 03              cmp    ax,0x3e8
0047cb23  73 0e                    jae    0x47cb33
0047cb25  0f b7 d0                 movzx  edx,ax
0047cb28  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047cb2f  85 c0                    test   eax,eax
0047cb31  75 18                    jne    0x47cb4b
0047cb33  33 c0                    xor    eax,eax
0047cb35  5e                       pop    esi
0047cb36  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047cb3d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cb44  81 c4 24 01 00 00        add    esp,0x124
0047cb4a  c3                       ret
0047cb4b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047cb4f  e8 4c 0d fd ff           call   0x44d8a0
0047cb54  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047cb57  6a 01                    push   0x1
0047cb59  6a 20                    push   0x20
0047cb5b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cb5f  51                       push   ecx
0047cb60  8d 4c 24 14              lea    ecx,[esp+0x14]
0047cb64  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047cb6f  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047cb73  e8 c8 13 fd ff           call   0x44df40
0047cb78  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047cb7e  33 d2                    xor    edx,edx
0047cb80  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047cb84  6a 02                    push   0x2
0047cb86  8d 44 24 0c              lea    eax,[esp+0xc]
0047cb8a  52                       push   edx
0047cb8b  50                       push   eax
0047cb8c  68 1c e9 4b 00           push   0x4be91c
0047cb91  e8 7a 70 01 00           call   0x493c10
0047cb96  8d 4c 24 08              lea    ecx,[esp+0x8]
0047cb9a  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047cba5  e8 06 0e fd ff           call   0x44d9b0
0047cbaa  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047cbb1  b8 01 00 00 00           mov    eax,0x1
0047cbb6  5e                       pop    esi
0047cbb7  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cbbe  81 c4 24 01 00 00        add    esp,0x124
0047cbc4  c3                       ret
