; FUN_0047bf20 @ 0x0047bf20, 244 bytes
0047bf20  64 a1 00 00 00 00        mov    eax,fs:0x0
0047bf26  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047bf2c  6a ff                    push   0xffffffff
0047bf2e  68 db 15 4b 00           push   0x4b15db
0047bf33  50                       push   eax
0047bf34  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047bf3b  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047bf3e  81 ec 18 01 00 00        sub    esp,0x118
0047bf44  56                       push   esi
0047bf45  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047bf4c  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047bf50  66 3d e8 03              cmp    ax,0x3e8
0047bf54  73 29                    jae    0x47bf7f
0047bf56  0f b7 c0                 movzx  eax,ax
0047bf59  8b 84 81 e4 4d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x24de4]
0047bf60  85 c0                    test   eax,eax
0047bf62  74 1b                    je     0x47bf7f
0047bf64  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047bf68  66 3d d0 07              cmp    ax,0x7d0
0047bf6c  8b 4a 14                 mov    ecx,DWORD PTR [edx+0x14]
0047bf6f  73 0e                    jae    0x47bf7f
0047bf71  0f b7 d0                 movzx  edx,ax
0047bf74  8b 84 91 80 62 f4 00     mov    eax,DWORD PTR [ecx+edx*4+0xf46280]
0047bf7b  85 c0                    test   eax,eax
0047bf7d  75 18                    jne    0x47bf97
0047bf7f  33 c0                    xor    eax,eax
0047bf81  5e                       pop    esi
0047bf82  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047bf89  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bf90  81 c4 24 01 00 00        add    esp,0x124
0047bf96  c3                       ret
0047bf97  8d 4c 24 08              lea    ecx,[esp+0x8]
0047bf9b  e8 00 19 fd ff           call   0x44d8a0
0047bfa0  33 c0                    xor    eax,eax
0047bfa2  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047bfa6  6a 01                    push   0x1
0047bfa8  6a 10                    push   0x10
0047bfaa  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047bfae  51                       push   ecx
0047bfaf  8d 4c 24 14              lea    ecx,[esp+0x14]
0047bfb3  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047bfbe  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047bfc2  e8 79 1f fd ff           call   0x44df40
0047bfc7  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047bfcd  33 d2                    xor    edx,edx
0047bfcf  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047bfd3  6a 02                    push   0x2
0047bfd5  8d 44 24 0c              lea    eax,[esp+0xc]
0047bfd9  52                       push   edx
0047bfda  50                       push   eax
0047bfdb  68 fc e8 4b 00           push   0x4be8fc
0047bfe0  e8 2b 7c 01 00           call   0x493c10
0047bfe5  8d 4c 24 08              lea    ecx,[esp+0x8]
0047bfe9  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047bff4  e8 b7 19 fd ff           call   0x44d9b0
0047bff9  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047c000  b8 01 00 00 00           mov    eax,0x1
0047c005  5e                       pop    esi
0047c006  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c00d  81 c4 24 01 00 00        add    esp,0x124
0047c013  c3                       ret
