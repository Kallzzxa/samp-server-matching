; FUN_0047f9d0 @ 0x0047f9d0, 230 bytes
0047f9d0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047f9d6  6a ff                    push   0xffffffff
0047f9d8  68 db 15 4b 00           push   0x4b15db
0047f9dd  50                       push   eax
0047f9de  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047f9e3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047f9ea  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047f9ed  81 ec 18 01 00 00        sub    esp,0x118
0047f9f3  56                       push   esi
0047f9f4  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047f9fb  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047f9ff  66 3d e8 03              cmp    ax,0x3e8
0047fa03  0f 83 95 00 00 00        jae    0x47fa9e
0047fa09  0f b7 d0                 movzx  edx,ax
0047fa0c  8b 84 91 84 5d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x25d84]
0047fa13  85 c0                    test   eax,eax
0047fa15  0f 84 83 00 00 00        je     0x47fa9e
0047fa1b  8a 4e 08                 mov    cl,BYTE PTR [esi+0x8]
0047fa1e  88 88 1f 30 00 00        mov    BYTE PTR [eax+0x301f],cl
0047fa24  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fa28  e8 73 de fc ff           call   0x44d8a0
0047fa2d  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047fa30  6a 01                    push   0x1
0047fa32  6a 08                    push   0x8
0047fa34  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047fa38  51                       push   ecx
0047fa39  8d 4c 24 14              lea    ecx,[esp+0x14]
0047fa3d  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047fa48  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047fa4c  e8 ef e4 fc ff           call   0x44df40
0047fa51  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047fa57  33 d2                    xor    edx,edx
0047fa59  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047fa5d  6a 02                    push   0x2
0047fa5f  8d 44 24 0c              lea    eax,[esp+0xc]
0047fa63  52                       push   edx
0047fa64  50                       push   eax
0047fa65  68 78 e9 4b 00           push   0x4be978
0047fa6a  e8 a1 41 01 00           call   0x493c10
0047fa6f  8d 4c 24 08              lea    ecx,[esp+0x8]
0047fa73  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047fa7e  e8 2d df fc ff           call   0x44d9b0
0047fa83  b8 01 00 00 00           mov    eax,0x1
0047fa88  5e                       pop    esi
0047fa89  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047fa90  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047fa97  81 c4 24 01 00 00        add    esp,0x124
0047fa9d  c3                       ret
0047fa9e  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047faa5  33 c0                    xor    eax,eax
0047faa7  5e                       pop    esi
0047faa8  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047faaf  81 c4 24 01 00 00        add    esp,0x124
0047fab5  c3                       ret
