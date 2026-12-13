; FUN_0047ca00 @ 0x0047ca00, 238 bytes
0047ca00  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ca06  6a ff                    push   0xffffffff
0047ca08  68 db 15 4b 00           push   0x4b15db
0047ca0d  50                       push   eax
0047ca0e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047ca13  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047ca1a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047ca1d  81 ec 18 01 00 00        sub    esp,0x118
0047ca23  56                       push   esi
0047ca24  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047ca2b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047ca2f  66 3d e8 03              cmp    ax,0x3e8
0047ca33  73 0e                    jae    0x47ca43
0047ca35  0f b7 d0                 movzx  edx,ax
0047ca38  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047ca3f  85 c0                    test   eax,eax
0047ca41  75 18                    jne    0x47ca5b
0047ca43  33 c0                    xor    eax,eax
0047ca45  5e                       pop    esi
0047ca46  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047ca4d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ca54  81 c4 24 01 00 00        add    esp,0x124
0047ca5a  c3                       ret
0047ca5b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047ca5f  e8 3c 0e fd ff           call   0x44d8a0
0047ca64  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047ca67  6a 01                    push   0x1
0047ca69  6a 20                    push   0x20
0047ca6b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047ca6f  51                       push   ecx
0047ca70  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ca74  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047ca7f  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047ca83  e8 b8 14 fd ff           call   0x44df40
0047ca88  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
0047ca8b  6a 01                    push   0x1
0047ca8d  6a 20                    push   0x20
0047ca8f  8d 44 24 0c              lea    eax,[esp+0xc]
0047ca93  50                       push   eax
0047ca94  8d 4c 24 14              lea    ecx,[esp+0x14]
0047ca98  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047ca9c  e8 9f 14 fd ff           call   0x44df40
0047caa1  33 c9                    xor    ecx,ecx
0047caa3  66 8b 4e 04              mov    cx,WORD PTR [esi+0x4]
0047caa7  6a 02                    push   0x2
0047caa9  8d 54 24 0c              lea    edx,[esp+0xc]
0047caad  51                       push   ecx
0047caae  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047cab4  52                       push   edx
0047cab5  68 18 e9 4b 00           push   0x4be918
0047caba  e8 51 71 01 00           call   0x493c10
0047cabf  8d 4c 24 08              lea    ecx,[esp+0x8]
0047cac3  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047cace  e8 dd 0e fd ff           call   0x44d9b0
0047cad3  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047cada  b8 01 00 00 00           mov    eax,0x1
0047cadf  5e                       pop    esi
0047cae0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cae7  81 c4 24 01 00 00        add    esp,0x124
0047caed  c3                       ret
