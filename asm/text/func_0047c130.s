; FUN_0047c130 @ 0x0047c130, 461 bytes
0047c130  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c136  6a ff                    push   0xffffffff
0047c138  68 db 15 4b 00           push   0x4b15db
0047c13d  50                       push   eax
0047c13e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047c143  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c14a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047c14d  81 ec 34 01 00 00        sub    esp,0x134
0047c153  56                       push   esi
0047c154  8b b4 24 4c 01 00 00     mov    esi,DWORD PTR [esp+0x14c]
0047c15b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c15f  66 3d e8 03              cmp    ax,0x3e8
0047c163  73 0e                    jae    0x47c173
0047c165  0f b7 d0                 movzx  edx,ax
0047c168  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047c16f  85 c0                    test   eax,eax
0047c171  75 18                    jne    0x47c18b
0047c173  33 c0                    xor    eax,eax
0047c175  5e                       pop    esi
0047c176  8b 8c 24 34 01 00 00     mov    ecx,DWORD PTR [esp+0x134]
0047c17d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c184  81 c4 40 01 00 00        add    esp,0x140
0047c18a  c3                       ret
0047c18b  53                       push   ebx
0047c18c  57                       push   edi
0047c18d  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047c191  e8 0a 17 fd ff           call   0x44d8a0
0047c196  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047c199  8b 4e 0c                 mov    ecx,DWORD PTR [esi+0xc]
0047c19c  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
0047c19f  8a 5e 24                 mov    bl,BYTE PTR [esi+0x24]
0047c1a2  80 fb 01                 cmp    bl,0x1
0047c1a5  8b 7e 20                 mov    edi,DWORD PTR [esi+0x20]
0047c1a8  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047c1ac  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
0047c1af  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047c1b3  8b 4e 18                 mov    ecx,DWORD PTR [esi+0x18]
0047c1b6  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
0047c1ba  8b 56 1c                 mov    edx,DWORD PTR [esi+0x1c]
0047c1bd  c7 84 24 48 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x148],0x0
0047c1c8  89 44 24 20              mov    DWORD PTR [esp+0x20],eax
0047c1cc  89 4c 24 24              mov    DWORD PTR [esp+0x24],ecx
0047c1d0  89 54 24 28              mov    DWORD PTR [esp+0x28],edx
0047c1d4  72 05                    jb     0x47c1db
0047c1d6  80 fb 02                 cmp    bl,0x2
0047c1d9  76 02                    jbe    0x47c1dd
0047c1db  b3 02                    mov    bl,0x2
0047c1dd  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047c1e1  e8 aa 1c fd ff           call   0x44de90
0047c1e6  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
0047c1ea  6a 01                    push   0x1
0047c1ec  6a 20                    push   0x20
0047c1ee  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c1f2  51                       push   ecx
0047c1f3  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c1f7  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047c1fb  e8 40 1d fd ff           call   0x44df40
0047c200  8b 54 24 18              mov    edx,DWORD PTR [esp+0x18]
0047c204  6a 01                    push   0x1
0047c206  6a 20                    push   0x20
0047c208  8d 44 24 14              lea    eax,[esp+0x14]
0047c20c  50                       push   eax
0047c20d  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c211  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047c215  e8 26 1d fd ff           call   0x44df40
0047c21a  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
0047c21e  6a 01                    push   0x1
0047c220  6a 20                    push   0x20
0047c222  8d 54 24 14              lea    edx,[esp+0x14]
0047c226  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047c22a  52                       push   edx
0047c22b  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c22f  e8 0c 1d fd ff           call   0x44df40
0047c234  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
0047c238  6a 01                    push   0x1
0047c23a  6a 20                    push   0x20
0047c23c  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c240  51                       push   ecx
0047c241  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c245  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047c249  e8 f2 1c fd ff           call   0x44df40
0047c24e  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
0047c252  6a 01                    push   0x1
0047c254  6a 20                    push   0x20
0047c256  8d 44 24 14              lea    eax,[esp+0x14]
0047c25a  50                       push   eax
0047c25b  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c25f  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047c263  e8 d8 1c fd ff           call   0x44df40
0047c268  8b 4c 24 28              mov    ecx,DWORD PTR [esp+0x28]
0047c26c  6a 01                    push   0x1
0047c26e  6a 20                    push   0x20
0047c270  8d 54 24 14              lea    edx,[esp+0x14]
0047c274  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047c278  52                       push   edx
0047c279  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c27d  e8 be 1c fd ff           call   0x44df40
0047c282  6a 01                    push   0x1
0047c284  6a 20                    push   0x20
0047c286  8d 44 24 14              lea    eax,[esp+0x14]
0047c28a  50                       push   eax
0047c28b  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c28f  89 7c 24 18              mov    DWORD PTR [esp+0x18],edi
0047c293  e8 a8 1c fd ff           call   0x44df40
0047c298  6a 01                    push   0x1
0047c29a  6a 08                    push   0x8
0047c29c  8d 4c 24 18              lea    ecx,[esp+0x18]
0047c2a0  51                       push   ecx
0047c2a1  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c2a5  88 5c 24 1c              mov    BYTE PTR [esp+0x1c],bl
0047c2a9  e8 92 1c fd ff           call   0x44df40
0047c2ae  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c2b4  33 d2                    xor    edx,edx
0047c2b6  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047c2ba  6a 02                    push   0x2
0047c2bc  8d 44 24 30              lea    eax,[esp+0x30]
0047c2c0  52                       push   edx
0047c2c1  50                       push   eax
0047c2c2  68 00 e9 4b 00           push   0x4be900
0047c2c7  e8 44 79 01 00           call   0x493c10
0047c2cc  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047c2d0  c7 84 24 48 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x148],0xffffffff
0047c2db  e8 d0 16 fd ff           call   0x44d9b0
0047c2e0  8b 8c 24 40 01 00 00     mov    ecx,DWORD PTR [esp+0x140]
0047c2e7  5f                       pop    edi
0047c2e8  5b                       pop    ebx
0047c2e9  b8 01 00 00 00           mov    eax,0x1
0047c2ee  5e                       pop    esi
0047c2ef  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c2f6  81 c4 40 01 00 00        add    esp,0x140
0047c2fc  c3                       ret
