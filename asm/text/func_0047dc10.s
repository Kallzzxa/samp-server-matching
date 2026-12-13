; FUN_0047dc10 @ 0x0047dc10, 334 bytes
0047dc10  64 a1 00 00 00 00        mov    eax,fs:0x0
0047dc16  6a ff                    push   0xffffffff
0047dc18  68 db 15 4b 00           push   0x4b15db
0047dc1d  50                       push   eax
0047dc1e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047dc23  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047dc2a  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
0047dc2d  81 ec 24 01 00 00        sub    esp,0x124
0047dc33  85 c9                    test   ecx,ecx
0047dc35  75 17                    jne    0x47dc4e
0047dc37  33 c0                    xor    eax,eax
0047dc39  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047dc40  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dc47  81 c4 30 01 00 00        add    esp,0x130
0047dc4d  c3                       ret
0047dc4e  56                       push   esi
0047dc4f  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047dc56  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047dc5a  66 3d d0 07              cmp    ax,0x7d0
0047dc5e  72 04                    jb     0x47dc64
0047dc60  33 c9                    xor    ecx,ecx
0047dc62  eb 0a                    jmp    0x47dc6e
0047dc64  0f b7 d0                 movzx  edx,ax
0047dc67  8b 8c 91 80 62 f4 00     mov    ecx,DWORD PTR [ecx+edx*4+0xf46280]
0047dc6e  85 c9                    test   ecx,ecx
0047dc70  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047dc73  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
0047dc76  89 44 24 08              mov    DWORD PTR [esp+0x8],eax
0047dc7a  8b 46 10                 mov    eax,DWORD PTR [esi+0x10]
0047dc7d  89 54 24 0c              mov    DWORD PTR [esp+0xc],edx
0047dc81  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047dc85  0f 84 b8 00 00 00        je     0x47dd43
0047dc8b  8d 54 24 08              lea    edx,[esp+0x8]
0047dc8f  52                       push   edx
0047dc90  e8 0b fc 01 00           call   0x49d8a0
0047dc95  8d 4c 24 14              lea    ecx,[esp+0x14]
0047dc99  e8 02 fc fc ff           call   0x44d8a0
0047dc9e  33 c0                    xor    eax,eax
0047dca0  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047dca4  6a 01                    push   0x1
0047dca6  6a 10                    push   0x10
0047dca8  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047dcac  51                       push   ecx
0047dcad  8d 4c 24 20              lea    ecx,[esp+0x20]
0047dcb1  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047dcbc  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047dcc0  e8 7b 02 fd ff           call   0x44df40
0047dcc5  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047dcc9  6a 01                    push   0x1
0047dccb  6a 20                    push   0x20
0047dccd  8d 44 24 0c              lea    eax,[esp+0xc]
0047dcd1  50                       push   eax
0047dcd2  8d 4c 24 20              lea    ecx,[esp+0x20]
0047dcd6  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047dcda  e8 61 02 fd ff           call   0x44df40
0047dcdf  8b 4c 24 0c              mov    ecx,DWORD PTR [esp+0xc]
0047dce3  6a 01                    push   0x1
0047dce5  6a 20                    push   0x20
0047dce7  8d 54 24 0c              lea    edx,[esp+0xc]
0047dceb  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047dcef  52                       push   edx
0047dcf0  8d 4c 24 20              lea    ecx,[esp+0x20]
0047dcf4  e8 47 02 fd ff           call   0x44df40
0047dcf9  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
0047dcfd  6a 01                    push   0x1
0047dcff  6a 20                    push   0x20
0047dd01  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047dd05  51                       push   ecx
0047dd06  8d 4c 24 20              lea    ecx,[esp+0x20]
0047dd0a  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047dd0e  e8 2d 02 fd ff           call   0x44df40
0047dd13  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047dd19  6a 02                    push   0x2
0047dd1b  68 ff ff 00 00           push   0xffff
0047dd20  8d 54 24 1c              lea    edx,[esp+0x1c]
0047dd24  52                       push   edx
0047dd25  68 84 6c 4b 00           push   0x4b6c84
0047dd2a  e8 31 5c 01 00           call   0x493960
0047dd2f  8d 4c 24 14              lea    ecx,[esp+0x14]
0047dd33  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047dd3e  e8 6d fc fc ff           call   0x44d9b0
0047dd43  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047dd4a  b8 01 00 00 00           mov    eax,0x1
0047dd4f  5e                       pop    esi
0047dd50  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dd57  81 c4 30 01 00 00        add    esp,0x130
0047dd5d  c3                       ret
