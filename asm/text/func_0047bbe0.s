; FUN_0047bbe0 @ 0x0047bbe0, 213 bytes
0047bbe0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047bbe6  6a ff                    push   0xffffffff
0047bbe8  68 db 15 4b 00           push   0x4b15db
0047bbed  50                       push   eax
0047bbee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047bbf3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047bbfa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047bbfd  81 ec 18 01 00 00        sub    esp,0x118
0047bc03  56                       push   esi
0047bc04  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047bc0b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047bc0f  66 3d e8 03              cmp    ax,0x3e8
0047bc13  73 0e                    jae    0x47bc23
0047bc15  0f b7 d0                 movzx  edx,ax
0047bc18  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047bc1f  85 c0                    test   eax,eax
0047bc21  75 18                    jne    0x47bc3b
0047bc23  33 c0                    xor    eax,eax
0047bc25  5e                       pop    esi
0047bc26  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047bc2d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bc34  81 c4 24 01 00 00        add    esp,0x124
0047bc3a  c3                       ret
0047bc3b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047bc3f  e8 5c 1c fd ff           call   0x44d8a0
0047bc44  8a 46 08                 mov    al,BYTE PTR [esi+0x8]
0047bc47  6a 01                    push   0x1
0047bc49  6a 08                    push   0x8
0047bc4b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047bc4f  51                       push   ecx
0047bc50  8d 4c 24 14              lea    ecx,[esp+0x14]
0047bc54  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047bc5f  88 44 24 10              mov    BYTE PTR [esp+0x10],al
0047bc63  e8 d8 22 fd ff           call   0x44df40
0047bc68  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047bc6e  33 d2                    xor    edx,edx
0047bc70  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047bc74  6a 02                    push   0x2
0047bc76  8d 44 24 0c              lea    eax,[esp+0xc]
0047bc7a  52                       push   edx
0047bc7b  50                       push   eax
0047bc7c  68 f0 e8 4b 00           push   0x4be8f0
0047bc81  e8 8a 7f 01 00           call   0x493c10
0047bc86  8d 4c 24 08              lea    ecx,[esp+0x8]
0047bc8a  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047bc95  e8 16 1d fd ff           call   0x44d9b0
0047bc9a  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047bca1  b8 01 00 00 00           mov    eax,0x1
0047bca6  5e                       pop    esi
0047bca7  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bcae  81 c4 24 01 00 00        add    esp,0x124
0047bcb4  c3                       ret
