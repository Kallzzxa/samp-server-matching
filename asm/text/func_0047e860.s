; FUN_0047e860 @ 0x0047e860, 276 bytes
0047e860  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e866  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047e86c  6a ff                    push   0xffffffff
0047e86e  68 db 15 4b 00           push   0x4b15db
0047e873  50                       push   eax
0047e874  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e87b  8b 4a 08                 mov    ecx,DWORD PTR [edx+0x8]
0047e87e  81 ec 18 01 00 00        sub    esp,0x118
0047e884  85 c9                    test   ecx,ecx
0047e886  56                       push   esi
0047e887  0f 84 cf 00 00 00        je     0x47e95c
0047e88d  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047e894  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047e898  66 3d e8 03              cmp    ax,0x3e8
0047e89c  0f 83 ba 00 00 00        jae    0x47e95c
0047e8a2  53                       push   ebx
0047e8a3  57                       push   edi
0047e8a4  0f b7 f8                 movzx  edi,ax
0047e8a7  8b 9c b9 e4 4d 02 00     mov    ebx,DWORD PTR [ecx+edi*4+0x24de4]
0047e8ae  5f                       pop    edi
0047e8af  85 db                    test   ebx,ebx
0047e8b1  5b                       pop    ebx
0047e8b2  0f 84 a4 00 00 00        je     0x47e95c
0047e8b8  8b 4a 14                 mov    ecx,DWORD PTR [edx+0x14]
0047e8bb  85 c9                    test   ecx,ecx
0047e8bd  0f 84 99 00 00 00        je     0x47e95c
0047e8c3  33 d2                    xor    edx,edx
0047e8c5  66 8b 56 08              mov    dx,WORD PTR [esi+0x8]
0047e8c9  52                       push   edx
0047e8ca  50                       push   eax
0047e8cb  e8 60 15 ff ff           call   0x46fe30
0047e8d0  85 c0                    test   eax,eax
0047e8d2  0f 84 84 00 00 00        je     0x47e95c
0047e8d8  8d 4c 24 08              lea    ecx,[esp+0x8]
0047e8dc  c6 80 97 00 00 00 01     mov    BYTE PTR [eax+0x97],0x1
0047e8e3  e8 b8 ef fc ff           call   0x44d8a0
0047e8e8  33 c0                    xor    eax,eax
0047e8ea  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
0047e8ee  6a 01                    push   0x1
0047e8f0  6a 10                    push   0x10
0047e8f2  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047e8f6  51                       push   ecx
0047e8f7  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e8fb  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047e906  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047e90a  e8 31 f6 fc ff           call   0x44df40
0047e90f  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e915  33 d2                    xor    edx,edx
0047e917  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047e91b  6a 02                    push   0x2
0047e91d  8d 44 24 0c              lea    eax,[esp+0xc]
0047e921  52                       push   edx
0047e922  50                       push   eax
0047e923  68 64 e9 4b 00           push   0x4be964
0047e928  e8 e3 52 01 00           call   0x493c10
0047e92d  8d 4c 24 08              lea    ecx,[esp+0x8]
0047e931  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047e93c  e8 6f f0 fc ff           call   0x44d9b0
0047e941  b8 01 00 00 00           mov    eax,0x1
0047e946  5e                       pop    esi
0047e947  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047e94e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e955  81 c4 24 01 00 00        add    esp,0x124
0047e95b  c3                       ret
0047e95c  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047e963  33 c0                    xor    eax,eax
0047e965  5e                       pop    esi
0047e966  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e96d  81 c4 24 01 00 00        add    esp,0x124
0047e973  c3                       ret
