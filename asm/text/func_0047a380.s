; FUN_0047a380 @ 0x0047a380, 258 bytes
0047a380  64 a1 00 00 00 00        mov    eax,fs:0x0
0047a386  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047a38c  6a ff                    push   0xffffffff
0047a38e  68 db 15 4b 00           push   0x4b15db
0047a393  50                       push   eax
0047a394  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047a39b  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047a39e  81 ec 18 01 00 00        sub    esp,0x118
0047a3a4  56                       push   esi
0047a3a5  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047a3ac  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047a3b0  66 3d e8 03              cmp    ax,0x3e8
0047a3b4  0f 83 b0 00 00 00        jae    0x47a46a
0047a3ba  57                       push   edi
0047a3bb  0f b7 f8                 movzx  edi,ax
0047a3be  8b 8c b9 e4 4d 02 00     mov    ecx,DWORD PTR [ecx+edi*4+0x24de4]
0047a3c5  85 c9                    test   ecx,ecx
0047a3c7  5f                       pop    edi
0047a3c8  0f 84 9c 00 00 00        je     0x47a46a
0047a3ce  66 3d e8 03              cmp    ax,0x3e8
0047a3d2  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047a3d5  73 18                    jae    0x47a3ef
0047a3d7  0f b7 c0                 movzx  eax,ax
0047a3da  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
0047a3e1  85 c0                    test   eax,eax
0047a3e3  74 0a                    je     0x47a3ef
0047a3e5  c7 80 f5 2c 00 00 01 00 00 00 mov    DWORD PTR [eax+0x2cf5],0x1
0047a3ef  8d 4c 24 08              lea    ecx,[esp+0x8]
0047a3f3  e8 a8 34 fd ff           call   0x44d8a0
0047a3f8  6a 01                    push   0x1
0047a3fa  6a 20                    push   0x20
0047a3fc  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047a400  51                       push   ecx
0047a401  8d 4c 24 14              lea    ecx,[esp+0x14]
0047a405  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047a410  c7 44 24 10 02 00 00 00  mov    DWORD PTR [esp+0x10],0x2
0047a418  e8 23 3b fd ff           call   0x44df40
0047a41d  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047a423  33 d2                    xor    edx,edx
0047a425  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047a429  6a 02                    push   0x2
0047a42b  8d 44 24 0c              lea    eax,[esp+0xc]
0047a42f  52                       push   edx
0047a430  50                       push   eax
0047a431  68 88 e8 4b 00           push   0x4be888
0047a436  e8 d5 97 01 00           call   0x493c10
0047a43b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047a43f  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047a44a  e8 61 35 fd ff           call   0x44d9b0
0047a44f  b8 01 00 00 00           mov    eax,0x1
0047a454  5e                       pop    esi
0047a455  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047a45c  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a463  81 c4 24 01 00 00        add    esp,0x124
0047a469  c3                       ret
0047a46a  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047a471  33 c0                    xor    eax,eax
0047a473  5e                       pop    esi
0047a474  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047a47b  81 c4 24 01 00 00        add    esp,0x124
0047a481  c3                       ret
