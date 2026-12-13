; FUN_0047c820 @ 0x0047c820, 247 bytes
0047c820  64 a1 00 00 00 00        mov    eax,fs:0x0
0047c826  6a ff                    push   0xffffffff
0047c828  68 db 15 4b 00           push   0x4b15db
0047c82d  50                       push   eax
0047c82e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047c833  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047c83a  8b 40 08                 mov    eax,DWORD PTR [eax+0x8]
0047c83d  81 ec 1c 01 00 00        sub    esp,0x11c
0047c843  56                       push   esi
0047c844  57                       push   edi
0047c845  8b bc 24 38 01 00 00     mov    edi,DWORD PTR [esp+0x138]
0047c84c  66 8b 77 04              mov    si,WORD PTR [edi+0x4]
0047c850  66 81 fe e8 03           cmp    si,0x3e8
0047c855  0f 83 a3 00 00 00        jae    0x47c8fe
0047c85b  0f b7 ce                 movzx  ecx,si
0047c85e  8b 84 88 e4 4d 02 00     mov    eax,DWORD PTR [eax+ecx*4+0x24de4]
0047c865  85 c0                    test   eax,eax
0047c867  0f 84 91 00 00 00        je     0x47c8fe
0047c86d  8d 4c 24 10              lea    ecx,[esp+0x10]
0047c871  e8 2a 10 fd ff           call   0x44d8a0
0047c876  8a 57 08                 mov    dl,BYTE PTR [edi+0x8]
0047c879  6a 01                    push   0x1
0047c87b  6a 08                    push   0x8
0047c87d  8d 44 24 10              lea    eax,[esp+0x10]
0047c881  50                       push   eax
0047c882  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047c886  c7 84 24 38 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x138],0x0
0047c891  88 54 24 14              mov    BYTE PTR [esp+0x14],dl
0047c895  e8 a6 16 fd ff           call   0x44df40
0047c89a  33 c9                    xor    ecx,ecx
0047c89c  66 8b 4f 0c              mov    cx,WORD PTR [edi+0xc]
0047c8a0  6a 01                    push   0x1
0047c8a2  6a 10                    push   0x10
0047c8a4  8d 54 24 14              lea    edx,[esp+0x14]
0047c8a8  52                       push   edx
0047c8a9  89 4c 24 18              mov    DWORD PTR [esp+0x18],ecx
0047c8ad  8d 4c 24 1c              lea    ecx,[esp+0x1c]
0047c8b1  e8 8a 16 fd ff           call   0x44df40
0047c8b6  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047c8bc  6a 02                    push   0x2
0047c8be  56                       push   esi
0047c8bf  8d 44 24 18              lea    eax,[esp+0x18]
0047c8c3  50                       push   eax
0047c8c4  68 10 e9 4b 00           push   0x4be910
0047c8c9  e8 42 73 01 00           call   0x493c10
0047c8ce  8d 4c 24 10              lea    ecx,[esp+0x10]
0047c8d2  c7 84 24 2c 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x12c],0xffffffff
0047c8dd  e8 ce 10 fd ff           call   0x44d9b0
0047c8e2  5f                       pop    edi
0047c8e3  b8 01 00 00 00           mov    eax,0x1
0047c8e8  5e                       pop    esi
0047c8e9  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047c8f0  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c8f7  81 c4 28 01 00 00        add    esp,0x128
0047c8fd  c3                       ret
0047c8fe  8b 8c 24 24 01 00 00     mov    ecx,DWORD PTR [esp+0x124]
0047c905  5f                       pop    edi
0047c906  33 c0                    xor    eax,eax
0047c908  5e                       pop    esi
0047c909  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047c910  81 c4 28 01 00 00        add    esp,0x128
0047c916  c3                       ret
