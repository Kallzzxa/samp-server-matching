; FUN_0047bb00 @ 0x0047bb00, 213 bytes
0047bb00  64 a1 00 00 00 00        mov    eax,fs:0x0
0047bb06  6a ff                    push   0xffffffff
0047bb08  68 db 15 4b 00           push   0x4b15db
0047bb0d  50                       push   eax
0047bb0e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047bb13  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047bb1a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047bb1d  81 ec 18 01 00 00        sub    esp,0x118
0047bb23  56                       push   esi
0047bb24  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047bb2b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047bb2f  66 3d e8 03              cmp    ax,0x3e8
0047bb33  73 0e                    jae    0x47bb43
0047bb35  0f b7 d0                 movzx  edx,ax
0047bb38  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047bb3f  85 c0                    test   eax,eax
0047bb41  75 18                    jne    0x47bb5b
0047bb43  33 c0                    xor    eax,eax
0047bb45  5e                       pop    esi
0047bb46  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047bb4d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bb54  81 c4 24 01 00 00        add    esp,0x124
0047bb5a  c3                       ret
0047bb5b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047bb5f  e8 3c 1d fd ff           call   0x44d8a0
0047bb64  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047bb67  6a 01                    push   0x1
0047bb69  6a 08                    push   0x8
0047bb6b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047bb6f  51                       push   ecx
0047bb70  8d 4c 24 14              lea    ecx,[esp+0x14]
0047bb74  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047bb7f  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047bb83  e8 b8 23 fd ff           call   0x44df40
0047bb88  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047bb8e  33 d2                    xor    edx,edx
0047bb90  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047bb94  6a 02                    push   0x2
0047bb96  8d 44 24 0c              lea    eax,[esp+0xc]
0047bb9a  52                       push   edx
0047bb9b  50                       push   eax
0047bb9c  68 ec e8 4b 00           push   0x4be8ec
0047bba1  e8 6a 80 01 00           call   0x493c10
0047bba6  8d 4c 24 08              lea    ecx,[esp+0x8]
0047bbaa  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047bbb5  e8 f6 1d fd ff           call   0x44d9b0
0047bbba  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047bbc1  b8 01 00 00 00           mov    eax,0x1
0047bbc6  5e                       pop    esi
0047bbc7  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bbce  81 c4 24 01 00 00        add    esp,0x124
0047bbd4  c3                       ret
