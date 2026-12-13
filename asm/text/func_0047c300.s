; FUN_0047c300 @ 0x0047c300, 461 bytes
0047c300  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c306  6a ff                    push   0xffffffff
0047c308  68 db 15 4b 00           push   0x4b15db
0047c30d  50                       push   eax
0047c30e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047c313  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c31a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047c31d  81 ec 34 01 00 00        sub    esp,0x134
0047c323  56                       push   esi
0047c324  8b b4 24 4c 01 00 00     mov    esi,DWORD PTR [esp+0x14c]
0047c32b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c32f  66 3d e8 03              cmp    ax,0x3e8
0047c333  73 0e                    jae    0x47c343
0047c335  0f b7 d0                 movzx  edx,ax
0047c338  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047c33f  85 c0                    test   eax,eax
0047c341  75 18                    jne    0x47c35b
0047c343  33 c0                    xor    eax,eax
0047c345  5e                       pop    esi
0047c346  8b 8c 24 34 01 00 00     mov    ecx,DWORD PTR [esp+0x134]
0047c34d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c354  81 c4 40 01 00 00        add    esp,0x140
0047c35a  c3                       ret
0047c35b  53                       push   ebx
0047c35c  57                       push   edi
0047c35d  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047c361  e8 3a 15 fd ff           call   0x44d8a0
0047c366  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047c369  8b 4e 0c                 mov    ecx,DWORD PTR [esi+0xc]
0047c36c  8b 56 10                 mov    edx,DWORD PTR [esi+0x10]
0047c36f  8a 5e 24                 mov    bl,BYTE PTR [esi+0x24]
0047c372  80 fb 01                 cmp    bl,0x1
0047c375  8b 7e 20                 mov    edi,DWORD PTR [esi+0x20]
0047c378  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047c37c  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
0047c37f  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047c383  8b 4e 18                 mov    ecx,DWORD PTR [esi+0x18]
0047c386  89 54 24 1c              mov    DWORD PTR [esp+0x1c],edx
0047c38a  8b 56 1c                 mov    edx,DWORD PTR [esi+0x1c]
0047c38d  c7 84 24 48 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x148],0x0
0047c398  89 44 24 20              mov    DWORD PTR [esp+0x20],eax
0047c39c  89 4c 24 24              mov    DWORD PTR [esp+0x24],ecx
0047c3a0  89 54 24 28              mov    DWORD PTR [esp+0x28],edx
0047c3a4  72 05                    jb     0x47c3ab
0047c3a6  80 fb 02                 cmp    bl,0x2
0047c3a9  76 02                    jbe    0x47c3ad
0047c3ab  b3 02                    mov    bl,0x2
0047c3ad  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047c3b1  e8 ba 1a fd ff           call   0x44de70
0047c3b6  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
0047c3ba  6a 01                    push   0x1
0047c3bc  6a 20                    push   0x20
0047c3be  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c3c2  51                       push   ecx
0047c3c3  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c3c7  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047c3cb  e8 70 1b fd ff           call   0x44df40
0047c3d0  8b 54 24 18              mov    edx,DWORD PTR [esp+0x18]
0047c3d4  6a 01                    push   0x1
0047c3d6  6a 20                    push   0x20
0047c3d8  8d 44 24 14              lea    eax,[esp+0x14]
0047c3dc  50                       push   eax
0047c3dd  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c3e1  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047c3e5  e8 56 1b fd ff           call   0x44df40
0047c3ea  8b 4c 24 1c              mov    ecx,DWORD PTR [esp+0x1c]
0047c3ee  6a 01                    push   0x1
0047c3f0  6a 20                    push   0x20
0047c3f2  8d 54 24 14              lea    edx,[esp+0x14]
0047c3f6  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047c3fa  52                       push   edx
0047c3fb  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c3ff  e8 3c 1b fd ff           call   0x44df40
0047c404  8b 44 24 20              mov    eax,DWORD PTR [esp+0x20]
0047c408  6a 01                    push   0x1
0047c40a  6a 20                    push   0x20
0047c40c  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c410  51                       push   ecx
0047c411  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c415  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047c419  e8 22 1b fd ff           call   0x44df40
0047c41e  8b 54 24 24              mov    edx,DWORD PTR [esp+0x24]
0047c422  6a 01                    push   0x1
0047c424  6a 20                    push   0x20
0047c426  8d 44 24 14              lea    eax,[esp+0x14]
0047c42a  50                       push   eax
0047c42b  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c42f  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047c433  e8 08 1b fd ff           call   0x44df40
0047c438  8b 4c 24 28              mov    ecx,DWORD PTR [esp+0x28]
0047c43c  6a 01                    push   0x1
0047c43e  6a 20                    push   0x20
0047c440  8d 54 24 14              lea    edx,[esp+0x14]
0047c444  89 4c 24 14              mov    DWORD PTR [esp+0x14],ecx
0047c448  52                       push   edx
0047c449  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c44d  e8 ee 1a fd ff           call   0x44df40
0047c452  6a 01                    push   0x1
0047c454  6a 20                    push   0x20
0047c456  8d 44 24 14              lea    eax,[esp+0x14]
0047c45a  50                       push   eax
0047c45b  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c45f  89 7c 24 18              mov    DWORD PTR [esp+0x18],edi
0047c463  e8 d8 1a fd ff           call   0x44df40
0047c468  6a 01                    push   0x1
0047c46a  6a 08                    push   0x8
0047c46c  8d 4c 24 18              lea    ecx,[esp+0x18]
0047c470  51                       push   ecx
0047c471  8d 4c 24 38              lea    ecx,[esp+0x38]
0047c475  88 5c 24 1c              mov    BYTE PTR [esp+0x1c],bl
0047c479  e8 c2 1a fd ff           call   0x44df40
0047c47e  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c484  33 d2                    xor    edx,edx
0047c486  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047c48a  6a 02                    push   0x2
0047c48c  8d 44 24 30              lea    eax,[esp+0x30]
0047c490  52                       push   edx
0047c491  50                       push   eax
0047c492  68 00 e9 4b 00           push   0x4be900
0047c497  e8 74 77 01 00           call   0x493c10
0047c49c  8d 4c 24 2c              lea    ecx,[esp+0x2c]
0047c4a0  c7 84 24 48 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x148],0xffffffff
0047c4ab  e8 00 15 fd ff           call   0x44d9b0
0047c4b0  8b 8c 24 40 01 00 00     mov    ecx,DWORD PTR [esp+0x140]
0047c4b7  5f                       pop    edi
0047c4b8  5b                       pop    ebx
0047c4b9  b8 01 00 00 00           mov    eax,0x1
0047c4be  5e                       pop    esi
0047c4bf  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c4c6  81 c4 40 01 00 00        add    esp,0x140
0047c4cc  c3                       ret
