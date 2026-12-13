; FUN_0047e140 @ 0x0047e140, 260 bytes
0047e140  64 a1 00 00 00 00        mov    eax,fs:0x0
0047e146  6a ff                    push   0xffffffff
0047e148  68 db 15 4b 00           push   0x4b15db
0047e14d  50                       push   eax
0047e14e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047e153  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047e15a  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
0047e15d  81 ec 18 01 00 00        sub    esp,0x118
0047e163  85 c0                    test   eax,eax
0047e165  75 15                    jne    0x47e17c
0047e167  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047e16e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e175  81 c4 24 01 00 00        add    esp,0x124
0047e17b  c3                       ret
0047e17c  8b 8c 24 2c 01 00 00     mov    ecx,DWORD PTR [esp+0x12c]
0047e183  56                       push   esi
0047e184  66 8b 71 04              mov    si,WORD PTR [ecx+0x4]
0047e188  66 81 fe d0 07           cmp    si,0x7d0
0047e18d  0f 83 99 00 00 00        jae    0x47e22c
0047e193  0f b7 d6                 movzx  edx,si
0047e196  8b 8c 90 80 62 f4 00     mov    ecx,DWORD PTR [eax+edx*4+0xf46280]
0047e19d  85 c9                    test   ecx,ecx
0047e19f  0f 84 87 00 00 00        je     0x47e22c
0047e1a5  8a 81 96 00 00 00        mov    al,BYTE PTR [ecx+0x96]
0047e1ab  a8 01                    test   al,0x1
0047e1ad  74 7d                    je     0x47e22c
0047e1af  24 fe                    and    al,0xfe
0047e1b1  88 81 96 00 00 00        mov    BYTE PTR [ecx+0x96],al
0047e1b7  8d 4c 24 08              lea    ecx,[esp+0x8]
0047e1bb  e8 e0 f6 fc ff           call   0x44d8a0
0047e1c0  6a 01                    push   0x1
0047e1c2  6a 10                    push   0x10
0047e1c4  8d 44 24 0c              lea    eax,[esp+0xc]
0047e1c8  50                       push   eax
0047e1c9  8d 4c 24 14              lea    ecx,[esp+0x14]
0047e1cd  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047e1d8  89 74 24 10              mov    DWORD PTR [esp+0x10],esi
0047e1dc  e8 5f fd fc ff           call   0x44df40
0047e1e1  6a 02                    push   0x2
0047e1e3  68 ff ff 00 00           push   0xffff
0047e1e8  8d 4c 24 10              lea    ecx,[esp+0x10]
0047e1ec  51                       push   ecx
0047e1ed  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047e1f3  68 5c e9 4b 00           push   0x4be95c
0047e1f8  e8 63 57 01 00           call   0x493960
0047e1fd  8d 4c 24 08              lea    ecx,[esp+0x8]
0047e201  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047e20c  e8 9f f7 fc ff           call   0x44d9b0
0047e211  b8 01 00 00 00           mov    eax,0x1
0047e216  5e                       pop    esi
0047e217  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047e21e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e225  81 c4 24 01 00 00        add    esp,0x124
0047e22b  c3                       ret
0047e22c  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047e233  33 c0                    xor    eax,eax
0047e235  5e                       pop    esi
0047e236  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047e23d  81 c4 24 01 00 00        add    esp,0x124
0047e243  c3                       ret
