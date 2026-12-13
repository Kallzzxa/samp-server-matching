; FUN_0047c020 @ 0x0047c020, 264 bytes
0047c020  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c026  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047c02c  6a ff                    push   0xffffffff
0047c02e  68 db 15 4b 00           push   0x4b15db
0047c033  50                       push   eax
0047c034  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c03b  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047c03e  81 ec 18 01 00 00        sub    esp,0x118
0047c044  56                       push   esi
0047c045  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047c04c  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047c050  66 3d e8 03              cmp    ax,0x3e8
0047c054  73 3d                    jae    0x47c093
0047c056  57                       push   edi
0047c057  0f b7 f8                 movzx  edi,ax
0047c05a  8b 8c b9 e4 4d 02 00     mov    ecx,DWORD PTR [ecx+edi*4+0x24de4]
0047c061  85 c9                    test   ecx,ecx
0047c063  5f                       pop    edi
0047c064  74 2d                    je     0x47c093
0047c066  66 8b 4e 08              mov    cx,WORD PTR [esi+0x8]
0047c06a  66 81 f9 d0 07           cmp    cx,0x7d0
0047c06f  8b 52 14                 mov    edx,DWORD PTR [edx+0x14]
0047c072  73 1f                    jae    0x47c093
0047c074  66 3d e8 03              cmp    ax,0x3e8
0047c078  73 19                    jae    0x47c093
0047c07a  0f b7 c0                 movzx  eax,ax
0047c07d  05 e9 03 00 00           add    eax,0x3e9
0047c082  69 c0 d0 07 00 00        imul   eax,eax,0x7d0
0047c088  0f b7 c9                 movzx  ecx,cx
0047c08b  03 c1                    add    eax,ecx
0047c08d  83 3c 82 00              cmp    DWORD PTR [edx+eax*4],0x0
0047c091  75 18                    jne    0x47c0ab
0047c093  33 c0                    xor    eax,eax
0047c095  5e                       pop    esi
0047c096  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047c09d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c0a4  81 c4 24 01 00 00        add    esp,0x124
0047c0aa  c3                       ret
0047c0ab  8d 4c 24 08              lea    ecx,[esp+0x8]
0047c0af  e8 ec 17 fd ff           call   0x44d8a0
0047c0b4  33 d2                    xor    edx,edx
0047c0b6  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047c0ba  6a 01                    push   0x1
0047c0bc  6a 10                    push   0x10
0047c0be  8d 44 24 0c              lea    eax,[esp+0xc]
0047c0c2  50                       push   eax
0047c0c3  8d 4c 24 14              lea    ecx,[esp+0x14]
0047c0c7  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047c0d2  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047c0d6  e8 65 1e fd ff           call   0x44df40
0047c0db  33 c9                    xor    ecx,ecx
0047c0dd  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047c0e1  6a 02                    push   0x2
0047c0e3  8d 54 24 0c              lea    edx,[esp+0xc]
0047c0e7  51                       push   ecx
0047c0e8  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c0ee  52                       push   edx
0047c0ef  68 fc e8 4b 00           push   0x4be8fc
0047c0f4  e8 17 7b 01 00           call   0x493c10
0047c0f9  8d 4c 24 08              lea    ecx,[esp+0x8]
0047c0fd  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047c108  e8 a3 18 fd ff           call   0x44d9b0
0047c10d  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047c114  b8 01 00 00 00           mov    eax,0x1
0047c119  5e                       pop    esi
0047c11a  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c121  81 c4 24 01 00 00        add    esp,0x124
0047c127  c3                       ret
