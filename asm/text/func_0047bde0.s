; FUN_0047bde0 @ 0x0047bde0, 318 bytes
0047bde0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047bde6  6a ff                    push   0xffffffff
0047bde8  68 db 15 4b 00           push   0x4b15db
0047bded  50                       push   eax
0047bdee  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047bdf3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047bdfa  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047bdfd  81 ec 28 01 00 00        sub    esp,0x128
0047be03  56                       push   esi
0047be04  8b b4 24 40 01 00 00     mov    esi,DWORD PTR [esp+0x140]
0047be0b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047be0f  66 3d e8 03              cmp    ax,0x3e8
0047be13  73 0e                    jae    0x47be23
0047be15  0f b7 d0                 movzx  edx,ax
0047be18  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047be1f  85 c0                    test   eax,eax
0047be21  75 18                    jne    0x47be3b
0047be23  33 c0                    xor    eax,eax
0047be25  5e                       pop    esi
0047be26  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047be2d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047be34  81 c4 34 01 00 00        add    esp,0x134
0047be3a  c3                       ret
0047be3b  53                       push   ebx
0047be3c  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047be40  e8 5b 1a fd ff           call   0x44d8a0
0047be45  d9 46 08                 fld    DWORD PTR [esi+0x8]
0047be48  8a 5e 14                 mov    bl,BYTE PTR [esi+0x14]
0047be4b  80 fb 01                 cmp    bl,0x1
0047be4e  8b 46 0c                 mov    eax,DWORD PTR [esi+0xc]
0047be51  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047be54  c7 84 24 38 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x138],0x0
0047be5f  89 44 24 14              mov    DWORD PTR [esp+0x14],eax
0047be63  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047be67  72 05                    jb     0x47be6e
0047be69  80 fb 02                 cmp    bl,0x2
0047be6c  76 02                    jbe    0x47be70
0047be6e  b3 02                    mov    bl,0x2
0047be70  6a 01                    push   0x1
0047be72  d9 5c 24 10              fstp   DWORD PTR [esp+0x10]
0047be76  6a 20                    push   0x20
0047be78  8d 54 24 14              lea    edx,[esp+0x14]
0047be7c  52                       push   edx
0047be7d  8d 4c 24 28              lea    ecx,[esp+0x28]
0047be81  e8 ba 20 fd ff           call   0x44df40
0047be86  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
0047be8a  6a 01                    push   0x1
0047be8c  6a 20                    push   0x20
0047be8e  8d 4c 24 14              lea    ecx,[esp+0x14]
0047be92  51                       push   ecx
0047be93  8d 4c 24 28              lea    ecx,[esp+0x28]
0047be97  89 44 24 18              mov    DWORD PTR [esp+0x18],eax
0047be9b  e8 a0 20 fd ff           call   0x44df40
0047bea0  8b 54 24 18              mov    edx,DWORD PTR [esp+0x18]
0047bea4  6a 01                    push   0x1
0047bea6  6a 20                    push   0x20
0047bea8  8d 44 24 14              lea    eax,[esp+0x14]
0047beac  50                       push   eax
0047bead  8d 4c 24 28              lea    ecx,[esp+0x28]
0047beb1  89 54 24 18              mov    DWORD PTR [esp+0x18],edx
0047beb5  e8 86 20 fd ff           call   0x44df40
0047beba  6a 01                    push   0x1
0047bebc  6a 08                    push   0x8
0047bebe  8d 4c 24 10              lea    ecx,[esp+0x10]
0047bec2  51                       push   ecx
0047bec3  8d 4c 24 28              lea    ecx,[esp+0x28]
0047bec7  88 5c 24 14              mov    BYTE PTR [esp+0x14],bl
0047becb  e8 70 20 fd ff           call   0x44df40
0047bed0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047bed6  33 d2                    xor    edx,edx
0047bed8  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047bedc  6a 02                    push   0x2
0047bede  8d 44 24 20              lea    eax,[esp+0x20]
0047bee2  52                       push   edx
0047bee3  50                       push   eax
0047bee4  68 f8 e8 4b 00           push   0x4be8f8
0047bee9  e8 22 7d 01 00           call   0x493c10
0047beee  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047bef2  c7 84 24 38 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x138],0xffffffff
0047befd  e8 ae 1a fd ff           call   0x44d9b0
0047bf02  8b 8c 24 30 01 00 00     mov    ecx,DWORD PTR [esp+0x130]
0047bf09  5b                       pop    ebx
0047bf0a  b8 01 00 00 00           mov    eax,0x1
0047bf0f  5e                       pop    esi
0047bf10  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047bf17  81 c4 34 01 00 00        add    esp,0x134
0047bf1d  c3                       ret
