; FUN_0047dab0 @ 0x0047dab0, 337 bytes
0047dab0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047dab6  6a ff                    push   0xffffffff
0047dab8  68 db 15 4b 00           push   0x4b15db
0047dabd  50                       push   eax
0047dabe  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047dac3  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047daca  8b 48 14                 mov    ecx,DWORD PTR [eax+0x14]
0047dacd  81 ec 24 01 00 00        sub    esp,0x124
0047dad3  85 c9                    test   ecx,ecx
0047dad5  75 17                    jne    0x47daee
0047dad7  33 c0                    xor    eax,eax
0047dad9  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047dae0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dae7  81 c4 30 01 00 00        add    esp,0x130
0047daed  c3                       ret
0047daee  56                       push   esi
0047daef  8b b4 24 3c 01 00 00     mov    esi,DWORD PTR [esp+0x13c]
0047daf6  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047dafa  66 3d d0 07              cmp    ax,0x7d0
0047dafe  0f 83 e2 00 00 00        jae    0x47dbe6
0047db04  0f b7 d0                 movzx  edx,ax
0047db07  8b 84 91 80 62 f4 00     mov    eax,DWORD PTR [ecx+edx*4+0xf46280]
0047db0e  85 c0                    test   eax,eax
0047db10  0f 84 d0 00 00 00        je     0x47dbe6
0047db16  d9 46 08                 fld    DWORD PTR [esi+0x8]
0047db19  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047db1c  d9 54 24 08              fst    DWORD PTR [esp+0x8]
0047db20  8b d1                    mov    edx,ecx
0047db22  d9 46 0c                 fld    DWORD PTR [esi+0xc]
0047db25  89 4c 24 10              mov    DWORD PTR [esp+0x10],ecx
0047db29  d9 54 24 0c              fst    DWORD PTR [esp+0xc]
0047db2d  8d 4c 24 14              lea    ecx,[esp+0x14]
0047db31  d9 c9                    fxch   st(1)
0047db33  89 50 42                 mov    DWORD PTR [eax+0x42],edx
0047db36  d9 58 3a                 fstp   DWORD PTR [eax+0x3a]
0047db39  d9 58 3e                 fstp   DWORD PTR [eax+0x3e]
0047db3c  e8 5f fd fc ff           call   0x44d8a0
0047db41  33 c0                    xor    eax,eax
0047db43  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047db47  6a 01                    push   0x1
0047db49  6a 10                    push   0x10
0047db4b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047db4f  51                       push   ecx
0047db50  8d 4c 24 20              lea    ecx,[esp+0x20]
0047db54  c7 84 24 3c 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x13c],0x0
0047db5f  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047db63  e8 d8 03 fd ff           call   0x44df40
0047db68  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
0047db6c  6a 01                    push   0x1
0047db6e  6a 20                    push   0x20
0047db70  8d 44 24 0c              lea    eax,[esp+0xc]
0047db74  50                       push   eax
0047db75  8d 4c 24 20              lea    ecx,[esp+0x20]
0047db79  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047db7d  e8 be 03 fd ff           call   0x44df40
0047db82  8b 4c 24 0c              mov    ecx,DWORD PTR [esp+0xc]
0047db86  6a 01                    push   0x1
0047db88  6a 20                    push   0x20
0047db8a  8d 54 24 0c              lea    edx,[esp+0xc]
0047db8e  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047db92  52                       push   edx
0047db93  8d 4c 24 20              lea    ecx,[esp+0x20]
0047db97  e8 a4 03 fd ff           call   0x44df40
0047db9c  8b 44 24 10              mov    eax,DWORD PTR [esp+0x10]
0047dba0  6a 01                    push   0x1
0047dba2  6a 20                    push   0x20
0047dba4  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047dba8  51                       push   ecx
0047dba9  8d 4c 24 20              lea    ecx,[esp+0x20]
0047dbad  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047dbb1  e8 8a 03 fd ff           call   0x44df40
0047dbb6  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047dbbc  6a 02                    push   0x2
0047dbbe  68 ff ff 00 00           push   0xffff
0047dbc3  8d 54 24 1c              lea    edx,[esp+0x1c]
0047dbc7  52                       push   edx
0047dbc8  68 50 e9 4b 00           push   0x4be950
0047dbcd  e8 8e 5d 01 00           call   0x493960
0047dbd2  8d 4c 24 14              lea    ecx,[esp+0x14]
0047dbd6  c7 84 24 30 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x130],0xffffffff
0047dbe1  e8 ca fd fc ff           call   0x44d9b0
0047dbe6  8b 8c 24 28 01 00 00     mov    ecx,DWORD PTR [esp+0x128]
0047dbed  b8 01 00 00 00           mov    eax,0x1
0047dbf2  5e                       pop    esi
0047dbf3  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dbfa  81 c4 30 01 00 00        add    esp,0x130
0047dc00  c3                       ret
